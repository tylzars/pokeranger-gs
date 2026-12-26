#include "ov003/code_020feb94.h"
#include "main/code_02047974.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02043bdc.h"
#include "main/code_02046f1c.h"
#include "main/code_0204ac88.h"
#include "main/code_0204b960.h"
#include "main/code_0204d88c.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020e3fb4.h"
#include "main/code_02041f14.h"
#include "ov003/code_020da4c8.h"
#include "ov002/code_0210e584.h"
#include "ov003/code_020fe0e8.h"
#include "code_02079c48.h"
#include "code_02094ec4.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0210f240.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020dca10.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073f6c.h"
#include "code_02073ec4.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0201c47c.h"
#include "unk_virtuals.h"
#include "gx_inlines.h"
#include "ov002/code_020e2f54.h"

struct Unkov003_0211de04 data_ov003_0211de04;

char data_ov003_0211c778[] = "TERM_END!\n";

struct Unkov003_020ff4b8Y;

u8 data_ov003_0212282c[28];
s32 _Znwm(...);

void CCommuCaptureContext::Init(s32 a1) {
    CCommuCaptureContext *a0 = (CCommuCaptureContext *) this;
    UnkStruct_020422a4 *v1;
    struct Unkov002_0210d3ecD *v2;
    UnkStruct_020422a4 *v3;
    s32 v4;
    s32 v5;
    UnkStruct_020422a4 *v8;
    CActorManage *v9;
    s32 v10;

    a0->mUnk_50 = a1;
    a0->mUnk_210 = 0;
    a0->mUnk_c8 = 0;
    a0->mUnk_22c = 0x69780;
    data_020aa0c8.func_02001068();
    a0->func_v10();
    a0->mUnk_220 = 0;
    a0->mUnk_224 = 0;
    a0->mUnk_21c = 0;
    a0->mUnk_214 = 0;
    data_020b617c.func_02021e1c();
    a0->mUnk_208 = (struct Unkov003_020fefb4B *) data_ov003_0212282c;
    a0->func_ov003_020d1d38();
    v1 = (UnkStruct_020422a4 *) func_ov003_020ffa44((struct Unkov003_020d2284 *) a0);
    v2 = (struct Unkov002_0210d3ecD *) data_020bd31c->mUnk_2218;
    if (v2 && ((CCaptureContext *) a0)->func_ov003_020d40fc() == 0) {
        v2->mUnk_520 = 1;
        v2->mUnk_51c = v1->mUnk_fc.mUnk_08;
        v2->mUnk_51d = v1->vfunc_74();
        v2->mUnk_521 = v1->mUnk_fc.mUnk_03;
    }
    if (((CCaptureContext *) a0)->func_ov003_020d40fc() != 0) {
        data_020b874c.mUnk_f90 = 1;
    }
    v3 = (UnkStruct_020422a4 *) func_ov003_020ffa44((struct Unkov003_020d2284 *) a0);
    v4 = v3->vfunc_74();
    func_ov003_020ffa44((struct Unkov003_020d2284 *) a0);
    v5 = func_ov003_020d2ea8(v4);
    switch (v5) {
        case 6:
            ((CCaptureContext *) a0)->func_ov003_020d2284();
            a0->func_v20();
            v4 = ((UnkStruct_020422a4 *) func_ov003_020ffa44((struct Unkov003_020d2284 *) a0))->vfunc_74();
            v8 = (UnkStruct_020422a4 *) func_ov003_020ffa44((struct Unkov003_020d2284 *) a0);
            a0->func_ov003_020d36c0(v4, v8->vfunc_74());
            break;
        case 11:
            break;
    }
    func_02041f14((s32) ((u8 *) &data_020b7c78), (s32) 0);
    func_0200e4f0((struct Unk0200e724Z *) ((u8 *) &data_ov003_0211e4dc), 0x80);
    func_0200e4f0((struct Unk0200e724Z *) &data_ov003_0211e4a4, 0x40);
    func_0200e4f0((struct Unk0200e724Z *) &data_ov003_0211e46c, 0x80);
    v9 = (CActorManage *) data_ov003_0211e22c;
    v9->func_v3(1);
    switch (v5) {
        case 6:
            a0->func_v11();
            break;
        case 11:
            break;
    }
    a0->mUnk_204 = new CCommuIcon;
    func_0204baec((struct Unk0204baecZ *) a0->mUnk_204, (s32) ((u8 *) &data_ov003_0211e4dc));
    ((CCommuIcon *) a0->mUnk_204)->func_0204bbf4();
    ((CCommuIcon *) a0->mUnk_204)->func_0204bb5c();
    a0->mUnk_21c = 1;
    a0->mUnk_20 = 1;
}

struct Unk020b7c7c_2 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200bb78 *mUnk_1c;
    /* 20 */ struct Unk02041b64 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ struct Unk020a1e78 *mUnk_38;
    /* 3c */ u8 pad_3c[0x14];
    /* 50 */ s32 mUnk_50;
};

struct Unk020b7b38_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ u8 mUnk_0c[0x14];
    /* 020 */ s32 mUnk_20;
    /* 024 */ struct Unk0200bb78B *mUnk_24;
    /* 028 */ struct Unk020b7c7c_2 mUnk_28;
    /* 07c */ u8 pad_7c[0x28];
    /* 0a4 */ u8 mUnk_a4[0x80];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s16 mUnk_12c;
    /* 12e */ u8 mUnk_12e;
    /* 12f */ u8 mUnk_12f;
    /* 130 */ u8 mUnk_130;
    /* 131 */ u8 pad_131[0x1];
    /* 132 */ u16 mUnk_132;
};

struct Unkov003_020d2284_2 {
    /* 000 */ struct Unkov003_020ff4b8 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0xb];
    /* 02f */ u8 mUnk_2f;
    /* 030 */ u8 pad_30[0x8];
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 mUnk_39;
    /* 03a */ u8 pad_3a[0xa];
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 pad_48[0x8];
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0x5c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x14];
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ struct Unk020b7b38_2 mUnk_cc;
    /* 200 */ u8 pad_200[0x4];
    /* 204 */ struct Unk020b617c *mUnk_204;
    /* 208 */ void *mUnk_208;
    /* 20c */ u8 pad_20c[0x4];
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x4];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ u8 pad_228[0x4];
    /* 22c */ s32 mUnk_22c;
};

struct Unkov003_020ff4b8 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ u8 pad_14[0x14];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x18];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ s32 (*mUnk_54)(...);
};

void CCommuCaptureContext::func_ov003_020fedd4() {
    CCommuCaptureContext *a0 = (CCommuCaptureContext *) this;
    a0->func_v4();
    ((CCommuCaptureContext *) (((struct Unkov003_020d2284_2 *) this)))->func_ov003_020feef4();
    a0->mUnk_210 = 0;
}

void CCommuCaptureContext::func_v11() {
    ::func_ov003_020fee4c(((struct Unkov003_020d2284_2 *) this),
                          (struct Unkov003_020fee4c *) ((CCommuCaptureContext *) this)->func_v20(), 1);
}

void CCommuCaptureContext::func_v12() {
    ::func_ov003_020fee4c(((struct Unkov003_020d2284_2 *) this),
                          (struct Unkov003_020fee4c *) ((CCommuCaptureContext *) this)->func_v20(), 0);
}

struct Unkov003_020f4954 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_020fee4cB {
    /* 00 */ u8 pad_00[0xc];
};

struct Unkov003_020fee4c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x18];
    /* 1c */ u32 mUnk_1c;
    /* 20 */ struct Unkov003_020fee4cB mUnk_20;
};

void func_ov003_020fee4c(struct Unkov003_020d2284_2 *p0, struct Unkov003_020fee4c *a1, s32 a2) {
    CCommuCaptureContext *a0 = (CCommuCaptureContext *) p0;
    s32 v1;
    u32 v3;
    struct Unkov003_020f4954 *v4;
    struct Unkov003_020f4954 *v5;

    a0->func_ov003_020d2320();
    func_ov003_020e461c((struct Unkov003_0211e230_24 *) data_ov003_0211e230, (s32) a1->mUnk_00, (s32) a2, (s32) a0);
    for (v1 = 0; v1 < 4; v1++) {
        func_ov003_020d3724(p0, v1);
    }
    struct Unkov003_020fee4cB *v2 = &a1->mUnk_20;
    v3 = 0;
    for (; v3 < a1->mUnk_1c; v3++) {
        v5 = (struct Unkov003_020f4954 *) new CCommuCapturePokemonNormalState;
        func_ov003_020d37a4((struct Unkov003_020d2284 *) a0, (s32) v2, (void *) v5);
        v2++;
    }
    a0->mUnk_214 = 1;
}

struct Unkov003_020feef4Z {
    /* 00 */ u8 pad_00[0x5];
    /* 05 */ u8 mUnk_05;
};

void CCommuCaptureContext::func_ov003_020feef4() {
    CCommuCaptureContext *a0 = (CCommuCaptureContext *) this;
    s32 v2;
    UnkStruct_020422a4 *v3;

    struct Unkov003_020feef4Z *v1 = (Unkov003_020feef4Z *) a0->func_v20();
    v2 = 0;
    do {
        if (v1->mUnk_05 != 0) {
            v3 = (UnkStruct_020422a4 *) func_ov003_020ffa44((struct Unkov003_020d2284 *) a0);
            a0->func_ov003_020d36c0(v2, v3->vfunc_74());
            a0->func_ov003_020d3754(v2);
        }
        v2++;
        v1++;
    } while (v2 < 4);
}

struct Unkov003_0211de30 *CCommuCaptureContext::func_v20() {
    return (struct Unkov003_0211de30 *) (&data_ov003_0211de04);
}

void CCommuCaptureContext::Term() {
    CCommuIcon *v1;

    v1 = mUnk_204;
    if (v1 != 0) {
        if (v1 != 0) {
            v1->~CCommuIcon();
            func_0200119c(v1);
        }
        mUnk_204 = 0;
    }
    CCaptureContext::Term();
    func_020474c0(data_ov003_0211c778);
}

static inline UnkStruct_020422a4 *func_ov003_020fefb4_inline(CCommuCaptureContext *a0) {
    return (UnkStruct_020422a4 *) func_ov003_020ffa44((struct Unkov003_020d2284 *) a0);
}

void CCommuCaptureContext::func_v5(s32 a1) {
    if (func_ov003_020ff4b8() != 0 && (mUnk_28 & 2) != 0) {
        struct Unk02001d9c *a = data_020aa19c.func_02001d9c();

        BOOL d;
        u8 *p = (u8 *) &data_020b874c.mUnk_cb8[0].mUnk_08.mUnk_08;
        for (s32 i = 0; i < 4; i++, p += sizeof(struct Unk020b9404)) {
            if (((struct Unkov003_020d6144Y *) data_ov003_0211e230->mUnk_00[i])->mUnk_159 == 1) {
                u8 b[16];
                u8 c = (u8) a->mUnk_38[a->mUnk_40];

                if (c != 0) {
                    for (s32 j = 0; j < c; j++) {
                        b[j * 2] = a->mUnk_18[a->mUnk_40][j].mUnk_00;
                        b[j * 2 + 1] = a->mUnk_18[a->mUnk_40][j].mUnk_02;
                    }
                } else {
                    b[1] = 0xff;
                    c = 1;
                }
                func_ov003_020e4824((struct Unkov003_020e4824C **) data_ov003_0211e230, i,
                                    (struct Unkov003_020e4824B *) b, c);
                if (mUnk_208 != NULL) {
                    for (s32 j = 0; j < c * 2; j++) {
                        mUnk_208->mUnk_04[j] = b[j];
                        mUnk_208->mUnk_03 = c;
                    }
                }
            } else {
                d = FALSE;
                s32 e = func_ov003_020fefb4_inline(this)->vfunc_74();
                func_ov003_020fefb4_inline(this);
                s32 f = func_ov003_020d2ea8(e);
                func_ov003_020fefb4_inline(this);
                s32 g = func_ov003_020ff4a0(e);
                func_ov003_020fefb4_inline(this);
                s32 h = func_ov003_020d2ea8(i);
                func_ov003_020fefb4_inline(this);
                s32 k = func_ov003_020ff4a0(i);

                switch (f) {
                    case 10:
                        switch (h) {
                            case 10:
                                if (k == g) {
                                    d = TRUE;
                                }
                                break;
                            case 5:
                                if ((u8) g == i) {
                                    d = TRUE;
                                }
                                break;
                        }
                        break;
                    case 5:
                        switch (h) {
                            case 10:
                                if ((u8) k == e) {
                                    d = TRUE;
                                }
                                break;
                        }
                        break;
                }
                if (d) {
                    func_ov003_020fefb4_inline(this);
                    func_ov003_020fefb4_inline(this);
                    func_ov003_020e4824((struct Unkov003_020e4824C **) data_ov003_0211e230, i,
                                        (struct Unkov003_020e4824B *) (p + 4), p[3]);
                }
            }
        }
    }
    if (mUnk_2b != 0) {
        func_ov003_020d3250((struct Unkov003_020d2284 *) this, a1);
        func_ov003_020d2a64(a1);
        if (mUnk_22c < (s32) func_ov003_020fefb4_inline(this)->func_020441a8()) {
            data_020bd31c->func_0205a9d8();
        }
        mUnk_22c = func_ov003_020fefb4_inline(this)->func_020441a8();
        CPlayerGauge *r = data_020bd31c;
        r->func_0205a868(func_ov003_020fefb4_inline(this)->func_020441a8());
        s32 i;
        struct Unkov002_0210d3ecD *l = (struct Unkov002_0210d3ecD *) data_020bd31c->mUnk_2218;
        for (i = 0; i < 4; i++) {
            if (func_ov003_020fefb4_inline(this)->vfunc_48(i) != 0) {
                func_ov003_020fefb4_inline(this);
                u8 *p = (u8 *) &data_020b874c.mUnk_12c[i].mUnk_21a;
                l->func_ov003_020fefb4_inline(i, p[1] & 0xf);
            }
        }
        if (mUnk_204 != 0) {
            ((CCommuIcon *) mUnk_204)->func_0204bb00(0, 0);
            mUnk_204->func_v0(a1);
        }
    }
    if (func_ov003_020d1634() != 0) {
        u8 m = func_ov003_020d4160();
        s32 n = func_ov003_020fefb4_inline(this)->vfunc_74();
        func_ov003_020fefb4_inline(this);
        struct Unk020422a4A *s = &data_020b874c.mUnk_64[n];
        s->mUnk_04 = (s->mUnk_04 & 0xf) | (m << 4 & 0xf0);
        n = func_ov003_020fefb4_inline(this)->vfunc_74();
        func_ov003_020fefb4_inline(this);
        s = &data_020b874c.mUnk_64[n];
        if ((u8) (s->mUnk_04 >> 4 & 0xf) == 0 && data_020b797c.mUnk_15c == 1) {
            n = func_ov003_020fefb4_inline(this)->vfunc_74();
            func_ov003_020fefb4_inline(this);
            s32 o = data_020b874c.mUnk_d8[n];

            if (o != -1) {
                n = func_ov003_020fefb4_inline(this)->vfunc_74();
                func_ov003_020fefb4_inline(this);
                struct Unk020b8838 *t = &data_020b874c.mUnk_ec[n];
                t->mUnk_00 = (t->mUnk_00 & -0xff000001) | 0x5000000;
                t->mUnk_0c = 1 << o;
            }
        }
    }
    func_ov003_020fefb4_inline(this);
    if (data_020b874c.mUnk_1178 == 1 && data_020b797c.mUnk_15c == 1) {
        func_ov003_020fefb4_inline(this);
        data_020b874c.mUnk_1178 = 2;
    }
    func_ov003_020fefb4_inline(this);
    struct Unk0204dbd0Z *q = (struct Unk0204dbd0Z *) func_0204b8b8(&data_020bcf34, data_020b874c.mUnk_20);
    func_020441bc((struct Unk020441bcZ *) func_ov003_020fefb4_inline(this), q->mUnk_08);
}

s32 func_ov003_020ff4a0(s32 a0) {
    struct Unk020b8780 *v1;

    v1 = &data_020b8780[a0];
    return v1->mUnk_02;
}

typedef s32 (*FN)(...);
s32 func_020441a8(...);
s32 func_0205a868(...);

struct Unkov003_020ff4b8Z {
    /* 00 */ s32 pad_00[12];
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 pad_34[6];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ s32 (*mUnk_54)(...);
};

struct Unkov003_020ff4b8Y {
    /* 000 */ struct Unkov003_020ff4b8Z *mUnk_00;
    /* 004 */ s32 pad_04[7];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0xb];
    /* 02f */ u8 mUnk_2f;
    /* 030 */ s32 pad_30[2];
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 mUnk_39;
    /* 03a */ u8 pad_3a[0xa];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 pad_48[114];
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 pad_218[2];
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
};

struct Unkov003_020ff4b8V {
    /* 00 */ u8 pad_00[0x5];
    /* 05 */ u8 mUnk_05;
};

extern u8 data_020b94e4[0x2c];

s32 CCommuCaptureContext::func_ov003_020ff4b8() {
    CCommuCaptureContext *a0 = (CCommuCaptureContext *) this;
    UnkStruct_020422a4 *v1;
    UnkStruct_020422a4 *v2;
    s32 v5;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v3;
    u8 v8;
    struct Unk020b8780 *v9;
    UnkStruct_020422a4 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unkov003_020ff4b8V *v14;
    s32 v15;
    s32 v16;
    s32 v17;

    a0->mUnk_210 = 0;
    v1 = (UnkStruct_020422a4 *) func_ov003_020ffa44((struct Unkov003_020d2284 *) a0);
    v2 = v1;
    v3 = v1->vfunc_74();
    v9 = &data_020b8780[v3];
    v4 = 0;
    v5 = 1 << v3;
    v6 = 0;
    v8 = v9->mUnk_00;
    for (v7 = 0; v7 < 4; v7++) {
        if (v7 != v3) {
            v10 = v2;
            if (v10->vfunc_48(v7) != 0 && data_020b874c.mUnk_d8[v7] == data_020b874c.mUnk_d8[v3]) {
                v5 |= 1 << v7;
                if ((a0->mUnk_220 & (1 << v7)) == 0) {
                    v4 |= 1 << v7;
                    v6++;
                }
            }
        }
    }
    a0->mUnk_2f = v5;
    if (v6 > 0) {
        a0->mUnk_220 = a0->mUnk_220 | v4;
        a0->mUnk_224 = v6;
        a0->mUnk_38 = v6;
        a0->mUnk_39 = v4;
        return 0;
    }
    a0->mUnk_38 = v6;
    a0->mUnk_39 = v4;
    switch (v8) {
        case 6:
            a0->func_ov003_020ff9c4();
            a0->func_ov003_020ff918();
            ((CCommuCaptureContext *) a0)->func_ov003_020fedd4();
            func_02043f14(v3, 7, 0);
            return 0;
        case 7:
            a0->func_ov003_020ff918();
            break;
        case 8:
            a0->func_v19();
            a0->mUnk_44 = 1;
            a0->mUnk_20 = 0;
            func_02043f14(v3, 9, 0);
            a0->mUnk_210 = 1;
            break;
        case 9:
            a0->mUnk_210 = 1;
            break;
        case 0xb:
            a0->func_ov003_020ff9c4();
            v11 = v9->mUnk_02 & 0xff;
            u8 t = data_020b8780[v11].mUnk_00;
            switch (t) {
                case 6:
                case 7:
                case 8: {
                    v13 = a0->func_v21();
                    MIi_CpuCopyFast(((u8(*)[0x2c]) data_020b94e4)[v11], a0->func_v20(), v13);
                    v14 = (Unkov003_020ff4b8V *) a0->func_v20();
                    v15 = 0;
                    for (v16 = 0; v16 < 4; v16++) {
                        v17 = v14->mUnk_05;
                        v14++;
                        if (v17 != 0) {
                            v15 |= (u8) (1 << v16);
                        }
                    }
                    if (v15 == (u8) ((v9->mUnk_02 & 0xff00) >> 8)) {
                        func_02043f14(v3, 0xc, 0);
                    }
                } break;
            }
            break;
        case 5:
            a0->mUnk_210 = 1;
            break;
        case 0xd:
            if (a0->mUnk_214 == 0) {
                a0->func_v12();
            }
            ((CCommuCaptureContext *) a0)->func_ov003_020fedd4();
            func_02043f14(v3, 0xa, 1);
            a0->mUnk_44 = 1;
            a0->mUnk_20 = 0;
            break;
        case 0xa:
            a0->mUnk_210 = 1;
            break;
    }
    return a0->mUnk_210;
}

s32 CCommuCaptureContext::func_v21() {
    return 0x2c;
}

void CCommuCaptureContext::func_v8() {
    struct Unk0204bf30 *v1;

    CCaptureContext::func_v8();
    v1 = (struct Unk0204bf30 *) mUnk_204;
    if (v1 == 0) {
        return;
    }
    func_0204bf30(v1);
}

struct Unkov003_0211e230 *data_ov003_0211e230;

struct Unk0204effcB_2;

struct Unk0204effc_2;

struct Unkov003_0211e22c_16;

struct Unkov003_0211e224_26 {
    /* 00 */ CCommuCaptureContext *mUnk_00;
    /* 04 */ Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c_16 *mUnk_08;
    /* 0c */ Unkov003_0211e230 *mUnk_0c;
    /* 10 */ Unkov003_0211df3c *mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ struct Unkov003_0211aa30 *mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
    /* 5a */ u8 mUnk_5a;
    /* 5b */ u8 mUnk_5b;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 mUnk_6d;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 pad_6f[0x39];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[0x26];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ u8 pad_d4[0x14];
    /* e8 */ s32 mUnk_e8;
};

extern Unkov003_0211df3c data_ov003_02122ae0;

char data_ov003_0211c784[20] = {'A', 'd', 'd', ' ', 'C', 'h', 'i', 'l', 'd', '!',
                                '!', ' ', 'n', 'o', ':', '%', 'd', 0xa, 0,   0};
u8 data_ov003_0211c910[16] = {0x53, 0x6b, 0x79, 0x53, 0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0, 0, 0, 0};

void CCommuCaptureContext::func_v10() {
    s32 v2;

    data_ov003_0211e230 = (Unkov003_0211e230 *) &data_ov003_0211e558;
    data_ov003_0211e22c = (Unk02012f04B *) &data_ov003_02122174;
    data_ov003_0211e228 = (Unkov003_0211e228 *) &data_ov003_021222c0;
    data_ov003_0211e234 = (Unkov003_0211df3c *) &data_ov003_02122ae0;
    for (v2 = 0; v2 < 4; v2++) {
        func_ov003_020e4614((Unkov003_0211e230 *) ((Unkov003_0211e230 *) data_ov003_0211e230), v2,
                            (Unkov003_020dcb58A *) new CCommuCapturePlayer);
    }
    mUnk_4f = 1;
    ((Unkov003_0211e224_26 *) &data_ov003_0211e224)->mUnk_00 = (this);
}

void CCommuCaptureContext::func_ov003_020ff8a8(s32 a1) {
    struct Unkov003_020ffa44 *v1;
    struct Unkov003_020ffa44 *v2;

    func_020474c0(data_ov003_0211c784);
    v1 = (Unkov003_020ffa44 *) func_ov003_020ffa44((Unkov003_020d2284 *) this);
    func_ov003_020d36c0(a1, v1->mUnk_00->mUnk_74(v1));
    func_ov003_020ffa44((Unkov003_020d2284 *) this);
    v2 = (Unkov003_020ffa44 *) func_ov003_020ffa44((Unkov003_020d2284 *) this);
    func_02043f14(v2->mUnk_00->mUnk_74(v2), 6, 0);
    mUnk_210 = 0;
}

struct Unkov003_020ff918Z {
    /* 00 */ u8 pad_00[0x5];
    /* 05 */ u8 mUnk_05;
};

s32 func_ov003_020ff8a8(...);

s32 CCommuCaptureContext::func_ov003_020ff918() {
    UnkStruct_020422a4 *v1;
    s32 v4;
    s32 v3;
    u32 v2;
    u8 v5;
    struct Unkov003_020ff918Z *v6;

    v2 = ((UnkStruct_020422a4 *) (v1 = (UnkStruct_020422a4 *) func_ov003_020ffa44((Unkov003_020d2284 *) this)))
             ->vfunc_74();
    v3 = 0;
    v4 = 0;
    v5 = (((Unk020b8780 *) &data_020b8780)[v2].mUnk_02 >> 8) & 0xff;
    for (; v4 < 4; v4++) {
        s32 self = v2;
        if (v4 != self) {
            v6 = (Unkov003_020ff918Z *) (func_v20());
            if ((v5 & ((1 << v4) & 0xff)) != 0 && v6[v4].mUnk_05 == 0) {
                func_ov003_020ff8a8(v4);
                v3 = 1;
            }
        }
    }
    return v3;
}

void CCommuCaptureContext::func_ov003_020ff9c4() {
    if (mUnk_21c == 1) {
        mUnk_21c = 2;
    }
}

struct Unkov002_02114a78D {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0xb];
};

struct Unk020b874c_2 {
    /* 000 */ u8 pad_00[0x1];
    /* 001 */ u8 mUnk_01;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 pad_09[0x1];
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 pad_0c[0x2];
    /* 00e */ u16 mUnk_0e;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x4];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x10];
    /* 034 */ struct Unkov002_02114a78D mUnk_34[3];
    /* 058 */ u8 pad_58[0x8];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u16 mUnk_64;
    /* 066 */ u8 pad_66[0x3];
    /* 069 */ u8 mUnk_69;
    /* 06a */ u8 pad_6a[0x2a];
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ u8 pad_9c[0x10];
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 pad_b0[0x14];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ u8 pad_d4[0x4];
    /* 0d8 */ s32 mUnk_d8[6];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x24];
    /* 11c */ u8 mUnk_11c[8];
    /* 124 */ u8 mUnk_124;
    /* 125 */ u8 pad_125[0x1];
    /* 126 */ u16 mUnk_126;
    /* 128 */ u16 mUnk_128;
    /* 12a */ u16 mUnk_12a;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u16 mUnk_134;
    /* 136 */ u8 mUnk_136;
    /* 137 */ u8 pad_137[0x15];
    /* 14c */ s32 mUnk_14c[54];
};

s32 func_020441a8(...);

s32 CCommuCaptureContext::func_v17() {
    s32 v1;
    s32 v2;

    v1 = 1;
    func_ov003_020ffa44((Unkov003_020d2284 *) this);
    v2 = (data_020b874c.mUnk_d0 & 4) != 0;
    if (v2 == 0) {
        func_ov003_020ffa44((Unkov003_020d2284 *) this);
        if (func_020441a8() > 0) {
            v1 = 0;
        }
    }
    return v1;
}

s32 CCommuCaptureContext::func_v16() {
    return !((UnkStruct_020422a4 * (*) (...)) func_ov003_020ffa44)() ? 0
                                                                     : ((Unk020b874c_2 *) &data_020b874c)[0].mUnk_64;
}

void *func_ov003_020ffa44(Unkov003_020d2284 *a0) {
    return data_020b99f8;
}

s32 CCommuCaptureContext::func_v13() {
    Unkov003_0211e230 *v1;
    s32 v2;

    v1 = ((Unkov003_0211e230 *) data_ov003_0211e230);
    if (!v1) {
        return 1;
    }
    v2 = v1->mUnk_1c;
    if (v2 == 0xff) {
        return 0;
    }
    return ((UnkStruct_020422a4 *) (func_ov003_020ffa44((Unkov003_020d2284 *) this)))->func_02043d00(v2) == 3;
}

s32 CCommuCaptureContext::func_v14() {
    Unkov003_0211e230 *v1;
    s32 v2;

    v1 = ((Unkov003_0211e230 *) data_ov003_0211e230);
    if (!v1) {
        return 0;
    }
    v2 = v1->mUnk_1c;
    if (v2 == 0xff) {
        return 0;
    }
    if (((UnkStruct_020422a4 *) (func_ov003_020ffa44((Unkov003_020d2284 *) this)))->func_02043d00(v2) == 3 &&
        func_ov003_020d2ea8(((Unkov003_0211e230 *) data_ov003_0211e230)->mUnk_1c) == 5) {
        return 1;
    }
    return 0;
}

s32 CCommuCaptureContext::func_v15() {
    Unkov003_0211e230 *v1;
    s32 v2;

    v1 = ((Unkov003_0211e230 *) data_ov003_0211e230);
    if (!v1) {
        return 0;
    }
    v2 = v1->mUnk_1c;
    if (v2 == 0xff) {
        return 0;
    }
    if (((UnkStruct_020422a4 *) (func_ov003_020ffa44((Unkov003_020d2284 *) this)))->func_02043d00(v2) == 3 &&
        (u32) (func_ov003_020d2ea8(((Unkov003_0211e230 *) data_ov003_0211e230)->mUnk_1c) - 6) <= 1) {
        return 1;
    }
    return 0;
}

s32 CCommuCaptureContext::func_v18() {
    return mUnk_214;
}

inline CCaptureContext::~CCaptureContext() {}

CCommuCaptureContext::~CCommuCaptureContext() {}

CCommuCapturePokemonNormalState::CCommuCapturePokemonNormalState() {}

struct Unkov003_020ffbd8Z {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0xa];
};

void CCommuCapturePokemonNormalState::func_v1(s32 a1, Unkov003_020f49f0Z **a2) {
    UnkStruct_020422a4 *v1;
    s32 v2;
    struct Unkov003_020ffbd8Z sp0;

    v1 = (UnkStruct_020422a4 *) data_020b99f8;
    v2 = data_020b8780[v1->vfunc_74()].mUnk_00;
    switch (v2) {
        case 5:
            sp0.mUnk_01 = 0;
            func_ov003_020f49f0(this, a2, (Unkov003_0211df3c *) &data_ov003_02122ae0, (u8 *) &sp0);
            break;
        case 10:
            break;
    }
}

CCommuCaptureCommandManage::CCommuCaptureCommandManage() {}

CCommuCaptureCommandManage::~CCommuCaptureCommandManage() {}

CCommuCapturePlayer::CCommuCapturePlayer() {}

CCommuCapturePlayer::~CCommuCapturePlayer() {}

s32 CCommuCapturePlayer::func_v4() {
    struct Unk020b8a94 *v1;

    v1 = &data_020b8a94[mUnk_158];
    return v1->mUnk_01;
}

s32 CCommuCapturePlayer::func_v2() {
    return data_020b8a94[mUnk_158].mUnk_00;
}

s32 CCommuCapturePlayer::func_v6() {
    return 0;
}

s32 CCommuCapturePlayer::func_v8() {
    return 0;
}

void CCommuCapturePlayer::func_v5(s32 a1) {
    UnkStruct_020422a4 *v1;

    v1 = (UnkStruct_020422a4 *) data_020b99f8;
    ((Unk020b8a94 *) &data_020b8a94)[v1->vfunc_74()].mUnk_01 = a1;
}

void CCommuCapturePlayer::func_v3(s32 a1) {
    UnkStruct_020422a4 *v1;

    v1 = data_020b99f8;
    data_020b8a94[v1->vfunc_74()].mUnk_00 = a1;
}

void CCommuCapturePlayer::func_v7(s32 a1) {}

void CCommuCapturePlayer::func_v9(s32 a1) {}

void CCommuCapturePlayer::func_v14(Unkov003_020e2ec4U *a1) {}

CSkyScene::CSkyScene() {}

CSkyScene::~CSkyScene() {}

void CSkyScene::InitGraphics() {
    func_0206512c();
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(7);
    data_020aa7a0.func_02009de4(0x20);
    GX_SetBankForBG(8);
    func_02073858(0x40);
    func_02073708(0x10);
    GX_SetOBJVRamModeChar(0x10);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x400;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x104 | 0x400;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    GX_SetVisiblePlane(0x15);
    func_02073f6c(0x100);
    GX_SetBankForSubBG(0x80);
    GXS_SetOBJVRamModeChar(0x10);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~3;
    GXS_SetVisiblePlane(0);
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 1, 0xf, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
}

struct Unkov003_020fff8c {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_02125534 *mUnk_10;
    /* 14 */ CSkyContext *mUnk_14;
};

struct Unkov003_02114138J_3;

struct Unkov003_02114138C_3;

struct Unkov003_02114138K_3;

struct Unkov003_02114138D_3;

struct Unkov003_02114138L_3;

struct Unkov003_02114138E_3;

struct Unkov003_02114138M_3;

struct Unkov003_02114138F_3;

struct Unkov003_02114138N_3;

struct Unkov003_02114138G_3;

struct Unkov003_02114138O_3;

struct Unkov003_02114138H_3;

void CSkyScene::LoadResource() {
    struct Unkov003_020fff8c *a0 = (Unkov003_020fff8c *) this;
    data_020aa2d4->func_02002960(0, (const char *) data_ov003_0211c910, 0x98, __FUNCTION__);
    a0->mUnk_14 = &data_ov003_02123158;
    a0->mUnk_10 = a0->mUnk_14->func_v6(1);
    a0->mUnk_14->mUnk_e40 = 1;
    data_020b4da4.func_0201c65c(2, 0, 1);
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 5, 0xb, 0x1d, 2);
    ((CSkyScene *) a0)->func_ov003_02100078();
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
}

void CSkyScene::func_ov003_02100078() {
    struct Unkov003_02100078Z *v1;

    mUnk_14->mUnk_2250 = 0;
    v1 = mUnk_14;
    (*v1->mUnk_00)(v1, this);
    ((CSkyState *) mUnk_10)->func_v0((CStaffrollContext *) mUnk_14);
    mUnk_14->mUnk_e44 = 0;
}

void CSkyScene::ReleaseResource() {
    data_020aa2d4->func_020028bc();
    data_020aa2d4->func_02002960(0, (const char *) data_ov003_0211c910, 0xcf, __FUNCTION__);
    ((CSkyContext *) mUnk_14)->func_v5();
    mUnk_14 = 0;
    func_0206515c();
    data_020b617c.func_02021c30(0x14);
    func_0201da34((s32) &data_020b4da4);
}

s32 CSkyScene::func_v2() {
    data_020b4da4.func_0201d5b4();
    func_ov003_02100174((Unkov003_02100174W *) mUnk_14, 0);
}

struct Unkov003_0210014c {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_02100174D **mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_02100174 {
    /* 000 */ struct Unkov003_02100174C *mUnk_00;
    /* 004 */ u8 pad_04[0xe3c];
    /* e40 */ s32 mUnk_e40;
    /* e44 */ s32 mUnk_e44;
    /* e48 */ u8 pad_e48[0x4];
    /* e4c */ s32 mUnk_e4c;
};

struct Unkov003_02100174C;

struct Unkov003_02100174D;

s32 func_ov003_02100174(Unkov003_0210014c *a0, Unkov003_02100174 *a1) {
    struct Unkov003_02100174D **v1;
    s32 v2;
    struct Unkov003_02100174D **v3;
    struct Unkov003_02100174D **v4;
    struct Unkov003_02100174D **v6;
    struct Unkov003_02100174D **v7;
    struct Unkov003_02100174D **v8;
    s32 v9;

    v1 = a0->mUnk_10;
    v2 = -2;
    if (v1) {
        ((UnkVirtuals *) v1)->func_v6(a1, 1);
    }
    v3 = a0->mUnk_10;
    if (v3) {
        ((UnkVirtuals *) v3)->func_v1(a1, 1);
    }
    ((UnkVirtuals *) a1)->func_v1(1);
    v4 = a0->mUnk_10;
    if (v4) {
        ((UnkVirtuals *) v4)->func_v2(a1, 1);
    }
    s32 v5 = a1->mUnk_e44;
    if (v5 != 0) {
        v6 = (Unkov003_02100174D **) (((UnkVirtuals *) a1)->func_v6(v5));
        v7 = a0->mUnk_10;
        if (v6 != v7) {
            if (v7) {
                ((UnkVirtuals *) v7)->func_v5(a1);
            }
            a0->mUnk_10 = v6;
            a1->mUnk_e40 = v5;
            v8 = a0->mUnk_10;
            if (v8) {
                ((UnkVirtuals *) v8)->func_v0(a1);
            }
        }
        a1->mUnk_e44 = 0;
    }
    v9 = a1->mUnk_e4c;
    if (v9 >= 0) {
        v2 = v9;
    }
    return v2;
}

void CSkyState::func_v6() {}

void CSkyState::func_v2() {}

void CSkyScene::func_v3() {
    func_ov003_0210029c();
    data_020b4da4.func_0201dd18();
}

struct Unkov003_0210029c {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_0210029cD **mUnk_10;
    /* 14 */ struct Unkov003_0210029cE **mUnk_14;
};

struct Unkov003_0210029cD;

struct Unkov003_0210029cE;

void CSkyScene::func_ov003_0210029c() {
    Unkov003_0210029c *a0 = (Unkov003_0210029c *) this;
    Unk0200ce64 *v1;
    struct Unkov003_0210029cE **v2;
    struct Unkov003_0210029cD **v3;

    v1 = ((Unk0200ce64 *) &data_020ab4a0);
    v2 = a0->mUnk_14;
    G3X_Reset();
    func_0200ce88(v1);
    ((Unk0200ce64 *) v1)->func_0200cee4((Unk0200d0a8 *) (v2 + 1));
    ((UnkVirtuals *) v2)->func_v2();
    v3 = a0->mUnk_10;
    if (v3) {
        ((UnkVirtuals *) v3)->func_v3();
    }
    func_0200cf88(v1);
    func_0200cef8(v1);
    reg_G3_SWAP_BUFFERS = 1;
}

void CSkyScene::func_v4() {
    ((CSkyContext *) mUnk_14)->func_v3();
}

void CSkyScene::func_v7(s32 a1) {
    data_020b4da4.func_0201d6b4();
    if (mUnk_14 != 0) {
        ((CSkyContext *) mUnk_14)->func_v4();
    }
    if (mUnk_10 == 0) {
        return;
    }
    ((CSkyState *) mUnk_10)->func_v4();
}

void CSkyState::func_v4() {}

void func_ov003_02100378(Unkov003_02122cd8 *a0, s32 a1, s32 a2, void *a3) {
    func_ov003_0210046c((Unkov003_02100394 *) &a0[a1], a2, (Unk0207178c *) a3);
}

struct Unkov003_02100394B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02100394_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0x18];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 mUnk_24[0xc];
    /* 030 */ Unk0207178c mUnk_30;
    /* 048 */ Unk02072638 mUnk_48;
    /* 054 */ s32 mUnk_54;
    /* 058 */ struct Unkov003_02100394B mUnk_58;
    /* 064 */ u8 mUnk_64[0x40];
    /* 0a4 */ struct Unk0207182c mUnk_a4;
    /* 0d4 */ u8 mUnk_d4[0x30];
    /* 104 */ Unk0207178c *mUnk_104;
    /* 108 */ u8 mUnk_108[0xc];
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
};

#pragma opt_propagation off
void func_ov003_02100394(Unkov003_02100394_2 *a0, s32 a1) {
    s32 v5;
    struct Unkov003_02100394B sp0 = a0->mUnk_58;
    s32 v2 = sp0.mUnk_00;
    s32 v3 = sp0.mUnk_04;
    s32 v4 = sp0.mUnk_08;

    v5 = 0;
    do {
        if ((a0->mUnk_00 & 1) != 0) {
            if (v5 != 0) {
                if ((a0->mUnk_00 & 2) != 0) {
                    a0->mUnk_58.mUnk_00 = v2;
                }
                if ((a0->mUnk_00 & 4) != 0) {
                    a0->mUnk_58.mUnk_04 = v3;
                }
                if ((a0->mUnk_00 & 8) != 0) {
                    a0->mUnk_58.mUnk_08 = v4;
                }
            }
            func_ov003_02100508((Unkov003_02100394 *) a0, a1);
        }
        v5++;
        a0++;
    } while (v5 < 4);
}
#pragma opt_propagation reset

Unkov003_0210041c::Unkov003_0210041c() : mUnk_00(0), mUnk_18(0) {}

Unkov003_0210041c::~Unkov003_0210041c() {}

Unkov003_02100448::~Unkov003_02100448() {}
