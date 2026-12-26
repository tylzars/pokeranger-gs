#include "ov002/code_020e2f54.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020df450.h"
#include "ov002/code_020e2c94_ov002.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0205ea50.h"
#include "code_02076ecc.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020f7514.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "ov002/code_02105db8.h"
#include "main/code_02059f14.h"
#include "unk_virtuals.h"
#include "main/code_0204e55c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020e4200.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020e18b4.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"

CFieldToSignState data_ov002_02128fc0;

void CFieldAuthoringEventState::func_ov002_020e2f54(u32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = -1;
    for (v2 = 0; v2 < 7; v2++) {
        if (mUnk_120[v2] == v1) {
            v1 = v2;
            break;
        }
    }
    if (v1 < 0) {
        return;
    }
    mUnk_120[v1] = a2;
    mUnk_148[v1] = (s32) a1;
    if (this->func_ov002_020e2eb4() == 0) {
        mUnk_cc = 4;
    }
}

void CFieldAuthoringEventState::func_ov002_020e2fb0() {
    mUnk_cc = 0xc;
}

void CFieldAuthoringEventState::func_ov002_020e2fbc(u8 *a1) {
    mUnk_cc = 3;
    ((CFieldContext *) data_ov002_021260e0)->func_ov002_020d8568((char *) a1, 1, 0);
}

CFieldAuthoringEventState::~CFieldAuthoringEventState() {}

struct Unkov002_020e3114_109 {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

extern u8 data_ov002_0212134c[];
extern u8 data_ov002_02121368[];

struct Unkov002_020e39b4W {
    /* 00 */ s32 pad_00[21];
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unkov002_020e39b4T {
    /* 0000 */ struct Unkov002_020e39b4W *mUnk_00;
    /* 0004 */ s32 pad_04[1990];
    /* 1f1c */ CFieldPokemon *mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[10];
    /* 1f48 */ CFieldUpper *mUnk_1f48;
    /* 1f4c */ s32 pad_1f4c[6];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ s32 pad_1f68[135];
    /* 2184 */ CPlayerGauge *mUnk_2184;
};

struct Unkov002_020ea54cB_4 {
    /* 000 */ struct Unkov002_020dcee0B *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x10];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x104];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x6];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x4b0];
    /* 5e0 */ struct Unkov002_020dc6d4C *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x220];
    /* 804 */ struct Unkov002_020ea54cC *mUnk_804;
    /* 808 */ u8 pad_808[0x30];
    /* 838 */ struct Unkov002_020dcee0C *mUnk_838;
    /* 83c */ u8 pad_83c[0x24];
    /* 860 */ s32 mUnk_860;
};

struct Unkov002_02126138B_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 (*mUnk_1c)(...);
};
