#include "main/code_02023f64.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02029ac4.h"
#include "main/code_0202b3ec.h"
#include "main/code_02033ff8.h"
#include "main/code_02034a9c.h"
#include "main/code_0203a9c8.h"
#include "main/code_0203b5f8.h"
#include "types.h"

static inline u16 func_02023f64_inline(u32 a) {
    data_020c20bc.mValue = data_020c20bc.mMultiplier * data_020c20bc.mValue + data_020c20bc.mIncrement;
    return (data_020c20bc.mValue >> 16) * a >> 16;
}

static inline void func_02023f64_inline2(struct Unk02023f64 *a, struct Unk02023f64 *b) {
    s32 c[2];

    c[0] = a->mUnk_00 + ((s32 *) b)[0];
    c[1] = a->mUnk_04 + ((s32 *) b)[1];
    *a = *(struct Unk02023f64 *) c;
}

CEnvEffectBase *UnkStruct_020287f4::func_02023f64(s32 a, UnkStruct_02023088 *b, s32 c) {
    BOOL d = FALSE;
    CEnvEffectBase *e = 0;

    switch (a) {
        case 0xe3:
        case 0xe5:
            b->mUnk_60 = 2;
            d = TRUE;
            break;
        case 0xd6:
            b->mUnk_0a = 0xc000;
            b->mUnk_18 = 0x600;
            d = TRUE;
            break;
        case 0xd7:
            b->mUnk_0a = 0xc000;
            b->mUnk_18 = 0x800;
            d = TRUE;
            break;
        case 0xd8:
            b->mUnk_0a = 0xc000;
            b->mUnk_18 = 0x1000;
            d = TRUE;
            break;
        case 0xd9:
            b->mUnk_0a = 0xc000;
            b->mUnk_18 = 0x1400;
            d = TRUE;
            break;
        case 0xc7:
        case 0xc8:
            b->mUnk_0a = 0xc000;
            b->mUnk_18 = 0xa00;
            d = TRUE;
            break;
        case 0x190:
        case 0x191:
        case 0x192:
            d = TRUE;
            break;
        case 0x194:
        case 0x195:
            b->mUnk_0a -= 0x8000;
            b->mUnk_18 = ((s64) b->mUnk_24 << 12) / 0x8000;
            d = TRUE;
            break;
        case 0x196:
            if (c != 0) {
                b->mUnk_0a -= 0x8000;
                b->mUnk_18 = ((s64) b->mUnk_24 << 12) / 0x8000;
                b->mUnk_0e = c << 2;
            }
            d = TRUE;
            break;
        case 0x91: {
            struct Unk02023f64 f;
            if (c == 1) {
                f.mUnk_00 = (8 - func_02023f64_inline(4)) << 12;
                f.mUnk_04 = 0x4000;
            } else {
                f.mUnk_00 = (8 - func_02023f64_inline(4)) << 12;
                f.mUnk_04 = -0x1c000;
            }
            func_02023f64_inline2(&b->mUnk_34, &f);
            break;
        }
        case 0x8f:
            data_020b617c.func_0202208c(0xa4);
            break;
        case 0x90: {
            struct Unk02023f64 f;
            if (c == 1) {
                f.mUnk_00 = (12 - func_02023f64_inline(4)) << 12;
                f.mUnk_04 = (func_02023f64_inline(4) + 4) << 12;
            } else if (c == 2) {
                f.mUnk_00 = (-12 - func_02023f64_inline(8)) << 12;
                f.mUnk_04 = (-4 - func_02023f64_inline(4)) << 12;
            } else {
                f.mUnk_00 = 0;
                f.mUnk_04 = 0x8000;
                data_020b617c.func_0202208c(0xa4);
            }
            func_02023f64_inline2(&b->mUnk_34, &f);
            break;
        }
        case 0x193: {
            UnkStruct_02023088 f;
            f.mUnk_00 = 10;
            f.mUnk_02 = b->mUnk_02;
            f.mUnk_34 = b->mUnk_34;
            f.mUnk_2c = 1;
            func_02023c74(f.mUnk_00, &f);
            d = TRUE;
            break;
        }
        case 0xe: {
            struct Unk020270cc f;
            func_020270cc(a, &f);
            f.mUnk_08 = b->mUnk_34.mUnk_00 >> 12;
            f.mUnk_0c = b->mUnk_34.mUnk_04 >> 12;
            e = new CEnvEffectRoar();
            e->func_v6();
            e->func_v7((struct Unk02033348B *) &f);
            e->mUnk_04 = 0x809;
            break;
        }
        case 0x34:
            data_020b617c.func_0202208c(0x1de);
            break;
        case 0x33:
            b->mUnk_54 = 2;
            break;
    }
    switch (a) {
        case 0x7e:
        case 0x7f:
        case 0x80: {
            struct Unk020270cc f;
            func_020270cc(a, &f);
            f.mUnk_08 = b->mUnk_34.mUnk_00 >> 12;
            f.mUnk_0c = b->mUnk_34.mUnk_04 >> 12;
            e = new CEnvEffectPokemonTeleport();
            e->func_v6();
            e->mUnk_78 = b->mUnk_6c;
            e->func_v7((struct Unk02033348B *) &f);
            e->mUnk_04 = f.mUnk_80;
            e->func_v5(a);
            break;
        }
        case 0x8b:
            b->mUnk_04 = 0xb4;
            func_02023a98(b);
            break;
        case 0x9c:
            b->mUnk_04 = 0;
            func_02023a98(b);
            break;
        case 0x8a:
            b->mUnk_2c = 0;
            b->mUnk_30 = 0x400;
            b->mUnk_04 = 1;
            func_02023a98(b);
            break;
        case 0x95:
            b->mUnk_04 = 1;
            func_02023a98(b);
            break;
        case 0x8e:
            b->mUnk_04 = 8;
            func_02023a98(b);
            break;
        case 0xf3:
        case 0xf5: {
            struct Unk0202b244 f;
            f.mUnk_28 = a;
            f.mUnk_08 = b->mUnk_34.mUnk_00 >> 12;
            f.mUnk_0c = b->mUnk_34.mUnk_04 >> 12;
            f.mUnk_20 = 0x20;
            f.mUnk_1c = 0;
            f.mUnk_24 = 0x1f;
            f.mUnk_14 = 0x20;
            f.mUnk_18 = 0x40;
            f.mUnk_00 = mUnk_4e8.func_02029a00(0x2019);
            f.mUnk_04 = mUnk_4e8.func_02029a30(0x201a);
            f.mUnk_20 = -1;
            e = new CEnvEffectEncounter();
            e->func_v6();
            e->func_v7((struct Unk02033348B *) &f);
            e->mUnk_04 = 0x100a;
            break;
        }
        case 0xf6:
        case 0xf7: {
            struct Unk0202b244 f;
            f.mUnk_28 = a;
            f.mUnk_08 = b->mUnk_34.mUnk_00 >> 12;
            f.mUnk_0c = b->mUnk_34.mUnk_04 >> 12;
            f.mUnk_20 = 0x20;
            f.mUnk_1c = 0;
            f.mUnk_24 = 0x1f;
            f.mUnk_14 = 0x60;
            f.mUnk_18 = 0x20;
            f.mUnk_00 = mUnk_4e8.func_02029a00(0x2059);
            f.mUnk_04 = mUnk_4e8.func_02029a30(0x205a);
            f.mUnk_20 = -1;
            e = new CEnvEffectEncounter();
            e->func_v6();
            e->func_v7((struct Unk02033348B *) &f);
            e->mUnk_04 = 0x816;
            break;
        }
        case 0x8d:
            b->mUnk_6a = 0x10;
            b->mUnk_04 = 1;
            b->mUnk_76 = 0x229b;
            b->mUnk_02 = 0x94;
            func_02023a98(b);
            break;
        case 0x92:
        case 0x93:
        case 0x94:
            b->mUnk_04 = 1;
            b->mUnk_6a = 0x10;
            func_02023a98(b);
            break;
        case 0x108:
            e = func_02027d7c(a);
            break;
        case 0x5a:
        case 0x5c:
        case 0x5d:
            b->mUnk_00 = 0x18;
            func_02023c74(a, b);
            return e;
        case 0x59:
        case 0x5b:
            b->mUnk_00 = 0x19;
            func_02023c74(a, b);
            return e;
    }
    switch (a) {
        case 0x13:
        case 0x14:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c: {
            struct Unk020270cc f;
            func_020270cc(a, &f);
            e = new CEnvEffectSnow();
            e->func_v6();
            e->func_v5(a);
            e->func_v7((struct Unk02033348B *) &f);
            e->mUnk_04 = b->mUnk_30;
            break;
        }
        case 0x18: {
            struct Unk020270cc f;
            func_020270cc(a, &f);
            e = new CEnvEffectVolcano();
            e->func_v6();
            e->func_v7((struct Unk02033348B *) &f);
            e->func_v5(a);
            e->mUnk_04 = b->mUnk_30;
            break;
        }
        case 0x15:
        case 0x17: {
            struct Unk020270cc f;
            func_020270cc(a, &f);
            f.mUnk_4e = b->mUnk_12;
            e = new CEnvEffectVolcano();
            e->func_v6();
            e->func_v7((struct Unk02033348B *) &f);
            e->func_v5(a);
            e->mUnk_04 = 0x1000;
            break;
        }
        case 0x12: {
            struct Unk020270cc f;
            func_020270cc(a, &f);
            e = new CEnvEffectRain();
            e->func_v6();
            e->func_v7((struct Unk02033348B *) &f);
            e->mUnk_04 = b->mUnk_30;
            break;
        }
        case 0x16: {
            struct Unk020270cc f;
            func_020270cc(a, &f);
            e = new CEnvEffectSnow();
            e->func_v6();
            e->func_v5(0x16);
            e->func_v7((struct Unk02033348B *) &f);
            e->mUnk_04 = b->mUnk_30;
            break;
        }
    }
    if (e == 0 && !d) {
        s32 f = func_0202730c(a, b, c, 0);
        if (f != -1) {
            e = mUnk_00[f];
        }
    }
    return e;
}
