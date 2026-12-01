
#include "qemu/osdep.h"
#include "hw/core/boards.h"
#include "qemu/module.h"
#include "ui/console.h"

#define RH64_LCD_WIDTH  96
#define RH64_LCD_HEIGHT 68

static void rh64_lcd_init(void)
{
    /*
     * Build 1:
     * LCD initialization placeholder.
     *
     * Resolution:
     * 96 x 68 pixels
     */
}

static void rh64_init(MachineState *machine)
{
    rh64_lcd_init();

    /*
     * RH-64 machine initialization.
     * LCD test pattern will be added here.
     */
}

static void rh64_machine_class_init(MachineClass *mc)
{
    mc->desc = "Pooya Nokia RH-64";
    mc->init = rh64_init;
    mc->max_cpus = 1;
}

DEFINE_MACHINE("rh64", rh64_machine_class_init)
