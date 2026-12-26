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
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020d3f24.h"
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

struct Unkov003_020e5580B_2 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_020e7300 *mUnk_10;
    /* 14 */ struct Unkov003_020e5580D *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0xb];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_020e5580E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_020e7300 {
    /* 00 */ struct Unkov003_020e5580E mUnk_00[1];
};

struct Unkov003_020e7488 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_020e7488C_2 *mUnk_10;
    /* 14 */ struct Unkov003_020de9c0 *mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x10];
    /* 38 */ u16 mUnk_38;
};

struct Unkov003_020e7488F_2 {
    /* 00 */ struct Unkov003_020de9c0 a;
    /* 08 */ struct Unkov003_020de9c0 b;
};

struct Unkov003_020e7488C_2 {
    /* 00 */ struct Unkov003_020e7488F_2 mUnk_00[1];
};

typedef s32 (*FN)(...);

struct Unkov003_020e7750L {
    struct Unkov003_020de9c0 a;
    struct Unkov003_020de9c0 b;
};

s32 CCaptureDeltaLine::func_v2(s32 a1, Unk020291bcB *a2) {
    G3_RestoreMtx(0);
    G3_Translate(0, 0, a1 + 1);
    return 1;
}
