#include "ov026/code_020d4b14.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_020179ac.h"
#include "main/code_0201cfa4.h"
#include "ov015/code_020d0c0c.h"
#include "ov026/code_020d56ac.h"
#include "main/code_02016094.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d6390.h"
#include "main/code_02016d6c.h"
#include "main/code_0205c43c.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205b768.h"
#include "main/code_02041f14.h"
#include "ov026/code_020d787c.h"
#include "ov026/code_020d98fc.h"
#include "main/code_0205ea50.h"
#include "unk_virtuals.h"
#include "main/code_0205c000.h"
#include "main/code_0200148c.h"

s32 func_ov026_020d4b14(UnkStruct_020d40f0 *a0) {
    s32 v1;
    UnkStruct_020aa0f4 *v2;

    v1 = 1;
    v2 = data_020aa0f4.func_0200148c();
    if ((u16) (v2->mUnk_06 & 2)) {
        func_ov026_020d4f2c(a0, 0);
    } else if ((u16) (v2->mUnk_06 & 0x200)) {
        s32 v3 = func_ov026_020d6128(a0);
        if (v3 == 0) {
            func_ov026_020d4f2c(a0, 0xa);
        } else if (v3 == 1) {
            func_ov026_020d4f2c(a0, 7);
        } else if (v3 == 3) {
            func_ov026_020d4f2c(a0, 8);
        } else if (v3 == 2) {
            func_ov026_020d4f2c(a0, 9);
        } else {
            func_ov026_020d4f2c(a0, 0xa);
        }
    } else if ((u16) (v2->mUnk_06 & 0x100)) {
        s32 v3 = func_ov026_020d6128(a0);
        if (v3 == 0) {
            func_ov026_020d4f2c(a0, 8);
        } else if (v3 == 1) {
            func_ov026_020d4f2c(a0, 9);
        } else if (v3 == 3) {
            func_ov026_020d4f2c(a0, 0xa);
        } else if (v3 == 2) {
            func_ov026_020d4f2c(a0, 7);
        } else {
            func_ov026_020d4f2c(a0, 8);
        }
    } else if ((u16) (v2->mUnk_06 & 1)) {
        if (a0->mUnk_2400 == 1 || a0->mUnk_2400 == 2 || a0->mUnk_2400 == 3) {
            func_ov026_020d4f2c(a0, 0xd);
        } else if (a0->mUnk_2400 == 0) {
            func_ov026_020d50d8(a0, 0);
        }
    } else if ((u16) (v2->mUnk_06 & 0x400)) {
        if (a0->mUnk_2400 == 0) {
            func_ov026_020d50d8(a0, 1);
        }
    } else if ((u16) (v2->mUnk_06 & 0x40) || (u16) (v2->mUnk_0a & 0x40)) {
        if (a0->mUnk_2400 == 1) {
            if (a0->mUnk_25e4 - 5 >= 2) {
                func_ov026_020d50d8(a0, a0->mUnk_25e4 - 5);
            }
        } else if (a0->mUnk_2400 == 2 || a0->mUnk_2400 == 3) {
            if (a0->mUnk_25e4 - 6 >= 0xc) {
                func_ov026_020d50d8(a0, a0->mUnk_25e4 - 6);
            }
        }
    } else if ((u16) (v2->mUnk_06 & 0x80) || (u16) (v2->mUnk_0a & 0x80)) {
        if (a0->mUnk_2400 == 1) {
            if (a0->mUnk_25e4 + 5 <= 0xa) {
                func_ov026_020d50d8(a0, a0->mUnk_25e4 + 5);
            }
        } else if (a0->mUnk_2400 == 2 || a0->mUnk_2400 == 3) {
            if (a0->mUnk_25e4 + 6 <= 0x1d) {
                func_ov026_020d50d8(a0, a0->mUnk_25e4 + 6);
            }
        }
    } else if ((u16) (v2->mUnk_06 & 0x20) || (u16) (v2->mUnk_0a & 0x20)) {
        if (a0->mUnk_2400 == 1) {
            if ((a0->mUnk_25e4 - 2) % 5 != 0) {
                func_ov026_020d50d8(a0, a0->mUnk_25e4 - 1);
            }
        } else if (a0->mUnk_2400 == 2 || a0->mUnk_2400 == 3) {
            if ((a0->mUnk_25e4 - 0xc) % 6 != 0) {
                func_ov026_020d50d8(a0, a0->mUnk_25e4 - 1);
            }
        }
    } else if ((u16) (v2->mUnk_06 & 0x10) || (u16) (v2->mUnk_0a & 0x10)) {
        if (a0->mUnk_2400 == 1) {
            if ((a0->mUnk_25e4 - 2) % 5 != 4) {
                func_ov026_020d50d8(a0, a0->mUnk_25e4 + 1);
            }
        } else if (a0->mUnk_2400 == 2 || a0->mUnk_2400 == 3) {
            if ((a0->mUnk_25e4 - 0xc) % 6 != 5) {
                func_ov026_020d50d8(a0, a0->mUnk_25e4 + 1);
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}

s32 func_ov026_020d50d8(...);
s32 func_ov026_020d4f2c(...);

struct Unkov026_020d4f2cZ {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 (*mUnk_6c)(...);
};

struct Unkov026_020d4f2cY {
    /* 0000 */ struct Unkov026_020d4f2cZ *mUnk_00;
    /* 0004 */ s32 pad_04[3];
    /* 0010 */ u8 mUnk_10[0x23f0];
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 pad_2404[120];
    /* 25e4 */ s32 mUnk_25e4;
};

s32 func_ov026_020d54d0(...);
s32 func_ov026_020d5b9c(...);

s32 func_ov026_020d4f2c(struct Unkov026_020d4f2cY *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 1;
    switch (a1) {
        case 7:
            v2 = func_02016cd0((struct Unk02016c84Y *) a0->mUnk_10, 0, 7) == 1;
            if (v2 != 0) {
                func_ov026_020d54d0(a0, -1);
                func_ov026_020d5d18((UnkStruct_020d40f0 *) a0);
            }
            if (func_ov026_020d5b9c(a0, 0) != 0) {
                func_020624f8((struct Unk020624bcZ *) a0, 0xf1);
            }
            break;
        case 8:
            if (func_ov026_020d5b9c(a0, v1) != 0) {
                func_020624f8((struct Unk020624bcZ *) a0, 0xf1);
            }
            break;
        case 9:
            if (func_ov026_020d5b9c(a0, 3) != 0) {
                func_020624f8((struct Unk020624bcZ *) a0, 0xf1);
            }
            break;
        case 0xa:
            if (func_ov026_020d5b9c(a0, 2) != 0) {
                func_020624f8((struct Unk020624bcZ *) a0, 0xf1);
            }
            break;
        case 0xd:
            ((s32(*)(...)) func_020624f8)(a0, 0xe6);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, 0xd, v1);
            if (a0->mUnk_2400 == 1) {
                func_ov026_020d54d0(a0, a0->mUnk_25e4 - 2);
            } else {
                func_ov026_020d54d0(a0, a0->mUnk_25e4 - 0xc);
            }
            func_ov026_020d5b9c(a0, 4);
            break;
        case 0:
            ((s32(*)(...)) func_020624f8)(a0, 6);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, 0, v1);
            func_ov026_020d664c((UnkStruct_020d40f0 *) a0);
            ((UnkVirtuals *) a0)->func_v27(v1);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 0xb:
        case 0xc:
        default:
            v1 = 0;
            break;
    }
    return v1;
}

struct Unkov026_020d50d8Z {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 (*mUnk_6c)(...);
};

struct Unkov026_020d50d8Y {
    /* 0000 */ struct Unkov026_020d50d8Z *mUnk_00;
    /* 0004 */ s32 pad_04[3];
    /* 0010 */ u8 mUnk_10[0x23cc];
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 *mUnk_23e0;
    /* 23e4 */ s32 pad_23e4[1];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 pad_23ec[1];
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 pad_23f8[2];
    /* 2400 */ s32 mUnk_2400;
};

s32 func_ov026_020d645c(...);

// non-matching: size: 92 bytes larger (0x298 vs 0x23c); 66 words differ (first +0x10)
void func_ov026_020d50d8(struct Unkov026_020d50d8Y *a0, s32 a1) {
    switch (a1) {
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
            ((s32(*)(...)) func_020624f8)(a0, 0xf2);
            ((s32(*)(...)) func_ov026_020d63dc)(a0, a1);
            break;
        case 0x1f:
            break;
        case 0:
            if (a0->mUnk_23e8 <= 0) {
                return;
            }
            ((s32(*)(...)) func_020624f8)(a0, 4);
            ((s32(*)(...)) func_02016900)(a0->mUnk_10, 0, 0x4f);
            ((s32(*)(...)) func_0201734c)(a0->mUnk_10, 0, 0x10, 0x10, 0xa9);
            ((s32(*)(...)) func_0205c4b0)(((u8 *) &data_020bd32c), 0, (s16) a0->mUnk_23e0[a0->mUnk_23dc]);
            ((s32(*)(...)) func_0205c4b0)(((u8 *) &data_020bd32c), 1, (s16) ((s32(*)(...)) func_02017d1c)(a0->mUnk_10));
            ((s32(*)(...)) func_0205c4b0)(((u8 *) &data_020bd32c), 2, (s16) ((s32(*)(...)) func_02017d3c)(a0->mUnk_10));
            ((s32(*)(...)) func_0205c4b0)(((u8 *) &data_020bd32c), 3, (s16) a0->mUnk_23f0);
            ((s32(*)(...)) func_0205c4b0)(((u8 *) &data_020bd32c), 4, (s16) a0->mUnk_23f4);
            ((s32(*)(...)) func_0205c4b0)(((u8 *) &data_020bd32c), 5, (s16) a0->mUnk_23dc);
            ((UnkVirtuals *) a0)->func_v27(0x26);
            break;
        case 1:
            if (a0->mUnk_23e8 <= 0) {
                return;
            }
            ((s32(*)(...)) func_020624f8)(a0, 5);
            ((s32(*)(...)) func_02016900)(a0->mUnk_10, 0, 0x52);
            ((s32(*)(...)) func_0201734c)(a0->mUnk_10, 0, 0x11, 0xa0, 0xa9);
            ((s32(*)(...)) func_0205e2f0)(((u8 *) &data_020bd32c),
                                          ((s32(*)(...)) func_02062858)(a0->mUnk_23e0[a0->mUnk_23dc]));
            ((s32(*)(...)) func_ov026_020d664c)(a0);
            ((UnkVirtuals *) a0)->func_v27(1);
            break;
        case 0xb:
            break;
        default:
            if (a1 < 0xc) {
                return;
            }
            if (a1 > 0x1d) {
                return;
            }
            if (a0->mUnk_2400 == 2) {
                if ((a1 - 0xc) >= 7) {
                    return;
                }
            } else if ((a1 - 0xc) >= 0x11) {
                return;
            }
            ((s32(*)(...)) func_020624f8)(a0, 0xf2);
            func_ov026_020d645c(a0, a1);
            break;
    }
}

struct Unkov026_020d5314Z {
    /* 0000 */ s32 pad_00[2295];
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 *mUnk_23e0;
    /* 23e4 */ s32 pad_23e4[1];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 pad_23ec[3];
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 pad_2404[122];
    /* 25ec */ s32 mUnk_25ec;
};

extern s32 data_ov026_020e6d60;
s32 func_ov026_020d61a4(...);

void func_ov026_020d5314(struct Unkov026_020d5314Z *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 *v9;
    s32 v10;

    a0->mUnk_23f8 = 0;
    a0->mUnk_23fc = 0;
    v1 = ((u8 *) &data_020bd32c);
    if (data_ov026_020e6d60 != 0) {
        a0->mUnk_23f8 = func_0205c418((Unk020bd32c *) v1, 1);
        a0->mUnk_23fc = func_0205c418((Unk020bd32c *) v1, 2);
        v2 = func_0205c418((Unk020bd32c *) v1, 4);
        a0->mUnk_2400 = v2;
        if (v2 == 0) {
            a0->mUnk_2400 = 6;
        }
    }
    v3 = -1;
    if (a0->mUnk_2400 != 6) {
        v3 = func_0205c418((Unk020bd32c *) v1, 3);
        v4 = a0->mUnk_2400;
        if (v4 != 4) {
            func_ov026_020d61a4(a0, v4);
            func_ov026_020d6080((UnkStruct_020d40f0 *) a0, v4);
            func_ov026_020d60a4((UnkStruct_020d40f0 *) a0, v4);
            a0->mUnk_25ec = 1;
        }
    }
    ((s32(*)(...)) func_ov026_020d54d0)(a0, v3);
    if (data_ov026_020e6d60 != 0) {
        a0->mUnk_23dc = func_0205c418((Unk020bd32c *) v1, 5);
    } else {
        v5 = func_0205e3b0((Unk020bd32c *) ((u8 *) &data_020bd32c));
        v6 = a0->mUnk_23e8;
        v7 = 0;
        v8 = 0;
        if (a0->mUnk_23e8 > 0) {
            v9 = a0->mUnk_23e0;
            do {
                if (v5 == v9[v8]) {
                    v7 = v8;
                    break;
                }
                v8++;
            } while (v8 < v6);
        }
        v10 = v6 - 7;
        if (v10 <= 0) {
            a0->mUnk_23f8 = 0;
            a0->mUnk_23fc = v7;
        } else if (v7 > v10) {
            a0->mUnk_23f8 = v10;
            a0->mUnk_23fc = v7 - v10;
        } else {
            a0->mUnk_23f8 = v7;
            a0->mUnk_23fc = 0;
        }
        a0->mUnk_23dc = v7;
    }
    ((s32(*)(...)) func_ov026_020d5b9c)(a0, 0);
    data_ov026_020e6d60 = 0;
}

struct Unkov026_020d54d0Z {
    /* 0000 */ s32 pad_00[2295];
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 *mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 pad_23ec[1];
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 pad_23f8[2];
    /* 2400 */ s32 mUnk_2400;
};

struct Unkov026_020d54d0Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

struct Unkov026_020d54d0X {
    /* 00 */ s32 pad_00[12];
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 pad_31[0x1];
    /* 32 */ u8 mUnk_32;
};

// non-matching: size, frame: 20 bytes larger (0x19c vs 0x188); 35 words differ (first +0x3c)
void func_ov026_020d54d0(struct Unkov026_020d54d0Z *a0, s32 a1) {
    struct Unkov026_020d54d0Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 *v6;
    struct Unkov026_020d54d0Y *v7;
    s32 v8;
    s32 v9;
    struct Unkov026_020d54d0X *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v18;

    v1 = a0;
    a0->mUnk_23f0 = a1;
    v2 = a1 == -1 ? 0 : a0->mUnk_2400;
    v1->mUnk_23f4 = v2;
    v1->mUnk_23dc = 0;
    v3 = 0;
    v1->mUnk_23e8 = 0;
    v4 = 0;
    if (v1->mUnk_23e4 > 0) {
        v5 = a1 + 1;
        v6 = &v1->mUnk_23e8;
        do {
            v7 = ((struct Unkov026_020d54d0Y * (*) (...)) func_ov026_020da454)(((u8 *) &data_ov026_020e6d70), v4);
            v8 = (a1 != -1 && v1->mUnk_2400 == 1) ? v7->mUnk_02 : v7->mUnk_00;
            v9 = ((s32(*)(...)) func_02062858)(v8);
            v10 = ((struct Unkov026_020d54d0X * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c), v8);
            if (a1 != -1) {
                v11 = v1->mUnk_2400;
                if (v11 != 1 || a1 != (v12 = v7->mUnk_04)) {
                    v13 = v1->mUnk_2400;
                    if (v13 != 3 || a1 != (v14 = v10->mUnk_32)) {
                        v15 = v1->mUnk_2400;
                        if (v15 == 2) {
                        }
                        v18 = v15 == 2 && v5 == v10->mUnk_30;
                    } else {
                        v18 = 1;
                    }
                } else {
                    v18 = 1;
                }
            } else {
                v18 = 1;
            }
            if (((s32(*)(...)) func_0205dff8)(((u8 *) &data_020bd32c), v9) != 0) {
                if (v18 != 0) {
                    v3 = v1->mUnk_23e8 + 1;
                    v1->mUnk_23e0[v1->mUnk_23e8] = v8;
                    *v6 = *v6 + 1;
                } else if (v18 != 0) {
                    v1->mUnk_23e0[v1->mUnk_23e8] = v8;
                    *v6 = *v6 + 1;
                }
            } else {
                v18 = 0;
                if (v18 != 0) {
                    v1->mUnk_23e0[v1->mUnk_23e8] = v8;
                    *v6 = *v6 + 1;
                }
            }
            v4++;
        } while (v4 < v1->mUnk_23e4);
    }
    v1->mUnk_23e8 = v3;
}

void func_ov026_020d5658(UnkStruct_020d40f0 *a0) {
    struct Unk02017ca0 *v1;

    if (((UnkStruct_020d40f0 *) &a0->mUnk_10)->func_02017c84() == 0) {
        return;
    }
    v1 = (struct Unk02017ca0 *) func_02017ca0((struct Unk02017ca0Z *) &a0->mUnk_10);
    if (v1 == 0) {
        return;
    }
    do {
        func_ov026_020d56ac(a0, v1->mUnk_00, v1->mUnk_04);
        v1->mUnk_00 = -1;
        v1->mUnk_04 = -1;
        v1 = (struct Unk02017ca0 *) func_02017ca0((struct Unk02017ca0Z *) &a0->mUnk_10);
    } while (v1 != 0);
}
