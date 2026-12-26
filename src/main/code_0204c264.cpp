#include "main/code_0204b960.h"
#include "main/code_02016094.h"
#include "main/code_0204d88c.h"
#include "main/code_0204e55c.h"
#include "graphics_hardware_startup.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "os_reset.h"
#include "gx_inlines.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02016d6c.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "ov002/code_020d2f50.h"
#include "main/code_0205ea50.h"
#include "main/code_0204ccf0.h"
#include "main/code_02041f14.h"
#include "code_02069274.h"
#include "main/code_02044308.h"
#include "unk_virtuals.h"
#include "main/code_02019218.h"

s32 data_020a7cd4 = 254;
s32 data_020a7ce0 = 105;
s32 data_020a7cd0 = 174;
s32 data_020a7cd8 = 179;
s32 data_020a7cdc = 41;
s32 data_020a7ccc = 107;
s32 data_020a7ce4[3] = {0x12, 0x13, 0x14};
s32 data_020a7cf0[3] = {7, 8, 9};
s32 data_020a7cfc[3] = {0x10, 0x11, 0x12};
s32 data_020a7d28[4] = {4, 5, 6, 7};
s32 data_020a7d08[4] = {6, 7, 8, 9};
s32 data_020a7d18[4] = {0x1b, 0x1d, 0x1f, 0x21};
s32 data_020a7d38[4] = {0x15, 0x17, 0x18, 0x19};
s32 data_020a7d48[4] = {0x3b, 0x3e, 0x41, 0x44};
s32 data_020a7d58[4] = {0x1a, 0x1c, 0x1e, 0x20};
s32 data_020a7d68[4] = {0x27, 0x47, 0x4a, 0x4d};
s32 data_020a7d78[8] = {0x25, 0x26, 0, 1, 2, 3, 4, 5};
s32 data_020a7d98[9] = {0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x22};
s32 data_020a7dbc[4][4] = {{0, 1, 2, 3}, {4, 0xe, 0xa, 0xb}, {-1, 5, 0xd, 0xc}, {-1, -1, 6, 0xf}};

CCommuFieldUpperNormal data_020bcf84;

CCommuFieldUpperNormal::CCommuFieldUpperNormal() {
    mUnk_304 = 0;
    mUnk_29c = 0;
    mUnk_08 = 0;
}

CCommuFieldUpperNormal::~CCommuFieldUpperNormal() {
    if (mUnk_29c) {
        delete mUnk_29c;
        mUnk_29c = 0;
    }
}

void CCommuFieldUpperNormal::func_v4() {
    s32 i;
    s32 j;

    func_v1();
    for (i = 0; i < 4; i++) {
        mUnk_e0[i] = 0;
        mUnk_f0[i] = 0;
        mUnk_118[i] = -1;
        mUnk_128[i] = -1;
        for (j = 0; j < 6; j++) {
            mUnk_284[i][j] = 0xff;
        }
    }
    mUnk_f0[4] = 0;
    mUnk_144 = 0;
    mUnk_148 = 0;
    mUnk_149 = 0;
    mUnk_04 = data_020b99f8;
}

void CCommuFieldUpperNormal::func_v1() {
    u8 sp1c[32];
    struct Unk02009e6c sp0;

    GXS_SetGraphicsMode(0);
    ((s32(*)(...)) GX_SetBankForSubBG)(0x80);
    ((s32(*)(...)) GX_SetBankForSubOBJ)(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    ((s32(*)(...)) func_02009e34)(sp1c);
    ((s32(*)(...)) func_02009e64)(sp1c, 4);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_08 = 7;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 5);
    sp0.func_02009e6c_inline();
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 3;
    sp0.mUnk_08 = 12;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 6);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 14;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 7);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 15;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    GXS_SetVisiblePlane(0x1f);
    OS_WaitVBlankIntr();
    func_02009e60(sp1c);
}

void CCommuFieldUpperNormal::func_v11() {
    reg_G2S_DB_WIN0H = 0x6dfa;
    reg_G2S_DB_WIN0V = 0x2daa;
    reg_G2S_DB_WIN1H = 0x6500;
    reg_G2S_DB_WIN1V = 0x25b2;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x3f;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f00) | 0x3b00;
    reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x3b;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
}

static inline void func_0204c5f8_inline(struct Unk0204e640 *a) {
    if (a) {
        func_0204e5d4((struct Unk02016704 *) a);
        FreeObject(a);
    }
}

static inline void func_0204c5f8_inline2(struct Unk02016704 *a) {
    if (a) {
        func_0200ab6c((s32) a);
        FreeObject(a);
    }
}

static inline BOOL func_0204c5f8_inline3(struct Unk02016704 *a) {
    return a->mUnk_30 == 5;
}

s32 CCommuFieldUpperNormal::func_v5() {
    s32 b;
    struct Unk02016fb8X *d;
    struct Unk02016704 *e;
    UnkStruct_020422a4 *f;

    switch (mUnk_304) {
        case 0: {
            mUnk_30c = -1;
            mUnk_310 = -1;
            DC_StoreAll();
            s32 a = data_020aa0c8.mUnk_1c;
            data_020aa0c8.func_02000ff0(1);
            if (!mUnk_29c) {
                mUnk_29c = new UnkStruct_02016094();
            }
            if (mUnk_16c) {
                func_0204c5f8_inline(mUnk_16c);
                mUnk_16c = 0;
            }
            e = (struct Unk02016704 *) operator new(0x64);
            if (e) {
                e = func_0204e5d0(e);
            }
            mUnk_16c = (struct Unk0204e640 *) e;
            data_020aa0c8.func_02000ff0(a);
        }
        case 1: {
            s32 a = data_020aa0c8.mUnk_1c;
            data_020aa0c8.func_02000ff0(1);
            mUnk_128[4] = (s32) data_020aa770.func_0200910c(0x1000112);
            mUnk_304 = 2;
            data_020aa0c8.func_02000ff0(a);
        }
        case 2: {
            if (((Unk02009064 *) mUnk_128[4])->func_0200937c() == 0) {
                break;
            }
            mUnk_304 = 3;
            s32 a = data_020aa0c8.mUnk_1c;
            data_020aa0c8.func_02000ff0(1);
            mUnk_29c->func_0201620c(1, 0);
            mUnk_29c->func_02018354(1, 0x1357, 0x3800, 0x1c00, 7, 0, 0);
            data_020aa0c8.func_02000ff0(a);
            e = (struct Unk02016704 *) operator new(0x78);
            if (e) {
                e = func_0200ab40(e);
            }
            mUnk_180 = e;
            func_0200b0dc(mUnk_180->mUnk_1c, 0xac8);
        }
        case 3: {
            if (mUnk_29c->func_0201849c() == 0) {
                break;
            }
            s32 a = data_020aa0c8.mUnk_1c;
            data_020aa0c8.func_02000ff0(1);
            func_0204e5d8((struct Unk02016704 *) mUnk_16c, (struct Unk02016704 *) mUnk_29c,
                          (struct Unk01ff8050B **) mUnk_04);
            mUnk_304 = 4;
            if (mUnk_2f8) {
                delete mUnk_2f8;
                mUnk_2f8 = 0;
            }
            mUnk_2f8 = new CCommuFieldUpperMap();
            mUnk_2f8->func_v5(99, 35, 160, 144);
            data_020aa0c8.func_02000ff0(a);
        }
        case 4: {
            if (mUnk_2f8 && mUnk_2f8->func_v3(1, 2, 8) == 0) {
                break;
            }
            e = mUnk_180;
            if (!func_0204c5f8_inline3(e)) {
                break;
            }
            DC_FlushRange((void *) func_0200d3f4((struct CNCLRFile *) e->mUnk_1c),
                          func_0200d408((struct CNCLRFile *) e->mUnk_1c));
            MIi_CpuCopy16((void *) func_0200d3f4((struct CNCLRFile *) mUnk_180->mUnk_1c), mUnk_184, 0x100);
            func_0200abec((s32) mUnk_180);
            if (mUnk_180) {
                func_0204c5f8_inline2(mUnk_180);
                mUnk_180 = 0;
            }
            s32 a = data_020aa0c8.mUnk_1c;
            data_020aa0c8.func_02000ff0(1);
            s32 i;
            struct Unk02016fb8X *c = ((struct Unk02016704 *) mUnk_29c)->mUnk_22d0;
            mUnk_08 = (struct Unk0201a5f8 *) (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) c, 55);
            if (mUnk_04) {
                for (i = 0; i < 4; i++) {
                    if (i > 0) {
                        mUnk_0c[i] =
                            (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) c, data_020a7ce4[i - 1]);
                        mUnk_0c[i]->mUnk_04 = 0;
                    }
                    mUnk_170[i] = 0;
                    mUnk_1c[i] = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) c, data_020a7d78[i * 2]);
                    mUnk_2c[i] =
                        (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) c, data_020a7d78[i * 2 + 1]);
                    mUnk_1c[i]->mUnk_b4 = 2;
                    mUnk_2c[i]->mUnk_b4 = 2;
                    mUnk_29c->func_02016704(1, data_020a7d38[i], i, 0x1000115, -1, -1);
                    mUnk_3c[i] = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) c, data_020a7d08[i]);
                    mUnk_3c[i]->mUnk_b4 = 2;
                    mUnk_3c[i]->mUnk_04 = 0;
                    mUnk_15c[i] = -2;
                }
                for (i = 0; i < 9; i++) {
                    mUnk_3c[i + 4] = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) c, data_020a7d98[i]);
                    mUnk_3c[i + 4]->mUnk_b4 = 2;
                }
                for (i = 0; i < 3; i++) {
                    mUnk_29c->func_02016d6c(1, i + 43, 0);
                }
                for (s32 i = 0; i < 8; i++) {
                    d = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) c, i + 46);
                    d->mUnk_b4 = 2;
                    d->mUnk_04 = 0;
                }
                for (s32 i = 0; i < 4; i++) {
                    b = data_020a7d48[i];
                    for (s32 j = 0; j < 3; j++) {
                        mUnk_29c->func_02016dfc(1, b + j, 2);
                    }
                }
            }
            func_0204dbd0();
            mUnk_304 = 501;
            data_020aa0c8.func_02000ff0(a);
        }
        case 501: {
            s32 i;
            s32 a = data_020aa0c8.mUnk_1c;
            data_020aa0c8.func_02000ff0(1);
            if (func_0204dc60()) {
                f = mUnk_04;
                for (i = 0; i < 4; i++) {
                    if (f->vfunc_48(i) && (data_020b874c.mUnk_12c[i].mUnk_04 != 0 || i == f->vfunc_74())) {
                        func_0204dcd0(i);
                    }
                }
                mUnk_304 = 511;
            }
            data_020aa0c8.func_02000ff0(a);
            break;
        }
        case 511: {
            s32 a = data_020aa0c8.mUnk_1c;
            data_020aa0c8.func_02000ff0(1);
            if (func_0204da44()) {
                func_v11();
                mUnk_304 = 6;
                func_0204dfac();
                func_0204d550();
            }
            data_020aa0c8.func_02000ff0(a);
            break;
        }
        case 5: {
            s32 a = data_020aa0c8.mUnk_1c;
            data_020aa0c8.func_02000ff0(1);
            if (mUnk_2f8->func_v9() == 0) {
                break;
            }
            Unk020031ac *pos = data_ov002_021260e0->func_v11(-1)->func_v11();
            func_v12(pos->mUnk_00 >> 15, pos->mUnk_04 >> 15);
            mUnk_304 = 6;
            data_020aa0c8.func_02000ff0(a);
        }
        case 6:
            return 1;
    }
    return 0;
}

CFieldPlayer *CFieldContext::func_v11(s32 a1) {
    return mUnk_128;
}

void CCommuFieldUpperNormal::func_v6() {
    s32 v3;

    data_020aa770.func_020091b0(0x1000112);
    if (mUnk_2f8) {
        mUnk_2f8->func_v4();
    }
    if (mUnk_2f8) {
        delete mUnk_2f8;
        mUnk_2f8 = 0;
    }
    v3 = (s32) mUnk_16c;
    if (v3 != 0) {
        if (v3 != 0) {
            func_0204e5d4((struct Unk02016704 *) v3);
            FreeObject((void *) v3);
        }
        mUnk_16c = 0;
    }
    mUnk_304 = 0;
    mUnk_29c->func_02017d5c();
}

s32 CCommuFieldUpperNormal::func_v7() {
    struct Unk020b8878 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = &data_020b874c.mUnk_12c[mUnk_04->vfunc_74()];
    v3 = v1->mUnk_218 << 0xc;
    v2 = v1->mUnk_216 << 0xc;
    v4 = func_0204df20();
    func_0204df14((v2 >> 0xc) / v4, (v3 >> 0xc) / v4, v4);
    v5 = data_020aa0c8.mUnk_1c;
    data_020aa0c8.func_02000ff0(1);
    mUnk_29c->func_02017f4c(0x1000);
    data_020aa0c8.func_02000ff0(v5);
    if (mUnk_2f8 != 0) {
        func_020411ac();
    }
    ::func_0204d668((s32) this, (struct Unk0204d668Y **) mUnk_04);
    ::func_0204e2d8(this, mUnk_04);
    func_0204e45c(mUnk_04);
    if (mUnk_16c != 0) {
        func_0204e620((struct Unk0204e9e8Y *) mUnk_16c);
    }
    func_0204da00();
    v5 = data_020aa0c8.mUnk_1c;
    data_020aa0c8.func_02000ff0(1);
    ::func_0204cf2c(this);
    data_020aa0c8.func_02000ff0(v5);
    return -2;
}

void CCommuFieldUpperNormal::func_v8() {
    s32 v1;
    CCommuFieldUpperMap *v2;

    v1 = data_020aa0c8.mUnk_1c;
    data_020aa0c8.func_02000ff0(1);
    func_020182e8((u8 *) mUnk_29c);
    data_020aa0c8.func_02000ff0(v1);
    v2 = mUnk_2f8;
    if (!v2) {
        return;
    }
    v2->func_v7(mUnk_2fc, mUnk_300);
    func_020411b4((struct Unk01ff8050B **) mUnk_2f8);
}

void CCommuFieldUpperNormal::func_v9() {}

void CCommuFieldUpperNormal::func_v10() {
    struct Unk0204e640 *v1;
    struct Unk020418ac *v2;

    v1 = mUnk_16c;
    if (v1 != 0) {
        func_0204e640(v1);
    }
    v2 = (struct Unk020418ac *) mUnk_2f8;
    if (v2 == 0) {
        return;
    }
    func_020411b8(v2);
}

s32 func_0204dfac(...);
s32 func_0204da44(...);

s32 func_0204da44(...);

s32 func_0204cf2c(CCommuFieldUpperNormal *a0) {
    UnkStruct_020422a4 *v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_04;
    v1->vfunc_74();
    a0->func_0204dfac();
    v1->vfunc_44();
    for (v2 = 0; v2 < 4; v2++) {
        v3 = a0->func_0204e0f8(v2);
        if (v3 != -1) {
            func_0204dcd0(a0, v3);
        }
    }
    if (a0->mUnk_148 != 0) {
        a0->func_0204da44();
    }
    func_0204d550((struct Unk0204d550W *) a0);
    return 0;
}

typedef s32 (*FN)(...);

// non-matching: regs, order
void func_0204cfb8(s32 a0, s32 a1, s32 a2) {
    CCommuFieldUpperNormal *v1 = (CCommuFieldUpperNormal *) a0;
    s32 v2;
    struct Unk0201a6e0 *v3 = *(struct Unk0201a6e0 **) ((u8 *) v1->mUnk_29c + 0x22d0);
    if (v3 == 0) {
        return;
    }
    if (a2 < 0) {
        if (a1 > 0) {
            v1->mUnk_29c->func_02016878(1, data_020a7d38[a1], 0);
            func_0201a6e0(v3, data_020a7cf0[a1 - 1]);
            s32 v4 = data_020a7d48[a1];
            for (s32 i = 0; i < 3; i++) {
                v1->mUnk_29c->func_02016d6c(1, v4 + i, 0);
            }
            v4 = data_020a7d68[a1];
            for (s32 j = 0; j < 3; j++) {
                v1->mUnk_29c->func_02016d6c(1, v4 + j, 0);
            }
            return;
        }
    } else if (a1 > 0) {
        func_0201a6e0(v3, data_020a7cfc[a1 - 1]);
        v1->func_0204e110(a2, data_020a7d68[a1], 0x1e);
    } else {
        v1->func_0204e110(a2, 0x27, 0xf);
    }
    v1->func_0204e1cc(a2, data_020a7d48[a1]);
    s32 v5 = v1->mUnk_04->vfunc_74();
    s32 v6 = -1;
    v2 = -1;
    switch (a1) {
        case 0:
            v6 = v5;
            v2 = v5;
            break;
        case 1:
        case 2:
        case 3:
            v2 = a2;
            v6 = a2 + a1 * 4;
            break;
    }
    if (v6 >= 0) {
        s32 v7 = data_020a7dbc[0][v6];
        if (v7 >= 0) {
            func_0201a6e0(v3, v7);
        }
    }
    if (a1 > 0 && v2 >= 0) {
        struct Unk020b8878 *v8 = &data_020b874c.mUnk_12c[(u8) a2];
        *(s32 *) ((u8 *) v1->mUnk_0c[a1] + 0xb0) = v2;
        s32 v9 = v8->mUnk_0a;
        if (v9 != v1->mUnk_170[a1]) {
            v1->mUnk_170[a1] = v9;
            s32 v10 = (v2 + 2) << 5;
            NNS_GfdRegisterNewVramTransferTask(0x1e, v10, v1->mUnk_184 + ((v9 == 0 ? v2 : v2 + 4) << 5), 0x20);
        }
    }
    if (v2 < 0) {
        return;
    }
    s32 v11;
    switch (data_020bd32c.func_0205eb40()) {
        case 1:
            v11 = 0;
            break;
        default:
            v11 = 0;
            break;
    }
    s32 v12 = 3;
    if (a1 == 0) {
        v12 = 2;
    }
    UnkStruct_020422a4 *v13 = v1->mUnk_04;
    v1->mUnk_29c->func_02016878(1, data_020a7d38[a1], 0);
    char *v14 = a1 == 0 ? v13->func_02044630() : v13->func_020445fc(v2);
    v1->mUnk_29c->func_02016750(1, data_020a7d38[a1], v14, v11, v12, 0xb, 0, 0);
}

static inline s32 data_020b974c_isFlag178() {
    if (data_020b874c.mUnk_1178 != 0) {
        return 1;
    }
    return 0;
}
void CCommuFieldUpperNormal::func_v0(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5) {
    UnkStruct_020422a4 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = mUnk_04;
    if (mUnk_2f8 == 0 || !v1) {
        return;
    }
    if (((struct Unk0204d278B *) mUnk_29c)->mUnk_22d0 == 0) {
        return;
    }
    v1->vfunc_74();
    v2 = func_0204df20();
    v3 = a4 / v2;
    v4 = a5 / v2;
    if (a2 >= 0) {
        func_0204d45c((struct Unk0204d45cY *) this, a1, data_020b874c.mUnk_12c[a2].mUnk_21a.mUnk_00 & 0x7f, a2,
                      data_020b874c_inline3(a2)->mUnk_04[0] / v2, data_020b874c_inline3(a2)->mUnk_04[1] / v2, v3, v4,
                      a3, v1);
        if (a1 > 0) {
            v6 = data_020b874c.mUnk_12c[a2].mUnk_21a.mUnk_00;
            v8 = v6 & 0x7f;
            if (data_020b974c_isFlag178()) {
                v8 = 0;
            }
            if (v1->func_02043d20(((u8) a2)) == 2) {
                v8 = 4;
            }
            func_0204d800(a1, v8, data_020b874c_inline2(a2 & 0xff)->mUnk_0a);
            (this)->func_0204d88c(a1, data_020b874c_inline4(a2)[0], data_020b874c_inline4(a2)[1]);
            return;
        }
        (this)->func_0204d88c(a1, data_020b874c_inline4(a2)[0], data_020b874c_inline4(a2)[1]);
        return;
    }
    if (a1 <= 0) {
        return;
    }
    mUnk_0c[a1]->mUnk_04 = 0;
    mUnk_1c[a1]->mUnk_04 = 0;
    mUnk_2c[a1]->mUnk_04 = 0;
}

struct Unk0204d45cY {
    /* 00 */ s32 pad_00[15];
    /* 3c */ Unk02016fb8X *mUnk_3c[1];
};

static inline u8 func_0204d45c_inline(s32 a0) {
    return data_020b874c_inline3(a0)->mUnk_01 & 0xf;
}

void func_0204d45c(struct Unk0204d45cY *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, void *a9) {
    s32 v1;
    s32 v2;
    s32 v3;
    Unk02016fb8X *v4;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = a0->mUnk_3c[a3];
    if (a8 == func_0204d45c_inline(a3)) {
        v1 = data_020a7cd8 + (a4 - a6) - 8;
        v2 = data_020a7ccc + (a5 - a7) - 8;
        v3 = 1;
    }
    if (v3 == 0 || v1 <= data_020a7ce0 - 4 || v1 >= data_020a7cd4 + 4 || v2 <= data_020a7cdc - 4 ||
        v2 >= data_020a7cd0 + 4) {
        v4->mUnk_04 = 0;
        return;
    }
    v4->mUnk_04 = 1;
    v4->mUnk_14 = v1;
    if (a2 == 4) {
        a3 += 4;
    }
    v4->mUnk_18 = v2;
    func_0201a96c(v4, a3);
}

struct Unk0204d668Y {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unk0204d550X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

struct Unk0204d550W {
    /* 000 */ FN *mUnk_00;
    /* 004 */ struct Unk0204d668Y **mUnk_04;
    /* 008 */ s32 pad_08[13];
    /* 03c */ struct Unk0204d550X *mUnk_3c[67];
    /* 148 */ u8 mUnk_148;
    /* 149 */ u8 pad_149[0x13];
    /* 15c */ s32 mUnk_15c[1];
};

void func_0204d550(struct Unk0204d550W *a0) {
    struct Unk0204d668Y **v1;
    s32 v2;
    struct Unk020b8878 *v3;
    s32 v6;
    s32 v4;
    s32 v5;
    s32 v7;
    struct Unk0204d550X *v9;
    s32 v10;

    v1 = a0->mUnk_04;
    v2 = ((UnkStruct_020422a4 *) v1)->vfunc_74();
    v3 = data_020b874c_inline2(v2);
    v4 = v3->mUnk_216;
    v5 = v3->mUnk_218;
    v6 = data_020b874c_inline3(v2)->mUnk_01 & 0xf;
    v7 = 0;
    do {
        v9 = a0->mUnk_3c[v7];
        v7++;
        v9->mUnk_04 = 0;
    } while (v7 < 4);
    for (s32 v8 = 0; v8 < 4; v8++) {
        v10 = ((CCommuFieldUpperNormal *) a0)->func_0204e0f8(v8);
        if (a0->mUnk_148 == 0) {
            if (v10 != a0->mUnk_15c[v8]) {
                ((CCommuFieldUpperNormal *) a0)->func_0204d638(v8, v10, v6, v4, v5);
            }
            ((UnkVirtuals *) a0)->func_v0(v8, v10, v6, v4, v5);
        }
    }
}

void CCommuFieldUpperNormal::func_0204d638(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_0204cfb8(a1, a2);
    func_0204daa0(a1, a2);
    mUnk_15c[a1] = a2;
}

struct Unk0204d668E {
    s16 x;
    s16 y;
    s16 type;
};

struct Unk0204d668C {
    /* 00 */ u8 pad_00[0x4c];
    /* 4c */ Unk02016fb8X *mUnk_4c[9];
    /* 70 */ struct Unk0204d668E mUnk_70[17];
    /* d8 */ s32 mUnk_d8;
};

static inline s32 func_0204d668_inline0(Unk020b8878 *a0) {
    return a0->mUnk_218 << 0xc;
}

static inline s32 func_0204d668_inline1(struct Unk0204d668C *a0) {
    return a0->mUnk_d8;
}

void func_0204d668(s32 a0, struct Unk0204d668Y **a1) {
    Unk020b8878 *v1 = &data_020b874c.mUnk_12c[((UnkStruct_020422a4 *) a1)->vfunc_74()];
    s32 v2 = func_0204d668_inline0(v1);
    s32 v3 = v1->mUnk_216 << 0xc;
    s32 v4 = ((CCommuFieldUpperNormal *) a0)->func_0204df20();
    s32 v5 = (v3 >> 0xc) / v4;
    s32 v7 = (v2 >> 0xc) / v4;
    s32 n = func_0204d668_inline1((struct Unk0204d668C *) a0);
    s32 i;
    for (i = 0; i < n; i++) {
        s32 x = data_020a7cd8 + (((struct Unk0204d668C *) a0)->mUnk_70[i].x / v4 - v5) - 4;
        s32 y = data_020a7ccc + (((struct Unk0204d668C *) a0)->mUnk_70[i].y / v4 - v7) - 4;
        if (!(x > data_020a7ce0 - 4 && x < data_020a7cd4 && y > data_020a7cdc - 4 && y < data_020a7cd0)) {
            ((Unk02016fb8X **) ((u8 *) a0 + 0x4c))[i]->mUnk_04 = 0;
        } else {
            ((Unk02016fb8X **) ((u8 *) a0 + 0x4c))[i]->mUnk_04 = 1;
            Unk02016fb8X *p = ((Unk02016fb8X **) ((u8 *) a0 + 0x4c))[i];
            p->mUnk_14 = x;
            p->mUnk_18 = y;
            s32 v6 = 8;
            switch (((struct Unk0204d668C *) a0)->mUnk_70[i].type) {
                case 1:
                case 3:
                    v6 = 9;
                    break;
                case 2:
                    v6 = 0x29;
                    break;
            }
            func_0201a96c(((Unk02016fb8X **) ((u8 *) a0 + 0x4c))[i], v6);
        }
    }
    for (; i < 9; i++) {
        ((Unk02016fb8X **) ((u8 *) a0 + 0x4c))[i]->mUnk_04 = 0;
    }
}

void CCommuFieldUpperNormal::func_0204d800(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unk02016fb8X *v2;

    v1 = -1;
    switch (a2) {
        case 4:
            v1 = 4;
            break;
        case 0:
        case 5:
            v1 = 0;
            break;
        case 1:
        case 3:
        case 0xa:
            v1 = 2;
            break;
    }
    if (v1 < 0) {
        return;
    }
    v2 = mUnk_0c[a1];
    if (a3 != 0) {
        v1++;
    }
    func_0201a96c(v2, v1);
    mUnk_0c[a1]->mUnk_04 = 1;
}

void CCommuFieldUpperNormal::func_0204d88c(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk02016fb8X *v5;
    s32 v6;
    struct Unk02016fb8X *v7;
    s32 v8;
    struct Unk02016fb8X *v9;
    s32 v10;

    if (a2 > 0) {
        v1 = a2 << 0xc;
        v2 = a3 << 0xc;
        v3 = (s32) ((((s64) v1 << 0xc) / (s64) v2));
        v4 = (s32) ((((s64) v3 * 0x38000) + 0x800) >> 12);
        if (v3 <= 0x333) {
            mUnk_2c[a1]->mUnk_04 = 0;
            func_0201a96c(mUnk_1c[a1], 0xd);
        } else if (v3 <= 0x666) {
            mUnk_2c[a1]->mUnk_04 = 0;
            func_0201a96c(mUnk_1c[a1], 0xc);
        } else if (v4 <= 0x18000) {
            mUnk_2c[a1]->mUnk_04 = 0;
            func_0201a96c(mUnk_1c[a1], 0xb);
        } else {
            func_0201a96c(mUnk_1c[a1], 0xb);
            mUnk_2c[a1]->mUnk_04 = 1;
        }
        mUnk_1c[a1]->mUnk_04 = 1;
        if (v4 < 0x18000) {
            mUnk_2c[a1]->mUnk_04 = 0;
            v5 = mUnk_1c[a1];
            v6 = v5->mUnk_18;
            v5->mUnk_14 = (v4 >> 0xc) + 0x10;
            v5->mUnk_18 = v6;
            return;
        }
        v7 = mUnk_2c[a1];
        v8 = v7->mUnk_18;
        v7->mUnk_14 = v4 + 0x10000 >> 0xc;
        v7->mUnk_18 = v8;
        v9 = mUnk_1c[a1];
        v10 = v9->mUnk_18;
        v9->mUnk_14 = 0x28;
        v9->mUnk_18 = v10;
        return;
    }
    mUnk_1c[a1]->mUnk_04 = 0;
    mUnk_2c[a1]->mUnk_04 = 0;
}

void CCommuFieldUpperNormal::func_0204da00() {
    if (data_020b874c.mUnk_1028 == 0) {
        mUnk_08->mUnk_04 = 0;
        return;
    }
    if (!mUnk_08) {
        return;
    }
    func_0201a96c((struct Unk02016fb8X *) mUnk_08, func_02042298());
}

s32 CCommuFieldUpperNormal::func_0204da44() {
    UnkStruct_020422a4 *v1;

    if (mUnk_148 == 0) {
        return 1;
    }
    if (func_0201973c((struct Unk0201973c *) mUnk_29c) == 0) {
        return 0;
    }
    mUnk_149 = mUnk_149 | mUnk_148;
    mUnk_148 = 0;
    v1 = mUnk_04;
    mUnk_144 = v1->vfunc_44();
    return 1;
}

struct Unk0204cfb8C {
    /* 00 */ u8 pad_00[0x20];
};

struct Unk0204cfb8 {
    /* 000 */ u8 mUnk_00[0x4];
    /* 004 */ struct Unk0204cfb8E **mUnk_04;
    /* 008 */ u8 pad_08[0xd8];
    /* 0e0 */ s32 mUnk_e0[4];
    /* 0f0 */ s32 mUnk_f0[22];
    /* 148 */ u8 pad_148[0x1];
    /* 149 */ u8 mUnk_149;
    /* 14a */ u8 pad_14a[0x12];
    /* 15c */ s32 mUnk_15c[10];
    /* 184 */ struct Unk0204cfb8C mUnk_184[8];
    /* 284 */ u8 pad_284[0x18];
    /* 29c */ UnkStruct_02016094 *mUnk_29c;
};

void func_0204daa0(struct Unk0204cfb8 *a0, s32 a1, s32 a2) {
    UnkStruct_02016094 *v1;
    s32 v2;
    s32 v3;
    s32 v4 = data_020a7d28[a1];

    v1 = a0->mUnk_29c;
    if (a2 < 0) {
        v1->func_02016fb8(1, data_020a7d58[a1], 0);
        a0->mUnk_29c->func_02016fb8(1, data_020a7d18[a1], 0);
        func_020176a4((struct Unk020176a4Y *) a0->mUnk_29c, 1, data_020a7d58[a1]);
        func_020176a4((struct Unk020176a4Y *) a0->mUnk_29c, 1, data_020a7d18[a1]);
        return;
    }
    v2 = a0->mUnk_e0[a2];
    if (v2 != 0) {
        v1->func_02016f68(1, data_020a7d58[a1], (void *) v2, 0);
        a0->mUnk_29c->func_02016fb8(1, data_020a7d58[a1], 1);
        a0->mUnk_149 = a0->mUnk_149 | (1 << a2);
    }
    v3 = a0->mUnk_f0[a2];
    if (v3 == 0) {
        return;
    }
    a0->mUnk_29c->func_02016f68(1, data_020a7d18[a1], (void *) v3, 0);
    a0->mUnk_29c->func_02016fb8(1, data_020a7d18[a1], 1);
    a0->mUnk_149 = a0->mUnk_149 | (1 << a2);
}

void CCommuFieldUpperNormal::func_0204dbd0() {
    s32 v1;

    v1 = ((struct Unkov002_02117438 *) data_020bd37c.func_0205f25c(
              data_020bcf34.func_0204b8b8(data_020b874c.mUnk_20)->mUnk_08))
             ->mUnk_3c
         << 2;
    mUnk_f0[4] =
        func_02019348((struct Unk0201973c *) mUnk_29c, 1, 0, v1 + 0xe7a, v1 + 0xe79, v1 + 0xe7b, v1 + 0xe7c, 0x1d1);
}

s32 CCommuFieldUpperNormal::func_0204dc60() {
    if (func_0201973c((struct Unk0201973c *) mUnk_29c) == 0) {
        return 0;
    }
    mUnk_29c->func_02016f68(1, 0x3a, mUnk_f0[4], 0);
    mUnk_29c->func_02016fb8(1, 0x3a, 1);
    mUnk_f0[5] = (void *) func_02017120((struct Unk02016c84Y *) mUnk_29c, 1, 0x3a);
    return 1;
}

struct Unk020b8878_6 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s16 mUnk_08;
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x205];
    /* 210 */ s32 mUnk_210;
    /* 214 */ u8 pad_214[0x2];
    /* 216 */ u16 mUnk_216;
    /* 218 */ u16 mUnk_218;
    /* 21a */ u8 pad_21a[0xa];
};

void func_0204dcd0(CCommuFieldUpperNormal *a0, s32 a1) {
    s32 v1;
    UnkStruct_020422a4 *v3;
    UnkStruct_0200ab40 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov002_02117438 *v11;
    s32 v12;
    UnkStruct_0200ab40 *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;

    v1 = 1;
    s32 v2 = v1 << a1;
    if ((v2 & a0->mUnk_148) == 0) {
        v1 = 0;
    }
    v3 = a0->mUnk_04;
    if (v1 != 0) {
        return;
    }
    struct Unk020b8878_6 *v4 = (Unk020b8878_6 *) (&data_020b874c.mUnk_12c[a1]);
    s32 v5 = v3->func_020443e8(v4->mUnk_08);
    if (v5 != a0->mUnk_128[a1]) {
        a0->mUnk_148 = a0->mUnk_148 | v2;
        v6 = (UnkStruct_0200ab40 *) (a0->mUnk_f0[a1]);
        v7 = (v5 << 2) + 0x4a;
        v8 = (v5 << 2) + 0xe49;
        v9 = (v5 << 2) + 0xe4b;
        v10 = (v5 << 2) + 0xe4c;
        if (v6) {
            func_0200abb8((s32) v6);
        }
        a0->mUnk_f0[a1] =
            func_02019348((struct Unk0201973c *) a0->mUnk_29c, 1, (a1 << 2) + 1, v7 + 0xe00, v8, v9, v10, 0x172);
        a0->mUnk_128[a1] = v5;
    }
    v11 = (struct Unkov002_02117438 *) data_020bd37c.func_0205f25c((u16) v4->mUnk_08);
    if (!v11) {
        return;
    }
    v12 = v11->mUnk_3c;
    if (v12 == a0->mUnk_118[a1]) {
        return;
    }
    a0->mUnk_148 = a0->mUnk_148 | v2;
    v13 = (UnkStruct_0200ab40 *) (a0->mUnk_e0[a1]);
    v14 = (v12 << 2) + 0x7a;
    v15 = (v12 << 2) + 0xe79;
    v16 = (v12 << 2) + 0xe7b;
    v17 = (v12 << 2) + 0xe7c;
    v18 = (a1 + 9 << 4) + 0x101;
    if (v13) {
        func_0200abb8((s32) v13);
    }
    a0->mUnk_e0[a1] =
        func_02019348((struct Unk0201973c *) a0->mUnk_29c, 1, (a1 << 2) + 2, v14 + 0xe00, v15, v16, v17, v18);
    a0->mUnk_118[a1] = v12;
}

void CCommuFieldUpperNormal::func_0204de5c(s32 a1) {
    CCommuFieldUpperMap *v1;

    if (a1 < 0) {
        a1 = data_ov002_021260e0->mUnk_1f34;
    }
    func_v13(a1);
    mUnk_128[5] = 0;
    v1 = mUnk_2f8;
    v1->func_v9();
}

void CCommuFieldUpperNormal::func_v13(s32 a1) {
    CCommuFieldUpperMap *v1;

    v1 = mUnk_2f8;
    if (!v1) {
        return;
    }
    v1->func_v8(a1);
}

s32 func_0204decc(struct Unk01ff8050B **a0) {
    return (*a0)->mUnk_14(a0);
}

void CCommuFieldUpperNormal::func_v12(s32 a1, s32 a2) {
    CCommuFieldUpperMap *v1;

    mUnk_2fc = a1;
    mUnk_300 = a2;
    v1 = mUnk_2f8;
    if (!v1) {
        return;
    }
    v1->func_v6(mUnk_2fc, mUnk_300);
}

void CCommuFieldUpperNormal::func_0204df14(s32 a1, s32 a2, s32 a3) {
    mUnk_2fc = a1;
    mUnk_300 = a2;
}

s32 CCommuFieldUpperNormal::func_0204df20() {
    return 8;
}

void CCommuFieldUpperNormal::func_0204df28() {
    s32 v3;

    for (s32 v1 = 0; v1 < 9; v1++) {
        mUnk_70[v1].mUnk_00 = 0;
        mUnk_70[v1].mUnk_02 = 0;
        mUnk_70[v1].mUnk_04 = -1;
    }
    mUnk_d8 = 0;
    for (v3 = 0; v3 < 8; v3++) {
        mUnk_a6[v3].mUnk_00 = 0;
        mUnk_a6[v3].mUnk_02 = 0;
        mUnk_a6[v3].mUnk_04 = -1;
        mUnk_29c->func_02016d6c(1, v3 + 0x2e, 0);
    }
    mUnk_dc = 0;
}

static inline s32 func_0204dfac_inline(u8 a0, s32 a1) {
    return (a0 & (1 << a1)) ? 1 : 0;
}

void CCommuFieldUpperNormal::func_0204dfac() {
    s32 v2;
    s32 v3;
    s32 j;
    s32 v4;
    UnkStruct_020422a4 *v1;
    s32 i;

    v1 = mUnk_04;
    switch (data_020b874c.mUnk_1178) {
        case 2:
        case 3:
            return;
    }
    v2 = v1->vfunc_74();
    mUnk_14c[0] = v2;
    v3 = v1->func_02043d20(v2 & 0xff);
    for (j = 1; j < 4; j++) {
        v4 = 1;
        for (i = 0; i < 4; i++) {
            if (i == v2) {
                continue;
            }
            if (v1->vfunc_48(i) == 0) {
                continue;
            }
            if (func_0204dfac_inline(mUnk_148, i)) {
                continue;
            }
            switch (v1->func_02043d20(i & 0xff)) {
                case 4:
                    if (data_020b874c.mUnk_12c[i].mUnk_04 == 0) {
                        continue;
                    }
                case 1:
                case 2:
                case 3:
                case 7:
                    break;
                default:
                    switch (v3) {
                        case 1:
                        case 2:
                        case 3:
                        case 7:
                            break;
                        default:
                            continue;
                    }
                    break;
            }
            if (v4 == j) {
                break;
            }
            v4++;
        }
        mUnk_14c[j] = i < 4 ? i : -1;
    }
}

s32 CCommuFieldUpperNormal::func_0204e0f8(s32 a1) {
    return mUnk_14c[a1 % 4];
}

void CCommuFieldUpperNormal::func_0204e110(s32 a1, s32 a2, s32 a3) {
    s32 v1;

    mUnk_29c->func_02016d6c(1, a2, 1);
    v1 = data_020b874c.mUnk_10a0[a1].mUnk_02;
    if (v1 > 0x63) {
        v1 = 0x63;
    }
    mUnk_29c->func_02016c84(1, a2 + 1, v1 / 0xa + a3);
    mUnk_29c->func_02016d6c(1, a2 + 1, 1);
    mUnk_29c->func_02016c84(1, a2 + 2, v1 % 0xa + a3);
    mUnk_29c->func_02016d6c(1, a2 + 2, 1);
}

void CCommuFieldUpperNormal::func_0204e1cc(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020445a8((void *) mUnk_04, a1);
    v2 = func_020445c4((void *) mUnk_04, a1);
    v3 = func_020445e0((void *) mUnk_04, a1);
    v4 = (func_0201a5f8((struct Unk0201a5f8Y *) ((struct Unk02016704 *) mUnk_29c)->mUnk_22d0, a2))->mUnk_24;
    mUnk_29c->func_0201734c(1, a2, v4 + (v1 << 1), mUnk_29c->func_020174a8(1, a2));
    mUnk_29c->func_02016d6c(1, a2, 1);
    mUnk_29c->func_0201734c(1, a2 + 1, v4 + (v2 << 1), mUnk_29c->func_020174a8(1, a2 + 1));
    mUnk_29c->func_02016d6c(1, a2 + 1, 1);
    mUnk_29c->func_0201734c(1, a2 + 2, v4 + (v3 << 1), mUnk_29c->func_020174a8(1, a2 + 2));
    mUnk_29c->func_02016d6c(1, a2 + 2, 1);
}

void func_0204e2d8(CCommuFieldUpperNormal *a0, UnkStruct_020422a4 *a1) {
    Unk020b8878 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = &data_020b874c.mUnk_12c[a1->vfunc_74()];
    s32 v2 = v1->mUnk_218 * 0x1000;
    v3 = v1->mUnk_216 * 0x1000;
    v4 = a0->func_0204df20();
    v5 = (v3 >> 0xc) / v4;
    v6 = (v2 >> 0xc) / v4;
    v7 = 0;
    if (a0->mUnk_dc <= 0) {
        return;
    }
    do {
        v9 = a0->mUnk_a6[v7].mUnk_04;
        if (v9 == 0x1000 || ((UnkStruct_020422a4 *) ((s32) a1))->func_02043e98(v9) != 0) {
            v10 = data_020a7cd8 + ((s16) a0->mUnk_a6[v7].mUnk_00 / v4 - v5) - 4;
            v11 = data_020a7ccc + ((s16) a0->mUnk_a6[v7].mUnk_02 / v4 - v6) - 4;
            if (!(v10 > data_020a7ce0 - 4 && v10 < data_020a7cd4 && v11 > data_020a7cdc - 4 && v11 < data_020a7cd0)) {
                a0->mUnk_29c->func_02016d6c(1, v7 + 0x2e, 0);
            } else {
                a0->mUnk_29c->func_02016d6c(1, v7 + 0x2e, 1);
                a0->mUnk_29c->func_0201734c(1, v7 + 0x2e, v10, v11);
            }
        }
        v7++;
    } while (v7 < a0->mUnk_dc);
}

void CCommuFieldUpperNormal::func_0204e45c(UnkStruct_020422a4 *a1) {
    s32 v1;
    s32 v2;
    s32 i;

    for (i = 0; i < 3; i++) {
        mUnk_29c->func_02016d6c(1, i + 0x2b, 0);
    }
    v1 = a1->vfunc_74();
    if ((data_020b874c.mUnk_12c[v1].mUnk_21a.mUnk_00 & 0x7f) != 4) {
        return;
    }
    v2 = a1->func_020448dc(v1);
    if (v2 < 0) {
        return;
    }
    for (i = 1; i < 4; i++) {
        if (v2 == a1->func_020448dc(func_0204e0f8(i))) {
            mUnk_29c->func_02016d6c(1, i + 0x2a, 1);
        }
    }
}
