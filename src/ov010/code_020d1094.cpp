#include "ov010/code_020d1094.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02006ae4.h"
#include "main/code_02060010.h"
#include "main/code_0205ea50.h"
#include "main/code_0200148c.h"
#include "main/code_02016094.h"
#include "main/code_020218b4.h"
#include "main/code_0205c43c.h"

struct Unk02022610;
s32 func_02022664(struct Unk02022610 *a0, s32 a1);

struct Unk02009064_52 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_52 *mUnk_28;
    /* 2c */ struct Unk02009064_52 *mUnk_2c;
};

struct Unk02017d5cD_9 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5cE_9 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5c_9 {
    /* 000 */ u8 mUnk_00[0x4];
    /* 004 */ struct Unk02017d5cH **mUnk_04;
    /* 008 */ struct Unk02017d5cD_9 mUnk_08;
    /* 080 */ u8 pad_80[0x348];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ struct Unk02017d5cE_9 mUnk_3d8;
    /* 450 */ u8 pad_450[0xb88];
    /* fd8 */ u32 mUnk_fd8;
    /* fdc */ s32 *mUnk_fdc;
    /* fe0 */ s32 mUnk_fe0;
    /* fe4 */ u8 pad_fe4[0x90];
};

struct Unk020161dc_9 {
    /* 0000 */ u8 pad_00[0x274];
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ s32 mUnk_278;
    /* 027c */ struct Unk02017d5c_9 mUnk_27c;
    /* 12f0 */ u8 pad_12f0[0x1074];
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368[0x4];
    /* 236c */ s32 (*mUnk_236c)(...);
    /* 2370 */ s32 (*mUnk_2370)(...);
    /* 2374 */ s32 (*mUnk_2374)(...);
};

struct Unkov010_020d1094 {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ struct Unk020161dc_9 mUnk_14;
    /* 238c */ u8 pad_238c[0xcc];
    /* 2458 */ s32 mUnk_2458;
};

void func_ov010_020d1094(struct Unkov010_020d1094 *a0) {
    func_02017d5c((struct Unk02017d5cU_2 *) &a0->mUnk_14);
    func_02009094(&data_020aa770);
    if (a0->mUnk_2458 == 0) {
        return;
    }
    func_0205f410(((u8 *) &data_020bd444));
}

struct Unkov010_020d10d0Z {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 mUnk_14[0x2440];
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 mUnk_2458;
};

struct Unkov010_020d10d0Y {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

extern u8 data_020bd32c[];

s32 func_ov010_020d10d0(struct Unkov010_020d10d0Z *a0) {
    void *v1;

    v1 = ((u8 *) &data_020b617c);
    if (a0->mUnk_10 == 0 && func_02022664((struct Unk02022610 *) ((u8 *) &data_020b61b0), 0) != 0) {
        func_02017f4c((struct Unk02017f7cY *) a0->mUnk_14, 0x1000);
        return -2;
    }
    func_02017f4c((struct Unk02017f7cY *) a0->mUnk_14, 0x1000);
    if (a0->mUnk_10 == 0) {
        if (((UnkStruct_ov010_020d00c0 *) a0)->func_ov010_020d12d4() == 1) {
            return -2;
        }
        if (func_0201692c((struct Unk020169a8Z *) a0->mUnk_14, 1) == 0xb) {
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, 0xb, 1);
            ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 0, 0x1e, 1);
            ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 1, 0x1e, 1);
            a0->mUnk_10 = 5;
            if (a0->mUnk_2458 == 0) {
                a0->mUnk_2454 = 0x14;
            } else {
                a0->mUnk_2454 = 8;
            }
            return -2;
        }
        if ((u16) (data_020aa0f4.func_0200148c()->mUnk_06 & 2) != 0) {
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, 0xb, 1);
            ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 0, 0x1e, 1);
            ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 1, 0x1e, 1);
            a0->mUnk_10 = 5;
            if (a0->mUnk_2458 == 0) {
                a0->mUnk_2454 = 0x14;
            } else {
                a0->mUnk_2454 = 8;
            }
            return -2;
        }
    }
    if (a0->mUnk_10 == 5 && func_02022664((struct Unk02022610 *) ((u8 *) &data_020b61b0), 0) == 0) {
        if (a0->mUnk_2454 == 0x14) {
            func_0205c4b0((Unk020bd32c *) data_020bd32c, 0, 6);
        }
        return a0->mUnk_2454;
    }
    return -2;
}

void UnkStruct_ov010_020d00c0::func_v3() {
    func_020182e8((u8 *) &mUnk_14);
}

void UnkStruct_ov010_020d00c0::func_v5() {}

void UnkStruct_ov010_020d00c0::func_v7(s32 a1) {
    func_02018320((struct Unk02018320_2 *) &mUnk_14);
}
