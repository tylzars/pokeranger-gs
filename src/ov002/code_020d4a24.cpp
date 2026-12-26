#include "ov002/code_020d4a24.h"
#include "ov002/code_020db61c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020d2f50.h"
#include "main/code_0200c14c.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "array_delete.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02009000.h"
#include "main/code_020096fc.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020d6408.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020e9be0.h"
#include "main/code_02062d28.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"

CTextureVramBlock::CTextureVramBlock() : mUnk_20(0) {}

extern s32 data_ov002_02129918;

void func_ov002_020d4ae8(CFieldContext *self, struct Unk020d4140B *info) {
    CActorManage *v1;
    CActorManage *v2;
    CActorManage *v3;
    CActorManage *v4;
    s32 v5;
    s32 v7;
    s32 v8;

    data_ov002_02129918 = 0;
    data_ov002_02129914.mUnk_00 = 0;
    data_ov002_0212991c.mUnk_00 = 0;
    func_0200e4f0((struct Unk0200e724Z *) &self->mUnk_1dfc, info->mUnk_00[0]);
    func_0200e4f0((struct Unk0200e724Z *) &self->mUnk_1e34, info->mUnk_00[1] + info->mUnk_00[2]);
    func_0200e4f0((struct Unk0200e724Z *) &self->mUnk_1ea4, info->mUnk_00[3]);
    func_0200e4f0((struct Unk0200e724Z *) &self->mUnk_1e6c, info->mUnk_00[4]);
    func_0200e4f0((struct Unk0200e724Z *) &self->mUnk_1edc, info->mUnk_00[11]);
    func_ov002_020ec7d0((struct Unkov002_020ec7d0 *) &data_ov002_021298b0, info->mUnk_00[6]);
    func_ov002_020ecc58((struct Unkov002_020ecc58 *) data_ov002_021298dc, info->mUnk_00[7]);
    v1 = self->mUnk_1f38;
    v1->func_v3(info->mUnk_00[8]);
    v2 = self->mUnk_1f3c;
    v2->func_v3(info->mUnk_00[9]);
    v3 = self->mUnk_1f44;
    if (v3) {
        v3->func_v3(info->mUnk_00[10]);
    }
    (&data_ov002_0212981c)->func_v3(info->mUnk_00[1]);
    (&data_ov002_02129858)->func_v3(info->mUnk_00[2]);
    self->mUnk_c50.mUnk_04 = 0x80000000;
    self->mUnk_1f24 = -1;
    self->mUnk_1f28 = 0;
    self->mUnk_1dcc.mUnk_04 = -1;
    self->mUnk_1f2c = -1;
    self->mUnk_1f64 = -1;
    self->mUnk_22ac = 0;
    self->mUnk_22b4 = 0xffff;
    self->mUnk_22b8 = 0;
    self->mUnk_22ba = 0;
    func_0200e4f0((struct Unk0200e724Z *) &self->mUnk_22c4, 0x20);
    v4 = &self->mUnk_22fc;
    v4->func_v3(0x20);
    func_ov002_020ffb2c(&self->mUnk_22bc);
    v5 = 0x411;
    v7 = -v5;
    v8 = v5 + 0x14;
    do {
        func_ov002_020ffc84(&self->mUnk_22bc, v5 + v7, v5);
        v5++;
    } while (v5 < v8);
    self->mUnk_b0.func_ov002_020d37a8();
}

struct UnkStruct_020eb058 *func_ov002_020d4ccc(void) {
    return (struct UnkStruct_020eb058 *) &data_ov002_0212981c;
}

struct UnkStruct_020eb454 *func_ov002_020d4cd8(void) {
    return (struct UnkStruct_020eb454 *) &data_ov002_02129858;
}

void CFieldContext::func_v3() {
    CFieldUpper *v1;
    CFieldPlayer *v2;
    struct Unk02009064 *v3;
    void *v4;
    void *v5;
    s32 v6;
    s32 v7;
    CTextureVramBlock **v8;
    CTextureVramBlock *v9;
    CFieldPartyNpc *v10;
    CFieldPokemon *v11;
    void *v12;

    (&data_ov002_02126138)->func_02012868();
    func_02002150((struct Unk02002150Z *) &mUnk_2000);
    func_ov002_020d8bd0();
    func_ov002_020d4f3c((struct Unkov002_020d4140_5 *) this);
    v1 = mUnk_1f48;
    if (v1) {
        v1->func_v4();
    }
    v2 = mUnk_128;
    if (v2) {
        delete v2;
        mUnk_128 = 0;
    }
    v3 = mUnk_2378;
    if (v3) {
        delete v3;
        mUnk_2378 = 0;
    }
    v4 = mUnk_2374;
    if (v4) {
        func_02001124(v4);
        mUnk_2374 = 0;
    }
    v5 = mUnk_2370;
    if (v5) {
        func_02001124(v5);
        mUnk_2370 = 0;
    }
    v6 = mUnk_22b4;
    if (v6 != 0xffff) {
        data_020aa770.func_020091b0(v6);
        mUnk_22b4 = 0xffff;
    }
    if (mUnk_236c) {
        for (v7 = 0; v7 < 2; v7++) {
            data_020ab014.func_0200c37c((u32) mUnk_236c[v7]);
        }
        v8 = mUnk_236c;
        if (v8) {
            func_02001124(v8);
            mUnk_236c = 0;
        }
    }
    v9 = mUnk_2368;
    if (v9) {
        delete[] v9;
        mUnk_2368 = 0;
    }
    data_020ab014.func_0200c37c((u32) mUnk_2364);
    data_020ab014.func_0200c37c((u32) mUnk_2360);
    data_020ab014.func_0200c37c((u32) mUnk_235c);
    v10 = mUnk_2350;
    if (v10) {
        delete[] v10;
        mUnk_2350 = 0;
    }
    v11 = mUnk_234c;
    if (v11) {
        delete[] v11;
        mUnk_234c = 0;
    }
    v12 = mUnk_2348;
    if (!v12) {
        return;
    }
    func_02001124(v12);
    mUnk_2348 = 0;
}
