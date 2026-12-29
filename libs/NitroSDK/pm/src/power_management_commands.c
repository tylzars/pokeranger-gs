#include "power_management_commands.h"
#include "arm_fifo_messaging.h"
#include "processor_interrupt_flags_and_halt.h"
#include "idle_thread_loop.h"
#include "sleep_callback_add_delete.h"
#include "mi_dma.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "tick_available_check.h"
#include "power_callback_lists.h"
#include "cartridge_access_and_detection.h"
#include "os_interrupt.h"
#include "shared_lock_init.h"
#include "pxi_library_init.h"

// Marks a command as in flight and returns 1; returns 0 when one already is.
BOOL PMi_Lock(void) {
    if (gPowerCommand.lock != 0) {
        return 0;
    }
    gPowerCommand.lock = 1;
    return 1;
}

void WaitPowerLockInIrqMode(void) {
    vu32 *lockPtr = &gPowerCommand.lock;

    if (gPowerCommand.lock == 0) {
        return;
    }
    do {
        if (OS_GetProcMode() == OS_IRQ_MODE) {
            PXIi_HandlerRecvFifoNotEmpty();
        }
    } while (*lockPtr != 0);
}

void WaitPowerLockWithIrqOff(void) {
    vu32 *lockPtr = &gPowerCommand.lock;

    if (gPowerCommand.lock == 0) {
        return;
    }
    do {
        if (OS_GetCpsrIrqBits() == CPSR_IRQ_DISABLE || reg_OS_IME == 0) {
            PXIi_HandlerRecvFifoNotEmpty();
        }
    } while (*lockPtr != 0);
}

void WaitPowerLockWithIrqOffOrIrqMode(void) {
    vu32 *lockPtr = &gPowerCommand.lock;

    if (gPowerCommand.lock == 0) {
        return;
    }
    do {
        if (OS_GetCpsrIrqBits() == CPSR_IRQ_DISABLE || reg_OS_IME == 0 || OS_GetProcMode() == OS_IRQ_MODE) {
            PXIi_HandlerRecvFifoNotEmpty();
        }
    } while (*lockPtr != 0);
}

PMWork gPowerCommand;

// Callback of the blocking commands: stores the result through arg.
void PMi_DummyCallback(u32 result, u32 *arg) {
    if (arg != NULL) {
        *arg = result;
    }
}

void PMi_CallCallbackAndUnlock(u32 result) {
    void (*cb)(u32, void *) = gPowerCommand.cb;
    void *arg = gPowerCommand.cbArg;
    gPowerCommand.lock = 0;
    if (cb == NULL) {
        return;
    }
    gPowerCommand.cb = NULL;
    cb(result, arg);
}

// Runs once: opens the power-management channel (PXI tag 8), waits for the other processor, installs
// PMi_CommonCallback as its handler and clears the register buffers.
void PM_Init(void) {
    if (gPowerCommand.init) {
        return;
    }
    gPowerCommand.init = 1;
    gPowerCommand.lock = 0;
    gPowerCommand.cb = NULL;
    PXI_Init();
    if (!PXI_IsCallbackReady(PM_PXI_TAG, 1)) {
        while (1) {
            WaitByLoop(100);
            if (PXI_IsCallbackReady(PM_PXI_TAG, 1)) {
                break;
            }
        }
    }
    PXI_SetFifoRecvCallback(PM_PXI_TAG, PMi_CommonCallback);
    gPowerCommand.mLcdOffFrame = gPowerCommand.mLcdOnFrame = *PM_SHARED_FRAME_COUNT;
}

// Receive handler for the power-management FIFO channel.
void PMi_CommonCallback(int tag, u32 data, BOOL err) {
    u16 cmd = (data & 0x7f00) >> 8;
    u16 arg = data & 0xff;
    if (err) {
        switch (cmd) {
            case PM_PXI_COMMAND_UTILITY:
            case PM_PXI_COMMAND_SLEEP_START:
                arg = 1;
                break;
            default:
                arg = 2;
                break;
        }
        PMi_CallCallbackAndUnlock(arg);
        return;
    }
    switch (cmd) {
        case PM_PXI_COMMAND_UTILITY:
            if (gPowerCommand.resultPtr) {
                *gPowerCommand.resultPtr = arg;
            }
            arg = 0;
            break;
        case PM_PXI_COMMAND_SYNC:
            arg = 0;
            break;
        case PM_PXI_COMMAND_SLEEP_START:
            break;
        case PM_PXI_COMMAND_SLEEP_END:
            gPowerCommand.mIsSleepEnded = 1;
            break;
    }
    PMi_CallCallbackAndUnlock(arg);
}

s32 SendPmPxiWordsAndWait(s32 *words, s32 count) {
    s32 i;
    s32 interruptState;
    s32 result;
    s32 reply;

    while (TRUE) {
        interruptState = OS_DisableInterrupts();
        if (PMi_Lock() == 0) {
            OS_RestoreInterrupts(interruptState);
            continue;
        }
        reply = -0x10000;
        gPowerCommand.cb = (void (*)(u32, void *)) PMi_DummyCallback;
        i = 0;
        gPowerCommand.cbArg = (&reply);
        if (count > 0) {
            do {
                PMi_SendPxiData(words[i]);
                i++;
            } while (i < count);
        }
        OS_RestoreInterrupts(interruptState);
        while (reply == -0x10000) {
            OS_SpinWait(0xa3a47);
        }
        result = reply;
        if (result == 0) {
            break;
        }
        OS_SpinWait(0xa3a47);
    }
    return result;
}

// Locks the command, sends the handshake word and waits for its reply, switches the screens off with the LED set to 2,
// then sends the sleep word (trigger) and the key word (keyIntrData). Returns 1 when busy.
int PMi_SendSleepStart(u32 trigger, u32 keyIntrData) {
    u32 cmd[2];
    cmd[0] = 0x3000000 | (PM_PXI_COMMAND_SYNC << 8);
    SendPmPxiWordsAndWait(cmd, 1);
    while (PMi_SetLCDPower(POWER_SWITCH_OFF, 2, 0, 1) != 1) {
    }
    cmd[0] = (trigger & 0xff) | (PM_PXI_COMMAND_SLEEP_START << 8) | 0x2000000;
    cmd[1] = 0x1010000 | (u16) keyIntrData;
    SendPmPxiWordsAndWait(cmd, 2);
    return 0;
}

int SendPmCommandAsync(u32 command, u32 data, u16 *resultPtr, void (*callback)(u32, u32 *), u32 *callbackArg) {
    s32 interruptState;

    interruptState = OS_DisableInterrupts();
    if (PMi_Lock() == 0) {
        OS_RestoreInterrupts(interruptState);
        return 1;
    }
    gPowerCommand.cb = (void (*)(u32, void *)) callback;
    gPowerCommand.cbArg = callbackArg;
    gPowerCommand.resultPtr = resultPtr;
    PMi_SendPxiData((command & 0xff) | (PM_PXI_COMMAND_UTILITY << 8) | 0x2000000);
    PMi_SendPxiData(0x1010000 | (u16) data);
    OS_RestoreInterrupts(interruptState);
    return 0;
}

int SendPmCommand(u32 command, u32 data, u16 *resultPtr) {
    s32 status;
    s32 commandResult;

    status = SendPmCommandAsync(command, data, resultPtr, (void (*)(u32, u32 *))((s32(*)(...)) PMi_DummyCallback),
                                &commandResult);
    if (status != 0) {
        return status;
    }
    gPowerLockWaitFunc[0]();
    return commandResult;
}

// status 1, 2, 3 sends utility command 1, 3, 2; any other value returns 0xffff.
int PMi_SetLEDAsync(u32 status, void (*cb)(u32, u32 *), u32 *arg) {
    u32 utilityCommand;
    switch (status) {
        case 1:
            utilityCommand = 1;
            break;
        case 3:
            utilityCommand = 2;
            break;
        case 2:
            utilityCommand = 3;
            break;
        default:
            utilityCommand = 0;
            break;
    }
    if (utilityCommand == 0) {
        return 0xffff;
    }
    return SendPmCommandAsync(utilityCommand, 0, 0, cb, arg);
}

int PMi_SetLED(u32 status) {
    u32 replyCode;
    int ret = PMi_SetLEDAsync(status, PMi_DummyCallback, &replyCode);
    if (ret != 0) {
        return ret;
    }
    gPowerLockWaitFunc[0]();
    return replyCode;
}

// Switches the light of screen 0, 1, or 2 for both; sw is 1 for on and 0 for off; sends utility command 6/7, 4/5 or
// 8/9. Returns 0xffff for any other pair.
int PM_SetBackLightAsync(u32 target, u32 sw, void (*cb)(u32, u32 *), u32 *arg) {
    u32 utilityCommand = 0;
    if (target == 0) {
        if (sw == POWER_SWITCH_ON) {
            utilityCommand = 6;
        }
        if (sw == POWER_SWITCH_OFF) {
            utilityCommand = 7;
        }
    } else if (target == 1) {
        if (sw == POWER_SWITCH_ON) {
            utilityCommand = 4;
        }
        if (sw == POWER_SWITCH_OFF) {
            utilityCommand = 5;
        }
    } else if (target == 2) {
        if (sw == POWER_SWITCH_ON) {
            utilityCommand = 8;
        }
        if (sw == POWER_SWITCH_OFF) {
            utilityCommand = 9;
        }
    }
    if (utilityCommand == 0) {
        return 0xffff;
    }
    return SendPmCommandAsync(utilityCommand, 0, 0, cb, arg);
}

int PM_SetBackLight(u32 target, u32 backlightSwitch) {
    u32 replyCode;
    int ret = PM_SetBackLightAsync(target, backlightSwitch, PMi_DummyCallback, &replyCode);
    if (ret != 0) {
        return ret;
    }
    gPowerLockWaitFunc[0]();
    return replyCode;
}

s32 PM_ForceToPowerOffAsync(s32 (*callback)(...), s32 *arg) {
    s32 (*savedWaitFunc)(...);

    savedWaitFunc = gPowerLockWaitFunc[0];
    gPowerLockWaitFunc[0] = (s32(*)(...)) WaitPowerLockWithIrqOffOrIrqMode;
    PrepareLcdForPowerOff();
    gPowerLockWaitFunc[0] = savedWaitFunc;
    return SendPmCommandAsync(0xe, 0, 0, (void (*)(u32, u32 *)) callback, arg);
}

s32 ForceToPowerOffAndWait(void) {
    s32 result;
    s32 asyncResult;

    result = PM_ForceToPowerOffAsync((s32(*)(...)) PMi_DummyCallback, &asyncResult);
    if (result != 0) {
        return result;
    }
    gPowerLockWaitFunc[0] = (s32(*)(...)) WaitPowerLockWithIrqOff;
    gPowerLockWaitFunc[0]();
    gPowerLockWaitFunc[0] = (s32(*)(...)) WaitPowerLockInIrqMode;
    return asyncResult;
}

u32 PM_ForceToPowerOff(void) {
    switch (ForceToPowerOffAndWait()) {
        case 0:
            break;
        default:
            do {
                OS_SpinWait(0xa3a47);
            } while (ForceToPowerOffAndWait() != 0);
            break;
    }
    OS_DisableInterrupts();
    MI_StopAllDma();
    while (TRUE) {
        OS_Halt();
    }
}

s32 (*gPowerLockWaitFunc[1])(...) = {(s32(*)(...)) WaitPowerLockInIrqMode};

int PMi_WriteRegister(u32 value) {
    if (!PM_GetLCDPower()) {
        return 0;
    }
    return SendPmCommand(0x10, (u16) value, 0);
}

// Reads register 0 and stores bit 0x8 through top and bit 0x4 through bottom as 0 or 1. Returns the read result.
int PM_GetBackLight(u32 *top, u32 *bottom) {
    u16 registerValue;
    int ret = SendPmCommand(0xf, 1, &registerValue);
    if (ret != 0) {
        return ret;
    }
    if (top) {
        *top = (registerValue & 8) != 0;
    }
    if (bottom) {
        *bottom = (registerValue & 4) != 0;
    }
    return ret;
}

// Sends one word on tag 8, retrying until the FIFO accepts it.
void PMi_SendPxiData(u32 data) {
    while (PXI_SendWordByFifo(8, data, 0) != 0) {
    }
}

// Runs the pre-sleep callbacks, switches both backlights and the screens off, asks the other processor to sleep (wake
// triggers trigger, key data logic | keyPattern), halts, then restores the screens and runs the post-sleep callbacks.
// When bit 0x8 of trigger is set and IRQ request bit 0x100000 is pending after the wake, it powers off instead of
// restoring.
void PM_GoSleepMode(u32 trigger, u32 logic, u32 keyPattern) {
    int ok = 0;
    u32 dispA;
    u32 topBacklight;
    u32 enabled;
    u32 mask;
    u32 bottomBacklight;
    u32 dispB;
    u32 lcd;
    vu32 tick;
    u32 savedIme;
    u16 ime;
    u32 prevIme;
    PMi_ExecuteList(gPowerCommand.preList);
    ime = REG_IME;
    REG_IME = 0;
    enabled = OS_DisableInterrupts();
    mask = OS_DisableIrqMask(PM_IRQ_ALL);
    OS_SetIrqMask((OS_IsTickAvailable() ? PM_IRQ_VCOUNT : 0) | PM_IRQ_FIFO_RECV);
    OS_RestoreInterrupts(enabled);
    prevIme = REG_IME;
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
    while (PM_GetBackLight(&topBacklight, &bottomBacklight)) {
        OS_SpinWait(PM_RETRY_WAIT);
    }
    while (PM_SetBackLight(2, POWER_SWITCH_OFF)) {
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
    gPowerCommand.mIsSleepEnded = 0;
    PMi_SendSleepStart((u16) (trigger | (topBacklight ? 0x40 : 0) | (bottomBacklight ? 0x80 : 0)),
                       (u16) (logic | keyPattern));
    while (gPowerCommand.mIsSleepEnded == 0) {
        OS_Halt();
    }
    if (trigger & 8) {
        if (REG_IF & PM_IRQ_BIT20) {
            ok = 1;
        }
    }
    if (!ok) {
        if (lcd == 1) {
            while (PMi_SetLCDPower(POWER_SWITCH_ON, 1, 1, 1) != 1) {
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
    OS_RestoreInterrupts(enabled);
    prevIme = REG_IME;
    REG_IME = ime;
    if (ok) {
        PM_ForceToPowerOff();
    }
    PMi_ExecuteList(gPowerCommand.postList);
}

BOOL PMi_SetLCDPower(int sw, int led, int skip, int isSync) {
    switch (sw) {
        case POWER_SWITCH_ON:
            if (skip == 0) {
                if (*PM_SHARED_FRAME_COUNT - gPowerCommand.mLcdOffFrame <= 7) {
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
            if (PMi_WriteRegister(gPowerCommand.mLcdOnRegisterValue)) {
                do {
                    OS_SpinWait(PM_RETRY_WAIT);
                } while (PMi_WriteRegister(gPowerCommand.mLcdOnRegisterValue));
            }
            break;
        case POWER_SWITCH_OFF:
            if (PMi_WriteRegister(0)) {
                do {
                    OS_SpinWait(PM_RETRY_WAIT);
                } while (PMi_WriteRegister(0));
            }
            if (*PM_SHARED_FRAME_COUNT - gPowerCommand.mLcdOnFrame <= 2) {
                OS_WaitVBlankIntr();
                OS_WaitVBlankIntr();
            }
            REG_POWCNT &= ~1;
            gPowerCommand.mLcdOffFrame = *PM_SHARED_FRAME_COUNT;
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

BOOL PM_SetLCDPower(u32 sw) {
    if (sw != POWER_SWITCH_ON) {
        sw = POWER_SWITCH_OFF;
    }
    return PMi_SetLCDPower(sw, 0, 0, 1);
}

BOOL PM_GetLCDPower(void) {
    return (reg_GX_POWCNT & 1) != 0;
}

u32 PMi_SendLEDPatternCommand(u32 pattern) {
    return SendPmCommand(0x12, (u16) pattern, 0);
}

u32 PM_GetLEDPattern(u32 *patternBuf) {
    s32 result;
    u16 rawPattern;
    s32 *patternOut;
    patternOut = patternBuf;

    result = SendPmCommand(0xf, 6, &rawPattern);
    if (result != 0) {
        return result;
    }
    if (patternOut) {
        *patternOut = rawPattern;
    }
    return result;
}
