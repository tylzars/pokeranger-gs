#include "ov003/code_021018e4.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_02107494.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02053fac.h"
#include "ov003/code_02107b10.h"
#include "code_02076ecc.h"
#include "main/code_02009000.h"
#include "main/code_02012314.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_021159bc.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02041f14.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "main/code_0201071c.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"

struct Unkov003_02107494V;

struct Unkov003_02107494U {
    /* 0000 */ struct Unkov003_02107494V *mUnk_00;
    /* 0004 */ s32 pad_04[4093];
    /* 3ff8 */ s32 mUnk_3ff8;
    /* 3ffc */ s32 mUnk_3ffc;
    /* 4000 */ struct Unkov003_02107494W mUnk_4000;
};

struct Unkov003_02107494T {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
};

CSkyCaptureAfterState::CSkyCaptureAfterState() {
    mUnk_08 = 0;
}
