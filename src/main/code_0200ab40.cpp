#include "main/code_0200ab40.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_020096fc.h"
#include "code_0206a6e0.h"
#include "unk_virtuals.h"

s32 func_0200ad34(...);

struct Unk02016704 *func_0200ab40(void *a0) {
    struct Unk0200ac1c *v1;

    v1 = (struct Unk0200ac1c *) a0;
    func_0200d254((UnkStruct_0200d254 *) v1);
    func_0200d358((UnkStruct_0200d358 *) &v1->mUnk_1c);
    func_0200d41c((UnkStruct_0200d41c *) v1->mUnk_38);
    func_0200d554((UnkStruct_0200d554 *) v1->mUnk_54);
    return (struct Unk02016704 *) a0;
}

s32 func_0200ab6c(s32 a0) {
    struct Unk0200ac1c *v1;

    v1 = (struct Unk0200ac1c *) a0;
    func_02002150((struct Unk02002150Z *) v1);
    func_02002150((struct Unk02002150Z *) &v1->mUnk_1c);
    func_02002150((struct Unk02002150Z *) v1->mUnk_38);
    func_02002150((struct Unk02002150Z *) v1->mUnk_54);
    func_0200d57c((void **) v1->mUnk_54);
    func_0200d444((void **) v1->mUnk_38);
    func_0200d380(&v1->mUnk_1c);
    func_0200d27c(v1);
    return a0;
}

void func_0200abb8(s32 a0) {
    struct Unk0200ac1c *v1;

    v1 = (struct Unk0200ac1c *) a0;
    func_02002150((struct Unk02002150Z *) v1);
    func_02002150((struct Unk02002150Z *) &v1->mUnk_1c);
    func_02002150((struct Unk02002150Z *) v1->mUnk_38);
    func_02002150((struct Unk02002150Z *) v1->mUnk_54);
}

void func_0200abe0(void *a0) {
    func_02002150((struct Unk02002150Z *) a0);
}

void func_0200abec(s32 a0) {
    func_02002150((struct Unk02002150Z *) &((struct Unk0200ac1c *) a0)->mUnk_1c);
}

void func_0200abfc(s32 a0) {
    func_02002150((struct Unk02002150Z *) ((struct Unk0200ac1c *) a0)->mUnk_38);
}

void func_0200ac0c(s32 a0) {
    func_02002150((struct Unk02002150Z *) ((struct Unk0200ac1c *) a0)->mUnk_54);
}

s32 func_0200ac1c(struct Unk0200ac1c *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;

    if (a0->mUnk_14 == 5) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 != 0) {
        if (a4 <= 0 || a4 > func_0200d2f8((struct Unk0200ac1c *) a0) - a2) {
            a4 = func_0200d2f8((struct Unk0200ac1c *) a0) - a2;
        }
        func_0200987c(a1, a2 + func_0200d2e4((struct Unk0200ac1c *) a0), a3, a4);
        a0->mUnk_70 = a3;
        return a4;
    }
    return 0;
}

struct Unk0200aca8Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[16];
    /* 74 */ s32 mUnk_74;
};

s32 func_0200aca8(struct Unk0200aca8Z *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;

    if (a0->mUnk_30 == 5) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 != 0) {
        if (a4 <= 0 || a4 > func_0200d408((struct Unk0200d3f4 *) a0->mUnk_1c) - a2) {
            a4 = func_0200d408((struct Unk0200d3f4 *) a0->mUnk_1c) - a2;
        }
        func_020098e8(a1, a2 + func_0200d3f4((struct Unk0200d3f4 *) a0->mUnk_1c), a3, a4);
        a0->mUnk_74 = a3;
        return a4;
    }
    return 0;
}

struct Unk0200ad34_2 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_0206a700(...);
s32 func_0200b110(...);

s32 func_0200ad34(struct Unk0200ad34 *a0, s32 a1, s32 a2, struct Unk0200ad34_2 *a3, s32 a4, struct Unk0200b300B *a5,
                  s32 a6, s32 a7, s32 a8) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unk0200ad34_2 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0200ad34_2 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk0200ad34_2 *v12;
    s32 v13;
    s32 v14;
    struct Unk0200ad34_2 *v15;
    u32 v16;
    s32 v17;

    v1 = 0;
    if (a0->mUnk_4c == 5) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    v3 = a3;
    if (v2 != 0 && (v1 = func_0206a700(v3, (u16) a4, a0->mUnk_50->mUnk_04 + (a2 << 3), 0, a5, 0, 0)) != 0) {
        func_0200b110(a0->mUnk_50->mUnk_08, a1, v3, v1);
        v4 = a0->mUnk_70;
        if (v4 > 0) {
            v5 = ((a1 & 0x700000) >> 0x14) + 5;
            v6 = 0;
            if (v1 > 0) {
                v7 = v3;
                do {
                    v8 = v7->mUnk_04;
                    v6++;
                    v7->mUnk_04 = (v8 & ~0x3ff) | ((u32) (v8 << 0x16) >> 0x16) + (v4 >> v5) & (0xfffffc00 >> 0x16);
                    v7++;
                } while (v6 < v1);
            }
        }
        v9 = 0;
        if (a6 >= 0) {
            v9 += a6;
        }
        v10 = a0->mUnk_74;
        if (v10 > 0) {
            v9 += v10 >> 5;
        }
        if (v9 > 0) {
            v11 = 0;
            if (v1 > 0) {
                v12 = v3;
                do {
                    v13 = v12->mUnk_04;
                    v11++;
                    v12->mUnk_04 = (v13 & ~0xf000) | (u16) (v9 + ((u32) (v13 << 0x10) >> 0x1c) << 0xc);
                    v12++;
                } while (v11 < v1);
            }
        }
        if (a7 >= 0 && a7 < 4) {
            v14 = 0;
            if (v1 > 0) {
                v15 = v3;
                v16 = a7;
                do {
                    v14++;
                    v15->mUnk_04 = (v15->mUnk_04 & ~0xc00) | ((v16 << 0x1e) >> 0x14);
                    v15++;
                } while (v14 < v1);
            }
        }
        if (a8 != 0) {
            v17 = 0;
            if (v1 > 0) {
                do {
                    v17++;
                    v3->mUnk_00 = (v3->mUnk_00 & ~0xc00) | 0x400;
                    v3++;
                } while (v17 < v1);
            }
        }
    }
    return v1;
}

s32 func_0200af00(struct Unk0200ad34 *a0, s32 a1, s32 a2, struct Unk0200ad34_2 *a3, s32 a4, struct Unk0200b300B *a5,
                  struct Unk0200b4c0Y *a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unk0200ad34_2 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0200ad34_2 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk0200ad34_2 *v12;
    s32 v13;
    s32 v14;
    struct Unk0200ad34_2 *v15;
    u32 v16;
    s32 v17;

    v1 = 0;
    if (a0->mUnk_4c == 5) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    v3 = a3;
    if (v2 != 0 && (v1 = func_0206a700(v3, (u16) a4, a0->mUnk_50->mUnk_04 + (a2 << 3), a6, a5, (u16) a7, a8)) != 0) {
        func_0200b110(a0->mUnk_50->mUnk_08, a1, v3, v1);
        v4 = a0->mUnk_70;
        if (v4 > 0) {
            v5 = ((a1 & 0x700000) >> 0x14) + 5;
            v6 = 0;
            if (v1 > 0) {
                v7 = v3;
                do {
                    v8 = v7->mUnk_04;
                    v6++;
                    v7->mUnk_04 = (v8 & ~0x3ff) | ((u32) (v8 << 0x16) >> 0x16) + (v4 >> v5) & (0xfffffc00 >> 0x16);
                    v7++;
                } while (v6 < v1);
            }
        }
        v9 = 0;
        if (a9 >= 0) {
            v9 += a9;
        }
        v10 = a0->mUnk_74;
        if (v10 > 0) {
            v9 += v10 >> 5;
        }
        if (v9 > 0) {
            v11 = 0;
            if (v1 > 0) {
                v12 = v3;
                do {
                    v13 = v12->mUnk_04;
                    v11++;
                    v12->mUnk_04 = (v13 & ~0xf000) | (u16) (v9 + ((u32) (v13 << 0x10) >> 0x1c) << 0xc);
                    v12++;
                } while (v11 < v1);
            }
        }
        if (a10 >= 0 && a10 < 4) {
            v14 = 0;
            if (v1 > 0) {
                v15 = v3;
                v16 = a10;
                do {
                    v14++;
                    v15->mUnk_04 = (v15->mUnk_04 & ~0xc00) | ((v16 << 0x1e) >> 0x14);
                    v15++;
                } while (v14 < v1);
            }
        }
        if (a11 != 0) {
            v17 = 0;
            if (v1 > 0) {
                do {
                    v17++;
                    v3->mUnk_00 = (v3->mUnk_00 & ~0xc00) | 0x400;
                    v3++;
                } while (v17 < v1);
            }
        }
    }
    return v1;
}

typedef s32 (*FN)(...);

s32 func_0200b0dc(void *a0, s32 a1) {
    FN **v1;

    v1 = (int (***)(...))((*(UnkStruct_02002190 **) &data_020aa2d4));
    return ((UnkVirtuals *) v1)->func_v0(a0, a1, 0, 0);
}

// non-matching: regs: 28 words differ (first +0x44)
s32 func_0200b110(s32 a0, s32 a1, struct Unk0200ad34_2 *a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = (a1 & 0x700000) >> 0x14;
    if ((a1 & 0x70) >> 4 == 1 && a0 >= 0 && a0 <= 3 && v1 >= 0 && v1 <= 3) {
        if (v1 != a0) {
            v2 = v1 - a0;
            v3 = 0;
            if (v2 > 0) {
                if (a3 > 0) {
                    do {
                        v6 = a2->mUnk_04;
                        v3++;
                        a2->mUnk_04 = (v6 & ~0x3ff) | (u32) ((u32) (v6 << 0x16) >> 0x16) >> v2 & (0xfffffc00 >> 0x16);
                        a2++;
                    } while (v3 < a3);
                }
            } else if (a3 > 0) {
                v4 = -v2;
                do {
                    v5 = a2->mUnk_04;
                    v3++;
                    a2->mUnk_04 = (v5 & ~0x3ff) | (u32) (v5 << 0x16) >> 0x16 << v4 & (0xfffffc00 >> 0x16);
                    a2++;
                } while (v3 < a3);
            }
        }
        return 1;
    }
    return 0;
}

Unk0200b300::Unk0200b300() {
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_6c = 0;
    func_0200b908(this);
    mUnk_70 = 0x1000;
    mUnk_74 = 0x1000;
    mUnk_78 = 0;
    mUnk_7c = -1;
    mUnk_80 = -1;
    mUnk_84 = 0;
}

Unk0200b300::~Unk0200b300() {}

void func_0200b29c(struct Unk0200b29cZ *a0) {
    a0->mUnk_70 = 0x1000;
    a0->mUnk_74 = 0x1000;
    a0->mUnk_78 = 0;
    a0->mUnk_7c = -1;
    a0->mUnk_80 = -1;
}

struct Unk0200b2c0_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u8 mUnk_10[0xc];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x4c];
    /* 6c */ s32 mUnk_6c;
};

void func_0200b2c0(struct Unk0200b2c0_2 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    if (!(v1 == 0 || v1 == 1)) {
        if (v1 != 2) {
            return;
        }
        if (a0->mUnk_1c == 0) {
            a0->mUnk_04 = 0;
            return;
        }
        func_0206a6e0((struct Unk0206a6e0 *) a0->mUnk_10, a0->mUnk_6c);
    }
}

struct Unk0200b300X {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 pad_04[1];
};

struct Unk0200b300V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 4 bytes smaller (0x1bc vs 0x1c0); 67 words differ (first +0x0)
s32 func_0200b300(struct Unk0200b300 *a0, s32 a1, struct Unk0200b300X *a2, s32 a3, s32 a4, struct Unk0200b300B *a5) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0200b300X *v6;
    s32 v7;
    s32 v8;
    u32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk0200b300V sp14;

    v1 = 0;
    ((s32(*)(...)) func_0200b908)(a0);
    if (a0->mUnk_00 != 0) {
        v2 = a5->mUnk_00;
        v3 = a5->mUnk_04;
        sp14.mUnk_00 = v2;
        sp14.mUnk_04 = v3;
        v4 = a0->mUnk_04;
        switch (v4) {
            case 1:
                v5 = a0->mUnk_08;
                break;
            case 2:
                v5 = *(*a0->mUnk_10);
                if ((a0->mUnk_2c->mUnk_04 & 0xff) != 0) {
                    sp14.mUnk_00 = v2 + (a0->mUnk_58 << 0xc);
                    sp14.mUnk_04 = v3 + (a0->mUnk_5a << 0xc);
                }
                break;
            default:
                return v1;
        }
        v6 = &a2[a3];
        v7 = 0;
        v1 = ((s32(*)(...)) func_0200ad34)(a0->mUnk_00, a1, v5, v6, a4 - a3, &sp14, a0->mUnk_7c, a0->mUnk_80,
                                           a0->mUnk_84);
        a0->mUnk_6b = v7;
        v8 = 0;
        a0->mUnk_6a = v1;
        if (v1 > 0) {
            do {
                v9 = v6->mUnk_00;
                v10 = (u32) (v9 << 0x10) >> 0x1e;
                if (v10 != 0) {
                    if (v10 == 1 || v10 == 2) {
                        v11 = v6->mUnk_00 >> 0x1e;
                        switch (v11) {
                            case 0:
                                v7 += 2;
                                break;
                            case 1:
                                v7 += 4;
                                break;
                            case 2:
                                v7 += 8;
                                break;
                            case 3:
                                v7 += 0x20;
                                break;
                        }
                    }
                } else {
                    v12 = v9 >> 0x1e;
                    switch (v12) {
                        case 0:
                            v7++;
                            break;
                        case 1:
                            v7 += 4;
                            break;
                        case 2:
                            v7 += 0x10;
                            break;
                        case 3:
                            v7 += 0x40;
                            break;
                    }
                }
                v8++;
                v6++;
            } while (v8 < v1);
        }
        a0->mUnk_68 = v7;
    }
    return v1;
}
