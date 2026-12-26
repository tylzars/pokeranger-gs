#include "main/code_02019218.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02013b3c.h"
#include "main/code_020179ac.h"
#include "main/code_0201ab68.h"
#include "main/code_0204d88c.h"
#include "array_delete.h"
#include "unk_virtuals.h"
#include "main/code_02060010.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_02006ae4.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_02016094.h"
#include "main/code_02018650.h"
#include "code_02094ec4.h"
#include "registers.h"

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

void UnkStruct_02016094::func_02019218(s32 a1, UnkStruct_0200ab40 *a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    struct Unk02019218 *a0 = (struct Unk02019218 *) this;
    s32 v2;
    struct Unk02019218B *v1 __attribute__((aligned(4)));
    u32 v8;
    s32 v3;
    s32 v5;
    UnkStruct_0200ab40 *v6;
    s32 v7;
    s32 v9;

    v1 = &a0->mUnk_27c[a1];
    v2 = a4;
    v3 = a5;
    v5 = a6;
    v6 = v1->mUnk_3d8;
    v7 = a7 << 5;
    v8 = 0;
    do {
        if (v6 == a2) {
            s32 v10 = a7 << 5;
            func_0200abfc((s32) v6);
            func_0200ac0c((s32) v6);
            func_0200b0dc(&v6->mUnk_38, a3);
            func_0200b0dc(&v6->mUnk_54, v2);
            func_0200b0dc(v6, v3);
            func_0200b0dc(&v6->mUnk_1c, v5);
            v9 = func_0200d2e4(&v6->mUnk_00);
            DC_FlushRange((const void *) v9, func_0200d2f8(&v6->mUnk_00));
            func_0200ac1c(v6, a1, 0, v1->mUnk_f18[v8], 0);
            if (a7 > 0) {
                s32 v11 = a7 << 5;
                DC_FlushRange((const void *) func_0200d3f4(&v6->mUnk_1c), v11);
                func_0200aca8(v6, a1, 0, v1->mUnk_f78[v8], v11);
            }
            func_0200abe0(v6);
            func_0200abec((s32) v6);
        }
        v8++;
        v6++;
    } while (v8 < 0x18);
}

struct UnkStruct_0200ab40 *func_02019348(struct Unk0201973c *a0, s32 a1, u32 a2, s32 a3, s32 a4, s32 a5, s32 a6,
                                         s32 a7) {
    struct Unk0201973cB *v1;
    struct UnkStruct_0200ab40 *v2;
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
            func_0200b0dc(&v2->mUnk_38, a3);
            func_0200b0dc(&v2->mUnk_54, a4);
            func_0200b0dc(v2, a5);
            func_0200b0dc(&v2->mUnk_1c, a6);
            v3 = (void *) func_0200d2e4(&v2->mUnk_00);
            DC_FlushRange(v3, func_0200d2f8(&v2->mUnk_00));
            func_0200ac1c(v2, a1, 0, v1->mUnk_f18[a2], 0);
            if (a7 > 0) {
                v4 = a7 << 5;
                DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v4);
                func_0200aca8(v2, a1, 0, v1->mUnk_f78[a2], v4);
            }
        } else {
            func_0200b0dc(&v2->mUnk_38, a3);
            func_0200b0dc(&v2->mUnk_54, a4);
            func_0200b0dc(v2, a5);
            func_0200b0dc(&v2->mUnk_1c, a6);
            a0->mUnk_cc[a2] = a1;
            a0->mUnk_12c[a2] = a7;
            v1->mUnk_f18[a2] = v1->mUnk_3c8;
            v3 = (void *) func_0200d2e4(&v2->mUnk_00);
            DC_FlushRange(v3, func_0200d2f8(&v2->mUnk_00));
            v1->mUnk_3c8 += func_0200ac1c(v2, a0->mUnk_cc[a2], 0, v1->mUnk_3c8, 0);
            v5 = a0->mUnk_12c[a2];
            if (v5 >= 0x100) {
                v1->mUnk_f78[a2] = (v5 & 0xf0) >> 4 << 5;
                v4 = (u32) (v5 << 28) >> 23;
                DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v4);
                func_0200aca8(v2, a0->mUnk_cc[a2], 0, v1->mUnk_f78[a2], v4);
            } else if (v5 >= 0) {
                DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v5 << 5);
                v1->mUnk_f78[a2] = v1->mUnk_3d4;
                v1->mUnk_3d4 += func_0200aca8(v2, a0->mUnk_cc[a2], 0, v1->mUnk_3d4, a0->mUnk_12c[a2] << 5);
            } else {
                v5 = -v5;
                v4 = v5 << 5;
                DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v4);
                v1->mUnk_3d4 -= v5 << 5;
                v1->mUnk_f78[a2] = v1->mUnk_3d4;
                v1->mUnk_3d4 += func_0200aca8(v2, a0->mUnk_cc[a2], 0, v1->mUnk_3d4, v4);
            }
            a0->mUnk_1ec[a2] = 2;
        }
        func_0200abe0(v2);
        func_0200abec((s32) v2);
        return v2;
    }
    v1 = &a0->mUnk_27c[a1];
    v2 = &v1->mUnk_3d8[a2];
    if (v2->mUnk_38.mUnk_14 != 0) {
        return 0;
    }
    if (a0->mUnk_1ec[a2] == 2) {
        func_0200abb8((s32) v2);
        a0->mUnk_18c[a2] = 1;
        a0->mUnk_1ec[a2] = 1;
        func_0200b0dc(&v2->mUnk_38, a3);
        func_0200b0dc(&v2->mUnk_54, a4);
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
    func_0200b0dc(&v2->mUnk_38, a3);
    func_0200b0dc(&v2->mUnk_54, a4);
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
            struct UnkStruct_0200ab40 *v2 = &v1->mUnk_3d8[i];
            s32 v3;
            s32 v4;

            if (func_0201973c_inline(v2->mUnk_00.mUnk_14) && func_0201973c_inline(v2->mUnk_1c.mUnk_14) &&
                func_0201973c_inline(v2->mUnk_38.mUnk_14) && func_0201973c_inline(v2->mUnk_54.mUnk_14)) {
                a0->mUnk_1ec[i] = 2;
                if (a0->mUnk_18c[i] == 1) {
                    DC_FlushRange((void *) func_0200d2e4(&v2->mUnk_00), func_0200d2f8(&v2->mUnk_00));
                    func_0200ac1c(v2, a0->mUnk_cc[i], 0, v1->mUnk_f18[i], 0);
                    v3 = a0->mUnk_12c[i];
                    if (v3 >= 0x100) {
                        v4 = (v3 & 0xf) << 5;
                        DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v4);
                        func_0200aca8(v2, a0->mUnk_cc[i], 0, v1->mUnk_f78[i], v4);
                    } else if (v3 >= 0) {
                        DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v3 << 5);
                        func_0200aca8(v2, a0->mUnk_cc[i], 0, v1->mUnk_f78[i], a0->mUnk_12c[i] << 5);
                    } else {
                        v3 = -v3;
                        DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v3 << 5);
                        func_0200aca8(v2, a0->mUnk_cc[i], 0, v1->mUnk_f78[i], v3 << 5);
                    }
                } else {
                    v1->mUnk_f18[i] = v1->mUnk_3c8;
                    DC_FlushRange((void *) func_0200d2e4(&v2->mUnk_00), func_0200d2f8(&v2->mUnk_00));
                    v1->mUnk_3c8 += func_0200ac1c(v2, a0->mUnk_cc[i], 0, v1->mUnk_3c8, 0);
                    v3 = a0->mUnk_12c[i];
                    if (v3 >= 0x100) {
                        v1->mUnk_f78[i] = ((v3 & 0xf0) >> 4) << 5;
                        v4 = (v3 & 0xf) << 5;
                        DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v4);
                        func_0200aca8(v2, a0->mUnk_cc[i], 0, v1->mUnk_f78[i], v4);
                    } else if (v3 >= 0) {
                        DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v3 << 5);
                        v1->mUnk_f78[i] = v1->mUnk_3d4;
                        v1->mUnk_3d4 += func_0200aca8(v2, a0->mUnk_cc[i], 0, v1->mUnk_3d4, a0->mUnk_12c[i] << 5);
                    } else {
                        v3 = -v3;
                        DC_FlushRange((void *) func_0200d3f4(&v2->mUnk_1c), v3 << 5);
                        v1->mUnk_3d4 -= v3 << 5;
                        v1->mUnk_f78[i] = v1->mUnk_3d4;
                        v1->mUnk_3d4 += func_0200aca8(v2, a0->mUnk_cc[i], 0, v1->mUnk_3d4, v3 << 5);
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
    a0->mUnk_60 = (s32 *) AllocArray(a1 << 2);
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
            FreeArray(v3);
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
    MIi_CpuClearFast(0, a0->mUnk_3c, 0x20);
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

void CMenuComponent::func_v2() {}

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

void CMenuComponent::func_v3() {}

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

void CMenuComponent::func_v4() {}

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

void CMenuComponent::func_v6() {}

struct Unk02019e94 {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
};

void func_02019e94(struct Unk02019f44 *a0, s32 a1) {
    CBinaryFileLoadManage *v1 = data_020aa2d4;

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
    s32 v2;
    struct Unk02019f44B *v3;
    s32 v4;
    s32 v6;
    struct Unk02019f44B *v7;
    s32 v8;
    s32 v9;
    struct Unk02019f44B *v10;
    s32 v11;
    s32 v12;
    struct Unk02019f44B *v13;
    s32 v14;
    s32 v15;
    struct Unk02019f44B *v16;
    s32 v17;

    switch (a0->mUnk_18) {
        case 0:
            v2 = a0->mUnk_14 == 5;
            if (v2 != 0) {
                v3 = a0->mUnk_0c;
                a0->mUnk_1c = v3;
                v4 = v3->mUnk_00;
                a0->mUnk_20 = v4;
                if (v4 == 0x4d444154) {
                    return 1;
                }
                a0->mUnk_1c = (struct Unk02019f44B *) &a0->mUnk_1c->mUnk_04;
                a0->mUnk_24 = a0->mUnk_1c->mUnk_00;
                a0->mUnk_1c = (struct Unk02019f44B *) &a0->mUnk_1c->mUnk_04;
                a0->mUnk_18 = 1;
            }
            return 0;
        case 1:
            v6 = a0->mUnk_1c->mUnk_00;
            a0->mUnk_20 = v6;
            v7 = a0->mUnk_1c;
            v8 = v7->mUnk_04;
            func_0201a0e0(a0, v6, (s32) v7->mUnk_08);
            a0->mUnk_1c = (struct Unk02019f44B *) ((u8 *) a0->mUnk_1c + v8);
            return 0;
        case 2:
            if (func_0201a248(a0) != 0) {
                v9 = a0->mUnk_1c->mUnk_00;
                a0->mUnk_20 = v9;
                v10 = a0->mUnk_1c;
                v11 = v10->mUnk_04;
                func_0201a0e0(a0, v9, (s32) v10->mUnk_08);
                a0->mUnk_1c = (struct Unk02019f44B *) ((u8 *) a0->mUnk_1c + v11);
            }
            return 0;
        case 3:
            v12 = a0->mUnk_1c->mUnk_00;
            a0->mUnk_20 = v12;
            v13 = a0->mUnk_1c;
            v14 = v13->mUnk_04;
            func_0201a0e0(a0, v12, (s32) v13->mUnk_08);
            a0->mUnk_1c = (struct Unk02019f44B *) ((u8 *) a0->mUnk_1c + v14);
            return 0;
        case 4:
            if (func_0201b328((struct Unk0201b328Y *) a0->mUnk_64) != 0) {
                if (a0->mUnk_24 < 4) {
                    a0->mUnk_18 = 5;
                    return 1;
                }
                v15 = a0->mUnk_1c->mUnk_00;
                a0->mUnk_20 = v15;
                v16 = a0->mUnk_1c;
                v17 = v16->mUnk_04;
                func_0201a0e0(a0, v15, (s32) v16->mUnk_08);
                a0->mUnk_1c = (struct Unk02019f44B *) ((u8 *) a0->mUnk_1c + v17);
            }
            return 0;
        default:
            return 1;
    }
}

void func_0201a0e0(struct Unk02019f44 *a0, u32 a1, s32 a2) {
    switch (a1) {
        case 0x5245434e:
            a0->mUnk_18 = 2;
            func_0201a190((struct Unk0201a190Y *) a0, (struct Unk0201a190W *) a2);
            break;
        case 0x504d4f43:
            a0->mUnk_18 = 3;
            func_0201a264((s32) a0, (s32) a2);
            break;
        case 0x5243534e:
            a0->mUnk_18 = 4;
            func_0201a3c8((struct Unk02019bec *) a0, (u16 *) a2);
            break;
        case 0x59504353:
            a0->mUnk_18 = 5;
            func_0201a4d0(a0, (struct Unk0201a4d0 *) a2);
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
        a0->mUnk_3c[i] = (struct Unk0201a190Y *) func_02018650((struct Unk02018650X *) a0->mUnk_38, a0->mUnk_2c, v8, v9,
                                                               v10, v11, v7);
    }
}

#pragma opt_strength_reduction reset
#pragma opt_propagation reset

s32 func_0201a248(struct Unk02019f44 *a0) {
    return func_020188bc(a0->mUnk_38) != 0;
}

// non-matching: size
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
    func_02019ba4((struct Unk02019ba4 *) a0, n);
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
                struct Ent_i *e = (struct Ent_i *) func_0201a5cc((struct Unk0201a574 *) a0, id, 1);
                e->mUnk_04 = 1;
                e->mUnk_b4 = 0;
                e->mUnk_14 = x;
                e->mUnk_18 = y;
                e->mUnk_1c = z;
                e->mUnk_20 = w;
                e->mUnk_24 = x;
                e->mUnk_28 = y;
                func_0201a940((struct Unk0201a940 *) e, ((u16 *) p)[0], ((u16 *) p)[1]);
                s32 b0 = ((u16 *) p)[2];
                s32 b1 = ((u16 *) p)[3];
                p += 8;
                func_0201a990((struct Unk0201a990 *) e, b0, b1);
                break;
            }
            case 2: {
                struct Ent_i *e = (struct Ent_i *) func_0201a5cc((struct Unk0201a574 *) a0, id, 2);
                e->mUnk_04 = 1;
                e->mUnk_14 = x;
                e->mUnk_18 = y;
                e->mUnk_1c = z;
                e->mUnk_20 = w;
                e->mUnk_24 = x;
                e->mUnk_28 = y;
                s32 v = *(u16 *) p;
                func_0201ad8c((struct Unk0201ad8c *) e, v);
                if (v == 0) {
                    ((struct Cnt_i *) a0)->mUnk_30++;
                } else {
                    ((struct Cnt_i *) a0)->mUnk_34++;
                }
                p += 4;
                break;
            }
            case 3: {
                struct Ent_i *e = (struct Ent_i *) func_0201a5cc((struct Unk0201a574 *) a0, id, 3);
                e->mUnk_04 = 1;
                e->mUnk_14 = x;
                e->mUnk_18 = y;
                e->mUnk_1c = z;
                e->mUnk_20 = w;
                e->mUnk_24 = x;
                e->mUnk_28 = y;
                s32 v = *(u16 *) p;
                p += 4;
                func_0201b034((struct Unk0201b034 *) e, v);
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

void func_0201a4d0(struct Unk02019f44 *a0, struct Unk0201a4d0 *a1) {
    struct Unk0201a4d0B *v3 = (struct Unk0201a4d0B *) a1;
    u32 n = *((u32 *) v3)++;
    a0->mUnk_68 = (s32) new Unk0201b440[n];
    for (s32 i = 0; i < n; i++) {
        u16 v5 = v3->mUnk_04;
        u16 v6 = v3->mUnk_06;
        u16 v7 = v3->mUnk_08;
        u16 v8 = v3->mUnk_0a;
        u16 v9 = v3->mUnk_0c;
        u16 v10 = v3->mUnk_0e;
        s32 v11 = v3->mUnk_00;
        v3++;
        func_0201b470((struct Unk0201b470 *) (a0->mUnk_68 + i * 0x14), a0->mUnk_2c, v11, v5, v6, v7, v8, v9, v10);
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
    /* 60 */ struct Unk0201adb4 **mUnk_60;
};

struct Unk0201adb4 *func_0201a694(struct Unk0201a694_2 *a0, s32 a1) {
    struct Unk0201adb4 *v4;
    u32 v3;
    struct Unk0201adb4 **v1;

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

CMenuComponent::CMenuComponent() {
    mUnk_04 = 0;
    mUnk_2c = 0;
    mUnk_30 = 0;
}

CMenuComponent::~CMenuComponent() {}

s32 CMenuComponent::func_v7(struct Unk0201a73cB *a1) {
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

void CMenuComponent::func_v5() {}

#pragma optimization_level 4
