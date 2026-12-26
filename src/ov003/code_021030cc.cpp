#include "ov003/code_021030cc.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02055370.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210aa8c.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f230.h"
#include "ov003/code_021106e4.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_02102428.h"
#include "unk_virtuals.h"
#include "main/code_02003060.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"

s32 func_ov003_021030cc(Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_0210a16c *v3;
    struct Vec3 b0;

    v1 = a0->mUnk_10 << 0xc;
    v2 = a0->mUnk_14;
    v3 = func_ov003_0210227c(a0->mUnk_00);
    if (v3) {
        b0.x = a0->mUnk_04 << 0xc;
        b0.y = a0->mUnk_08 << 0xc;
        b0.z = -(a0->mUnk_0c << 0xc);
        func_ov003_02111480(v3, &b0, v1, v2);
    }
    return 0;
}

s32 func_ov003_02103138(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1d4 = 1;
    }
    return 0;
}

s32 func_ov003_02103158(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        return v1->mUnk_1d4 != 1;
    }
    return -1;
}

s32 func_ov003_02103188(Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        v2->mUnk_76c = v1;
    }
    return 0;
}

struct Unkov003_021031a8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

static inline void func_ov003_021031a8_setPos(CSkyActor *a0, Vec3 a1) {
    a0->mUnk_1dc.x = a1.x;
    a0->mUnk_1dc.y = a1.y;
    a0->mUnk_1dc.z = a1.z;
}

static inline Vec3 func_ov003_021031a8_pos(CSkyActor *a0, s32 a1, s32 a2, s32 a3) {
    Vec3 b0 = a0->mUnk_1dc;

    b0.x = a1;
    b0.y = a2;
    b0.z = a3;
    return b0;
}

s32 func_ov003_021031a8(Unkov003_021031a8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CSkyActor *v4;
    s32 v6;
    s32 v9;
    s32 v10;

    v1 = a0->mUnk_04 * 0x1000;
    v2 = a0->mUnk_08 * 0x1000;
    v3 = -(a0->mUnk_0c * 0x1000);
    v4 = (CSkyActor *) (func_ov003_0210227c(a0->mUnk_00));
    if (v4) {
        v4->func_v9(v1, v2);
        func_ov003_021031a8_setPos(v4, func_ov003_021031a8_pos(v4, v1 - 0x80000, 0x60000 - v2, v3));
        v6 = v4->mUnk_1e8 & ~0x40000000;
        v4->mUnk_1e8 = v6;
        if ((v6 & 0x10001) == 0) {
            v9 = (s32) ((0xa646e000 / (s64) (s32) ((0xa646e000 >> 0xc) - v3)));
            v10 = (s32) (((s64) v4->mUnk_230 * v9 + 0x800) >> 12);
            v4->mUnk_214 = v10;
            v4->mUnk_148.mUnk_18 = v10;
            v4->mUnk_148.mUnk_1c = v10;
        }
    }
    return 0;
}

s32 func_ov003_0210329c(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        if ((v1->mUnk_1e8 & 1) != 0) {
            return (v1->mUnk_1dc.x >> 0xc) + 0x80;
        }
        return ((Vec3 *) v1->mUnk_00->mUnk_2c(v1))->x >> 0xc;
    }
    return 0;
}

s32 func_ov003_021032ec(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        if ((v1->mUnk_1e8 & 1) != 0) {
            return 0x60 - (v1->mUnk_1dc.y >> 0xc);
        }
        return ((Vec3 *) v1->mUnk_00->mUnk_2c(v1))->y >> 0xc;
    }
    return 0;
}

struct Unkov003_02123148_12 {
    /* 00 */ class CSkyContext *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ struct Unkov003_0211c94c *mUnk_10;
};

s32 func_ov003_0210333c(s32 *a0) {
    CSkyActor *v1;

    v1 = (CSkyActor *) func_ov003_0210227c(*a0);
    if (v1) {
        if ((*(Unkov003_02123148_12 *) &data_ov003_02123148).mUnk_00->mUnk_2250 != 0) {
            return -v1->mUnk_1dc.z >> 0xc;
        }
        return v1->mUnk_1dc.z >> 0xc;
    }
    return 0;
}

struct Unkov003_02103380 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_02103380(Unkov003_02103380 *a0) {
    s32 v1;
    CSkyActor *v2;

    v1 = a0->mUnk_04;
    v2 = (CSkyActor *) (func_ov003_0210227c(a0->mUnk_00));
    if (v2) {
        v2->func_v5(v1, 1);
    }
    return 0;
}

void CSkyActor::func_v5(s32 a1, s32 a2) {
    mUnk_228 = a1;
    CActor::func_v5(a1, a2);
}

s32 func_ov003_021033c4(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        if (v1->mUnk_2c == 1) {
            return v1->mUnk_ac;
        }
        return v1->mUnk_24 == 0;
    }
    return 0;
}

s32 func_ov003_02103404(Unkov003_02102e28 *a0) {
    func_ov003_0210f810((Unk02012dd0Z *) data_ov003_02123148->mUnk_e58, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08 << 0xc,
                        a0->mUnk_0c << 0xc, a0->mUnk_10 << 0xc, a0->mUnk_14, -1);
    return 0;
}

s32 func_ov003_02103460(Unkov003_02103460 *a0) {
    void *v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        func_ov003_021119ec((Unkov003_0210a90c *) v2, v1);
    }
    return 0;
}

s32 func_ov003_02103488(void) {
    return data_ov003_02123148->mUnk_e58->mUnk_14;
}

s32 func_ov003_021034a0(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_00->mUnk_18(v1);
    }
    return 0;
}

s32 func_ov003_021034c8(Unkov003_02102e28 *a0, s32 a1) {
    CSkyActor *v1;

    v1 = (CSkyActor *) func_ov003_0210227c(a0->mUnk_00);
    if (!v1) {
        return 0;
    }
    struct Vec3 b0 = *(Vec3 *) data_ov003_02122cd8[0].mUnk_104;
    struct Vec3 b1 = v1->mUnk_1dc;
    return func_02003108(b0.x - b1.x, b0.z - b1.z) >> 0xc;
}

s32 func_ov003_02103538(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_00->mUnk_1c(v1);
    }
    return 0;
}

s32 func_ov003_02103560(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 | 0x10000000;
    }
    return 0;
}

s32 func_ov003_02103584(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 & ~0x10000000;
    }
    return 0;
}

s32 func_ov003_021035a8(Unkov003_021035a8Z *a0) {
    u16 v1;
    void *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2 != 0) {
        func_02010968(v2, v1);
    }
    return 0;
}

s32 func_ov003_021035d8(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1 && (v1->mUnk_1e8 & 1) != 0) {
        func_ov003_021113a4((CSkyActor *) v1);
        v1->mUnk_1d4 = 1;
    }
    return 0;
}

struct Unkov003_0210360c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210360cZ;

s32 func_ov003_0210360c(Unkov003_0210360c *a0) {
    s32 v1;
    u16 v2;
    u16 v3;
    CSkyActor *v4;
    struct Unkov003_0210360cZ *v5;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = (CSkyActor *) (func_ov003_0210227c(v1));
    if (v4) {
        v4->mUnk_1e8 = v4->mUnk_1e8 | 0x8000000;
        v5 = (Unkov003_0210360cZ *) (v4->func_v11());
        struct Unk020031ac w;
        w = *(Unk020031ac *) v5;
        func_ov003_02116774(&data_ov003_02126550, v2, v1, v3, 0, w);
    }
    return 0;
}

s32 func_ov003_02103694(Unkov003_02103694Z *a0) {
    s32 v1;
    void *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2 != 0) {
        func_ov003_02111268((CSkyEnemyObject *) v2, v1);
    }
    return 0;
}

s32 func_ov003_021036bc(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        func_ov003_021112d4((Unkov003_0210a16c *) v1);
    }
    return 0;
}

s32 func_ov003_021036dc(Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        func_ov003_02111a94((CSkyEnemyObject *) v2, v1, 0);
    }
    return 0;
}

s32 func_ov003_02103708(Unkov003_02102e28 *a0) {
    u16 v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        v2->mUnk_20c = v1;
    }
    return 0;
}

s32 func_ov003_02103730(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (!v1) {
        return 0;
    }
    return (u32) (v1->mUnk_04 << 0x1f) >> 0x1f;
}

s32 func_ov003_02103758(Unkov003_021031a8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CSkyActor *v4;
    s32 v5;
    Vec3 spc;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08 * 0x1000;
    v3 = a0->mUnk_0c;
    v4 = (CSkyActor *) (func_ov003_0210227c(a0->mUnk_00));
    if (v4) {
        v5 = v1 * 0x2200;
        spc.x = v5 / 0x100 - 0x1100 << 0xc;
        spc.y = v2;
        spc.z = (v3 * 0x1980) / 0xc0 - 0xcc0 << 0xc;
        func_ov003_021031a8_setPos(v4, spc);
    }
    return 0;
}

s32 func_ov003_02103800(Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_0210a16c *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = func_ov003_0210227c(a0->mUnk_00);
    if (v3) {
        func_ov003_02111a94((CSkyEnemyObject *) v3, v1, v2);
    }
    return 0;
}

s32 func_ov003_02103828(Unkov003_02102e28 *a0) {
    s16 v1;
    s16 v2;
    struct Unkov003_0210a16c *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = func_ov003_0210227c(a0->mUnk_00);
    if (v3) {
        func_ov003_02111b78(v3, v1, v2);
    }
    return 0;
}

s32 func_ov003_02103860(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 | 0x2000000;
    }
    return 0;
}

s32 func_ov003_02103884(Unkov003_02102e28 *a0) {
    s32 v3;
    s32 v1;
    struct Unkov003_0210a16c *v4;
    s32 v2;

    v1 = a0->mUnk_08;
    v2 = a0->mUnk_0c;
    v3 = a0->mUnk_04 << 0xc;
    v4 = func_ov003_0210227c(a0->mUnk_00);
    if (v4) {
        func_ov003_02110c40(v4, v3, v1, v2);
    }
    return 0;
}

s32 func_ov003_021038b4(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        func_ov003_02110c84(v1);
    }
    return 0;
}

s32 func_ov003_021038d4(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 & ~0x180000;
    }
    return 0;
}

s32 func_ov003_021038f8(Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov003_0210a16c *v7;

    v1 = a0->mUnk_0c;
    v2 = a0->mUnk_10;
    v3 = a0->mUnk_08;
    v4 = a0->mUnk_04 << 0xc;
    v5 = (v1 << 0x10) / 0x168;
    v6 = (v2 << 0x10) / 0x168;
    v7 = func_ov003_0210227c(a0->mUnk_00);
    if (v7) {
        func_ov003_02110cb4(v7, v4, v3, v5, v6);
    }
    return 0;
}

s32 func_ov003_02103974(Unkov003_02102e28 *a0) {
    struct Unkov003_0210a16c *v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_08;
    v2 = a0->mUnk_04 << 0xc;
    v3 = func_ov003_0210227c(a0->mUnk_00);
    if (v3) {
        func_ov003_02110ce8(v3, v2, v1);
    }
    return 0;
}

s32 func_ov003_021039a0(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        return (v1->mUnk_1e8 & 0x20000) == 0;
    }
    return 0;
}

s32 func_ov003_021039d0(Unkov003_02102e28 *a0) {
    struct Unkov003_0210a16c *v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = (v1 << 0x10) / 0x168;
    v4 = func_ov003_0210227c(a0->mUnk_00);
    if (v4) {
        func_ov003_02110dac(v4, v3, v2);
    }
    return 0;
}

s32 func_ov003_02103a1c(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (!v1) {
        return 0;
    }
    return v1->mUnk_20c * 0x168 >> 0x10;
}

s32 func_ov003_02103a48(Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        v2->mUnk_14 = v1;
    }
    return 0;
}

s32 func_ov003_02103a68(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 | 0x4000000;
    }
    return 0;
}

s32 func_ov003_02103a8c(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 & ~0x4000000;
        func_ov003_02110dac(v1, 0, 0x3c);
    }
    return 0;
}

s32 func_ov003_02103ac0(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 & ~0x40000000;
    }
    return 0;
}

s32 func_ov003_02103ae4(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 | 0x40000000;
    }
    return 0;
}

s32 func_ov003_02103b08(Unkov003_02102e28 *a0) {
    u16 v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        v2->mUnk_00->mUnk_3c(v2, v1);
    }
    return 0;
}

s32 func_ov003_02103b40(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_00->mUnk_40(v1);
    }
    return 0;
}

s32 func_ov003_02103b68(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 & ~8;
    }
    return 0;
}

s32 func_ov003_02103b8c(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        func_ov003_021113a4((CSkyActor *) v1);
        v1->mUnk_1d4 = 1;
        v1->mUnk_1e8 = (v1->mUnk_1e8 & ~8) | 0x10000;
    }
    return 0;
}

s32 func_ov003_02103bc4(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 | 0x80;
    }
    return 0;
}

s32 func_ov003_02103be8(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 & ~0x80;
    }
    return 0;
}

s32 func_ov003_02103c0c(Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        ((CSkyShadow *) ((&v2->mUnk_a30)))->func_ov003_0210b4e0(v1);
    }
    return 0;
}

s32 func_ov003_02103c38(Unkov003_021031a8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CSkyActor *v4;
    Vec3 sp14;
    struct Unkov003_02103380 sp0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    sp0.mUnk_00 = a0->mUnk_04 << 0xc;
    sp0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = (CSkyActor *) func_ov003_0210227c(v1);
    if (v4) {
        func_ov003_021008d8((Unkov003_02100394 *) v4->mUnk_1d8, (Unkov003_021008d8 *) &sp0, v3, (Unk0207178c *) &sp14);
        func_ov003_021031a8_setPos(v4, sp14);
    }
    return 0;
}

s32 func_ov003_02103cb4(Unkov003_02102e28 *a0) {
    func_ov003_0210f810((Unk02012dd0Z *) data_ov003_02123148->mUnk_e58, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08 << 0xc,
                        a0->mUnk_0c << 0xc, a0->mUnk_10 << 0xc, a0->mUnk_14, a0->mUnk_18);
    return 0;
}

s32 func_ov003_02103d10(Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        v2->mUnk_1e8 = v2->mUnk_1e8 & ~0x2000000;
        v2->mUnk_130 = v1;
    }
    return 0;
}

s32 func_ov003_02103d40(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 | 0x4000;
    }
    return 0;
}
