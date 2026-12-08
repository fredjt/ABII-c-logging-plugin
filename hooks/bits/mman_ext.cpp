//
// Created by Trent Tanchin on 12/7/26.
//

#include <abii/libabii.h>

#include "mman-linux.h"
#include "types/struct_iovec.h"
#include "utils/custom_enum_printers/fd.h"

namespace abii
{
static __ssize_t (*real_process_madvise)(int, const iovec*, size_t, int, unsigned) __THROW = nullptr;

extern "C" __ssize_t abii_process_madvise(int pid_fd, const iovec* iov, size_t count, int advice,
                                          unsigned flags) __THROW
{
    OVERRIDE_PREFIX(process_madvise)
        pre_fmtd_str pi_str = "process_madvise(__pid_fd, __iov, __count, __advice, __flags)";
        abii_args->push_func(new ArgPrinter(pi_str));

        auto printer = new ArgPrinter(pid_fd, "__pid_fd");
        printer->set_enum_printer(print_fd, pid_fd);
        abii_args->push_arg(printer);

        auto printer1 = new ArgPrinter(iov, "__iov");
        printer1->set_len(count);
        abii_args->push_arg(printer1);

        abii_args->push_arg(new ArgPrinter(count, "__count"));

        auto printer2 = new ArgPrinter(advice, "__advice");
        printer2->set_enum_printer(print_bits_mman_linux_madv, advice);
        abii_args->push_arg(printer2);

        abii_args->push_arg(new ArgPrinter(flags, "__flags"));

        auto abii_ret = real_process_madvise(pid_fd, iov, count, advice, flags);

        abii_args->push_return(new ArgPrinter(abii_ret, "return"));
    OVERRIDE_SUFFIX(process_madvise, abii_ret)
    return real_process_madvise(pid_fd, iov, count, advice, flags);
}

static int (*real_process_mrelease)(int, unsigned int) __THROW = nullptr;

extern "C" int abii_process_mrelease(int pidfd, unsigned int flags) __THROW
{
    OVERRIDE_PREFIX(process_mrelease)
        pre_fmtd_str pi_str = "process_mrelease(pidfd, flags)";
        abii_args->push_func(new ArgPrinter(pi_str));

        auto printer = new ArgPrinter(pidfd, "pidfd");
        printer->set_enum_printer(print_fd, pidfd);
        abii_args->push_arg(printer);

        abii_args->push_arg(new ArgPrinter(flags, "flags"));

        auto abii_ret = real_process_mrelease(pidfd, flags);

        abii_args->push_return(new ArgPrinter(abii_ret, "return"));
    OVERRIDE_SUFFIX(process_mrelease, abii_ret)
    return real_process_mrelease(pidfd, flags);
}
}
