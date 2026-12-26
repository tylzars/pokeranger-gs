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

void func_ov003_021113a4(CSkyActor *a0) {
    s32 v2;
    s32 v3;

    if ((a0->mUnk_1e8 & 1) == 0) {
        return;
    }
    a0->func_ov003_0210a704();
    if ((a0->mUnk_1e8 & 0x10000) == 0) {
        v2 = a0->func_ov003_0210a634((Unk0207178c *) &a0->mUnk_1dc);
        v3 = (s32) (((s64) a0->mUnk_230 * v2 + 0x800) >> 12);
        a0->mUnk_214 = v3;
        a0->mUnk_148.mUnk_18 = v3;
        a0->mUnk_148.mUnk_1c = v3;
    }
    a0->mUnk_1e8 = a0->mUnk_1e8 & ~1;
}

void func_ov003_02111408(CSkyEnemyObject *a0, Vec3 *a1, s32 a2) {
    s32 v1;
    Unk020031ac sp0;

    v1 = a1->x;
    sp0.mUnk_04 = a1->y;
    sp0.mUnk_00 = v1;
    ((s32(*)(...)) func_020139a0)(&a0->mUnk_b0, &sp0, a2, v1);
    a0->mUnk_74c = a0->mUnk_1dc;
    a0->mUnk_758 = *a1;
    a0->mUnk_764 = a2;
    a0->mUnk_768 = 0;
    a0->mUnk_1d4 = 0xa;
}

void func_ov003_02111480(Unkov003_0210a16c *a0, Vec3 *a1, s32 a2, s32 a3) {
    CSkyEnemyObject *s = (CSkyEnemyObject *) a0;
    s32 x = a1->x - s->func_v11()->mUnk_00;
    s32 y = a1->y - s->func_v11()->mUnk_04;

    s->mUnk_74c.x = s->func_v11()->mUnk_00 + (x >> 1);
    s->mUnk_74c.y = s->func_v11()->mUnk_04 + (y >> 1);
    s->mUnk_74c.z = s->mUnk_1dc.z;
    s->mUnk_794 = func_02003108(x, y) >> 1;
    s->mUnk_798 = a2;
    s->mUnk_758.x = a1->x;
    s->mUnk_758.y = a1->y;
    s->mUnk_758.z = a1->z;
    s->mUnk_764 = a3;
    s->mUnk_768 = 0;
    s->mUnk_1d4 = 0xc;
}

class UnkStruct_02065970;

void func_ov003_02111550(Unkov003_02111550 *a0, Vec3 *a1, s32 a2) {
    a0->mUnk_74c = a0->mUnk_1dc;
    a0->mUnk_750 = a0->mUnk_1e0;
    a0->mUnk_754 = a0->mUnk_1e4;
    a0->mUnk_758 = a1->x;
    a0->mUnk_75c = a1->y;
    a0->mUnk_760 = a1->z;
    a0->mUnk_764 = a2;
    a0->mUnk_768 = 0;
    a0->mUnk_1d4 = 0xe;
}

void func_ov003_0211159c(Unkov003_0211159cZ *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s64 v4;
    s64 v5;

    a0->mUnk_74c = a0->mUnk_1dc;
    a0->mUnk_750 = a0->mUnk_1e0;
    a0->mUnk_754 = a0->mUnk_1e4;
    v1 = -a0->mUnk_76c * a2;
    v2 = FX_SinCosTable_[(u16) a1 >> 4 << 1];
    v3 = FX_SinCosTable_[((u16) a1 >> 4 << 1) + 1];
    v4 = (s64) v1 * v3;
    a0->mUnk_758 = a0->mUnk_74c + (s32) (((s64) v1 * v2 + 0x800) >> 12);
    v5 = (v4 + 0x800);
    a0->mUnk_75c = a0->mUnk_750;
    a0->mUnk_760 = a0->mUnk_754 + (s32) (v5 >> 12);
    a0->mUnk_764 = a2;
    a0->mUnk_768 = 0;
    a0->mUnk_1d4 = 0xe;
}

s32 CSkyEnemyObject::func_ov003_02111650() {
    CSkyContext *v1;
    Unk020031ac *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 sp0[4];

    if ((mUnk_1e8 & 6) != 0) {
        v1 = (CSkyContext *) (void *) data_ov003_02123148;
        if ((v1->mUnk_e48 & 0x80) != 0) {
            v3 = v1->mUnk_18.func_v11();
            v4 = v3->mUnk_00 - mUnk_1ec;
            v5 = v3->mUnk_04 - mUnk_1f0;
            v6 = mUnk_20c - 0x4000 - mUnk_1d8->mUnk_60;
            if (v6 != 0) {
                func_02070dfc(sp0, FX_SinCosTable_[(u16) -v6 >> 4 << 1], FX_SinCosTable_[((u16) -v6 >> 4 << 1) + 1]);
                v7 = sp0[0];
                v8 = sp0[2];
                v4 = (s32) (((s64) v7 * v4 + 0x800) >> 12) + (s32) (((s64) v8 * v5 + 0x800) >> 12);
            }
            v9 = mUnk_1f4 + v1->mUnk_18.mUnk_1f4;
            if (-v9 < v4 && v4 < v9) {
                return 1;
            }
        }
    }
    return 0;
}

void func_ov003_0211175c(CSkyEnemyObject *a0) {
    CSkyContext *v1;
    CSkyEnemyObject *v2;
    struct Unkov003_02100998 *v8;
    s32 v9;

    if ((a0->mUnk_1e8 & 0x48002000) != 0) {
        return;
    }
    v1 = (CSkyContext *) (void *) data_ov003_02123148;
    v2 = v1->mUnk_18.mUnk_2bc;
    if (v2 == a0) {
        func_ov003_0210d978((Unkov003_0210d198 *) &v1->mUnk_18, (Unkov003_0210a16c *) a0);
        a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x200000;
    }
    Vec3 pos = a0->mUnk_1dc;
    s32 z = pos.z;
    s32 dir = FX_Atan2Idx(-(pos.x - a0->mUnk_1d8->mUnk_24), -(z - a0->mUnk_1d8->mUnk_2c));
    s32 v7 = (s16) ((s16) dir - a0->mUnk_1d8->mUnk_5c);
    if (pos.x < -0x1100000 || pos.x > 0x1100000 || z < -0xcc0000 || z > 0xcc0000) {
        a0->mUnk_1e8 = a0->mUnk_1e8 | 0x400000;
        a0->func_ov003_021105c4();
        return;
    }
    v8 = a0->mUnk_1d8->mUnk_104;
    v9 = func_02003108(pos.x - v8->mUnk_00, z - v8->mUnk_08);
    if (v7 < 0) {
        v7 = -v7;
    }
    if (v7 >= 0x4000 || v9 >= 0x10000) {
        return;
    }
    if (func_ov003_0210d938((Unkov003_0210d938Y *) &v1->mUnk_18, (Unkov003_0210d938Z *) a0, v9) != 1) {
        return;
    }
    if (v2 && v2 != a0) {
        v2->mUnk_1e8 = v2->mUnk_1e8 & ~0x200000;
    }
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x200000;
    a0->mUnk_1d4 = 1;
}

void CSkyEnemyObject::func_ov003_021118c8() {
    s32 v1;
    struct Unkov003_02100998 *v2;
    s32 v3;
    s32 v4;
    CSkyContext *v5;
    s16 v6;
    struct Unkov003_021118c8Z b0;

    v1 = mUnk_1e8;
    if ((v1 & 0x40000000) != 0) {
        return;
    }
    if ((v1 & 0x8000000) != 0) {
        return;
    }
    b0 = *(Unkov003_021118c8Z *) &mUnk_1dc;
    v2 = mUnk_1d8->mUnk_104;
    v3 = b0.mUnk_00[0] - v2->mUnk_00;
    v4 = b0.mUnk_00[2] - v2->mUnk_08;
    v5 = data_ov003_02123148;
    if (func_02003108(v3, v4) >= 0x60000) {
        return;
    }
    v6 = (s16) FX_Atan2Idx(-v3, -v4) - mUnk_1d8->mUnk_5c;
    if (v6 > 0x4000) {
        if (v5->mUnk_18.mUnk_25c > 0) {
            if (v5->mUnk_18.mUnk_89c == 0) {
                v5->mUnk_18.mUnk_89c = 1;
            }
            return;
        }
        v5->mUnk_18.mUnk_89c = 0;
        return;
    }
    if (v6 >= -0x4000) {
        return;
    }
    if (v5->mUnk_18.mUnk_25c > 0) {
        if (v5->mUnk_18.mUnk_89c == 0) {
            v5->mUnk_18.mUnk_89c = 2;
        }
        return;
    }
    v5->mUnk_18.mUnk_89c = 0;
}

void func_ov003_021119ec(Unkov003_0210a90c *a0, void *a1) {
    MI_CpuFill8(a0->mUnk_9c8, 0, 0x20);
    MI_CpuCopy8(a1, a0->mUnk_9c8, GetStringLength(a1));
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x800000;
    func_ov003_02111a40(a0);
}

void func_ov003_02111a40(Unkov003_0210a90c *a0) {
    CSkyContext *v1;

    v1 = data_ov003_02123148;
    func_02065940((Unk02065940 *) a0->mUnk_7a0, a0->mUnk_7c4, 0x80);
    ((UnkStruct_02065970 *) a0->mUnk_7a0)->func_02065970();
    func_020667e0(a0->mUnk_7a0, (Unk02021700B *) func_02021700((Unk02021700 *) &v1->mUnk_1fd0), a0->mUnk_9c8);
}

void func_ov003_02111a94(CSkyEnemyObject *a0, s32 a1, s32 a2) {
    a0->mUnk_9e8 = 0;
    a0->mUnk_9ec = a2;
    a0->mUnk_9f0 = a0->mUnk_230;
    a0->mUnk_9f4 = a1;
    if (a2 != 0) {
        return;
    }
    a0->mUnk_9ec = 1;
    func_ov003_02111ac8(a0);
}

void func_ov003_02111ac8(CSkyEnemyObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (a0->mUnk_9ec == 0) {
        return;
    }
    v1 = a0->mUnk_9e8 + 1;
    a0->mUnk_9e8 = v1;
    v2 = a0->mUnk_9ec;
    if (v1 >= v2) {
        v3 = a0->mUnk_9f4;
        a0->mUnk_9ec = 0;
    } else {
        v4 = a0->mUnk_9f0;
        v3 = v4 + v1 * (a0->mUnk_9f4 - v4) / v2;
    }
    v5 = a0->mUnk_1e8 & 0x10000;
    a0->mUnk_230 = v3;
    if (v5 == 0) {
        if ((a0->mUnk_1e8 & 1) == 0) {
            v6 = a0->func_ov003_0210a634((Unk0207178c *) &a0->mUnk_1dc);
            v3 = (s32) (((s64) v3 * v6 + 0x800) >> 12);
            a0->mUnk_214 = v3;
        }
        a0->mUnk_148.mUnk_18 = v3;
        a0->mUnk_148.mUnk_1c = v3;
        return;
    }
    a0->mUnk_214 = v3;
    a0->mUnk_148.mUnk_18 = v3;
    a0->mUnk_148.mUnk_1c = v3;
}

void func_ov003_02111b78(Unkov003_0210a16c *a0, s32 a1, s32 a2) {
    if (a1 < 0) {
        a1 = 0;
    } else if (a1 > 0x1f) {
        a1 = 0x1f;
    }
    if (a2 == 0) {
        a0->mUnk_13c = a1;
        return;
    }
    a0->mUnk_9f8 = 0;
    a0->mUnk_9fa = a2;
    a0->mUnk_9fc = a0->mUnk_13c;
    a0->mUnk_9fe = a1;
}

void func_ov003_02111bb8(Unkov003_0210a16c *a0) {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;

    if (a0->mUnk_9fa == 0) {
        return;
    }
    a0->mUnk_9f8 = a0->mUnk_9f8 + 1;
    v1 = a0->mUnk_9fa;
    v2 = a0->mUnk_9f8;
    if (v2 >= v1) {
        v3 = a0->mUnk_9fe;
        a0->mUnk_9fa = 0;
    } else {
        v4 = a0->mUnk_9fc;
        v3 = v4 + v2 * (a0->mUnk_9fe - v4) / v1;
    }
    a0->mUnk_13c = v3;
}

void CSkyEnemyObject::func_ov003_02111c24() {
    Unk020031ac p = *func_v11();

    p.mUnk_04 -= ((Unk0205f25c *) func_0205f25c(&data_020bd37c, mUnk_9c6))->mUnk_4b << 0xc;
    func_ov003_02116774(&data_ov003_02126550, mUnk_9c6, -1, 0, 0, p);
}

CSkyEnemyObject::~CSkyEnemyObject() {}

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

CSkyShotObjectManage::~CSkyShotObjectManage() {}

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
