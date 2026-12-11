//
// Created by Trent Tanchin on 12/11/26.
//

#include <mqueue.h>
#include <abii/libabii.h>

#include "fcntl-linux.h"

namespace abii
{
extern "C" __nonnull((1))
mqd_t abii_mq_open(const char* name, int oflag, ...) __THROW;

static __nonnull((1)) mqd_t (*real___mq_open_2)(const char*, int) __THROW = nullptr;

extern "C" __nonnull((1))
mqd_t abii___mq_open_2(const char* name, int oflag) __THROW
{
    OVERRIDE_PREFIX(__mq_open_2)
        pre_fmtd_str pi_str = "__mq_open_2(__name, __oflag)";
        abii_args->push_func(new ArgPrinter(pi_str));

        abii_args->push_arg(new ArgPrinter(name, "__name"));

        auto printer = new ArgPrinter(oflag, "__oflag");
        printer->set_enum_printer(print_bits_fcntl_linux_oflag, oflag);
        abii_args->push_arg(printer);

        auto abii_ret = real___mq_open_2(name, oflag);

        abii_args->push_return(new ArgPrinter(abii_ret, "return"));
    OVERRIDE_SUFFIX(__mq_open_2, abii_ret)
    return real___mq_open_2(name, oflag);
}
}
