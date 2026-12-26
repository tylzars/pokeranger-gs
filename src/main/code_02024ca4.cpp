#include "main/code_02024ca4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023f64.h"
#include "main/code_02029ac4.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "main/code_0203135c.h"
#include "main/code_02031c6c.h"
#include "main/code_02033ff8.h"
#include "main/code_02039e60.h"
#include "types.h"

CEnvEffectBase *UnkStruct_020287f4::func_02024ca4(s32 a1, s32 a2) {
    struct Unk0202815cB *v1 = mUnk_874;
    struct Unk0202815cB *v2 = mUnk_87c;
    CEnvEffectBase *v3 = NULL;
    UnkStruct_02023088 v4;

    switch (a1) {
        case 0xe8: {
            Unk02024ca4C v5;
            v5.mUnk_00 = mUnk_4e8.func_02029a00(0x1fca);
            v5.mUnk_04 = mUnk_4e8.func_02029a30(0x1fcb);
            v5.mUnk_24 = mUnk_4e8.func_02029a00(0x1fd0);
            v5.mUnk_28 = mUnk_4e8.func_02029a30(0x1fd1);
            v5.mUnk_08 = v5.mUnk_0c = -64;
            v5.mUnk_20 = 1;
            v5.mUnk_18 = v5.mUnk_1c = 0;
            v5.mUnk_10 = v5.mUnk_14 = 64;
            v3 = new CEnvEffectSpot();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = 0x80c;
            break;
        }
        case 0xf2: {
            Unk02024ca4D v5;
            v5.mUnk_28 = a1;
            v5.mUnk_08 = 128;
            v5.mUnk_0c = 128;
            v5.mUnk_20 = 32;
            v5.mUnk_1c = 0;
            v5.mUnk_24 = 31;
            v5.mUnk_14 = 32;
            v5.mUnk_18 = 64;
            v5.mUnk_00 = mUnk_4e8.func_02029a00(0x2019);
            v5.mUnk_04 = mUnk_4e8.func_02029a30(0x201a);
            v5.mUnk_20 = -1;
            v3 = new CEnvEffectEncounter();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = 0x1080;
            break;
        }
        case 0xf3:
        case 0xf4: {
            Unk02024ca4D v5;
            v5.mUnk_28 = a1;
            v5.mUnk_08 = 128;
            v5.mUnk_0c = 128;
            v5.mUnk_20 = 32;
            v5.mUnk_1c = 0;
            v5.mUnk_24 = 31;
            v5.mUnk_14 = 32;
            v5.mUnk_18 = 64;
            v5.mUnk_00 = mUnk_4e8.func_02029a00(0x2019);
            v5.mUnk_04 = mUnk_4e8.func_02029a30(0x201a);
            v5.mUnk_20 = -1;
            v3 = new CEnvEffectEncounter();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = 0x816;
            break;
        }
        case 0xf6:
        case 0xf7: {
            Unk02024ca4D v5;
            v5.mUnk_28 = a1;
            v5.mUnk_08 = 128;
            v5.mUnk_0c = 128;
            v5.mUnk_20 = 32;
            v5.mUnk_1c = 0;
            v5.mUnk_24 = 31;
            v5.mUnk_14 = 96;
            v5.mUnk_18 = 32;
            v5.mUnk_00 = mUnk_4e8.func_02029a00(0x2059);
            v5.mUnk_04 = mUnk_4e8.func_02029a30(0x205a);
            v5.mUnk_20 = -1;
            v3 = new CEnvEffectEncounter();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = 0x816;
            break;
        }
        case 0xef: {
            CEnvEffectFlyBoost *v5 = new CEnvEffectFlyBoost();
            v3 = v5;
            v5->func_v27(0xef);
            break;
        }
        case 0xf0: {
            Unk02024ca4E v5;
            v5.mUnk_2c = mUnk_4e8.func_02029a00(0x2039);
            v5.mUnk_30 = mUnk_4e8.func_02029a30(0x203a);
            v5.mUnk_34 = mUnk_4e8.func_02029a00(0x2035);
            v5.mUnk_38 = mUnk_4e8.func_02029a30(0x2036);
            v5.mUnk_08 = 128;
            v5.mUnk_0c = 96;
            v5.mUnk_20 = 15;
            v5.mUnk_1c = 0;
            v5.mUnk_24 = 31;
            v5.mUnk_14 = 32;
            v5.mUnk_18 = 32;
            v3 = new CEnvEffectStorm();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = 0x80d;
            break;
        }
        case 0xff:
        case 0x101: {
            Unk02024ca4F v5;
            v5.mUnk_00 = mUnk_4e8.func_02029a00(0x1fde);
            v5.mUnk_04 = mUnk_4e8.func_02029a30(0x1fdf);
            v5.mUnk_08 = 128;
            v5.mUnk_0c = 96;
            v5.mUnk_24 = 15;
            v5.mUnk_14 = 32;
            v5.mUnk_18 = 32;
            v5.mUnk_20 = 0;
            v5.mUnk_28 = 31;
            v5.mUnk_1c = a1;
            v3 = new CEnvEffectStormSmoke();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = -224;
            break;
        }
        case 0x100: {
            Unk02024ca4G v5;
            v5.mUnk_00 = mUnk_4e8.func_02029a00(0x2035);
            v5.mUnk_04 = mUnk_4e8.func_02029a30(0x2036);
            v5.mUnk_18 = 32;
            v5.mUnk_1c = 20;
            v5.mUnk_08 = mUnk_4e8.func_02029a60(0x211d);
            v5.mUnk_0c = 48;
            v3 = new CEnvEffectStormEdge();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = -256;
            v3->func_v18(1, -1);
            break;
        }
        case 0xea:
        case 0xeb: {
            Unk020270cc v5;
            func_020270cc(a1, &v5);
            v5.mUnk_74 = a1;
            v3 = new CEnvEffectLenzFlare();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = v5.mUnk_80;
            break;
        }
        case 0xf8:
        case 0xf9:
            v4.func_02023088();
            v4.mUnk_02 = a1;
            if (a1 == 0xf8) {
                v4.mUnk_00 = 175;
            } else {
                v4.mUnk_00 = 176;
            }
            v4.mUnk_2c = 0;
            v4.mUnk_30 = 0x400;
            v4.mUnk_34.mUnk_00 = 0x80000;
            v4.mUnk_34.mUnk_04 = 0x30000;
            func_0202730c(a1, &v4, 0, 0);
            break;
    }
    switch (a1) {
        case 55: {
            Unk020270cc v5;
            func_020270cc(a1, &v5);
            v3 = new CEnvEffectGimickStorm();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = 0x809;
            break;
        }
        case 46:
        case 47: {
            s32 v5 = func_0202730c(a1, &v4, 0, 1);
            if (v5 != -1) {
                CEnvEffectBase *v6 = mUnk_100[v5];
                if (v6 != NULL) {
                    v6->mUnk_78 = a2;
                }
            }
            break;
        }
        case 50: {
            Unk02024ca4H v5;
            s32 v7;
            s32 v6;
            v5.mUnk_00 = mUnk_4e8.func_02029a00(0x2033);
            v5.mUnk_04 = mUnk_4e8.func_02029a30(0x2034);
            v5.mUnk_08 = v5.mUnk_0c = 0;
            for (v6 = 0; v6 < 2; v6++) {
                v5.mUnk_50[v6] = v5.mUnk_00;
                v5.mUnk_60[v6] = v5.mUnk_04;
            }
            v7 = 73;
            v5.mUnk_2c[0] = &v1->mUnk_10[v7];
            v5.mUnk_3c[0] = &v2->mUnk_10[v5.mUnk_2c[0]->mUnk_11];
            v7 = 86;
            v5.mUnk_2c[1] = &v1->mUnk_10[v7];
            v5.mUnk_3c[1] = &v2->mUnk_10[v5.mUnk_2c[1]->mUnk_11];
            v3 = new CEnvEffectAvalanche();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = 0x800;
            v3->func_02029290(1);
            break;
        }
    }
    switch (a1) {
        case 67: {
            UnkStruct_02023088 v5;
            s32 v6;
            v5.mUnk_02 = a1;
            v5.mUnk_00 = 60;
            v5.mUnk_2c = 0;
            v5.mUnk_30 = 192;
            v5.mUnk_34.mUnk_00 = 0xe8000;
            v5.mUnk_34.mUnk_04 = 0xd0000;
            v6 = func_020238cc(&v5, 0);
            if (v6 != -1) {
                v3 = mUnk_00[v6];
            }
            break;
        }
        case 68: {
            UnkStruct_02023088 v5;
            s32 v6;
            v5.mUnk_02 = a1;
            v5.mUnk_00 = 61;
            v5.mUnk_34.mUnk_00 = 0xe0000;
            v5.mUnk_34.mUnk_04 = 0x58000;
            v6 = func_020238cc(&v5, 0);
            if (v6 != -1) {
                v3 = mUnk_00[v6];
            }
            break;
        }
    }
    switch (a1) {
        case 29:
        case 30:
        case 33:
        case 125:
        case 233:
        case 258:
        case 260:
        case 261:
        case 262:
        case 263:
            v3 = func_02027d7c(a1);
            break;
        case 95:
        case 98:
        case 101:
        case 104:
        case 107:
        case 110:
        case 113:
        case 116:
        case 119:
        case 122: {
            Unk020270cc v5;
            func_020270cc(a1, &v5);
            v3 = new CEnvEffectEventSign();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = v5.mUnk_80;
            v3->func_v5(a1);
            break;
        }
    }
    return v3;
}
