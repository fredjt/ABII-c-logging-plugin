//
// Created by Trent Tanchin on 12/7/26.
//

#ifndef ABII_C_LOGGING_PLUGIN_LOCAL_LIM_H
#define ABII_C_LOGGING_PLUGIN_LOCAL_LIM_H

#include <abii/libabii.h>

namespace abii
{
const defines_map bits_local_lim_pthread_keys_max = {
    {_POSIX_THREAD_KEYS_MAX, "_POSIX_THREAD_KEYS_MAX"},
    {PTHREAD_KEYS_MAX, "PTHREAD_KEYS_MAX"}
};

const defines_map bits_local_lim_pthread_destructor_iterations = {
    {_POSIX_THREAD_DESTRUCTOR_ITERATIONS, "_POSIX_THREAD_DESTRUCTOR_ITERATIONS"},
    {PTHREAD_DESTRUCTOR_ITERATIONS, "PTHREAD_DESTRUCTOR_ITERATIONS"}
};

const defines_map bits_local_lim_pthread_threads_max = {
    {_POSIX_THREAD_THREADS_MAX, "_POSIX_THREAD_THREADS_MAX"}
};

const defines_map bits_local_lim_aio_prio_delta_max = {
    {AIO_PRIO_DELTA_MAX, "AIO_PRIO_DELTA_MAX"}
};

const defines_map bits_local_lim_delaytimer_max = {
    {DELAYTIMER_MAX, "DELAYTIMER_MAX"}
};

const defines_map bits_local_lim_tty_name_max = {
    {TTY_NAME_MAX, "TTY_NAME_MAX"}
};

const defines_map bits_local_lim_login_name_max = {
    {LOGIN_NAME_MAX, "LOGIN_NAME_MAX"}
};

const defines_map bits_local_lim_host_name_max = {
    {HOST_NAME_MAX, "HOST_NAME_MAX"}
};

const defines_map bits_local_lim_mq_prio_max = {
    {MQ_PRIO_MAX, "MQ_PRIO_MAX"}
};

const defines_map bits_local_lim_sem_value_max = {
    {SEM_VALUE_MAX, "SEM_VALUE_MAX"}
};

template <typename T>
std::string print_bits_local_lim_pthread_keys_max(const T v)
{
    return print_enum_entry(v, bits_local_lim_pthread_keys_max);
}

template <typename T>
std::string print_bits_local_lim_pthread_destructor_iterations(const T v)
{
    return print_enum_entry(v, bits_local_lim_pthread_destructor_iterations);
}

template <typename T>
std::string print_bits_local_lim_pthread_threads_max(const T v)
{
    return print_enum_entry(v, bits_local_lim_pthread_threads_max);
}

template <typename T>
std::string print_bits_local_lim_aio_prio_delta_max(const T v)
{
    return print_enum_entry(v, bits_local_lim_aio_prio_delta_max);
}

template <typename T>
std::string print_bits_local_lim_delaytimer_max(const T v)
{
    return print_enum_entry(v, bits_local_lim_delaytimer_max);
}

template <typename T>
std::string print_bits_local_lim_tty_name_max(const T v)
{
    return print_enum_entry(v, bits_local_lim_tty_name_max);
}

template <typename T>
std::string print_bits_local_lim_login_name_max(const T v)
{
    return print_enum_entry(v, bits_local_lim_login_name_max);
}

template <typename T>
std::string print_bits_local_lim_host_name_max(const T v)
{
    return print_enum_entry(v, bits_local_lim_host_name_max);
}

template <typename T>
std::string print_bits_local_lim_mq_prio_max(const T v)
{
    return print_enum_entry(v, bits_local_lim_mq_prio_max);
}

template <typename T>
std::string print_bits_local_lim_sem_value_max(const T v)
{
    return print_enum_entry(v, bits_local_lim_sem_value_max);
}
}

#endif //ABII_C_LOGGING_PLUGIN_LOCAL_LIM_H
