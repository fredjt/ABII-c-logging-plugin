//
// Created by Trent Tanchin on 12/7/26.
//

#ifndef ABII_C_LOGGING_PLUGIN_LOCALE_H
#define ABII_C_LOGGING_PLUGIN_LOCALE_H

#include <abii/libabii.h>

namespace abii
{
const defines_map bits_locale___lc = {
    {__LC_CTYPE, "__LC_CTYPE"},
    {__LC_NUMERIC, "__LC_NUMERIC"},
    {__LC_TIME, "__LC_TIME"},
    {__LC_COLLATE, "__LC_COLLATE"},
    {__LC_MONETARY, "__LC_MONETARY"},
    {__LC_MESSAGES, "__LC_MESSAGES"},
    {__LC_ALL, "__LC_ALL"},
    {__LC_PAPER, "__LC_PAPER"},
    {__LC_NAME, "__LC_NAME"},
    {__LC_ADDRESS, "__LC_ADDRESS"},
    {__LC_TELEPHONE, "__LC_TELEPHONE"},
    {__LC_MEASUREMENT, "__LC_MEASUREMENT"},
    {__LC_IDENTIFICATION, "__LC_IDENTIFICATION"}
};

template <typename T>
std::string print_bits_locale___lc(const T v)
{
    return print_enum_entry(v, bits_locale___lc);
}
}

#endif //ABII_C_LOGGING_PLUGIN_LOCALE_H
