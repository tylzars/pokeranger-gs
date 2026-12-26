#include "unk_plain_types.h"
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
#include "ov002/code_02105db8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_02108724.h"
#include "ov002/code_02109600.h"
#include "main/code_0204e55c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"
#include "main/code_02019218.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0200ab40.h"
#include "main/code_02016d6c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "os_reset.h"
#include "main/code_0201ab68.h"
#include "main/code_02041f14.h"
#include "main/code_02018650.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02009e6c.h"
#include "main/code_02013b3c.h"
#include "main/code_02009000.h"
#include "gx_inlines.h"
#include "main/code_02008470.h"

typedef s32 (*FN)(...);

struct Unk02040ec4;

struct Unk02040ec4 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 mUnk_04[0x94];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u8 pad_a0[0x4];
    /* a4 */ s32 mUnk_a4;
};

struct Unkov002_02107bb0Z {
    /* 00 */ s32 mUnk_00[7];
};

typedef s32 (*FN)(...);

CFieldUpperSingle::CFieldUpperSingle() {}

CFieldUpperSingle::~CFieldUpperSingle() {}

void CFieldUpperSingle::func_v2() {}

void CFieldUpperSingle::func_v3() {
    struct UnkS32x8 b28;
    struct Unk02009e6c b0;

    func_02009e34(&b28);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    func_02009e64(&b28, 7);
    b0.mUnk_08 = 0xc;
    b0.mUnk_14 = 0;
    b0.mUnk_18 = 0;
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 0xc;
    b0.mUnk_0c = 0;
    b0.mUnk_10 = 0;
    func_02009e6c(&b28, &b0);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    GXS_SetVisiblePlane(0x18);
    func_02009e60((u8 *) &b28);
}

void CFieldUpperSingle::func_v4() {
    mUnk_2390 = 0;
    mUnk_2394 = data_020bd32c.func_0205c418(0);
    mUnk_2398 = data_020bd32c.func_0205c418(1) - 1;
    mUnk_239c = 0;
    if (mUnk_2394 >= 0xf) {
        mUnk_2394 = 1;
    }
}

s32 CFieldUpperSingle::func_v5() {
    u32 v2;
    s32 v3;

    switch (mUnk_2390) {
        case 0:
            mUnk_08.func_0201620c(1, 0);
            mUnk_08.func_02018354(1, mUnk_2394 + 0x135c, 0, 0, 0, 1, 0);
            mUnk_2390 = 1;
            return 0;
        case 1:
            if (mUnk_08.func_0201849c() != 0) {
                if (mUnk_2394 == 6) {
                    mUnk_23a0 = 0;
                    v2 = data_020bd32c.func_0205c3a4_inline()->mUnk_32;
                    if (v2 == 0x21) {
                        mUnk_08.func_02016d6c(1, 0, 1);
                        mUnk_08.func_02016d6c(1, 1, 1);
                        mUnk_08.func_02016d6c(1, 2, 1);
                        mUnk_08.func_02016d6c(1, 3, 1);
                        mUnk_08.func_02016d6c(1, 4, 1);
                        if (data_020bd32c.func_0205c3c8(0) == 1) {
                            mUnk_08.func_02016c84(1, 0, 2);
                            mUnk_23a0 |= 1;
                        }
                        if (data_020bd32c.func_0205c3c8(1) == 1) {
                            mUnk_08.func_02016c84(1, 1, 2);
                            mUnk_23a0 |= 2;
                        }
                        if (data_020bd32c.func_0205c3c8(2) == 1) {
                            mUnk_08.func_02016c84(1, 2, 2);
                            mUnk_23a0 |= 4;
                        }
                        if (data_020bd32c.func_0205c3c8(4) == 1) {
                            mUnk_08.func_02016c84(1, 3, 2);
                            mUnk_23a0 |= 8;
                        }
                        if (data_020bd32c.func_0205c3c8(5) == 5) {
                            mUnk_08.func_02016c84(1, 4, 2);
                            mUnk_23a0 |= 0x10;
                        }
                        v3 = mUnk_23a0;
                        if ((v3 & 0x1f) == 0x1f) {
                            mUnk_08.func_02016c84(1, 5, 6);
                        } else if ((v3 & 0xf) == 0xf) {
                            mUnk_08.func_02016c84(1, 5, 5);
                        } else if ((v3 & 7) == 7) {
                            mUnk_08.func_02016c84(1, 5, 4);
                        } else {
                            if ((v3 & 3) == 3) {
                                mUnk_08.func_02016c84(1, 5, 3);
                            } else {
                                mUnk_08.func_02016d6c(1, 5, 0);
                            }
                        }
                    } else if (v2 > 0x21) {
                        mUnk_08.func_02016c84(1, 0, 2);
                        mUnk_08.func_02016c84(1, 1, 2);
                        mUnk_08.func_02016c84(1, 2, 2);
                        mUnk_08.func_02016c84(1, 3, 2);
                        mUnk_08.func_02016c84(1, 4, 2);
                        mUnk_08.func_02016c84(1, 5, 6);
                    }
                }
                mUnk_2390 = 2;
                return 1;
            }
            break;
        case 2:
            return 1;
    }
    return 0;
}

void CFieldUpperSingle::func_v6() {
    mUnk_08.func_02017d5c();
}
