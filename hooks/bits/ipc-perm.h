//
// Created by Trent Tanchin on 11/14/26.
//

#ifndef ABII_C_LOGGING_PLUGIN_IPC_PERM_H
#define ABII_C_LOGGING_PLUGIN_IPC_PERM_H

#include <abii/libabii.h>
#include <sys/ipc.h>

using namespace abii;

template <typename T> requires std::is_same_v<std::remove_cvref_t<T>, ipc_perm>
std::ostream& operator<<(std::ostream& os, ipc_perm&& obj)
{
    OVERRIDE_STREAM_PREFIX
    abii_args->push_arg(new ArgPrinter(obj.__key, "__key", &os));
    abii_args->push_arg(new ArgPrinter(obj.uid, "uid", &os));
    abii_args->push_arg(new ArgPrinter(obj.gid, "gid", &os));
    abii_args->push_arg(new ArgPrinter(obj.cuid, "cuid", &os));
    abii_args->push_arg(new ArgPrinter(obj.cgid, "cgid", &os));
    abii_args->push_arg(new ArgPrinter(obj.mode, "mode", &os));
    abii_args->push_arg(new ArgPrinter(obj.__seq, "__seq", &os));
    abii_args->push_arg(new ArgPrinter(obj.__pad2, "__pad2", &os));
    abii_args->push_arg(new ArgPrinter(obj.__glibc_reserved1, "__glibc_reserved1", &os));
    abii_args->push_arg(new ArgPrinter(obj.__glibc_reserved2, "__glibc_reserved2", &os, RECURSE));
    OVERRIDE_STREAM_SUFFIX
}

#endif //ABII_C_LOGGING_PLUGIN_IPC_PERM_H
