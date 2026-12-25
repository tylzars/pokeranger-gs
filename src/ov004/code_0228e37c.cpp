#include "types.h"
#include "access_point_manager.h"
#include "ov004/sound_data.h"

struct Unkov004_0228e420Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ s32 mUnk_04;
};

extern struct Unkov004_0228e420Z data_ov004_022f1a5c;
s32 ReleaseLinkLevel(...);
s32 _Z19func_ov004_022890b0j(...);
s32 _Z19func_ov004_02281b5cPFvvE(...);
s32 _Z19func_ov004_0228e330v(...);
s32 _Z19func_ov004_0229895cii(...);

// non-matching: size: 20 bytes larger (0xb8 vs 0xa4); 18 words differ (first +0x80)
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
    if (v2 != 0) {
        if (v1 > 0) {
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
    } else {
        v3 = 0xffff3be9;
        if (v3 >= -0xa) {
            v3 = 0xffff3be9;
        }
        _Z19func_ov004_022890b0j(v3);
        StartSoundSeq(0x12);
    }
    _Z19func_ov004_02281b5cPFvvE(_Z19func_ov004_0228e330v);
    _Z19func_ov004_0229895cii(0, a0);
}
