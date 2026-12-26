#include "main/code_0200fbcc.h"
#include "main/code_02012fcc.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "code_02069f08.h"
#include "code_02069f44.h"
#include "itcm/code_01ff8000.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0201071c.h"
#include "main/code_02011948.h"
#include "main/code_02011414.h"
#include "main/code_02012214.h"
#include "main/code_02013b3c.h"
#include "ov002/code_02118d84.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02010000.h"
#include "g3_inlines.h"
#include "main/code_0205167c.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02010d78.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "code_02079d64.h"

struct Unk0200fbcc {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ struct Unk0200fbccF *mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ struct Unk0200fbccE *mUnk_38;
};

struct Unk0200fbccB {
    /* 00 */ u8 pad_00[0xa];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0xd];
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200fbccG *mUnk_1c;
};

struct Unk0200fbccE {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02069f44 *mUnk_10;
};

struct Unk02069f44 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
};

struct Unk0200fbccF {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
};

struct Unk0200fbccG {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
};

struct Unk0201009cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
};

struct Unk0201009cY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
};

struct Unk0201009cX {
    /* 00 */ struct Unk0201009cY mUnk_00[1];
};

struct Unk0201009cW {
    /* 00 */ u8 pad_00[0x9];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 *mUnk_14;
    /* 18 */ s32 pad_18[1];
    /* 1c */ struct Unk0201009cZ *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk0201009cX *mUnk_24;
};

CActorDLCell::CActorDLCell(void *a1, s32 a2, u16 a3) {
    mUnk_10.mUnk_14 = (s32) a1;
    mUnk_10.mUnk_18 = a2;
    mUnk_10.mUnk_1c = 0;
    mUnk_34 = 0;
    mUnk_04 = a3;
}

CActorDLCell::~CActorDLCell() {}

void CActorDLCell::func_v2(s32 a1, s32 a2) {
    s32 v1;

    v1 = a2 != 0 ? mUnk_30 : 0;
    if (a1 != 0) {
        func_01ff8000(&mUnk_10, a1, v1, 1);
        return;
    }
    func_0200ce0c(&mUnk_10, v1);
}

void CActorDLCell::func_v3(s32 a1) {
    func_02013568((struct Unk02013568Z *) &mUnk_10, (struct Unk02013568Y *) a1, (struct Unk02013568X *) this, mUnk_34);
}

struct Unk0200fe58C_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ Unk0201071cF **mUnk_08;
    /* 0c */ s32 *mUnk_0c;
};
