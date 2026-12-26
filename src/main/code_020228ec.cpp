#include "main/code_020228ec.h"
#include "main/code_02022580.h"
#include "main/code_0202271c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "code_02073038.h"
#include "code_0207331c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_02023108.h"
#include "main/code_02024b24.h"
#include "main/code_02025778.h"
#include "main/code_02026a44.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "main/code_020646d4.h"
#include "registers.h"
#include "main/code_020667e0.h"
#include "main/code_02005188.h"
#include "main/code_02022000.h"

void (*data_020a8738[31])(void) = {(void (*)(void)) func_02057684,
                                   (void (*)(void)) func_020576b8,
                                   (void (*)(void)) func_020576d0,
                                   (void (*)(void)) func_020576e8,
                                   (void (*)(void)) func_020576f8,
                                   (void (*)(void)) func_02057708,
                                   (void (*)(void)) func_0205773c,
                                   (void (*)(void)) func_02057754,
                                   (void (*)(void)) func_02057768,
                                   (void (*)(void)) func_02057784,
                                   (void (*)(void)) func_020577c0,
                                   (void (*)(void)) func_02057800,
                                   (void (*)(void)) func_020578f4,
                                   (void (*)(void)) func_02057908,
                                   (void (*)(void)) func_02057920,
                                   (void (*)(void)) func_0205793c,
                                   (void (*)(void)) func_02057954,
                                   (void (*)(void)) func_0205796c,
                                   (void (*)(void)) func_02057988,
                                   (void (*)(void)) func_020579a0,
                                   (void (*)(void)) func_020579bc,
                                   (void (*)(void)) func_020579d4,
                                   (void (*)(void)) func_020579dc,
                                   (void (*)(void)) func_020579f0,
                                   (void (*)(void)) func_02057a04,
                                   (void (*)(void)) func_02057a20,
                                   (void (*)(void)) func_02057a3c,
                                   (void (*)(void)) func_02057840,
                                   (void (*)(void)) func_0205787c,
                                   (void (*)(void)) func_020578b8,
                                   NULL};
void (*data_020a87b4[31])(void) = {(void (*)(void)) func_02057a58,
                                   (void (*)(void)) func_020576b8,
                                   (void (*)(void)) func_020576d0,
                                   (void (*)(void)) func_02057a70,
                                   (void (*)(void)) func_020576f8,
                                   (void (*)(void)) func_02057708,
                                   (void (*)(void)) func_0205773c,
                                   (void (*)(void)) func_02057754,
                                   (void (*)(void)) func_02057768,
                                   (void (*)(void)) func_02057784,
                                   (void (*)(void)) func_020577c0,
                                   (void (*)(void)) func_02057800,
                                   (void (*)(void)) func_020578f4,
                                   (void (*)(void)) func_02057908,
                                   (void (*)(void)) func_02057920,
                                   (void (*)(void)) func_0205793c,
                                   (void (*)(void)) func_02057954,
                                   (void (*)(void)) func_0205796c,
                                   (void (*)(void)) func_02057988,
                                   (void (*)(void)) func_020579a0,
                                   (void (*)(void)) func_020579bc,
                                   (void (*)(void)) func_020579d4,
                                   (void (*)(void)) func_020579dc,
                                   (void (*)(void)) func_020579f0,
                                   (void (*)(void)) func_02057a04,
                                   (void (*)(void)) func_02057a20,
                                   (void (*)(void)) func_02057a3c,
                                   (void (*)(void)) func_02057840,
                                   (void (*)(void)) func_0205787c,
                                   (void (*)(void)) func_020578b8,
                                   NULL};

extern "C" s32 func_02065a80(void *a0, s32 a1);

const struct Unk02022d24X data_02096ce8[11] = {{0x48, 1, 0x37},    {0xde, 1, 0x32},    {0xe4, 1, 0x32},
                                               {0x122, 1, 0x1d},   {0x123, 1, 0x1d},   {0x75, 0x18, 0x2f},
                                               {0x75, 0x18, 0x2e}, {0x76, 0x18, 0x2f}, {0x76, 0x18, 0x2e},
                                               {0x78, 0x18, 0x2f}, {0x78, 0x18, 0x2e}};

u8 data_020a3020[9] = "savemain";
u8 data_020a302c[9] = "loadmain";

extern u8 data_020a3020[];

s32 func_020228ec(struct Unk020228ec *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_244 == 5;
    if (v1 == 0) {
        return 0;
    }
    a0->mUnk_250 = 0;
    a0->mUnk_248 = a1;
    ((UnkStruct_02065970 *) a0->mUnk_0c)->func_02065970();
    v2 = func_020667e0((void *) a0->mUnk_0c, a0->mUnk_08, (void *) data_020a3020);
    if (v2 != 0) {
        a0->mUnk_00 = 1;
    }
    return v2;
}

extern u8 data_020a302c[];

s32 func_02022944(struct Unk020228ec *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_244 == 5;
    if (v1 == 0) {
        return 0;
    }
    a0->mUnk_250 = 0;
    a0->mUnk_248 = a1;
    ((UnkStruct_02065970 *) a0->mUnk_0c)->func_02065970();
    v2 = func_020667e0((void *) a0->mUnk_0c, a0->mUnk_08, (void *) data_020a302c);
    if (v2 != 0) {
        a0->mUnk_00 = 1;
    }
    return v2;
}

void func_0202299c(struct Unk0202299c *a0, s32 a1) {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    func_02005f88(1);
    v1 = a0->mUnk_04;
    if (v1) {
        delete (UnkStruct_02004304 *) v1;
        a0->mUnk_04 = 0;
    }
    v2 = (struct Unk02004304 *) new UnkStruct_02004304(a0->mUnk_24c);
    a0->mUnk_04 = v2;
    func_02004560(v2, (u16) a1);
}

void func_02022a04(struct Unk020228b8 *a0, s32 a1) {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    func_02005f88(1);
    v1 = a0->mUnk_04;
    if (v1) {
        delete (UnkStruct_02004304 *) v1;
        a0->mUnk_04 = 0;
    }
    v2 = (struct Unk02004304 *) new UnkStruct_02004304(a0->mUnk_24c);
    a0->mUnk_04 = v2;
    func_020045e8(v2, (u16) a1);
}

void func_02022a6c(struct Unk020228b8 *a0, s32 a1) {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    func_02005f88(1);
    v1 = a0->mUnk_04;
    if (v1) {
        delete (UnkStruct_02004304 *) v1;
        a0->mUnk_04 = 0;
    }
    v2 = (struct Unk02004304 *) new UnkStruct_02004304(a0->mUnk_24c);
    a0->mUnk_04 = v2;
    func_0200468c(v2, (u16) a1);
}

void func_02022ad4(struct Unk0202299c *a0, s32 a1) {
    struct Unk02004304 *v1;
    struct Unk02004304 *v2;

    func_02005f88(1);
    v1 = a0->mUnk_04;
    if (v1) {
        delete (UnkStruct_02004304 *) v1;
        a0->mUnk_04 = 0;
    }
    v2 = (struct Unk02004304 *) new UnkStruct_02004304(a0->mUnk_24c);
    a0->mUnk_04 = v2;
    func_02004718(v2, (u16) a1);
}

struct Unk020228b8_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x228];
    /* 230 */ u8 mUnk_230[0x14];
    /* 244 */ s32 mUnk_244;
    /* 248 */ u8 pad_248[0x4];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
};

s32 func_02022b3c(struct Unk020228b8_2 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (v1 != 0) {
        v2 = func_0200472c((struct Unk02004304 *) v1);
        if (v2 != 0) {
            if ((v2 & 0x80) != 0) {
                a0->mUnk_250 = 2;
            } else {
                a0->mUnk_250 = 1;
            }
            func_02005f88(0);
        }
        return v2;
    }
    return 0;
}

void func_02022b84(struct Unk020228b8 *a0) {
    struct Unk02004360 *v1;

    v1 = (struct Unk02004360 *) a0->mUnk_04;
    if (v1 == 0) {
        return;
    }
    delete (UnkStruct_02004304 *) v1;
    a0->mUnk_04 = 0;
}

void func_02022bb8(struct Unk020228b8 *a0) {
    a0->mUnk_24c = 0;
}

void func_02022bc4(struct Unk020228b8 *a0) {
    a0->mUnk_24c = 1;
}

s32 func_02022bd0(u16 *a0) {
    return *a0 != 0;
}

void func_02022be4(void) {
    func_02065930(0xb, (u8 *) data_020a8738);
}

void func_02022bfc(void) {
    func_02065930(0xb, (u8 *) data_020a87b4);
}

UnkStruct_020287f4::UnkStruct_020287f4() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    mUnk_89c = v1;
    mUnk_8a0 = v1;
    mUnk_890 = v1;
    mUnk_894 = v1;
    mUnk_888 = v1;
    mUnk_88c = v1;
    mUnk_898 = v1;
    while (v1 < 0x20) {
        mUnk_00[v1] = 0;
        mUnk_80[v1] = 0;
        v1++;
    }
    for (v2 = 0; v2 < 0x14; v2++) {
        mUnk_3a0[v2] = 0;
        mUnk_3f4[v2] = 0;
        mUnk_444[v2] = 0;
    }
    for (v3 = 0; v3 < 0x54; v3++) {
        mUnk_100[v3] = 0;
        mUnk_250[v3] = 0;
    }
    v4 = 0;
    mUnk_494 = v4;
    while (v4 < 4) {
        mUnk_498[v4].mUnk_00 = 0;
        mUnk_498[v4].mUnk_10 = 0;
        v4++;
    }
    mUnk_7e8 = 0;
    mUnk_7ee = 0;
    mUnk_7ef = 0;
    mUnk_7ec = 1;
    mUnk_7ed = 1;
}

UnkStruct_020287f4::~UnkStruct_020287f4() {
    func_02023108();
}

struct Unk02022d24Y_2 {
    /* 00 */ s32 pad_00[21];
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 pad_57[0x1d];
    /* 74 */ u16 mUnk_74;
};

extern const struct Unk02022d24X data_02096ce8[11];

void UnkStruct_020287f4::func_02022d24(struct Unk02022d24Y_2 *a1) {
    s32 v1;
    s32 v2;
    u32 v4;
    u16 v5;
    s32 v6;

    func_02023108();
    v1 = a1 && a1->mUnk_56 == 1;
    mUnk_4e8.func_02029808(1, v1);
    func_02025778(0x10e);
    mUnk_874 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x211e);
    mUnk_87c = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x211f);
    mUnk_884 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x2120);
    mUnk_878 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x2121);
    mUnk_880 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x2122);
    if (v1 == 0) {
        func_02027f98(this);
    }
    if (!a1) {
        return;
    }
    func_02026cac((s32) this, (s32) a1->mUnk_74, (s32) 0, (s32) a1->mUnk_54);
    func_02027504((struct Unk02027504Y *) this, a1->mUnk_54);
    func_02027cac((struct Unk02022d24Z *) this, a1->mUnk_54);
    for (v2 = 0; v2 < 0xb; v2++) {
        if (a1->mUnk_54 == data_02096ce8[v2].mUnk_00) {
            v4 = (&data_02096ce8[v2])->mUnk_02;
            v5 = 0;
            if ((u32) v5 < v4) {
                v6 = (&data_02096ce8[v2])->mUnk_04;
                do {
                    func_02024bb0(v6, v5);
                    v5++;
                } while (v4 > (u32) v5);
            }
        }
    }
}

void UnkStruct_020287f4::func_02022ea0(s32 a1, s32 a2) {
    func_02023108();
    ((UnkStruct_02029a00 *) &mUnk_4e8)->func_02029808(1, 0);
    func_02025778(0x10f);
    mUnk_874 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x211e);
    mUnk_87c = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x211f);
    mUnk_884 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x2120);
    func_02026cac((s32) (&data_020b6468), a1, a2, 0);
    func_02026ee0(0xa2, 0);
    func_02026ee0(0xa4, 0);
}

void UnkStruct_020287f4::func_02022f5c() {
    func_02023108();
    ((UnkStruct_02029a00 *) &mUnk_4e8)->func_02029808(1, 0);
    func_02025778(0x110);
    mUnk_874 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x211e);
    mUnk_87c = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x211f);
    mUnk_884 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x2120);
    func_02027f98(this);
    func_02026ee0(0xa2, 0);
    func_02026ee0(0xa4, 0);
}

void UnkStruct_020287f4::func_02022ffc() {
    func_02023108();
    ((UnkStruct_02029a00 *) &mUnk_4e8)->func_02029808(1, 0);
    func_02025778(0x10f);
    func_02025778(0x111);
    mUnk_874 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x211e);
    mUnk_87c = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x211f);
    func_02027f98(this);
    func_02024bb0(0x1e, 0);
}

void UnkStruct_02023088B::func_02023088() {
    mUnk_2c = 1;
    mUnk_30 = 0;
    mUnk_0a = 0xffff;
    mUnk_0c = 0xffff;
    mUnk_04 = 0xffff;
    mUnk_0e = 0xffff;
    mUnk_06 = 0xffff;
    mUnk_08 = 0xffff;
    mUnk_20 = 0;
    mUnk_1c = 0;
    mUnk_18 = 0;
    mUnk_34.mUnk_00 = 0xffff;
    mUnk_34.mUnk_04 = 0xffff;
    mUnk_3c.mUnk_00 = 0xffff;
    mUnk_3c.mUnk_04 = 0xffff;
    mUnk_54 = 0;
    mUnk_58 = 0;
    mUnk_5c = -1;
    mUnk_60 = 0;
    mUnk_10 = 0x3c;
    mUnk_6c = 0;
    mUnk_76 = 0x7fff;
    mUnk_78 = 0;
    mUnk_02 = 3;
}

UnkStruct_020287f4 data_020b6468;
