#include "ov026/code_020de1a8.h"
#include "ov026/code_020dc6d0.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "os_reset.h"
#include "main/code_020218b4.h"
#include "unk_virtuals.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov026/code_020db200.h"
#include "code_02079d64.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "code_02079c48.h"
#include "main/code_02000b98.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "main/code_02018650.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_0200fbcc.h"
#include "types.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_02019218.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "main/code_0206149c.h"
#include "code_0206ac44.h"
#include "code_02076ecc.h"
#include "main/code_02060010.h"
#include "main/code_02041f14.h"
#include "main/code_02006ae4.h"
#include "gx_inlines.h"

extern s32 data_ov026_020e69c4[];
s32 func_ov026_020ddc28(...);
s32 func_02043d20(...);

struct Unkov026_020ddbb4C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

CMultiPlayCaptureInfo::CMultiPlayCaptureInfo() {
    struct Unkov026_020d1f9c *v2;
    struct Unkov026_020d1f9c *v1;

    mUnk_04 = 0;
    v1 = mUnk_1c;
    v2 = &mUnk_5c;
    do {
        func_ov026_020d1f9c(v1);
        v1++;
    } while (v1 < v2);
    mUnk_5c.mUnk_00 = 0;
    mUnk_5c.mUnk_04 = -1;
    mUnk_64 = -1;
    mUnk_b0 = 0;
    mUnk_b4 = 0;
    MI_CpuFill8(mUnk_68, 0, 0x24);
    MI_CpuFill8(mUnk_8c, 0, 0x24);
    mUnk_08 = (struct Unk02009064 *) &data_020aa770;
}

CMultiPlayCaptureInfo::~CMultiPlayCaptureInfo() {
    func_ov026_020de358(this);
}

void CMultiPlayCaptureInfo::func_ov026_020de274(UnkStruct_02016094 *a1, s32 a2) {
    mUnk_04 = a1;
    mUnk_5c.mUnk_00 = a2;
    func_0200910c((void *) mUnk_08, 0x100010c);
    func_0200910c((void *) mUnk_08, 0x10000f6);
    func_02018354((struct Unk02018354Y_2 *) mUnk_04, 1, 0x1387, 0x1500, 0x800, 0, 1, 0);
    func_ov026_020de3d0();
    func_ov026_020de3ec();
    func_ov026_020de4c0();
    func_ov026_020de60c();
    if (a2 != 0) {
        func_ov026_020de66c();
    }
    func_ov026_020de84c();
    func_02016dfc((struct Unk02016c84Y *) mUnk_04, 1, 0, 1);
    mUnk_0c = 0x48;
    mUnk_10 = 0xa4;
    mUnk_14 = 0x70;
    mUnk_18 = 0x18;
    mUnk_b4 = 0;
}

void func_ov026_020de358(CMultiPlayCaptureInfo *a0) {}

void func_ov026_020de35c(struct Unkov026_020de35cY *a0, struct Unkov026_020de35cX a1) {
    a0->mUnk_1c = a1.mUnk_00;
}

void func_ov026_020de398(struct Unkov026_020de398 *a0, s32 a1) {
    a0->mUnk_60 = a1;
    if (a1 < 0) {
        a0->mUnk_60 = 0x2a4;
    }
}

void func_ov026_020de3ac(struct Unkov026_020de3ac *a0, s32 a1) {
    a0->mUnk_64 = a1;
}

s32 func_ov026_020de3b4(s32 a0) {
    return func_ov026_020d1ff0((struct Unkov026_020d1f9c *) (a0 + 0x1c)) > 0;
}

void CMultiPlayCaptureInfo::func_ov026_020de3d0() {
    GXS_SetVisiblePlane(0x17);
}
