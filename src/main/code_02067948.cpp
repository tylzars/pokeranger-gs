#include "main/code_02067948.h"
#include "main/code_020674b8.h"
#include "code_0207233c.h"
#include "code_020728ac.h"
#include "code_02090988.h"
#include "code_02091ef8.h"
#include "fixed_divide_and_square_root.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_020667e0.h"
#include "string.h"
#include "main/code_02023f64.h"
#include "code_0207b828.h"
#include "code_0207b834.h"
#include "main/code_02274d3c_types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "model_texture_bind.h"
#include "unk_virtuals.h"
#include "registers.h"
#include "fx_mtx44.h"

extern "C" s32 func_02072b8c(s32 a0);
extern "C" s32 func_02072c5c(s32 a0, s32 a1);

u8 data_020a97fc[4] = "Ptr";

// the object behind the handle the table functions data_020a96b0[17..22] are given
struct IUnk02067768 {
    virtual void func_v0() = 0;
    virtual void func_v1(void *a1, s32 a2) = 0;
    virtual void func_v2() = 0;
    virtual void func_v3() = 0;
    virtual void func_v4(s32 a1, void *a2, s32 a3) = 0;
    virtual void func_v5() = 0;
};

struct Unk02067818_2 {
    /* 00 */ struct Unk02067818B_2 *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk020678a4 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unk02067818B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
};

s32 func_02067948(struct Unk02067818 *a0, s32 a1) {
    struct Unk020678a4 *v1;

    v1 = func_020678a4(a0, a1);
    if (!v1) {
        return 0;
    }
    return *(s32 *) (v1->mUnk_04 + func_02067818((struct Unk02067818_2 *) v1->mUnk_00, (s32) data_020a97fc)->mUnk_00);
}

struct Unk020c21d0 {
    /* 00 */ volatile u16 mUnk_00;
    /* 02 */ volatile u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)(...);
};

extern struct Unk020c21d0 data_020c21d0;

s32 func_0206797c(s32 a0, s32 (*a1)(), s32 a2) {
    s32 v1;
    s32 v2;

    func_0207b828();
    if (PXI_IsCallbackReady(0xf, 1) == 0) {
        return 2;
    }
    while (data_020c21d0.mUnk_00 == 0) {
        v1 = OS_GetLockID();
        if (v1 == -3) {
            return 7;
        }
        data_020c21d0.mUnk_00 = v1;
    }
    v2 = OS_DisableInterrupts();
    if (data_020c21d0.mUnk_08 != 0) {
        OS_RestoreInterrupts(v2);
        return 5;
    }
    if (data_020c21d0.mUnk_02 != 0) {
        OS_RestoreInterrupts(v2);
        return 5;
    }
    switch (a0) {
        case 4:
            if (OSi_TryLockVram(4, data_020c21d0.mUnk_00) == 0) {
                OS_RestoreInterrupts(v2);
                return 6;
            }
            data_020c21d0.mUnk_02 = 4;
            reg_GX_VRAMCNT_C = 0x82;
            break;
        case 8:
            if (OSi_TryLockVram(8, data_020c21d0.mUnk_00) == 0) {
                OS_RestoreInterrupts(v2);
                return 6;
            }
            data_020c21d0.mUnk_02 = 8;
            reg_GX_VRAMCNT_D = 0x82;
            break;
        case 0xc:
            if (OSi_TryLockVram(0xc, data_020c21d0.mUnk_00) == 0) {
                OS_RestoreInterrupts(v2);
                return 6;
            }
            data_020c21d0.mUnk_02 = 0xc;
            reg_GX_VRAMCNT_C = 0x82;
            reg_GX_VRAMCNT_D = 0x8a;
            break;
        default:
            OS_RestoreInterrupts(v2);
            return 3;
    }
    if (PXI_IsCallbackReady(0xf, 0) == 0) {
        PXI_SetFifoRecvCallback((int) 0xf, (PXIFifoCallback) func_02067c98);
    }
    if (a1 == 0) {
        data_020c21d0.mUnk_08 = (int (*)(...))(func_02067d70);
    } else {
        data_020c21d0.mUnk_08 = (int (*)(...))(a1);
    }
    data_020c21d0.mUnk_04 = a2;
    if (PXI_SendWordByFifo(0xf, 0x10000, 0) < 0) {
        OSi_UnlockVram(data_020c21d0.mUnk_02, data_020c21d0.mUnk_00);
        data_020c21d0.mUnk_02 = 0;
        data_020c21d0.mUnk_08 = 0;
        OS_RestoreInterrupts(v2);
        return 4;
    }
    OS_RestoreInterrupts(v2);
    return 1;
}

s32 func_02067bb8(s32 (*a0)(), s32 a1) {
    s32 v1;

    func_0207b828();
    if (PXI_IsCallbackReady(0xf, 1) == 0) {
        return 2;
    }
    v1 = OS_DisableInterrupts();
    if (data_020c21d0.mUnk_08 != 0) {
        OS_RestoreInterrupts(v1);
        return 5;
    }
    if (PXI_IsCallbackReady(0xf, 0) == 0) {
        PXI_SetFifoRecvCallback((int) 0xf, (PXIFifoCallback) func_02067c98);
    }
    if (a0 == 0) {
        data_020c21d0.mUnk_08 = (int (*)(...))(func_02067d70);
    } else {
        data_020c21d0.mUnk_08 = (int (*)(...))(a0);
    }
    data_020c21d0.mUnk_04 = a1;
    if (PXI_SendWordByFifo(0xf, 0x20000, 0) < 0) {
        data_020c21d0.mUnk_08 = 0;
        OS_RestoreInterrupts(v1);
        return 4;
    }
    OS_RestoreInterrupts(v1);
    return 1;
}

void func_02067c98(s32 a0, s32 a1) {
    s32 (*v3)(...);
    s32 v1;
    s32 v4;
    s32 v2;

    v1 = a1 & ~0xffff;
    v2 = a1 & 0xff;
    v3 = data_020c21d0.mUnk_08;
    v4 = data_020c21d0.mUnk_04;
    switch (v1) {
        case 0x10000:
            if (v2 == 7) {
                if (data_020c21d0.mUnk_02 != 0 && data_020c21d0.mUnk_00 != 0) {
                    OSi_UnlockVram(data_020c21d0.mUnk_02, data_020c21d0.mUnk_00);
                    data_020c21d0.mUnk_02 = 0;
                }
            }
            break;
        case 0x20000:
            if (v2 == 0) {
                if (data_020c21d0.mUnk_02 != 0 && data_020c21d0.mUnk_00 != 0) {
                    OSi_UnlockVram(data_020c21d0.mUnk_02, data_020c21d0.mUnk_00);
                    data_020c21d0.mUnk_02 = 0;
                }
            }
            PXI_SetFifoRecvCallback(0xf, 0);
            break;
    }
    if (v3 == 0) {
        return;
    }
    data_020c21d0.mUnk_08 = 0;
    data_020c21d0.mUnk_04 = 0;
    v3(v4, v2, &data_020c21d0, 0);
}

void func_02067d70(void) {}
