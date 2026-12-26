#include "types.h"
#include "code_0229dd44.h"
#include "code_0229dccc.h"
#include "code_02077e40.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02077aa0.h"
#include "code_02077c6c.h"
#include "code_0229dcac.h"
#include "code_0229ddd4.h"

s32 SOCLi_ExecCommandPacketInCtrlPipe(s32 a0, s32 a1) {
    return SOCLi_ExecCommandPacket(GetSocketCtrlPipe(a0), a1);
}

struct Unk02077c44_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0xe0];
    /* 100 */ s32 mUnk_100;
    /* 104 */ struct Unkov004_0229f5a0B *mUnk_104;
    /* 108 */ u16 mUnk_108;
    /* 10a */ u8 pad_10a[0x2];
    /* 10c */ u8 mUnk_10c[0x4];
};

struct Unkov004_0229ddecZ {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 mUnk_6c;
};

struct Unkov004_0229ddecY {
    /* 00 */ s32 (*mUnk_00)();
    /* 04 */ struct Unkov004_0229ddecZ *mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void SOCLi_CommandPacketHandler(struct Unk02077c44_2 *a0) {
    struct Unkov004_0229ddecY *v2;
    u32 v4;
    s32 v3;

    while (TRUE) {
        OS_ReadMessage((OSMessageQueue *) a0, (OSMessage *) &v2, 1);
        if (!v2) {
            break;
        }
        v3 = v2->mUnk_00(v2);
        v4 = OS_DisableInterrupts();
        OS_DisableScheduler();
        OS_ReceiveMessage((OSMessageQueue *) a0, 0, 0);
        if (v2->mUnk_04) {
            v2->mUnk_04->mUnk_6c = v3;
        }
        if (v2->mUnk_08 != 0) {
            OS_SendMessage((OSMessageQueue *) v2->mUnk_08, (void *) v3, 0);
        }
        SOCLi_FreeCommandPacket((void *) v2);
        OS_EnableScheduler();
        OS_RestoreInterrupts(v4);
    }
}
