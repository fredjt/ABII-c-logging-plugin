//
// Created by Trent Tanchin on 12/10/26.
//

#ifndef ABII_C_LOGGING_PLUGIN_MMAN_H
#define ABII_C_LOGGING_PLUGIN_MMAN_H

#include <abii/libabii.h>
#include <sys/mman.h>

namespace abii
{
const defines_map bits_mman_map = {
    {MAP_32BIT, "MAP_32BIT"},
    {MAP_ABOVE4G, "MAP_ABOVE4G"}
};

const defines_map bits_mman_shadow_stack_set_token = {
    {SHADOW_STACK_SET_TOKEN, "SHADOW_STACK_SET_TOKEN"}
};

template <typename T>
std::string print_bits_mman_map(const T v)
{
    return print_or_enum_entries(v, bits_mman_map);
}

template <typename T>
std::string print_bits_mman_shadow_stack_set_token(const T v)
{
    return print_or_enum_entries(v, bits_mman_shadow_stack_set_token);
}
}

#endif //ABII_C_LOGGING_PLUGIN_MMAN_H
