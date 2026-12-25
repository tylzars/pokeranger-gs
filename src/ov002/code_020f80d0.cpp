#include "ov002/code_020f80d0.h"
#include "code_02094ec4.h"
#include "fixed_arctangent.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02004774.h"
#include "main/code_02012fe8.h"
#include "ov002/code_020ed988.h"

// non-matching: size, frame: 16 bytes larger (0x304 vs 0x2f4); 88 words differ (first +0x4)
s32 func_ov002_020f80d0(struct Unkov002_020f83c4D **a0, struct Unkov002_020f80d0Y *a1, s32 a2, s32 a3,
                        struct Unkov002_020f80d0X *a4, struct Unk0200327cD *a5, s32 *a6) {
    struct Unkov002_020f83c4D *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Vec3 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 (***v15)(...);
    s32 (***v16)(...);
    s32 v17;
    s32 v18;
    struct Unk0200327cC b8;
    struct Unk0200327cC b16;
    struct Vec3 b24;

    v1 = *a0;
    v2 = a2;
    v3 = a3;
    if (v1) {
        while (TRUE) {
            v4 = v1->mUnk_18;
            if (((v4 & 2) != 0) != 0) {
                if (((v4 & 4) != 0) == 0) {
                    b24.x = a1->mUnk_08;
                    b24.y = a1->mUnk_0c;
                    b24.z = v2;
                    v5 = &b24;
                    if (v1->mUnk_1c == 0) {
                        v6 = (!a4 && !a6) ? func_0200327c(v5, &v1->mUnk_08, 0, a5)
                                          : func_0200327c(v5, &v1->mUnk_08, &b16, a5);
                        if (v6 != 0) {
                            if (a4) {
                                a4->mUnk_00 = b16.mUnk_00;
                                a4->mUnk_04 = b16.mUnk_04;
                            }
                            if (a6) {
                                v7 = a1->mUnk_00;
                                v8 = a1->mUnk_04;
                                v9 = (s32) ((((s64) (b16.mUnk_00 - v7) << 0xc) / (s64) (a1->mUnk_08 - v7)));
                                v10 = (s32) ((((s64) (b16.mUnk_04 - v8) << 0xc) / (s64) (a1->mUnk_0c - v8)));
                                if (v9 <= 0 || v10 <= 0) {
                                    *a6 = 0;
                                } else {
                                    if (v9 >= v10) {
                                        v9 = v10;
                                    }
                                    *a6 = v9;
                                }
                            }
                        }
                    } else {
                        v6 = (!a4 && !a6) ? func_02003670(v5, &v1->mUnk_08, 0, a5)
                                          : func_02003670(v5, &v1->mUnk_08, &b8, a5);
                        if (v6 != 0) {
                            if (a4) {
                                a4->mUnk_00 = b8.mUnk_00;
                                a4->mUnk_04 = b8.mUnk_04;
                            }
                            if (a6) {
                                v11 = a1->mUnk_00;
                                v12 = a1->mUnk_04;
                                v13 = (s32) ((((s64) (b8.mUnk_00 - v11) << 0xc) / (s64) (a1->mUnk_08 - v11)));
                                v14 = (s32) ((((s64) (b8.mUnk_04 - v12) << 0xc) / (s64) (a1->mUnk_0c - v12)));
                                if (v13 <= 0 || v14 <= 0) {
                                    *a6 = 0;
                                } else {
                                    if (v13 >= v14) {
                                        v13 = v14;
                                    }
                                    *a6 = v13;
                                }
                            }
                        }
                    }
                    if (v6 != 0) {
                        break;
                    }
                    if (((v1->mUnk_18 & 1) != 0) != 0) {
                        v15 = v1->mUnk_04;
                        if (v15) {
                            if (v3 != 0) {
                                (*(*v15))(v15);
                            }
                        }
                        v1->mUnk_18 = v1->mUnk_18 & ~1;
                    }
                }
            }
            v1 = v1->mUnk_00;
            if (v1) {
                continue;
            }
            return 0;
        }
        v16 = v1->mUnk_04;
        v17 = v1->mUnk_18 | 1;
        v18 = ((v1->mUnk_18 & 1) == 0) != 0;
        v1->mUnk_18 = v17;
        if (v16) {
            v17 = v3;
            if (v17 != 0) {
                (*(*v16))(v16, v17, v18);
            }
        }
        v1->mUnk_18 = v1->mUnk_18 | 4;
        return 1;
    }
    return 0;
}

// non-matching: size, frame: 8 bytes smaller (0x18c vs 0x194); 69 words differ (first +0x4)
s32 func_ov002_020f83c4(struct Unkov002_020f83c4D **a0, struct Unkov002_020f83c4B *a1, s32 a2,
                        struct Unkov002_020f83c4C *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov002_020f83c4D *v4;
    struct Vec3 *v5;
    struct Unk0200327cC *v6;
    struct Unk0200327cD *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    struct Unk0200327cD b8;
    struct Unk0200327cC b24;
    struct Vec3 b32;

    v1 = 0;
    if (a3) {
        v2 = a1->mUnk_00;
        b8.mUnk_08 = v1;
        b32.x = v2;
        v3 = a1->mUnk_04;
        b8.mUnk_0c = v1;
        b32.y = v3;
        b32.z = a2;
        v4 = *a0;
        if (v4) {
            v5 = &b32;
            v6 = &b24;
            v7 = &b8;
            do {
                v8 = (v4->mUnk_18 & 2) != 0;
                if (v8 != 0) {
                    v9 = v4->mUnk_1c == 0 ? func_0200327c(v5, &v4->mUnk_08, v6, v7)
                                          : func_02003670(v5, &v4->mUnk_08, v6, v7);
                    if (v9 != 0) {
                        v1 = 1;
                        v10 = b8.mUnk_0c + b8.mUnk_04;
                        b8.mUnk_08 = b8.mUnk_08 + b8.mUnk_00;
                        b8.mUnk_0c = v10;
                    }
                }
                v4 = v4->mUnk_00;
            } while (v4);
        }
        if (v1 != 0) {
            v11 = b8.mUnk_08;
            v12 = b8.mUnk_0c;
            v13 = v11;
            v14 = v12;
            v15 = func_02003108(v11, v12);
            if (v15 > 0) {
                v16 = b8.mUnk_08;
                v17 = b8.mUnk_0c;
                b8.mUnk_08 = (s32) ((((s64) v16 << 0xc) / (s64) v15));
                v18 = (s32) ((((s64) v17 << 0xc) / (s64) v15));
                v19 = b32.y + v18;
                a3->mUnk_00 = b32.x + b8.mUnk_08;
                b8.mUnk_0c = v18;
                a3->mUnk_04 = v19;
            } else {
                a3->mUnk_00 = b32.x;
                a3->mUnk_04 = b32.y;
            }
        } else {
            a3->mUnk_00 = b32.x;
            a3->mUnk_04 = b32.y;
        }
    }
    return v1;
}

void func_ov002_020f8558(struct Unkov002_020f83c4D **a0) {
    struct Unkov002_020f83c4D *v1;

    v1 = *a0;
    if (!v1) {
        return;
    }
    do {
        v1->mUnk_18 = v1->mUnk_18 & ~4;
        v1 = v1->mUnk_00;
    } while (v1);
}

// non-matching: regs, order: 43 words differ (first +0x8)
struct Unkov002_020f8854 *func_ov002_020f8580(s32 a0, s32 a1) {
    u32 v1;
    u32 v3;
    struct Unkov002_020f8854 *v5;
    struct Unkov002_020f8694W *v6;
    struct Unkov002_020f8580B *v7;

    v6 = (struct Unkov002_020f8694W *) a0;
    v6->mUnk_10 = OFFSET_PTR(struct Unkov002_020f8694Z, v6->mUnk_10, a0);
    v1 = a0 + a1;
    v6->mUnk_18 = OFFSET_PTR(struct Unkov002_020f8694Y, v6->mUnk_18, a0);
    v6->mUnk_1c = OFFSET_PTR(struct Unkov002_020f8694X, v6->mUnk_1c, a0);
    v6->mUnk_1c->mUnk_0c += a0;
    v6->mUnk_1c->mUnk_14 += a0;
    v3 = a0 + v6->mUnk_04;
    struct Unkov002_020f8580B *v4 = (struct Unkov002_020f8580B *) v3;
    if (v3 >= v1 || v4->mUnk_00 != 0x4c43424f) {
        v4 = 0;
    } else {
        v4->mUnk_10 += v3;
        v4->mUnk_14 += v3;
        v4->mUnk_18 += v3;
        v3 += v4->mUnk_04;
    }
    v7 = (struct Unkov002_020f8580B *) v3;
    if (v3 >= v1 || v7->mUnk_00 != 0x4c435245) {
        v7 = 0;
    } else {
        v7->mUnk_10 += v3;
        v7->mUnk_14 += v3;
        v7->mUnk_18 += v3;
    }
    v5 = (struct Unkov002_020f8854 *) func_02001164(0x3c);
    if (v5 == 0) {
        return v5;
    }
    return func_ov002_020f8694(v5, v6, v4, v7);
}

// non-matching: size, frame: 16 bytes smaller (0x1ac vs 0x1bc); 58 words differ (first +0x0)
struct Unkov002_020f8854 *func_ov002_020f8694(struct Unkov002_020f8854 *a0, struct Unkov002_020f8694W *a1,
                                              struct Unkov002_020f8580B *a2, struct Unkov002_020f8580B *a3) {
    void *v20;
    void *v19;
    s32 v18;
    struct Unkov002_020f8694V *v17;
    s32 v16;
    s32 v15;
    s32 v14;
    s32 v13;
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    struct Unkov002_020f8694Z *v4;
    struct Unkov002_020f8694Y *v3;
    u32 v2;
    s32 v1;

    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08 = a3;
    a0->mUnk_0c = 0;
    a0->mUnk_38 = 0;
    if (a1) {
        a0->mUnk_10 = a1->mUnk_1c->mUnk_00;
        a0->mUnk_14 = a1->mUnk_1c->mUnk_04;
        a0->mUnk_18 = a1->mUnk_1c->mUnk_08;
        v1 = a1->mUnk_14;
        if (v1 != 0) {
            a0->mUnk_0c =
                (struct Unkov002_020f8694V *) func_02094f20(v1, 0x10, 0, (s32(*)(...)) func_ov002_020f8850, 0);
            v2 = 0;
            if (a1->mUnk_14 > 0) {
                do {
                    v3 = a1->mUnk_18;
                    v4 = a1->mUnk_10;
                    v5 = v3[v2].mUnk_00;
                    v6 = v3[v2].mUnk_02;
                    v7 = v4[v6].mUnk_00 - v4[v5].mUnk_00;
                    v8 = v7;
                    v9 = v4[v6].mUnk_02 - v4[v5].mUnk_02;
                    v10 = v9;
                    v11 = FX_Atan2Idx(v9, v7) >> 4 << 1;
                    v12 = v10;
                    v13 = v8;
                    v14 = -(*(struct Unkov002_020f8694T *) data_0209cb44).mUnk_02[v11];
                    v15 = (*(struct Unkov002_020f8694T *) data_0209cb44).mUnk_00[v11];
                    v16 = v4[v5].mUnk_00 * v15 + v4[v5].mUnk_02 * v14;
                    v17 = a0->mUnk_0c;
                    v2++;
                    v18 = FX_Sqrt(v13 * v13 + v12 * v12 << 0xc);
                    v17[v2].mUnk_00 = v15;
                    v17[v2].mUnk_04 = v14;
                    v17[v2].mUnk_08 = v16;
                    v17[v2].mUnk_0c = v18;
                } while (v2 < a1->mUnk_14);
            }
        }
    }
    if (a0->mUnk_08 != 0) {
        a0->mUnk_2c = 2;
        v19 = func_02001180(8);
        a0->mUnk_30 = v19;
        MI_CpuFill8(v19, 0, a0->mUnk_2c << 2);
        v20 = func_02001180(a0->mUnk_2c << 2);
        a0->mUnk_34 = v20;
        MI_CpuFill8(v20, 0, a0->mUnk_2c << 2);
    } else {
        a0->mUnk_2c = 0;
        a0->mUnk_30 = 0;
        a0->mUnk_34 = 0;
    }
    return a0;
}

void func_ov002_020f8850(void) {}

struct Unkov002_020f8854 *func_ov002_020f8854(struct Unkov002_020f8854 *a0) {
    void *v1;
    void *v2;
    void *v3;

    v1 = a0->mUnk_34;
    if (v1 != 0) {
        func_020011b4(v1);
        a0->mUnk_34 = 0;
    }
    v2 = a0->mUnk_30;
    if (v2 != 0) {
        func_020011b4(v2);
        a0->mUnk_30 = 0;
    }
    v3 = a0->mUnk_0c;
    if (v3 != 0) {
        func_020011b4(v3);
        a0->mUnk_0c = 0;
    }
    return a0;
}
