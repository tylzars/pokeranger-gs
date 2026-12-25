#include "ov002/code_02109600.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "ov002/code_02106254.h"
#include "ov002/code_02108724.h"
#include "ov002/code_0210a808.h"
#include "main/code_0201ab68.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_02009488.h"

void UnkStruct_02108b04::func_v6() {
    func_02017d5c((struct Unk02017d5cU_2 *) &mUnk_08);
}

s32 UnkStruct_02108b04::func_v7() {
    func_02017f4c((struct Unk02017f7cY *) &mUnk_08, 0x1000);
    return -2;
}

void UnkStruct_02108b04::func_v8() {
    func_020182e8((u8 *) &mUnk_08);
}

void UnkStruct_02108b04::func_v9() {
    func_0201831c((s32) &mUnk_08);
}

void UnkStruct_02108b04::func_v10() {
    func_02018320((struct Unk02018320_2 *) &mUnk_08);
}

void UnkStruct_02108b04::func_ov002_02109658(s32 a1, s32 a2) {
    mUnk_08.func_02016d6c(1, a1 + 2, a2);
}

void UnkStruct_02108b04::func_ov002_02109674(s32 a1, s32 a2) {
    if (a2 == 1) {
        mUnk_08.func_02016c84(1, a1 + 9, 1);
        if (mUnk_244c[a1] != 1) {
            return;
        }
        mUnk_08.func_02016c84(1, 0x3b, 5);
        return;
    }
    mUnk_08.func_02016c84(1, a1 + 9, 0);
    if (mUnk_244c[a1] != 1) {
        return;
    }
    mUnk_08.func_02016c84(1, 0x3b, 4);
}

void UnkStruct_02108b04::func_ov002_02109704(s32 a1, s32 a2) {
    mUnk_08.func_02016d6c(1, a1 + 0x1e, a2);
}

UnkStruct_02109720::UnkStruct_02109720() {}

UnkStruct_02109720::~UnkStruct_02109720() {}

void UnkStruct_02109720::func_v2() {}

void func_ov002_021097b8(void) {
    u8 sp1c[32];
    struct Unk02009e6c sp0;

    func_02009e34((struct Unk02009e34 *) (sp1c));
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e64((struct Unk02009e34 *) (sp1c), 4);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp1c), &sp0);
    func_02009e64((struct Unk02009e34 *) (sp1c), 5);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 1;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp1c), &sp0);
    func_02009e64((struct Unk02009e34 *) (sp1c), 6);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 2;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp1c), &sp0);
    func_02009e64((struct Unk02009e34 *) (sp1c), 7);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 3;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp1c), &sp0);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1d00;
    func_02009e60((u8 *) (sp1c));
}

void UnkStruct_02109720::func_v4() {
    mUnk_23a4 = 0;
    func_ov002_0210a808(this);
}
