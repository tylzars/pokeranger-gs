#include "ov003/code_0210dc60.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02014748.h"
#include "main/code_02022580.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_0210e3a4.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210cff4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "ov003/code_02109db8.h"
#include "ov003/code_02102428.h"
#include "unk_virtuals.h"

void UnkStruct_0210bee0::func_ov003_0210dc60() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (*(s32 *) ((u8 *) this + 0x6ac) == 0) {
        return;
    }
    v1 = *(s32 *) ((u8 *) this + 0x6a8) + 1;
    *(s32 *) ((u8 *) this + 0x6a8) = v1;
    v2 = *(s32 *) ((u8 *) this + 0x6ac);
    if (v1 >= v2) {
        *(s32 *) ((u8 *) this + 0x6ac) = 0;
        *(s32 *) ((u8 *) this + 0x20c) = (u16) * (s32 *) ((u8 *) this + 0x6b4);
        return;
    }
    v3 = *(s32 *) ((u8 *) this + 0x6b0) * (v2 - v1) + *(s32 *) ((u8 *) this + 0x6b4) * v1;
    v4 = v3 < 0 ? -(-v3 / v2) : v3 / v2;
    *(s32 *) ((u8 *) this + 0x20c) = (u16) v4;
}

void func_ov003_0210dce8(struct Unkov003_0210dce8 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    a0->mUnk_6a8 = 0;
    if (a2 == 0) {
        a0->mUnk_20c = (u16) a1;
        return;
    }
    a0->mUnk_6ac = a2;
    a0->mUnk_6b0 = (u16) a0->mUnk_20c;
    v1 = a1 < 0 ? -a1 : a1;
    a0->mUnk_6b4 = a1;
    if (v1 > 0x8000) {
        v2 = a0->mUnk_6b0;
        if (v2 > 0x8000) {
            a0->mUnk_6b0 = v2 - 0x10000;
        }
        return;
    }
    v3 = a1 - a0->mUnk_6b0;
    if (v3 < 0) {
        v3 = -v3;
    }
    if (v3 > 0x8000) {
        a0->mUnk_6b0 = a0->mUnk_6b0 - 0x10000;
    }
}

struct Unkov003_0210dd68Z {
    /* 000 */ s32 pad_00[79];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 pad_140[42];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[36];
    /* 27c */ s32 mUnk_27c;
};

struct Unkov003_0210dd68Y {
    /* 000 */ s32 pad_00[914];
    /* e48 */ s32 mUnk_e48;
};

void func_ov003_0210dd68(struct Unkov003_0210dd68Z *a0) {
    s32 v1;
    struct Unkov003_0210dd68Y *v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_27c;
    if (v1 == 0) {
        return;
    }
    v2 = (*(struct Unkov003_0210dd68Y **) &data_ov003_02123148);
    v3 = v1 - 1;
    a0->mUnk_27c = v3;
    if (v3 == 0x3c) {
        if ((a0->mUnk_1e8 & 0x10000000) == 0) {
            v2->mUnk_e48 = v2->mUnk_e48 & ~0x40;
        }
        a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x4000000;
    }
    v4 = a0->mUnk_27c;
    if (v4 >= 0xa) {
        if (v4 % 4 < 2) {
            a0->mUnk_13c = 6;
        } else {
            a0->mUnk_13c = 0x10;
        }
    }
    if (a0->mUnk_27c != 0) {
        return;
    }
    func_ov003_0210dc38((struct Unkov003_0210dc38Z *) a0);
    a0->mUnk_13c = 0x1f;
}

struct Unkov003_0210de04Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_0210de04Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[3];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov003_0210de04X {
    /* 000 */ struct Unkov003_0210de04Z *mUnk_00;
    /* 004 */ s32 pad_04[429];
    /* 6b8 */ struct Unkov003_0210de04Y *mUnk_6b8;
};

s32 func_0200e61c(...);

// non-matching: regs, order: 16 words differ (first +0x40)
void func_ov003_0210de04(struct Unkov003_0210de04X *a0) {
    s32 v1;

    v1 = func_0200e61c((*(s32 *) &data_ov003_02123148) + 0xe08, 0x18d7, -1, 5);
    if (v1 == 0) {
        return;
    }
    ((s32(*)(...)) func_02010668)(&a0->mUnk_6b8, v1, 0);
    a0->mUnk_6b8->mUnk_14(&a0->mUnk_6b8, 1, 1);
    a0->mUnk_6b8->mUnk_28(&a0->mUnk_6b8, ((UnkVirtuals *) a0)->func_v11());
    a0->mUnk_6b8->mUnk_18(&a0->mUnk_6b8);
}

void func_ov003_0210dea8(struct Unkov003_0210a16c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((a0->mUnk_1e8 & 0x800000) == 0) {
        return;
    }
    v1 = a0->mUnk_b38;
    a0->mUnk_b38 = v1 + a0->mUnk_b3a;
    if ((a0->mUnk_1e8 & 0x400000) != 0 && ((v1 ^ a0->mUnk_b38) & 0x8000) != 0) {
        a0->mUnk_b38 = 0;
        a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x800000;
    }
    v2 = data_0209cb44[(a0->mUnk_b38 >> 4) * 2];
    v3 = a0->mUnk_b34;
    a0->mUnk_f4 = (s32) (((s64) v2 * v3 + 0x800) >> 12);
}

void func_ov003_0210df34(struct Unkov003_0210df34 *a0, s32 a1, s32 a2) {
    a0->mUnk_1e8 = (a0->mUnk_1e8 | 0x800000) & ~0x400000;
    a0->mUnk_b34 = a1 >> 1;
    a0->mUnk_b38 = 0;
    a0->mUnk_b3a = 0x10000 / a2;
}

void func_ov003_0210df78(struct Unkov003_0210df78 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_0210df78B *v1;

    v1 = a0->mUnk_0c;
    v1->mUnk_1e8 = v1->mUnk_1e8 | 0x10;
    a0->mUnk_1a0 = a3;
    a0->mUnk_198 = 0;
    a0->mUnk_190 = a1;
    if (a2 >= 0x10) {
        a2 = 0x10;
    }
    a0->mUnk_19c = a2;
    a0->mUnk_194 = a0->mUnk_190;
}

struct Unkov003_0210df78_3 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ struct Unkov003_0210df78B_2 *mUnk_0c;
    /* 010 */ u8 pad_10[0x180];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ u16 mUnk_1a0;
    /* 1a2 */ u8 pad_1a2[0x2];
};

struct Unkov003_0210df78B_2 {
    /* 000 */ u8 pad_00[0x1e8];
    /* 1e8 */ s32 mUnk_1e8;
};

void func_ov003_0210dfb8(struct Unkov003_0210df78_3 *a0) {
    struct Unkov003_0210df78B_2 *v1;

    v1 = a0->mUnk_0c;
    if ((v1->mUnk_1e8 & 0x10) != 0) {
        *(u32 *) &v1->mUnk_1e8 = *(u32 *) &v1->mUnk_1e8 | 0x20;
    }
}

struct Unkov003_0210dfd4Z {
    /* 00 */ s32 mUnk_00[3];
};

// non-matching: size: 4 bytes smaller (0x18c vs 0x190); 11 words differ (first +0x10)
void func_ov003_0210dfd4(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = *(s32 *) ((u8 *) a0 + 0xc);
    v2 = *(s32 *) ((u8 *) v1 + 0x1e8);
    if ((v2 & 0x20) != 0) {
        if (*(s32 *) ((u8 *) a0 + 0x198) != 0) {
            v8 = *(s32 *) ((u8 *) a0 + 0x194) + 1;
            *(s32 *) ((u8 *) a0 + 0x194) = v8;
            if (v8 >= *(s32 *) ((u8 *) a0 + 0x190)) {
                *(s32 *) ((u8 *) a0 + 0x194) = 0;
                (*(s32 *) ((u8 *) a0 + 0x198))--;
            }
            v9 = 1;
            if (*(s32 *) ((u8 *) a0 + 0x198) > 1) {
                v10 = (s32) a0 + 0x18;
                do {
                    v9++;
                    v11 = *(s32 *) ((u8 *) v10 + 0x14) - 1;
                    *(s32 *) ((u8 *) v10 + 0x14) = v11;
                    if (v11 < 0) {
                        *(s32 *) ((u8 *) v10 + 0x14) = 0;
                    }
                    v10 += 0x18;
                } while (v9 < *(s32 *) ((u8 *) a0 + 0x198));
            }
        } else {
            *(s32 *) ((u8 *) v1 + 0x1e8) &= ~0x30;
        }
    } else if ((v2 & 0x10) != 0) {
        v3 = *(s32 *) ((u8 *) a0 + 0x194) + 1;
        *(s32 *) ((u8 *) a0 + 0x194) = v3;
        if (v3 >= *(s32 *) ((u8 *) a0 + 0x190)) {
            *(s32 *) ((u8 *) a0 + 0x194) = 0;
            v4 = *(s32 *) ((u8 *) a0 + 0x198);
            if (v4 < *(s32 *) ((u8 *) a0 + 0x19c)) {
                *(s32 *) ((u8 *) a0 + 0x198) = v4 + 1;
            }
            v5 = *(s32 *) ((u8 *) a0 + 0x198) - 1;
            for (v6 = (s32) a0 + v5 * 0x18; v5 > 0; v6 -= 0x18) {
                *(s32 *) ((u8 *) v6 + 0x10) = *(s32 *) ((u8 *) v6 - 8);
                *(s32 *) ((u8 *) v6 + 0x14) = *(s32 *) ((u8 *) v6 - 4);
                *(struct Unkov003_0210dfd4Z *) ((u8 *) v6 + 0x18) = *(struct Unkov003_0210dfd4Z *) ((u8 *) v6);
                *(s32 *) ((u8 *) v6 + 0x24) = *(s32 *) ((u8 *) v6 + 0xc);
                v5--;
                v7 = *(s32 *) ((u8 *) v6 + 0x14) - 0x20 / *(s32 *) ((u8 *) a0 + 0x19c);
                *(s32 *) ((u8 *) v6 + 0x14) = v7;
                if (v7 < 0) {
                    *(s32 *) ((u8 *) v6 + 0x14) = 0;
                }
            }
        }
    }
    *(s32 *) ((u8 *) a0 + 4) = 0xc00;
    *(s32 *) ((u8 *) a0 + 0x10) = a1;
    *(s32 *) ((u8 *) a0 + 0x14) = 0x1f;
    *(s32 *) ((u8 *) a0 + 0x24) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0xc) + 0x20c);
    *(s32 *) ((u8 *) a0 + 0x18) = *(s32 *) ((u8 *) a2);
    *(s32 *) ((u8 *) a0 + 0x1c) = *(s32 *) ((u8 *) a2 + 4);
    *(s32 *) ((u8 *) a0 + 0x20) = *(s32 *) ((u8 *) a2 + 8);
}

s32 UnkStruct_0211d2f8::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;
    s32 v2;

    *(volatile s32 *) 0x4000450 = 0;
    v1 = mUnk_10->mUnk_04;
    v2 = v1 + (v1 << 3);
    mUnk_1a4 = a1 + v2;
    return v2;
}

struct Unkov003_0210e190Z {
    /* 000 */ s32 pad_00[118];
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_0210e190Y {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_0210e190X {
    /* 00 */ s32 pad_00[3];
    /* 0c */ struct Unkov003_0210e190Z *mUnk_0c;
    /* 10 */ struct Unkov003_0210e190Y **mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_0210e190W {
    /* 000 */ struct Unkov003_0210e190X mUnk_00[17];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 pad_19c[2];
    /* 1a4 */ s32 mUnk_1a4;
};

struct Unkov003_0210e190V {
    /* 00 */ s16 mUnk_00[1];
    /* 02 */ s16 mUnk_02[1];
};

s32 func_ov003_021007a8(...);

// non-matching: size, frame: 4 bytes smaller (0x128 vs 0x12c); 17 words differ (first +0x34)
void func_ov003_0210e190(struct Unkov003_0210e190W *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unkov003_0210e190X *v3;
    struct Unkov003_0210e190X *v4;
    struct Unkov003_0210e190X *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov003_0210e190Y **v10;
    s32 sp4;
    s32 sp0;

    v1 = a0->mUnk_198;
    if (v1 <= 1) {
        return;
    }
    v2 = v1 - 1;
    if (v2 < 1) {
        return;
    }
    v3 = &a0->mUnk_00[v2 + 1];
    v4 = v3;
    v5 = &a0->mUnk_00[v2];
    do {
        if (v5->mUnk_14 != 0) {
            *(volatile s32 *) 0x4000450 = 0;
            func_ov003_021007a8(a0->mUnk_00[0].mUnk_0c->mUnk_1d8, v3, &sp4, &sp0);
            v6 = a0->mUnk_1a4;
            v7 = sp0;
            *(volatile s32 *) 0x4000470 = sp4;
            *(volatile s32 *) 0x4000470 = v7;
            *(volatile s32 *) 0x4000470 = v6;
            v8 = (u16) * (s32 *) ((u8 *) v5 + 0x24) >> 4 << 1;
            ((s32(*)(...)) G3_RotZ)((*(struct Unkov003_0210e190V *) &data_0209cb44).mUnk_00[v8],
                                    (*(struct Unkov003_0210e190V *) &data_0209cb44).mUnk_02[v8]);
            v9 = ((s32(*)(...)) func_ov003_0210a634)(a0->mUnk_00[0].mUnk_0c, v4);
            *(volatile s32 *) 0x400046c = v9;
            *(volatile s32 *) 0x400046c = v9;
            *(volatile s32 *) 0x400046c = 0x1000;
            *(volatile s32 *) 0x40004a4 = 0x10000c0 | (v5->mUnk_14 << 0x10);
            v10 = v5->mUnk_10;
            (*v10)->mUnk_08(v10, a1, 1);
        }
        v5--;
        v3--;
        v4--;
        v2--;
    } while (v2 >= 1);
}

s32 func_ov003_0210e2bc(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

struct Unkov003_0210e2d0Z {
    /* 000 */ s32 pad_00[548];
    /* 890 */ s32 mUnk_890;
};

struct Unkov003_0210e2d0Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov003_0210e2d0Z *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_0210e2d0X {
    /* 0000 */ s32 pad_00[6];
    /* 0018 */ struct Unkov003_0210e2d0Z mUnk_18;
    /* 08ac */ s32 pad_8ac[1453];
    /* 1f60 */ s32 mUnk_1f60;
};

struct Unkov003_0210e2d0W {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov003_0210e2d0V {
    /* 00 */ s32 pad_00[12];
    /* 30 */ struct Unkov003_0210e2d0W mUnk_30[1];
};

struct Unkov003_0210e2d0U {
    /* 00 */ struct Unkov003_0210e2d0V *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_0210e2d0(struct Unkov003_0210e2d0Y *a0, struct Unkov003_0210e2d0X *a1) {
    s32 v1;

    a0->mUnk_10 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_04 = &a1->mUnk_18;
    a0->mUnk_08 = ((u8 *) &data_ov003_02122cd8);
    func_ov003_0210d99c((struct Unkov003_0210d99c *) a0->mUnk_04);
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    if (a0->mUnk_04->mUnk_890 == 0) {
        if (!((*(struct Unkov003_0210e2d0U *) &data_020bd32c)
                  .mUnk_00->mUnk_30[(*(struct Unkov003_0210e2d0U *) &data_020bd32c).mUnk_04]
                  .mUnk_00 < 0x3e8)) {
            a0->mUnk_20 = 0x1800;
            v1 = 0x2800;
        } else {
            a0->mUnk_20 = 0x1000;
            v1 = 0x2000;
        }
        a0->mUnk_24 = v1;
        a1->mUnk_1f60 = a1->mUnk_1f60 | 0x4000;
    } else {
        a0->mUnk_20 = 0x1800;
    }
    a0->mUnk_1c = a0->mUnk_20;
}

void UnkStruct_0211d3ec::func_v0(struct Unkov003_0210e384 *a1) {
    s32 v1;

    v1 = a1->mUnk_270;
    if (v1 != 1 && v1 != 7 && v1 != 8) {
        return;
    }
    func_ov003_0210e3a4(a1);
}
