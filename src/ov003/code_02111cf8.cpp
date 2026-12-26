#include "ov003/code_02111cf8.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_0211a6a8.h"
#include "code_0208d024.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_021122e0.h"
#include "ov003/code_02109db8.h"
#include "main/code_02012fe8.h"
#include "code_02070df0.h"
#include "ov003/code_0210cff4.h"
#include "main/code_02028e3c.h"
#include "mi_memory.h"
#include "ov003/code_0210046c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_02102428.h"
#include "code_02070dfc.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "main/code_0205167c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_020218b4.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "main/code_02023108.h"
#include "code_020727d4.h"
#include "ov003/code_0210aa8c.h"
#include "code_020744a4.h"
#include "registers.h"
#include "fx_mtx44.h"
#include "ov003/code_020feb94.h"

class UnkStruct_02065970;

CSkyShotObjectManage::CSkyShotObjectManage() {
    func_02079c2c(0, mUnk_18, 0x100);
    mUnk_118 = 0;
}

s32 CSkyShotObjectManage::func_v8() {
    return (s32) new CSkyShotObject;
}

struct Unkov003_02111d68Y;

s32 func_ov003_02111d68(CSkyShotObjectManage *a0) {
    s32 v1;
    u32 v2;
    u32 v3;
    CSkyShotObject *v4;
    u32 v5;

    v1 = (s32) a0->mUnk_08;
    if (v1 == 0) {
        return v1;
    }
    v2 = a0->mUnk_04;
    v3 = 0;
    if (v3 >= v2) {
        return v2;
    }
    do {
        v4 = (CSkyShotObject *) a0->func_02012934(0, 1);
        v4->mUnk_128 = 1;
        v4->mUnk_130 = 0xb80;
        v4->mUnk_148.mUnk_8a = 2;
        v4->mUnk_1e8 = v4->mUnk_1e8 | 2;
        v4->func_v7();
        v4->mUnk_08 = v3 | 0x20000000;
        v4->mUnk_1d8 = (Unkov003_021007a8 *) &data_ov003_02122cd8[2];
        v5 = a0->mUnk_04;
        v3++;
    } while (v3 < v5);
    return v5;
}

void CSkyShotObjectManage::func_v6(s32 a1) {
    CActorManage::func_v6(a1);
}

CSkyShotObject *func_ov003_02111e08(CSkyShotObjectManage *a0) {
    u32 v2;
    CSkyShotObject *v4;

    for (v2 = 0; v2 < a0->mUnk_04; v2++) {
        v4 = (CSkyShotObject *) a0->mUnk_08[v2];
        if (v4 && !v4->mUnk_04_0) {
            return v4;
        }
    }
    return 0;
}

struct Unkov003_02111e4cZ;

static inline void set1dc_(CSkyShotObject *o, Vec3 v) {
    o->mUnk_1dc = v;
}
static inline void set264_(CSkyShotObject *o, Vec3 v) {
    o->mUnk_264 = v;
}
static inline void set284_(CSkyShotObject *o, Vec3 v) {
    o->mUnk_284 = v;
}
static inline void set278_(CSkyShotObject *o, Vec3 v) {
    o->mUnk_278 = v;
}
CSkyShotObject *func_ov003_02111e4c(CSkyShotObjectManage *a0, Unk020031ac a1, Unk020031ac a2, s32 a3, s32 a4) {
    CSkyShotObject **v1;
    CSkyShotObject *v5;
    u32 v4;
    u32 v3;
    s32 v2;
    struct UnkStruct_02112084 *v6;
    s32 v8;
    s32 v9;
    struct Unk020031ac *v10;
    struct Unk020031ac sp58;
    Vec3 p;
    Vec3 sp4c;
    u8 sp40[12];
    struct Unk020031ac sp34;
    struct Unk020031ac sp10;
    struct Unk020031ac sp4;

    v2 = a2.mUnk_04;
    if (a0->mUnk_08) {
        for (v4 = 0; v4 < a0->mUnk_04; v4++) {
            v5 = (CSkyShotObject *) a0->mUnk_08[v4];
            if (v5 && !v5->mUnk_04_0) {
                v6 = &a0->mUnk_18[a4];
                func_ov003_0210a90c((Unkov003_0210a90cZ *) v5, (Unkov003_0211e4dc *) &data_ov003_02123148->mUnk_e08,
                                    v6->mUnk_08, -1, 5);
                v5->func_v5(1, 0);
                v5->func_ov003_021125a0();
                v5->mUnk_1e8 = v5->mUnk_1e8 | 0x80;
                v5->mUnk_1f4 = v6->mUnk_10;
                v5->mUnk_258 = v6->mUnk_14;
                v5->mUnk_274 = v6->mUnk_18;
                v5->mUnk_25c = v6->mUnk_1c;
                v5->func_v10(&a1);
                v5->mUnk_1d4 = 2;
                v5->func_v6();
                func_ov003_021008d8((Unkov003_02100394 *) ((u8 *) &data_ov003_02122cd8[2]), (Unkov003_021008d8 *) &a1,
                                    a3, (Unk0207178c *) &sp4c);
                v5->mUnk_22c = a3;
                s32 v8 = 0x60000 - a2.mUnk_04;
                s32 v9 = a2.mUnk_00 - 0x80000;
                set1dc_(v5, sp4c);
                set264_(v5, sp4c);
                p.x = v9;
                p.y = v8;
                p.z = 0;
                set284_(v5, p);
                Vec3 d;
                VEC_Subtract(&p, &sp4c, &d);
                Vec3 n;
                VEC_Normalize(&d, &n);
                set278_(v5, n);
                v5->mUnk_130 = 0xb80;
                data_020b617c.func_0202208c(0x53);
                return v5;
            }
        }
    }
    return 0;
}

void CSkyShotObjectManage::func_ov003_02112084(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    UnkStruct_02112084 *v1;
    CSkyContext *v2;
    UnkStruct_02112084 *v3;

    v1 = mUnk_18;
    v2 = data_ov003_02123148;
    v3 = &v1[a1];
    v3->mUnk_08 = a2;
    v1[a1].mUnk_00 = 0;
    ((CSkyContext *) v2)->func_ov003_02101b48(a2);
    v3->mUnk_0c = a3;
    v3->mUnk_04 = 0;
    if (a3 >= 0) {
        ((CSkyContext *) v2)->func_ov003_02101b48(a3);
    }
    v3->mUnk_10 = a4;
    v3->mUnk_14 = a5;
    v3->mUnk_18 = a6;
    v3->mUnk_1c = a7;
}

void func_ov003_021120fc(s32 a0, struct Unk020031ac a1, s32 a2, s32 a3) {
    UnkStruct_02023088 sp0;

    sp0.mUnk_02 = 0x23;
    sp0.mUnk_34.mUnk_00 = a1.mUnk_00;
    sp0.mUnk_34.mUnk_04 = a1.mUnk_04;
    sp0.mUnk_2c = 0;
    sp0.mUnk_30 = a3;
    sp0.mUnk_04 = a2;
    data_020b6468.func_020237f0((UnkStruct_02023088 *) (&sp0));
}

void CSkyShotObjectManage::func_ov003_02112160(s32 a1, struct Unk020031ac a2, struct Unk020031ac a3, s32 a4, s32 a5,
                                               s32 a6, s32 a7) {
    CSkyShotObject *v1;

    v1 = (CSkyShotObject *) func_ov003_02111e08(this);
    if (!v1) {
        return;
    }
    ((CSkyShotObject *) v1)->func_ov003_021125a0();
    v1->mUnk_1d4 = 6;
    v1->func_v10(&a3);
    v1->mUnk_294 = a7 + 0x3c;
    v1->mUnk_298 = a4 + a7;
    v1->mUnk_25c = a5;
    v1->mUnk_1e8 = v1->mUnk_1e8 | 0x200 | 0xa0000000;
    v1->func_v6();
    UnkStruct_02023088 sp0;
    switch (a1) {
        case 0:
            sp0.mUnk_02 = 0x24;
            v1->mUnk_1f4 = 0x60000;
            break;
        case 1:
            sp0.mUnk_02 = 0x25;
            v1->mUnk_1f4 = 0x68000;
            break;
        case 2:
            sp0.mUnk_02 = 0x26;
            v1->mUnk_1f4 = 0x70000;
            break;
    }
    sp0.mUnk_34 = *(struct Unk02023f64 *) &a2;
    sp0.mUnk_3c = *(struct Unk02023f64 *) &a3;
    sp0.mUnk_2c = 0;
    sp0.mUnk_30 = a6;
    sp0.mUnk_04 = a4;
    sp0.mUnk_0e = a7;
    s32 v11 = data_020b6468.func_020237f0((UnkStruct_02023088 *) (&sp0));
    v1->mUnk_2a0 = sp0.mUnk_02;
    v1->mUnk_29c = v11;
}

struct Unkov003_0210bee0_3 {
    /* 000 */ u8 pad_00[0x35c];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ s32 mUnk_364;
    /* 368 */ s32 mUnk_368;
    /* 36c */ u8 pad_36c[0x4];
    /* 370 */ s32 mUnk_370;
    /* 374 */ u8 pad_374[0x8];
    /* 37c */ struct Unkov003_0210bee0B mUnk_37c;
    /* 550 */ u8 pad_550[0xc];
    /* 55c */ s32 mUnk_55c;
    /* 560 */ s32 mUnk_560;
    /* 564 */ u8 pad_564[0x4];
    /* 568 */ s32 mUnk_568;
    /* 56c */ u8 pad_56c[0xc];
    /* 578 */ u8 mUnk_578[0x288];
    /* 800 */ Unk020a1e78 *mUnk_800;
    /* 804 */ s32 mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ struct Unkov003_02109db8_3 *mUnk_80c;
    /* 810 */ u8 mUnk_810[0x188];
    /* 998 */ s32 mUnk_998;
};

struct Unkov003_02109db8_3 {
    /* 000 */ Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ Unk02013730 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ Unkov003_02109db8B mUnk_148;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0xc];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 mUnk_208;
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ Unk020a1e78 *mUnk_234;
    /* 238 */ s32 mUnk_238;
    /* 23c */ s32 mUnk_23c;
    /* 240 */ struct Unkov003_02109db8_3 *mUnk_240;
    /* 244 */ u8 pad_244[0x14];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ s32 mUnk_264;
    /* 268 */ u8 pad_268[0x14];
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 mUnk_288;
    /* 28c */ u8 pad_28c[0x18];
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 mUnk_2ac;
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ s32 mUnk_2b4;
    /* 2b8 */ s32 mUnk_2b8;
    /* 2bc */ s32 mUnk_2bc;
    /* 2c0 */ u8 mUnk_2c0[0x7c];
    /* 33c */ struct Unkov003_0210bee0_3 mUnk_33c;
};
