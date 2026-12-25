#include "ov030/code_020d226c.h"
#include "code_02069274.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02003ca0.h"
#include "main/code_02005e20.h"
#include "main/code_02006ae4.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02012fe8.h"
#include "main/code_02016094.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205b768.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov030/code_020d00c0_ov030.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "ov030/code_020d1840.h"
#include "ov030/code_020d4640_ov030.h"
#include "registers.h"
#include "mi_memory.h"
#include "main/code_02028e3c.h"
#include "main/code_0201d5ac.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"

const struct Unkov030_020d226cU data_ov030_020d5738[12] = {
    {230, 2, 24, 24},  {236, 40, 16, 16}, {236, 136, 16, 16}, {80, 166, 96, 18}, {24, 40, 40, 48},  {72, 40, 40, 56},
    {120, 40, 40, 56}, {168, 40, 40, 56}, {24, 96, 40, 56},   {72, 96, 40, 56},  {120, 96, 40, 56}, {168, 96, 40, 56},
};

// non-matching: size, frame
s32 func_ov030_020d226c(CSignMemoListState *a0, struct Unkov030_020d05e0 *a1) {
    struct Unk02001d9c *v1;
    struct Unk02044c24X *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    u32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unkov030_020d226cU *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;

    v1 = data_020aa19c.func_02001d9c();
    v2 = (struct Unk02044c24X *) data_020aa0f4.func_0200148c();
    v3 = 0;
    v4 = v1->mUnk_0c;
    v5 = v4;
    v6 = a0->mUnk_1b1f0;
    if (v5 != 0 || v1->mUnk_0f != 0) {
        v8 = (s16) v1->mUnk_06;
        v9 = 0;
        v10 = (s16) v1->mUnk_04;
        v11 = -1;
        do {
            v12 = data_ov030_020d5738[v9].mUnk_00;
            if (v10 >= v12) {
                v13 = (struct Unkov030_020d226cU *) &data_ov030_020d5738[v9];
                if (v10 < (s16) (v12 + v13->mUnk_04)) {
                    v14 = v13->mUnk_02;
                    if (v8 >= v14 && v8 < (s16) (v14 + v13->mUnk_06)) {
                        v15 = 1;
                    } else {
                        v15 = 0;
                    }
                } else {
                    v15 = 0;
                }
            } else {
                v15 = 0;
            }
            if (v15 == 1) {
                v11 = v9;
                break;
            }
            v9++;
        } while (v9 < 0xc);
        if (v11 >= 0) {
            if (v4 != 0) {
                a0->mUnk_1b204 = v11;
            } else if (a0->mUnk_1b204 != v11) {
                v11 = -1;
            }
            switch (v11) {
                case 0:
                    func_0200b888((struct Unk0200b888 *) ((u8 *) ((u8 *) a0 + 0x1b018)), 1, 0x1000, 0);
                    v3 = -1;
                    break;
                case 1:
                    if (a0->mUnk_1b200 != 0) {
                        func_0200b888((struct Unk0200b888 *) ((u8 *) ((u8 *) a0 + 0x1adb4)), 2, 0x1000, 0);
                        func_ov030_020d27dc(a0, 3, -1, 1, 8);
                    }
                    break;
                case 2:
                    if (a0->mUnk_1b200 != 0) {
                        func_0200b888((struct Unk0200b888 *) ((u8 *) ((u8 *) a0 + 0x1ae80)), 5, 0x1000, 0);
                        func_ov030_020d27dc(a0, 3, 1, 1, 8);
                    }
                    break;
                case 3:
                    if ((a1->mUnk_58 & 8) != 0) {
                        v16 = 1;
                    } else {
                        v16 = 0;
                    }
                    if (v16 == 1) {
                        v3 = 1;
                    }
                    break;
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                    v17 = v11 - 4;
                    if ((a1->mUnk_58 & 8) != 0) {
                        v18 = 1;
                    } else {
                        v18 = 0;
                    }
                    v19 = a0->mUnk_1b1fc;
                    if (v18 == 1) {
                        if (v17 + (v19 << 2) <= a0->mUnk_1b1ec) {
                            func_ov030_020d27dc(a0, 0, v17, 1, 1);
                        }
                    } else if (v17 + (v19 << 2) < a0->mUnk_1b1ec) {
                        func_ov030_020d27dc(a0, 0, v17, 1, 1);
                    }
                    break;
            }
        }
        if (v11 < 0) {
            v20 = a0->mUnk_1b200;
            if (v20 != 0) {
                if (a0->mUnk_1b204 != 0x63) {
                    v21 = a0->mUnk_1adb0[2].mUnk_8c.mUnk_04 << 4;
                    v22 = v21 >> 0x10;
                    v23 = a0->mUnk_1adb0[2].mUnk_8c.mUnk_08 << 4 >> 0x10;
                    if (v10 >= v21 >> 0x10 && v10 < (s16) (v22 + 0x10) && v8 >= v23 && v8 < (s16) (v23 + 0x10)) {
                        v24 = 1;
                    } else {
                        v24 = 0;
                    }
                    if (v24 == 1) {
                        a0->mUnk_1b204 = 0x63;
                    }
                } else {
                    v25 = v20 << 0xc;
                    v26 = (s32) ((0x40000000 / (s64) v25));
                    v27 = ((u16) v1->mUnk_06 << 0xc) - 0xa000 - a0->mUnk_1adb0[2].mUnk_8c.mUnk_08;
                    if (v27 < 0) {
                        v28 = -v27;
                    } else {
                        v28 = v27;
                    }
                    if (v28 > v26) {
                        if (v27 < 0) {
                            func_ov030_020d27dc(a0, 3, -1, 1, 1);
                        } else {
                            func_ov030_020d27dc(a0, 3, 1, 1, 1);
                        }
                    }
                }
            }
        }
    } else if (v1->mUnk_0e != 0) {
        a0->mUnk_1b204 = v3 - 1;
        if (a0->mUnk_1b200 != 0) {
            func_0200b888((struct Unk0200b888 *) ((u8 *) ((u8 *) a0 + 0x1adb4)), 1, 0x1000, v3);
            func_0200b888((struct Unk0200b888 *) ((u8 *) ((u8 *) a0 + 0x1ae80)), 4, 0x1000, v3);
        }
    }
    if (a0->mUnk_1b1f0 == v6) {
        v29 = v2->mUnk_06;
        if ((u16) (v29 & 1) != 0) {
            if ((a1->mUnk_58 & 8) != 0) {
                v32 = 1;
            } else {
                v32 = 0;
            }
            if (v32 == 1) {
                v3 = 1;
            }
        } else if ((u16) (v29 & 2) != 0) {
            v3 = -1;
        } else {
            v30 = v2->mUnk_0a;
            if ((u16) (v30 & 0x80) != 0) {
                func_ov030_020d27dc(a0, 2, 1, 4, 8);
            } else if ((u16) (v30 & 0x40) != 0) {
                func_ov030_020d27dc(a0, 2, -1, 4, 8);
            }
            if (a0->mUnk_1b1f0 == v6) {
                v31 = v2->mUnk_0a;
                if ((u16) (v31 & 0x20) != 0) {
                    func_ov030_020d27dc(a0, 1, -1, 4, 8);
                } else if ((u16) (v31 & 0x10) != 0) {
                    func_ov030_020d27dc(a0, 1, 1, 4, 8);
                }
            }
        }
    }
    v33 = a0->mUnk_1b1f0;
    if (v33 != v6) {
        func_ov030_020d1f18((struct Unkov030_020d1f18W *) a0, v33);
        func_ov030_020d21e8((struct Unkov030_020d21e8Y *) a0);
    }
    a1->mUnk_9c = a0->mUnk_c50[a0->mUnk_1b1f0].mUnk_c3c;
    a1->mUnk_94 = a0->mUnk_1b1f0;
    a1->mUnk_98 = a0->mUnk_1b1fc;
    return v3;
}

struct Unkov030_020d27dcV {
    s32 x, y;
};
void func_ov030_020d27dc(void *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1 __attribute__((aligned(4)));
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
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u8 b8[8];
    u8 b0[8];

    v1 = *(s32 *) ((u8 *) a0 + 0x1b1ac);
    v2 = 0;
    if (v1 != 0 && v1 != 6) {
        v2 = 1;
    }
    if (v2 == 1) {
        return;
    }
    v3 = *(s32 *) ((u8 *) a0 + 0x1b1ec);
    v4 = (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov030_020d5e20) + 0x58) & 8) != 0;
    if (v4 == 1) {
        v3++;
    }
    v5 = *(s32 *) ((u8 *) a0 + 0x1b1f8);
    v6 = *(s32 *) ((u8 *) a0 + 0x1b1f4);
    v7 = *(s32 *) ((u8 *) a0 + 0x1b1fc);
    v8 = v6 + (v5 << 2);
    switch (a1) {
        case 0:
            *(s32 *) ((u8 *) a0 + 0x1b1f4) = a2 & 3;
            *(s32 *) ((u8 *) a0 + 0x1b1f8) = (s32) a2 >> 2;
            break;
        case 1:
            *(s32 *) ((u8 *) a0 + 0x1b1f4) = v6 + a2;
            v9 = 3;
            v10 = *(s32 *) ((u8 *) a0 + 0x1b1fc) + *(s32 *) ((u8 *) a0 + 0x1b1f8) << 2;
            if (v10 + 4 > v3 && (v9 = v3 - v10 - 1) < 0) {
                v9 = 0;
            }
            v11 = *(s32 *) ((u8 *) a0 + 0x1b1f4);
            if (v11 < 0) {
                *(s32 *) ((u8 *) a0 + 0x1b1f4) = 0;
            } else if (v11 > v9) {
                *(s32 *) ((u8 *) a0 + 0x1b1f4) = v9;
            }
            break;
        case 2:
            if (a2 < 0) {
                if (v5 > 0) {
                    *(s32 *) ((u8 *) a0 + 0x1b1f8) = v5 - 1;
                } else {
                    *(s32 *) ((u8 *) a0 + 0x1b1fc) = v7 - 1;
                    *(s32 *) ((u8 *) a0 + 0x1b1f8) = 0;
                }
            } else if (v5 <= 0) {
                *(s32 *) ((u8 *) a0 + 0x1b1f8) = 1;
            } else {
                *(s32 *) ((u8 *) a0 + 0x1b1fc) = v7 + 1;
                *(s32 *) ((u8 *) a0 + 0x1b1f8) = 1;
            }
            break;
        case 3:
            *(s32 *) ((u8 *) a0 + 0x1b1fc) = v7 + a2;
            break;
    }
    v12 = *(s32 *) ((u8 *) a0 + 0x1b1fc);
    if (v12 < 0) {
        *(s32 *) ((u8 *) a0 + 0x1b1fc) = 0;
    } else {
        v13 = *(s32 *) ((u8 *) a0 + 0x1b200);
        if (v12 > v13) {
            *(s32 *) ((u8 *) a0 + 0x1b1fc) = v13;
        }
    }
    if (*(s32 *) ((u8 *) a0 + 0x1b1f4) + (*(s32 *) ((u8 *) a0 + 0x1b1fc) + *(s32 *) ((u8 *) a0 + 0x1b1f8) << 2) >= v3) {
        *(s32 *) ((u8 *) a0 + 0x1b1f8) = 0;
    }
    *(s32 *) ((u8 *) a0 + 0x1b1f0) =
        *(s32 *) ((u8 *) a0 + 0x1b1f4) + (*(s32 *) ((u8 *) a0 + 0x1b1fc) + *(s32 *) ((u8 *) a0 + 0x1b1f8) << 2);
    if (*(s32 *) ((u8 *) a0 + 0x1b1fc) != v7) {
        v14 = *(s32 *) ((u8 *) a0 + 0x1b1b0);
        *(s32 *) ((u8 *) b8 + 4) = *(s32 *) ((u8 *) a0 + 0x1b1b4);
        *(s32 *) ((u8 *) b8) = v14;
        *(s32 *) ((u8 *) b8 + 4) = *(s32 *) ((u8 *) a0 + 0x1b1fc) * -0x38000;
        func_020139a0((struct Unk020139a0 *) ((s32) a0 + 0x1b1ac), (struct Unk020139a0B *) ((s32) b8), a4);
        func_ov030_020d1ecc((struct Unkov030_020d1ecc *) a0, *(s32 *) ((u8 *) a0 + 0x1b1fc) << 2);
        if (*(s32 *) ((u8 *) a0 + 0x1b200) != 0) {
            struct Unkov030_020d27dcV *p = ((struct Unkov030_020d27dcV *) ((u8 *) a0 + 0x1afd8));
            *(s32 *) b8 = *(s32 *) ((u8 *) a0 + 0x1afd8);
            *(s32 *) (b8 + 4) = p->y;
            *(s32 *) ((u8 *) b8 + 4) = (s32) (((s64) (*(s32 *) ((u8 *) a0 + 0x1b1fc) << 0x12) << 0xc) /
                                              (s64) (*(s32 *) ((u8 *) a0 + 0x1b200) << 0xc)) +
                                       0x38000;
            func_020139a0((struct Unk020139a0 *) ((s32) a0 + 0x1afd4), (struct Unk020139a0B *) ((s32) b8), a4);
        }
        data_020b617c.func_0202208c(0xf2);
    }
    v17 = *(s32 *) ((u8 *) a0 + 0x1b1f8);
    v18 = *(s32 *) ((u8 *) a0 + 0x1b1f4);
    s32 sum = v18 + (v17 << 2);
    if (sum == v8) {
        return;
    }
    *(s32 *) ((u8 *) b0) = (v18 + (v18 << 1) << 0x10) + 0x17000;
    *(s32 *) ((u8 *) b0 + 4) = v17 * 0x38000 + 0x27000;
    func_020139a0((struct Unk020139a0 *) ((s32) a0 + 0x1b16c), (struct Unk020139a0B *) ((s32) b0), a3);
    data_020b617c.func_0202208c(0xf2);
}

void func_ov030_020d2ad0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    u16 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = &func_0200d52c((struct Unk0200d52c *) (a0 + 0x1ad78))[a2 + (a3 << 5)];
    v2 = (a5 << 5) + a4 << 1;
    v3 = 0;
    if (a7 <= 0) {
        return;
    }
    v4 = ((a6 << 1));
    do {
        NNS_GfdRegisterNewVramTransferTask(a1, v2, &v1[v3 * 0x20], v4);
        v2 += 0x40;
        v3++;
    } while (v3 < a7);
}

s32 func_ov030_020d2b4c(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 v1 = (s32) func_0200d52c((struct Unk0200d52c *) (a1 + 0x20));
    u16 *s = (u16 *) v1 + (a2 + (a3 << 5));
    u16 *d = (u16 *) v1 + ((a5 << 5) + a4);
    for (s32 i = 0; i < a7; i++) {
        v1 = ((s32(*)(...)) MIi_CpuCopy16)(s + i * 0x20, d + i * 0x20, a6 << 1);
    }
    return v1;
}

CSignMemoListState::~CSignMemoListState() {}

CSignMemoInputState::CSignMemoInputState() {}

// non-matching: pool, order
void CSignMemoInputState::func_v0(struct Unkov030_020d05e0 *a1) {
    UnkStruct_0201fa34 *v1;

    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x208;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1900;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 2;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x318 | 0x400;
    func_0201c65c((void *) &data_020b4da4, 3, 0, 1);
    *(s32 *) ((u8 *) this + 8) = 0;
    *(s32 *) ((u8 *) this + 0x30) = 0;
    *(s32 *) ((u8 *) this + 0x38) = 0;
    *(s32 *) ((u8 *) this + 0x34) = 0;
    *(s32 *) ((u8 *) this + 0xc80) = 0;
    *(s32 *) ((u8 *) this + 0xc84) = 3;
    *(s32 *) ((u8 *) a1 + 0x90) = 0;
    *(s32 *) ((u8 *) a1 + 0x58) &= ~4;
    v1 = new UnkStruct_0201fa34();
    *(s32 *) ((u8 *) this + 0xc) = (s32) v1;
    v1->func_0201fad4(0x230f, 0x2310);
    mUnk_0c->func_02020b70();
    func_v10(a1, 4);
    func_v11((struct Unkov030_020d44f4Y *) a1);
    func_ov030_020d08a8((struct Unkov030_020d08a8Z *) a1, 0x1000104);
    func_0201cccc((void *) &data_020b4da4, (struct Unk02026704Y *) 0x1000104, 0x21, 0, 1, 0, 1, 1, 0);
    *(s32 *) ((u8 *) this + 0xc8c) = 1;
    *(u8 *) ((u8 *) this + 0xc88) = func_0205c3a4((void *) &data_020bd32c, 0xf);
    *(s32 *) ((u8 *) this + 4) = 1;
}

struct Unk020c15a8_15 {
    /* 000 */ struct Unkov002_0210d3ecD_7 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470 *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ u8 mUnk_3c[0x10];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x3c0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unkov030_020d2e7c_2 {
    /* 000 */ struct Unkov030_020d3a38B_2 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk0201fd68 *mUnk_0c;
    /* 010 */ struct Unk020c15a8_15 mUnk_10;
    /* 6d0 */ u8 pad_6d0[0x578];
    /* c48 */ s32 mUnk_c48;
};

struct Unkov030_020d3a38B_2 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x14];
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
};

struct Unkov002_0210d3ecD_7 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
};

void CSignMemoInputState::func_v1(struct Unkov030_020d05e0 *a1, s32 a2) {
    struct Unkov030_020d2e7c_2 *a0 = (struct Unkov030_020d2e7c_2 *) this;
    s32 p1 = (s32) a1;
    struct Unk020c15a8_15 *v1;

    func_0201d5b4((u8 *) &data_020b4da4);
    ((UnkVirtuals *) a0)->func_v12();
    v1 = &a0->mUnk_10;
    ((UnkVirtuals *) v1)->func_v6(a2);
    ((UnkVirtuals *) a0)->func_v6(p1);
}
