#include "ov003/code_020d0c58.h"
#include "types.h"
#include "main/code_02023f64.h"
#include "ov003/code_020d00c0_ov003.h"
#include "unk_virtuals.h"
#include "ov003/code_020f67e4.h"
#include "main/code_0200910c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020edb9c.h"

struct Unkov003_020f67e4Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x4];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x1];
};

void CCapturePokemon::func_ov003_020f67e4(s32 a1, s32 a2, s32 a3) {
    class CCaptureCommandManage *v2;
    struct Unkov003_020f67e4Z sp0;

    sp0.mUnk_00 = mUnk_08;
    sp0.mUnk_08 = a1;
    sp0.mUnk_01 = 0x15;
    sp0.mUnk_06 = 5;
    sp0.mUnk_09 = (u16) (data_020c20bc_inline(0x100));
    sp0.mUnk_0a = a2;
    v2 = data_ov003_0211e234;
    if ((mUnk_213 & 8) != 0 && a3 == 0) {
        sp0.mUnk_01 = 0x10;
    }
    v2->func_v2(&sp0, 1);
}

struct Unkov003_020f6874Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
};

void CCapturePokemon::func_ov003_020f6874(s32 a1) {
    class CCaptureCommandManage *v1;
    s32 v2;
    struct Unkov003_020f6874Z sp0;

    v1 = data_ov003_0211e234;
    v2 = mUnk_08;
    sp0.mUnk_00 = v2;
    sp0.mUnk_01 = 0x19;
    sp0.mUnk_04 = a1 & 0xff;
    v1->func_v2(&sp0, 1);
}

struct Unkov003_020f68bcZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
};

void func_ov003_020f68bc(Unkov003_020f2674 *a0, s32 a1, s32 a2) {
    s32 v1;
    class CCaptureCommandManage *v2;
    struct Unkov003_020f68bcZ sp0;

    v1 = a0->mUnk_08;
    sp0.mUnk_01 = 0x1a;
    v2 = data_ov003_0211e234;
    sp0.mUnk_00 = v1;
    sp0.mUnk_04 = a1 >> 0xc;
    sp0.mUnk_06 = a2 >> 0xc;
    v2->func_v2(&sp0, 1);
}

void CCapturePokemon::func_ov003_020f690c(s32 a1) {
    class CCaptureCommandManage *v1;
    s32 v2;
    struct Unkov003_020f6874Z sp0;

    v1 = data_ov003_0211e234;
    v2 = mUnk_08;
    sp0.mUnk_04 = a1;
    sp0.mUnk_00 = v2;
    sp0.mUnk_01 = 0x16;
    v1->func_v2(&sp0, 1);
}

void CCapturePokemon::func_ov003_020f6950(s32 a1) {
    class CCaptureCommandManage *v1;
    s32 v2;
    struct Unkov003_020f6874Z sp0;

    v1 = data_ov003_0211e234;
    v2 = mUnk_08;
    sp0.mUnk_04 = a1;
    sp0.mUnk_00 = v2;
    sp0.mUnk_01 = 0x18;
    v1->func_v2(&sp0, 1);
}
