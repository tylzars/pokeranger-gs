#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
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
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02105db8.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "unk_virtuals.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_021006d4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"

Unkov002_020e8ef8::Unkov002_020e8ef8() : mUnk_00(0) {}

struct Unkov002_020e8f30B {
    /* 00 */ struct Unkov002_020e8f30C *mUnk_00;
    /* 04 */ u8 pad_04[0x28];
};

struct Unkov002_020e8f30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov002_020e8f30B mUnk_04;
};

struct Unkov002_020e8f30C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

void func_ov002_020e8f30(struct Unkov002_020e8f30 *a0) {
    s32 v2;
    struct Unkov002_020e8f30B *v3;

    struct Unkov002_020e8f30B *v1 = &a0->mUnk_04;
    v2 = 0;
    do {
        if ((a0->mUnk_00 & (1 << v2)) != 0) {
            v3 = v1;
            ((CFieldPokemonState *) v3)->func_v2();
        }
        v2++;
        v1++;
    } while (v2 < 0x20);
    a0->mUnk_00 = 0;
}

Unkov002_020e8ef8 data_ov002_02129248;
