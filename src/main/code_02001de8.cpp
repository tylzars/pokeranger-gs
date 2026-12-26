#include "main/code_02001de8.h"
#include "main/code_0200191c.h"
#include "registers.h"
#include "code_02068e10.h"
#include "code_020792f0.h"
#include "code_0207d6e4.h"
#include "code_0207f3d4.h"
#include "code_0207f524.h"
#include "code_0207f5cc.h"
#include "code_0207f8f4.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "tp.h"
#include "code_0207f908.h"
#include "code_02076810.h"
#include "code_0207699c.h"
#include "code_02073038.h"
#include "os_interrupt.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "fs_file_seek.h"
#include "main/code_02001000.h"

CIrqControl gEventFlags;

CIrqControl::CIrqControl() {}

CIrqControl::~CIrqControl() {}

void CIrqControl::func_02001e10() {
    u16 r6old = reg_OS_IME;
    reg_OS_IME = 1;
    func_02001e44((s32) this, (s32) 0);
    func_02001e7c((s32) this, (s32) 0);
}

void func_02001e44(s32 a0, s32 a1) {
    if (a1 != 0) {
        OS_SetIrqFunction(1, (void (*)(void)) a1);
    } else {
        OS_SetIrqFunction(1, func_02001ec4);
    }
    OS_EnableIrqMask(1);
    GX_VBlankIntr(1);
}

void func_02001e7c(s32 a0, s32 a1) {
    if (a1 != 0) {
        OS_SetIrqFunction(2, (void (*)(void)) a1);
        OS_EnableIrqMask(2);
        GX_HBlankIntr(1);
        return;
    }
    OS_SetIrqFunction(2, func_02001ee0);
    OS_DisableIrqMask(2);
    GX_HBlankIntr(0);
}

void func_02001ec4(void) {
    (*(struct Unk027e0000 *) &SDK_AUTOLOAD_DTCM_START).mUnk_3ff8 =
        (*(struct Unk027e0000 *) &SDK_AUTOLOAD_DTCM_START).mUnk_3ff8 | 1;
}

void func_02001ee0(void) {
    (*(struct Unk027e0000 *) &SDK_AUTOLOAD_DTCM_START).mUnk_3ff8 =
        (*(struct Unk027e0000 *) &SDK_AUTOLOAD_DTCM_START).mUnk_3ff8 | 2;
}

extern Unk020a1e78 data_020a1e9c;

struct Unk02002218 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x58];
    /* 0060 */ struct Unk02002330 mUnk_60[12];
    /* 0600 */ u8 pad_600[0x68];
    /* 0668 */ u16 mUnk_668;
    /* 066a */ u16 mUnk_66a;
    /* 066c */ u8 pad_66c[0x6000];
    /* 666c */ u8 mUnk_666c[0x64];
    /* 66d0 */ s32 mUnk_66d0;
};
