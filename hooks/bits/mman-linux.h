//
// Created by Trent Tanchin on 12/7/26.
//

#ifndef ABII_C_LOGGING_PLUGIN_MMAN_LINUX_H
#define ABII_C_LOGGING_PLUGIN_MMAN_LINUX_H

#include <abii/libabii.h>
#include <sys/mman.h>

namespace abii
{
const defines_map bits_mman_linux_prot = {
    {PROT_READ, "PROT_READ"},
    {PROT_WRITE, "PROT_WRITE"},
    {PROT_EXEC, "PROT_EXEC"},
    {PROT_NONE, "PROT_NONE"},
    {PROT_GROWSDOWN, "PROT_GROWSDOWN"},
    {PROT_GROWSUP, "PROT_GROWSUP"}
};

const defines_map bits_mman_linux_map_type = {
    {MAP_SHARED, "MAP_SHARED"},
    {MAP_PRIVATE, "MAP_PRIVATE"},
    {MAP_SHARED_VALIDATE, "MAP_SHARED_VALIDATE"},
    {MAP_DROPPABLE, "MAP_DROPPABLE"},
    {MAP_TYPE, "MAP_TYPE"},
    {MAP_FIXED, "MAP_FIXED"}
};

const defines_map bits_mman_linux_map_huge_shift = {
    {MAP_HUGE_SHIFT, "MAP_HUGE_SHIFT"}
};

const defines_map bits_mman_linux_map_huge_mask = {
    {MAP_HUGE_MASK, "MAP_HUGE_MASK"}
};

const defines_map<unsigned> bits_mman_linux_map_huge_size = {
    {MAP_HUGE_16KB, "MAP_HUGE_16KB"},
    {MAP_HUGE_64KB, "MAP_HUGE_64KB"},
    {MAP_HUGE_512KB, "MAP_HUGE_512KB"},
    {MAP_HUGE_1MB, "MAP_HUGE_1MB"},
    {MAP_HUGE_2MB, "MAP_HUGE_2MB"},
    {MAP_HUGE_8MB, "MAP_HUGE_8MB"},
    {MAP_HUGE_16MB, "MAP_HUGE_16MB"},
    {MAP_HUGE_32MB, "MAP_HUGE_32MB"},
    {MAP_HUGE_256MB, "MAP_HUGE_256MB"},
    {MAP_HUGE_512MB, "MAP_HUGE_512MB"},
    {MAP_HUGE_1GB, "MAP_HUGE_1GB"},
    {MAP_HUGE_2GB, "MAP_HUGE_2GB"},
    {MAP_HUGE_16GB, "MAP_HUGE_16GB"}
};

const defines_map<unsigned> bits_mman_linux_ms_flags = {
    {MS_ASYNC, "MS_ASYNC"},
    {MS_SYNC, "MS_SYNC"},
    {MS_INVALIDATE, "MS_INVALIDATE"}
};

const defines_map bits_mman_linux_madv = {
    {MADV_NORMAL, "MADV_NORMAL"},
    {MADV_RANDOM, "MADV_RANDOM"},
    {MADV_SEQUENTIAL, "MADV_SEQUENTIAL"},
    {MADV_WILLNEED, "MADV_WILLNEED"},
    {MADV_DONTNEED, "MADV_DONTNEED"},
    {MADV_FREE, "MADV_FREE"},
    {MADV_REMOVE, "MADV_REMOVE"},
    {MADV_DONTFORK, "MADV_DONTFORK"},
    {MADV_DOFORK, "MADV_DOFORK"},
    {MADV_MERGEABLE, "MADV_MERGEABLE"},
    {MADV_UNMERGEABLE, "MADV_UNMERGEABLE"},
    {MADV_HUGEPAGE, "MADV_HUGEPAGE"},
    {MADV_NOHUGEPAGE, "MADV_NOHUGEPAGE"},
    {MADV_DONTDUMP, "MADV_DONTDUMP"},
    {MADV_DODUMP, "MADV_DODUMP"},
    {MADV_WIPEONFORK, "MADV_WIPEONFORK"},
    {MADV_KEEPONFORK, "MADV_KEEPONFORK"},
    {MADV_COLD, "MADV_COLD"},
    {MADV_PAGEOUT, "MADV_PAGEOUT"},
    {MADV_POPULATE_READ, "MADV_POPULATE_READ"},
    {MADV_POPULATE_WRITE, "MADV_POPULATE_WRITE"},
    {MADV_DONTNEED_LOCKED, "MADV_DONTNEED_LOCKED"},
    {MADV_COLLAPSE, "MADV_COLLAPSE"},
    {MADV_HWPOISON, "MADV_HWPOISON"},
    {MADV_GUARD_INSTALL, "MADV_GUARD_INSTALL"},
    {MADV_GUARD_REMOVE, "MADV_GUARD_REMOVE"}
};

const defines_map bits_mman_linux_posix_madv = {
    {POSIX_MADV_NORMAL, "POSIX_MADV_NORMAL"},
    {POSIX_MADV_RANDOM, "POSIX_MADV_RANDOM"},
    {POSIX_MADV_SEQUENTIAL, "POSIX_MADV_SEQUENTIAL"},
    {POSIX_MADV_WILLNEED, "POSIX_MADV_WILLNEED"},
    {POSIX_MADV_DONTNEED, "POSIX_MADV_DONTNEED"}
};

const defines_map bits_mman_linux_mcl_flags = {
    {MCL_CURRENT, "MCL_CURRENT"},
    {MCL_FUTURE, "MCL_FUTURE"},
    {MCL_ONFAULT, "MCL_ONFAULT"}
};

template <typename T>
std::string print_bits_mman_linux_prot(const T v)
{
    return print_or_enum_entries(v, bits_mman_linux_prot);
}

template <typename T>
std::string print_bits_mman_linux_map_type(const T v)
{
    return print_or_enum_entries(v, bits_mman_linux_map_type);
}

template <typename T>
std::string print_bits_mman_linux_map_huge_shift(const T v)
{
    return print_enum_entry(v, bits_mman_linux_map_huge_shift);
}

template <typename T>
std::string print_bits_mman_linux_map_huge_mask(const T v)
{
    return print_enum_entry(v, bits_mman_linux_map_huge_mask);
}

template <typename T>
std::string print_bits_mman_linux_map_huge_size(const T v)
{
    return print_enum_entry(v, bits_mman_linux_map_huge_size);
}

template <typename T>
std::string print_bits_mman_linux_ms_flags(const T v)
{
    return print_or_enum_entries(v, bits_mman_linux_ms_flags);
}

template <typename T>
std::string print_bits_mman_linux_madv(const T v)
{
    return print_enum_entry(v, bits_mman_linux_madv);
}

template <typename T>
std::string print_bits_mman_linux_posix_madv(const T v)
{
    return print_enum_entry(v, bits_mman_linux_posix_madv);
}

template <typename T>
std::string print_bits_mman_linux_mcl_flags(const T v)
{
    return print_or_enum_entries(v, bits_mman_linux_mcl_flags);
}
}

#endif //ABII_C_LOGGING_PLUGIN_MMAN_LINUX_H
