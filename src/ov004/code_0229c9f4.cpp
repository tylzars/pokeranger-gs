#include "ov004/code_0229c9f4.h"
#include "code_02068e10.h"
#include "code_02077ebc.h"
#include "ov004/code_02276410.h"
#include "ov004/code_02298b10.h"
#include "ov004/code_02299604.h"
#include "ov004/code_0229bd28.h"
#include "ov004/code_0229d6c8.h"
#include "thread_sync_and_console_info.h"

struct Unkov004_022b2e34 *data_ov004_022b2f30[1] = {&data_ov004_022b2e34};
char data_ov004_022f2a5c[0xc];
char data_ov004_022f2a68[0x18];
#include "ov004/code_0229a2b4.h"

s32 func_ov004_0229c9f4(struct Unkov004_0229cd9c **a0, struct Unkov004_02298de8 **a1, u8 *a2, u8 *a3, s32 a4, s8 *a5) {
    struct Unkov004_0229cd9c *v1;
    struct Unkov004_02298de8 *v2;
    s32 v3;

    if (func_ov004_0229c5e8((struct Unkov004_022f29a8 *) data_ov004_022f2a5c, (struct Unkov004_022f29a8 *) data_ov004_022f2a68) == 0) {
        data_ov004_022f2990 = 8;
        return 0;
    }
    v1 = (struct Unkov004_0229cd9c *) data_ov004_022f2980(sizeof(struct Unkov004_0229cd9c), 4);
    if (v1 == 0) {
        data_ov004_022f2990 = 1;
        return 0;
    }
    v1->mUnk_08 = data_ov004_022f298c;
    v1->mUnk_0c = 0;
    if (func_ov004_0229d680() == 0) {
        data_ov004_022f2994(v1);
        data_ov004_022f2990 = 2;
        return 0;
    }
    v2 = func_ov004_02299604(data_ov004_022f2984, 1, a3, a4, (void (*)(...)) func_ov004_0229c698, v1);
    if (v2 == 0) {
        func_ov004_0229d6c8();
        data_ov004_022f2994(v1);
        data_ov004_022f2990 = 3;
        return 0;
    }
    *a0 = v1;
    *a1 = v2;
    if (func_ov004_02298e5c(v2, (u8 *) data_ov004_022b2f30, 1) == 0 ||
        func_ov004_02298dc4(v2, data_ov004_022b2f50, data_ov004_022f29fc) == 0 ||
        func_ov004_02298de8(v2, data_ov004_022b2f5c, data_ov004_022f29a8) == 0 ||
        func_ov004_02298de8(v2, data_ov004_022b2f64, data_ov004_022f2a5c) == 0 ||
        func_ov004_02298de8(v2, data_ov004_022b2f70, data_ov004_022f29e0) == 0 ||
        func_ov004_02298de8(v2, data_ov004_022b2f78, data_ov004_022f297c) == 0 ||
        func_ov004_02298de8(v2, data_ov004_022b2f80, data_ov004_022f2a68) == 0 ||
        func_ov004_02298de8(v2, data_ov004_022b2f88, data_ov004_022f29b4) == 0 ||
        func_ov004_02298de8(v2, data_ov004_022b2f90, a2) == 0 ||
        (data_ov004_022f299c[0] != 0 && func_ov004_02298de8(v2, data_ov004_022b2f98, data_ov004_022f299c[0]) == 0) ||
        (data_ov004_022f299c[1] != 0 && func_ov004_02298de8(v2, data_ov004_022b2fa0, data_ov004_022f299c[1]) == 0) ||
        (data_ov004_022f299c[2] != 0 && func_ov004_02298de8(v2, data_ov004_022b2fa8, data_ov004_022f299c[2]) == 0) ||
        (data_ov004_022f2978 != 0 && func_ov004_02298de8(v2, data_ov004_022b2fb0, data_ov004_022f29c8) == 0)) {
        goto fail;
    }
    if (a5 != 0) {
        v3 = func_ov004_0229d768(a5);
        if (v3 > 0x40) {
            data_ov004_022f2990 = 7;
            func_ov004_0229c9c8((s32) v1, (s32) v2);
            return 0;
        }
        func_ov004_0229d780((struct Unkov004_0229c5e8Z *) data_ov004_022f2a80, 0x59);
        func_ov004_0229c068((struct Unkov004_022f29a8 *) data_ov004_022f2a80, a5, v3);
        if (func_ov004_02298de8(v2, data_ov004_022b2fb8, data_ov004_022f2a80) == 0) {
            goto fail;
        }
    }
    return 1;
fail:
    ((s32(*)(...)) func_ov004_0229c9c8)(v1, v2);
    data_ov004_022f2990 = 1;
    return 0;
}

extern s32 data_ov004_022f2978;
extern u8 data_ov004_022f29b4[];
extern u8 data_ov004_022f29c8[];
extern u8 data_ov004_022f2a80[];

extern s32 data_ov004_022f2998;

extern s32 data_ov004_022f2978;
extern s32 (*data_ov004_022f298c)(...);
extern u8 data_ov004_022f29b4[];
extern u8 data_ov004_022f29c8[];
extern u8 data_ov004_022f2a80[];

s32 func_ov004_0229cd9c(struct Unkov004_0229cd9c *a0, s32 a1) {
    s32 v1;

    func_ov004_0229d62c();
    v1 = func_ov004_02299c5c((struct Unkov004_02298de8 *) a1);
    a0->mUnk_00 = v1;
    data_ov004_022f2998 = v1;
    func_ov004_0229d640();
    if (a0->mUnk_00 >= 0) {
        return 1;
    }
    func_ov004_0229c9c8((s32) a0, a1);
    (*(s32 *) &data_ov004_022f2990) = 3;
    return 0;
}

s32 func_ov004_0229cdfc(struct Unkov004_022f29a8 *a0) {
    struct Unkov004_0229cd9c *b12;
    struct Unkov004_02298de8 *b8;

    if (func_ov004_0229c9f4(&b12, &b8, data_ov004_022b0020, data_ov004_022f2adc, 0x80, 0) == 0) {
        return 0;
    }
    b12->mUnk_04 = 1;
    b12->mUnk_10 = a0;
    return func_ov004_0229cd9c((struct Unkov004_0229cd9c *) b12, (s32) b8) != 0;
}

s32 func_ov004_0229ce78(void *a0, s32 a1, s32 a2) {
    struct Unkov004_0229cd9c *v1;
    s32 v2;
    u8 v3[12];

    s32 v4 = a2 << 8;
    if (v4 < 0x80) {
        v4 = 0x80;
    }
    u8 *v5 = (u8 *) data_ov004_022f2980(v4, 4);
    if (v5 == 0) {
        data_ov004_022f2990 = 1;
        return 0;
    }
    s32 v6 = func_ov004_0229d7b8((struct Unkov004_0229c4e8Z *) v3, a1);
    u8 *v7 = (u8 *) data_ov004_022f2980(func_ov004_0229c04c(v6) + 1, 4);
    if (v7 == 0) {
        data_ov004_022f2994(v5);
        data_ov004_022f2990 = 1;
        return 0;
    }
    v7[func_ov004_0229c068((struct Unkov004_022f29a8 *) v7, v3, v6)] = 0;
    v6 = func_ov004_0229d7b8((struct Unkov004_0229c4e8Z *) v3, a2);
    u8 *v8 = (u8 *) data_ov004_022f2980(func_ov004_0229c04c(v6) + 1, 4);
    if (v8 == 0) {
        data_ov004_022f2994(v7);
        data_ov004_022f2994(v5);
        data_ov004_022f2990 = 1;
        return 0;
    }
    v8[func_ov004_0229c068((struct Unkov004_022f29a8 *) v8, v3, v6)] = 0;
    if (func_ov004_0229c9f4((struct Unkov004_0229cd9c **) &v1, (struct Unkov004_02298de8 **) &v2, (u8 *) data_ov004_022b002c, (u8 *) v5, v4, 0) == 0) {
        data_ov004_022f2994(v8);
        data_ov004_022f2994(v7);
        data_ov004_022f2994(v5);
        return 0;
    }
    if (func_ov004_02298de8((struct Unkov004_02298de8 *) v2, (char *) data_ov004_022b2fc8, v7) != 0 &&
        func_ov004_02298de8((struct Unkov004_02298de8 *) v2, (char *) data_ov004_022b2fd0, v8) != 0) {
        v1->mUnk_04 = 2;
        v1->mUnk_10 = a0;
        v1->mUnk_1c = v7;
        v1->mUnk_20 = v8;
        v1->mUnk_14 = a2;
        v1->mUnk_18 = v5;
        if (func_ov004_0229cd9c(v1, v2) != 0) {
            return 1;
        }
        data_ov004_022f2994(v8);
        data_ov004_022f2994(v7);
        data_ov004_022f2994(v5);
        return 0;
    }
    data_ov004_022f2994(v8);
    data_ov004_022f2994(v7);
    data_ov004_022f2994(v5);
    func_ov004_0229c9c8((s32) v1, v2);
    data_ov004_022f2990 = 1;
    return 0;
}

static inline s32 func_ov004_0229d13c_inline(s32 *a0, s8 *a1, u8 *a2, s32 a3) {
    a2[func_ov004_0229c068((struct Unkov004_022f29a8 *) a2, a1, a3)] = 0;
    return func_ov004_02298de8((struct Unkov004_02298de8 *) *a0, (char *) data_ov004_022b2fd4, a2);
}

s32 func_ov004_0229d13c(s8 *a0, u8 *a1, u32 a2, s8 *a3) {
    struct Unkov004_0229cd9c *v1;
    s32 v2;

    if (a2 < ((struct Unkov004_0229d38cZ *) a0)->mUnk_ac) {
        data_ov004_022f2990 = 7;
        return 0;
    }
    s32 v3 = func_ov004_0229d768(a0);
    if (v3 > 0x20) {
        data_ov004_022f2990 = 7;
        return 0;
    }
    s32 v4 = v3 <= 0 ? 0 : func_ov004_0229c04c(v3);
    u8 *v5 = (u8 *) data_ov004_022f2980(v4 + 1, 4);
    if (v5 == 0) {
        data_ov004_022f2990 = 1;
        return 0;
    }
    if (func_ov004_0229c9f4(&v1, (struct Unkov004_02298de8 **) &v2, data_ov004_022b0038, a1,
                            ((struct Unkov004_0229d38cZ *) a0)->mUnk_ac, a3) == 0) {
        data_ov004_022f2994(v5);
        return 0;
    }
    if (v4 <= 0 || func_ov004_0229d13c_inline(&v2, a0, v5, v3) != 0) {
        v1->mUnk_04 = 3;
        v1->mUnk_10 = v5;
        v1->mUnk_14 = ((struct Unkov004_0229d38cZ *) a0)->mUnk_ac;
        if (func_ov004_0229cd9c(v1, v2) != 0) {
            return 1;
        }
        data_ov004_022f2994(v5);
        return 0;
    }
    func_ov004_0229c9c8((s32) v1, v2);
    data_ov004_022f2994(v5);
    data_ov004_022f2990 = 1;
    return 0;
}

s32 func_ov004_0229d300(s32 a0, s32 a1) {
    return func_ov004_0229a354((s32 *) a0, (s32 *) a1);
}

struct Unkov004_0229c698 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

s32 func_ov004_0229d30c(s32 a0, struct Unkov004_0229c698 *a1) {
    s32 v1;
    s32 sp0;

    v1 = func_ov004_0229a05c((struct Unkov004_0229946c *) a0, (char **) &sp0);
    if (v1 >= 0) {
        *a1->mUnk_10 = func_ov004_0229d7ac((s8 *) sp0, v1);
        return *a1->mUnk_10 >= 0;
    }
    return 0;
}

s32 func_ov004_0229d360(s32 a0, struct Unkov004_0229c698 *a1) {
    u8 sp0[4];

    s32 v1 = func_ov004_0229a05c((struct Unkov004_0229946c *) a0, (char **) sp0);
    return v1 == a1->mUnk_14;
}

struct Unkov004_0229d38cY {
    /* 00 */ s32 pad_00[4];
    /* 10 */ void *mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov004_0229d38cX {
    /* 00 */ s8 mUnk_00;
    /* 01 */ s8 mUnk_01;
};

extern u8 data_ov004_022b2fe0[];

// non-matching: size, frame: 104 bytes larger (0x2ec vs 0x284); 77 words differ (first +0x0)
s32 func_ov004_0229d38c(s32 a0, struct Unkov004_0229d38cY *a1) {
    struct Unkov004_0229d38cY *v1;
    s32 v2;
    struct Unkov004_0229d38cX *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov004_0229d38cZ *v11;
    s32 v12;
    s8 *v13;
    s32 v14;
    u32 v15;
    s32 v16;
    u32 v17;
    u32 v18;
    u32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    struct Unkov004_0229d38cX *sp10;
    s8 *sp14;

    v1 = a1;
    v2 = 0;
    func_ov004_0229d780((struct Unkov004_0229c5e8Z *) v1->mUnk_10, a1->mUnk_14 * 0xb0);
    if (func_ov004_02299f58((struct Unkov004_0229946c *) a0, (char *) data_ov004_022b2fe0, (char **) &sp10) > 0) {
        v3 = sp10;
        if (v3->mUnk_00 == 0x30) {
            if (v3->mUnk_01 == 0) {
                return 1;
            }
        }
    }
    v4 = func_ov004_0229a05c((struct Unkov004_0229946c *) a0, (char **) &sp14);
    if (v4 > 0) {
        v5 = 0;
        v6 = v5;
        if (v1->mUnk_14 > 0) {
            v7 = v5;
        l41:;
            while (v5 < v4) {
                v8 = 0;
                v9 = v5;
                v10 = v8;
                v2 = v8;
                v11 = (struct Unkov004_0229d38cZ *) ((u8 *) v1->mUnk_10 + v7);
                if (v5 < v4) {
                    v12 = v8;
                    while (TRUE) {
                        v13 = sp14;
                        v14 = v13[v5];
                        if (v14 == 0xd) {
                            v10 = 1;
                        } else {
                            if (v10 != 0) {
                                if (v14 == 0xa) {
                                    if (v8 == 5) {
                                        v22 = v5 - 1 - v9;
                                        if (v22 <= 8 &&
                                            (v23 = func_ov004_0229d7ac(&v13[v9], v22)) >= 0) {
                                            v11->mUnk_ac = v23;
                                            goto l79;
                                        }
                                        break;
                                    }
                                l79:;
                                    v5++;
                                    if (v8 >= 5) {
                                        v24 = 1;
                                        v2 = v24;
                                        goto l154;
                                    }
                                    v24 = 0;
                                    v2 = v24;
                                l154:;
                                    v25 = v6 + 1;
                                    v6 = v25;
                                    v26 = v1->mUnk_14;
                                    v7 += 0xb0;
                                    if (v25 < v26) {
                                        goto l41;
                                    }
                                    break;
                                }
                            } else if (v14 == 9) {
                                switch (v8) {
                                    case 0:
                                        v15 = v5 - v9;
                                        if (v15 <= 0x20) {
                                            func_ov004_0229d794((u8 *) v11, (u8 *) &v13[v9], v15);
                                        } else {
                                            return v2;
                                        }
                                        break;
                                    case 1:
                                        v16 = v5 - v9;
                                        if (((u32(*)(...)) func_ov004_0229c040)(v16) <= 0x66) {
                                            func_ov004_0229c160(v11->mUnk_22, &sp14[v9], v16);
                                            v11->mUnk_86 = v12;
                                        } else {
                                            return v2;
                                        }
                                        break;
                                    case 2:
                                        v17 = v5 - v9;
                                        if (v17 <= 0xa) {
                                            func_ov004_0229d794((u8 *) v11->mUnk_88, (u8 *) &v13[v9], v17);
                                        } else {
                                            return v2;
                                        }
                                        break;
                                    case 3:
                                        v18 = v5 - v9;
                                        if (v18 <= 0xa) {
                                            func_ov004_0229d794((u8 *) v11->mUnk_93, (u8 *) &v13[v9], v18);
                                        } else {
                                            return v2;
                                        }
                                        break;
                                    case 4:
                                        v19 = v5 - v9;
                                        if (v19 <= 0xa) {
                                            func_ov004_0229d794((u8 *) v11->mUnk_9e, (u8 *) &v13[v9], v19);
                                        } else {
                                            return v2;
                                        }
                                        break;
                                    case 5:
                                        v20 = v5 - v9;
                                        if (v20 <= 8 &&
                                            (v21 = func_ov004_0229d7ac(&v13[v9], v20)) >= 0) {
                                            v11->mUnk_ac = v21;
                                        } else {
                                            return v2;
                                        }
                                        break;
                                }
                                v8++;
                                v9 = v5 + 1;
                            }
                            v10 = 0;
                        }
                        v5++;
                        if (v5 < v4) {
                            continue;
                        }
                        goto l154;
                    }
                    return v2;
                }
                v25 = v6 + 1;
                v6 = v25;
                v26 = v1->mUnk_14;
                v7 += 0xb0;
                if (v25 < v26) {
                    continue;
                }
                return v2;
            }
            v2 = 1;
        }
    }
    return v2;
}

s32 func_ov004_0229d610(void) {
    OS_InitMutex(&data_ov004_022f2b78);
    return 1;
}

s32 func_ov004_0229d628(s32 a0) {
    return a0;
}

void func_ov004_0229d62c(void) {
    OS_LockMutex(&data_ov004_022f2b78);
}

void func_ov004_0229d640(void) {
    OS_UnlockMutex(&data_ov004_022f2b78);
}

s32 func_ov004_0229d654(void) {
    OS_InitMutex(&data_ov004_022f2b60);
    data_ov004_022f2b5c = 0;
    return 1;
}

void func_ov004_0229d67c(void) {}

s32 func_ov004_0229d680(void) {
    s32 v1;

    OS_LockMutex(&data_ov004_022f2b60);
    v1 = data_ov004_022f2b5c == 0;
    if (v1 != 0) {
        data_ov004_022f2b5c = 1;
    }
    OS_UnlockMutex(&data_ov004_022f2b60);
    return v1;
}
