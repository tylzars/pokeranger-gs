#include "ov003/code_020d00c0_ov003.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d25ac.h"
#include "code_020731b8.h"
#include "code_02073708.h"
#include "code_02073478.h"
#include "main/code_02009488.h"
#include "code_02074f54.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020d9970.h"
#include "unk_virtuals.h"
#include "ov003/code_020d0c58.h"
#include "code_02079d64.h"
#include "main/code_0206149c.h"
#include "gx_inlines.h"

class CCaptureContext *data_ov003_0211dde0;

struct Unkov003_020d00c0Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

extern u8 data_ov003_0211de34[];

u8 data_ov003_0211a78c[17] = "LoadResourceBase";
u8 data_ov003_0211a7e4[20] = {0x43, 0x61, 0x70, 0x74, 0x75, 0x72, 0x65, 0x53, 0x63, 0x65,
                              0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0,    0,    0,    0};
u8 data_ov003_0211ddf0[20];
u8 data_ov003_0211de34[252];

struct T6 {
    struct Unkov003_020d00c0Z p[6];
};
void func_ov003_020d00c0(void) {
    data_ov003_0211de30.func_ov003_020d0838();
    data_ov003_0211de30.mUnk_00 = 1;
    T6 sp0 = {0x0100, 0, 0, 1, 0, 0, 2, 0, 0, 3, 0, 0};
    MIi_CpuCopyFast(&sp0, data_ov003_0211de34, 0x18);
}

CCaptureScene::CCaptureScene() {}

CCaptureScene::~CCaptureScene() {}

void CCaptureScene::InitGraphics() {
    func_0206512c();
    data_020aa7a0.func_02009aa0();
    data_020aa7a0.func_02009dd0(0xf);
    data_020aa7a0.func_02009de4(0x40);
    func_ov003_020d01a4();
}

struct Unkov003_020d01a4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

void CCaptureScene::func_ov003_020d01a4() {
    u8 sp20[32];
    struct Unkov003_020d01a4Z sp4 __attribute__((aligned(4)));
    s32 t0;
    s32 t1;

    GX_SetGraphicsMode(1, 0, 1);
    ((s32(*)(...)) func_02073708)(0x10);
    GX_SetOBJVRamModeChar(0x10);
    ((s32(*)(...)) GX_SetBankForBG)(0x20);
    ((s32(*)(...)) func_02009e34)(sp20);
    ((s32(*)(...)) func_02009e64)(sp20, 1);
    t0 = 0;
    t1 = 0;
    sp4.mUnk_14 = t0;
    sp4.mUnk_18 = t1;
    sp4.mUnk_0c = 0;
    sp4.mUnk_10 = 0;
    sp4.mUnk_00 = 2;
    sp4.mUnk_04 = 2;
    sp4.mUnk_08 = 6;
    func_02009e6c((Unk02009e34 *) sp20, (Unk02009e6c *) &sp4);
    GX_SetVisiblePlane(0x13);
    ((s32(*)(...)) func_020094f8)(0, 3);
    ((s32(*)(...)) func_020094f8)(1, 2);
    ((s32(*)(...)) func_020094f8)(2, 1);
    ((s32(*)(...)) func_020094f8)(3, 0);
    reg_G2_BLDCNT = 0;
    ((s32(*)(...)) G3X_SetClearColor)(0, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    data_020aa7a0.func_02009db0();
    func_02009e60(sp20);
}

struct Unkov003_020d02dc {
    /* 00 */ struct Unkov003_020d02dcB *mUnk_00;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ CCaptureState *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_020d02dcB;

void CCaptureScene::LoadResource() {
    func_ov003_020d00c0();
    func_v14();
    func_ov003_020d0304(((Unkov003_020d02dc *) this));
}

struct Unkov003_02122498B;

extern u8 data_ov003_0211a78c[];
extern u8 data_ov003_0211a7e4[];
extern struct Unkov003_02122498B *data_ov003_02122498;
extern struct Unkov003_02122498B *data_ov003_0212250c;

void func_ov003_020d0304(Unkov003_020d02dc *a0) {
    CCaptureContext *v1;
    CCaptureContext *v2;
    CCaptureContext *v3;
    CCaptureContext *v4;
    CCaptureContext *v5;
    CCaptureContext *v6;

    data_020aa2d4->func_02002960(0, (const char *) data_ov003_0211a7e4, 0xef, (const char *) data_ov003_0211a78c);
    v1 = data_ov003_0211dde0;
    v1->Init((s32) a0);
    v2 = data_ov003_0211dde0;
    if (v2->mUnk_4f == 0) {
        if ((v2->mUnk_2d & 1) == 0) {
            a0->mUnk_14 = (CCaptureState *) &data_ov003_02122498;
            ((CCaptureState *) &data_ov003_02122498)->Init(data_ov003_0211dde0);
            v5 = data_ov003_0211dde0;
            v5->mUnk_0c = v5->mUnk_10;
            v5->mUnk_10 = 8;
        } else {
            a0->mUnk_14 = (CCaptureState *) &data_ov003_0212250c;
            ((CCaptureState *) &data_ov003_0212250c)->Init(data_ov003_0211dde0);
            v6 = data_ov003_0211dde0;
            v6->mUnk_0c = v6->mUnk_10;
            v6->mUnk_10 = 1;
        }
    } else if (((CCaptureContext *) v2)->func_ov003_020d40fc() == 0) {
        a0->mUnk_14 = (CCaptureState *) &data_ov003_0212250c;
        ((CCaptureState *) &data_ov003_0212250c)->Init(data_ov003_0211dde0);
        v3 = data_ov003_0211dde0;
        v3->mUnk_0c = v3->mUnk_10;
        v3->mUnk_10 = 1;
    } else {
        a0->mUnk_14 = (CCaptureState *) &data_ov003_0212250c;
        ((CCaptureState *) &data_ov003_0212250c)->Init(data_ov003_0211dde0);
        v4 = data_ov003_0211dde0;
        v4->mUnk_0c = v4->mUnk_10;
        v4->mUnk_10 = 1;
    }
    data_ov003_0211dde0->mUnk_14 = 0;
}

void CCaptureScene::ReleaseResource() {
    CCaptureContext *v1;

    v1 = data_ov003_0211dde0;
    if (v1) {
        v1->Term();
        data_ov003_0211dde0 = 0;
    }
    func_0206515c();
    data_020b617c.func_02021c30(0);
    data_020b617c.func_020220ac(0x152, 0);
    data_020b617c.func_0202215c();
    data_020aa2d4->func_02002960(0, (const char *) data_ov003_0211a7e4, 0x130, __FUNCTION__);
}

void CCaptureScene::func_v14() {
    data_ov003_0211dde0 = &data_ov003_0211e244;
}

s32 CCaptureScene::func_v2() {
    func_ov003_020d0990(data_ov003_0211e234);
    func_ov003_020d0544();
}

struct Unkov003_020d0520 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ CCaptureState *mUnk_14;
    /* 18 */ struct Unkov003_020fe91cB **mUnk_18;
};

s32 func_ov003_020d0544(Unkov003_020d0520 *a0) {
    CCaptureState *v1;
    s32 v2;
    CCaptureContext *v3;
    s32 v4;

    v1 = a0->mUnk_14;
    v2 = -2;
    if (v1) {
        v1->func_v1((Unkov003_020d2284 *) data_ov003_0211dde0, 1);
    }
    v3 = data_ov003_0211dde0;
    v3->func_v5(1);
    func_ov003_020d0bac(data_ov003_0211e234);
    func_ov003_020d05c4(a0);
    v4 = data_ov003_0211dde0->mUnk_18;
    if (v4 >= 0) {
        v2 = v4;
    }
    return v2;
}

extern struct Unkov003_02122498B *data_ov003_02122518;
extern struct Unkov003_02122498B *data_ov003_02122524;
extern struct Unkov003_02122498B *data_ov003_02122538;
extern struct Unkov003_02122498B *data_ov003_02122544;
extern struct Unkov003_02122498B *data_ov003_02122560;
extern struct Unkov003_02122498B *data_ov003_02122680;
extern struct Unkov003_02122498B *data_ov003_021227ac;
extern struct Unkov003_02122498B *data_ov003_021227ec;
extern struct Unkov003_02122498B *data_ov003_02122810;

void func_ov003_020d05c4(Unkov003_020d0520 *a0) {
    CCaptureContext *v1;
    CCaptureState *v3;
    s32 v4;
    CCaptureState *v5;
    CCaptureContext *v6;
    CCaptureState *v7;

    v1 = data_ov003_0211dde0;
    Unk020b7ab8 *g = (Unk020b7ab8 *) &data_020b797c.mUnk_13c;
    s32 v2 = v1->mUnk_14;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    switch (v2) {
        case 8:
            v3 = (CCaptureState *) &data_ov003_02122498;
            break;
        case 1:
            v3 = (CCaptureState *) &data_ov003_0212250c;
            break;
        case 2:
            v3 = (CCaptureState *) &data_ov003_02122518;
            break;
        case 3:
            v3 = (CCaptureState *) &data_ov003_02122524;
            break;
        case 4:
            v3 = (CCaptureState *) &data_ov003_02122538;
            break;
        case 5:
            v3 = (CCaptureState *) &data_ov003_02122544;
            break;
        case 9:
            v3 = (CCaptureState *) &data_ov003_02122560;
            break;
        case 6:
            v3 = (CCaptureState *) &data_ov003_021227ec;
            break;
        case 0xa:
            v3 = (CCaptureState *) &data_ov003_02122680;
            break;
        case 0xb:
            v3 = (CCaptureState *) &data_ov003_021227ac;
            break;
        case 0xc:
            v3 = (CCaptureState *) &data_ov003_02122810;
            break;
        case 7: {
            s32 cur = v1->mUnk_18;
            s32 nv = g->mUnk_08;
            if (cur < 0) {
                v1->mUnk_18 = nv;
            }
        } break;
    }
    v5 = a0->mUnk_14;
    if (v3 != v5) {
        if (v5) {
            v5->func_v4((Unkov003_020f953cY *) data_ov003_0211dde0);
        }
        a0->mUnk_14 = v3;
        v6 = data_ov003_0211dde0;
        v6->mUnk_0c = v6->mUnk_10;
        v6->mUnk_10 = v2;
        v7 = a0->mUnk_14;
        if (v7) {
            v7->Init(data_ov003_0211dde0);
        }
    }
    data_ov003_0211dde0->mUnk_14 = 0;
}

void CCaptureScene::func_v3() {
    struct Unk0200ce64 *v1;

    v1 = &data_020ab4a0;
    G3X_Reset();
    func_0200ce88(v1);
    ((Unk0200ce64 *) v1)->func_0200cee4((Unk0200d0a8 *) &data_ov003_0211ddf0);
    func_0200cf88(v1);
    data_ov003_0211dde0->func_v8();
    if (mUnk_14) {
        ((CCaptureState *) mUnk_14)->func_v3();
    }
    ((Unk0200ce64 *) v1)->func_0200cf7c();
    func_0200d018(v1);
    reg_G3_SWAP_BUFFERS = 1;
}

void CCaptureScene::func_v4() {
    data_ov003_0211dde0->func_v9();
}

void CCaptureScene::func_v5() {
    data_ov003_0211dde0->func_v6();
}

void CCaptureScene::func_v7(s32 a1) {
    struct Unk01ff8050B **v1;

    v1 = mUnk_14;
    if (v1 != 0) {
        ((CCaptureState *) v1)->func_v2();
    }
    data_ov003_0211dde0->func_v7();
}

s32 CCaptureState::func_v2() {}

void Unkov003_0211de30::func_ov003_020d0838() {
    mUnk_00 = 0;
    mUnk_1c = 0;
}

void func_ov003_020d0848(Unkov003_0211df3c *a0) {
    struct Unkov003_0211df3c *v1;
    s32 i __attribute__((aligned(4)));

    v1 = (Unkov003_0211df3c *) a0;
    v1->mUnk_05 = 0;
    for (i = 0; i < 8; i++) {
        ((Unkov003_020d0990 *) v1)->mUnk_38[i].mUnk_0b = 0;
        ((Unkov003_020d0990 *) v1)->mUnk_38[i].mUnk_06 = 0;
        ((Unkov003_020d0990 *) v1)->mUnk_38[i].mUnk_07 = 0;
        ((Unkov003_020d0990 *) v1)->mUnk_38[i].mUnk_08 = 0;
        ((Unkov003_020d0990 *) v1)->mUnk_38[i].mUnk_02 = func_ov003_020d1774(i);
        ((Unkov003_020d0990 *) v1)->mUnk_38[i].mUnk_04 = func_ov003_020d1724(i);
        ((Unkov003_020d0990 *) v1)->mUnk_38[i].mUnk_00 = 0;
    }
    for (i = 0; i < 4; i++) {
        v1->mUnk_08[i].mUnk_00 = 0;
        v1->mUnk_08[i].mUnk_02 = 0;
        v1->mUnk_08[i].mUnk_03 = 0;
        v1->mUnk_d8[i] = 0xff;
    }
}

CCaptureCommandManage::CCaptureCommandManage() : mUnk_dc(0) {}

CCaptureCommandManage::~CCaptureCommandManage() {}

void func_ov003_020d0958(Unkov003_0211df3c *a0, Unkov003_020d0bac *a1) {
    s32 v1;

    func_ov003_020d0848(a0);
    v1 = 0;
    do {
        a0->mUnk_100[v1] = 0;
        v1++;
    } while (v1 < 8);
    a0->mUnk_dc = (Unkov003_020d0bac *) (a1);
    a0->mUnk_1e8 = 0;
}

void func_ov003_020d0990(Unkov003_0211df3c *a0) {
    CCaptureContext *v1;
    void *(*f)(void) = func_ov003_020d0b9c;
    s32 n;
    s32 i __attribute__((aligned(4)));
    s32 j;

    f();
    v1 = (CCaptureContext *) data_ov003_0211e224.mUnk_00;
    a0->mUnk_05 = 0;
    for (j = 0; j < 4; j++) {
    }
    if (func_ov003_020d1634() != 0) {
        if (v1->mUnk_10 == 5) {
            return;
        }
        n = 1;
        if (func_ov003_020d40cc((CCaptureContext *) a0->mUnk_dc) != 0) {
            n = 8;
        }
        for (i = 0; i < n; i++) {
            if (func_ov003_020d17f8(i) != 0) {
                ((Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_02 = func_ov003_020d1774(i);
                ((Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_04 = func_ov003_020d1724(i);
                ((Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_08 = func_ov003_020d1700(i);
                if (func_ov003_020d174c(i) == 1) {
                    ((Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_08 |= 0x80;
                } else {
                    ((Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_08 &= ~0x80;
                }
                if (func_ov003_020d40cc((CCaptureContext *) a0->mUnk_dc) == 0 && func_ov003_020d1824(i) != 0) {
                    ((Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_08 |= 0x40;
                    ((Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_0a = func_ov003_020d179c(i);
                }
                if (a0->mUnk_100[i] != 0) {
                    if (func_ov003_020d40cc((CCaptureContext *) a0->mUnk_dc) != 0 || a0->mUnk_100[i] == 7) {
                        ((Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_07 = 1;
                        if (a0->mUnk_e0[i] < 0x270f) {
                            ((Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_00 = a0->mUnk_e0[i];
                        } else {
                            ((Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_00 = 0x270f;
                        }
                        a0->mUnk_100[i] = 0;
                        a0->mUnk_e0[i] = 0;
                        func_ov003_020d1110((CCaptureCommandManage *) a0, i);
                    } else {
                        a0->mUnk_100[i]++;
                    }
                }
            } else {
                ((Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_06 = 0;
                ((Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_07 = 0;
                ((Unkov003_020d0990 *) a0)->mUnk_38[i].mUnk_0b = 0;
                a0->mUnk_100[i] = 0;
            }
        }
    } else {
        MI_CpuFill8(((Unkov003_020d0990 *) a0)->mUnk_38, 0, 0xa0);
    }
}

void *func_ov003_020d0b9c(void) {
    return data_ov003_0211e22c;
}

// non-matching: regs
void func_ov003_020d0bac(Unkov003_0211df3c *a0) {
    s32 v1;

    if (a0->mUnk_dc == 0) {
        return;
    }
    a0->mUnk_1e8 = ((CCaptureContext *) a0->mUnk_dc)->func_v16();
    v1 = 0;
    if (a0->mUnk_05 != 0) {
        if (a0->mUnk_05 == 0xca) {
            ((CCaptureCommandManage *) a0)->func_ov003_020d0c58();
        } else {
            ((CCaptureCommandManage *) a0)->func_v3(&a0->mUnk_04, 1);
            v1 = 1;
        }
    }
    if (v1 == 0 && a0->mUnk_dc->mUnk_2e != 0 && func_ov003_020d10e4((CCaptureCommandManage *) a0)) {
        func_ov003_020d0fd4((Unkov003_020d0fd4X *) a0);
        func_ov003_020d1038((CCaptureCommandManage *) a0);
    }
    func_ov003_020d1098((s32) a0);
}

s32 CCaptureContext::func_v16() {
    return mUnk_1c;
}
