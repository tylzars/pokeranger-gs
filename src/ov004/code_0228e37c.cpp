#include "ov004/code_0228e37c.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_0226c57c.h"
#include "ov004/code_02274d3c_2.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_02290b10.h"
#include "ov004/jb4_error.h"
#include "access_point_manager.h"
#include "ov004/sound_data.h"

struct Unkov004_0228e420Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ s32 mUnk_04;
};

extern struct Unkov004_0228e420Z data_ov004_022f1a5c;
s32 _Z19func_ov004_022890b0j(...);
s32 _Z19func_ov004_02281b5cPFvvE(...);
s32 _Z19func_ov004_0228e330v(...);
#include "ov004/code_0228e4d8.h"
s32 _Z19func_ov004_0229895cii(...);

void UpdateConnectRelease(void) {
    struct ApStore *v1 = func_ov004_02290b10();

    if (data_ov004_022f1a5c.mUnk_04 != 0 && !DWC_AC_Destroy()) {
        return;
    }
    MI_CpuCopy8(func_ov004_02274e2c(), v1->mPages[0].mPackedWiFiInfo, 0xe);
    MI_CpuCopy8(func_ov004_02274e2c(), v1->mPages[1].mPackedWiFiInfo, 0xe);
    ReleaseAnimatedIcon();
    func_ov004_02296e60(0);
    ClearDispcntBits(0, 0x15);
    if (data_ov004_022f1a5c.mUnk_00 == 0) {
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c(SetupJb4Error);
    } else {
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c(func_ov004_0228e4e8);
    }
}

void func_ov004_0228e420(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (data_ov004_022f1a5c.mUnk_04 != 0 && (v1 = DWC_AC_Process()) == 0) {
        return;
    }
    ReleaseLinkLevel();
    StopSoundSeq();
    v2 = data_ov004_022f1a5c.mUnk_04;
    if (v2 != 0 && v1 > 0) {
        data_ov004_022f1a5c.mUnk_00 = 1;
        StartSoundSeq(0x11);
    } else {
        v3 = v2 == 0 ? 0xffff3be9 : DWC_AC_GetStatus();
        if (v3 >= -0xa) {
            v3 = 0xffff3be9;
        }
        _Z19func_ov004_022890b0j(v3);
        StartSoundSeq(0x12);
    }
    _Z19func_ov004_02281b5cPFvvE(_Z19func_ov004_0228e330v);
    _Z19func_ov004_0229895cii(0, a0);
}
