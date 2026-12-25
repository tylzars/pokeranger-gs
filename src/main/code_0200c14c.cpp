#include "main/code_0200c14c.h"
#include "cache_flush_and_invalidate.h"
#include "code_02069548.h"
#include "code_02069948.h"
#include "code_02076130.h"
#include "linked_palette_vram_alloc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02004774.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "mi_dma_itcm.h"
#include "code_0207638c.h"
#include "code_02073958.h"
#include "code_02094ec4.h"
#include "code_02069274.h"
#include "code_020761cc.h"
#include "code_02073bdc.h"
#include "unk_virtuals.h"

u8 data_020a2368[512] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 9, 0, 9, 0, 9, 0, 9, 0, 9, 0, 9, 0, 9, 0, 0x11, 0, 0x11, 0, 0x11, 0, 0x11, 0, 0x11, 0, 0x11, 0, 0x11, 0, 0x11, 0, 0x19, 0, 0x19, 0, 0x19, 0, 0x19, 0, 0x19, 0, 0x19, 0, 0x19, 0, 0x19, 0, 0x21, 0, 0x21, 0, 0x21, 0, 0x21, 0, 0x21, 0, 0x21, 0, 0x21, 0, 0x21, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x31, 0, 0x31, 0, 0x31, 0, 0x31, 0, 0x31, 0, 0x31, 0, 0x31, 0, 0x31, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x41, 0, 0x41, 0, 0x41, 0, 0x41, 0, 0x41, 0, 0x41, 0, 0x41, 0, 0x41, 0, 0x49, 0, 0x49, 0, 0x49, 0, 0x49, 0, 0x49, 0, 0x49, 0, 0x49, 0, 0x49, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x59, 0, 0x59, 0, 0x59, 0, 0x59, 0, 0x59, 0, 0x59, 0, 0x59, 0, 0x59, 0, 0x61, 0, 0x61, 0, 0x61, 0, 0x61, 0, 0x61, 0, 0x61, 0, 0x61, 0, 0x61, 0, 0x69, 0, 0x69, 0, 0x69, 0, 0x69, 0, 0x69, 0, 0x69, 0, 0x69, 0, 0x69, 0, 0x71, 0, 0x71, 0, 0x71, 0, 0x71, 0, 0x71, 0, 0x71, 0, 0x71, 0, 0x71, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x81, 0, 0x81, 0, 0x81, 0, 0x81, 0, 0x81, 0, 0x81, 0, 0x81, 0, 0x81, 0, 0x89, 0, 0x89, 0, 0x89, 0, 0x89, 0, 0x89, 0, 0x89, 0, 0x89, 0, 0x89, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x99, 0, 0x99, 0, 0x99, 0, 0x99, 0, 0x99, 0, 0x99, 0, 0x99, 0, 0x99, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa9, 0, 0xa9, 0, 0xa9, 0, 0xa9, 0, 0xa9, 0, 0xa9, 0, 0xa9, 0, 0xa9, 0, 0xb1, 0, 0xb1, 0, 0xb1, 0, 0xb1, 0, 0xb1, 0, 0xb1, 0, 0xb1, 0, 0xb1, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xc1, 0, 0xc1, 0, 0xc1, 0, 0xc1, 0, 0xc1, 0, 0xc1, 0, 0xc1, 0, 0xc1, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0, 0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd9, 0, 0xd9, 0, 0xd9, 0, 0xd9, 0, 0xd9, 0, 0xd9, 0, 0xd9, 0, 0xd9, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe9, 0, 0xe9, 0, 0xe9, 0, 0xe9, 0, 0xe9, 0, 0xe9, 0, 0xe9, 0, 0xe9, 0, 0xf1, 0, 0xf1, 0, 0xf1, 0, 0xf1, 0, 0xf1, 0, 0xf1, 0, 0xf1, 0, 0xf1, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0};
u8 data_020a2568[32] = {0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f};

s32 func_0200c14c(struct Unk020ab014 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unk0200bb78 *v2;

    v1 = 0;
    if (a1 != 0 && (v2 = (struct Unk0200bb78 *) func_0200c1f8(a0, a1, a2, a3)) != 0) {
        if (v2 != 0) {
            v2->mUnk_00 = &data_020a2358;
            v2->mUnk_04 = 0;
            v2->mUnk_08 = 1;
            v2->mUnk_0c = 0;
            v2->mUnk_10 = 0;
            v2->mUnk_14 = 0;
            v2->mUnk_18 = 0;
            v2->mUnk_1a = 0;
            v2->mUnk_1c = 0;
            v2->mUnk_00 = &data_020a2310;
            v2->mUnk_20 = 0;
        }
        v1 = (s32) v2;
        func_0200be4c(v2, a1, a2);
        if (a3 != 0) {
            func_0200c4c4(a0, (s32) v2, 0, 0, 0);
        }
    }
    return v1;
}

// non-matching: size, frame: 48 bytes larger (0x1b4 vs 0x184); 68 words differ (first +0x0)
s32 func_0200c1f8(struct Unk020ab014 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    u32 v15;
    s32 v16;

    v1 = *(s32 *) ((u8 *) a0);
    v2 = 0;
    if (v1 != 0) {
        a3 = v2;
        v3 = v2;
        do {
            v4 = v3;
            v5 = v3;
        l11:;
            while (TRUE) {
                v2 = *(s32 *) ((u8 *) v1 + (v4 << 2) + 0xa08);
                v6 = ~v2;
                if (v6 != 0) {
                    v2 = v1 + v5 * 0x28;
                    v7 = 1;
                    if (v6 != 0) {
                        while (TRUE) {
                            if ((v6 & 1) != 0) {
                                v8 = v1 + (v4 << 2);
                                *(s32 *) ((u8 *) v8 + 0xa08) |= v7;
                                break;
                            }
                            v6 = v6 >> 1;
                            v7 <<= 1;
                            v2 += 0x28;
                            if (v6 != 0) {
                                continue;
                            }
                            v4++;
                            v5 += 0x20;
                            if (v4 < 2) {
                                goto l11;
                            }
                            v2 = a3;
                            break;
                        }
                        break;
                    }
                }
                v4++;
                v5 += 0x20;
                if (v4 < 2) {
                    continue;
                }
                v2 = a3;
                break;
            }
            if (v2 != 0) {
                break;
            }
            v1 = *(s32 *) ((u8 *) v1 + 0xa00);
        } while (v1 != 0);
    }
    if (v2 == 0) {
        v9 = 0;
        v10 = *(s32 *) ((u8 *) a0 + 8);
        v11 = v9;
        do {
            if ((v10 & (1 << v11)) == 0) {
                a3 = *(s32 *) ((u8 *) a0 + 8) | (1 << v11);
                v9 = v11 * 0xa10 + *(s32 *) ((u8 *) a0 + 4);
                *(s32 *) ((u8 *) a0 + 8) = a3;
                break;
            }
            v11++;
        } while (v11 < 4);
        if (v9 != 0) {
            *(s32 *) ((u8 *) v9 + 0xa00) = *(s32 *) ((u8 *) a0);
            v12 = *(s32 *) ((u8 *) a0);
            if (v12 != 0) {
                *(s32 *) ((u8 *) v12 + 0xa04) = v9;
            }
            *(s32 *) ((u8 *) a0) = v9;
        }
        if (v9 != 0) {
            v13 = 0;
            v14 = v13;
        l73:;
            while (TRUE) {
                v2 = *(s32 *) ((u8 *) v9 + (v13 << 2) + 0xa08);
                v15 = ~v2;
                if (v15 != 0) {
                    v2 = v9 + v14 * 0x28;
                    a3 = 1;
                    if (v15 != 0) {
                        while (TRUE) {
                            if ((v15 & 1) != 0) {
                                v16 = v9 + 0xa08;
                                *(s32 *) ((u8 *) v16 + (v13 << 2)) |= a3;
                                break;
                            }
                            v15 = v15 >> 1;
                            a3 <<= 1;
                            v2 += 0x28;
                            if (v15 != 0) {
                                continue;
                            }
                            v13++;
                            v14 += 0x20;
                            if (v13 < 2) {
                                goto l73;
                            }
                            v2 = 0;
                            break;
                        }
                        break;
                    }
                }
                v13++;
                v14 += 0x20;
                if (v13 < 2) {
                    continue;
                }
                v2 = 0;
                break;
            }
        }
    }
    return v2;
}

typedef s32 (*FN)(...);
s32 func_0200c4f4(...);

// non-matching: size: 16 bytes larger (0x154 vs 0x144); 31 words differ (first +0x24)
s32 func_0200c37c(struct Unk020ab014 *a0, u32 a1) {
    s32 v1;
    u32 v2;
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

    v1 = 0;
    func_0200c4f4(a0, a1);
    if (a1 != 0) {
        v2 = *(s32 *) ((u8 *) a0);
        if (v2 != 0) {
            v3 = v1;
            do {
                if (a1 >= v2 && a1 < (u32) (v2 + 0xa00)) {
                    v4 = (s32) a1 - v2;
                    v5 = v4 / 0x28;
                    v6 = v2 + (v5 >> 5 << 2);
                    v7 = 1;
                    *(s32 *) ((u8 *) v6 + 0xa08) &= ~(1 << (v5 & 0x1f));
                } else {
                    v7 = v3;
                }
                if (v7 != 0) {
                    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a1)))(a1);
                    v1 = 1;
                    v8 = 0;
                    while (TRUE) {
                        if (*(s32 *) ((u8 *) v2 + (v8 << 2) + 0xa08) != 0) {
                            v9 = 0;
                            break;
                        }
                        v8++;
                        if (v8 < 2) {
                            continue;
                        }
                        v9 = 1;
                        break;
                    }
                    if (v9 != 0 && v2 != 0) {
                        v10 = *(s32 *) ((u8 *) v2 + 0xa04);
                        v11 = *(s32 *) ((u8 *) v2 + 0xa00);
                        if (v10 != 0) {
                            *(s32 *) ((u8 *) v10 + 0xa00) = v11;
                            goto l58;
                        }
                    l58:;
                        if (v11 != 0) {
                            *(s32 *) ((u8 *) v11 + 0xa04) = v10;
                            goto l61;
                        }
                    l61:;
                        if (v2 == *(s32 *) ((u8 *) a0)) {
                            *(s32 *) ((u8 *) a0) = v11;
                            goto l65;
                        }
                    l65:;
                        v12 = *(s32 *) ((u8 *) a0 + 4);
                        v13 = 0;
                        while (v12 != v2) {
                            v13++;
                            v12 += 0xa10;
                            if (v13 < 4) {
                                continue;
                            }
                            return v1;
                        }
                        *(s32 *) ((u8 *) a0 + 8) &= ~(1 << v13);
                        break;
                    }
                    break;
                }
                v2 = *(s32 *) ((u8 *) v2 + 0xa00);
            } while (v2 != 0);
        }
    }
    return v1;
}

UnkStruct_020a2358::~UnkStruct_020a2358() {}

void func_0200c4c4(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v2(a0 + 0xc, a2, a3, a4);
}

struct Unk0200c4f4 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ s32 mUnk_1c;
};

void func_0200c4f4(s32 a0, struct Unk0200c4f4 *a1) {
    if (!a1 || (a0 = a1->mUnk_0c) == 0) {
        return;
    }
    if (a1->mUnk_1c != 0) {
        data_020a9804(a0);
    }
    a1->mUnk_0c = 0;
}

void func_0200c530(struct Unk0200c638 **a0) {
    struct Unk0200c638 *v1;

    v1 = *a0;
    if (v1 == 0) {
        return;
    }
    do {
        v1 = v1->mUnk_a00;
    } while (v1 != 0);
}

struct Unk0200c54cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0x4];
};

struct Unk0200c54cY {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

extern u8 data_020a2368[];

void func_0200c54c(struct Unk0200c54cZ *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk0200c54cY sp4;

    GX_SetBankForTex(a1);
    func_0200c6c0((struct Unk0200c6a8 *) a0->mUnk_0c, a1);
    a0->mUnk_08 = 0;
    v1 = a0->mUnk_04;
    if (v1 != 0) {
        func_020011b4((void *) v1);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_00 = 0;
    v2 = func_02001154();
    func_0200113c(0);
    a0->mUnk_04 = ((s32(*)(...)) func_02094f20)(4, 0xa10, 0, func_0200c638, 0);
    func_0200113c(v2);
    a0->mUnk_00 = a0->mUnk_04;
    a0->mUnk_08 = 1;
    sp4.mUnk_04 = 6;
    sp4.mUnk_14 = data_020a2368;
    sp4.mUnk_10 = 0x200;
    sp4.mUnk_02 = 0;
    sp4.mUnk_08 = 0;
    sp4.mUnk_0c = 0;
    sp4.mUnk_00 = 2;
    (*(s32 *) &data_020ab004) = (s32) func_0200bff4((struct Unk020ab014 *) a0, (struct Unk0200bbbcY *) &sp4, 1, 1);
}

struct Unk0200c638 *func_0200c638(struct Unk0200c638 *a0) {
    a0->mUnk_a00 = 0;
    a0->mUnk_a04 = 0;
    MI_CpuFill8(a0->mUnk_a08, 0, 8);
    return a0;
}

void func_0200c664(struct Unk020ab014 *a0) {
    s32 v1;

    v1 = data_020ab004;
    if (v1 == 0) {
        return;
    }
    func_0200c37c(a0, v1);
    data_020ab004 = 0;
}

void func_0200c6a4(struct Unk0200c6a8 *a0) {}

void func_0200c6a8(struct Unk0200c6a8 *a0) {
    a0->mUnk_200 = func_020697e4(0x20);
}

void func_0200c6c0(struct Unk0200c6a8 *a0, s32 a1) {
    s32 v1;

    v1 = 0;
    if ((a1 & 1) != 0) {
        v1 += 0x20000;
    }
    if ((a1 & 2) != 0) {
        v1 += 0x20000;
    }
    if ((a1 & 4) != 0) {
        v1 += 0x20000;
    }
    if ((a1 & 8) != 0) {
        v1 += 0x20000;
    }
    NNS_GfdInitLnkTexVramManager(v1, 0, a0, a0->mUnk_200, 1);
}

void func_0200c704(s32 a0) {
    func_020697b0();
}

void func_0200c710(struct Unkov002_02113460Y *a0, struct Unkov002_02113460U *a1) {
    a0->mUnk_00 = a1->mUnk_00;
    a0->mUnk_08 = a1->mUnk_0c;
    a0->mUnk_0c = a1->mUnk_08;
    a0->mUnk_04 = 0;
    a0->mUnk_12 = 0;
}

// non-matching: size, frame: 100 bytes larger (0x114 vs 0xb0); 47 words differ (first +0x0)
s32 func_0200c738(struct Unkov002_02113460Y *a0, u8 *a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_04;
    v2 = a3;
    if (v1 != 0) {
        return v1;
    }
    if (v2 != 0) {
        v3 = 0;
        a0->mUnk_14 = v3;
        ((s32(*)(...)) DC_StoreRange)(a0->mUnk_08, a0->mUnk_0c);
        if (a2 != 0) {
            v3 = ((s32(*)(...)) NNS_GfdRegisterNewVramTransferTask)(1, (u16) v2 << 3, a0->mUnk_08, a0->mUnk_0c);
        } else {
            ((s32(*)(...)) func_02076358)();
            ((s32(*)(...)) func_0207638c)(a0->mUnk_08, (u16) v2 << 3, a0->mUnk_0c);
            v3 = ((s32(*)(...)) func_020763f8)();
        }
    } else {
        v3 = (*(s32(**)(...)) & data_020a9808)(a0->mUnk_0c, 0, 0);
        v2 = v3;
        a0->mUnk_14 = 1;
        if (v2 != 0) {
            ((s32(*)(...)) DC_StoreRange)(a0->mUnk_08, a0->mUnk_0c);
            if (a2 != 0) {
                v3 = ((s32(*)(...)) NNS_GfdRegisterNewVramTransferTask)(1, (u16) v2 << 3, a0->mUnk_08, a0->mUnk_0c);
            } else {
                ((s32(*)(...)) func_02076358)();
                ((s32(*)(...)) func_0207638c)(a0->mUnk_08, (u16) v2 << 3, a0->mUnk_0c);
                v3 = ((s32(*)(...)) func_020763f8)();
            }
        }
    }
    a0->mUnk_04 = v2;
    return v3;
}

Unk020ab234::Unk020ab234() {
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c.mUnk_200 = 0;
}

struct Unk0200c800 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0x4];
};

Unk020ab234::~Unk020ab234() {
    s32 v1;

    func_0200cd74((s32) ((struct Unk0200c800 *) this)->mUnk_0c);
    ((struct Unk0200c800 *) this)->mUnk_08 = 0;
    v1 = ((struct Unk0200c800 *) this)->mUnk_04;
    if (v1 != 0) {
        func_020011b4((void *) v1);
        ((struct Unk0200c800 *) this)->mUnk_04 = 0;
    }
    ((struct Unk0200c800 *) this)->mUnk_00 = 0;
}

void func_0200c840(struct Unk020ab234 *a0, s32 a1) {
    func_0200cd78(&a0->mUnk_0c);
    func_0200cd94(&a0->mUnk_0c, a1);
}

void func_0200c864(struct Unk020ab234 *a0) {
    void *v1;

    a0->mUnk_08 = 0;
    v1 = a0->mUnk_04;
    if (v1 != 0) {
        func_020011b4(v1);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_00 = 0;
    func_0200cd90(&a0->mUnk_0c);
    data_020ab224 = 0;
}

struct Unk0200c8b0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0x4];
};

struct Unk0200c8b0Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
};

extern u8 data_020a2568[];
s32 func_0200c988(...);

void func_0200c8b0(struct Unk0200c8b0Z *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk0200c8b0Y sp4;

    func_02073bdc(a1);
    func_0200cd94((struct Unk0200cd78 *) a0->mUnk_0c, a1);
    a0->mUnk_08 = 0;
    v1 = a0->mUnk_04;
    if (v1 != 0) {
        func_020011b4((void *) v1);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_00 = 0;
    v2 = func_02001154();
    func_0200113c(0);
    a0->mUnk_04 = ((s32(*)(...)) func_02094f20)(4, 0x610, 0, func_0200c988, 0);
    func_0200113c(v2);
    a0->mUnk_00 = a0->mUnk_04;
    a0->mUnk_08 = 1;
    sp4.mUnk_04 = 0;
    sp4.mUnk_00 = 3;
    sp4.mUnk_0c = data_020a2568;
    sp4.mUnk_08 = 0x20;
    (*(s32 *) &data_020ab224) = ((s32(*)(...)) func_0200c9e4)(a0, &sp4, 1);
}

s32 func_0200c988(s32 a0) {
    u32 v2;

    u32 v1 = a0;
    v2 = (s32) a0 + 0x600;
    do {
        *(s32 *) ((u8 *) v1) = 0;
        *(s32 *) ((u8 *) v1 + 4) = 0;
        *(s32 *) ((u8 *) v1 + 8) = 0;
        *(s32 *) ((u8 *) v1 + 0xc) = 0;
        *(u16 *) ((u8 *) v1 + 0x10) = 0;
        *(u16 *) ((u8 *) v1 + 0x12) = 0;
        *(s32 *) ((u8 *) v1 + 0x14) = 0;
        v1 += 0x18;
    } while (v1 < v2);
    *(s32 *) ((u8 *) a0 + 0x600) = 0;
    *(s32 *) ((u8 *) a0 + 0x604) = 0;
    ((s32(*)(...)) MI_CpuFill8)((s32) a0 + 0x608, 0, 8);
    return a0;
}

// non-matching: size: 48 bytes larger (0x1fc vs 0x1cc); 71 words differ (first +0x8)
s32 func_0200c9e4(struct Unk020ab234 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    u32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u32 v16;
    s32 v17;

    v1 = 0;
    if (a1 != 0) {
        v2 = *(s32 *) ((u8 *) a0);
        if (v2 != 0) {
            v3 = v1;
            do {
                v5 = v1;
                v6 = v1;
            l16:;
                while (TRUE) {
                    v1 = *(s32 *) ((u8 *) v2 + (v5 << 2) + 0x608);
                    v7 = ~v1;
                    if (v7 != 0) {
                        v1 = v2 + v6 * 0x18;
                        v8 = 1;
                        if (v7 != 0) {
                            while (TRUE) {
                                if ((v7 & 1) != 0) {
                                    v9 = v2 + (v5 << 2);
                                    *(s32 *) ((u8 *) v9 + 0x608) |= v8;
                                    break;
                                }
                                v7 = v7 >> 1;
                                v8 <<= 1;
                                v1 += 0x18;
                                if (v7 != 0) {
                                    continue;
                                }
                                v5++;
                                v6 += 0x20;
                                if (v5 < 2) {
                                    goto l16;
                                }
                                v1 = v3;
                                break;
                            }
                            break;
                        }
                    }
                    v5++;
                    v6 += 0x20;
                    if (v5 < 2) {
                        continue;
                    }
                    v1 = v3;
                    break;
                }
                if (v1 != 0) {
                    break;
                }
                v2 = *(s32 *) ((u8 *) v2 + 0x600);
            } while (v2 != 0);
        }
        if (v1 == 0) {
            v10 = 0;
            v11 = *(s32 *) ((u8 *) a0 + 8);
            v12 = v10;
            do {
                if ((v11 & (1 << v12)) == 0) {
                    v10 = v12 * 0x610 + *(s32 *) ((u8 *) a0 + 4);
                    *(s32 *) ((u8 *) a0 + 8) |= 1 << v12;
                    break;
                }
                v12++;
            } while (v12 < 4);
            if (v10 != 0) {
                *(s32 *) ((u8 *) v10 + 0x600) = *(s32 *) ((u8 *) a0);
                v13 = *(s32 *) ((u8 *) a0);
                if (v13 != 0) {
                    *(s32 *) ((u8 *) v13 + 0x604) = v10;
                }
                *(s32 *) ((u8 *) a0) = v10;
            }
            if (v10 != 0) {
                v14 = 0;
                v15 = v14;
            l78:;
                while (TRUE) {
                    v1 = *(s32 *) ((u8 *) v10 + (v14 << 2) + 0x608);
                    v16 = ~v1;
                    if (v16 != 0) {
                        v1 = v10 + v15 * 0x18;
                        v12 = 1;
                        if (v16 != 0) {
                            while (TRUE) {
                                if ((v16 & 1) != 0) {
                                    v17 = v10 + 0x608;
                                    *(s32 *) ((u8 *) v17 + (v14 << 2)) |= v12;
                                    break;
                                }
                                v16 = v16 >> 1;
                                v12 <<= 1;
                                v1 += 0x18;
                                if (v16 != 0) {
                                    continue;
                                }
                                v14++;
                                v15 += 0x20;
                                if (v14 < 2) {
                                    goto l78;
                                }
                                v1 = 0;
                                break;
                            }
                            break;
                        }
                    }
                    v14++;
                    v15 += 0x20;
                    if (v14 < 2) {
                        continue;
                    }
                    v1 = 0;
                    break;
                }
            }
        }
        if (v1 != 0) {
            ((s32(*)(...)) func_0200c710)(v1, a1);
            if (a2 != 0) {
                ((s32(*)(...)) func_0200cce4)(a0, v1, 0, 0, 0);
            }
        }
    }
    return v1;
}

s32 func_0200cd0c(...);

// non-matching: size: 16 bytes larger (0x144 vs 0x134); 52 words differ (first +0x18)
s32 func_0200cbb0(struct Unk020ab234 *a0, u32 a1) {
    s32 v1;
    u32 v2;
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

    v1 = 0;
    v2 = func_0200cd0c(a0, a1);
    if (a1 != 0) {
        v2 = *(s32 *) ((u8 *) a0);
        if (v2 != 0) {
            v3 = v1;
            do {
                if (a1 >= v2 && a1 < (u32) (v2 + 0x600)) {
                    v4 = (s32) a1 - v2;
                    v5 = v4 / 0x18;
                    v6 = v2 + (v5 >> 5 << 2);
                    v7 = 1;
                    *(s32 *) ((u8 *) v6 + 0x608) &= ~(1 << (v5 & 0x1f));
                } else {
                    v7 = v3;
                }
                if (v7 != 0) {
                    v1 = 1;
                    v8 = 0;
                    while (TRUE) {
                        if (*(s32 *) ((u8 *) v2 + (v8 << 2) + 0x608) != 0) {
                            v9 = 0;
                            break;
                        }
                        v8++;
                        if (v8 < 2) {
                            continue;
                        }
                        v9 = 1;
                        break;
                    }
                    if (v9 != 0 && v2 != 0) {
                        v10 = *(s32 *) ((u8 *) v2 + 0x604);
                        v11 = *(s32 *) ((u8 *) v2 + 0x600);
                        if (v10 != 0) {
                            *(s32 *) ((u8 *) v10 + 0x600) = v11;
                            goto l54;
                        }
                    l54:;
                        if (v11 != 0) {
                            *(s32 *) ((u8 *) v11 + 0x604) = v10;
                            goto l57;
                        }
                    l57:;
                        if (v2 == *(s32 *) ((u8 *) a0)) {
                            *(s32 *) ((u8 *) a0) = v11;
                            goto l61;
                        }
                    l61:;
                        v12 = *(s32 *) ((u8 *) a0 + 4);
                        v13 = 0;
                        while (v12 != v2) {
                            v13++;
                            v12 += 0x610;
                            if (v13 < 4) {
                                continue;
                            }
                            return v1;
                        }
                        *(s32 *) ((u8 *) a0 + 8) &= ~(1 << v13);
                        break;
                    }
                    break;
                }
                v2 = *(s32 *) ((u8 *) v2 + 0x600);
            } while (v2 != 0);
        }
    }
    return v1;
}

void func_0200cce4(struct Unk020ab234 *a0, struct Unkov002_02113460Y *a1, s32 a2, s32 a3, s32 a4) {
    if (a1 == 0) {
        return;
    }
    func_0200c738(a1, (u8 *) &a0->mUnk_0c, a2, a3, a4);
}

struct Unk0200cd0c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ s32 mUnk_14;
};

s32 func_0200cd0c(s32 a0, struct Unk0200cd0c *a1) {
    if (a1) {
        a0 = a1->mUnk_04;
        if (a0 != 0) {
            if (a1->mUnk_14 != 0) {
                data_020a980c(a0);
            }
            a1->mUnk_04 = 0;
            return 0;
        }
    }
    return a0;
}

void func_0200cd48(struct Unk020ab234 *a0) {
    s32 v1;

    v1 = data_020ab224;
    if (v1 == 0) {
        return;
    }
    func_0200cbb0(a0, v1);
    data_020ab224 = 0;
}

void func_0200cd74(s32 a0) {}

void func_0200cd78(struct Unk0200cd78 *a0) {
    a0->mUnk_200 = func_02069b60(0x20);
}

void func_0200cd90(struct Unk0200cd78 *a0) {}

void func_0200cd94(struct Unk0200cd78 *a0, s32 a1) {
    s32 v1;

    v1 = 0;
    if (((s32) a1 & 0x10) != 0) {
        v1 += 0x10000;
    }
    if (((s32) a1 & 0x20) != 0) {
        v1 += 0x4000;
    }
    if (((s32) a1 & 0x40) != 0) {
        v1 += 0x4000;
    }
    NNS_GfdInitLnkPlttVramManager(v1, a0, a0->mUnk_200, 1);
}

void func_0200cdcc(s32 a0) {
    func_02069b44();
}

void func_0200cdd8(struct Unk0200cdd8 *a0) {
    func_020765e4(&a0->mUnk_00, a0->mUnk_14, a0->mUnk_18);
}

void func_0200cdec(struct Unk0200cdd8 *a0) {
    a0->mUnk_1c = func_02076604(&a0->mUnk_00);
    DC_FlushRange(a0->mUnk_00.mUnk_08, a0->mUnk_1c);
}

void func_0200ce0c(struct Unk0200ce0c *a0, s32 a1) {
    MI_SendGXCommand(3, (void *) (a0->mUnk_14 + (a1 << 2)), a0->mUnk_1c - (a1 << 2));
}
