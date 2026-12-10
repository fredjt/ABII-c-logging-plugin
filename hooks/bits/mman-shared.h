//
// Created by Trent Tanchin on 12/10/26.
//

#ifndef ABII_C_LOGGING_PLUGIN_MMAN_SHARED_H
#define ABII_C_LOGGING_PLUGIN_MMAN_SHARED_H

#include <abii/libabii.h>
#include <sys/mman.h>

namespace abii
{
const defines_map bits_mman_shared_mremap_flags = {
    {MREMAP_MAYMOVE, "MREMAP_MAYMOVE"},
    {MREMAP_FIXED, "MREMAP_FIXED"},
    {MREMAP_DONTUNMAP, "MREMAP_DONTUNMAP"}
};

const defines_map bits_mman_shared_mfd_flags = {
    {MFD_CLOEXEC, "MFD_CLOEXEC"},
    {MFD_ALLOW_SEALING, "MFD_ALLOW_SEALING"},
    {MFD_HUGETLB, "MFD_HUGETLB"},
    {MFD_NOEXEC_SEAL, "MFD_NOEXEC_SEAL"},
    {MFD_EXEC, "MFD_EXEC"}
};

const defines_map bits_mman_shared_mlock_flags = {
    {MLOCK_ONFAULT, "MLOCK_ONFAULT"}
};

const defines_map bits_mman_shared_pkey_flags = {
    {PKEY_UNRESTRICTED, "PKEY_UNRESTRICTED"},
    {PKEY_DISABLE_ACCESS, "PKEY_DISABLE_ACCESS"},
    {PKEY_DISABLE_WRITE, "PKEY_DISABLE_WRITE"}
};

template <typename T>
std::string print_bits_mman_shared_mremap_flags(const T v)
{
    return print_or_enum_entries(v, bits_mman_shared_mremap_flags);
}

template <typename T>
std::string print_bits_mman_shared_mfd_flags(const T v)
{
    return print_or_enum_entries(v, bits_mman_shared_mfd_flags);
}

template <typename T>
std::string print_bits_mman_shared_mlock_flags(const T v)
{
    return print_or_enum_entries(v, bits_mman_shared_mlock_flags);
}

template <typename T>
std::string print_bits_mman_shared_pkey_flags(const T v)
{
    return print_or_enum_entries(v, bits_mman_shared_pkey_flags);
}
}

#endif //ABII_C_LOGGING_PLUGIN_MMAN_SHARED_H
