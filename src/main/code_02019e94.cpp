#include "main/code_02019e94.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_02015418.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0201ab68.h"
#include "main/code_02019218.h"
#include "code_02094ec4.h"
#include "unk_virtuals.h"
#include "main/code_0200191c.h"

void func_0201a0e0(struct Unk02019f44_2 *a0, u32 a1, s32 a2);
s32 func_0201b328(...);

struct Unk02019f44_2 {
    /* 00 */ u8 mUnk_00[0xc];
    /* 0c */ struct Unk02019f44B *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk02019f44B *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x8];
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x28];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
};

s32 func_0201a0e0(...);
s32 func_0201b328(...);

struct Unk02019e94 {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
};

void func_02019e94(struct Unk02019f44_2 *a0, s32 a1) {
    UnkStruct_02002190 *v1 = data_020aa2d4;

    if (v1->mUnk_08 == 0) {
        v1->func_v0(a0, a1, 0, 0);
        struct Unk02019e94 *v2 = (struct Unk02019e94 *) a0->mUnk_0c;
        if (v2->mUnk_00 != 0x4d444154) {
            struct Unk02019e94 *v3;
            u32 i;

            v3 = v2 + 1;
            a0->mUnk_24 = v2->mUnk_04;
            for (i = 0; i < a0->mUnk_24; i++) {
                u32 v4 = v3->mUnk_00;
                u32 v5 = v3->mUnk_04;

                func_0201a0e0(a0, v4, (s32) (v3 + 1));
                v3 = (struct Unk02019e94 *) ((u8 *) v3 + v5);
            }
        }
    } else {
        v1->func_v0(a0, a1, 0, 0);
        a0->mUnk_18 = 0;
    }
}

s32 func_02019f44(struct Unk02019f44 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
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

    v1 = *(s32 *) ((u8 *) a0 + 0x18);
    switch (v1) {
        case 0:
            v2 = *(s32 *) ((u8 *) a0 + 0x14) == 5;
            if (v2 != 0) {
                v3 = *(s32 *) ((u8 *) a0 + 0xc);
                *(s32 *) ((u8 *) a0 + 0x1c) = v3;
                v4 = *(s32 *) ((u8 *) v3);
                *(s32 *) ((u8 *) a0 + 0x20) = v4;
                if (v4 == 0x4d444154) {
                    return 1;
                }
                *(s32 *) ((u8 *) a0 + 0x1c) += 4;
                *(s32 *) ((u8 *) a0 + 0x24) = *(s32 *) ((u8 *) (*(s32 *) ((u8 *) a0 + 0x1c)));
                *(s32 *) ((u8 *) a0 + 0x1c) += 4;
                *(s32 *) ((u8 *) a0 + 0x18) = 1;
            }
            return 0;
        case 1:
            v6 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x1c));
            *(s32 *) ((u8 *) a0 + 0x20) = v6;
            v7 = *(s32 *) ((u8 *) a0 + 0x1c);
            v8 = *(s32 *) ((u8 *) v7 + 4);
            func_0201a0e0(a0, v6, v7 + 8);
            *(s32 *) ((u8 *) a0 + 0x1c) += v8;
            return 0;
        case 2:
            if (func_0201a248((struct Unk02019f44 *) a0) != 0) {
                v9 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x1c));
                *(s32 *) ((u8 *) a0 + 0x20) = v9;
                v10 = *(s32 *) ((u8 *) a0 + 0x1c);
                v11 = *(s32 *) ((u8 *) v10 + 4);
                func_0201a0e0(a0, v9, v10 + 8);
                *(s32 *) ((u8 *) a0 + 0x1c) += v11;
            }
            return 0;
        case 3:
            v12 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x1c));
            *(s32 *) ((u8 *) a0 + 0x20) = v12;
            v13 = *(s32 *) ((u8 *) a0 + 0x1c);
            v14 = *(s32 *) ((u8 *) v13 + 4);
            func_0201a0e0(a0, v12, v13 + 8);
            *(s32 *) ((u8 *) a0 + 0x1c) += v14;
            return 0;
        case 4:
            if (func_0201b328(*(s32 *) ((u8 *) a0 + 0x64)) != 0) {
                if ((u32) * (s32 *) ((u8 *) a0 + 0x24) < 4) {
                    *(s32 *) ((u8 *) a0 + 0x18) = 5;
                    return 1;
                }
                v15 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x1c));
                *(s32 *) ((u8 *) a0 + 0x20) = v15;
                v16 = *(s32 *) ((u8 *) a0 + 0x1c);
                v17 = *(s32 *) ((u8 *) v16 + 4);
                func_0201a0e0(a0, v15, v16 + 8);
                *(s32 *) ((u8 *) a0 + 0x1c) += v17;
            }
            return 0;
        default:
            return 1;
    }
}

void func_0201a190(...);
s32 func_0201a264(...);
void func_0201a4d0(...);

void func_0201a0e0(struct Unk02019f44_2 *a0, u32 a1, s32 a2) {
    switch (a1) {
        case 0x5245434e:
            a0->mUnk_18 = 2;
            func_0201a190(a0, a2);
            break;
        case 0x504d4f43:
            a0->mUnk_18 = 3;
            func_0201a264(a0, a2);
            break;
        case 0x5243534e:
            a0->mUnk_18 = 4;
            func_0201a3c8((struct Unk02019bec *) a0, (u16 *) a2);
            break;
        case 0x59504353:
            a0->mUnk_18 = 5;
            func_0201a4d0(a0, a2);
            break;
        default:
            a0->mUnk_18 = 5;
            break;
    }
}

struct Unk0201a190Y {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 pad_30[2];
    /* 38 */ s32 mUnk_38;
    /* 3c */ struct Unk0201a190Y *mUnk_3c[1];
};

struct Unk0201a190X {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk0201a190W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0201a190X mUnk_04;
};

s32 func_02019b08(...);


#pragma opt_strength_reduction off
#pragma opt_propagation off
void func_0201a190(struct Unk0201a190Y *a0, struct Unk0201a190W *a1) {
    u32 *p = (u32 *) a1;
    u32 n = *p++;
    for (u32 i = 0; i < n; i++) {
        u16 v5, v6, v7, v4;
        v4 = ((struct Unk0201a190X *) p)->mUnk_00;
        v5 = ((struct Unk0201a190X *) p)->mUnk_02;
        v6 = ((struct Unk0201a190X *) p)->mUnk_04;
        v7 = ((struct Unk0201a190X *) p)->mUnk_06;
        p += 2;
        s32 v8 = func_02019b08((v4 << 2) + 0x9e1);
        s32 v9 = func_02019b08((v4 << 2) + 0x9e2);
        s32 v10 = func_02019b08((v5 << 2) + 0x9e3);
        s32 v11 = func_02019b08((v6 << 2) + 0x9e4);
        a0->mUnk_3c[i] = ((struct Unk0201a190Y * (*) (...)) func_02018650)(a0->mUnk_38, a0->mUnk_2c, v8, v9, v10, v11,
                                                                           v7);
    }
}
#pragma opt_propagation reset
#pragma opt_strength_reduction reset

s32 func_0201a248(struct Unk02019f44 *a0) {
    return func_020188bc(a0->mUnk_38) != 0;
}

struct Unk0201ad8c_2 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x2c];
    /* 40 */ s32 mUnk_40;
};

// non-matching: size: 4 bytes larger (0x168 vs 0x164); 52 words differ (first +0x4)
struct Ent_i {
    s32 pad_00;
    s32 mUnk_04;
    u8 pad_08[0xc];
    s32 mUnk_14;
    s32 mUnk_18;
    s32 mUnk_1c;
    s32 mUnk_20;
    s32 mUnk_24;
    s32 mUnk_28;
    u8 pad_2c[0x88];
    s32 mUnk_b4;
};
struct Cnt_i {
    u8 pad_00[0x30];
    s32 mUnk_30;
    s32 mUnk_34;
};
void func_0201a264(s32 a0, s32 a1) {
    u8 *p = (u8 *) a1;
    u32 n = *(u32 *) p;
    p += 4;
    ((s32(*)(...)) func_02019ba4)(a0, n);
    for (u32 i = 0; i < n; i++) {
        u16 type = ((u16 *) p)[1];
        u16 id = ((u16 *) p)[0];
        u16 x = ((u16 *) p)[2];
        u16 y = ((u16 *) p)[3];
        u16 z = ((u16 *) p)[4];
        u16 w = ((u16 *) p)[5];
        p += 0xc;
        switch (type) {
            case 1: {
                struct Ent_i *e = ((struct Ent_i * (*) (...)) func_0201a5cc)(a0, id, 1);
                e->mUnk_04 = 1;
                e->mUnk_b4 = 0;
                e->mUnk_14 = x;
                e->mUnk_18 = y;
                e->mUnk_1c = z;
                e->mUnk_20 = w;
                e->mUnk_24 = x;
                e->mUnk_28 = y;
                ((s32(*)(...)) func_0201a940)(e, ((u16 *) p)[0], ((u16 *) p)[1]);
                s32 b0 = ((u16 *) p)[2];
                s32 b1 = ((u16 *) p)[3];
                p += 8;
                ((s32(*)(...)) func_0201a990)(e, b0, b1);
                break;
            }
            case 2: {
                struct Ent_i *e = ((struct Ent_i * (*) (...)) func_0201a5cc)(a0, id, 2);
                e->mUnk_04 = 1;
                e->mUnk_14 = x;
                e->mUnk_18 = y;
                e->mUnk_1c = z;
                e->mUnk_20 = w;
                e->mUnk_24 = x;
                e->mUnk_28 = y;
                s32 v = *(u16 *) p;
                ((s32(*)(...)) func_0201ad8c)(e, v);
                if (v == 0) {
                    ((struct Cnt_i *) a0)->mUnk_30++;
                } else {
                    ((struct Cnt_i *) a0)->mUnk_34++;
                }
                p += 4;
                break;
            }
            case 3: {
                struct Ent_i *e = ((struct Ent_i * (*) (...)) func_0201a5cc)(a0, id, 3);
                e->mUnk_04 = 1;
                e->mUnk_14 = x;
                e->mUnk_18 = y;
                e->mUnk_1c = z;
                e->mUnk_20 = w;
                e->mUnk_24 = x;
                e->mUnk_28 = y;
                s32 v = *(u16 *) p;
                p += 4;
                ((s32(*)(...)) func_0201b034)(e, v);
                break;
            }
        }
    }
}

struct Unk0201a4d0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

void func_0201a3c8(struct Unk02019bec *a0, u16 *a1) {
    u16 v1;
    u16 v2;
    s32 v3[4];
    s32 v4;
    s32 v5;
    s32 i;

    func_02019bec(a0);
    v1 = a1[0];
    v2 = a1[1];
    a1 += 2;
    for (i = 0; i < 4; i++) {
        v3[i] = (v2 >> i) & 1;
    }
    v4 = 0;
    v5 = 0;
    s32 k;

    for (k = 0; k < v1; k++) {
        u16 v6 = a1[0];
        u16 v7 = a1[1];
        u16 v8 = a1[2];
        a1 += 4;
        for (s32 j = v4; j < 4; j++) {
            if (v3[j] == 1) {
                v5 = j;
                v4 = j + 1;
                break;
            }
        }
        {
            s32 t1 = func_02019abc(v6 * 3 + 0xb29);
            s32 t2 = func_02019abc(v7 * 3 + 0xb2a);
            s32 t3 = func_02019abc(v8 * 3 + 0xb2b);

            func_0201b19c((struct Unk0201b19cY *) a0->mUnk_64, a0->mUnk_2c, v5, t1, t2, t3);
        }
    }
}

struct Unk0201a4d0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0201a4d0B mUnk_04;
};


#pragma opt_propagation off
#pragma optimization_level 3
void func_0201a4d0(struct Unk02019f44_2 *a0, struct Unk0201a4d0 *a1) {
    struct Unk0201a4d0B *v3 = (struct Unk0201a4d0B *) a1;
    u32 n = *((u32 *) v3)++;
    a0->mUnk_68 = ((s32(*)(...)) func_02094f20)(n, 0x14, 8, func_0201b440, func_0201b46c);
    for (s32 i = 0; i < n; i++) {
        u16 v5 = v3->mUnk_04;
        u16 v6 = v3->mUnk_06;
        u16 v7 = v3->mUnk_08;
        u16 v8 = v3->mUnk_0a;
        u16 v9 = v3->mUnk_0c;
        u16 v10 = v3->mUnk_0e;
        s32 v11 = v3->mUnk_00;
        v3++;
        ((s32(*)(...)) func_0201b470)(a0->mUnk_68 + i * 0x14, a0->mUnk_2c, v11, v5, v6, v7, v8, v9, v10);
    }
}
#pragma optimization_level reset
#pragma opt_propagation reset

s32 func_0201a574(struct Unk0201a574 *a0, struct Unk02018624B *a1) {
    u32 i;

    if (a0->mUnk_60) {
        for (i = 0; i < a0->mUnk_5c; i++) {
            if (!a0->mUnk_60[i]) {
                a0->mUnk_60[i] = (struct Unk0201a574B *) a1;
                ((struct Unk0201a574B *) a1)->mUnk_2c = a0;
                ((struct Unk0201a574B *) a1)->mUnk_30 = (s32) a0->mUnk_38;
                return 1;
            }
        }
    }
    return 0;
}

struct Unk02018624B *func_0201a5cc(struct Unk0201a574 *a0, s32 a1, s32 a2) {
    struct Unk02018624B *v1;

    v1 = func_02018624(a0->mUnk_38, a1, a2);
    if (v1) {
        func_0201a574(a0, v1);
    }
    return v1;
}

struct Unk0201a5f8Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

struct Unk0201a5f8Y {
    /* 00 */ s32 pad_00[23];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ struct Unk0201a5f8Z **mUnk_60;
};

struct Unk0201a5f8Z *func_0201a5f8(struct Unk0201a5f8Y *a0, s32 a1) {
    struct Unk0201a5f8Z *v4;
    u32 v3;
    struct Unk0201a5f8Z **v1;

    v1 = a0->mUnk_60;
    if (v1) {
        for (v3 = 0; v3 < a0->mUnk_5c; v3++) {
            v4 = v1[v3];
            if (v4 && a1 == v4->mUnk_08) {
                return v4;
            }
        }
    }
    return 0;
}

s32 func_0201a644(struct Unk02016fb8X *a0, u32 a1) {
    struct Unk02016fb8X *v4;
    u32 v3;
    u32 v2;
    struct Unk02016fb8X **v1;

    v1 = a0->mUnk_60;
    if (v1) {
        v2 = a0->mUnk_5c;
        if (a1 < v2) {
            for (v3 = 0; v3 < v2; v3++) {
                v4 = v1[v3];
                if (v4 && v3 == a1) {
                    return v4->mUnk_08;
                }
            }
        }
    }
    return -1;
}

struct Unk0201a694_2 {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ struct Unk0201adb4_2 **mUnk_60;
};

struct Unk0201adb4_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x2c];
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ struct Unk0201adb4B *mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
};

struct Unk0201adb4_2 *func_0201a694(struct Unk0201a694_2 *a0, s32 a1) {
    struct Unk0201adb4_2 *v4;
    u32 v3;
    struct Unk0201adb4_2 **v1;

    v1 = a0->mUnk_60;
    if (v1) {
        for (v3 = 0; v3 < a0->mUnk_5c; v3++) {
            v4 = v1[v3];
            if (v4 && a1 == v4->mUnk_08) {
                return v4;
            }
        }
    }
    return 0;
}

void func_0201a6e0(struct Unk0201a6e0 *a0, s32 a1) {
    struct Unk0201b5a8 *v1;

    v1 = a0->mUnk_68;
    if (v1 == 0) {
        return;
    }
    func_0201b5a8(&v1[a1]);
}

UnkStruct_0201a700::UnkStruct_0201a700() {
    mUnk_04 = 0;
    mUnk_2c = 0;
    mUnk_30 = 0;
}

UnkStruct_0201a700::~UnkStruct_0201a700() {}

s32 UnkStruct_0201a700::func_v7(struct Unk0201a73cB *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_14;
    v2 = a1->mUnk_00;
    if (v2 >= v1 && v2 < v1 + mUnk_1c) {
        v3 = mUnk_18;
        v4 = a1->mUnk_04;
        if (v4 >= v3 && v4 < v3 + mUnk_20) {
            return 1;
        }
    }
    return 0;
}

void UnkStruct_0201a700::func_v5() {}

struct Unkov026_020dcfac_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02006cf8_2 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02013730_46 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02006cf8_2 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ struct Unkov026_020d065c *mUnk_04;
    /* 008 */ struct Unkov026_020d065c *mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 **mUnk_10;
    /* 014 */ struct Unkov026_020d065c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ struct Unk0200b300C *mUnk_2c;
    /* 030 */ u8 pad_30[0x28];
    /* 058 */ s16 mUnk_58;
    /* 05a */ s16 mUnk_5a;
    /* 05c */ u8 pad_5c[0xc];
    /* 068 */ u16 mUnk_68;
    /* 06a */ u8 mUnk_6a;
    /* 06b */ u8 mUnk_6b;
    /* 06c */ s32 mUnk_6c;
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u16 mUnk_78;
    /* 07a */ u8 pad_7a[0x2];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x20];
    /* 0b0 */ struct Unk02013730_46 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov026_020dcfac_3 mUnk_148;
};

struct Unk0201a700_2 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x1c];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ struct Unk02006cf8_2 mUnk_34;
};

extern u8 data_020a2dbc[];
s32 func_0201a700(...);

struct Unk0201a700_2 *func_0201a78c(struct Unk0201a700_2 *a0) {
    func_0201a700(a0);
    a0->mUnk_00 = data_020a2dbc;
    func_0200b248((struct Unk0200b248Z *) &a0->mUnk_34);
    a0->mUnk_0c = 1;
    func_0200b29c((struct Unk0200b29cZ *) &a0->mUnk_34);
    a0->mUnk_34.mUnk_8c = 0;
    return a0;
}

s32 func_0201a738(...);

s32 func_0201a7cc(s32 a0) {
    func_0200b294((void *) (a0 + 0x34));
    func_0201a738(a0);
    return a0;
}

s32 func_0201a7ec(s32 a0) {
    func_0200b294((void *) (a0 + 0x34));
    ((s32(*)(...)) func_0201a738)(a0);
    func_0200119c((void *) a0);
    return a0;
}

struct Unk0201a814B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_0201a814(struct Unk0201a814B **a0) {
    ((s32(*)(...)) func_0200b2c0)(a0 + 13);
    ((UnkVirtuals *) a0)->func_v3();
}

void UnkStruct_0201a78c::func_v3() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_c0 != 1) {
        return;
    }
    v1 = mUnk_e0;
    if (v1 > 0) {
        mUnk_e0 = v1 - 1;
        return;
    }
    mUnk_cc = mUnk_cc + mUnk_d4;
    mUnk_d0 = mUnk_d0 + mUnk_d8;
    v2 = mUnk_dc;
    if (v2 != 0) {
        mUnk_dc = v2 - 1;
    }
    if (mUnk_dc == 0) {
        mUnk_c0 = 0;
        mUnk_cc = mUnk_c4;
        mUnk_d0 = mUnk_c8;
    }
    v3 = mUnk_d0;
    mUnk_14 = mUnk_cc >> 0xc;
    mUnk_18 = v3 >> 0xc;
}

struct Unk0200b95c_5 {
    /* 00 */ u8 pad_00[0x6b];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 pad_6c[0x1c];
};

struct Unk0201a8c8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk0201a8c8B_2 *mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ struct Unk0200b95c_5 mUnk_34;
};

struct Unk020aa7d4_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

struct Unk0201a8c8B_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 mUnk_2c;
};

struct Unk0201a8c8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_0201a8c8(struct Unk0201a8c8 *a0, s32 a1, struct Unk020aa7d4_6 *a2) {
    if (a0->mUnk_04 == 0) {
        return;
    }
    struct Unk020aa7d4_6 *d =
        a0->mUnk_2c->mUnk_2c == 0 ? (struct Unk020aa7d4_6 *) &data_020aa7d4 : (struct Unk020aa7d4_6 *) &data_020aabec;
    Unk020031acB sp0(a0->mUnk_14 << 0xc, a0->mUnk_18 << 0xc);
    s32 m = *(volatile s32 *) 0x4000000 & 0x300010;
    ((s32(*)(...)) func_0200b95c)(&a0->mUnk_34, m, d, &sp0);
}

void UnkStruct_0201a78c::func_v8() {}

void func_0201a940(struct Unk0201a940 *a0, s32 a1, s32 a2) {
    a0->mUnk_34 = a0->mUnk_2c->mUnk_3c[a1];
    func_0200b888((struct Unk0200b888 *) (&a0->mUnk_34), a2, 0x1000, 0);
}

void func_0201a96c(struct Unk02016fb8X *a0, s32 a1) {
    if (a1 == a0->mUnk_3c) {
        return;
    }
    func_0200b888((struct Unk0200b888 *) a0->mUnk_34, a1, 0x1000, 0);
}

void func_0201a990(struct Unk0201a990 *a0, s32 a1, s32 a2) {
    a0->mUnk_bc = a1;
    a0->mUnk_10 = a2;
}

void func_0201a99c(struct Unk02016fb8X *a0, s32 a1, s32 a2) {
    a0->mUnk_a4 = a1;
    a0->mUnk_a8 = a2;
}

void func_0201a9a8(struct Unk02016fb8X *a0) {
    a0->mUnk_b8 = 1;
}

void func_0201a9b4(struct Unk02016fb8X *a0) {
    a0->mUnk_b8 = 0;
}

struct Unk0200b8f8_10 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_7 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_7 {
    /* 00 */ struct Unk02016a28_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_7 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_10 mUnk_34;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
};

struct Unk02016a28_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 (*mUnk_20)(...);
};

void func_0201a9c0(struct Unk0201a5f8 *a0, s32 a1, s32 a2, s32 a3) {
    a3 = a3 > 0 ? a3 : 1;
    a0->mUnk_c0 = 1;
    a0->mUnk_c4 = a1 * 0x1000;
    a0->mUnk_c8 = a2 * 0x1000;
    a0->mUnk_cc = a0->mUnk_14 * 0x1000;
    a0->mUnk_d0 = a0->mUnk_18 * 0x1000;
    a0->mUnk_dc = a3;
    a0->mUnk_e0 = 0;
    a0->mUnk_d4 = (a0->mUnk_c4 - a0->mUnk_cc) / a0->mUnk_dc;
    a0->mUnk_d8 = (a0->mUnk_c8 - a0->mUnk_d0) / a0->mUnk_dc;
    ((UnkVirtuals *) a0)->func_v3();
}

extern u8 data_020a2e04[];

struct Unk0201a700_2 *func_0201aa50(struct Unk0201a700_2 *a0) {
    func_0201a700(a0);
    a0->mUnk_00 = data_020a2e04;
    a0->mUnk_0c = 2;
    a0->mUnk_34.mUnk_00 = 0;
    a0->mUnk_34.mUnk_14 = 0;
    return a0;
}

UnkStruct_0201aa50::~UnkStruct_0201aa50() {}

void UnkStruct_0201aa50::func_v2() {
    func_v3();
}

void UnkStruct_0201aa50::func_v3() {
    s32 v1;
    s32 v2;

    if (mUnk_48 != 1) {
        return;
    }
    v1 = mUnk_68;
    if (v1 > 0) {
        mUnk_68 = v1 - 1;
        return;
    }
    mUnk_54 = mUnk_54 + mUnk_5c;
    mUnk_58 = mUnk_58 + mUnk_60;
    v2 = mUnk_64;
    if (v2 != 0) {
        mUnk_64 = v2 - 1;
    }
    if (mUnk_64 == 0) {
        mUnk_48 = 0;
        mUnk_54 = mUnk_4c;
        mUnk_58 = mUnk_50;
    }
    func_02007228(mUnk_44, mUnk_38, mUnk_54 >> 0xc, mUnk_58 >> 0xc);
}

void UnkStruct_0201aa50::func_v4() {}
