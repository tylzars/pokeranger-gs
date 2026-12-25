#include "main/code_0205341c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0204fea8.h"
#include "main/code_020528fc.h"
#include "main/code_02055f40.h"
#include "code_02094ec4.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"

void func_0205341c(UnkStruct_02052d68 *a0, struct Unk02053650 *a1, s32 a2) {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    *(s32 *) ((u8 *) a0 + 0x180) = (s32) a1;
    *(u8 *) ((u8 *) a0 + 0xf) = 0;
    *(s32 *) ((u8 *) a0 + 0x184) =
        (s32) func_020567c0((s32) &data_020bd2c4, *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x180) + 6));
    for (v1 = 0; v1 < *(s32 *) ((u8 *) a0 + 0x18c); v1++) {
        func_02010668((void *) (*(s32 *) ((u8 *) a0 + 0x198) + v1 * 0x274), 0, 0);
        func_02056878((struct Unk02056878B *) (*(s32 *) ((u8 *) a0 + 0x198) + v1 * 0x274),
                      (struct Unk02056878 *) (*(s32 *) ((u8 *) a0 + 0x184)));
    }
    *(u8 *) ((u8 *) a0 + 0xe) = 1;
    if (a2 == 0) {
        return;
    }
    data_020b617c.func_02021d6c(*(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x180) + 8));
    data_020b617c.func_02021d6c(*(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x180) + 0xa));
    if (func_020529d4(*(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x180) + 0xc)) != 0) {
        *(u8 *) ((u8 *) a0 + 0x17) |= 4;
    }
    if (func_020529d4(*(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x180) + 0xe)) != 0) {
        *(u8 *) ((u8 *) a0 + 0x17) |= 8;
    }
    *(s32 *) ((u8 *) a0 + 0x178) = func_020529c4(*(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x180) + 0x17));
    func_02052bbc((struct Unk02052bbc *) ((s32) a0 + 0x88), 0, (*(s32 *) ((u8 *) a0 + 0x178)));
    v3 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x184) + 0xe);
    if (v3 != 0) {
        func_0200e9cc((void *) (*(s32 *) ((u8 *) a0 + 0x194)), v3 + 0x190d, 1, 0x65, 0, 0, 0, 0, 0, 0);
    }
    v4 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x184) + 0xc);
    if (v4 != 0) {
        func_0200e9cc((void *) (*(s32 *) ((u8 *) a0 + 0x194)), v4 + 0x190d, 1, 0x65, 0, 0, 0, 0, 0, 0);
    }
    v5 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x184) + 0x10);
    if (v5 != 0) {
        func_0200e9cc((void *) (*(s32 *) ((u8 *) a0 + 0x194)), v5 + 0x190d, 1, 0x65, 0, 0, 0, 0, 0, 0);
    }
    v6 = *(s32 *) ((u8 *) a0 + 0x184);
    if (v6 == 0 || *(u16 *) ((u8 *) v6 + 0x12) == 0) {
        return;
    }
    func_0200e9cc((void *) (*(s32 *) ((u8 *) a0 + 0x194)), *(u16 *) ((u8 *) v6 + 0x12) + 0x190d, 1, 0x65, 0, 0, 0, 0, 0,
                  0);
}

struct Unk02053650Z {
    /* 00 */ u8 pad_00[0x16];
    /* 16 */ u8 mUnk_16;
};

struct Unk02053650Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unk02053650X {
    /* 000 */ struct Unk02053650Y *mUnk_00;
    /* 004 */ s32 pad_04[74];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 pad_130[3];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x92];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x1];
};

struct Unk02053650W {
    /* 000 */ s32 pad_00[8];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 pad_24[87];
    /* 180 */ struct Unk02053650Z *mUnk_180;
    /* 184 */ s32 pad_184[2];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 pad_190[3];
    /* 19c */ struct Unk02053650X *mUnk_19c;
};

struct Unk02053650V {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5(s32 a, s32 b);
};
void func_02053650(struct Unk02053650W *a0, struct Unk02010668 *a1, s32 a2, s32 a3) {
    struct Unk02053650Z *v1;
    s32 v2;
    s32 v3;
    s8 v4;
    struct Unk02053650X *v5;
    struct Unk02053650X *v6;
    struct Unk02053650Y *v7;

    v1 = a0->mUnk_180;
    if (!v1) {
        return;
    }
    if ((v1->mUnk_16 & 2) == 0) {
        return;
    }
    if (!a0->mUnk_19c) {
        a0->mUnk_19c = (struct Unk02053650X *) func_02094f20(a0->mUnk_18c, 0x1d4, 8, (s32(*)(...)) func_0204effc,
                                                             (s32(*)(...)) func_020103f4);
    }
    v2 = a3 == 0 ? 0x40 : (s32) ((0x1000000 / (s64) a3));
    a0->mUnk_20 = v2;
    for (v3 = 0; v3 < a0->mUnk_18c; v3++) {
        func_02010668(&a0->mUnk_19c[v3], a1, 0);
        ((struct Unk02053650V *) &a0->mUnk_19c[v3])->m5(1, 0);
        a0->mUnk_19c[v3].mUnk_13c = 0x10;
        a0->mUnk_19c[v3].mUnk_12c = -0x120;
        *(s8 *) &a0->mUnk_19c[v3].mUnk_1d2 = a2;
    }
}

s32 func_02053768(struct Unk02053768X *a0, s32 a1) {
    struct Unk02053768W *v1;
    struct Unk02053768V *v2;
    struct Unk0200e61cY *v3;
    s32 v4;

    v1 = (struct Unk02053768W *) ((UnkVirtuals *) a0)->func_v14(a1);
    if (!v1) {
        return 0;
    }
    v2 = func_020567c0((s32) (&data_020bd2c4), v1->mUnk_06);
    if (!v2) {
        return 0;
    }
    v3 = a0->mUnk_194;
    if (v3 == 0) {
        return 0;
    }
    v4 = v2->mUnk_0e;
    if (v4 != 0 &&
        (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) v3, v4 + 0x190d, 1, 0x65) == 0) {
        return 0;
    }
    if (a0->mUnk_184->mUnk_0c != 0 &&
        (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_194, v2->mUnk_0c + 0x190d, 1,
                                              0x65) == 0) {
        return 0;
    }
    if (a0->mUnk_184->mUnk_10 != 0 &&
        (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a0->mUnk_194, v2->mUnk_10 + 0x190d, 1,
                                              0x65) == 0) {
        return 0;
    }
    return 1;
}
