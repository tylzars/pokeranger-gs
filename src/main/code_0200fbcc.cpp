#include "main/code_0200fbcc.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "code_02069f08.h"
#include "code_02069f44.h"
#include "itcm/code_01ff8000.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0201071c.h"
#include "main/code_02011948.h"
#include "unk_virtuals.h"

struct Unk0200fbcc {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ struct Unk0200fbccF *mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ struct Unk0200fbccE *mUnk_38;
};

struct Unk0200fbccB {
    /* 00 */ u8 pad_00[0xa];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0xd];
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200fbccG *mUnk_1c;
};

struct Unk0200fbccE {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02069f44 *mUnk_10;
};

struct Unk02069f44 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
};

struct Unk0200fbccF {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
};

struct Unk0200fbccG {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
};

extern u8 data_020a2800[];
extern u8 data_020a2868[];

// non-matching: frame, regs, order: 95 words differ (first +0x68)
s32 func_0200fbcc(struct Unk0200fbcc *a0, s32 a1, struct Unk0200fbccB *a2, s32 a3, s32 a4, s32 a5, s32 *a6, s32 *a7,
                  struct Unk0200fbccE *a8) {
    struct Unk0200fbcc *v1 __attribute__((aligned(4)));
    struct Unk0200fbccB *v2;
    s32 v3;
    struct Unk0200fbccB *v4;
    s32 v5;
    struct Unk0200fbccG *v6;
    s32 v7;
    u32 v8;
    u32 v9;
    s32 v10;
    struct Unk0200fbcc *v12;
    s32 v13;
    u32 v14;
    struct Unk0200fbccE *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    struct Unk0200fbccE *v19;
    s32 v20;
    s32 v21;
    s32 v22;
    struct Unk0200fbccF *v23;
    struct Unk0200fbccF *v24;
    s32 v25;
    u16 *v26;
    u32 v27;
    u32 v28;
    struct Unk02069f44 *v29;
    u16 *sp18;

    v1 = a0;
    v2 = a2;
    a4 = a4;
    a6 = a6;
    v3 = 0;
    a7 = a7;
    v4 = v2;
    v5 = a1;
    v6 = v4->mUnk_1c;
    v7 = a3;
    v8 = 0;
    v9 = a2->mUnk_0a;
    v10 = v4->mUnk_18;
    if (v8 < v9) {
        do {
            if ((a4 & v6[v8].mUnk_00) != 0) {
                v3 = (v3 + v6[v8].mUnk_08 * 0x14) + ((s32(*)(...)) func_02003094)(v5, v10 + v8);
            }
            v8++;
        } while (v8 < v2->mUnk_0a);
    }
    if (a8) {
        v1->mUnk_38 = a8;
    } else {
        v12 = v1;
        v12->mUnk_38 = ((struct Unk0200fbccE * (*) (...)) func_020010ec)(v3, 4);
        v1->mUnk_30 = v12->mUnk_30 | 1;
    }
    v13 = 0;
    v14 = 0;
    v15 = v1->mUnk_38;
    if (v2->mUnk_0a > 0) {
        v16 = a5 & 0x40;
        v17 = v16;
        v18 = v16 != 0;
        do {
            a7[v14] = -1;
            if ((a4 & v6[v14].mUnk_00) != 0) {
                v19 = v15;
                v15 = (struct Unk0200fbccE *) ((u8 *) v15 + v6[v14].mUnk_08 * 0x14);
                v20 = ((s32(*)(...)) func_0201025c)(v5, v10 + v14);
                if (v20 != 0) {
                    ((s32(*)(...)) func_0200edb8)(v1, v20, v15);
                    ((s32(*)(...)) func_02069f08)(v15, &sp18);
                    v21 = v18;
                    v22 = *sp18;
                    v23 = v1->mUnk_24;
                    v24 = &v23[v13];
                    v23[v13].mUnk_00 = a6[v6[v13].mUnk_04];
                    v24->mUnk_04 = v22;
                    v24->mUnk_08 = v7;
                    v25 = v21 != 0 ? v24->mUnk_08 + (v22 << 2) : 0;
                    v24->mUnk_0c = v25;
                    if (v17 == 0) {
                        v26 = sp18;
                        v27 = *v26;
                        v7 += v27 << 3;
                    } else {
                        v26 = sp18;
                        v27 = *v26;
                        v7 += v27 << 2;
                    }
                    v28 = 0;
                    if (v27 > 0) {
                        do {
                            v29 = ((struct Unk02069f44 * (*) (...)) NNS_G2dGetCellDataByIdx)(v26, (u16) v28);
                            if (v19) {
                                v19->mUnk_00 = data_020a2800;
                                v19->mUnk_08 = 0;
                                v19->mUnk_04 = v19->mUnk_0c = 0;
                                v19->mUnk_00 = data_020a2868;
                                v19->mUnk_10 = v29;
                                v19->mUnk_04 = v29->mUnk_00;
                            }
                            v19++;
                            v28++;
                            v26 = sp18;
                        } while (v28 < *v26);
                    }
                    v15 = (struct Unk0200fbccE *) ((u8 *) v15 + ((s32(*)(...)) func_02003094)(v5, v10 + v14));
                    a7[v14] = v13;
                    v13++;
                }
            }
            v14++;
        } while (v14 < v2->mUnk_0a);
    }
    return v7;
}

struct Unk0200fe58C *func_0200fe58(struct Unk0200fe58 *a0, struct Unk0200fe58Y *a1) {
    return (struct Unk0200fe58C *) (a1->mUnk_08 * 0x14 + a0->mUnk_24);
}

struct Unk0200fe6c_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ u32 mUnk_14;
    /* 18 */ u8 pad_18[0x10];
    /* 28 */ struct Unk0200fe6cB_2 *mUnk_28;
};

struct Unk0200fe6cB_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

// non-matching: size: 4 bytes larger (0x44 vs 0x40); 3 words differ (first +0xc)
struct Unk0200fe6cB_2 *func_0200fe6c(struct Unk0200fe6c_2 *a0, s32 a1) {
    u32 v1 __attribute__((aligned(4)));
    struct Unk0200fe6cB_2 *v2;

    v1 = 0;
    if (a0->mUnk_14 > 0) {
        v2 = a0->mUnk_28;
        for (; v1 < a0->mUnk_14; v1++) {
            if (a1 == v2[v1].mUnk_00) {
                return &a0->mUnk_28[v1];
            }
        }
    }
    return 0;
}

s32 func_0201009c(...);
s32 func_0200ee10(...);

// non-matching: order: 17 words differ (first +0x3c)
s32 func_0200feac(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u32 v9;
    s32 v10;
    s32 v11;
    u32 v13;
    s32 v14;
    s32 v15;
    u32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    u8 sp20[4];

    v1 = a1;
    v2 = 0;
    *(s32 *) ((u8 *) sp20) = v2;
    s32 v3 = a4;
    ((s32(*)(...)) func_02003058)((s32) sp20, a0);
    v4 = ((s32(*)(...)) func_02003060)((s32) sp20, v2);
    v5 = 0;
    *(s32 *) ((u8 *) v4 + 0x14) = v4 + *(s32 *) ((u8 *) v4 + 0x14);
    v6 = 0;
    *(s32 *) ((u8 *) v4 + 0x1c) = v4 + *(s32 *) ((u8 *) v4 + 0x1c);
    v7 = 0;
    *(s32 *) ((u8 *) v4 + 0x24) = v4 + *(s32 *) ((u8 *) v4 + 0x24);
    u32 v8 = *(u8 *) ((u8 *) v4 + 9);
    v9 = 0;
    if (v8 > 0) {
        v10 = *(s32 *) ((u8 *) v4 + 0x14);
        do {
            v11 = *(s32 *) ((u8 *) v10 + (v9 << 2));
            v9++;
            if (((s32) a2 & v11) != 0) {
                v2++;
            }
        } while (v9 < v8);
    }
    u32 v12 = *(u8 *) ((u8 *) v4 + 0xa);
    v13 = 0;
    if (v12 > 0) {
        v14 = *(s32 *) ((u8 *) v4 + 0x1c);
        do {
            v15 = *(s32 *) ((u8 *) v14 + (v13 << 4));
            v13++;
            if (((s32) a2 & v15) != 0) {
                v5++;
            }
        } while (v13 < v12);
    }
    u32 v16 = *(u8 *) ((u8 *) v4 + 0xb);
    v17 = 0;
    if (v16 > 0) {
        v18 = *(s32 *) ((u8 *) v4 + 0x24);
        do {
            v19 = *(s32 *) ((u8 *) v18 + (v17 << 3));
            v17++;
            if (((s32) a2 & v19) != 0) {
                v6++;
            }
        } while (v17 < v16);
    }
    v20 = func_0201009c((s32) sp20, v2, v5, v6, a2, a3);
    if (v3 != 0) {
        v21 = (v20 + 3) & ~3;
        v22 = v3;
        a5 -= v21;
        v3 += v21;
    } else {
        v22 = ((s32(*)(...)) func_020010ec)(v20, 4);
        v7 = 1;
    }
    v23 = v22 + 0x3c;
    if (v22 != 0) {
        v22 = ((s32(*)(...)) func_0200ed48)(v22, v2, v5, v6, v23, v7);
    }
    func_0200ee10(v22, (s32) sp20, v1, a2, a3, v3, a5, a6, a7, a8, a9);
    return v22;
}

void func_0201006c(struct Unk0200ed34 *a0) {
    s32 v1;

    if (a0 == 0) {
        return;
    }
    v1 = func_0200ed34(a0);
    func_0200eda4(a0);
    if (v1 == 0) {
        return;
    }
    func_02001124(a0);
}

struct Unk0201009cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
};

struct Unk0201009cY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
};

struct Unk0201009cX {
    /* 00 */ struct Unk0201009cY mUnk_00[1];
};

struct Unk0201009cW {
    /* 00 */ u8 pad_00[0x9];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 *mUnk_14;
    /* 18 */ s32 pad_18[1];
    /* 1c */ struct Unk0201009cZ *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk0201009cX *mUnk_24;
};

// non-matching: size: 16 bytes smaller (0x1b0 vs 0x1c0); 58 words differ (first +0x3c)
s32 func_0201009c(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk0201009cW *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    u32 v9;
    struct Unk0201009cZ *v10;
    u32 v11;
    s32 v12;
    u32 v13;
    s32 v14;
    s32 v15;
    u32 v16;

    v1 = ((struct Unk0201009cW * (*) (...)) func_02003060)(a0, 0);
    v2 = (a1 << 3) + 0x3c + (a3 << 2);
    v3 = a5 & 0x40;
    v4 = v3;
    v5 = v3 != 0 ? v2 + (a2 << 2) : v2 + (a2 << 3);
    v6 = v1->mUnk_0c;
    if ((a5 & 2) != 0 && ((s32(*)(...)) func_0201025c)(a0, v6) != 0) {
        v5 += ((s32(*)(...)) func_02003094)(a0, v6);
    }
    v7 = v1->mUnk_10;
    if ((a5 & 0xa) != 0) {
        for (v8 = 0; v8 < v1->mUnk_09; v8++) {
            if ((a4 & v1->mUnk_14[v8]) != 0 && ((s32(*)(...)) func_0201025c)(a0, v7 + v8) != 0) {
                v5 += ((s32(*)(...)) func_02003094)(a0, v7 + v8);
            }
        }
    }
    v9 = 0;
    v10 = v1->mUnk_1c;
    if (v4 != 0) {
        v11 = v1->mUnk_0a;
        v12 = v5 + a2 * 0x14;
        if (v11 > 0) {
            do {
                if ((a4 & v10[v9].mUnk_00) != 0) {
                    v12 += v10[v9].mUnk_08 << 2;
                }
                v9++;
            } while (v9 < v11);
        }
    } else {
        v13 = v1->mUnk_0a;
        v12 = v5 + a2 * 0x28;
        if (v13 > 0) {
            do {
                if ((a4 & v10[v9].mUnk_00) != 0) {
                    v12 += v10[v9].mUnk_08 << 3;
                }
                v9++;
            } while (v9 < v13);
        }
    }
    v14 = v12 + (a3 << 4);
    v15 = v1->mUnk_20;
    for (v16 = 0; v16 < v1->mUnk_0b; v16++) {
        if ((a4 & v1->mUnk_24->mUnk_00[v16].mUnk_00) != 0 && ((s32(*)(...)) func_0201025c)(a0, v15 + v16) != 0) {
            v14 += ((s32(*)(...)) func_02003094)(a0, v15 + v16);
        }
    }
    return v14;
}

void *func_0201025c(struct Unk02003040B **a0, u32 a1) {
    if (a1 >= (*a0)->mUnk_0c) {
        return 0;
    }
    return func_02003060((s32 *) a0, a1);
}

void func_0201027c(s32 *a0, struct Unk0200bb78Y *a1, s32 a2) {
    *a0 = (s32) func_0200c0a4(&data_020ab014, a1, a2, 0);
}

void func_0201029c(s32 *a0) {
    s32 v1;

    v1 = *a0;
    if (v1 == 0) {
        return;
    }
    func_0200c37c(&data_020ab014, v1);
    *a0 = 0;
}

void func_020102c8(struct Unk0200c9e4 **a0, struct Unkov002_02113460U *a1) {
    *a0 = (struct Unk0200c9e4 *) func_0200c9e4(&data_020ab234, a1, 0);
}

void func_020102e8(struct Unk0200f478 *a0) {
    s32 v1;

    v1 = a0->mUnk_00;
    if (v1 == 0) {
        return;
    }
    func_0200cbb0(&data_020ab234, v1);
    a0->mUnk_00 = 0;
}

UnkStruct_020a2800::~UnkStruct_020a2800() {}

struct Unk0201032c {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x14];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

extern u8 data_020a2834[];

struct Unk0201032c *func_0201032c(struct Unk0201032c *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_00 = data_020a2800;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_00 = data_020a2834;
    a0->mUnk_24 = a1;
    a0->mUnk_28 = a2;
    a0->mUnk_2c = 0;
    a0->mUnk_34 = 0;
    a0->mUnk_04 = a3;
    return a0;
}

void func_0201036c(void) {}

s32 func_02010370(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

struct Unk0200ce0c_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
};

struct Unk02010384 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk0200ce0c_2 mUnk_10;
    /* 30 */ s32 mUnk_30;
};

void func_02010384(struct Unk02010384 *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = a2 != 0 ? a0->mUnk_30 : 0;
    if (a1 != 0) {
        func_01ff8000((struct Unk0200ce0c *) &a0->mUnk_10, a1, v1, 1);
        return;
    }
    func_0200ce0c((struct Unk0200ce0c *) &a0->mUnk_10, v1);
}

struct Unk02013568 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk020103bc {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unk02013568 mUnk_10;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ s32 mUnk_34;
};

void func_020103bc(struct Unk020103bc *a0, s32 a1) {
    func_02013568((struct Unk02013568Z *) &a0->mUnk_10, (struct Unk02013568Y *) a1, (struct Unk02013568X *) a0,
                  a0->mUnk_34);
}

void UnkStruct_020a2868::func_v2() {}

void UnkStruct_020a2868::func_v3() {}

void func_020103dc(void) {}

s32 func_020103e0(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void func_02010418(void) {}

struct Unk020a20ec_12 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ u8 pad_2c[0x20];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ struct Unk0200ad34B *mUnk_50;
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x10];
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

extern struct Unk020a20ec_12 data_020a292c;
s32 func_02011480(...);

struct Unk020a20ec_12 **func_0201041c(struct Unk020a20ec_12 **a0) {
    *a0 = &data_020a292c;
    func_02011480(a0 + 82);
    func_0200119c(a0);
    return a0;
}

void **func_02010448(void **a0) {
    *a0 = ((u8 *) &data_020a292c);
    ((s32(*)(...)) func_02011480)(a0 + 82);
    return a0;
}

struct Unk0201046cZ {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unk0201046cY {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[3];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 pad_18[2];
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 pad_bc[13];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 pad_f4[11];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0xe];
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 pad_13c[1];
    /* 140 */ struct Unk0201046cZ **mUnk_140;
    /* 144 */ s32 mUnk_144;
};

s32 func_02012214(...);
s32 func_02013b3c(...);

void func_0201046c(struct Unk0201046cY *a0, s32 a1) {
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk0201046cZ **v11;
    s32 v12;
    s32 v13;

    struct Unk020031ac w = *(struct Unk020031ac *) &a0->mUnk_b4;
    if (a0->mUnk_b0 != 0) {
        func_02013794((struct Unk02013730 *) &a0->mUnk_b0, a1);
    }
    v4 = a0->mUnk_b4 - w.mUnk_00;
    v3 = a0->mUnk_b8 - w.mUnk_04;
    if (v4 != 0 || v3 != 0) {
        v5 = FX_Atan2Idx(v3, v4);
        a0->mUnk_134 = ((s16 *) &data_0209cb44)[(v5 >> 4 << 1) + 1];
        v6 = ((s16 *) &data_0209cb44)[v5 >> 4 << 1];
        a0->mUnk_138 = v6;
        if (a0->mUnk_120 == 1) {
            v7 = a0->mUnk_124;
            if (v5 != v7) {
                if ((u32) (a0->mUnk_04 << 0x1e) >> 0x1f != 0) {
                    v9 = v7 & 0xfff;
                    v8 = v7 >> 0xc;
                    v10 = v5 & 0xfff;
                    if (((v5 >> 0xc) - v8 & 0xf) == 1 && v9 > 0xf80 && v10 < 0x80) {
                        v5 = (u16) (0xfff | (v8 << 0xc));
                    } else if (((v8 - (v5 >> 0xc)) & 0xf) == 1 && v9 < 0x80 && v10 > 0xf80) {
                        v5 = (u16) ((v8 << 0xc) | 1);
                    }
                    if ((u32) v5 >= 0xfff0) {
                        v5 = 0;
                    } else if ((u32) v5 > 0x7ff0 && (u32) v5 < 0x8010) {
                        v5 = 0x7ff0;
                    }
                }
                func_02012214(a0->mUnk_20, v5);
                a0->mUnk_124 = v5;
            }
        }
    } else {
        a0->mUnk_134 = a0->mUnk_138 = 0;
    }
    if (a0->mUnk_120 == 2 && (v11 = a0->mUnk_140)) {
        ((s32(*)(...)) func_02010980)(a0, (*v11)->mUnk_2c(v11));
    }
    if ((a0->mUnk_f0 & 0x80000000) != 0) {
        func_02013b3c(&a0->mUnk_f0, a1);
    }
    v13 = a1 << 0xc;
    v12 = a0->mUnk_14;
    func_02011948((struct Unk02012214 *) a0->mUnk_20, (s32) (((s64) v12 * v13 + 0x800) >> 12), 0);
    a0->mUnk_144 = a1;
}

Unk020031ac *UnkStruct_020103f4::func_v11() {
    return &mUnk_b0.mUnk_04;
}

struct Unk02010668_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_5 *mUnk_2c;
};

struct Unk02010668D {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk02010668B {
    /* 000 */ struct Unk02010668C *mUnk_00;
    /* 004 */ u8 pad_04[0x8];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0xc];
    /* 01c */ struct Unk02010668_5 *mUnk_1c;
    /* 020 */ u8 pad_20[0x128];
    /* 148 */ struct Unk02010668D mUnk_148;
    /* 149 */ u8 pad_149[0x20];
    /* 169 */ s8 mUnk_169;
};

struct Unk02010668C {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

s32 func_02011414(...);

void func_02010668(void *p0, void *p1, s32 a2) {
    struct Unk02010668B *a0 = (struct Unk02010668B *) p0;
    struct Unk02010668_5 *a1 = (struct Unk02010668_5 *) p1;
    struct Unk02010668D *v1;
    struct Unk02010668_5 *v2;

    a0->mUnk_1c = a1;
    v1 = &a0->mUnk_148;
    if (a1 && (a1 = a1->mUnk_2c)) {
        func_02011414(v1, a1, a2);
    } else {
        func_02011480(v1);
        if (!a0->mUnk_1c) {
            a0->mUnk_0c = 0;
        }
    }
    ((UnkVirtuals *) a0)->func_v5(0, 1);
    v2 = a0->mUnk_1c;
    if (v2 && (v2->mUnk_08 & 0x20) != 0) {
        a0->mUnk_169 = 0;
        return;
    }
    a0->mUnk_169 = -1;
}

struct Unk020106e8_2 {
    /* 000 */ struct Unk020106e8B *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk020106e8B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

s32 func_020106e8(struct Unk020106e8_2 *a0) {
    if (a0->mUnk_128 != 0) {
        return a0->mUnk_130;
    }
    return a0->mUnk_12c + (*(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) >> 0xc);
}
