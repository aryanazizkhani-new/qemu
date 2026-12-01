
#include "qemu/osdep.h"
#include "hw/core/boards.h"
#include "qemu/module.h"

static void rh64_init(MachineState *machine)
{
    /* RH-64 initialization */
}

static void rh64_machine_class_init(MachineClass *mc)
{
    mc->desc = "Pooya Nokia RH-64";
    mc->init = rh64_init;
    mc->max_cpus = 1;
}

DEFINE_MACHINE("rh64", rh64_machine_class_init)
