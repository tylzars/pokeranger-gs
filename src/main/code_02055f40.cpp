#include "main/code_02055f40.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02022580.h"
#include "main/code_020528fc.h"
#include "main/code_0205341c.h"
#include "main/code_02053fac.h"
#include "main/code_02056bc8.h"
#include "main/code_02003060.h"
#include "main/code_0200e724.h"
#include "unk_virtuals.h"

s32 func_02053fac(...);

struct Unk020126e4B_4 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
};

struct Unk02054710C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02055f40 {
    /* 000 */ u8 pad_00[0x64];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 mUnk_6c;
    /* 06d */ u8 pad_6d[0x113];
    /* 180 */ struct Unk02055f40B *mUnk_180;
    /* 184 */ u8 pad_184[0x4];
    /* 188 */ struct Unk02055f40C *mUnk_188;
};

struct Unk02055f40B {
    /* 00 */ u8 pad_00[0x19];
    /* 19 */ u8 mUnk_19;
};

struct Unk020126e4C_23 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_23 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c *mUnk_08;
    /* 0c */ struct Unk020b617c *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_23 mUnk_58[1];
};

struct Unk02055f40C {
    /* 000 */ struct Unk02055f40D *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ struct Unk020126e4_23 mUnk_20;
    /* 084 */ u8 pad_84[0x70];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x64];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unk02055f40D {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unk02055f40Z_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02055f40Y_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02054fe4 {
    /* 000 */ struct Unk02054fe4C *mUnk_00;
    /* 004 */ u8 pad_04[0x20];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u16 mUnk_2c;
    /* 02e */ u16 mUnk_2e;
    /* 030 */ u8 pad_30[0x10];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x20];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 mUnk_6c;
    /* 06d */ u8 pad_6d[0x113];
    /* 180 */ struct Unk02054fe4D *mUnk_180;
    /* 184 */ u8 pad_184[0x4];
    /* 188 */ struct Unk020560d4 *mUnk_188;
    /* 18c */ u8 pad_18c[0x4];
    /* 190 */ s32 mUnk_190;
    /* 194 */ u8 pad_194[0x4];
    /* 198 */ struct Unk02054710B *mUnk_198;
    /* 19c */ struct Unk02054fe4E *mUnk_19c;
};

struct Unk02054fe4D {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
};

struct Unk020560d4 {
    /* 000 */ struct Unk020560d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ struct Unk020126e4_23 mUnk_20;
    /* 084 */ u8 pad_84[0x70];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x28];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x3a];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unk020560d4B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unk020560d4Z_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020560d4Y_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02056300_21 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28_2 *mUnk_198;
};

struct Unk02056300B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02056c28_2 {
    /* 000 */ struct Unkov003_020dbfccC *mUnk_00;
    /* 004 */ u8 pad_04[0x15c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ u8 pad_164[0x82];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 pad_1e7[0x21];
    /* 208 */ s32 mUnk_208;
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ u8 pad_224[0x1e];
    /* 242 */ u16 mUnk_242;
    /* 244 */ u8 pad_244[0x28];
    /* 26c */ struct Unk02056c70 *mUnk_26c;
    /* 270 */ u8 mUnk_270;
    /* 271 */ u8 mUnk_271;
    /* 272 */ u8 pad_272[0x2];
};

struct Unk02056300Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

// non-matching: frame, regs, sched: 63 words differ (first +0x0)
s32 func_02055f40(struct Unk02055f40 *a0, struct Unk02054710C *a1) {
    s32 v1;
    struct Unk020126e4B_4 *v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk02055f40C *v8;
    s32 v9;
    struct Unk02055f40C *v10;
    struct Unk02055f40Z_2 *v11;
    s32 v12;
    struct Unk02055f40C *v13;
    struct Unk02055f40C *v14;
    struct Unk02055f40Y_2 *v15;
    s32 v16;
    struct Unk02055f40C *v17;
    s32 v18;

    if (a0->mUnk_180->mUnk_19 == 0) {
        v1 = 1;
        if ((a0->mUnk_6c & 8) != 0) {
            v1 = 2;
        }
        v2 = (struct Unk020126e4B_4 *) ((s32(*)(...)) func_020126e4)(&a0->mUnk_188->mUnk_20, v1);
        if (v2) {
            v4 = v2->mUnk_00 * 0x10;
            v5 = a0->mUnk_188->mUnk_160;
            v6 = v2->mUnk_02 * 0x10;
            v7 = a0->mUnk_188->mUnk_164;
            a1->mUnk_00 =
                (s32) (((s64) v4 * v5 + 0x800) >> 12) + *(s32 *) ((u8 *) a0->mUnk_188->mUnk_00->mUnk_2c(a0->mUnk_188));
            v8 = a0->mUnk_188;
            v9 = v8->mUnk_f4 + v8->mUnk_f8;
            a1->mUnk_04 = (s32) (((s64) v6 * v7 + 0x800) >> 12) + (*(s32 *) ((u8 *) v8->mUnk_00->mUnk_2c(v8) + 4) - v9);
        } else {
            v10 = a0->mUnk_188;
            v11 = (Unk02055f40Z_2 *) (v10->mUnk_00->mUnk_2c(v10));
            a1->mUnk_00 = v11->mUnk_00;
            v12 = v11->mUnk_04;
            a1->mUnk_04 = v12;
            v13 = a0->mUnk_188;
            a1->mUnk_04 = v12 - (v13->mUnk_f4 + v13->mUnk_f8);
        }
    } else {
        v14 = a0->mUnk_188;
        v15 = (Unk02055f40Y_2 *) (v14->mUnk_00->mUnk_2c(v14));
        a1->mUnk_00 = v15->mUnk_00;
        v16 = v15->mUnk_04;
        a1->mUnk_04 = v16;
        v17 = a0->mUnk_188;
        a1->mUnk_04 = v16 - (v17->mUnk_f4 + v17->mUnk_f8);
    }
    v18 = a0->mUnk_6c;
    if ((v18 & 2) != 0) {
        a1->mUnk_00 = a1->mUnk_00 + a0->mUnk_64;
        a1->mUnk_04 = a1->mUnk_04 + a0->mUnk_68;
    } else if ((v18 & 4) != 0) {
        a1->mUnk_00 = a0->mUnk_64;
        a1->mUnk_04 = a0->mUnk_68;
    }
    return 1;
}

s32 func_020560d4(struct Unk02054fe4 *a0, struct Unk02054710C *a1) {
    struct Unk020560d4 *v1;
    struct Unk020126e4B_4 *v2;
    s32 v4;
    s32 v6;
    s32 v7;
    struct Unk020560d4 *v8;
    s32 v9;
    struct Unk020126e4B_4 *v10;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    struct Unk020560d4 *v16;
    s32 v17;
    struct Unk020560d4 *v18;
    struct Unk020560d4Z_2 *v19;
    s32 v20;
    struct Unk020560d4 *v21;
    struct Unk020560d4Y_2 *v22;
    s32 v23;
    struct Unk020560d4 *v24;
    s32 v25;

    v1 = a0->mUnk_188;
    if (a0->mUnk_180->mUnk_19 == 0) {
        v2 = (struct Unk020126e4B_4 *) ((s32(*)(...)) func_020126e4)(&v1->mUnk_20, 3);
        if (v2) {
            v4 = v2->mUnk_00 * 0x10;
            v6 = v2->mUnk_02 << 4;
            v7 = a0->mUnk_188->mUnk_164;
            a1->mUnk_00 = (s32) (((s64) v4 * a0->mUnk_188->mUnk_160 + 0x800) >> 12) +
                          *(s32 *) ((u8 *) a0->mUnk_188->mUnk_00->mUnk_2c(a0->mUnk_188));
            v8 = a0->mUnk_188;
            v9 = v8->mUnk_f4 + v8->mUnk_f8;
            a1->mUnk_04 = (s32) (((s64) v6 * v7 + 0x800) >> 12) + (*(s32 *) ((u8 *) v8->mUnk_00->mUnk_2c(v8) + 4) - v9);
        } else {
            v10 = (struct Unk020126e4B_4 *) ((s32(*)(...)) func_020126e4)(&a0->mUnk_188->mUnk_20, 1);
            if (v10) {
                v12 = v10->mUnk_00 << 4;
                v13 = a0->mUnk_188->mUnk_160;
                v14 = v10->mUnk_02 << 4;
                v15 = a0->mUnk_188->mUnk_164;
                a1->mUnk_00 = (s32) (((s64) v12 * v13 + 0x800) >> 12) +
                              *(s32 *) ((u8 *) a0->mUnk_188->mUnk_00->mUnk_2c(a0->mUnk_188));
                v16 = a0->mUnk_188;
                v17 = v16->mUnk_f4 + v16->mUnk_f8;
                a1->mUnk_04 =
                    (s32) (((s64) v14 * v15 + 0x800) >> 12) + (*(s32 *) ((u8 *) v16->mUnk_00->mUnk_2c(v16) + 4) - v17);
            } else {
                v18 = a0->mUnk_188;
                v19 = (Unk020560d4Z_2 *) (v18->mUnk_00->mUnk_2c(v18));
                a1->mUnk_00 = v19->mUnk_00;
                v20 = v19->mUnk_04;
                a1->mUnk_04 = v20;
                v21 = a0->mUnk_188;
                a1->mUnk_04 = v20 - (v21->mUnk_f4 + v21->mUnk_f8);
            }
        }
    } else {
        v22 = (Unk020560d4Y_2 *) (v1->mUnk_00->mUnk_2c(v1));
        a1->mUnk_00 = v22->mUnk_00;
        v23 = v22->mUnk_04;
        a1->mUnk_04 = v23;
        v24 = a0->mUnk_188;
        a1->mUnk_04 = v23 - (v24->mUnk_f4 + v24->mUnk_f8);
    }
    v25 = a0->mUnk_6c;
    if ((v25 & 2) != 0) {
        a1->mUnk_00 = a1->mUnk_00 + a0->mUnk_64;
        a1->mUnk_04 = a1->mUnk_04 + a0->mUnk_68;
    } else if ((v25 & 4) != 0) {
        a1->mUnk_00 = a0->mUnk_64;
        a1->mUnk_04 = a0->mUnk_68;
    }
    return 1;
}

// non-matching: frame, regs, order: 11 words differ (first +0x1c)
struct Unk02056c28_2 *func_02056300(struct Unk02056300_21 *a0, struct Unk02056300B *a1) {
    s32 v1;
    s32 v2;
    struct Unk02056c28_2 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk02056300Z sp0;

    if (a0->mUnk_0f != 0) {
        v1 = a0->mUnk_18c;
        for (v2 = 0; v2 < v1; v2++) {
            v3 = v2 < a0->mUnk_18c ? &a0->mUnk_198[v2] : 0;
            v4 = 0;
            v5 = v3->mUnk_1e6;
            if (v5 != 0 && v5 != 4) {
                v4 = 1;
            }
            if (v4 != 0) {
                v6 = ((s32(*)(...)) func_02056c28)(v3, 0);
                if (v6 != 0) {
                    v7 = v3->mUnk_242;
                    if (v7 != 7) {
                        v8 = v3->mUnk_220;
                        v9 = v3->mUnk_218;
                        sp0.mUnk_10 = v8;
                        sp0.mUnk_08 = v9;
                        sp0.mUnk_0c = v3->mUnk_21c;
                        if (v8 != 0) {
                            v10 = v9 - a1->mUnk_00;
                            if (v10 < 0) {
                                v10 = -v10;
                            }
                            sp0.mUnk_00 = v10;
                            v11 = sp0.mUnk_0c - a1->mUnk_04;
                            if (v11 < 0) {
                                v11 = -v11;
                            }
                            sp0.mUnk_04 = v11;
                            v12 = a1->mUnk_08 + v8;
                            if (sp0.mUnk_00 <= v12 && v11 <= v12 &&
                                ((s32(*)(...)) func_020031ac)(&sp0) <= (s32) (((s64) v12 * v12 + 0x800) >> 12)) {
                                return v3;
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}

s32 UnkStruct_02052d68::func_v14(s32 a1) {
    func_020567a0((s32) (&data_020bd2c4), a1, 0);
}

void UnkStruct_020fb120::func_02056440(struct Unkov002_020fe7dcV *a1) {
    struct Unk01ff8050B **v1;

    v1 = (*(s32 *) ((u8 *) this + 0x18c)) > 0 ? (*(struct Unk01ff8050B ***) ((u8 *) this + 0x198)) : 0;
    if (!v1) {
        return;
    }
    (*v1)->mUnk_4c(v1, a1);
}

struct Unk0205646c_4 {
    /* 000 */ u8 pad_00[0xf];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x17c];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk0205646cB *mUnk_198;
};

struct Unk0205646cB {
    /* 00 */ struct Unk0205646cC *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0205646cC {
    /* 00 */ u8 pad_00[0x50];
    /* 50 */ s32 (*mUnk_50)(...);
};

void func_0205646c(struct Unk0205646c_4 *a0, s32 a1) {
    struct Unk0205646cB *v1;
    struct Unk0205646cB *v2;

    ((s32(*)(...)) func_02053fac)(a0);
    v1 = a0->mUnk_18c > 0 ? a0->mUnk_198 : 0;
    if (!v1) {
        return;
    }
    v2 = v1;
    ((UnkVirtuals *) v2)->func_v20(a1);
    if ((u32) (v1->mUnk_04 << 0x1f) >> 0x1f != 0) {
        a0->mUnk_0f = 1;
    }
}

void func_020564c0(struct Unk020564c0Z *a0, struct Unkov002_020fe7dcV *a1) {
    s32 v1;
    s32 v2;
    struct Unk02056f20 *v3;

    v1 = 0;
    v2 = (s32) a1;
    *(u8 *) ((u8 *) v2 + 0x100) = a0->mUnk_190;
    do {
        v3 = (struct Unk02056f20 *) (v1 < a0->mUnk_18c ? a0->mUnk_198 + v1 * 0x274 : 0);
        if (v3 == 0) {
            return;
        }
        func_02056f20(v3, (struct Unk02056f20B *) v2);
        v1++;
        v2 += 0x20;
    } while (v1 < 8);
}

struct Unk0205651cZ {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk0205651cY {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[155];
};

struct Unk0205651cX {
    /* 00 */ struct Unk0205651cY mUnk_00[1];
};

struct Unk0205651cW {
    /* 000 */ struct Unk0205651cZ *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ s32 pad_10[95];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 pad_194[1];
    /* 198 */ struct Unk0205651cX *mUnk_198;
};

s32 func_02056fa4(...);

void func_0205651c(struct Unk0205651cW *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk0205651cY *v3;

    v1 = a1;
    ((s32(*)(...)) func_02053fac)(a0);
    v2 = 0;
    a0->mUnk_190 = *(u8 *) ((u8 *) v1 + 0x100);
    do {
        v3 = v2 < a0->mUnk_18c ? &a0->mUnk_198->mUnk_00[v2] : 0;
        if (!v3) {
            return;
        }
        func_02056fa4(v3, v1);
        if ((u32) (v3->mUnk_04 << 0x1f) >> 0x1f != 0) {
            ((UnkVirtuals *) a0)->func_v13(v3);
            a0->mUnk_0f = 1;
        }
        v2++;
        v1 += 0x20;
    } while (v2 < 8);
}

s32 UnkStruct_020dae48::func_v14(s32 a1) {
    func_020567a0((s32) (&data_020bd2c4), a1, 1);
}

struct Unk020b7c7c_4 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200bb78 *mUnk_1c;
    /* 20 */ struct Unk02041b64 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ struct Unk020a1e78 *mUnk_38;
    /* 3c */ u8 pad_3c[0x14];
    /* 50 */ s32 mUnk_50;
};

struct Unkov003_0211e4dc_54 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk020567a0 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

struct Unk02056878_2 {
    /* 0000 */ u8 pad_00[0xc];
    /* 000c */ u16 mUnk_0c;
    /* 000e */ u16 mUnk_0e;
    /* 0010 */ u16 mUnk_10;
    /* 0012 */ u16 mUnk_12;
    /* 0014 */ u8 pad_14[0xc];
    /* 0020 */ u8 mUnk_20;
    /* 0021 */ u8 mUnk_21;
    /* 0022 */ u8 pad_22[0x18eb];
    /* 190d */ u8 mUnk_190d[0x4];
};

void func_020565c4(s32 a0, struct Unkov003_0211e4dc_54 *a1) {
    struct Unk02056878_2 *v1;
    struct Unk02056878_2 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = ((struct Unk02056878_2 * (*) (...)) func_020567c0)(
        ((struct Unk020b7c7c_4 *) &data_020bd2c4),
        ((struct Unk020567a0 * (*) (...)) func_020567a0)(((struct Unk020b7c7c_4 *) &data_020bd2c4), a0, 1)->mUnk_06);
    v2 = v1;
    if (v2) {
        v1 = (Unk02056878_2 *) (v2->mUnk_12);
        if (v1) {
            (s32) func_0200e9cc((void *) a1, (s32) v1->mUnk_190d, (s32) 1, (s32) 0x65, (s32) 0, (s32) 0, (s32) 0,
                                (s32) 0, (s32) 0, (s32) 0);
        }
    }
    v3 = v2->mUnk_0e;
    if (v3 != 0) {
        func_0200e9cc(a1, v3 + 0x190d, 1, 0x65, 0, 0, 0, 0, 0, 0);
    }
    v4 = v2->mUnk_0c;
    if (v4 != 0) {
        func_0200e9cc(a1, v4 + 0x190d, 1, 0x65, 0, 0, 0, 0, 0, 0);
    }
    v5 = v2->mUnk_10;
    if (v5 == 0) {
        return;
    }
    func_0200e9cc(a1, v5 + 0x190d, 1, 0x65, 0, 0, 0, 0, 0, 0);
}

struct Unk02052a1c_34 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_34 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_34 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc_54 *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_54 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unk02052da4_34 *func_02052e48(...);

void **func_02056704(void **a0) {
    func_02052e48(a0);
    return a0;
}

s32 func_02056718(s32 a0) {
    ((struct Unk02052da4_34 * (*) (...)) func_02052e48)(a0);
    func_0200119c((void *) a0);
    return a0;
}

void func_02056734(struct Unk020b7c7c *a0) {}

typedef s32 (*FN)(...);

void func_02056738(s32 a0) {
    FN **v1;
    FN **v2;

    v1 = (int (***)(...))((*(UnkStruct_02002190 **) &data_020aa2d4));
    ((UnkVirtuals *) v1)->func_v0(a0, 0x19f3, 0, 0);
    v2 = (int (***)(...))((*(UnkStruct_02002190 **) &data_020aa2d4));
    ((UnkVirtuals *) v2)->func_v0(a0 + 0x38, 0x19f2, 0, 0);
}

void *func_020567a0(s32 a0, s32 a1, s32 a2) {
    if (a2 == 0) {
        return func_02022754((struct Unk0202272c *) a0, a1);
    }
    return func_02022754((struct Unk0202272c *) (a0 + 0x1c), a1);
}

struct Unk02053768V *func_020567c0(s32 a0, s32 a1) {
    return (struct Unk02053768V *) func_02022754((struct Unk0202272c *) (a0 + 0x38), a1);
}

void func_020567d0(s32 a0) {
    FN **v1;

    v1 = (int (***)(...))((*(UnkStruct_02002190 **) &data_020aa2d4));
    ((UnkVirtuals *) v1)->func_v0(a0 + 0x1c, 0x19f4, 0, 0);
}

void func_02056808(s32 a0) {
    func_02002150((struct Unk02002150Z *) (a0 + 0x1c));
}

void func_02056818(s32 a0) {
    FN **v1;

    v1 = (int (***)(...))((*(UnkStruct_02002190 **) &data_020aa2d4));
    ((UnkVirtuals *) v1)->func_v0(a0 + 0x1c, 0x19f5, 0, 0);
}

s32 func_02056850(s32 a0) {
    func_02002128((void **) (a0 + 0x38));
    func_02002128((void **) (a0 + 0x1c));
    func_02002128((void **) a0);
    return a0;
}

void func_02056878(struct Unk02056878B *a0, struct Unk02056878 *a1) {
    a0->mUnk_26c = a1;
    if (a1) {
        a0->mUnk_1e4 = a1->mUnk_20;
        a0->mUnk_1e5 = a0->mUnk_26c->mUnk_21;
    }
    a0->mUnk_271 = 0;
    a0->mUnk_270 = 0;
}

s32 UnkStruct_02052f64::func_v2(s32 a1) {
    s32 v1;

    if (*(u16 *) ((u8 *) this + 0x242) == 7) {
        *(u8 *) ((u8 *) this + 0x271) |= 1;
    }
    v1 = *(u8 *) ((u8 *) this + 0x270);
    if (v1 != 0) {
        *(u8 *) ((u8 *) this + 0x270) = v1 - 1;
    }
    UnkStruct_020507c0::func_v2(a1);
    func_020568f4();
    func_02056a44((struct Unk02056a44X *) this);
}

struct Unk02054818 {
    /* 000 */ u8 pad_00[0x160];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x7e];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 pad_1e7[0x5b];
    /* 242 */ u16 mUnk_242;
    /* 244 */ u8 pad_244[0x28];
    /* 26c */ struct Unk020568f4 *mUnk_26c;
    /* 270 */ u8 mUnk_270;
    /* 271 */ u8 mUnk_271;
};

struct Unk020568f4 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

// non-matching: regs, sched: 6 words differ (first +0x4)
void func_020568f4(struct Unk02054818 *a0) {
    struct Unk020568f4 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s64 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;

    if ((a0->mUnk_271 & 1) == 0 && (v2 = a0->mUnk_26c)) {
        v3 = a0->mUnk_1e6;
        v4 = a0->mUnk_160;
        v5 = a0->mUnk_164;
        switch (v3) {
            case 1:
                v6 = v2->mUnk_00;
                v7 = v2->mUnk_02;
                v4 = (s32) (((s64) v4 * v6 + 0x800) >> 12);
                v5 = (s32) (((s64) v5 * v7 + 0x800) >> 12);
                break;
            case 2:
                v8 = v2->mUnk_04;
                v9 = v2->mUnk_06;
                v4 = (s32) (((s64) v4 * v8 + 0x800) >> 12);
                v10 = ((s64) v5 * v9 + 0x800);
                a0->mUnk_160 = v4;
                v5 = (s32) (v10 >> 12);
                a0->mUnk_164 = v5;
                break;
            case 3:
                v11 = v2->mUnk_08;
                v12 = v2->mUnk_0a;
                v4 = (s32) (((s64) v4 * v11 + 0x800) >> 12);
                v5 = (s32) (((s64) v5 * v12 + 0x800) >> 12);
                break;
        }
        v13 = a0->mUnk_271;
        if ((v13 & 4) != 0) {
            v4 *= -1;
        }
        if ((v13 & 8) != 0) {
            v5 *= -1;
        }
        a0->mUnk_160 = v4;
        a0->mUnk_164 = v5;
        return;
    }
    if ((a0->mUnk_271 & 0xc) == 0) {
        return;
    }
    v14 = a0->mUnk_160;
    if ((a0->mUnk_271 & 4) != 0) {
        v14 *= -1;
    }
    v15 = a0->mUnk_164;
    if ((a0->mUnk_271 & 8) != 0) {
        v15 *= -1;
    }
    a0->mUnk_160 = v14;
    a0->mUnk_164 = v15;
}

// non-matching: size: 8 bytes larger (0x12c vs 0x124); 17 words differ (first +0x1c)
void func_02056a44(struct Unk02056a44X *a0) {
    s32 v1;
    s32 (*v2)(...);
    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s64 v11;
    s32 v12;

    v1 = a0->mUnk_1e6;
    if ((u32) ((v1 + 0xff) & 0xff) > 2) {
        return;
    }
    v2 = a0->mUnk_00->mUnk_2c;
    if (v1 == 1) {
        a0->mUnk_218 = *(s32 *) ((u8 *) v2(a0)) + (a0->mUnk_26c->mUnk_1a << 0xc);
        v3 = a0->mUnk_f4 + a0->mUnk_f8;
        a0->mUnk_21c = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) - v3 + (a0->mUnk_26c->mUnk_1c << 0xc);
        v4 = a0->mUnk_26c->mUnk_14 << 0xc;
        v5 = a0->mUnk_160;
        v6 = (s64) v4 * v5;
        v7 = (u32) ((s32) v6 + 0x800) >> 0xc | (s32) ((v6 + 0x800) >> 32) << 0x14;
        if (v7 < 0) {
            v7 = -v7;
        }
        a0->mUnk_220 = v7;
        return;
    }
    a0->mUnk_218 = *(s32 *) ((u8 *) v2(a0)) + (a0->mUnk_26c->mUnk_1b << 0xc);
    v8 = a0->mUnk_f4 + a0->mUnk_f8;
    a0->mUnk_21c = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) - v8 + (a0->mUnk_26c->mUnk_1d << 0xc);
    v9 = a0->mUnk_26c->mUnk_15 << 0xc;
    v10 = a0->mUnk_160;
    v11 = (s64) v9 * v10;
    v12 = (u32) ((s32) v11 + 0x800) >> 0xc | (s32) ((v11 + 0x800) >> 32) << 0x14;
    if (v12 < 0) {
        v12 = -v12;
    }
    a0->mUnk_220 = v12;
}

void UnkStruct_02052f64::func_v26() {
    s32 v1;

    UnkStruct_020507c0::func_v26();
    v1 = *(s32 *) ((u8 *) this + 0x1c);
    if (v1 == *(s32 *) ((u8 *) this + 0x260)) {
        *(u8 *) ((u8 *) this + 0x169) = *(u8 *) ((u8 *) *(s32 *) ((u8 *) this + 0x26c) + 0x16);
        return;
    }
    if (v1 == *(s32 *) ((u8 *) this + 0x264)) {
        *(u8 *) ((u8 *) this + 0x169) = *(u8 *) ((u8 *) *(s32 *) ((u8 *) this + 0x26c) + 0x17);
        return;
    }
    if (v1 == *(s32 *) ((u8 *) this + 0x268)) {
        *(u8 *) ((u8 *) this + 0x169) = *(u8 *) ((u8 *) *(s32 *) ((u8 *) this + 0x26c) + 0x18);
    }
}
