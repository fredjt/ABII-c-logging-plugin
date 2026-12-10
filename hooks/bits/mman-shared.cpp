//
// Created by Trent Tanchin on 12/10/26.
//

#include "mman-shared.h"

#include <abii/libabii.h>

#include "mman-linux.h"

namespace abii
{
static int (*real_memfd_create)(const char*, unsigned int) __THROW = nullptr;

extern "C" int abii_memfd_create(const char* name, unsigned int flags) __THROW
{
    OVERRIDE_PREFIX(memfd_create)
        pre_fmtd_str pi_str = "memfd_create(__name, __flags)";
        abii_args->push_func(new ArgPrinter(pi_str));

        abii_args->push_arg(new ArgPrinter(name, "__name"));

        auto printer = new ArgPrinter(flags, "__flags");
        printer->set_enum_printer(print_bits_mman_shared_mfd_flags, flags);
        abii_args->push_arg(printer);

        auto abii_ret = real_memfd_create(name, flags);

        abii_args->push_return(new ArgPrinter(abii_ret, "return"));
    OVERRIDE_SUFFIX(memfd_create, abii_ret)
    return real_memfd_create(name, flags);
}

static __attr_access_none(1) int (*real_mlock2)(const void*, size_t, unsigned int) __THROW = nullptr;

extern "C" __attr_access_none(1)
int abii_mlock2(const void* addr, size_t length, unsigned int flags) __THROW
{
    OVERRIDE_PREFIX(mlock2)
        pre_fmtd_str pi_str = "mlock2(__addr, __length, __flags)";
        abii_args->push_func(new ArgPrinter(pi_str));

        auto printer = new ArgPrinter(addr, "__addr");
        printer->set_len(length);
        abii_args->push_arg(printer);

        abii_args->push_arg(new ArgPrinter(length, "__length"));

        auto printer1 = new ArgPrinter(flags, "__flags");
        printer1->set_enum_printer(print_bits_mman_shared_mlock_flags, flags);
        abii_args->push_arg(printer1);

        auto abii_ret = real_mlock2(addr, length, flags);

        abii_args->push_return(new ArgPrinter(abii_ret, "return"));
    OVERRIDE_SUFFIX(mlock2, abii_ret)
    return real_mlock2(addr, length, flags);
}

static int (*real_pkey_alloc)(unsigned int, unsigned int) __THROW = nullptr;

extern "C" int abii_pkey_alloc(unsigned int flags, unsigned int access_restrictions) __THROW
{
    OVERRIDE_PREFIX(pkey_alloc)
        pre_fmtd_str pi_str = "pkey_alloc(__flags, __access_restrictions)";
        abii_args->push_func(new ArgPrinter(pi_str));

        abii_args->push_arg(new ArgPrinter(flags, "__flags"));

        auto printer = new ArgPrinter(access_restrictions, "__access_restrictions");
        printer->set_enum_printer(print_bits_mman_shared_pkey_flags, access_restrictions);
        abii_args->push_arg(printer);

        auto abii_ret = real_pkey_alloc(flags, access_restrictions);

        abii_args->push_return(new ArgPrinter(abii_ret, "return"));
    OVERRIDE_SUFFIX(pkey_alloc, abii_ret)
    return real_pkey_alloc(flags, access_restrictions);
}

static int (*real_pkey_set)(int, unsigned int) __THROW = nullptr;

extern "C" int abii_pkey_set(int key, unsigned int access_restrictions) __THROW
{
    OVERRIDE_PREFIX(pkey_set)
        pre_fmtd_str pi_str = "pkey_set(__key, __access_restrictions)";
        abii_args->push_func(new ArgPrinter(pi_str));

        abii_args->push_arg(new ArgPrinter(key, "__key"));

        auto printer = new ArgPrinter(access_restrictions, "__access_restrictions");
        printer->set_enum_printer(print_bits_mman_shared_pkey_flags, access_restrictions);
        abii_args->push_arg(printer);

        auto abii_ret = real_pkey_set(key, access_restrictions);

        abii_args->push_return(new ArgPrinter(abii_ret, "return"));
    OVERRIDE_SUFFIX(pkey_set, abii_ret)
    return real_pkey_set(key, access_restrictions);
}

static int (*real_pkey_get)(int) __THROW = nullptr;

extern "C" int abii_pkey_get(int key) __THROW
{
    OVERRIDE_PREFIX(pkey_get)
        pre_fmtd_str pi_str = "pkey_get(__key)";
        abii_args->push_func(new ArgPrinter(pi_str));

        abii_args->push_arg(new ArgPrinter(key, "__key"));

        auto abii_ret = real_pkey_get(key);

        abii_args->push_return(new ArgPrinter(abii_ret, "return"));
    OVERRIDE_SUFFIX(pkey_get, abii_ret)
    return real_pkey_get(key);
}

static int (*real_pkey_free)(int) __THROW = nullptr;

extern "C" int abii_pkey_free(int key) __THROW
{
    OVERRIDE_PREFIX(pkey_free)
        pre_fmtd_str pi_str = "pkey_free(__key)";
        abii_args->push_func(new ArgPrinter(pi_str));

        abii_args->push_arg(new ArgPrinter(key, "__key"));

        auto abii_ret = real_pkey_free(key);

        abii_args->push_return(new ArgPrinter(abii_ret, "return"));
    OVERRIDE_SUFFIX(pkey_free, abii_ret)
    return real_pkey_free(key);
}

static int (*real_pkey_mprotect)(void*, size_t, int, int) __THROW = nullptr;

extern "C" int abii_pkey_mprotect(void* addr, size_t len, int prot, int pkey) __THROW
{
    OVERRIDE_PREFIX(pkey_mprotect)
        pre_fmtd_str pi_str = "pkey_mprotect(__addr, __len, __prot, __pkey)";
        abii_args->push_func(new ArgPrinter(pi_str));

        auto printer = new ArgPrinter(addr, "__addr");
        printer->set_len(len);
        abii_args->push_arg(printer);

        abii_args->push_arg(new ArgPrinter(len, "__len"));

        auto printer1 = new ArgPrinter(prot, "__prot");
        printer1->set_enum_printer(print_bits_mman_linux_prot, prot);
        abii_args->push_arg(printer1);

        abii_args->push_arg(new ArgPrinter(pkey, "__pkey"));

        auto abii_ret = real_pkey_mprotect(addr, len, prot, pkey);

        abii_args->push_return(new ArgPrinter(abii_ret, "return"));
    OVERRIDE_SUFFIX(pkey_mprotect, abii_ret)
    return real_pkey_mprotect(addr, len, prot, pkey);
}

static int (*real_mseal)(void*, size_t, unsigned long) __THROW = nullptr;

extern "C" int abii_mseal(void* addr, size_t len, unsigned long flags) __THROW
{
    OVERRIDE_PREFIX(mseal)
        pre_fmtd_str pi_str = "mseal(__addr, __len, flags)";
        abii_args->push_func(new ArgPrinter(pi_str));

        auto printer = new ArgPrinter(addr, "__addr");
        printer->set_len(len);
        abii_args->push_arg(printer);

        abii_args->push_arg(new ArgPrinter(len, "__len"));
        abii_args->push_arg(new ArgPrinter(flags, "flags"));

        auto abii_ret = real_mseal(addr, len, flags);

        abii_args->push_return(new ArgPrinter(abii_ret, "return"));
    OVERRIDE_SUFFIX(mseal, abii_ret)
    return real_mseal(addr, len, flags);
}
}
