#include "ov003/code_020eb170.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0204e55c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020ead48.h"
#include "ov003/code_020ebd18.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020f88bc.h"
#include "main/code_02011414.h"
#include "main/code_02056bc8.h"
#include "main/code_02003060.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "main/code_02055f40.h"
#include "main/code_02012fe8.h"
#include "array_delete.h"
#include "unk_virtuals.h"

// non-matching: regs: 12 words differ (first +0x1c)
s32 func_ov003_020eb170(struct Unkov003_020ea02c *a0) {
    s32 v5;
    s32 v4;
    UnkStruct_ov003_0211df3c *v1 = (UnkStruct_ov003_0211df3c *) data_ov003_0211e234;
    struct Unk02012f04B *v2 = data_ov003_0211e22c;
    struct Unk02056300 *v3 = (struct Unk02056300 *) a0->mUnk_f4;
    struct Unk02056c28 *v6;
    s32 v7;

    if (v3 == 0) {
        return 0;
    }
    if (v3->mUnk_0f != 0) {
        v4 = v3->mUnk_18c;
        for (v5 = 0; v5 < v4; v5++) {
            v3 = (struct Unk02056300 *) a0->mUnk_f4;
            v6 = v5 < v3->mUnk_18c ? &v3->mUnk_198[v5] : 0;
            s32 v8 = 0;
            if (v6->mUnk_1e6 != 0 && v6->mUnk_1e6 != 4) {
                v8 = 1;
            }
            if (v8 == 0 || func_02056c28(v6, 0) == 0) {
                continue;
            }
            if (v6->mUnk_242 != 7) {
                struct Unkov003_020eb170C b80;

                s32 v14 = v6->mUnk_218;
                b80.mUnk_00.mUnk_04 = v6->mUnk_21c;
                b80.mUnk_00.mUnk_00 = v14;
                b80.mUnk_08 = v6->mUnk_220;
                v7 = func_ov003_020f3c80(v2, &b80);
                if (v7 == 0) {
                    continue;
                }
                if (a0->mUnk_4f8->mUnk_09 != 0) {
                    v6->mUnk_270 = a0->mUnk_4f8->mUnk_09 + 1;
                } else {
                    ((UnkStruct_020507c0 *) v6)->func_v23(0);
                }
                for (s32 v9 = 0; v9 < 8; v9++) {
                    if ((v7 & (1 << v9)) != 0) {
                        if (b80.mUnk_08 <= 0x8000) {
                            func_ov003_020ec8dc(a0->mUnk_4ec->mUnk_33ac, &b80.mUnk_00);
                        } else {
                            UnkStruct_020f88bc *v10 = (UnkStruct_020f88bc *) func_ov003_020f3408(v2, v9);
                            if (v10 != 0) {
                                struct Unk020031ac b04 = v10->func_1d4_inline();
                                func_ov003_020ec8dc(a0->mUnk_4ec->mUnk_33ac, &b04);
                            }
                        }
                    }
                }
                if (a0->mUnk_4ec->mUnk_159 == 1) {
                    struct Unkov003_020eb170 b74;
                    struct Unkov003_020eb170B *v12;
                    u16 v13;

                    b74.mUnk_00 = a0->mUnk_4ec->mUnk_158;
                    b74.mUnk_01 = 0x8d;
                    v12 = &b74.mUnk_04;
                    v13 = a0->mUnk_02;
                    v12->mUnk_05 = v7;
                    v12->mUnk_00 = v13;
                    v12->mUnk_02 = a0->mUnk_04;
                    if (((UnkStruct_ov003_0211aa30 *) data_ov003_0211e224.mUnk_00)->func_ov003_020d40cc()) {
                        v12->mUnk_04 = a0->mUnk_15;
                    } else {
                        v12->mUnk_04 = (a0->mUnk_4ec->mUnk_1a & 4) != 0;
                    }
                    v1->func_v2((struct Unkov003_020e1c74 *) &b74, 1);
                }
                return 1;
            } else {
                struct Unkov003_020eb170D b64;
                struct Unk020031ac b24[8];

                b64 = *(struct Unkov003_020eb170D *) &v6->mUnk_208;
                v7 = func_ov003_020f3d04(v2, b24, &b64, func_02056c70(v6));
                if (v7 == 0) {
                    continue;
                }
                if (a0->mUnk_4f8->mUnk_09 != 0) {
                    v6->mUnk_270 = a0->mUnk_4f8->mUnk_09 + 1;
                } else {
                    ((UnkStruct_020507c0 *) v6)->func_v23(0);
                }
                for (s32 v11 = 0; v11 < 8; v11++) {
                    if ((v7 & (1 << v11)) != 0) {
                        func_ov003_020ec8dc(a0->mUnk_4ec->mUnk_33ac, b24);
                    }
                }
                if (a0->mUnk_4ec->mUnk_159 == 1) {
                    struct Unkov003_020eb170 b18;
                    struct Unkov003_020eb170B *v12;
                    u16 v13;

                    b18.mUnk_00 = a0->mUnk_4ec->mUnk_158;
                    b18.mUnk_01 = 0x8d;
                    v12 = &b18.mUnk_04;
                    v13 = a0->mUnk_02;
                    v12->mUnk_05 = v7;
                    v12->mUnk_00 = v13;
                    v12->mUnk_02 = a0->mUnk_04;
                    if (((UnkStruct_ov003_0211aa30 *) data_ov003_0211e224.mUnk_00)->func_ov003_020d40cc()) {
                        v12->mUnk_04 = a0->mUnk_15;
                    } else {
                        v12->mUnk_04 = (a0->mUnk_4ec->mUnk_1a & 4) != 0;
                    }
                    v1->func_v2((struct Unkov003_020e1c74 *) &b18, 1);
                }
                return 1;
            }
        }
    }
    return 0;
}

struct Unkov003_0211e22c_2 {
    /* 00 */ struct Unkov003_020feb94B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 mUnk_1e;
};

s32 func_ov003_020f3c80(...);
s32 func_ov003_020ec8dc(...);
s32 func_ov003_020f3d04(...);

struct Unkov003_020ec630_2 {
    /* 000 */ struct Unkov003_020ec010 *mUnk_00;
    /* 004 */ u8 pad_04[0x40];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xa4];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6a];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x1];
};

struct Unkov003_0211e4dc_5 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_020ea02c_2 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u8 pad_06[0x2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u8 mUnk_12;
    /* 013 */ u8 mUnk_13;
    /* 014 */ u8 mUnk_14;
    /* 015 */ u8 mUnk_15;
    /* 016 */ u8 pad_16[0xc];
    /* 022 */ u8 mUnk_22;
    /* 023 */ u8 mUnk_23;
    /* 024 */ u16 mUnk_24;
    /* 026 */ u8 mUnk_26;
    /* 027 */ u8 mUnk_27;
    /* 028 */ u8 mUnk_28;
    /* 029 */ u8 pad_29[0xab];
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ u8 mUnk_d8[0x1c];
    /* 0f4 */ struct Unk02052da4 *mUnk_f4;
    /* 0f8 */ struct Unkov003_020ec630_2 mUnk_f8;
    /* 2cc */ s32 mUnk_2cc;
    /* 2d0 */ s32 mUnk_2d0;
    /* 2d4 */ s32 mUnk_2d4;
    /* 2d8 */ s32 mUnk_2d8;
    /* 2dc */ struct Unkov003_020ec630_2 *mUnk_2dc;
    /* 2e0 */ struct Unkov003_020eaed4B *mUnk_2e0;
    /* 2e4 */ u8 pad_2e4[0x1d0];
    /* 4b4 */ struct Unkov003_0211e4dc_5 mUnk_4b4;
    /* 4ec */ struct Unkov003_020eb4f4_2 *mUnk_4ec;
    /* 4f0 */ struct Unkov003_020eae54 *mUnk_4f0;
    /* 4f4 */ struct Unkov003_020ea02cB *mUnk_4f4;
    /* 4f8 */ u16 *mUnk_4f8;
};

struct Unkov003_020eb4f4_2 {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020ec010 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unkov003_020eb4f4Z {
    /* 000 */ u8 pad_00[0x1e6];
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
    /* 244 */ s32 pad_244[12];
};

struct Unkov003_020eb4f4Y {
    /* 00 */ struct Unkov003_020eb4f4Z mUnk_00[1];
};

struct Unkov003_020eb4f4X {
    /* 000 */ u8 pad_00[0xf];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ s32 pad_10[95];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 pad_190[2];
    /* 198 */ struct Unkov003_020eb4f4Y *mUnk_198;
};

struct Unkov003_020eb4f4W {
    /* 00 */ s32 pad_00[6];
    /* 18 */ struct Unkov003_020eb4f4X *mUnk_18[1];
};

struct Unkov003_020eb4f4V {
    /* 000 */ s32 pad_00[782];
    /* c38 */ struct Unkov003_020eb4f4W *mUnk_c38;
};

struct Unkov003_020eb4f4U {
    /* 0000 */ s32 pad_00[2048];
    /* 2000 */ struct Unkov003_020eb4f4V mUnk_2000;
};

struct Unkov003_020eb4f4T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020eb4f4S {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: size, frame: 4 bytes larger (0x258 vs 0x254); 52 words differ (first +0xb4)
s32 func_ov003_020eb4f4(struct Unkov003_020ea02c_2 *a0) {
    struct Unkov003_0211e22c_2 *v1;
    struct Unkov003_020eb4f4U *v2;
    s32 v3;
    struct Unkov003_020eb4f4W *v5;
    struct Unkov003_020eb4f4X *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov003_020eb4f4Z *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unkov003_020ec630_2 *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    u8 sp8[8];
    struct Unkov003_020eb4f4T sp10;
    struct Unkov003_020eb4f4S sp1c;
    struct Unkov003_020eb4f4T sp2c;

    if (a0->mUnk_4ec->mUnk_159 != 1) {
        return 0;
    }
    v1 = (*(struct Unkov003_0211e22c_2 **) &data_ov003_0211e22c);
    if (a0->mUnk_14 != 0) {
        return 0;
    }
    if (a0->mUnk_26 >= 4) {
        return 0;
    }
    ((s32(*)(...)) func_02012f04)(sp8, v1);
    for (v2 = ((struct Unkov003_020eb4f4U * (*) (...)) func_02012f54)(sp8); v2;
         v2 = ((struct Unkov003_020eb4f4U * (*) (...)) func_02012f54)(sp8)) {
        v3 = 0;
        do {
            v5 = (&v2->mUnk_2000)->mUnk_c38;
            if (!v5) {
                v6 = 0;
            } else {
                v6 = v5->mUnk_18[v3];
            }
            if (v6) {
                v7 = v6->mUnk_0f;
                if (v7 != 0) {
                    v8 = v6->mUnk_18c;
                    for (v9 = 0; v9 < v8; v9++) {
                        v10 = 0;
                        if (v9 < v6->mUnk_18c) {
                            v11 = &v6->mUnk_198->mUnk_00[v9];
                        } else {
                            v11 = 0;
                        }
                        v12 = v11->mUnk_1e6;
                        if (v12 != 0 && v12 != 4) {
                            v10 = 1;
                        }
                        if (1 != 0 && ((s32(*)(...)) func_02056c28)(v11, 0) != 0) {
                            if (v11->mUnk_242 != 7) {
                                v13 = v11->mUnk_21c;
                                sp2c.mUnk_00 = v11->mUnk_218;
                                sp2c.mUnk_04 = v13;
                                v14 = v11->mUnk_220;
                                sp2c.mUnk_08 = v14;
                                if (v14 != 0) {
                                    v15 = &a0->mUnk_f8;
                                    if (((UnkVirtuals *) v15)->func_v22(&sp2c) != 0) {
                                        a0->mUnk_14 = 0x1e;
                                        v16 = a0->mUnk_12;
                                        if (v16 != 0) {
                                            a0->mUnk_12 = v16 - 1;
                                            if (a0->mUnk_12 == 0) {
                                                v17 = 1;
                                                return v17;
                                            }
                                            v17 = 0;
                                            return v17;
                                        }
                                        if (a0->mUnk_12 == 0) {
                                            v17 = 1;
                                            return v17;
                                        }
                                        v17 = 0;
                                        return v17;
                                    }
                                }
                            } else {
                                v18 = v11->mUnk_20c;
                                sp1c.mUnk_00 = v11->mUnk_208;
                                sp1c.mUnk_04 = v18;
                                v19 = v11->mUnk_214;
                                sp1c.mUnk_08 = v11->mUnk_210;
                                sp1c.mUnk_0c = v19;
                                v20 = ((s32(*)(...)) func_02056c70)(v11);
                                v21 = a0->mUnk_2d0;
                                sp10.mUnk_00 = a0->mUnk_2cc;
                                sp10.mUnk_04 = v21;
                                sp10.mUnk_08 = a0->mUnk_2d4 + v20;
                                if (((s32(*)(...)) func_02003be4)(&sp1c, &sp10) != 0) {
                                    a0->mUnk_14 = 0x1e;
                                    v22 = a0->mUnk_12;
                                    if (v22 != 0) {
                                        a0->mUnk_12 = v22 - 1;
                                        if (a0->mUnk_12 == 0) {
                                            v23 = 1;
                                            return v23;
                                        }
                                        v23 = 0;
                                        return v23;
                                    }
                                    if (a0->mUnk_12 == 0) {
                                        v23 = 1;
                                        return v23;
                                    }
                                    v23 = 0;
                                    return v23;
                                }
                            }
                        }
                    }
                }
            }
            v24 = v3 + 1;
            v3 = v24;
        } while (v24 < 6);
    }
    return 0;
}

void func_ov003_020eb748(struct Unkov003_020eaf6cY *a0) {
    struct Unkov003_020eaf6cZ **v1;

    func_ov003_020eaf6c((struct Unkov003_020ea56cV *) a0);
    if (a0->mUnk_23 != 0) {
        v1 = a0->mUnk_f4;
        (*v1)->mUnk_24(v1);
    }
    if (func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) data_ov003_0211e224.mUnk_00) != 0) {
        func_ov003_020eafa0((struct Unkov003_020ea56cV *) a0);
        return;
    }
    a0->mUnk_26 = 0;
    a0->mUnk_12 = 1;
}

u8 func_ov003_020eb7a8(struct Unkov003_020ea02c *a0, s32 a1) {
    switch (a1) {
        case 0:
            return a0->mUnk_4f8->mUnk_06;
    }
    return 0;
}

struct Unkov003_020eb7c4 *func_ov003_020eb7c4(struct Unkov003_020eb7c4 *a0) {
    func_02094fd8(a0->mUnk_14, 8, 0x1d4, (s32(*)(...)) func_0204effc, (s32(*)(...)) func_020103f4);
    a0->mUnk_eb4 = 0;
    a0->mUnk_ec8 = 0;
    a0->mUnk_ec4 = 0;
    a0->mUnk_ecc = 0;
    a0->mUnk_ed0 = 0;
    a0->mUnk_ec0 = 0;
    a0->mUnk_ed4 = 0;
    a0->mUnk_ed5 = 0;
    return a0;
}

struct Unkov003_020eb7c4 *func_ov003_020eb824(struct Unkov003_020eb7c4 *a0) {
    func_ov003_020ebad8((s32) a0);
    func_02095118(a0->mUnk_14, 8, 0x1d4, (s32(*)(...)) func_020103f4);
    return a0;
}

struct Unkov003_020eb850 {
    /* 000 */ u8 pad_00[0xeb4];
    /* eb4 */ s32 mUnk_eb4;
    /* eb8 */ struct Unkov003_0211e4dc_5 *mUnk_eb8;
    /* ebc */ UnkStruct_020103f4 *mUnk_ebc;
    /* ec0 */ s32 mUnk_ec0;
    /* ec4 */ UnkStruct_020103f4 *mUnk_ec4;
    /* ec8 */ Unkov003_020ea56cV *mUnk_ec8;
    /* ecc */ UnkStruct_020dae48 *mUnk_ecc;
    /* ed0 */ s32 mUnk_ed0;
    /* ed4 */ u8 mUnk_ed4;
    /* ed5 */ u8 mUnk_ed5;
    /* ed6 */ s8 mUnk_ed6;
    /* ed7 */ u8 mUnk_ed7;
    /* ed8 */ u8 mUnk_ed8;
    /* ed9 */ u8 mUnk_ed9;
    /* eda */ u16 mUnk_eda;
};

struct Unk020a1e78_3 {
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
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

extern struct Unk020a1e78_3 data_020a28f4;
extern struct Unk020a1e78_3 data_020a292c;
extern struct Unk020a1e78_3 data_020a29a4;
s32 func_ov003_020e9c10(...);
s32 _Znwm(...);

void func_ov003_020eb850(struct Unkov003_020eb850 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    a0->mUnk_eb8 = (struct Unkov003_0211e4dc_5 *) &data_ov003_0211e4dc;
    a0->mUnk_ed4 = a1;
    a0->mUnk_eb4 = a2;
    a0->mUnk_ec8 = new Unkov003_020ea56cV[a0->mUnk_ed4];
    a0->mUnk_ecc = new UnkStruct_020dae48[a0->mUnk_ed4];
    a0->mUnk_ebc = new UnkStruct_020103f4[a0->mUnk_ed4];
    for (v1 = 0; v1 < a0->mUnk_ed4; v1++) {
        func_ov003_020e9e30(&a0->mUnk_ec8[v1], a0->mUnk_eb4, &a0->mUnk_ecc[v1]);
    }
    if (a3 != 0) {
        a0->mUnk_ec4 = new UnkStruct_020103f4;
    }
    a0->mUnk_ed0 = 0;
    a0->mUnk_ec0 = 0;
    a0->mUnk_ed5 = 0;
    a0->mUnk_ed8 = 0;
    a0->mUnk_ed6 = -1;
    a0->mUnk_ed9 = 0;
    a0->mUnk_eda = 0;
    a0->mUnk_ed7 = 0;
}

struct Unkov003_020ebad8 {
    /* 000 */ u8 pad_00[0xebc];
    /* ebc */ s32 mUnk_ebc;
    /* ec0 */ s32 mUnk_ec0;
    /* ec4 */ struct Unkov003_020ebad8C **mUnk_ec4;
    /* ec8 */ s32 mUnk_ec8;
    /* ecc */ s32 mUnk_ecc;
    /* ed0 */ s32 mUnk_ed0;
    /* ed4 */ u8 mUnk_ed4;
    /* ed5 */ u8 pad_ed5[0x1];
    /* ed6 */ s8 mUnk_ed6;
};

struct Unkov003_020ebad8C {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
};

s32 func_02052de0(...);

void func_ov003_020ebad8(struct Unkov003_020ebad8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_020ebad8C **v5;

    for (v1 = 0; v1 < a0->mUnk_ed4; v1++) {
        func_ov003_020e9ebc((struct Unkov003_020ea56cV *) (a0->mUnk_ec8 + v1 * 0x500));
    }
    v2 = a0->mUnk_ebc;
    if (v2 != 0) {
        ((s32(*)(...)) __cxa_vec_delete)(v2, 0x1d4, 8, func_020103f4);
        a0->mUnk_ebc = 0;
    }
    v3 = a0->mUnk_ec8;
    if (v3 != 0) {
        delete[] (Unkov003_020ea56cV *) v3;
        a0->mUnk_ec8 = 0;
    }
    v4 = a0->mUnk_ecc;
    if (v4 != 0) {
        ((s32(*)(...)) __cxa_vec_delete)(v4, 0x40c, 8, func_02052de0);
        a0->mUnk_ecc = 0;
    }
    v5 = a0->mUnk_ec4;
    if (v5) {
        if (v5) {
            (*v5)->mUnk_04(v5);
        }
        a0->mUnk_ec4 = 0;
    }
    a0->mUnk_ed0 = 0;
    a0->mUnk_ec0 = 0;
    a0->mUnk_ed4 = 0;
    a0->mUnk_ed6 = -1;
}

struct Unkov003_020ebbd0Z {
    /* 000 */ s32 pad_00[74];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 pad_134[35];
    /* 1c0 */ u8 mUnk_1c0[0x14];
};

struct Unkov003_020ebbd0Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[3];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020ebbd0X {
    /* 000 */ struct Unkov003_020ebbd0Y *mUnk_00;
    /* 004 */ s32 pad_04[74];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 pad_130[3];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x92];
    /* 1d2 */ u8 mUnk_1d2;
};

struct Unkov003_020ebbd0W {
    /* 000 */ s32 pad_00[5];
    /* 014 */ struct Unkov003_020ebbd0Z mUnk_14;
    /* 1e8 */ s32 pad_1e8[820];
    /* eb8 */ s32 mUnk_eb8;
    /* ebc */ s32 pad_ebc[2];
    /* ec4 */ struct Unkov003_020ebbd0X *mUnk_ec4;
    /* ec8 */ s32 pad_ec8[4];
    /* ed8 */ u8 mUnk_ed8;
};

// non-matching: size: 12 bytes smaller (0x13c vs 0x148); 29 words differ (first +0x4c)
s32 func_ov003_020ebbd0(struct Unkov003_020ebbd0W *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_020ebbd0W *v5;
    struct Unkov003_020ebbd0Z *v6;
    struct Unkov003_020ebbd0X *v7;
    struct Unkov003_020ebbd0X *v8;
    struct Unkov003_020ebbd0X *v9;

    if (a0->mUnk_ed8 != 0) {
        return 1;
    }
    if (((s32(*)(...)) func_0200e61c)(a0->mUnk_eb8, 0x18df, 0xff, 0x45) == 0) {
        return 0;
    }
    v1 = ((s32(*)(...)) func_0200e61c)(a0->mUnk_eb8, 0x18dc, 1, 0x45);
    v2 = v1;
    if (v1 == 0) {
        return 0;
    }
    v3 = ((s32(*)(...)) func_0200e61c)(a0->mUnk_eb8, 0x18d9, 0xff, 0x45);
    if (v3 == 0) {
        return 0;
    }
    v4 = 0;
    v5 = a0;
    v6 = &a0->mUnk_14;
    do {
        ((s32(*)(...)) func_02010668)(v6, v3, 0);
        v5->mUnk_14.mUnk_128 = 1;
        v4++;
        v5->mUnk_14.mUnk_130 = 0x841;
        v6++;
        v5 += 0;
    } while (v4 < 8);
    v7 = a0->mUnk_ec4;
    if (v7) {
        ((s32(*)(...)) func_02010668)(v7, v2, 0);
        v8 = a0->mUnk_ec4;
        v8->mUnk_00->mUnk_14(v8, 1, 0);
        a0->mUnk_ec4->mUnk_12c = -0x100;
        a0->mUnk_ec4->mUnk_1d2 = 0xb;
        a0->mUnk_ec4->mUnk_13c = 0x10;
        v9 = a0->mUnk_ec4;
        v9->mUnk_00->mUnk_24(v9, -0x80000, -0x80000);
    }
    a0->mUnk_ed8 = 1;
    return 1;
}
