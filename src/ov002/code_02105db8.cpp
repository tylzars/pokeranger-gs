#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "ov002/code_020db61c.h"
#include "code_02079c2c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_0210496c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02076ecc.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02094ec4.h"
#include "array_delete.h"
#include "main/code_0204f230.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "unk_virtuals.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"

extern u8 data_ov002_02124614[];
extern u8 data_ov002_02124620[];

extern "C" s32 func_02065a80(void *a0, s32 a1);

typedef s32 (*FN)(...);

extern u8 data_ov002_0212462c[];

extern u8 data_ov002_02124634[];

extern u8 data_ov002_0212463c[];

extern u8 data_ov002_02124644[];

extern u8 data_ov002_02120e2c[];
extern u8 data_ov002_021246a0[];
extern u8 data_ov002_02124710[];
s32 func_ov002_020f63c8(...);

CFieldNpc::CFieldNpc() : mUnk_834(0), mUnk_838(0) {
    mUnk_7fc = -0xe;
    mUnk_7fe = -0x1e;
    mUnk_800 = 0x1c;
    mUnk_802 = 0x28;
    mUnk_7f4 = 0;
    mUnk_7f8 = 0;
    mUnk_804 = 0x8000;
    mUnk_808.mUnk_04 = this;
    mUnk_808.mUnk_0c = 0x6000;
    func_02065940((struct Unk02065940 *) &mUnk_840, mUnk_864, 0x20);
    mUnk_7dc |= 0x80;
    mUnk_81c.mUnk_04 = this;
}

void CFieldNpc::func_v4() {
    mUnk_7fc = -0xe;
    mUnk_7fe = -0x1e;
    mUnk_800 = 0x1c;
    mUnk_802 = 0x28;
    mUnk_7f4 = 0;
    mUnk_7f8 = 0;
    mUnk_804 = 0x8000;
    mUnk_808.mUnk_0c = 0x6000;
    mUnk_7dc |= 0x80;
    mUnk_81c.mUnk_04 = this;
}

void CFieldActor::func_ov002_02106004() {
    CFieldNpc *v2;

    v2 = (CFieldNpc *) this;
    v2->mUnk_81c.mUnk_04 = this;
    v2->mUnk_824 = -0x8000;
    v2->mUnk_828 = -0x8000;
    v2->mUnk_82c = 0x10000;
    v2->mUnk_830 = 0x10000;
    v2->mUnk_838 = 1;
    func_ov002_020f80bc((struct Unkov002_020f80bc *) &data_ov002_0212991c, (struct Unkov002_020f80bcB *) &v2->mUnk_81c);
}

void CFieldNpc::func_v2(s32 a1) {
    s32 v1;
    CFieldContext *v2;

    CFieldActor::func_v2(a1);
    v1 = func_v11()->mUnk_04;
    mUnk_824 = func_v11()->mUnk_00 - 0x8000;
    mUnk_828 = v1 - 0x8000;
    mUnk_82c = 0x10000;
    mUnk_830 = 0x10000;
    mUnk_838 = 0x1;
    v2 = data_ov002_021260e0;
    if (v2->mUnk_1f14 != 1) {
        return;
    }
    Unk020031ac p = v2->mUnk_120;
    if (func_02003228(p.mUnk_00 - func_v11()->mUnk_00) >= 0xc0000) {
        return;
    }
    if (func_02003228(p.mUnk_04 - func_v11()->mUnk_04) >= 0xa0000) {
        return;
    }
    func_ov002_020ec880((struct Unkov002_020ec880Y *) &data_ov002_021298b0, (struct Unkov002_020ec880Z *) &mUnk_808, 1);
}

void func_ov002_02106158(Unk020108b8 *a0, s32 a1, s32 a2, s16 a3, s16 a4) {
    a0->mUnk_7fc = a1;
    a0->mUnk_7fe = a2;
    a0->mUnk_800 = a3;
    a0->mUnk_802 = a4;
    if (a3 != 0 && a4 != 0) {
        if (a3 <= a4) {
            a3 = a4;
        }
        a0->mUnk_804 = (Unkov002_020ea6c4 *) (a3 << 0xc);
        return;
    }
    a0->mUnk_804 = 0;
}
