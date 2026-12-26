#include "unk_plain_types.h"
#include "ov003/code_020d74a0.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020dd640.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "ov003/code_020d55cc.h"
#include "main/code_02041f14.h"
#include "main/code_02016d6c.h"
#include "main/code_0205ea50.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_02022000.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d7ff0.h"
#include "main/code_02018650.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "main/code_02019218.h"
#include "ov003/code_020d68d4.h"
#include "gx_inlines.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020deddc.h"
#include "main/code_0200ab40.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_02062d28.h"
#include "ov026/code_020d787c.h"
#include "main/code_0203e6e4.h"
#include "ov003/code_021198c8.h"
#include "main/code_02060010.h"
#include "main/code_0205c000.h"

struct Unkov003_020d74a0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unkov003_020d74a0 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ u8 mUnk_08[0x24b8];
    /* 24c0 */ u16 mUnk_24c0[8];
    /* 24d0 */ s32 mUnk_24d0[7];
    /* 24ec */ struct Unkov003_020d74a0B mUnk_24ec;
};

struct Unkov003_020d7df0_2 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ u8 mUnk_08[0x125c];
    /* 1264 */ struct Unk02019c38 *mUnk_1264;
    /* 1268 */ u8 pad_1268[0x113c];
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ u8 pad_23bc[0x4];
    /* 23c0 */ u8 mUnk_23c0;
    /* 23c1 */ u8 pad_23c1[0x7];
    /* 23c8 */ u8 mUnk_23c8;
    /* 23c9 */ u8 mUnk_23c9;
    /* 23ca */ u8 pad_23ca[0x32];
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ s32 mUnk_2408;
    /* 240c */ s32 mUnk_240c;
    /* 2410 */ s32 mUnk_2410;
    /* 2414 */ u8 pad_2414[0x24];
    /* 2438 */ class CCaptureContext *mUnk_2438;
    /* 243c */ CCapturePlayer *mUnk_243c;
};

struct Unkov003_020d7ff0X {
    /* 00 */ s32 pad_00[24];
    /* 60 */ struct Unkov003_020d4fc0 mUnk_60;
};

struct Unkov003_020d7ff0W {
    /* 0000 */ s32 pad_00[2];
    /* 0008 */ class UnkStruct_02016094 mUnk_08;
    /* 2390 */ s32 pad_2390[42];
    /* 2438 */ struct Unkov003_020d7ff0X *mUnk_2438;
};

extern s32 data_ov003_0211ae74[];

struct Unkov003_020d8404X {
    /* 00 */ s32 mUnk_00[4];
};

struct T0211aef0 {
    s32 m[4];
};

struct Unkov003_020d8ac0 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ class UnkStruct_02016094 mUnk_08;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ u8 pad_2394[0x10];
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ u8 pad_23a8[0xc];
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ u8 mUnk_23c0;
    /* 23c1 */ u8 pad_23c1[0x53];
    /* 2414 */ s32 mUnk_2414;
    /* 2418 */ u8 pad_2418[0x2c];
    /* 2444 */ struct Unk0200a910 mUnk_2444;
};

struct Unkov003_020d9744 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ u8 mUnk_08[0x239c];
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ u8 pad_23a8[0x4];
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ u8 pad_23b4[0x80];
    /* 2434 */ s32 mUnk_2434;
    /* 2438 */ CCaptureContext *mUnk_2438;
    /* 243c */ CCapturePlayer *mUnk_243c;
};

#pragma opt_strength_reduction off

CCaptureUpperPokemonScreen::CCaptureUpperPokemonScreen() {
    mUnk_23e0 = 0;
}

CCaptureUpperPokemonScreen::~CCaptureUpperPokemonScreen() {}

void CCaptureUpperPokemonScreen::func_v2() {}

void CCaptureUpperPokemonScreen::func_v3() {
    func_020601dc((u8 *) &mUnk_1c);
}
