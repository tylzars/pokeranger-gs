#include "main/code_020620e8.h"
#include "code_02068cc8.h"
#include "code_02068e10.h"
#include "code_02076ecc.h"
#include "code_02079010.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004774.h"
#include "main/code_02005e20.h"
#include "main/code_02009488.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_020179ac.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "registers.h"
#include "main/code_020096fc.h"
#include "main/code_0205ea50.h"
#include "main/code_02016094.h"
#include "main/code_02041f14.h"
#include "ov004/code_02275b70.h"
#include "code_02085380.h"

struct Unk020620e8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

u8 data_020a9304[4] = "PRS";
u8 data_020a9308[20] = "chapterex05%d.fsz";
u8 data_020a931c[8] = "PRS:%s";

// non-matching: size, frame: 4 bytes smaller (0x124 vs 0x128); 31 words differ (first +0x9c)
void func_020620e8(void) {
    u8 sp1c[32];
    struct Unk020620e8Z sp0;

    ((s32(*)(...)) func_02009e34)(sp1c);
    ((s32(*)(...)) func_02009e64)(sp1c, 4);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 5);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 1;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 6);
    sp0.mUnk_10 = 0;
    sp0.mUnk_0c = 1;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 2;
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 7);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 3;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e60)(sp1c);
}

s32 UnkStruct_02061d18::func_v2() {
    s32 v1;

    func_02017f4c((struct Unk02017f7cY *) &mUnk_10, 0x1000);
    if (func_020626d0(this)) {
        return -2;
    }
    if (mUnk_23b0 != -1) {
        v1 = 0;
        switch (mUnk_23b4) {
            case 0:
                v1 = func_02042298();
                break;
            case 1:
                v1 = WM_GetLinkLevel();
                break;
            case 2:
                v1 = 3 - func_ov004_02276194();
                break;
            case 3:
                v1 = func_v26();
                break;
        }
        func_02016c84((struct Unk02016c84Y *) &mUnk_10, mUnk_23ac, mUnk_23b0, v1);
    }
    if (mUnk_23a4 == 0) {
        if (mUnk_23c0 == 0) {
            func_v25();
            mUnk_23c0 = 1;
        }
        func_v24();
    }
    if (mUnk_23a0 != -1 && !func_020626d0(this)) {
        if (mUnk_23a4 != 0) {
            if (mUnk_23a0 != -2) {
                return mUnk_23a0;
            }
            func_020626e8((struct Unk020626e8Z *) this, -2);
        } else {
            ::func_02062658((struct Unk02062658Z *) this);
        }
    }
    return -2;
}

void UnkStruct_02061d18::func_v25() {}

void UnkStruct_02061d18::func_v20() {
    func_020094f8(0, 0);
    func_020094f8(1, 1);
    func_020094f8(2, 2);
    func_020094f8(3, 3);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
}

void UnkStruct_02061d18::func_v21() {
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x1f00;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
}

void UnkStruct_02061d18::func_v22() {}

void UnkStruct_02061d18::func_v23() {}

void UnkStruct_02061d18::func_v24() {}

void func_02062400(UnkStruct_020dc1ec *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_23ac = a1;
    a0->mUnk_23b0 = a2;
    a0->mUnk_23b4 = a3;
}

void func_02062414(struct Unk02062414Z *a0) {
    a0->mUnk_23ac = 0;
    a0->mUnk_23b0 = -1;
    a0->mUnk_23b4 = 5;
}

s32 UnkStruct_02061d18::func_v26() {
    return 0;
}

void UnkStruct_02061d18::func_v27(s32 a1) {
    func_02062414((struct Unk02062414Z *) this);
    mUnk_23a0 = a1;
}

void UnkStruct_020dae58::func_02062458() {
    func_02062414((struct Unk02062414Z *) this);
    mUnk_23a0 = -2;
}

void func_02062474(struct Unk02062474Z *a0, s32 a1, s32 a2) {
    if (func_020624bc((struct Unk020624bcZ *) a0, a2) != 0) {
        return;
    }
    a0->mUnk_239c->func_02021968(a1);
    a0->mUnk_239c->func_02021b1c(a2, 0);
}

s32 func_020624bc(struct Unk020624bcZ *a0, s32 a1) {
    return a0->mUnk_239c->func_02021c7c(a1);
}

void func_020624d0(struct Unk020624d0Z *a0, s32 a1) {
    a0->mUnk_239c->func_02021c30(a1);
}

void UnkStruct_02061d18::func_020624e4(s32 a1) {
    mUnk_239c->func_02021d6c(a1);
}

void func_020624f8(struct Unk020624bcZ *a0, s32 a1) {
    a0->mUnk_239c->func_0202208c(a1);
}

void func_0206250c(struct Unk0206250cZ *a0, s32 a1) {
    a0->mUnk_239c->func_020220ac(a1, 0);
}

s32 func_02062524(struct Unk02062524Z *a0) {
    return a0->mUnk_23a0 != -1;
}

s32 func_02062540(struct Unk02062540Z *a0) {
    return a0->mUnk_23a8;
}

void UnkStruct_02061d18::func_v3() {
    func_020182e8((u8 *) &mUnk_10);
}

void UnkStruct_02061d18::func_v5() {
    func_0201831c((s32) &mUnk_10);
}

void UnkStruct_02061d18::func_v7(s32 a1) {
    func_02018320((struct Unk02018320 *) &mUnk_10);
}

void UnkStruct_02061d18::func_v14(s32 a1) {}

void UnkStruct_02061d18::func_v19() {
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
}

void UnkStruct_020dae58::func_02062598(s32 a1) {
    s32 v1;

    v1 = a1 != 0 ? 1 : 2;
    mUnk_23bc = v1;
}

struct Unk02061de0 {
    /* 0000 */ struct Unk02061de0B *mUnk_00;
    /* 0004 */ u8 pad_04[0x23b4];
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
};

struct Unk020b61b0_12 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

s32 func_020225a0(...);
s32 func_020225d8(...);

void func_020625b0(struct Unk02061de0 *a0) {
    struct Unk020b61b0_12 *v1;

    if (a0->mUnk_23b8 == 0) {
        return;
    }
    v1 = ((struct Unk020b61b0_12 *) &data_020b61b0);
    if (a0->mUnk_23bc == 1) {
        func_020225a0(v1, 0);
        func_020225a0(v1, 1);
        func_020224f0(v1, 0, 0x1e, 1);
        func_020224f0(v1, 1, 0x1e, 1);
        return;
    }
    func_020225d8(v1, 0);
    func_020225d8(v1, 1);
    func_020224f0(v1, 0, 0x1e, 2);
    func_020224f0(v1, 1, 0x1e, 2);
}

struct Unk02062658Z {
    /* 0000 */ s32 pad_00[2281];
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ s32 pad_23a8[4];
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
};

void func_02062658(struct Unk02062658Z *a0) {
    void *v1;

    a0->mUnk_23a4 = 1;
    if (a0->mUnk_23b8 == 0) {
        return;
    }
    v1 = ((u8 *) &data_020b61b0);
    if (a0->mUnk_23bc == 1) {
        func_02022538((s32) v1, (s32) 0, (s32) 0x1e, (s32) 1);
        func_02022538((s32) v1, (s32) 1, (s32) 0x1e, (s32) 1);
        return;
    }
    func_02022538((s32) v1, (s32) 0, (s32) 0x1e, (s32) 2);
    func_02022538((s32) v1, (s32) 1, (s32) 0x1e, (s32) 2);
}

s32 func_020626d0(void *a0) {
    return func_02022664((struct Unk02022610 *) &data_020b61b0, 0);
}

void func_020626e8(struct Unk020626e8Z *a0, s32 a1) {
    s32 v1;
    u16 b0;

    v1 = a0->mUnk_23bc == 1 ? 0 : 0xffff;
    b0 = v1;
    MIi_CpuCopy16(&b0, (void *) HW_BG_PLTT, 2);
    MIi_CpuCopy16(&b0, (void *) HW_DB_BG_PLTT, 2);
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x1f00;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    func_02005f88(0);
    func_02079010(0);
}

s32 func_02062760(s32 a0) {
    switch (a0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            return 2;
        case 7:
        case 8:
        case 9:
        case 0xa:
            return 4;
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
            return 3;
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
            return 5;
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
            return 1;
        case 0x17:
            return 0;
        case 0x18:
            return 6;
        default:
            return 0;
    }
}

struct Unk020bd4c0_2 {
    /* 00 */ u8 mUnk_00[0x1];
    /* 01 */ u8 mUnk_01[0x4];
};

s32 func_02062810(s32 a0) {
    s32 v1;

    v1 = func_0202272c((struct Unk0202272c *) ((struct Unk020bd4c0_2 *) &data_020bd4c0));
    if (a0 >= 0 && a0 < v1) {
        return (s16) * (s32 *) func_0205f578((struct Unk0202272c *) ((struct Unk020bd4c0_2 *) &data_020bd4c0), a0);
    }
    return -1;
}

s32 func_02062858(s32 a0) {
    s32 v2;
    s32 v1;

    v1 = func_0202272c((struct Unk0202272c *) ((struct Unk020bd4c0_2 *) &data_020bd4c0));
    for (v2 = 0; v2 < v1; v2++) {
        if (a0 == *(s32 *) func_0205f578((struct Unk0202272c *) ((struct Unk020bd4c0_2 *) &data_020bd4c0), v2)) {
            return (s16) v2;
        }
    }
    return -1;
}

Unk020628b4::Unk020628b4() {
    mUnk_4004 = 0;
}

Unk020628b4::~Unk020628b4() {
    struct Unk02004360 *v1;

    v1 = (struct Unk02004360 *) mUnk_4004;
    if (v1 != 0) {
        if (v1 != 0) {
            func_02004360(v1);
            func_0200119c(v1);
        }
        mUnk_4004 = 0;
    }
}

void func_02062904(struct Unk02062904 *a0) {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    MI_CpuFill8(&data_020bd52c, 0, 0x4000);
    v1 = (struct Unk02004304 *) a0->mUnk_4004;
    if (v1) {
        if (v1) {
            func_02004360((struct Unk02004360 *) v1);
            func_0200119c(v1);
        }
        a0->mUnk_4004 = 0;
    }
    v2 = (struct Unk02004304 *) func_02001164(0x78);
    if (v2) {
        v2 = func_02004304(v2, 1);
    }
    a0->mUnk_4004 = v2;
    func_020629b8(a0);
}

void func_0206297c(struct Unk0206297c *a0) {
    struct Unk02004360 *v1;

    v1 = a0->mUnk_4004;
    if (v1 == 0) {
        return;
    }
    if (v1 != 0) {
        func_02004360(v1);
        func_0200119c(v1);
    }
    a0->mUnk_4004 = 0;
}

void func_020629b8(struct Unk02062904 *a0) {
    a0->mUnk_4000 = 0;
}

s32 func_020629c8(struct Unk02062904 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_4000;
    switch (v1) {
        case 0:
            func_02004560((struct Unk02004304 *) a0->mUnk_4004, (u16) (a1 + 2));
            a0->mUnk_4000 = 1;
            break;
        case 1:
            v2 = func_0200472c((struct Unk02004304 *) a0->mUnk_4004);
            if (v2 != 0) {
                if ((v2 & 0x80) == 0) {
                    a0->mUnk_4000 = 2;
                    return 1;
                }
                a0->mUnk_4000 = 3;
                return -1;
            }
            break;
    }
    return 0;
}

s32 func_02062a58(struct Unk02062904 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_4000;
    switch (v1) {
        case 0:
            func_020045e8((struct Unk02004304 *) a0->mUnk_4004, (u16) (a1 + 2));
            a0->mUnk_4000 = 1;
            break;
        case 1:
            v2 = func_0200472c((struct Unk02004304 *) a0->mUnk_4004);
            if (v2 != 0) {
                if ((v2 & 0x80) == 0) {
                    func_020629b8(a0);
                    return 1;
                }
                func_020629b8(a0);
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

s32 func_02062b04(struct Unk02062904 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_4000;
    switch (v1) {
        case 0:
            func_0200468c((struct Unk02004304 *) a0->mUnk_4004, (u16) (a1 + 2));
            a0->mUnk_4000 = 1;
            break;
        case 1:
            v2 = func_0200472c((struct Unk02004304 *) a0->mUnk_4004);
            if (v2 != 0) {
                if ((v2 & 0x80) == 0) {
                    func_020629b8(a0);
                    return 1;
                }
                func_020629b8(a0);
                return -1;
            }
            break;
    }
    return 0;
}

s32 func_02062b88(struct Unk02062904 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_4000;
    switch (v1) {
        case 0:
            func_02004718((struct Unk02004304 *) a0->mUnk_4004, (u16) (a1 + 2));
            a0->mUnk_4000 = 1;
            break;
        case 1:
            v2 = func_0200472c((struct Unk02004304 *) a0->mUnk_4004);
            if (v2 != 0) {
                if ((v2 & 0x80) == 0) {
                    func_020629b8(a0);
                    return 1;
                }
                func_020629b8(a0);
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

    if (!ArchiveLoadFromMemory((NNSFndArchive *) (a0 + 0x4008), data_020a9304, a2)) {
        return 0;
    }
    OS_SPrintf(b172, (char *) data_020a9308, a1 + 1);
    OS_SPrintf(b72, (char *) data_020a931c, (s32) b172);
    FS_InitFile(&b0);
    if (FS_OpenFile(&b0, b72) == 0) {
        ArchiveUnload((FSArchive *) (a0 + 0x4008));
        return 0;
    }
    v1 = func_0207d6e4(&b0, (void *) a0, b0.mProp.w.mUnk_08 - b0.mProp.w.mUnk_04);
    ArchiveUnload((FSArchive *) (a0 + 0x4008));
    return v1 >= 0;
}
