
#include "qemu/osdep.h"
#include "system/system.h"
#include "qemu/module.h"

static void rh64_init(MachineState *machine)
{
    /* RH-64 machine initialization will be implemented here. */
}

static void rh64_machine_class_init(MachineClass *mc)
{
    mc->desc = "Pooya Nokia RH-64";
    mc->init = rh64_init;
    mc->max_cpus = 1;
}

DEFINE_MACHINE("rh64", rh64_machine_class_init)
