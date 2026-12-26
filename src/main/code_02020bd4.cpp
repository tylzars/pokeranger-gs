#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02077c6c.h"
#include "code_02084924.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0202068c.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "code_020792f0.h"
#include "code_02081844.h"
#include "code_02077c2c.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02079d64.h"
#include "main/code_0200fbcc.h"
#include "main/code_0205c000.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "unk_virtuals.h"
#include "main/code_0203e000.h"
#include "code_02082198.h"
#include "main/code_0201f814.h"
#include "main/code_02010000.h"
#include "main/code_02022000.h"
#include "main/code_02062d28.h"
#include "main/code_0201fd68.h"

u8 data_020a2eec[12] = "LoadPatName";
s32 (*data_020a2f18[5])(void) = {func_02021658, func_02021660, func_02021668, func_02021670, NULL};
u8 data_020a2ef8[13] = "LoadPatterns";
u8 data_020a2f08[16] = {0x70, 0x61, 0x74, 0x74, 0x65, 0x72, 0x6e, 0x73, 0x2e, 0x63, 0x70, 0x70, 0, 0, 0, 0};

s32 UnkStruct_0201fd68::func_02020bd4() {
    return mUnk_3470;
}

s32 func_0203eb9c(...);

void func_02020be0(UnkStruct_0201fd68 *a0, Unk020812e8B *a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v3;
    s32 v4;

    Unk020812e8 *v1 = a1->mUnk_00;
    v2 = 0;
    if (a1->mUnk_04 <= 0) {
        return;
    }
    do {
        v3 = v1->mUnk_00;
        v4 = v3 == -1;
        if (v4 == 0) {
            data_020b6d20.func_0203eb9c(a2 + v3 << 0xc, a3 + v1->mUnk_02 << 0xc);
        }
        v2++;
        v1++;
    } while (v2 < a1->mUnk_04);
}

s32 func_02020c60(UnkStruct_0201fd68 *a0, Unk0201fd68E **a1, s32 *a2) {
    s32 v1;

    if (*a1) {
        v1 = 0;
        while (v1 < 1) {
            if (!a1[v1]) {
                break;
            }
            a0->mUnk_3478 = (a2[v1] & 0xfff) * 0x3e8 / 0x1000;
            if (a2[v1] >> 0xc == 1 || a0->mUnk_3478 >= 0x352) {
                s32 v2 = a1[v1] ? a1[v1]->mUnk_08 : -1;
                if (a0->mUnk_3534 == 3) {
                    a0->mUnk_3478 = 0x3e8;
                }
                return v2;
                break;
            }
            v1++;
        }
    }
    return -1;
}

void UnkStruct_0201fd68::func_02020d10(s32 a1) {
    data_020b6d20.func_0203ead4(mUnk_352c[a1]);
}

void UnkStruct_0201fd68::func_02020d30(s32 a1) {
    if (mUnk_3540 != 0) {
        return;
    }
    if (a1 == 0) {
        mUnk_350c.mUnk_00->func_v6();
        mUnk_351c.mUnk_00->func_v7();
        return;
    }
    mUnk_350c.mUnk_00->func_v7();
    mUnk_351c.mUnk_00->func_v6();
}

void func_02020d98(UnkStruct_0201fd68 *a0) {
    func_02081290();
    a0->mUnk_3370 = (s32) data_020aa0c8.func_02000edc(func_02081344((struct Unk02081344 *) &a0->mUnk_1c, -1, 0, 0), 4);
    if (((s32(*)(...)) func_02081384)(a0->mUnk_32e8, a0->mUnk_3370, &a0->mUnk_1c, -1, 0, 0) == 0) {
        func_020793c0();
    }
    a0->mUnk_3374 = (s32) data_020aa0c8.func_02000edc(func_02081454(0x28, 0x14), 4);
    a0->mUnk_3378 =
        (s32) data_020aa0c8.func_02000edc(func_02082190(0x28, 0x14, (struct Unk02081384 *) a0->mUnk_32e8, 0), 4);
    OS_InitMessageQueue(&a0->mUnk_3440, a0->mUnk_3460, 2);
    a0->mUnk_343c = (s32) data_020aa0c8.func_02000edc(0x4000, 4);
    OS_CreateThread(&a0->mUnk_337c, (void (*)(void *)) func_0201fa20, &data_020b6158, (void *) (a0->mUnk_343c + 0x4000),
                    0x4000, 0x14);
    OS_WakeupThreadDirect(&a0->mUnk_337c);
}

void func_02020ed0(UnkStruct_0201fd68 *a0) {
    if (OS_IsThreadTerminated(&a0->mUnk_337c) == 0) {
        OS_JamMessage(&a0->mUnk_3440, 0, 1);
        OS_JoinThread(&a0->mUnk_337c);
    }
    data_020aa0c8.func_02000ef8((void *) a0->mUnk_343c);
    data_020aa0c8.func_02000ef8((void *) a0->mUnk_3378);
    data_020aa0c8.func_02000ef8((void *) a0->mUnk_3374);
    data_020aa0c8.func_02000ef8((void *) a0->mUnk_3370);
}

BOOL UnkStruct_0201fd68::func_02020f50(Unk0201fd68D *a1) {
    if (a1 == NULL) {
        return FALSE;
    }
    return OS_SendMessage(&mUnk_3440, a1, 0);
}

struct Unk02020f70Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_02020f70(UnkStruct_0201fd68 *a0, s32 a1) {
    Unk0201fd68D *v5;
    s32 v1;
    Unk0201fd68D *sp10;
    struct Unk02020f70Y sp20;
    Unk020812e8B sp14;

    v1 = a0->mUnk_3320;
    sp20.mUnk_04 = 3;
    sp20.mUnk_08 = 2;
    sp20.mUnk_00 = v1;
    while (TRUE) {
        OS_ReceiveMessage(&a0->mUnk_3440, (void **) &sp10, 1);
        v5 = sp10;
        if (!v5) {
            break;
        }
        if (func_02081460((struct Unk02081460 *) a0->mUnk_3330, a0->mUnk_3374, &v5->mUnk_04, 0x28, 0x14,
                          (void *) &sp20) != 0) {
            ((s32(*)(...)) func_02082198)(v5->mUnk_1010, v5->mUnk_1014, 1, a0->mUnk_3378, a0->mUnk_3330, a0->mUnk_32e8,
                                          -1, 0);
            func_020814fc((struct Unk02082174 *) &sp14, a0->mUnk_3330);
            func_020812e8(&sp14, &v5->mUnk_1018);
        } else {
            v5->mUnk_1018.mUnk_04 = 0;
            v5->mUnk_1010[0] = 0;
            v5->mUnk_1014[0] = 0;
        }
        v5->mUnk_00 = 1;
    }
}

void func_02021070(UnkStruct_0201fd68 *a0) {
    CActor *v3;
    CActor *v5;
    CActor *v7;

    (&a0->mUnk_34e8)->func_02012868();
    func_0200e588((struct Unk0200e724Z *) &a0->mUnk_34a4);
    func_0200e4f0((struct Unk0200e724Z *) &a0->mUnk_34a4, 0x20);
    (&a0->mUnk_34e8)->func_v3(0x20);
    MI_CpuFill8(&a0->mUnk_34dc, 0, 0xc);
    MI_CpuFill8(&a0->mUnk_34fc, 0, 0x30);
    a0->mUnk_34dc = func_020212f8(a0, 0x18fc, 0xf);
    v3 = func_02012934((struct Unk02012934B *) &a0->mUnk_34e8, 0, 1);
    if (v3) {
        func_02010668(v3, a0->mUnk_34dc, 0);
        v3->func_v9(0x80000, 0x60000);
        v3->mUnk_14 = 0x1000;
        v3->func_v7();
        v3->mUnk_128 = 1;
        v3->mUnk_130 = 0x3000;
    }
    a0->mUnk_34fc.mUnk_00 = v3;
    a0->mUnk_34fc.func_0201fd68_inline(0);
    a0->mUnk_34e0 = func_020212f8(a0, 0x1900, 0xf);
    v5 = func_02012934((struct Unk02012934B *) &a0->mUnk_34e8, 0, 1);
    if (v5) {
        func_02010668(v5, a0->mUnk_34e0, 0);
        v5->func_v9(0x80000, 0x60000);
        v5->mUnk_14 = 0x1000;
        v5->func_v7();
        v5->mUnk_128 = 1;
        v5->mUnk_130 = 0x2000;
    }
    a0->mUnk_350c.mUnk_00 = v5;
    a0->mUnk_350c.func_0201fd68_inline(1);
    a0->mUnk_34e4 = func_020212f8(a0, 0x1901, 0xf);
    v7 = func_02012934((struct Unk02012934B *) &a0->mUnk_34e8, 0, 1);
    if (v7) {
        func_02010668(v7, a0->mUnk_34e4, 0);
        v7->func_v9(0x80000, 0x60000);
        v7->mUnk_14 = 0x1000;
        v7->func_v7();
        v7->mUnk_128 = 1;
        v7->mUnk_130 = 0x2000;
    }
    a0->mUnk_351c.mUnk_00 = v7;
    a0->mUnk_351c.func_0201fd68_inline(1);
}

struct Unk02010668 *func_020212f8(UnkStruct_0201fd68 *a0, s32 a1, s32 a2) {
    return func_0200e724((struct Unk0200e724Z *) &a0->mUnk_34a4, a1, a2, 0xd, 0, 0, 0, 0, 0, 0);
}

UnkStruct_02021334::UnkStruct_02021334() {}

UnkStruct_02021334::~UnkStruct_02021334() {
    CBinaryFile *v1 = &mUnk_00;

    v1->func_v2();
    if (mUnk_18 != 0) {
        func_02001124(mUnk_18);
        mUnk_18 = 0;
    }
}

typedef s32 (*FN)(...);
extern u8 data_020a2ef8[];
extern u8 data_020a2f08[];

s32 UnkStruct_0201fa34::func_02021394(s32 a1) {
    CBinaryFileLoadManage *v1;
    s32 v2;
    s32 v7;
    s32 v9;
    s32 v17;
    s32 sp104[64];
    s32 sp4[64];

    v1 = data_020aa2d4;
    v1->func_02002960(0, (const char *) data_020a2f08, 0x2d, (const char *) data_020a2ef8);
    v1->func_v0(&mUnk_00, a1, 0, 0);
    mUnk_1c.mUnk_08 = (Unk020812e8 *) mUnk_00.mUnk_0c;
    mUnk_28 = (u32) mUnk_00.mUnk_04 >> 2;
    mUnk_1c.mUnk_04 = 0;
    for (v2 = 0; v2 < mUnk_28; v2++) {
        if (mUnk_1c.mUnk_08[v2].mUnk_00 == -1 && mUnk_1c.mUnk_08[v2].mUnk_02 == -1) {
            mUnk_1c.mUnk_04++;
        }
    }
    mUnk_18 = (struct Unk020812ac *) func_020010ec(mUnk_1c.mUnk_04 * 0x18, 4);
    v7 = 0;
    sp104[0] = 0;
    sp4[0] = 0;
    for (v9 = 0; v9 < mUnk_28; v9++) {
        sp4[v7]++;
        if (mUnk_1c.mUnk_08[v9].mUnk_00 == -1 && mUnk_1c.mUnk_08[v9].mUnk_02 == -1) {
            v7++;
            sp104[v7] = sp104[v7 - 1] + sp4[v7 - 1];
            sp4[v7] = 0;
        }
    }
    for (v17 = 0; v17 < mUnk_1c.mUnk_04; v17++) {
        mUnk_18[v17].mUnk_00 = 1;
        mUnk_18[v17].mUnk_04 = 1;
        mUnk_18[v17].mUnk_08 = v17;
        mUnk_18[v17].mUnk_0a = 0;
        mUnk_18[v17].mUnk_0c = 0;
        mUnk_18[v17].mUnk_10 = sp104[v17];
        mUnk_18[v17].mUnk_14 = sp4[v17];
        mUnk_18[v17].mUnk_16 = 1;
    }
    mUnk_1c.mUnk_00 = mUnk_18;
    mUnk_2c = 0x40;
    return 0x40;
}

extern u8 data_020a2eec[];

// non-matching: regs, sched
void UnkStruct_0201fa34::func_020215a8(s32 a1) {
    s8 *v4;
    s32 v2;
    s32 v3;
    CBinaryFileLoadManage *v1;

    v1 = data_020aa2d4;
    v1->func_02002960(0, (const char *) data_020a2f08, 0x73, (const char *) data_020a2eec);
    v1->func_v0(&mUnk_30, a1, 0, 0);
    v2 = 0;
    v4 = (s8 *) mUnk_30.mUnk_0c;
    for (v3 = 0; v3 < mUnk_1c.mUnk_04; v3++) {
        mUnk_48[v3] = &v4[v2 + 1];
        v2 = v2 + v4[v2] + 2;
    }
}

s32 func_02021658(void) {
    return 0;
}

s32 func_02021660(void) {
    return 0;
}

s32 func_02021668(void) {
    return 0;
}

s32 func_02021670(void) {
    return 0;
}

void func_02021678(s32 a0) {
    func_02065204();
    func_02065930(2, (u8 *) data_020a2f18);
}

UnkStruct_02021694::~UnkStruct_02021694() {}

s32 func_02021af8(...);
