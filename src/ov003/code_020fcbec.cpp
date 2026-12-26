#include "ov003/code_020fc174.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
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
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0201f814.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020fb4a8.h"
#include "ov003/code_020fcd54.h"
#include "main/code_02006ae4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205aab0.h"
#include "main/code_0201071c.h"
#include "main/code_02003060.h"

struct Unkov003_020fc130 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x2];
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ struct Unkov003_020fc130C *mUnk_1c;
    /* 20 */ u8 pad_20[0x10];
    /* 30 */ CActor *mUnk_30;
    /* 34 */ CActor *mUnk_34;
    /* 38 */ struct Unkov003_020fc174C_m *mUnk_38;
    /* 3c */ struct Unkov003_020fc6b8C *mUnk_3c;
};

struct Unkov003_020fc174C_m;

struct Unkov003_020fc6b8C {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0x1];
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
};

extern u8 data_ov003_0211c504[];
extern u8 data_ov003_0211c558[];
s32 func_02021c8c(...);
s32 func_02021d6c(...);
s32 func_02021c7c(...);
s32 func_020219b4(...);
s32 func_02021b1c(...);

struct Unkov003_020fc6b8X {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0x1];
    /* 31 */ u8 mUnk_31;
};

struct Unkov003_020fc6b8W {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x2];
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ CActor *mUnk_30;
    /* 34 */ CActor *mUnk_34;
    /* 38 */ s32 pad_38[1];
    /* 3c */ struct Unkov003_020fc6b8X *mUnk_3c;
};

struct Unkov003_020fc6b8V;

struct Unkov003_020fc6b8U {
    /* 000 */ struct Unkov003_020fc6b8V *mUnk_00;
    /* 004 */ s32 pad_04[85];
    /* 158 */ u8 mUnk_158;
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020fc6b8T {
    /* 0000 */ s32 pad_00[1414];
    /* 1618 */ s32 mUnk_1618;
    /* 161c */ s32 mUnk_161c;
};

CCaptureIntrusionState::CCaptureIntrusionState() {
    mUnk_08 = 0;
    mUnk_0c = 8;
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_1c = 0;
    mUnk_20 = 0;
}

void CCaptureIntrusionState::Init(CCaptureContext *a1) {
    func_ov003_020d29a0(((s32) a1));
    ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538(0, 5, 1);
    mUnk_18 = 0;
    func_ov003_020fcd44(0);
}

void CCaptureIntrusionState::func_v4(Unkov003_020f953cY *a1) {
    void *v1;

    v1 = mUnk_1c;
    if (v1 != 0) {
        func_0200119c(v1);
        mUnk_1c = 0;
    }
    mUnk_20 = 0;
}

struct Unkov003_020fd260 *CCaptureIntrusionState::func_ov003_020fcc84() {
    s32 v1;

    for (v1 = 0; v1 < mUnk_20; v1++) {
        if (func_ov003_020fd2b4(&mUnk_1c[v1].mUnk_00) != 0) {
            return &mUnk_1c[v1];
        }
    }
    return 0;
}

void CCaptureIntrusionState::func_v1(Unkov003_020d2284 *a1, s32 a2) {
    u8 sp4[12];
    s32 i;

    func_ov003_020fcd54((CCaptureContext *) a1, a2, data_ov003_0211e234, sp4);
    for (i = 0; i < mUnk_20; i++) {
        func_ov003_020fd36c((Unkov003_020fd260_2 *) &mUnk_1c[i]);
    }
}

void CCaptureIntrusionState::func_ov003_020fcd44(s32 a1) {
    mUnk_08 = 0;
    mUnk_0c = a1;
}
