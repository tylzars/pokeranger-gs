#include "types.h"

struct Unk0206a700Z {
    /* 00 */ u16 mUnk_00[4];
};

struct Unk0206a700Y {
    /* 00 */ struct Unk0206a700Z *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

struct Unk0206a700X {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

struct Unk0206a700W {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk0206a700X *mUnk_04;
};

struct Unk0206a700V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0206a700U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0206a700T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0206a700S {
    /* 00 */ u16 mUnk_00[4];
};

extern struct Unk0206a700Z data_0209c9c0[];
extern struct Unk0206a700S data_0209c9d8[];

// non-matching: size, frame: 88 bytes smaller (0x30c vs 0x364); 178 words differ (first +0x4)
s32 func_0206a700(struct Unk0206a700Y *a0, u32 a1, struct Unk0206a700W *a2, struct Unk0206a700V *a3,
                  struct Unk0206a700U *a4, u16 a5, s32 a6) {
    u32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0206a700Y *v5;
    struct Unk0206a700X *v6;
    struct Unk0206a700X *v7;
    s16 v8;
    s32 v9;
    struct Unk0206a700Z *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s64 v16;
    s32 v17;
    struct Unk0206a700T *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    struct Unk0206a700T *v23;
    s32 v24;
    s32 v25;
    s32 v26;
    struct Unk0206a700Z *v27;
    struct Unk0206a700Z *v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    u32 v40;
    struct Unk0206a700T sp10;
    struct Unk0206a700T sp18;

    v1 = a2->mUnk_00;
    a6 = a6;
    if (a1 >= v1) {
        a1 = v1;
    }
    v2 = 0;
    if (a1 > 0) {
        v3 = a5;
        do {
            v4 = v2;
            v5 = &a0[v4];
            v6 = a2->mUnk_04;
            v7 = &v6[v4];
            a0[v2].mUnk_00 = v6[v4].mUnk_00;
            *(u16 *) ((u8 *) v5 + 2) = v7->mUnk_02;
            v5->mUnk_04 = v7->mUnk_04;
            if (a3 || a4) {
                v8 = (u32) ((s32) v5->mUnk_00 & 0x1ff0000) >> 0x10;
                if (v8 > 0xff) {
                    v8 |= 0xff00;
                }
                sp18.mUnk_00 = v8 << 0xc;
                v9 = (s32) v5->mUnk_00 & 0xff;
                if (v9 > 0x7f) {
                    v9 = (s16) (v9 | 0xff00);
                }
                sp18.mUnk_04 = v9 << 0xc;
                if (a3) {
                    v10 = v5->mUnk_00;
                    v11 = (s32) v10 & 0x300;
                    if (v11 != 0x100 && v11 != 0x300) {
                        v11 |= (s32) v10 & 0x30000000;
                    }
                    if (v11 == 0x300) {
                        v12 = (s32) v10 & 0xc000c000;
                        v13 = (v12 & 0xc000) >> 0xe;
                        v10 = &data_0209c9c0[v13];
                        sp18.mUnk_00 =
                            sp18.mUnk_00 + (data_0209c9d8[v13].mUnk_00[(u32) (v12 & 0xc0000000) >> 0x1e] << 0xb);
                        sp18.mUnk_04 = sp18.mUnk_04 + (v10->mUnk_00[(u32) (v12 & 0xc0000000) >> 0x1e] << 0xb);
                    }
                    v14 = a3->mUnk_08;
                    v15 = sp18.mUnk_04;
                    v16 = (s64) v14 * v15;
                    v17 = a6 != 0 ? 0x300 : 0x100;
                    if (v17 == 0x300) {
                        v10 = (struct Unk0206a700Z *) 0x1;
                    }
                    v18 = &sp18;
                    if (v17 != 0x300) {
                        v10 = 0;
                    }
                    if (v18 == v18) {
                        v18 = &sp10;
                    }
                    v19 = a3->mUnk_00;
                    v20 = sp18.mUnk_00;
                    v18->mUnk_00 = (s32) (((v16 + 0x1000) + (s64) v19 * v20) >> 12);
                    v21 = a3->mUnk_0c;
                    v22 = sp18.mUnk_04;
                    v23 = &sp10;
                    v24 = a3->mUnk_04;
                    v25 = sp18.mUnk_00;
                    v18->mUnk_04 = (s32) ((((s64) v21 * v22 + 0x1000) + (s64) v24 * v25) >> 12);
                    if (v18 == v23) {
                        v26 = sp10.mUnk_04;
                        sp18.mUnk_00 = sp10.mUnk_00;
                        sp18.mUnk_04 = v26;
                    }
                    v27 = v5->mUnk_00;
                    v28 = (v17 != 0x100 && v17 != 0x300) ? (s32) v27 & 0xc1fffcff | v17
                                                         : (s32) v27 & 0xc1fffcff | v17 | (v3 << 0x19);
                    v5->mUnk_00 = v28;
                    v29 = (s32) v5->mUnk_00 & 0xc000c000;
                    v30 = (v29 & 0xc000) >> 0xe;
                    v31 = data_0209c9d8[v30].mUnk_00[(u32) (v29 & 0xc0000000) >> 0x1e] >> 1;
                    v32 = v31 << 0xc;
                    v33 = data_0209c9c0[v30].mUnk_00[(u32) (v29 & 0xc0000000) >> 0x1e] >> 1;
                    v34 = v33 << 0xc;
                    v35 = sp18.mUnk_00 + (a3->mUnk_08 * v33 + (a3->mUnk_00 * v31 + -v32));
                    sp18.mUnk_00 = v35;
                    v36 = a3->mUnk_04;
                    v37 = a3->mUnk_0c;
                    v38 = sp18.mUnk_04 + (v37 * v33 + (v36 * v31 + -v34));
                    sp18.mUnk_04 = v38;
                    if (v10) {
                        sp18.mUnk_00 = v35 - v32;
                        sp18.mUnk_04 = v38 - v34;
                    }
                }
                if (a4) {
                    v39 = sp18.mUnk_04;
                    sp18.mUnk_00 = sp18.mUnk_00 + a4->mUnk_00;
                    sp18.mUnk_04 = v39 + a4->mUnk_04;
                }
                v5->mUnk_00 = (s32) v5->mUnk_00 & 0xfe00ff00 | (sp18.mUnk_04 + 0x800 >> 0xc) & 0xff |
                              (u32) (sp18.mUnk_00 + 0x800 >> 0xc << 0x17) >> 7;
            }
            v40 = v2 + 1 << 0x10;
            v2 = v40 >> 0x10;
        } while (a1 > (u32) (v40 >> 0x10));
    }
    return a1;
}
