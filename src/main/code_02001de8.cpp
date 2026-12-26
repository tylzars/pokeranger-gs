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
#include "code_020805a0.h"
#include "code_02076810.h"
#include "code_0207699c.h"
#include "code_020731b8.h"
#include "vertical_and_horizontal_blank_interrupts.h"
#include "os_interrupt.h"
#include "ov004/code_02297bc0.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "fs_file_seek.h"
#include "main/code_02001000.h"

struct Unk02001994Z_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

CIrqControl::CIrqControl() {}

CIrqControl::~CIrqControl() {}

void CIrqControl::func_02001e10() {
    u16 r6old = reg_OS_IME;
    reg_OS_IME = 1;
    func_02001e44((s32) ((s32 *) this), (s32) 0);
    func_02001e7c((s32) ((s32 *) this), (s32) 0);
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

CBinaryFileLoadManage *func_02001efc(CBinaryFileLoadManage *a0) {
    CBinaryFileLoadManage *v1;
    CBinaryFileLoadManage *v2;
    CBinaryFileLoadManage *v3;

    if (!a0) {
        return a0;
    }
    v1 = (CBinaryFileLoadManage *) (a0->mUnk_668 != a0->mUnk_66a);
    if (!v1) {
        return v1;
    }
    do {
        v2 = (CBinaryFileLoadManage *) (a0->func_v2());
        if (v2) {
            return v2;
        }
        v3 = (CBinaryFileLoadManage *) (a0->mUnk_668 != a0->mUnk_66a);
    } while (v3);
    return v3;
}

void func_02001f6c(struct Unk02001f6c *a0) {
    a0->mUnk_0c = func_0207d6e4(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
}

CBinaryFileBase::CBinaryFileBase() : mUnk_04(0), mUnk_08(0), mUnk_0c(0) {}

CBinaryFileBase::~CBinaryFileBase() {
    func_02002038((struct Unk02002038Z *) this);
}

struct Unk0200bb78 **func_0200200c(struct Unk0200200cZ *a0, struct Unk0200bb78 **a1, s32 a2, s32 a3) {
    func_02002038((struct Unk02002038Z *) a0);
    a0->mUnk_0c = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08 = a3;
    return a0->mUnk_0c;
}

void func_02002038(struct Unk02002038Z *a0) {
    void *v1;

    if (a0->mUnk_08 == 0 && (v1 = a0->mUnk_0c) != 0) {
        func_02001124(v1);
        a0->mUnk_0c = 0;
    }
    a0->mUnk_0c = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
}

extern Unk020a1e78 data_020a1e9c;

CBinaryFile::CBinaryFile() : mUnk_10(0), mUnk_14(0) {}

CBinaryFile::~CBinaryFile() {
    func_02002150((struct Unk02002150Z *) this);
}

void func_02002150(struct Unk02002150Z *a0) {
    if ((u32) (a0->mUnk_14 - 1) <= 3) {
        func_02002800((s32) data_020aa2d4, (s32) a0);
    }
    a0->mUnk_14 = 0;
    func_02002038((struct Unk02002038Z *) a0);
}

CBinaryFileLoadManage::CBinaryFileLoadManage() {
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_668 = 0;
    mUnk_66a = 0;
    E02002190 *p = mUnk_66c;
    do {
        p->mUnk_04 = 0;
        p++;
    } while (p < &mUnk_66c[256]);
    data_020aa2d4 = this;
}

CBinaryFileLoadManage::~CBinaryFileLoadManage() {
    func_0200236c();
    data_020aa2d4 = 0;
}

void CBinaryFileLoadManage::func_02002218() {
    MIi_CpuClearFast(0, mUnk_666c, 0xc0);
    mUnk_66d0 = 2;
    MIi_CpuClearFast(0, &mUnk_60[0], 0x3c0);
}

struct Unk02002254 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk0207d590 mUnk_08;
    /* 44 */ u8 pad_44[0xc];
    /* 50 */ u8 mUnk_50[0x4];
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0x4];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ u8 pad_60[0x10];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unk02002218 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x58];
    /* 0060 */ struct Unk02002254 mUnk_60[12];
    /* 0600 */ u8 pad_600[0x68];
    /* 0668 */ u16 mUnk_668;
    /* 066a */ u16 mUnk_66a;
    /* 066c */ u8 pad_66c[0x6000];
    /* 666c */ u8 mUnk_666c[0x64];
    /* 66d0 */ s32 mUnk_66d0;
};

s32 func_02002254(struct Unk02002218 *a0, u32 a1, char *a2, s32 a3) {
    s32 v1;
    struct Unk02002254 *v2;
    s32 v3;

    v1 = a0->mUnk_668 != a0->mUnk_66a;
    if (v1 != 0) {
        return 0;
    }
    v2 = &a0->mUnk_60[a1];
    a0->mUnk_04 = 1;
    if ((s32) FS_ConvertPathToFileID((FSFileID *) v2, (const char *) a2) == 0) {
        return 0;
    }
    FS_InitFile((FSFile *) &v2->mUnk_08);
    FS_OpenFileFast((FSFile *) &v2->mUnk_08, *(FSFileID *) &v2->mUnk_00);
    func_0207d6e4((FSFile *) &v2->mUnk_08, (void *) v2->mUnk_50, 0x20);
    if (a3 != 0) {
        v3 = v2->mUnk_5c * func_020029a0((struct Unk020029a0 *) a0, a1);
        v2->mUnk_70 = (s32) func_020010ec(v3, 4);
        FS_SeekFile((FSFile *) &v2->mUnk_08, v2->mUnk_54, 0);
        func_0207d6e4((FSFile *) &v2->mUnk_08, (void *) v2->mUnk_70, v3);
    }
    v2->mUnk_74 = 1;
    return 1;
}

void CBinaryFileLoadManage::func_02002330(s32 a1) {
    void *v1;

    v1 = mUnk_60[a1].mUnk_70;
    if (v1 != 0) {
        func_02001124(v1);
    }
    MIi_CpuClearFast(0, &mUnk_60[a1], 0x78);
}

void CBinaryFileLoadManage::func_0200236c() {
    s32 v1;

    v1 = 0;
    mUnk_04 = v1;
    mUnk_0c = v1;
    mUnk_08 = v1;
    mUnk_668 = v1;
    mUnk_66a = v1;
    do {
        func_02002330(v1);
        v1++;
    } while (v1 < 8);
}
