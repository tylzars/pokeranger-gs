#include "main/code_02019218.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_02015418.h"
#include "main/code_020179ac.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0201ab68.h"
#include "main/code_0204d88c.h"
#include "array_delete.h"
#include "unk_virtuals.h"

struct Unk0200d3f4_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov026_020d29ec *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unk0200ac1c_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0200d2f8 *mUnk_18;
    /* 1c */ struct Unk0200d3f4_2 mUnk_1c;
    /* 38 */ u8 mUnk_38[0x10];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x4];
    /* 54 */ u8 mUnk_54[0x14];
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x4];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02019218B_2 {
    /* 000 */ u8 pad_00[0x3d8];
    /* 3d8 */ struct Unk0200ac1c_2 mUnk_3d8;
    /* 450 */ u8 pad_450[0xac8];
    /* f18 */ s32 mUnk_f18[24];
    /* f78 */ s32 mUnk_f78[63];
};

struct Unk02019218_2 {
    /* 000 */ u8 pad_00[0x27c];
    /* 27c */ struct Unk02019218B_2 mUnk_27c[1];
};

s32 data_020a2ab8[77] = {0xa86, 0xa85, 0xa87, 0xa88, 0xa76, 0xa75, 0xa77, 0xa78, 0xa2e, 0xa2d, 0xa2f, 0xa30, 0xa1e,
                         0xa1d, 0xa1f, 0xa20, 0xa22, 0xa21, 0xa23, 0xa24, 0xace, 0xacd, 0xacf, 0xad0, 0xad6, 0xad5,
                         0xad7, 0xad8, 0xada, 0xad9, 0xadb, 0xadc, 0xafa, 0xaf9, 0xafb, 0xafc, 0xa96, 0xa95, 0xa97,
                         0xa98, 0xb0e, 0xb0d, 0xb0f, 0xb10, 0xae5, 0xae6, 0xae7, 0xae8, 0xa3e, 0xa3d, 0xa3f, 0xa40,
                         0xac2, 0xac1, 0xac3, 0xac4, 0xb16, 0xb15, 0xb17, 0xb18, 0x9fa, 0x9f9, 0x9fb, 0x9fc, 0xa5e,
                         0xa5d, 0xa5f, 0xa60, 0x9ea, 0x9e9, 0x9eb, 0x9ec, 0xafa, 0xaf9, 0xafb, 0xafc, 0x0};
s32 data_020a2bec[89] = {0xb8d, 0xb8e, 0xb8c, 0xb8f, 0xb92, 0xb6f, 0xb70, 0xb6e, 0xc05, 0xc06, 0xc04, 0xc07, 0xc13,
                         0xc11, 0xc12, 0xc10, 0xc16, 0xd54, 0xc35, 0xc36, 0xc34, 0xc37, 0xc3e, 0xc3f, 0xc3d, 0xc40,
                         0xc43, 0xc47, 0xc48, 0xc46, 0xc49, 0xc4c, 0xc50, 0xc51, 0xc4f, 0xc52, 0xc55, 0xc59, 0xc5a,
                         0xc58, 0xc5b, 0xc5e, 0xc62, 0xc63, 0xc61, 0xc64, 0xc67, 0xc6b, 0xc6c, 0xc6a, 0xc6d, 0xc70,
                         0xd49, 0xd4a, 0xd48, 0xd4b, 0xc1d, 0xc1e, 0xc1c, 0xc1f, 0xb75, 0xb76, 0xb74, 0xb7f, 0xb7e,
                         0xb7d, 0xb80, 0xb9f, 0xba0, 0xb9e, 0xba1, 0xba4, 0xd3b, 0xd3a, 0xd39, 0xd3c, 0xbfa, 0xbf9,
                         0xbf8, 0xbfb, 0xbc7, 0xbc6, 0xbc5, 0xbc8, 0xd35, 0xd34, 0xd33, 0xd36, 0};

// non-matching: regs: 10 words differ (first +0x14)
void func_02019218(struct Unk02019218_2 *a0, s32 a1, struct Unk0200ac1c_2 *a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    struct Unk02019218B_2 *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0200ac1c_2 *v6;
    s32 v7;
    u32 v8;
    s32 v9;

    v1 = &a0->mUnk_27c[a1];
    v2 = a4;
    v3 = a5;
    v4 = a3;
    v5 = a6;
    v6 = &v1->mUnk_3d8;
    v7 = a7 << 5;
    v8 = 0;
    do {
        if (v6 == a2) {
            func_0200abfc((s32) v6);
            func_0200ac0c((s32) v6);
            func_0200b0dc(v6->mUnk_38, v4);
            func_0200b0dc(v6->mUnk_54, v2);
            func_0200b0dc(v6, v3);
            func_0200b0dc(&v6->mUnk_1c, v5);
            v9 = func_0200d2e4((struct Unk0200ac1c *) v6);
            DC_FlushRange((const void *) v9, func_0200d2f8((struct Unk0200ac1c *) v6));
            func_0200ac1c((struct Unk0200ac1c *) v6, a1, 0, v1->mUnk_f18[v8], 0);
            if (a7 > 0) {
                DC_FlushRange((const void *) func_0200d3f4((struct Unk0200d3f4 *) &v6->mUnk_1c), v7);
                func_0200aca8((struct Unk0200aca8Z *) v6, a1, 0, v1->mUnk_f78[v8], v7);
            }
            func_0200abe0(v6);
            func_0200abec((s32) v6);
        }
        v8++;
        v6++;
    } while (v8 < 0x18);
}

struct Unk0200ac1c *func_02019348(struct Unk0201973c *a0, s32 a1, u32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    struct Unk0201973cB *v1;
    struct Unk0200ac1c *v2;
    void *v3;
    s32 v4;
    s32 v5;

    if (a2 >= 24) {
        return 0;
    }
    if (data_020aa2d4->mUnk_08 == 0) {
        v1 = &a0->mUnk_27c[a1];
        v2 = &v1->mUnk_3d8[a2];
        if (a0->mUnk_1ec[a2] == 1) {
            func_0200abb8((s32) v2);
            func_0200b0dc(v2->mUnk_38, a3);
            func_0200b0dc(v2->mUnk_54, a4);
            func_0200b0dc(v2, a5);
            func_0200b0dc(&v2->mUnk_1c, a6);
            v3 = (void *) func_0200d2e4(v2);
            DC_FlushRange(v3, func_0200d2f8(v2));
            func_0200ac1c(v2, a1, 0, v1->mUnk_f18[a2], 0);
            if (a7 > 0) {
                v4 = a7 << 5;
                DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v4);
                func_0200aca8((struct Unk0200aca8Z *) v2, a1, 0, v1->mUnk_f78[a2], v4);
            }
        } else {
            func_0200b0dc(v2->mUnk_38, a3);
            func_0200b0dc(v2->mUnk_54, a4);
            func_0200b0dc(v2, a5);
            func_0200b0dc(&v2->mUnk_1c, a6);
            a0->mUnk_cc[a2] = a1;
            a0->mUnk_12c[a2] = a7;
            v1->mUnk_f18[a2] = v1->mUnk_3c8;
            v3 = (void *) func_0200d2e4(v2);
            DC_FlushRange(v3, func_0200d2f8(v2));
            v1->mUnk_3c8 += func_0200ac1c(v2, a0->mUnk_cc[a2], 0, v1->mUnk_3c8, 0);
            v5 = a0->mUnk_12c[a2];
            if (v5 >= 0x100) {
                v1->mUnk_f78[a2] = (v5 & 0xf0) >> 4 << 5;
                v4 = (u32) (v5 << 28) >> 23;
                DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v4);
                func_0200aca8((struct Unk0200aca8Z *) v2, a0->mUnk_cc[a2], 0, v1->mUnk_f78[a2], v4);
            } else if (v5 >= 0) {
                DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v5 << 5);
                v1->mUnk_f78[a2] = v1->mUnk_3d4;
                v1->mUnk_3d4 +=
                    func_0200aca8((struct Unk0200aca8Z *) v2, a0->mUnk_cc[a2], 0, v1->mUnk_3d4, a0->mUnk_12c[a2] << 5);
            } else {
                v5 = -v5;
                v4 = v5 << 5;
                DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v4);
                v1->mUnk_3d4 -= v5 << 5;
                v1->mUnk_f78[a2] = v1->mUnk_3d4;
                v1->mUnk_3d4 += func_0200aca8((struct Unk0200aca8Z *) v2, a0->mUnk_cc[a2], 0, v1->mUnk_3d4, v4);
            }
            a0->mUnk_1ec[a2] = 2;
        }
        func_0200abe0(v2);
        func_0200abec((s32) v2);
        return v2;
    }
    v1 = &a0->mUnk_27c[a1];
    v2 = &v1->mUnk_3d8[a2];
    if (v2->mUnk_4c != 0) {
        return 0;
    }
    if (a0->mUnk_1ec[a2] == 2) {
        func_0200abb8((s32) v2);
        a0->mUnk_18c[a2] = 1;
        a0->mUnk_1ec[a2] = 1;
        func_0200b0dc(v2->mUnk_38, a3);
        func_0200b0dc(v2->mUnk_54, a4);
        func_0200b0dc(v2, a5);
        func_0200b0dc(&v2->mUnk_1c, a6);
        a0->mUnk_6c[a2] = 1;
        a0->mUnk_cc[a2] = a1;
        a0->mUnk_12c[a2] = a7;
        return v2;
    }
    if (a0->mUnk_1ec[a2] != 0) {
        return 0;
    }
    func_0200b0dc(v2->mUnk_38, a3);
    func_0200b0dc(v2->mUnk_54, a4);
    func_0200b0dc(v2, a5);
    func_0200b0dc(&v2->mUnk_1c, a6);
    a0->mUnk_6c[a2] = 1;
    a0->mUnk_cc[a2] = a1;
    a0->mUnk_12c[a2] = a7;
    a0->mUnk_1ec[a2] = 1;
    return v2;
}

static inline BOOL func_0201973c_inline(s32 a) {
    return a == 5;
}

s32 func_0201973c(struct Unk0201973c *a0) {
    s32 i;

    for (i = 0; i < 24; i++) {
        if (a0->mUnk_6c[i] == 1) {
            struct Unk0201973cB *v1 = &(&a0->mUnk_27c[0])[a0->mUnk_cc[i]];
            struct Unk0200ac1c *v2 = &v1->mUnk_3d8[i];
            s32 v3;
            s32 v4;

            if (func_0201973c_inline(v2->mUnk_14) && func_0201973c_inline(v2->mUnk_1c.mUnk_14) &&
                func_0201973c_inline(v2->mUnk_4c) && func_0201973c_inline(v2->mUnk_68)) {
                a0->mUnk_1ec[i] = 2;
                if (a0->mUnk_18c[i] == 1) {
                    DC_FlushRange((void *) func_0200d2e4(v2), func_0200d2f8(v2));
                    func_0200ac1c(v2, a0->mUnk_cc[i], 0, v1->mUnk_f18[i], 0);
                    v3 = a0->mUnk_12c[i];
                    if (v3 >= 0x100) {
                        v4 = (v3 & 0xf) << 5;
                        DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v4);
                        func_0200aca8((struct Unk0200aca8Z *) v2, a0->mUnk_cc[i], 0, v1->mUnk_f78[i], v4);
                    } else if (v3 >= 0) {
                        DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v3 << 5);
                        func_0200aca8((struct Unk0200aca8Z *) v2, a0->mUnk_cc[i], 0, v1->mUnk_f78[i],
                                      a0->mUnk_12c[i] << 5);
                    } else {
                        v3 = -v3;
                        DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v3 << 5);
                        func_0200aca8((struct Unk0200aca8Z *) v2, a0->mUnk_cc[i], 0, v1->mUnk_f78[i], v3 << 5);
                    }
                } else {
                    v1->mUnk_f18[i] = v1->mUnk_3c8;
                    DC_FlushRange((void *) func_0200d2e4(v2), func_0200d2f8(v2));
                    v1->mUnk_3c8 += func_0200ac1c(v2, a0->mUnk_cc[i], 0, v1->mUnk_3c8, 0);
                    v3 = a0->mUnk_12c[i];
                    if (v3 >= 0x100) {
                        v1->mUnk_f78[i] = ((v3 & 0xf0) >> 4) << 5;
                        v4 = (v3 & 0xf) << 5;
                        DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v4);
                        func_0200aca8((struct Unk0200aca8Z *) v2, a0->mUnk_cc[i], 0, v1->mUnk_f78[i], v4);
                    } else if (v3 >= 0) {
                        DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v3 << 5);
                        v1->mUnk_f78[i] = v1->mUnk_3d4;
                        v1->mUnk_3d4 += func_0200aca8((struct Unk0200aca8Z *) v2, a0->mUnk_cc[i], 0, v1->mUnk_3d4,
                                                      a0->mUnk_12c[i] << 5);
                    } else {
                        v3 = -v3;
                        DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v3 << 5);
                        v1->mUnk_3d4 -= v3 << 5;
                        v1->mUnk_f78[i] = v1->mUnk_3d4;
                        v1->mUnk_3d4 +=
                            func_0200aca8((struct Unk0200aca8Z *) v2, a0->mUnk_cc[i], 0, v1->mUnk_3d4, v3 << 5);
                    }
                }
                func_0200abe0(v2);
                func_0200abec((s32) v2);
                a0->mUnk_6c[i] = -1;
                a0->mUnk_18c[i] = -1;
            } else {
                return 0;
            }
        }
    }
    return 1;
}

s32 func_02019abc(s32 a0) {
    s32 v1;

    v1 = 0;
    if (data_020a2ab8[77] == 0) {
        return a0;
    }
    do {
        if (a0 == data_020a2bec[v1]) {
            return v1 + 0x1000233;
        }
        v1++;
    } while (data_020a2bec[v1] != 0);
    return a0;
}

s32 func_02019b08(s32 a0) {
    s32 v1;

    for (v1 = 0; data_020a2ab8[v1] != 0; v1++) {
        if (a0 == data_020a2ab8[v1]) {
            return v1 + 0x10001e7;
        }
    }
    return a0;
}

Unk02019b54Z::Unk02019b54Z() {
    mUnk_5c = 0;
    mUnk_60 = 0;
    mUnk_38 = 0;
    mUnk_64 = 0;
    mUnk_68 = 0;
    mUnk_30 = 0;
    mUnk_34 = 0;
}

Unk02019b54Z::~Unk02019b54Z() {
    func_02019c38((struct Unk02019c38 *) this);
}

void func_02019ba4(struct Unk02019ba4 *a0, u32 a1) {
    u32 v1;

    if (a1 == 0) {
        return;
    }
    a0->mUnk_60 = (s32 *) func_02001180(a1 << 2);
    for (v1 = 0; v1 < a1; v1++) {
        a0->mUnk_60[v1] = 0;
    }
    a0->mUnk_5c = a1;
}

void func_02019bec(struct Unk02019bec *a0) {
    void *v1;

    v1 = a0->mUnk_64;
    if (v1 != 0) {
        delete (UnkStruct_0201b0f0 *) v1;
        a0->mUnk_64 = 0;
    }
    a0->mUnk_64 = new UnkStruct_0201b0f0;
}

struct Unk02019c38 {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ u8 mUnk_3c[0x20];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38D ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
};

struct Unk02019c38D {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
};

void func_02019c38(struct Unk02019c38 *a0) {
    u32 v1;
    struct Unk02019c38D **v2;
    struct Unk02019c38D ***v3;
    s32 v4;
    s32 v5;

    if (a0->mUnk_60) {
        for (v1 = 0; v1 < a0->mUnk_5c; v1++) {
            v2 = a0->mUnk_60[v1];
            if (v2) {
                if (v2) {
                    (*v2)->mUnk_04(v2);
                }
                a0->mUnk_60[v1] = 0;
            }
        }
        v3 = a0->mUnk_60;
        if (v3) {
            func_020011b4(v3);
            a0->mUnk_60 = 0;
        }
    }
    a0->mUnk_5c = 0;
    v4 = a0->mUnk_64;
    if (v4 != 0) {
        delete (UnkStruct_0201b0f0 *) v4;
        a0->mUnk_64 = 0;
    }
    v5 = a0->mUnk_68;
    if (v5 != 0) {
        delete[] (Unk0201b440 *) v5;
        a0->mUnk_68 = 0;
    }
    ((s32(*)(...)) MIi_CpuClearFast)(0, a0->mUnk_3c, 0x20);
}

struct Unk02019d1c_2 {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019d1cD ***mUnk_60;
};

struct Unk02019d1cD {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

void func_02019d1c(struct Unk02019d1c_2 *a0, s32 a1) {
    u32 v1;
    struct Unk02019d1cD **v2;

    if (!a0->mUnk_60) {
        return;
    }
    v1 = 0;
    for (; v1 < a0->mUnk_5c; v1++) {
        v2 = a0->mUnk_60[v1];
        if (v2) {
            ((UnkVirtuals *) v2)->func_v2(a1);
        }
    }
}

void UnkStruct_0201a700::func_v2() {}

struct Unk02019d7c_2 {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019d7cD ***mUnk_60;
};

struct Unk02019d7cD {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_02019d7c(struct Unk02019d7c_2 *a0) {
    u32 v1;
    struct Unk02019d7cD **v2;

    if (!a0->mUnk_60) {
        return;
    }
    v1 = 0;
    for (; v1 < a0->mUnk_5c; v1++) {
        v2 = a0->mUnk_60[v1];
        if (v2) {
            ((UnkVirtuals *) v2)->func_v3();
        }
    }
}

void UnkStruct_0201a700::func_v3() {}

void func_02019dd4(struct Unk02019dd4 *a0) {
    s32 v1;
    s32 v2;
    struct Unk02019dd4C *v3;

    if (!a0->mUnk_60) {
        return;
    }
    for (v1 = 0; v1 < 3; v1++) {
        for (v2 = a0->mUnk_5c - 1; v2 >= 0; v2--) {
            v3 = a0->mUnk_60[v2];
            if (v3 && v1 == v3->mUnk_10) {
                v3->mUnk_00->mUnk_10(v3);
            }
        }
    }
}

void UnkStruct_0201a700::func_v4() {}

struct Unk02019e3c_2 {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019e3cD ***mUnk_60;
};

struct Unk02019e3cD {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

void func_02019e3c(struct Unk02019e3c_2 *a0) {
    u32 v1;
    struct Unk02019e3cD **v2;

    if (!a0->mUnk_60) {
        return;
    }
    v1 = 0;
    for (; v1 < a0->mUnk_5c; v1++) {
        v2 = a0->mUnk_60[v1];
        if (v2) {
            ((UnkVirtuals *) v2)->func_v6();
        }
    }
}

void UnkStruct_0201a700::func_v6() {}
