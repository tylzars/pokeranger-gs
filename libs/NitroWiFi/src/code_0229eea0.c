#include "types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0229ef24.h"
#include "code_020776b4.h"
#include "code_02274d3c_types.h"

struct Unkov004_0229fadc {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x1];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x38];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x1c];
    /* 64 */ struct Unkov004_0229fbac *mUnk_64;
    /* 68 */ struct Unkov004_0229ef24 *mUnk_68;
    /* 6c */ u8 pad_6c[0x4];
    /* 70 */ s16 mUnk_70;
    /* 72 */ s8 mUnk_72;
    /* 73 */ s8 mUnk_73;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u16 mUnk_76;
    /* 78 */ s32 mUnk_78;
};

struct Unkov004_0229ef24 {
    /* 000 */ u8 pad_00[0xf8];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ u16 mUnk_100;
    /* 102 */ u16 mUnk_102;
    /* 104 */ u8 mUnk_104[0x8];
    /* 10c */ struct Unkov004_022f2bfc *mUnk_10c;
};

s32 func_ov004_0229eea0(SOCLSocket *a0, s32 a1, s32 a2, u32 *a3, s32 a4) {
    SOCLiSocketSendCommandPipe *v3 = a0->mSendBlock;
    s32 v1;
    u32 v2;
    if (a2 > a1) {
        a2 = a1;
    }
    v2 = OS_DisableInterrupts();
    for (;;) {
        v1 = ((s32(*)(SOCLSocket *)) SOCLi_GetWriteBufferFreeSize)(a0);
        if (v1 >= a2) {
            if (v1 >= a1) {
                v1 = a1;
            }
            *a3 = v3->mBufferIn;
            break;
        }
        if ((a4 & 1) == 0) {
            v1 = 0;
            break;
        }
        OS_SleepThread((OSThreadQueue *) &v3->mBufferWaitingHead);
    }
    OS_RestoreInterrupts(v2);
    return v1;
}
