#include "main/code_02029ac4.h"
#include "code_0206933c.h"
#include "linked_palette_vram_alloc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200c14c.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "unk_virtuals.h"
#include "main/code_0200b4c0.h"
#include "main/code_02013b3c.h"
#include "main/code_02025fc4.h"
#include "cache_flush_and_invalidate.h"
#include "mi_dma_itcm.h"
#include "main/code_0202d984.h"
#include "main/code_0202bfd0.h"
#include "code_0207178c.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "main/code_02023f64.h"
#include "ov002/code_020d6408.h"
#include "main/code_020096fc.h"

s32 _Znwm(...);

const u8 data_0209bca8[8] = {1, 0, 4, 0, 8, 0, 0xc, 0};
const s32 data_0209bcb0[16] = {0, 6, 5, 4, 3, 2, 2, 2, 0, 0, 0, 0, 0, 0, 0, 0};

s32 func_02029ac4(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = 1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, 0, a1) == -1) {
        if ((v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, 0, -1)) != -1) {
            data_020aa2d4->func_v0((void *) a0, a1, 0, 0);
            DC_FlushAll();
            v4 = (s32) a0 + 0x38;
            *(s32 *) ((u8 *) v4 + (v2 << 3)) = a1;
            v5 = v4 + (v2 << 3);
            v6 = (s32)::new CTexture;
            *(s32 *) ((u8 *) v5 + 4) = v6;
            func_0200bbbc((struct Unk0200bbbcZ *) v6, (struct Unk0200bbbcY *) *(s32 *) ((u8 *) a0 + 0x18), 0);
            v7 = *(s32 *) ((u8 *) v5 + 4);
            ((UnkVirtuals *) v7)->func_v2(&data_020ab014.mUnk_0c, 0, 0, 0);
            func_02002150((struct Unk02002150Z *) a0);
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + (v2 << 3) + 0x3c) + 0xc) == 0) {
                func_0202a1d0((struct Unk0202a34c *) a0, v2);
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

struct Unk02029c04Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unk02029c04Y {
    /* 00 */ struct Unk02029c04Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk02029c04X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk02029c04Y *mUnk_04;
};

struct Unk02029c04W {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[7];
    /* 38 */ struct Unk02029c04X mUnk_38;
};

typedef s32 (*FN)(...);

s32 func_02029c04(struct Unk02029c04W *a0, s32 a1) {
    s32 v1;
    u32 v2;
    FN **v3;
    struct Unk02029c04X *v4;
    struct Unk02029c04X *v5;
    struct Unk02029c04Y *v6;
    struct Unk02029c04Y *v7;

    v1 = -1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, 0, a1) == -1 &&
        (v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, 0, -1)) != v1) {
        v3 = (*(FN ***) &data_020aa2d4);
        v4 = &a0->mUnk_38;
        v5 = &v4[v2];
        ((UnkVirtuals *) v3)->func_v0(a0, a1, 0, 0);
        DC_FlushAll();
        v4[v2].mUnk_00 = a1;
        v6 = (struct Unk02029c04Y *) ::new CTexture;
        v5->mUnk_04 = v6;
        func_0200bbbc((struct Unk0200bbbcZ *) v6, (struct Unk0200bbbcY *) a0->mUnk_18, 0);
        v7 = v5->mUnk_04;
        ((UnkVirtuals *) v7)->func_v2(&data_020ab014.mUnk_0c, 1, 0, 0);
        v1 = v2;
    }
    return v1;
}

s32 func_02029d1c(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk0202a34c *v3;

    v3 = (struct Unk0202a34c *) a0;
    v1 = 0;
    v2 = func_0202a34c((struct Unk0202a34c_2 *) v3, v1, a1);
    if (v2 != -1) {
        if (func_0206933c() == 0) {
            func_02002150(&v3->mUnk_00);
            if (((struct Unk0202a1d0V *) v3->mUnk_38[v2].mUnk_04)->mUnk_0c == 0) {
                func_0202a1d0(v3, v2);
            }
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    return v1;
}

s32 func_02029d8c(struct Unk0202a34c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 (***v3)(...);
    struct Unk0202a34cB *v4;
    struct Unk0202a34cB *v5;
    struct Unkov002_02113460Y *v6;

    v1 = 1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, v1, a1) == -1) {
        v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, v1, -1);
        if (v2 != -1) {
            v3 = (s32(***)(...)) data_020aa2d4;
            (**v3)(v3, &a0->mUnk_1c, a1, 0, 0);
            DC_FlushAll();
            v4 = a0->mUnk_100;
            v4[v2].mUnk_00 = a1;
            v5 = &v4[v2];
            v6 = (struct Unkov002_02113460Y *) operator new(0x18);
            if (v6 != 0) {
                v6->mUnk_00 = 0;
                v6->mUnk_04 = 0;
                v6->mUnk_08 = 0;
                v6->mUnk_0c = 0;
                v6->mUnk_10 = 0;
                v6->mUnk_12 = 0;
                v6->mUnk_14 = 0;
            }
            v5->mUnk_04 = v6;
            func_0200c710(v6, a0->mUnk_34);
            func_0200c738((struct Unkov002_02113460Y *) v5->mUnk_04, (u8 *) &data_020ab234.mUnk_0c, 0, 0, 0);
            func_02002150(&a0->mUnk_1c);
            if (((struct Unkov002_02113460Y *) a0->mUnk_100[v2].mUnk_04)->mUnk_04 == 0) {
                func_0202a23c(a0, v2);
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

struct Unk02029e9cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 mUnk_14;
};

struct Unk02029e9cY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk02029e9cZ *mUnk_04;
};

struct Unk02029e9cX {
    /* 000 */ s32 pad_00[7];
    /* 01c */ u8 mUnk_1c[0x18];
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 pad_38[50];
    /* 100 */ struct Unk02029e9cY mUnk_100;
};

s32 func_02029e9c(struct Unk02029e9cX *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk02029e9cY *v3;
    FN **v4;
    struct Unk02029e9cY *v5;
    struct Unk02029e9cZ *v6;

    v1 = -1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, 1, a1) == -1 &&
        (v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, 1, -1)) != v1) {
        v3 = &a0->mUnk_100;
        v4 = (*(FN * *volatile *) &data_020aa2d4);
        v5 = &v3[v2];
        ((UnkVirtuals *) v4)->func_v0(a0->mUnk_1c, a1, 0, 0);
        DC_FlushAll();
        v3[v2].mUnk_00 = a1;
        v6 = ((struct Unk02029e9cZ * (*) (...)) _Znwm)(0x18);
        if (v6) {
            v6->mUnk_00 = 0;
            v6->mUnk_04 = 0;
            v6->mUnk_08 = 0;
            v6->mUnk_0c = 0;
            v6->mUnk_10 = 0;
            v6->mUnk_12 = 0;
            v6->mUnk_14 = 0;
        }
        v5->mUnk_04 = v6;
        func_0200c710((struct Unkov002_02113460Y *) v6, (struct Unkov002_02113460U *) a0->mUnk_34);
        func_0200c738((struct Unkov002_02113460Y *) v5->mUnk_04, (u8 *) &data_020ab234.mUnk_0c, 1, 0, 0);
        v1 = v2;
    }
    return v1;
}

s32 func_02029f84(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk0202a34c *v3;

    v3 = (struct Unk0202a34c *) a0;
    v1 = 0;
    v2 = func_0202a34c((struct Unk0202a34c_2 *) v3, 1, a1);
    if (v2 != -1) {
        if (func_0206933c() == 0) {
            func_02002150(&v3->mUnk_1c);
            if (((struct Unkov002_02113460Y *) v3->mUnk_100[v2].mUnk_04)->mUnk_04 == 0) {
                func_0202a23c(v3, v2);
            }
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    return v1;
}

struct Unk02029ff4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02029ff4Y {
    /* 000 */ s32 pad_00[112];
    /* 1c0 */ struct Unk02029ff4Z mUnk_1c0;
};

s32 func_02029ff4(struct Unk02029ff4Y *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk02029ff4Z *v3;
    struct Unk02029ff4Z *v4;
    FN **v6;

    v1 = 1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, 2, a1) == -1) {
        v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, 2, -1);
        if (v2 != -1) {
            v3 = &a0->mUnk_1c0;
            v3[v2].mUnk_00 = a1;
            v4 = &v3[v2];
            v4->mUnk_04 = (s32) new CBinaryFile;
            v6 = (*(FN ***) &data_020aa2d4);
            ((UnkVirtuals *) v6)->func_v0(v4->mUnk_04, a1, 0, 0);
            DC_FlushAll();
        } else {
            v1 = 0;
        }
    }
    return v1;
}

s32 func_0202a09c(struct Unk0202a34c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 1;
    if (func_0202a34c((struct Unk0202a34c_2 *) a0, 3, a1) == -1) {
        v2 = func_0202a34c((struct Unk0202a34c_2 *) a0, 3, -1);
        if (v2 != -1) {
            v3 = (s32) a0 + 0x240;
            *(s32 *) ((u8 *) v3 + (v2 << 3)) = a1;
            *(s32 *) ((u8 *) v3 + (v2 << 3) + 4) =
                (s32) func_0200e724((struct Unk0200e724Z *) ((s32) a0 + 0x260), a1, 3, 5, 0, 0, 0, 0, 0, 0);
        } else {
            v1 = 0;
        }
    }
    return v1;
}

void func_0202a130(struct Unk0202a34c *a0, s32 a1) {
    s32 v1;

    v1 = func_0202a34c((struct Unk0202a34c_2 *) a0, 0, a1);
    if (v1 == -1) {
        return;
    }
    func_0202a1d0(a0, v1);
}

void func_0202a160(struct Unk0202a34c *a0, s32 a1) {
    s32 v1;

    v1 = func_0202a34c((struct Unk0202a34c_2 *) a0, 1, a1);
    if (v1 == -1) {
        return;
    }
    func_0202a23c(a0, v1);
}

void func_0202a190(struct Unk0202a34c *a0, s32 a1) {
    s32 v1;

    v1 = func_0202a34c((struct Unk0202a34c_2 *) a0, 2, a1);
    if (v1 == -1) {
        return;
    }
    func_0202a290(a0, v1);
}

void func_0202a1c0(struct Unk0202a34c *a0, struct Unk0200e61cZ *a1) {
    func_0200e920(&a0->mUnk_260, a1);
}

void func_0202a1d0(struct Unk0202a34c *a0, s32 a1) {
    struct Unk0202a34cB *v1;
    struct Unk0202a34cB *v2;
    u32 v3;

    v1 = a0->mUnk_38;
    v2 = &v1[a1];
    if (v1[a1].mUnk_00 == -1) {
        return;
    }
    v3 = ((struct Unk0202a1d0V *) v2->mUnk_04)->mUnk_0c;
    if (v3 != 0) {
        data_020a9804(v3);
    }
    v2->mUnk_00 = -1;
    if (v2->mUnk_04 == 0) {
        return;
    }
    delete (struct Unk0202a1d0V *) v2->mUnk_04;
    v2->mUnk_04 = 0;
}

void func_0202a23c(struct Unk0202a34c *a0, s32 a1) {
    struct Unk0202a34cB *v1;
    struct Unk0202a34cB *v2;
    s32 v3;
    void *v4;

    v1 = a0->mUnk_100;
    v2 = &v1[a1];
    if (v1[a1].mUnk_00 == -1) {
        return;
    }
    v3 = ((struct Unkov002_02113460Y *) v2->mUnk_04)->mUnk_04;
    if (v3 != 0) {
        NNS_GfdFreeLnkPlttVram(v3);
    }
    v2->mUnk_00 = -1;
    v4 = v2->mUnk_04;
    if (v4 == 0) {
        return;
    }
    func_0200119c(v4);
    v2->mUnk_04 = 0;
}

void func_0202a290(struct Unk0202a34c *a0, s32 a1) {
    struct Unk0202a34cB *v1;
    struct Unk0202a34cB *v2;

    v1 = a0->mUnk_1c0;
    v2 = &v1[a1];
    if (v1[a1].mUnk_00 == -1) {
        return;
    }
    v2->mUnk_00 = -1;
    func_02002150((struct Unk02002150Z *) v2->mUnk_04);
    if (v2->mUnk_04 == 0) {
        return;
    }
    delete (struct Unk0202a290V *) v2->mUnk_04;
    v2->mUnk_04 = 0;
}

void func_0202a2e0(struct Unk0202a34c *a0, s32 a1) {
    struct Unk0202a34cB *v1;
    struct Unk0202a34cB *v2;

    v1 = a0->mUnk_240;
    v2 = &v1[a1];
    if (v1[a1].mUnk_00 == -1) {
        return;
    }
    v2->mUnk_00 = -1;
    func_0202a1c0(a0, (struct Unk0200e61cZ *) v2->mUnk_04);
}

struct Unk01ff8050B **func_0202a30c(struct Unk0202a30cZ *a0) {
    u32 v1;
    struct Unk01ff8050B **v2;

    v1 = a0->mUnk_2ac;
    if (v1 < a0->mUnk_2ae) {
        v2 = a0->mUnk_2b0[v1];
        a0->mUnk_2ac = v1 + 1;
        return v2;
    }
    return (struct Unk01ff8050B **) func_02012934((struct Unk02012934B *) a0->mUnk_298, 0, 1);
}

struct Unk0202a34cB_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a34c_2 {
    /* 000 */ u8 pad_00[0x38];
    /* 038 */ struct Unk0202a34cB_2 mUnk_38;
    /* 040 */ u8 pad_40[0xc0];
    /* 100 */ struct Unk0202a34cB_2 mUnk_100;
    /* 108 */ u8 pad_108[0xb8];
    /* 1c0 */ struct Unk0202a34cB_2 mUnk_1c0;
    /* 1c8 */ u8 pad_1c8[0x78];
    /* 240 */ struct Unk0202a34cB_2 mUnk_240;
};

s32 func_0202a34c(struct Unk0202a34c_2 *a0, s32 a1, s32 a2) {
    s32 v3;
    s32 v2;
    struct Unk0202a34cB_2 *v1;

    switch (a1) {
        case 0:
            v1 = &a0->mUnk_38;
            v2 = 0x18;
            break;
        case 1:
            v1 = &a0->mUnk_100;
            v2 = 0x18;
            break;
        case 2:
            v1 = &a0->mUnk_1c0;
            v2 = 0x10;
            break;
        case 3:
            v1 = &a0->mUnk_240;
            v2 = 4;
            break;
    }
    v3 = 0;
    for (; v3 < v2;) {
        if (v1->mUnk_00 == a2) {
            break;
        }
        v3++;
        v1++;
    }
    if (v3 == v2) {
        v3 = -1;
    }
    return v3;
}

CEnvEffectFlyBoost::CEnvEffectFlyBoost() {}

void CEnvEffectFlyBoost::func_v27(s32 a1) {
    mUnk_e8 = a1;
    func_v6();
}

extern const u8 data_0209bca8[];

// non-matching: regs
void func_0202a400(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v6();
    *(s32 *) ((u8 *) a0 + 0x78) = 0;
    *(s32 *) ((u8 *) a0 + 0xf4) = 0x100;
    *(s32 *) ((u8 *) a0 + 0xf8) = 0xc0;
    *(u16 *) ((u8 *) a0 + 0xfe) = 0x46;
    *(s32 *) ((u8 *) a0 + 0xec) = 0x30;
    *(s32 *) ((u8 *) a0 + 0x58) = 0x30;
    *(s32 *) ((u8 *) a0 + 0x104) = (s32) func_020010ec(*(s32 *) ((u8 *) a0 + 0xec) << 4, 4);
    *(s32 *) ((u8 *) a0 + 0x108) = (s32) func_020010ec(*(s32 *) ((u8 *) a0 + 0xec) * 0x12, 4);
    *(s32 *) ((u8 *) a0 + 0x100) = 0xffff / *(s32 *) ((u8 *) a0 + 0xec);
    v1 = 0;
    while (v1 < *(s32 *) ((u8 *) a0 + 0xec)) {
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x104) + (v1 << 4)) = 0;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x104) + (v1 << 4) + 1) = 0;
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x104) + (v1 << 4) + 0xa) =
            *(u16 *) ((u8 *) data_0209bca8 + (v1 % 4 << 1));
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x104) + (v1 << 4) + 8) = 0x80;
        v2 = *(s32 *) ((u8 *) a0 + 0x104) + (v1 << 4);
        v1++;
        *(u16 *) ((u8 *) v2 + 4) = *(u16 *) ((u8 *) a0 + 0xfe);
    }
    v3 = *(s32 *) ((u8 *) ((u8 *) &data_020c20bc) + 4) * *(s32 *) ((u8 *) ((u8 *) &data_020c20bc)) +
         *(s32 *) ((u8 *) ((u8 *) &data_020c20bc) + 8);
    *(s32 *) ((u8 *) ((u8 *) &data_020c20bc)) = v3;
    v4 = 0;
    v5 = (u16) ((u32) ((v3 >> 0x10) * 0xc) >> 0x10);
    while (v4 < *(s32 *) ((u8 *) a0 + 0xec)) {
        v6 = *(s32 *) ((u8 *) a0 + 0x104);
        v7 = v6 + (v4 << 4);
        func_0202a97c((struct Unk0202a97c *) a0, v4);
        *(u16 *) ((u8 *) v7 + 2) = v5 % 0xc;
        *(u16 *) ((u8 *) v7 + 0xc) = 0x10;
        *(u8 *) ((u8 *) v6 + (v4 << 4)) = 8;
        v5++;
        v4++;
    }
    *(s32 *) ((u8 *) a0 + 0xa8) = 0;
    *(s32 *) ((u8 *) a0 + 0xac) = 0;
    *(s32 *) ((u8 *) a0 + 0xbc) = 0x10;
    *(s32 *) ((u8 *) a0 + 0xb0) = 3;
    *(s32 *) ((u8 *) a0 + 0xb4) = 0;
    *(s32 *) ((u8 *) a0 + 0xb8) = 0;
    *(s32 *) ((u8 *) a0 + 0xc0) = 0x1f;
    *(s32 *) ((u8 *) a0 + 0xc4) = 0;
    *(u16 *) ((u8 *) a0 + 0xc8) = 0x7fff;
    ((CEnvEffectBase *) a0)->func_02029298((struct Unk02029298B *) ((s32) a0 + 0xa8));
    ((CEnvEffectBase *) a0)->func_02029290(1);
    *(s32 *) ((u8 *) a0 + 4) = 0x806;
    *(s32 *) ((u8 *) a0 + 0x74) = 0xb4;
}

struct Unk02029150_7 {
    /* 000 */ s32 mUnk_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x28];
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0x1c];
    /* 070 */ s32 mUnk_70;
    /* 074 */ u8 pad_74[0xc];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x7c];
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x80];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ u8 pad_1a8[0x4];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ u8 pad_1b4[0x2c];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x80];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x158];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0x4];
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ s32 mUnk_3e4;
    /* 3e8 */ u8 pad_3e8[0xe0];
    /* 4c8 */ s32 mUnk_4c8;
};

void CEnvEffectFlyBoost::func_v9() {
    struct Unk02029150_7 *a0 = (struct Unk02029150_7 *) this;
    s32 v1;
    s32 v2;

    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v9();
    v1 = a0->mUnk_104;
    if (v1 != 0) {
        func_0200119c((void *) v1);
        a0->mUnk_104 = 0;
    }
    v2 = a0->mUnk_108;
    if (v2 != 0) {
        func_0200119c((void *) v2);
        a0->mUnk_108 = 0;
    }
    a0->mUnk_70 = 0;
}

struct Unk0202a634 {
    /* 000 */ struct Unk0202a634B *mUnk_00;
    /* 004 */ u8 pad_04[0xc];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x5c];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u8 pad_78[0x74];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ u8 pad_f4[0x10];
    /* 104 */ struct Unk0202a830_2 *mUnk_104;
    /* 108 */ s32 mUnk_108;
};

struct Unk0202a830_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct Unk0202a634B {
    /* 00 */ u8 pad_00[0x50];
    /* 50 */ s32 (*mUnk_50)(...);
};

extern const s32 data_0209bcb0[];

void CEnvEffectFlyBoost::func_v8(u32 a1) {
    struct Unk0202a634 *a0 = (struct Unk0202a634 *) this;
    struct Unk0202a830_2 *v2;
    s32 v3;
    u32 v4;

    if (a0->mUnk_10 == 0) {
        ((UnkVirtuals *) a0)->func_v20();
    }
    s32 v1 = 0;
    a0->mUnk_f0 = v1;
    v2 = a0->mUnk_104;
    if (a0->mUnk_ec > 0) {
        do {
            v3 = v2->mUnk_02;
            if (v3 != 0) {
                v2->mUnk_02 = v3 - 1;
            } else {
                v4 = v2->mUnk_00;
                if (v4 > 7) {
                    if (a0->mUnk_74 >= 0xc) {
                        ::func_0202a97c((struct Unk0202a97c *) a0, v1);
                    }
                } else {
                    v2->mUnk_04 = v2->mUnk_04 + data_0209bcb0[v4];
                    func_0202a830((struct Unk0202a830Z *) a0, (struct Unk0202a830Y *) v2,
                                  (struct Unk0202a830W *) (a0->mUnk_f0 * 0x12 + a0->mUnk_108));
                    v2->mUnk_00 = v2->mUnk_00 + 1;
                }
            }
            v1++;
            v2++;
        } while (v1 < a0->mUnk_ec);
    }
    a0->mUnk_70 = a0->mUnk_70 + 1;
}

struct Unk02029298B_11 {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct Unk020292c4C *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
};

struct Unk0202a70c {
    /* 000 */ u8 pad_00[0x1c];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x80];
    /* 0a8 */ struct Unk02029298B_11 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x24];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ u8 pad_f4[0x14];
    /* 108 */ void *mUnk_108;
};

struct Unk0202a70cZ {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x2];
    /* 0e */ u16 mUnk_0e;
};

typedef s32 (*FN)(...);

const struct Unk0202a830V data_0209bcf0[12] = {{{0, -288, 0x120}}, {{0, -256, 0x100}}, {{0, -224, 0xe0}},
                                               {{0, -192, 0xc0}},  {{0, -224, 0xe0}},  {{0, -192, 0xc0}},
                                               {{0, -160, 0xa0}},  {{0, -128, 0x80}},  {{0, -512, 0x200}},
                                               {{0, -480, 0x1e0}}, {{0, -384, 0x180}}, {{0, -352, 0x160}}};

const struct Unk0209bdb8 data_0209bdb8[3] = {
    {2, {0, 0}, 0x1000, -256, 0}, {2, {0, 0}, 0x1000, -256, 0}, {2, {0, 0}, 0x1000, -256, 0}};
const struct Unk0209bdd8 data_0209bdd8[3] = {{0x33, 0x33, 0x33, 0xa, 0x1200, 0, 0x1600, 0, 0x33, 0xa},
                                             {0x33, 0x33, 0x33, 0xa, 0x1200, 0, 0x1600, 0, 0x33, 0xa},
                                             {0x33, 0x33, 0x14, 0xcc, 0x1200, 0, 0x1400, 0, 0x14, 0xcc}};

const u8 data_0209bd80[1] = {2};
const u8 data_0209bd81[1] = {0x18};
const u8 data_0209bd82[1] = {0};
const u8 data_0209bd83[1] = {0};
const u8 data_0209bd84[16] = {0, 0x10, 0, 0, 0, 0x10, 0, 0, 0, 0x10, 0, 0, 0x99, 3, 0, 0};
const u8 data_0209bd94[16] = {0xcd, 0xff, 0xff, 0xff, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const u8 data_0209bda4[4] = {0, 0xe, 0, 0};
const u8 data_0209bda8[4] = {0, 0xe, 0, 0};
const u8 data_0209bdac[4] = {0, 0xe, 0, 0};
const u8 data_0209bdb0[4] = {0x33, 0, 0, 0};
const u8 data_0209bdb4[4] = {5, 0, 0, 0};

struct Unk0202a70cV {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x2];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
};

static inline u32 func_0202a70c_pack_inline(s32 x, s32 y) {
    return ((u16) (s16) x) | ((u32) (y << 16) >> 16 << 16);
}

void CEnvEffectFlyBoost::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    struct Unk0202a70c *a0 = (struct Unk0202a70c *) this;
    FN **p1 = (FN **) a1;
    FN **v1 __attribute__((aligned(4)));
    s32 v5;
    FN **v9;

    v1 = p1;
    if (a0->mUnk_1c != 0 && a0->mUnk_108 && a0->mUnk_f0 != 0) {
        for (v5 = 0; v5 < a0->mUnk_f0; v5++) {
            struct Unk0202a70cV *v7 = (struct Unk0202a70cV *) a0->mUnk_108;
            struct Unk0202a70cV *v8 = &v7[v5];
            a0->mUnk_a8.mUnk_18 = v8->mUnk_0e;
            func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_a8);
            DC_FlushRange((const void *) a0->mUnk_1c, a0->mUnk_24);
            MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
            *(volatile s32 *) 0x4000500 = 0;
            *(volatile s32 *) 0x400048c = func_0202a70c_pack_inline(v8->mUnk_00, v8->mUnk_02);
            *(volatile s32 *) 0x400048c = 0;
            *(volatile s32 *) 0x4000494 = func_0202a70c_pack_inline(v8->mUnk_04, v8->mUnk_06);
            *(volatile s32 *) 0x4000494 = func_0202a70c_pack_inline(v8->mUnk_08, v8->mUnk_0a);
            *(volatile s32 *) 0x4000504 = 0;
        }
    }
    v9 = v1;
    if (!v9) {
        return;
    }
    (*(*v9))(v9);
}

struct Unk0202a830Z {
    /* 00 */ s32 pad_00[60];
    /* f0 */ s32 mUnk_f0;
};

struct Unk0202a830Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct Unk0202a830X {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unk0202a830W {
    /* 00 */ struct Unk0202a830X mUnk_00[3];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
};

struct Unk0202a830U {
    /* 00 */ s16 mUnk_00[1];
    /* 02 */ s16 mUnk_02[1];
};

extern const struct Unk0202a830V data_0209bcf0[12];

void func_0202a830(struct Unk0202a830Z *a0, struct Unk0202a830Y *a1, struct Unk0202a830W *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a1->mUnk_04;
    v2 = 0;
    do {
        v3 = (u16) (a1->mUnk_06 + data_0209bcf0[(u32) a1->mUnk_00 >> 1].mUnk_00[v2]) >> 4 << 1;
        v4 = (*(struct Unk0202a830U *) &FX_SinCosTable_).mUnk_02[v3];
        v5 = v1 << 0xc;
        a2->mUnk_00[v2].mUnk_00 = ((s32) (((s64) v4 * v5 + 0x800) >> 12) >> 0xc) + 0x80;
        v6 = (*(struct Unk0202a830U *) &FX_SinCosTable_).mUnk_00[v3];
        v7 = v1 - 0x18 << 0xc;
        a2->mUnk_00[v2].mUnk_02 = ((s32) (((s64) v6 * v7 + 0x800) >> 12) >> 0xc) + 0x60;
        a2->mUnk_10 = a1->mUnk_0e;
        a2->mUnk_0c = a1->mUnk_0c;
        a2->mUnk_0e = a1->mUnk_0a;
        if (v2 == 0) {
            v1 += a1->mUnk_08;
        }
        v2++;
    } while (v2 < 3);
    a0->mUnk_f0 = a0->mUnk_f0 + 1;
}

void CEnvEffectFlyBoost::func_v19() {
    s32 v1;

    mUnk_74 = 0xb4;
    CEnvEffectBase::func_v18(1, -1);
    v1 = 0;
    if (mUnk_ec <= 0) {
        return;
    }
    do {
        func_0202a97c(v1);
        v1++;
    } while (v1 < mUnk_ec);
}

void CEnvEffectFlyBoost::func_v20() {
    mUnk_74 = 0;
}

struct Unk0202a97c {
    /* 000 */ u8 pad_00[0xfe];
    /* 0fe */ u16 mUnk_fe;
    /* 100 */ s32 mUnk_100;
    /* 104 */ struct Unk0202a97cB *mUnk_104;
};

struct Unk0202a97cB {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x6];
    /* 0e */ u16 mUnk_0e;
};

void func_0202a97c(struct Unk0202a97c *a0, s32 a1) {
    u32 v1 __attribute__((aligned(4)));
    struct Unk0202a97cB *v2;
    struct Unk0202a97cB *v3;
    u16 v4;
    u32 v5;
    s32 v6;

    v2 = a0->mUnk_104;
    v1 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v1;
    v3 = &v2[a1];
    v3->mUnk_02 = (u16) ((u32) ((v1 >> 0x10) * 0xc) >> 0x10) + 4;
    v2[a1].mUnk_00 = 0;
    v3->mUnk_04 = a0->mUnk_fe;
    v3->mUnk_06 = a0->mUnk_100 * a1;
    v3->mUnk_06 = v3->mUnk_06 + MATH_Rand16_i2(&data_020c20bc, a0->mUnk_100);
    v3->mUnk_06 = v3->mUnk_06;
    v3->mUnk_0e = 0x7fff;
}

s32 CEnvEffectFlyBoost::func_v2(s32 a1, struct Unk020291bcB *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

s32 CEnvEffectFlyBoost::func_v4() {
    return mUnk_e8;
}

CEnvEffectFlyBoost::~CEnvEffectFlyBoost() {}

// non-matching: sched
CEnvEffectStorm::CEnvEffectStorm() {
    mUnk_218 = mUnk_220 = mUnk_22c = 0;
    mUnk_228 = 0;
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_e8 = 0;
    mUnk_8c = 0;
    mUnk_88 = 0;
}

struct Unk0202aad8Z {
    /* 00 */ s32 pad_00[1];
};

struct Unk0202aad8Y {
    /* 000 */ struct Unk0202aad8Z mUnk_00[28];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 pad_74[3];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 pad_88[28];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[6];
    /* 114 */ s32 mUnk_114;
};

void CEnvEffectStorm::func_v6() {
    struct Unk0202aad8Y *a0 = (struct Unk0202aad8Y *) this;
    s32 v1 __attribute__((aligned(4)));

    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v6();
    v1 = 0;
    a0->mUnk_70 = v1;
    a0->mUnk_80 = v1;
    a0->mUnk_84 = v1;
    a0->mUnk_114 = v1;
    a0->mUnk_f8 = v1;
    do {
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 0x118) = 0;
        v1++;
    } while (v1 < 0x40);
}

void func_0202ab18(struct Unk02029298 *a0, struct Unk0202ab18 *a1) {
    a1->mUnk_08 = 0;
    a1->mUnk_24 = 1;
    a1->mUnk_28 = 0;
    a1->mUnk_2c = 0;
    a1->mUnk_0c = 0x1f;
    a1->mUnk_34 = 0x20;
    a1->mUnk_38 = 0x80;
    a1->mUnk_30 = 0;
    a1->mUnk_04 = 0;
    func_0202b130(a0, 0, &a1->mUnk_3c, 1);
    func_0202b204(a0, 0, a1->mUnk_7c);
}

struct Unk0202ab78Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk0202ab78Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
};

struct Unk0202ab78X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_0202ab78(s32 a0, struct Unk0202ab78Z *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unk0202ab78Y sp3c;
    struct Unk0202ab78X sp30;
    u8 sp0[48];

    v1 = a1->mUnk_18;
    v2 = a1->mUnk_14 >> 4 << 1;
    v3 = ((s16 *) &FX_SinCosTable_)[v2];
    sp30.mUnk_00 = (s32) (((s64) v1 * v3 + 0x800) >> 12) + 0x80000;
    sp30.mUnk_04 = 0;
    sp30.mUnk_08 = (s32) (((s64) v1 * (((s16 *) &FX_SinCosTable_)[v2 + 1]) + 0x800) >> 12) + 0x58000;
    MTX_Identity43_(sp0);
    MTX_RotX43_(sp0, SIN_OF_ANGLE(DEG_TO_ANGLE(315 << 12)), COS_OF_ANGLE(DEG_TO_ANGLE(315 << 12)));
    MTX_MultVec43((const Vec3 *) &sp30, (const MtxFx43 *) sp0, (Vec3 *) &sp3c);
    a1->mUnk_1c = sp3c.mUnk_00 >> 0xc;
    a1->mUnk_20 = sp3c.mUnk_08 >> 0xc;
    a1->mUnk_14 = a1->mUnk_14 + a1->mUnk_16;
}

struct Unk0202ac50 {
    /* 000 */ struct Unk0202ac50C *mUnk_00;
    /* 004 */ u8 pad_04[0x54];
    /* 058 */ s32 mUnk_58;
    /* 05c */ u8 pad_5c[0x24];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x8];
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 pad_94[0xc];
    /* 0a0 */ struct Unk020292c4B *mUnk_a0;
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ struct Unk02029298B_11 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x2c];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ u8 pad_100[0x8];
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ struct Unk0202ac50D *mUnk_110;
};

struct Unk0202ac50B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ struct Unk020292c4B *mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

// non-matching: size, frame
void func_0202ac50(struct Unk0202ac50 *a0, struct Unk0202ac50B *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    u8 spc[28];

    v1 = *(s32 *) ((u8 *) a1 + 0x18);
    func_02029678((struct Unk02029678 *) a0, *(s32 *) ((u8 *) a1 + 8), *(s32 *) ((u8 *) a1 + 0xc),
                  *(s32 *) ((u8 *) a1 + 0x14), v1, 0);
    v2 = *(s32 *) ((u8 *) a1 + 0x1c) != 0;
    *(s32 *) ((u8 *) a0 + 0xf8) = v2;
    v3 = *(s32 *) ((u8 *) a1 + 0x2c);
    v4 = *(s32 *) ((u8 *) a1 + 0x30);
    *(s32 *) ((u8 *) a0 + 0xa0) = v3;
    *(s32 *) ((u8 *) a0 + 0xa4) = v4;
    *(s32 *) ((u8 *) a0 + 0x80) = 8 << *(s32 *) ((u8 *) v3 + 0x20);
    *(s32 *) ((u8 *) a0 + 0x84) = 8 << *(s32 *) ((u8 *) v3 + 0x24);
    *(s32 *) ((u8 *) a0 + 0x58) = 2;
    *(s32 *) ((u8 *) a0 + 0xa8) = *(s32 *) ((u8 *) a0 + 0xa0);
    *(s32 *) ((u8 *) a0 + 0xac) = *(s32 *) ((u8 *) a0 + 0xa4);
    *(s32 *) ((u8 *) a0 + 0xbc) = *(s32 *) ((u8 *) a1 + 0x20) + 0x10;
    *(s32 *) ((u8 *) a0 + 0xb0) = 0;
    *(s32 *) ((u8 *) a0 + 0xb4) = 0;
    *(s32 *) ((u8 *) a0 + 0xb8) = 0;
    *(s32 *) ((u8 *) a0 + 0xc0) = 0;
    *(s32 *) ((u8 *) a0 + 0xc4) = 0;
    *(u16 *) ((u8 *) a0 + 0xc8) = 0x7fff;
    ((CEnvEffectBase *) a0)->func_02029298((struct Unk02029298B *) &a0->mUnk_a8);
    *(u16 *) ((u8 *) spc + 2) = 2;
    *(u16 *) ((u8 *) spc) = 0;
    *(u16 *) ((u8 *) spc + 0xa) = 0;
    *(u16 *) ((u8 *) spc + 8) = 0;
    *(s32 *) ((u8 *) spc + 0x14) = 0;
    *(s32 *) ((u8 *) spc + 0x18) = 0;
    *(u16 *) ((u8 *) spc + 4) = 0x70;
    *(u16 *) ((u8 *) spc + 0xc) = *(s32 *) ((u8 *) a0 + 0x90);
    *(u16 *) ((u8 *) spc + 0xe) = *(s32 *) ((u8 *) a0 + 0x90);
    *(u16 *) ((u8 *) spc + 0x10) = *(s32 *) ((u8 *) a0 + 0x80);
    *(u16 *) ((u8 *) spc + 0x12) = *(s32 *) ((u8 *) a0 + 0x84);
    func_020293ec((struct Unk02029290 *) a0, (struct Unk020293ecB *) spc, 0);
    *(s32 *) ((u8 *) a0 + 0x108) = 4;
    *(s32 *) ((u8 *) a0 + 0x10c) = 8;
    v5 = (s32) func_020010ec(*(s32 *) ((u8 *) a0 + 0x108) * 0x4c8, 4);
    v6 = v5;
    *(s32 *) ((u8 *) a0 + 0x110) = v5;
    for (v7 = 0; v7 < *(s32 *) ((u8 *) a0 + 0x108); v7++) {
        v8 = 0;
        *(u16 *) ((u8 *) v6) = v8;
        v9 = v7;
        *(u16 *) ((u8 *) v6 + 6) = *(s32 *) ((u8 *) a0 + 0x10c);
        *(u16 *) ((u8 *) v6 + 2) = v9 << 2;
        v10 = v7;
        v11 = v10 % 2;
        v12 = v6 + 8;
        v13 = v10 + 1 << 7;
        v14 = v10 * 0xc + 0x20 << 0xc;
        v15 = v7 & 1;
        while (v8 < *(s32 *) ((u8 *) a0 + 0x10c)) {
            func_0202ab18((struct Unk02029298 *) a0, (struct Unk0202ab18 *) (v12 + v8 * 0x88));
            v16 = v6 + v8 * 0x88;
            *(u16 *) ((u8 *) v16 + 0x1c) = 0xffff / *(s32 *) ((u8 *) a0 + 0x10c) * v8 + (v11 << 0xa);
            *(u16 *) ((u8 *) v16 + 0x1e) = v13;
            *(s32 *) ((u8 *) v16 + 0x20) = v14;
            if (v15 != 0) {
                *(u16 *) ((u8 *) v16 + 0x1e) = ~*(u16 *) ((u8 *) v16 + 0x1e);
            }
            ((s32(*)(...)) func_0202ab78)(a0, v12 + v8 * 0x88);
            v8++;
        }
        v6 += 0x4c8;
    }
    (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) a0) + 0x14))(a0, 0xf0);
    func_0202b048((struct Unk0202b048 *) a0);
    *(s32 *) ((u8 *) a0 + 0xfc) = 0;
}

struct Unk02029150_4 {
    /* 000 */ s32 mUnk_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x28];
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0x1c];
    /* 070 */ s32 mUnk_70;
    /* 074 */ u8 pad_74[0xc];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x7c];
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x80];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ u8 pad_1a8[0x4];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ u8 pad_1b4[0x2c];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x80];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x158];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0x4];
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ s32 mUnk_3e4;
    /* 3e8 */ u8 pad_3e8[0xe0];
    /* 4c8 */ s32 mUnk_4c8;
};

void CEnvEffectStorm::func_v9() {
    struct Unk02029150_4 *a0 = (struct Unk02029150_4 *) this;
    s32 v1;

    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(0, -1);
    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v9();
    v1 = a0->mUnk_110;
    if (v1 != 0) {
        func_0200119c((void *) v1);
        a0->mUnk_110 = 0;
    }
    a0->mUnk_70 = 0;
    a0->mUnk_80 = 0;
    a0->mUnk_84 = 0;
}

struct Unk0202af08 {
    /* 00 */ struct Unk0202af08B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x64];
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x84];
    /* fc */ s32 mUnk_fc;
};

struct Unk0202af08B {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

void CEnvEffectStorm::func_v8(u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_fc == 0) {
        mUnk_fc = 1;
        mUnk_74 = 0x12c;
        return;
    }
    v1 = mUnk_74;
    if (v1 % 0x3c == 0x1e) {
        func_02023648(&data_020b6468, 0xff);
    }
    v2 = mUnk_74;
    if (v2 % 0x3c == 0x3b) {
        func_02023648(&data_020b6468, 0x101);
    }
    v3 = mUnk_74;
    if (v3 % 0x14 == 0x13) {
        func_02023648(&data_020b6468, 0x100);
    }
    v4 = mUnk_74;
    if (v4 != 0) {
        mUnk_74 = v4 - 1;
        return;
    }
    func_v9();
    mUnk_0c = 1;
}

void CEnvEffectStorm::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    FN **p1 = (FN **) a1;
    if (!p1) {
        return;
    }
    ((UnkVirtuals *) p1)->func_v0();
}

#pragma opt_strength_reduction off
void func_0202b048(struct Unk0202b048 *a0) {
    s32 v2;
    s32 v3;
    s32 i;
    s32 v1;

    i = 0;
    v1 = 0;
    v2 = 0x80000;
    v3 = 0x40000;
    for (; i < 48; i++) {
        s32 v6 = FX_SinCosTable_[v1 * 2];
        s32 v7 = FX_SinCosTable_[v1 * 2 + 1];
        s32 v4;
        s32 v5;
        if (i % 2 == 0) {
            v4 = MUL_FIXED12_ROUNDED(v2, v6) >> 12;
            v5 = MUL_FIXED12_ROUNDED(v2, v7) >> 12;
        } else {
            v4 = MUL_FIXED12_ROUNDED(v3, v6) >> 12;
            v5 = MUL_FIXED12_ROUNDED(v3, v7) >> 12;
        }
        a0->mUnk_234[i].mUnk_00 = v4;
        a0->mUnk_234[i].mUnk_02 = v5;
        if (i % 2 == 1) {
            v1 += 0x88;
            if (i % 4 == 3) {
                v2 -= 0x1800;
                v3 -= 0x1800;
            }
        }
    }
}
#pragma opt_strength_reduction reset

void CEnvEffectStorm::func_v19() {}

void CEnvEffectStorm::func_v20() {
    mUnk_100 = 2;
    mUnk_74 = 0x3c;
}

extern const u8 data_0209bd80[];
extern const u8 data_0209bd81[];
extern const u8 data_0209bd82[];
extern const u8 data_0209bd83[];
extern const u8 data_0209bd84[];
extern const u8 data_0209bd94[];
extern const u8 data_0209bda4[];
extern const u8 data_0209bda8[];
extern const u8 data_0209bdac[];
extern const u8 data_0209bdb0[];
extern const u8 data_0209bdb4[];

struct Unk0202b130Word {
    s32 mUnk_00;
    s32 pad_04[4];
};

struct Unk0202b130Byte {
    u8 mUnk_00;
    u8 pad_01[3];
};

struct Unk0202b130Out {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

void func_0202b130(struct Unk02029298 *a0, s32 a1, struct Unk0202b130 *a2, s32 a3) {
    struct Unk0202b130Out *o = (struct Unk0202b130Out *) a2;
    u8 v1 = ((struct Unk0202b130Byte *) data_0209bd80)[a1].mUnk_00;
    u8 v2 = ((struct Unk0202b130Byte *) data_0209bd81)[a1].mUnk_00;
    o->mUnk_00 = a1;
    o->mUnk_01 = v1;
    o->mUnk_03 = v2;
    o->mUnk_02 = 0;
    if (a3 == 1) {
        o->mUnk_0c = ((struct Unk0202b130Word *) data_0209bda4)[a1].mUnk_00;
        o->mUnk_10 = ((struct Unk0202b130Word *) data_0209bda8)[a1].mUnk_00;
        o->mUnk_14 = ((struct Unk0202b130Word *) data_0209bdac)[a1].mUnk_00;
    }
    o->mUnk_18 = ((struct Unk0202b130Word *) data_0209bdb0)[a1].mUnk_00;
    o->mUnk_1c = ((struct Unk0202b130Word *) data_0209bdb4)[a1].mUnk_00;
    o->mUnk_04 = (((struct Unk0202b130Byte *) data_0209bd82)[a1].mUnk_00 << 4) + (s32) data_0209bd94;
    o->mUnk_08 = (((struct Unk0202b130Byte *) data_0209bd83)[a1].mUnk_00 << 4) + (s32) data_0209bd84;
}

void func_0202b204(struct Unk02029298 *a0, s32 a1, u8 *a2) {}

s32 CEnvEffectStorm::func_v2(s32 a1, struct Unk020291bcB *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEffectStorm::~CEnvEffectStorm() {}

CEnvEffectEncounter::CEnvEffectEncounter() {}

void CEnvEffectEncounter::func_v6() {
    CEnvEffectBase::func_v6();
    mUnk_78 = 0;
}

struct Unk0202b27cZ {
    /* 00 */ s32 pad_00[59];
    /* ec */ s32 mUnk_ec;
};

struct Unk0202b27cY {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[19];
    /* 88 */ u8 mUnk_88[0x3];
    /* 8b */ u8 mUnk_8b;
    /* 8c */ s32 pad_8c[13];
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ u8 mUnk_c8[0x4];
};

struct Unk0202b27cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

extern const struct Unk0209bdb8 data_0209bdb8[3];
extern const struct Unk0209bdd8 data_0209bdd8[3];

struct Unk0202b27cA {
    u8 pad[0x28];
};

struct Unk0202b27cB {
    u8 pad[0xa];
};

void func_0202b27c(struct Unk0202b27cZ *a0, struct Unk0202b27cY *a1) {
    s32 v1 __attribute__((aligned(4)));
    u32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    a1->mUnk_08 = v1;
    a1->mUnk_20 = 1;
    a1->mUnk_28 = v1;
    a1->mUnk_2c = v1;
    a1->mUnk_0c = 0x1f;
    a1->mUnk_04 = (u16) (data_020c20bc_inline(4) << 1);
    v3 = a0->mUnk_ec;
    if (v3 == 0xf2 || (u32) (v3 - 0xf5) <= 1) {
        v1 = 2;
    }
    func_02030620((struct Unk0209bdd8 *) &((struct Unk0202b27cA *) data_0209bdd8)[v1],
                  (struct Unk02030620 *) a1->mUnk_88);
    func_02030dc8((struct Unk0209bdb8 *) &((struct Unk0202b27cB *) data_0209bdb8)[v1],
                  (struct Unk02030ad0B *) a1->mUnk_c8);
    v4 = a0->mUnk_ec;
    if (v4 == 0xf7) {
        a1->mUnk_c4 = 0x800;
        a1->mUnk_c0 = 0x800;
        a1->mUnk_8b = 0xc;
        a1->mUnk_34 = 4;
        a1->mUnk_38 = 0x10;
        a1->mUnk_30 = 0;
        a1->mUnk_24 = 0x33;
        return;
    }
    if (v4 == 0xf2 || v4 == 0xf6) {
        a1->mUnk_c4 = 0x800;
        a1->mUnk_c0 = 0x800;
        a1->mUnk_8b = 0xc;
        a1->mUnk_34 = 2;
        a1->mUnk_38 = 0x20;
        a1->mUnk_30 = 0;
        a1->mUnk_24 = 0x200;
        return;
    }
    a1->mUnk_c4 = 0x399;
    a1->mUnk_c0 = 0x399;
    a1->mUnk_8b = 0xa;
    a1->mUnk_34 = 0x20;
    a1->mUnk_38 = 0x80;
    a1->mUnk_30 = 0;
    a1->mUnk_24 = 0x800;
}
