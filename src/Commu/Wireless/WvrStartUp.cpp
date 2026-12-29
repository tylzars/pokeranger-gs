#include "Commu/Wireless/WvrStartUp.h"
#include "main/code_020674b8.h"
#include "pxi_library_init.h"
#include "arm_fifo_messaging.h"
#include "main/code_02274d3c_types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "model_texture_bind.h"
#include "graphics_hardware_startup.h"
#include "lock_id_allocate.h"

// the command in the upper half of a message to and from the other processor
#define WIRELESS_COMMAND_START_UP 0x10000
#define WIRELESS_COMMAND_TERMINATE 0x20000

char gPtrSectionName[4] = "Ptr";

s32 LookupNamedValue(struct NameTable *table, s32 name) {
    struct NameRecord *record;

    record = FindNameRecord(table, name);
    if (!record) {
        return 0;
    }
    return *(s32 *) (record->mOffset + FindNameTableSection(record->mTable, gPtrSectionName)->mBase);
}

struct WvrState {
    /* 00 */ volatile u16 mLockId;
    /* 02 */ volatile u16 mVRam;
    /* 04 */ s32 mArg;
    /* 08 */ s32 (*mCallback)(...);
};

struct WvrState gWvrState;

s32 WVR_StartUpAsync(s32 vram, s32 (*callback)(), s32 arg) {
    s32 lockId;
    s32 enabled;

    PXI_Init();
    if (PXI_IsCallbackReady(0xf, 1) == FALSE) {
        return 2;
    }
    while (gWvrState.mLockId == 0) {
        lockId = OS_GetLockID();
        if (lockId == OS_LOCK_ID_ERROR) {
            return 7;
        }
        gWvrState.mLockId = lockId;
    }
    enabled = OS_DisableInterrupts();
    if (gWvrState.mCallback != NULL) {
        OS_RestoreInterrupts(enabled);
        return 5;
    }
    if (gWvrState.mVRam != VRAM_BANK_NONE) {
        OS_RestoreInterrupts(enabled);
        return 5;
    }
    switch (vram) {
        case VRAM_BANK_C:
            if (OSi_TryLockVram(VRAM_BANK_C, gWvrState.mLockId) == FALSE) {
                OS_RestoreInterrupts(enabled);
                return 6;
            }
            gWvrState.mVRam = VRAM_BANK_C;
            reg_GX_VRAMCNT_C = 0x82;
            break;
        case VRAM_BANK_D:
            if (OSi_TryLockVram(VRAM_BANK_D, gWvrState.mLockId) == FALSE) {
                OS_RestoreInterrupts(enabled);
                return 6;
            }
            gWvrState.mVRam = VRAM_BANK_D;
            reg_GX_VRAMCNT_D = 0x82;
            break;
        case VRAM_BANK_C | VRAM_BANK_D:
            if (OSi_TryLockVram(VRAM_BANK_C | VRAM_BANK_D, gWvrState.mLockId) == FALSE) {
                OS_RestoreInterrupts(enabled);
                return 6;
            }
            gWvrState.mVRam = VRAM_BANK_C | VRAM_BANK_D;
            reg_GX_VRAMCNT_C = 0x82;
            reg_GX_VRAMCNT_D = 0x8a;
            break;
        default:
            OS_RestoreInterrupts(enabled);
            return 3;
    }
    if (PXI_IsCallbackReady(0xf, 0) == FALSE) {
        PXI_SetFifoRecvCallback(0xf, (PXIFifoCallback) WvrReceiveCallback);
    }
    if (callback == NULL) {
        gWvrState.mCallback = (int (*)(...))(WvrDummyAsyncCallback);
    } else {
        gWvrState.mCallback = (int (*)(...))(callback);
    }
    gWvrState.mArg = arg;
    if (PXI_SendWordByFifo(0xf, WIRELESS_COMMAND_START_UP, 0) < 0) {
        OSi_UnlockVram(gWvrState.mVRam, gWvrState.mLockId);
        gWvrState.mVRam = VRAM_BANK_NONE;
        gWvrState.mCallback = NULL;
        OS_RestoreInterrupts(enabled);
        return 4;
    }
    OS_RestoreInterrupts(enabled);
    return 1;
}

s32 WVR_TerminateAsync(s32 (*callback)(), s32 arg) {
    s32 enabled;

    PXI_Init();
    if (PXI_IsCallbackReady(0xf, 1) == FALSE) {
        return 2;
    }
    enabled = OS_DisableInterrupts();
    if (gWvrState.mCallback != NULL) {
        OS_RestoreInterrupts(enabled);
        return 5;
    }
    if (PXI_IsCallbackReady(0xf, 0) == FALSE) {
        PXI_SetFifoRecvCallback(0xf, (PXIFifoCallback) WvrReceiveCallback);
    }
    if (callback == NULL) {
        gWvrState.mCallback = (int (*)(...))(WvrDummyAsyncCallback);
    } else {
        gWvrState.mCallback = (int (*)(...))(callback);
    }
    gWvrState.mArg = arg;
    if (PXI_SendWordByFifo(0xf, WIRELESS_COMMAND_TERMINATE, 0) < 0) {
        gWvrState.mCallback = NULL;
        OS_RestoreInterrupts(enabled);
        return 4;
    }
    OS_RestoreInterrupts(enabled);
    return 1;
}

void WvrReceiveCallback(s32 tag, s32 data) {
    s32 (*callback)(...);
    s32 command;
    s32 callbackArg;
    s32 result;

    command = data & ~0xffff;
    result = data & 0xff;
    callback = gWvrState.mCallback;
    callbackArg = gWvrState.mArg;
    switch (command) {
        case WIRELESS_COMMAND_START_UP:
            if (result == 7) {
                if (gWvrState.mVRam != VRAM_BANK_NONE && gWvrState.mLockId != 0) {
                    OSi_UnlockVram(gWvrState.mVRam, gWvrState.mLockId);
                    gWvrState.mVRam = VRAM_BANK_NONE;
                }
            }
            break;
        case WIRELESS_COMMAND_TERMINATE:
            if (result == 0) {
                if (gWvrState.mVRam != VRAM_BANK_NONE && gWvrState.mLockId != 0) {
                    OSi_UnlockVram(gWvrState.mVRam, gWvrState.mLockId);
                    gWvrState.mVRam = VRAM_BANK_NONE;
                }
            }
            PXI_SetFifoRecvCallback(0xf, NULL);
            break;
    }
    if (callback == NULL) {
        return;
    }
    gWvrState.mCallback = NULL;
    gWvrState.mArg = 0;
    callback(callbackArg, result);
}

void WvrDummyAsyncCallback(void) {}
