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
    a0->mUnk_0c = FS_ReadFile(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
}

CBinaryFileBase::CBinaryFileBase() : mUnk_04(0), mUnk_08(0), mUnk_0c(0) {}

CBinaryFileBase::~CBinaryFileBase() {
    Release((struct Unk02002038Z *) this);
}

struct Unk0200bb78 **func_0200200c(struct Unk0200200cZ *a0, struct Unk0200bb78 **a1, s32 a2, s32 a3) {
    Release((struct Unk02002038Z *) a0);
    a0->mUnk_0c = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08 = a3;
    return a0->mUnk_0c;
}

void Release(struct Unk02002038Z *a0) {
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
    func_02002150();
}

void CBinaryFile::func_02002150() {
    if ((u32) (mUnk_14 - 1) <= 3) {
        func_02002800((s32) data_020aa2d4, (s32) this);
    }
    mUnk_14 = 0;
    Release((struct Unk02002038Z *) this);
}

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
