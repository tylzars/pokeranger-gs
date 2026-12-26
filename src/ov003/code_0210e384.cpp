#include "ov003/code_0210dc60.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_0210e3a4.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210cff4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "ov003/code_02109db8.h"
#include "ov003/code_02102428.h"
#include "unk_virtuals.h"
#include "g3_inlines.h"
#include "main/code_02010d78.h"
#include "ov003/code_020feb94.h"

struct Unkov003_0210de04Z;

struct Unkov003_0210de04X {
    /* 000 */ struct Unkov003_0210de04Z *mUnk_00;
    /* 004 */ s32 pad_04[429];
    /* 6b8 */ u8 mUnk_6b8[0x1d4];
};

struct Unkov003_0210dfd4E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ Vec3 mUnk_08;
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_0210dfd4A {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ u8 *mUnk_0c;
    /* 010 */ Unkov003_0210dfd4E mUnk_10[16];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

struct Unkov003_0210e2d0Z {
    /* 000 */ s32 pad_00[548];
    /* 890 */ s32 mUnk_890;
};

struct Unkov003_0210e2d0Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov003_0210e2d0Z *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_0210e2d0X {
    /* 0000 */ s32 pad_00[6];
    /* 0018 */ struct Unkov003_0210e2d0Z mUnk_18;
    /* 08ac */ s32 pad_8ac[1453];
    /* 1f60 */ s32 mUnk_1f60;
};

struct Unkov003_0210e2d0W {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov003_0210e2d0V {
    /* 00 */ s32 pad_00[12];
    /* 30 */ struct Unkov003_0210e2d0W mUnk_30[1];
};

void CSkyPlayerControl::func_v0(Unkov003_0210e384 *a1) {
    s32 v1;

    v1 = a1->mUnk_270;
    if (v1 != 1 && v1 != 7 && v1 != 8) {
        return;
    }
    func_ov003_0210e3a4(a1);
}
