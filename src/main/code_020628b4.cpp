#include "unk_plain_types.h"
#include "main/code_0206149c.h"
#include "registers.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02041f14.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "main/code_02060000.h"
#include "main/code_02060010.h"
#include "os_reset.h"
#include "main/code_02016d6c.h"
#include "main/code_02009000.h"
#include "unk_virtuals.h"
#include "main/code_020620e8.h"
#include "code_02068cc8.h"
#include "code_02068e10.h"
#include "code_02076ecc.h"
#include "code_02079010.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_02009488.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0204ccf0.h"
#include "ov004/code_02275b70.h"
#include "main/code_02005188.h"
#include "code_02085380.h"
#include "gx_inlines.h"

extern s32 data_020a8c90[];
s32 func_0203f478(...);

struct Unk02061940S {
    s32 m28;
    u8 m2c;
    u8 m2d;
    u8 pad2e;
    u8 m2f;
    u8 pad30;
    u8 m31;
    u8 m32;
    u8 m33;
    s32 pad34;
    s32 m38[7];
};

Unk020628b4::Unk020628b4() {
    mUnk_4004 = 0;
}

Unk020628b4::~Unk020628b4() {
    struct Unk02004360 *v1;

    v1 = mUnk_4004;
    if (v1 != 0) {
        delete (UnkStruct_02004304 *) v1;
        mUnk_4004 = 0;
    }
}

void Unk020628b4::func_02062904() {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    MI_CpuFill8(&data_020bd52c, 0, 0x4000);
    v1 = (struct Unk02004304 *) mUnk_4004;
    if (v1) {
        delete (UnkStruct_02004304 *) v1;
        mUnk_4004 = 0;
    }
    v2 = (struct Unk02004304 *) new UnkStruct_02004304(1);
    mUnk_4004 = (struct Unk02004360 *) v2;
    func_020629b8(this);
}

void Unk020628b4::func_0206297c() {
    struct Unk02004360 *v1;

    v1 = mUnk_4004;
    if (v1 == 0) {
        return;
    }
    delete (UnkStruct_02004304 *) v1;
    mUnk_4004 = 0;
}

void func_020629b8(struct Unk020628b4 *a0) {
    a0->mUnk_4000 = 0;
}

s32 Unk020628b4::func_020629c8(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = mUnk_4000;
    switch (v1) {
        case 0:
            func_02004560((struct Unk02004304 *) mUnk_4004, (u16) (a1 + 2));
            mUnk_4000 = 1;
            break;
        case 1:
            v2 = func_0200472c((struct Unk02004304 *) mUnk_4004);
            if (v2 != 0) {
                if ((v2 & 0x80) == 0) {
                    mUnk_4000 = 2;
                    return 1;
                }
                mUnk_4000 = 3;
                return -1;
            }
            break;
    }
    return 0;
}

s32 Unk020628b4::func_02062a58(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_4000;
    switch (v1) {
        case 0:
            func_020045e8((struct Unk02004304 *) mUnk_4004, (u16) (a1 + 2));
            mUnk_4000 = 1;
            break;
        case 1:
            v2 = func_0200472c((struct Unk02004304 *) mUnk_4004);
            if (v2 != 0) {
                if ((v2 & 0x80) == 0) {
                    func_020629b8(this);
                    return 1;
                }
                func_020629b8(this);
                v3 = v2 & ~0x80;
                switch (v3) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                        return -2;
                    default:
                        return -1;
                }
            }
            break;
    }
    return 0;
}

s32 Unk020628b4::func_02062b04(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = mUnk_4000;
    switch (v1) {
        case 0:
            func_0200468c((struct Unk02004304 *) mUnk_4004, (u16) (a1 + 2));
            mUnk_4000 = 1;
            break;
        case 1:
            v2 = func_0200472c((struct Unk02004304 *) mUnk_4004);
            if (v2 != 0) {
                if ((v2 & 0x80) == 0) {
                    func_020629b8(this);
                    return 1;
                }
                func_020629b8(this);
                return -1;
            }
            break;
    }
    return 0;
}

s32 Unk020628b4::func_02062b88(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_4000;
    switch (v1) {
        case 0:
            func_02004718((struct Unk02004304 *) mUnk_4004, (u16) (a1 + 2));
            mUnk_4000 = 1;
            break;
        case 1:
            v2 = func_0200472c((struct Unk02004304 *) mUnk_4004);
            if (v2 != 0) {
                if ((v2 & 0x80) == 0) {
                    func_020629b8(this);
                    return 1;
                }
                func_020629b8(this);
                v3 = v2 & ~0x80;
                switch (v3) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                        return -2;
                    case 0xb:
                        return -3;
                }
                return -1;
            }
            break;
    }
    return 0;
}

s32 func_02062c5c(s32 a0, s32 a1, void *a2) {
    s32 v1;
    char b172[100];
    char b72[100];
    FSFile b0;

    if (!ArchiveLoadFromMemory((NNSFndArchive *) (a0 + 0x4008), "PRS", a2)) {
        return 0;
    }
    OS_SPrintf(b172, (char *) "chapterex05%d.fsz", a1 + 1);
    OS_SPrintf(b72, (char *) "PRS:%s", b172);
    FS_InitFile(&b0);
    if (FS_OpenFile(&b0, b72) == 0) {
        ArchiveUnload((FSArchive *) (a0 + 0x4008));
        return 0;
    }
    v1 = FS_ReadFile(&b0, (void *) a0, b0.mProp.w.mUnk_08 - b0.mProp.w.mUnk_04);
    ArchiveUnload((FSArchive *) (a0 + 0x4008));
    return v1 >= 0;
}

Unk020628b4 data_020bd52c;
