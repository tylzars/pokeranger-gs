#include "ov003/code_020dca10.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "g3_inlines.h"
#include "code_02094ec4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204fea8.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e6140.h"
#include "unk_virtuals.h"

struct Unkov003_020e6f5c_14 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unkov003_020e6fc4B *mUnk_10;
    /* 014 */ u8 pad_14[0x124];
    /* 138 */ s32 mUnk_138;
    /* 13c */ u8 pad_13c[0x4];
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x2c];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0x1];
    /* 179 */ u8 mUnk_179;
    /* 17a */ u8 pad_17a[0x6a];
    /* 1e4 */ Unkov003_020e6c58 mUnk_1e4;
};

struct Unkov003_020e6fc4B;

struct Unkov003_020e6fb0_9 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_020e6fb0C *mUnk_10;
};

struct Unkov003_020e6fb0C;

s32 func_ov003_020e70bc(struct Unkov003_020e7380Z a0, struct Unkov003_020e70bcY a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0.mUnk_00[1];
    v2 = a0.mUnk_00[0];
    v3 = a0.mUnk_00[2] - v2;
    v4 = a1.mUnk_04 - v1;
    v5 = 0;
    v6 = a0.mUnk_00[3] - v1;
    v7 = a1.mUnk_00 - v2;
    if ((s32) (((s64) v3 * v4 + 0x800) >> 12) - (s32) (((s64) v6 * v7 + 0x800) >> 12) <= 0) {
        v5 = 1;
    }
    return v5;
}

s32 func_ov003_020e7130(struct Unkov003_020e70bcY a0, struct Unkov003_020e7380Z a1) {
    if ((a0.mUnk_04 <= a1.mUnk_00[1]) != (a0.mUnk_04 <= a1.mUnk_00[3])) {
        struct Unkov003_020e70bcY v1;

        v1.mUnk_00 = a0.mUnk_00 - 0x100000;
        v1.mUnk_04 = a0.mUnk_04;
        if (func_ov003_020e70bc(a1, a0) != func_ov003_020e70bc(a1, v1)) {
            return 1;
        }
    }
    return 0;
}

typedef s32 (*FN)(...);
