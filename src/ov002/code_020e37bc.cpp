#include "unk_plain_types.h"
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

CFieldChapterJumpState data_ov002_02129034;

void CFieldChapterJumpState::func_v0(CFieldContext *a1) {}

void CFieldChapterJumpState::Proc(CFieldContext *a1, s32 a2) {
    s32 v1;
    Unk0205f364 *v2;
    u8 sp4[32];

    data_020aa2d4->func_020028bc();
    data_020aa2d4->func_02002960(0, "FieldChapterJumpState.cpp", 0x21, __FUNCTION__);
    v1 = data_020bd32c.func_0205c3a4_inline()->mUnk_32;
    v2 = data_020bd3f4.func_0205f364(v1);
    data_020bd32c.func_0205c310();
    a1->func_ov002_020d832c(v1);
    data_020aa2d4->func_02002960(1, "FieldChapterJumpState.cpp", 0x2e, __FUNCTION__);
    OS_SPrintf((char *) sp4, "c%03d_start", v2->mUnk_08);
    a1->func_ov002_020d8568((char *) sp4, 1, 0);
    a1->mUnk_1f18 = 7;
    a1->mUnk_1f1c = 0;
}

void CFieldChapterJumpState::func_v4(CFieldContext *a1) {}

void CFieldChapterJumpState::func_v3() {}

CFieldChapterJumpState::~CFieldChapterJumpState() {}

