//
// Created by Trent Tanchin on 12/10/26.
//

#ifndef ABII_C_LOGGING_PLUGIN_MMAN_MAP_FLAGS_GENERIC_H
#define ABII_C_LOGGING_PLUGIN_MMAN_MAP_FLAGS_GENERIC_H

#include <abii/libabii.h>
#include <sys/mman.h>

namespace abii
{
const defines_map bits_mman_map_flags_generic_map = {
    {MAP_GROWSDOWN, "MAP_GROWSDOWN"},
    {MAP_DENYWRITE, "MAP_DENYWRITE"},
    {MAP_EXECUTABLE, "MAP_EXECUTABLE"},
    {MAP_LOCKED, "MAP_LOCKED"},
    {MAP_NORESERVE, "MAP_NORESERVE"},
    {MAP_POPULATE, "MAP_POPULATE"},
    {MAP_NONBLOCK, "MAP_NONBLOCK"},
    {MAP_STACK, "MAP_STACK"},
    {MAP_HUGETLB, "MAP_HUGETLB"},
    {MAP_SYNC, "MAP_SYNC"},
    {MAP_FIXED_NOREPLACE, "MAP_FIXED_NOREPLACE"}
};

template <typename T>
std::string print_bits_mman_map_flags_generic_map(const T v)
{
    return print_or_enum_entries(v, bits_mman_map_flags_generic_map);
}
}

#endif //ABII_C_LOGGING_PLUGIN_MMAN_MAP_FLAGS_GENERIC_H
