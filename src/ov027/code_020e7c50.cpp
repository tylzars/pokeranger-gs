#include "ov027/code_020e7c50.h"
#include "code_020744a4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_02018650.h"
#include "ov027/code_020dafac.h"
#include "ov027/code_020db13c.h"
#include "ov027/code_020e28a4.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e57a4.h"
#include "registers.h"
#include "main/code_02019218.h"
#include "code_02076ecc.h"
#include "ov004/code_0226c000.h"
#include "ov004/code_02275b70.h"
#include "ov027/code_020e940c.h"
#include "main/code_0205c000.h"
#include "code_0226c0a4.h"
#include "ov004/code_02276410.h"

struct Unkov027_020e4984_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov027_020e3ac0 **mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u32 mUnk_14;
};

struct Unkov027_020e3a00_2 {
    /* 00 */ struct Unk02062598 *mUnk_00;
    /* 04 */ struct Unk02016900 *mUnk_04;
    /* 08 */ struct Unk020b617c *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unkov027_020e4984_3 mUnk_24;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
};

struct Unkov027_020e7c50 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unkov027_020e3a00_2 mUnk_0c;
};

struct Unkov027_020e7c50Z {
    /* 00 */ struct Unkov027_020e3a00_2 *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

const s32 data_ov027_020ea474[8] = {0x10000f9, 0x4b, 0x10000f9, 0x30, 0x10000f9, 0x30, 0x10000f9, 0x30};
const s32 data_ov027_020ea524[14] = {0x10000f9, 0x2c,      0x10000f9, 0x2d,      0x10000f9, 0x2e,      0x10000f9,
                                     0x51,      0x10000f9, 0x50,      0x10000f9, 0x4f,      0x10000f9, 0x4e};

const s32 data_ov027_020ea464[4] = {0x10000f9, 0x2f, 0x10000f9, 0xf};
const s32 data_ov027_020ea494[12] = {0x100010b, 0x5e, 0x100010b, 0x59, 0x100010b, 0x11,
                                     0x100010b, 0x12, 0x100010b, 0x4d, 0x100010b, 0x38};
const s32 data_ov027_020ea4c4[12] = {0x10000f1, 1, 0x10000f1, 2, 0x10000f1, 3,
                                     0x10000f1, 4, 0x10000f1, 5, 0x10000f1, 6};
const s32 data_ov027_020ea4f4[12] = {0x10000f0, 1, 0x10000f0, 2, 0x10000f0, 3,
                                     0x10000f0, 4, 0x10000f0, 5, 0x10000f0, 6};
const s32 data_ov027_020ea594[25] = {0xd9d, 0xd9e, 0xd9f, 0xda0, 0xdf1, 0xdf2, 0xdf3, 0xdf4, 0xdd5,
                                     0xdd6, 0xdd7, 0xdd8, 0xdd9, 0xdda, 0xddb, 0xddc, 0xde1, 0xde2,
                                     0xde3, 0xde4, 0xd95, 0xd96, 0xd97, 0xd98, 0x31};

void func_ov027_020e7c50(struct Unkov027_020e7c50 *a0) {
    s32 v1;
    struct Unkov027_020e3a00_2 *v2;
    s32 v3;
    s32 v4;
    struct Unkov027_020e7c50Z *v6;
    struct Unkov027_020e3a00_2 *v5;
    s32 v7;
    s32 v8;
    struct Unkov027_020e3a00_2 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    struct Unkov027_020e7c50Z sp4;

    v1 = ((CRangerNetScene *) a0->mUnk_00)->func_ov027_020dafc0();
    v2 = (struct Unkov027_020e3a00_2 *) func_ov027_020e57d8((s32) a0, (s32) 0xd9);
    v3 = 0;
    v5 = &a0->mUnk_0c;
    for (v4 = 0; v4 < 4; v4++, v5++) {
        if (v5 != v2) {
            sp4.mUnk_00[v3] = v5;
            v3++;
        }
    }
    func_ov027_020e3e6c((void *) v2, 0xa);
    func_ov027_020e3f70((void *) v2);
    if (v1 != 0) {
        func_ov027_020e3f00((void *) v2, 0xa, 0xa);
    } else {
        func_ov027_020e3f00((void *) v2, 9, 0xa);
    }
    func_ov027_020e3e24((void *) v2);
    v7 = 1;
    v8 = 0;
    do {
        v10 = (&sp4)->mUnk_00[v8];
        v11 = func_ov027_020e3bec((struct Unkov027_020e3becZ *) v10);
        if (v11 >= 0xa3 && v11 <= 0xa6) {
            func_ov027_020e3f70((void *) v10);
            func_ov027_020e3f00((void *) v10, v7, 0xa);
            if (v7 == 1) {
                v7 = 6;
            } else if (v7 == 6) {
                v7 = 3;
            }
        }
        func_ov027_020e3e24((void *) v10);
        v8++;
    } while (v8 < 3);
    v12 = sp4.mUnk_04;
    v13 = sp4.mUnk_08;
    func_ov027_020e3f70((void *) sp4.mUnk_00[0]);
    func_ov027_020e3eb8((void *) sp4.mUnk_00[0], 4);
    func_ov027_020e3de0((void *) sp4.mUnk_00[0], 2, 4, 0);
    func_ov027_020e3f00((void *) sp4.mUnk_00[0], 8, 0xa);
    func_ov027_020e3e24((void *) sp4.mUnk_00[0]);
    func_ov027_020e3f70((void *) v12);
    func_ov027_020e3eb8((void *) v12, 1);
    v14 = ((CRangerNetScene *) a0->mUnk_00)->func_ov027_020db10c() != 0 ? 0 : 3;
    func_ov027_020e3de0((void *) v12, 3, 5, v14);
    if (v1 == 0) {
        v15 = 2;
        v16 = 0xa;
    } else {
        func_ov027_020e3f00((void *) v12, 9, 0xa);
        v15 = 7;
        v16 = 0xb;
    }
    func_ov027_020e3e24((void *) v12);
    v17 = ((CRangerNetScene *) a0->mUnk_00)->func_ov027_020db30c() != 0 ? 3 : 0;
    func_ov027_020e3de0((void *) v2, 1, 6, v17);
    func_ov027_020e3e6c((void *) v2, 0xa);
    func_ov027_020e3f90((void *) v2);
    func_ov027_020e3e24((void *) v2);
    func_ov027_020e3f70((void *) v13);
    func_ov027_020e3eb8((void *) v13, v15);
    func_ov027_020e3de0((void *) v13, 5, 7, 2);
    func_ov027_020e3f00((void *) v13, v16, 0xa);
    func_ov027_020e3e24((void *) v13);
    func_ov027_020e3ff8((void *) v13, 0);
}

struct Unkov027_020e7ea8Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ struct Unkov027_020e3a00_2 mUnk_0c;
};

void func_ov027_020e7ea8(struct Unkov027_020e7ea8Z *a0, s32 a1, s32 a2) {
    struct Unkov027_020e3a00_2 *v1;
    struct Unkov027_020e3a00_2 *v2;
    s32 v3;
    s32 v4;
    struct Unkov027_020e3a00_2 *v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = 0;
    if (a1 != 0xd9) {
        v1 = (struct Unkov027_020e3a00_2 *) func_ov027_020e57d8((s32) a0, (s32) a1);
    }
    v2 = (struct Unkov027_020e3a00_2 *) func_ov027_020e57d8((s32) a0, (s32) 0xd9);
    if (a2 != 0) {
        func_ov027_020e3f00(v2, 0, 0xa);
    }
    func_ov027_020e3e24(v2);
    if (a1 != 0xd9) {
        func_ov027_020e3ff8(v2, 0);
    }
    if (v1) {
        func_ov027_020e3f80((struct Unkov027_020e7710Z *) v1);
        func_ov027_020e3e6c(v1, 0xa);
        func_ov027_020e3f00(v1, 0xc, 0xa);
        func_ov027_020e3e24(v1);
        func_ov027_020e3ff8(v1, a1 + 4);
    }
    v3 = 0;
    v4 = 0;
    v5 = &a0->mUnk_0c;
    do {
        if (v5 != v2 && v5 != v1) {
            func_ov027_020e3f70(v5);
            v6 = func_ov027_020e3bec((struct Unkov027_020e3becZ *) v5);
            if (v6 >= 0xa3 && v6 <= 0xa6) {
                v7 = func_ov027_020e3c40((struct Unkov027_020e3a00_4 *) v5);
                v8 = v3 != 0 ? 0 : 4;
                v3 = v3 == 0;
                func_ov027_020e3f00(v5, v7 - 8 + v8, 0xa);
            }
            func_ov027_020e3e24(v5);
        }
        v4++;
        v5++;
    } while (v4 < 4);
}

struct Unkov027_020e7fe0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unkov027_020e3a00_2 mUnk_0c;
};

void func_ov027_020e7fe0(struct Unkov027_020e7fe0 *a0, s32 a1, s32 *a2) {
    struct Unkov027_020e3a00_2 *v1;
    s32 v2;
    s32 v3;
    struct Unkov027_020e3a00_2 *v4;
    s32 v8;
    s32 v6;
    s32 v7;
    s32 v11;
    struct Unkov027_020e3a00_2 *v10;
    struct Unkov027_020e3a00_2 *sp0[3];

    v1 = (struct Unkov027_020e3a00_2 *) func_ov027_020e57d8((s32) a0, (s32) 0xd9);
    v2 = 0;
    v3 = 0;
    v4 = &a0->mUnk_0c;
    do {
        v3++;
        if (v4 != v1) {
            sp0[v2] = v4;
            v2++;
        }
        v4++;
    } while (v3 < 4);
    func_ov027_020e3eb8((void *) v1, 4);
    func_ov027_020e3f00((void *) v1, 8, 0xa);
    func_ov027_020e3e24((void *) v1);
    func_ov027_020e3ff8((void *) v1, 0xa1);
    v6 = 0;
    v7 = 0;
    v8 = 9;
    do {
        v10 = sp0[v7];
        v11 = a2[v7];
        func_ov027_020e3eb8((void *) v10, 0xd);
        func_ov027_020e3f70((void *) v10);
        if (v11 != 5) {
            func_ov027_020e3de0((void *) v10, v11 + 0xa, v11 + 0xa3,
                                (((CRangerNetScene *) a0->mUnk_00)->func_ov027_020db370(v11) != 0 ? 3 : 0));
            func_ov027_020e3e6c((void *) v10, v6);
            func_ov027_020e3f00((void *) v10, v8, 0xa);
            func_ov027_020e3e24((void *) v10);
            if (v11 == (a1 - 0xab)) {
                func_ov027_020e3f90((void *) v10);
            }
            v8++;
            v6 += 5;
        } else {
            func_ov027_020e3de0((void *) v10, 1, v7 + 0xda, 0);
            func_ov027_020e3e24((void *) v10);
        }
        v7++;
    } while (v7 < 3);
}

void func_ov027_020e812c(s32 *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    void *v4;
    void *v5;
    struct Unkov027_020e7710Z *v6;
    s32 v7;

    v1 = ((CRangerNetScene *) (*a0))->func_ov027_020dafc0();
    v2 = ((CRangerNetScene *) (*a0))->func_ov027_020db22c();
    v3 = func_ov027_020e57d8((s32) a0, 4);
    v4 = func_ov027_020e57d8((s32) a0, 5);
    v5 = func_ov027_020e57d8((s32) a0, 6);
    v6 = (struct Unkov027_020e7710Z *) func_ov027_020e57d8((s32) a0, 7);
    func_ov027_020e3f70(v3);
    func_ov027_020e3f00(v3, 0, 0xa);
    func_ov027_020e3e24(v3);
    v7 = 5;
    if (v1 != 0) {
        func_ov027_020e3f70(v4);
        func_ov027_020e3f00(v4, v7, 0xa);
        v7 = 2;
    }
    func_ov027_020e3e24(v4);
    if (v2 != 0) {
        func_ov027_020e3f70(v5);
        func_ov027_020e3f00(v5, v7, 0xa);
    }
    func_ov027_020e3e24(v5);
    func_ov027_020e3f80(v6);
    func_ov027_020e3e24(v6);
    func_ov027_020e3e6c(v6, 0x1e);
    func_ov027_020e3f00(v6, 0xc, 0xa);
    func_ov027_020e3ff8(v6, 0xd5);
}

void func_ov027_020e8240(s32 a0) {
    s32 v2;
    s32 v1;

    v1 = a0 + 0xc;
    v2 = 0;
    do {
        func_ov027_020e4040((struct Unkov027_020e42c0Z *) v1);
        v2++;
        v1 += 0x54;
    } while (v2 < 4);
}

struct Unkov027_020e3460 *func_ov027_020e8268(struct Unkov027_020e3460 *a0) {
    a0->mUnk_00 = 4;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0xd9;
    return a0;
}

void func_ov027_020e8290(void *a0) {}

struct Unkov027_020e8294_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02062598 *mUnk_08;
    /* 0c */ struct Unk02016900 *mUnk_0c;
    /* 10 */ struct Unk020b617c *mUnk_10;
    /* 14 */ s32 mUnk_14;
};

void func_ov027_020e8294(struct Unkov027_020e3460 *a0, void *a1, s32 a2, s32 a3) {
    struct Unkov027_020e8294_2 *o = (struct Unkov027_020e8294_2 *) a0;

    o->mUnk_08 = (struct Unk02062598 *) a1;
    o->mUnk_0c = (struct Unk02016900 *) a2;
    o->mUnk_10 = (struct Unk020b617c *) a3;
    func_02016dfc((struct Unk02016c84Y *) o->mUnk_0c, 0, 0x23, 1);
    func_ov027_020e839c(a0);
}

extern const s32 data_ov027_020ea464[];

void func_ov027_020e82c8(struct Unkov027_020e8294_2 *a0, s32 a1, s32 a2, s32 a3) {
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_0c, 0, 0x23, 1);
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_0c, 0, 0x23, 0xa);
    func_02016878((struct Unk02016750 *) a0->mUnk_0c, 0, 0x1a, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_0c, 0, 0x1a,
                  (void *) ((void *) ((s32) func_0200918c((void *) a0->mUnk_10,
                                                          (struct Unk02026704Y *) data_ov027_020ea464[a1 << 1],
                                                          data_ov027_020ea464[(a1 << 1) + 1]))),
                  0x5c, 0, 1, 1, 0);
    a0->mUnk_14 = a2;
    if (a3 != 0) {
        func_02016d6c((struct Unk02016c84Y *) a0->mUnk_0c, 0, 0x24, 1);
    }
    a0->mUnk_00 = 0;
}

void func_ov027_020e839c(struct Unkov027_020e3460 *a0) {
    struct Unkov027_020e8294_2 *o = (struct Unkov027_020e8294_2 *) a0;

    func_02016d6c((struct Unk02016c84Y *) o->mUnk_0c, 0, 0x23, 0);
    func_02016c84((struct Unk02016c84Y *) o->mUnk_0c, 0, 0x23, 0xa);
    func_02016878((struct Unk02016750 *) o->mUnk_0c, 0, 0x1a, 0);
    func_02016d6c((struct Unk02016c84Y *) o->mUnk_0c, 0, 0x24, 0);
    o->mUnk_00 = 2;
}

s32 func_ov027_020e8400(s32 *a0) {
    return *a0 != 2;
}

s32 func_ov027_020de150(...);

s32 func_ov027_020e8414(struct Unkov027_020e8294_2 *a0, s32 a1) {
    s32 v1;

    if (func_ov027_020e8400((s32 *) a0) == 0) {
        return 0;
    }
    v1 = 1;
    switch (a1) {
        case 0x23:
            func_ov027_020de150(a0->mUnk_08, 5);
            ((CRangerNetScene *) a0->mUnk_08)->func_ov027_020db608(v1, 0);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_0c, 0, 0x23, 0xb);
            a0->mUnk_04 = 0;
            a0->mUnk_00 = v1;
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

void func_ov027_020e848c(struct Unkov027_020e8294_2 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        case 1:
            v2 = a0->mUnk_04;
            if (v2 < 0x1e) {
                a0->mUnk_04 = v2 + 1;
                return;
            }
            ((CRangerNetScene *) a0->mUnk_08)->func_ov027_020db608(a0->mUnk_14, 0);
            func_ov027_020e839c((struct Unkov027_020e3460 *) a0);
            break;
        case 2:
            break;
    }
}

struct Unkov027_020e84e0 *func_ov027_020e84e0(struct Unkov027_020e84e0 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    return a0;
}

void func_ov027_020e84f4(void *a0) {}

void func_ov027_020e84f8(struct Unkov027_020e84e0 *a0, s32 a1, s32 a2) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    G2x_SetBlendAlpha_((vu16 *) &reg_G2S_DB_BLDCNT, 6, 8, 4, 0xc);
    a0->mUnk_08 =
        (s32) func_02018cb0((struct Unk02018cb0X *) a0->mUnk_00, 1, 0xd96, 0xd95, 0xd97, 0xd98, 1, 1);
    func_02016f68((struct Unk02016c84Y *) a0->mUnk_00, 1, 1, (void *) a0->mUnk_08, 0);
    func_ov027_020e8c50(a0, 0);
}

void func_ov027_020e8588(void *a0) {
    func_ov027_020e8c50(a0, 0);
}

struct Unkov027_020e84f8 {
    /* 00 */ struct Unk02016900 *mUnk_00;
    /* 04 */ struct Unk020b617c *mUnk_04;
    /* 08 */ struct Unk0200ac1c *mUnk_08;
};

extern const s32 data_ov027_020ea494[];
extern const s32 data_ov027_020ea4c4[];
extern const s32 data_ov027_020ea4f4[];
extern const s32 data_ov027_020ea594[];

void func_ov027_020e8598(struct Unkov027_020e84f8 *a0, s32 a1) {
    s32 v1;

    func_ov027_020e8c50((void *) a0, 3);
    func_02016878((struct Unk02016750 *) a0->mUnk_00, 1, 0, 0);
    v1 = (a1 << 1) + 1;
    func_02016750(
        (struct Unk02016750 *) a0->mUnk_00, 1, 0,
        (void *) ((s32) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) data_ov027_020ea4c4[a1 << 1],
                                      data_ov027_020ea4c4[v1])),
        0x70, 1, 3, 1, 0);
    func_02019218((struct Unk02019218_2 *) a0->mUnk_00, 1, (struct Unk0200ac1c_2 *) a0->mUnk_08,
                  data_ov027_020ea594[(a1 << 2) + 1], data_ov027_020ea594[a1 << 2], data_ov027_020ea594[(a1 << 2) + 2],
                  data_ov027_020ea594[(a1 << 2) + 3], 1);
    func_02016750(
        (struct Unk02016750 *) a0->mUnk_00, 1, 0,
        (void *) ((s32) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) data_ov027_020ea494[a1 << 1],
                                      data_ov027_020ea494[v1])),
        0x80, 0x21, 1, 1, 0);
    func_02016750(
        (struct Unk02016750 *) a0->mUnk_00, 1, 0,
        (void *) ((s32) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) data_ov027_020ea4f4[a1 << 1],
                                      data_ov027_020ea4f4[v1])),
        8, 0x46, 1, 0, 0);
}

void func_ov027_020e86f4(struct Unkov027_020e86f4Z *a0, s32 a1) {
    func_ov027_020e8c50(a0, 1);
    func_02016878((struct Unk02016750 *) a0->mUnk_00, 1, 0, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0,
                  (void *) (func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) data_ov027_020ea524[a1 << 1],
                                          data_ov027_020ea524[(a1 << 1) + 1])),
                  8, 0x10, 1, 0, 0);
}

void func_ov027_020e8778(struct Unkov027_020e8778Z *a0, s32 a1) {
    func_ov027_020e8c50(a0, 1);
    func_02016878((struct Unk02016750 *) a0->mUnk_00, 1, 0, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0,
                  (void *) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0xc), 8, 4, 3, 0, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0,
                  (void *) (func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) data_ov027_020ea474[a1 << 1],
                                          data_ov027_020ea474[(a1 << 1) + 1])),
                  8, 0x14, 1, 0, 0);
}

const s32 data_ov027_020ea5f8[147] = {
    0x4e20, 0x4e84, 0x17, 0x4e86, 0x4e8b,  0x17, 0x4e8d,  0x4e8d,  0x17, 0x4e8f,  0x5207,  0x17, 0xcb24, 0xcb29, 0x17,
    0xcb2d, 0xcb83, 0x17, 0xcb88, 0xcb8d,  0x17, 0xcb91,  0xcbe7,  0x17, 0xcbec,  0xcbf1,  0x17, 0xcbf5, 0xcc4b, 0x17,
    0xcc4c, 0xccaf, 0x17, 0xcf08, 0xcf6b,  0x17, 0xcf6c,  0xcfcf,  0x17, 0xcfd0,  0xd033,  0x17, 0x4e85, 0x4e85, 0x18,
    0x59d8, 0x5dbf, 0x18, 0x4e8c, 0x4e8c,  0x19, 0x4e8e,  0x4e8e,  0x1a, 0xc350,  0xc3b3,  0x1b, 0xc738, 0xc79b, 0x1c,
    0xc79c, 0xc79e, 0x1c, 0xc7a0, 0xc7ff,  0x1c, 0xc864,  0xc8c7,  0x1c, 0xc79f,  0xc79f,  0x1d, 0xc800, 0xc863, 0x1e,
    0xcb20, 0xcb23, 0x1f, 0xcb2a, 0xcb2c,  0x1f, 0xcb84,  0xcb87,  0x1f, 0xcb8e,  0xcb90,  0x1f, 0xcbe8, 0xcbeb, 0x1f,
    0xcbf2, 0xcbf4, 0x1f, 0xccb0, 0xccb3,  0x1f, 0xccba,  0xccbc,  0x1f, 0xcd14,  0xcd17,  0x1f, 0xcd1e, 0xcd20, 0x1f,
    0xcddc, 0xcddf, 0x1f, 0xcde6, 0xcde8,  0x1f, 0x5dc0,  0x61a7,  0x20, 0x61a8,  0x658f,  0x20, 0x7918, 0x7cff, 0x21,
    0xd2f0, 0xd6d7, 0x20, 0xea60, 0x13a2d, 0x20, 0x13a31, 0x1869f, 0x20, 0x5dc0,  0x61a7,  0x22, 0x61a8, 0x658f, 0x22,
    0x7918, 0x7cff, 0x22, 0xd2f0, 0xd6d7,  0x22, 0xea60,  0x13a2d, 0x22, 0x13a31, 0x1869f, 0x22};

const s32 data_ov027_020ea55c[14] = {0x10000f9, 0x36,      0x10000f9, 0x37,      0x10000f9, 0x38,      0x10000f9,
                                     0x58,      0x10000f9, 0x57,      0x10000f9, 0x56,      0x10000f9, 0x55};
u8 data_ov027_020eac14[16] = "%s %04d%s%04d";
u8 data_ov027_020eac24[4] = {0x2d, 0, 0, 0};
u8 data_ov027_020eac28[8] = {0x25, 0x73, 0x20, 0x25, 0x73, 0, 0, 0};
u8 data_ov027_020eac30[8] = "%s %05d";
s32 data_ov027_020eac38 = 3;

void func_ov027_020e8844(struct Unkov027_020e8844Z *a0, s32 a1) {
    void *v1;

    func_ov027_020e8c50(a0, 1);
    func_02016878((struct Unk02016750 *) a0->mUnk_00, 1, 0, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0,
                  (void *) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0xc), 0x70, 4, 3, 1,
                  0);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0,
                  (void *) (func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) data_ov027_020ea55c[a1 << 1],
                                          data_ov027_020ea55c[(a1 << 1) + 1])),
                  8, 0x14, 1, 0, 0);
    func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x4a);
    func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x3c);
    v1 = a0->mUnk_04;
    if (a1 == 0) {
        func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000f9, 0x3b);
        return;
    }
    func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000f9, 0x3d);
}

void func_ov027_020e8958(struct Unkov027_020e8958Z *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    u8 b20[100];

    v1 = func_ov027_020e8a70((struct Unkov027_020e8a70Z *) a0, a1);
    OS_SPrintf((char *) b20, (const char *) data_ov027_020eac14,
               (s32) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x3b), a2,
               data_ov027_020eac24, a3);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0, (void *) b20, 8, v1 + 0x10, 1, 0, 0);
    func_ov027_020e8b88((struct Unkov027_020e8b88Z *) a0);
}

void func_ov027_020e89ec(struct Unkov027_020e89ecZ *a0, s32 a1, s32 a2) {
    s32 v1;
    u8 b20[100];

    v1 = func_ov027_020e8a70((struct Unkov027_020e8a70Z *) a0, a1);
    OS_SPrintf((char *) b20, (const char *) data_ov027_020eac28,
               (s32) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x3d), a2);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0, (void *) b20, 8, v1 + 0x10, 1, 0, 0);
    func_ov027_020e8b88((struct Unkov027_020e8b88Z *) a0);
}

s32 func_ov027_020e8a70(struct Unkov027_020e8a70Z *a0, s32 a1) {
    u8 b20[52];

    func_ov027_020e8c50(a0, 2);
    func_02016878((struct Unk02016750 *) a0->mUnk_00, 1, 0, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0,
                  (void *) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x39), 0x70, 4, 3, 1,
                  0);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0,
                  (void *) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x3a), 8, 0x24, 1, 0,
                  0);
    OS_SPrintf((char *) b20, (const char *) data_ov027_020eac30,
               (s32) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x3c), a1);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0, (void *) b20, 8, 0x34, 1, 0, 0);
    return 0x34;
}

struct Unkov027_020e8b88Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov027_020e8b88(struct Unkov027_020e8b88Z *a0) {
    u8 sp14[32];

    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0,
                  (void *) (s32) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x4c), 0x70,
                  0x64, 3, 1, 0);
    OS_SPrintf((char *) sp14, (const char *) ((u8 *) &data_ov027_020eac28),
               (s32) func_0200918c((void *) a0->mUnk_04, (struct Unk02026704Y *) 0x10000f9, 0x3d),
               (*(struct Unkov027_020e8b88Y *) &data_020bd32c).mUnk_00 +
                   ((*(struct Unkov027_020e8b88Y *) &data_020bd32c).mUnk_04 << 2) + 4);
    func_02016750((struct Unk02016750 *) a0->mUnk_00, 1, 0, (void *) sp14, 8, 0x84, 1, 0, 0);
}

void func_ov027_020e8c50(void *a0, s32 a1) {
    switch (a1) {
        case 0:
            *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x800;
            func_02016fb8((struct Unk02016c84Y *) ((struct Unkov027_020e84e0 *) a0)->mUnk_00, 1, 1, 0);
            break;
        case 1:
            *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1c00;
            func_02016900((struct Unk02016900 *) ((struct Unkov027_020e84e0 *) a0)->mUnk_00, 1, 1);
            func_02016fb8((struct Unk02016c84Y *) ((struct Unkov027_020e84e0 *) a0)->mUnk_00, 1, 1, 0);
            break;
        case 2:
            *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1c00;
            func_02016900((struct Unk02016900 *) ((struct Unkov027_020e84e0 *) a0)->mUnk_00, 1, 0);
            func_02016fb8((struct Unk02016c84Y *) ((struct Unkov027_020e84e0 *) a0)->mUnk_00, 1, 1, 0);
            break;
        case 3:
            *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1a00;
            func_02016fb8((struct Unk02016c84Y *) ((struct Unkov027_020e84e0 *) a0)->mUnk_00, 1, 1, 1);
            break;
    }
}

s32 func_ov027_020e8d48(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a1 != 0) {
        v1 = 0x30;
        v2 = 0x90;
        do {
            if (a0 >= data_ov027_020ea5f8[v2] && a0 <= data_ov027_020ea5f8[v2 + 1]) {
                return data_ov027_020ea5f8[v2 + 2];
            }
            v2 -= 3;
            v1--;
        } while (v1 >= 0);
        return 0x22;
    }
    v3 = 0;
    v2 = 0;
    do {
        if (a0 >= data_ov027_020ea5f8[v2] && a0 <= data_ov027_020ea5f8[v2 + 1]) {
            return data_ov027_020ea5f8[v2 + 2];
        }
        v2 += 3;
        v3++;
    } while (v3 < 0x31);
    return 0x20;
}

UnkStruct_ov027_020e8de0::UnkStruct_ov027_020e8de0(CRangerNetScene *a) {
    mUnk_8d4 = 0;
    mUnk_8d8 = 0;
    mUnk_8dc = -1;
    mUnk_8e0 = 0;
    mUnk_8e4 = 0;
    mUnk_8e8 = 0;
    mUnk_8f0 = a;
    mUnk_8f4 = 0;
    mUnk_8ec = (struct Unk0226c0a4 *) data_ov004_022b32c4;
    func_ov027_020e92e0();
}

UnkStruct_ov027_020e8de0::~UnkStruct_ov027_020e8de0() {
    if (mUnk_8bc != 0) {
        func_02001124(mUnk_8bc);
    }
}

s32 UnkStruct_ov027_020e8de0::func_ov027_020e8e48() {
    switch (mUnk_00) {
        case 1:
            func_ov004_0226c0a4(mUnk_8ec);
            mUnk_00 = 2;
            mUnk_8b4 = 0;
            break;
        case 2:
            if (mUnk_8d4 != 0) {
                data_ov027_020eac38 = 6;
                mUnk_00 = 6;
                mUnk_8d4 = 0;
                break;
            }
            mUnk_8e0 = func_ov004_0226c0b0(mUnk_8ec);
            if (mUnk_8e0 == 3) {
                break;
            }
            if (mUnk_8e0 == 1) {
                data_ov027_020eac38 = 9;
                mUnk_00 = 6;
                mUnk_8c0 = 7200;
                break;
            }
            if (mUnk_8e0 == 2) {
                data_ov027_020eac38 = 8;
                mUnk_00 = 6;
                break;
            }
            mUnk_00 = 3;
            mUnk_8b0 = 23;
            mUnk_8b4 = 0;
        case 3:
            data_ov027_020eac38 = func_ov027_020e940c();
            switch (data_ov027_020eac38) {
                case 6:
                    mUnk_00 = 6;
                    break;
                case 1:
                    data_ov027_020eac38 = 1;
                    mUnk_00 = 6;
                    break;
                case 8:
                    mUnk_00 = 6;
                    break;
                case 0:
                    mUnk_00 = 12;
                    break;
                case 4:
                    mUnk_8f0->func_ov027_020db608(0x33, 0);
                    mUnk_8f0->func_ov027_020db608(1, 1);
                    mUnk_00 = 6;
                    mUnk_8c0 = 0;
                    break;
                case 5:
                    mUnk_00 = 4;
                    mUnk_8c0 = 0;
                    break;
                case 7:
                    mUnk_00 = 6;
                    mUnk_8c0 = 0;
                    break;
            }
            break;
        case 4:
            mUnk_8c0 = 120;
            mUnk_00 = 5;
        case 5:
            if (--mUnk_8c0 <= 0) {
                mUnk_00 = 6;
            }
            break;
        case 6:
            mUnk_8c0 = 120;
            if (data_ov027_020eac38 == 5 || (data_ov027_020eac38 == 6 && mUnk_8b4 != 0)) {
                mUnk_8c0 = 0;
            }
            data_ov027_020eadd8.mUnk_04 = 0;
            if ((BOOL) func_ov004_02276a08((s32(*)(...)) func_ov027_020e9d44)) {
                mUnk_00 = 9;
            } else {
                func_ov004_02276018();
                mUnk_00 = 10;
            }
            break;
        case 9:
            mUnk_8c0++;
            if (data_ov027_020eadd8.mUnk_04 == 0) {
                break;
            }
            func_ov004_02276018();
            mUnk_00 = 10;
        case 10:
            if (++mUnk_8c0 < 120) {
                break;
            }
            mUnk_00 = 12;
            mUnk_8c0 = 0;
            switch (data_ov027_020eac38) {
                case 6:
                    if (mUnk_8b4 == 0) {
                        mUnk_00 = 11;
                    } else {
                        mUnk_8f0->func_ov027_020db608(0x39, 0);
                        mUnk_8c0 = 120;
                        mUnk_00 = 11;
                    }
                    break;
                case 4:
                    mUnk_8c0 = 0;
                    mUnk_00 = 12;
                    break;
                case 5:
                    mUnk_8f0->func_ov027_020db608(0x32, 0);
                    mUnk_8c0 = 120;
                    mUnk_00 = 11;
                    break;
                case 8:
                    func_ov027_020e9dc0();
                    break;
            }
            break;
        case 11:
            if (--mUnk_8c0 > 0) {
                break;
            }
            mUnk_00 = 12;
        case 12:
            switch (data_ov027_020eac38) {
                case 1:
                    mUnk_8f0->func_ov027_020db608(0x48, 0);
                    break;
                case 8:
                case 9:
                    func_ov027_020e9e30();
                    mUnk_8f0->func_ov027_020db608(0x47, 0);
                    break;
                case 4:
                case 5:
                    mUnk_8f0->func_ov027_020db608(0x10, 0);
                    return 1;
                case 7:
                    mUnk_8f0->func_ov027_020db608(0x49, 0);
                    break;
                case 6:
                    mUnk_8f0->func_ov027_020db608(0x20, 0);
                    return 3;
                default:
                    return 0;
            }
            break;
        case 13:
            func_ov027_020e9dc0();
            mUnk_00 = 14;
            mUnk_8c0 = 7200;
            break;
        case 14:
            mUnk_8c0 = 0;
            switch (data_ov027_020eac38) {
                case 9:
                    mUnk_00 = 6;
                    break;
                default:
                    mUnk_00 = 5;
                    break;
            }
            break;
    }
    return 2;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e92e0() {
    mUnk_8bc = 0;
    mUnk_00 = 0;
    mUnk_8b0 = 0x17;
    mUnk_8d4 = 0;
    mUnk_8d8 = 0;
    mUnk_8dc = -1;
    mUnk_8e0 = 0;
    mUnk_8e4 = 0;
    mUnk_8e8 = 0;
    mUnk_8f4 = 0;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e931c() {
    mUnk_00 = 1;
    mUnk_8b0 = 0x17;
    mUnk_8d4 = 0;
    mUnk_8d8 = 0;
    mUnk_8dc = -1;
    mUnk_8e0 = 0;
    mUnk_8e4 = 0;
    mUnk_8e8 = 0;
    mUnk_8f4 = 0;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e9358() {
    mUnk_8d4 = 1;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e9364() {
    mUnk_8d8 = 1;
}

s32 UnkStruct_ov027_020e8de0::func_ov027_020e9370() {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = 0;
    do {
        v3 = mUnk_84c[v2];
        v2++;
        if (v3 == 1) {
            v1++;
        }
    } while (v2 < 0xc);
    return v1;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e939c(s32 a1) {
    mUnk_8dc = a1;
}

extern s32 data_ov027_020eac38;
s32 func_ov027_020e940c(...);
s32 func_ov027_020db608(...);
s32 func_ov027_020e9dc0(...);
s32 func_ov027_020e9e30(...);

struct Unkov027_020e93a4Z {
    /* 000 */ s32 pad_00[531];
    /* 84c */ s32 mUnk_84c[1];
};

void func_ov027_020e93a4(struct Unkov027_020e93a4Z *a0, s32 *a1, s32 a2) {
    s32 v4;
    s32 v1;
    s32 v3;
    s32 v2;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = a2 * 3;
    while (v3 < 0xc && v2 < 3) {
        if (a0->mUnk_84c[v3] == 1) {
            if (v1 < v4) {
                v1++;
            } else {
                a1[v2] = v3;
                v2++;
            }
        }
        v3++;
    }
    for (; v2 < 3; v2++) {
        a1[v2] = -1;
    }
}
