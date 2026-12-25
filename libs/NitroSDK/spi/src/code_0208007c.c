#include "code_0208007c.h"
#include "code_0207699c.h"
#include "code_02078934.h"
#include "code_0207ff84.h"
#include "code_020805a0.h"
#include "code_020806ec.h"
#include "code_0208c304.h"
#include "os_interrupt.h"
#include "os_reset.h"
#include "processor_interrupt_flags_and_halt.h"

int PMi_WriteRegister(u32 v);
int PMi_SetLED(u32 status);
extern PMWork gPowerCommand;
int PMi_SetLEDAsync(u32 status, void (*cb)(u32, u32 *), u32 *arg);
int PM_SetBackLight(u32 target, u32 sw);
void OS_Halt(void);
int PMi_SendSleepStart(u32 trigger, u32 keyIntrData);
int PM_GetBackLight(u32 *top, u32 *bottom);

// Runs the pre-sleep callbacks, switches both backlights and the screens off, asks the other processor to sleep (wake
// triggers trigger, key data logic | keyPattern), halts, then restores the screens and runs the post-sleep callbacks.
// When bit 0x8 of trigger is set and IRQ request bit 0x100000 is pending after the wake, it powers off instead of
// restoring.
void PM_GoSleepMode(u32 trigger, u32 logic, u32 keyPattern) {
    int ok = 0;
    u32 dispA;
    u32 led0;
    u32 e;
    u32 mask;
    u32 led1;
    u32 dispB;
    u32 lcd;
    vu32 tick;
    u32 savedIme;
    u16 ime;
    u32 t;
    PMi_ExecuteList(gPowerCommand.preList);
    ime = REG_IME;
    REG_IME = 0;
    e = OS_DisableInterrupts();
    mask = OS_DisableIrqMask(PM_IRQ_ALL);
    OS_SetIrqMask((func_02078934() ? PM_IRQ_VCOUNT : 0) | PM_IRQ_FIFO_RECV);
    OS_RestoreInterrupts(e);
    t = REG_IME;
    REG_IME = 1;
    if (trigger & 8) {
        if (*PM_SHARED_WORD_C40 == 2) {
            trigger &= ~8;
        }
    }
    if (trigger & 0x10) {
        if (CTRDG_IsExisting() == 0) {
            trigger &= ~0x10;
        }
    }
    dispA = *REG_DISPCNT_A;
    dispB = *REG_DISPCNT_B;
    lcd = PM_GetLCDPower();
    while (PM_GetBackLight(&led0, &led1)) {
        OS_SpinWait(PM_RETRY_WAIT);
    }
    while (PM_SetBackLight(2, 0)) {
        OS_SpinWait(PM_RETRY_WAIT);
    }
    tick = *PM_SHARED_FRAME_COUNT;
    do {
        savedIme = *PM_SHARED_FRAME_COUNT;
    } while (tick == savedIme);
    tick = *PM_SHARED_FRAME_COUNT;
    *REG_DISPCNT_A &= ~0x30000;
    *REG_DISPCNT_B &= ~0x10000;
    do {
        savedIme = *PM_SHARED_FRAME_COUNT;
    } while (tick == savedIme);
    tick = *PM_SHARED_FRAME_COUNT;
    do {
        savedIme = *PM_SHARED_FRAME_COUNT;
    } while (tick == savedIme);
    gPowerCommand.mUnk_0c = 0;
    PMi_SendSleepStart((u16) (trigger | (led0 ? 0x40 : 0) | (led1 ? 0x80 : 0)), (u16) (logic | keyPattern));
    while (gPowerCommand.mUnk_0c == 0) {
        OS_Halt();
    }
    if (trigger & 8) {
        if (REG_IF & PM_IRQ_BIT20) {
            ok = 1;
        }
    }
    if (!ok) {
        if (lcd == 1) {
            while (PMi_SetLCDPower(1, 1, 1, 1) != 1) {
            }
        } else {
            if (PMi_SetLED(1)) {
                do {
                    OS_SpinWait(PM_RETRY_WAIT);
                } while (PMi_SetLED(1));
            }
        }
        *REG_DISPCNT_A = dispA;
        *REG_DISPCNT_B = dispB;
    }
    OS_SpinWait(0x360000);
    OS_DisableInterrupts();
    OS_SetIrqMask(mask);
    OS_RestoreInterrupts(e);
    t = REG_IME;
    REG_IME = ime;
    if (ok) {
        PM_ForceToPowerOff();
    }
    PMi_ExecuteList(gPowerCommand.postList);
}

BOOL PMi_SetLCDPower(int sw, int led, int skip, int isSync) {
    switch (sw) {
        case 1:
            if (skip == 0) {
                if (*PM_SHARED_FRAME_COUNT - gPowerCommand.mUnk_04 <= 7) {
                    return 0;
                }
            }
            if (led) {
                if (isSync) {
                    if (PMi_SetLED(led)) {
                        do {
                            OS_SpinWait(PM_RETRY_WAIT);
                        } while (PMi_SetLED(led));
                    }
                } else {
                    if (PMi_SetLEDAsync(led, 0, 0)) {
                        do {
                            OS_SpinWait(PM_RETRY_WAIT);
                        } while (PMi_SetLEDAsync(led, 0, 0));
                    }
                }
            }
            REG_POWCNT |= 1;
            if (PMi_WriteRegister(gPowerCommand.mUnk_10)) {
                do {
                    OS_SpinWait(PM_RETRY_WAIT);
                } while (PMi_WriteRegister(gPowerCommand.mUnk_10));
            }
            break;
        case 0:
            if (PMi_WriteRegister(0)) {
                do {
                    OS_SpinWait(PM_RETRY_WAIT);
                } while (PMi_WriteRegister(0));
            }
            if (*PM_SHARED_FRAME_COUNT - gPowerCommand.mUnk_08 <= 2) {
                OS_WaitVBlankIntr();
                OS_WaitVBlankIntr();
            }
            REG_POWCNT &= ~1;
            gPowerCommand.mUnk_04 = *PM_SHARED_FRAME_COUNT;
            if (led) {
                if (isSync) {
                    if (PMi_SetLED(led)) {
                        do {
                            OS_SpinWait(PM_RETRY_WAIT);
                        } while (PMi_SetLED(led));
                    }
                } else {
                    if (PMi_SetLEDAsync(led, 0, 0)) {
                        do {
                            OS_SpinWait(PM_RETRY_WAIT);
                        } while (PMi_SetLEDAsync(led, 0, 0));
                    }
                }
            }
            break;
    }
    return 1;
}
