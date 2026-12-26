#include "main/code_02013b3c.h"
#include "main/code_02018650.h"
#include "cache_flush_and_invalidate.h"
#include "code_0206bc8c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020179ac.h"

static inline BOOL used02018650(struct UnkStruct_0200ab40 *p) {
    return p->mUnk_38.mUnk_14 == 5;
}
struct UnkStruct_0200ab40 *func_02018650(struct Unk02018650X *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    u32 v16;
    struct UnkStruct_0200ab40 *v15;
    s32 v14;
    struct UnkStruct_0200ab40 *v13;
    struct Unk02018650Y *v11;
    u32 v12;
    s32 v10;
    void *v9;
    s32 v8;
    struct UnkStruct_0200ab40 *v7;
    u32 v6;
    s32 v5;
    struct UnkStruct_0200ab40 *v4;
    u32 v3;
    struct Unk02018650Y *v2;

    if (data_020aa2d4->mUnk_08 == 0) {
        v2 = &a0->mUnk_27c[a1];
        for (v3 = 0; v3 < 8; v3++) {
            v4 = &v2->mUnk_08[v3];
            if (used02018650(v4) && a2 == v4->mUnk_38.mUnk_10) {
                return v4;
            }
        }
        for (v6 = 0; v6 < 8; v6++) {
            v7 = &v2->mUnk_08[v6];
            if (!used02018650(v7)) {
                func_0200b0dc(&v7->mUnk_38, a2);
                func_0200b0dc(&v7->mUnk_54, a3);
                func_0200b0dc(v7, a4);
                func_0200b0dc(&v7->mUnk_1c, a5);
                v9 = (void *) func_0200d2e4(&v7->mUnk_00);
                DC_FlushRange(v9, func_0200d2f8(&v7->mUnk_00));
                v2->mUnk_3c8 = v2->mUnk_3c8 + func_0200ac1c(v7, a1, 0, v2->mUnk_3c8, 0);
                v10 = a6 * 0x20;
                DC_FlushRange((void *) func_0200d3f4(&v7->mUnk_1c), v10);
                v2->mUnk_3d4 = v2->mUnk_3d4 + func_0200aca8(v7, a1, 0, v2->mUnk_3d4, v10);
                func_0200abe0(v7);
                func_0200abec((s32) v7);
                return v7;
            }
        }
    } else {
        v11 = &a0->mUnk_27c[a1];
        for (v12 = 0; v12 < 8; v12++) {
            v13 = &v11->mUnk_08[v12];
            if (used02018650(v13) && a2 == v13->mUnk_38.mUnk_10) {
                return v13;
            }
        }
        v15 = v11->mUnk_08;
        for (v16 = 0; v16 < 8; v16++, v15++) {
            if (v15->mUnk_38.mUnk_14 == 0) {
                func_0200b0dc(&v15->mUnk_38, a2);
                func_0200b0dc(&v15->mUnk_54, a3);
                func_0200b0dc(v15, a4);
                func_0200b0dc(&v15->mUnk_1c, a5);
                a0->mUnk_08[a0->mUnk_04] = v16;
                a0->mUnk_04 = a0->mUnk_04 + 1;
                a0->mUnk_28[v16] = a1;
                a0->mUnk_48[v16] = a6;
                return v15;
            }
        }
    }
    return 0;
}

s32 func_020188bc(struct Unk020188bc *a0) {
    s32 v1;
    struct Unk020188bcB *v2;
    s32 v3;
    struct Unk020188bcB *v4;
    struct UnkStruct_0200ab40 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    void *v10;

    v1 = 0;
    if (a0->mUnk_04 > 0) {
        v2 = &a0->mUnk_27c;
        do {
            v3 = a0->mUnk_08[v1];
            if (v3 >= 0) {
                v4 = &v2[a0->mUnk_28[v3]];
                v5 = &v4->mUnk_08[v3];
                if ((v6 = v5->mUnk_00.mUnk_14 == 5) != 0 && (v7 = v5->mUnk_1c.mUnk_14 == 5) != 0 &&
                    (v8 = v5->mUnk_38.mUnk_14 == 5) != 0 && (v9 = v5->mUnk_54.mUnk_14 == 5) != 0) {
                    v10 = (void *) func_0200d2e4(&v5->mUnk_00);
                    DC_FlushRange(v10, func_0200d2f8(&v5->mUnk_00));
                    v4->mUnk_3c8 = v4->mUnk_3c8 + func_0200ac1c(v5, a0->mUnk_28[v3], 0, v4->mUnk_3c8, 0);
                    DC_FlushRange((void *) func_0200d3f4(&v5->mUnk_1c), a0->mUnk_48[v3] << 5);
                    v4->mUnk_3d4 =
                        v4->mUnk_3d4 + func_0200aca8(v5, a0->mUnk_28[v3], 0, v4->mUnk_3d4, a0->mUnk_48[v3] << 5);
                    func_0200abe0(v5);
                    func_0200abec((s32) v5);
                    a0->mUnk_08[v1] = -1;
                } else {
                    return 0;
                }
            }
            v1++;
        } while (v1 < a0->mUnk_04);
    }
    return 1;
}

void *func_02018a3c(struct Unk02018650X *a0, s32 a1, s32 a2, struct Unk02018a3c *a3, s32 a4) {
    void *v1;
    struct Unk0200baf8B b44;

    v1 = a0->mUnk_27c[a1].mUnk_00;
    func_0200baf8((struct Unk0200baf8 *) (a1 == 0 ? (s32) data_020aa7d4 : (s32) &data_020aa7d4[1]), &b44,
                  NNSi_G2dCalcRequiredOBJ(a3->mUnk_08 >> 3, a3->mUnk_0c >> 3), 0);
    if (v1 != 0) {
        if (a1 == 0) {
            func_02006de4(v1, a2, 0, (b44.mUnk_00 << 3) + 0x7000000, a3->mUnk_08 >> 3, a3->mUnk_0c >> 3, a3->mUnk_00,
                          a3->mUnk_04, (u32) a0->mUnk_27c[a1].mUnk_3cc >> 5, -1, 2, 0xe, a4, 0, 0);
        } else {
            func_02006de4(v1, a2, 1, (b44.mUnk_00 << 3) + 0x7000400, a3->mUnk_08 >> 3, a3->mUnk_0c >> 3, a3->mUnk_00,
                          a3->mUnk_04, (u32) a0->mUnk_27c[a1].mUnk_3cc >> 5, -1, 2, 0xe, a4, 0, 0);
        }
    }
    a0->mUnk_27c[a1].mUnk_3cc += (a3->mUnk_08 >> 3) * (a3->mUnk_0c >> 3) << 5;
    return v1;
}

CBGText *func_02018bdc(struct Unk02018650X *a0, s32 a1, s32 a2, struct Unk02018a3c *a3, s32 a4) {
    CBGText *v2;

    v2 = a0->mUnk_27c[a1].mUnk_04;
    if (v2 != 0) {
        (v2)->func_02006818(a2, a3->mUnk_08 >> 3, a3->mUnk_0c >> 3, a3->mUnk_00 >> 3, a3->mUnk_04 >> 3,
                            (u32) a0->mUnk_27c[a1].mUnk_3d0 >> 5, -1, 2, 0xe, a4, 0);
    }
    if (a0->mUnk_274 == 1) {
        a0->mUnk_27c[a1].mUnk_3d0 += (a3->mUnk_08 >> 3) * (a3->mUnk_0c >> 3) << 5;
    }
    return v2;
}

// non-matching: regs, order
static inline BOOL func_02018cb0_inline(struct UnkStruct_0200ab40 *a) {
    return a->mUnk_38.mUnk_14 == 5;
}

struct UnkStruct_0200ab40 *UnkStruct_02016094::func_02018cb0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    struct Unk02018cb0X *a0 = (struct Unk02018cb0X *) this;
    if (data_020aa2d4->mUnk_08 == 0) {
        struct Unk02018cb0Y *y = &(&a0->mUnk_27c)[a1];
        struct UnkStruct_0200ab40 *z;
        u32 i;

        if (a7 != 0) {
            for (i = 0, z = &y->mUnk_3d8; i < 0x18; i++, z++) {
                if (func_02018cb0_inline(z) && a2 == z->mUnk_38.mUnk_10) {
                    return z;
                }
            }
        }
        for (i = 0, z = &y->mUnk_3d8; i < 0x18; i++, z++) {
            if (!func_02018cb0_inline(z)) {
                func_0200b0dc(&z->mUnk_38, a2);
                func_0200b0dc(&z->mUnk_54, a3);
                func_0200b0dc(z, a4);
                func_0200b0dc(&z->mUnk_1c, a5);
                void *p = (void *) func_0200d2e4((CNCGRFile *) z);
                DC_FlushRange(p, func_0200d2f8((CNCGRFile *) z));
                y->mUnk_f18[i] = y->mUnk_3c8;
                y->mUnk_f78[i] = y->mUnk_3d4;
                y->mUnk_3c8 += func_0200ac1c((struct UnkStruct_0200ab40 *) z, a1, 0, y->mUnk_3c8, 0);
                if (a6 >= 0x100) {
                    u32 n = (a6 & 0xf) * 0x20;
                    DC_FlushRange((void *) func_0200d3f4(&z->mUnk_1c), n);
                    func_0200aca8((struct UnkStruct_0200ab40 *) z, a1, 0, ((a6 & 0xf0) >> 4) * 0x20, n);
                } else if (a6 >= 0) {
                    s32 n = a6 * 0x20;
                    DC_FlushRange((void *) func_0200d3f4(&z->mUnk_1c), n);
                    y->mUnk_3d4 += func_0200aca8((struct UnkStruct_0200ab40 *) z, a1, 0, y->mUnk_3d4, n);
                } else {
                    s32 n = -a6 * 0x20;
                    DC_FlushRange((void *) func_0200d3f4(&z->mUnk_1c), n);
                    y->mUnk_3d4 -= -a6 * 0x20;
                    y->mUnk_3d4 += func_0200aca8((struct UnkStruct_0200ab40 *) z, a1, 0, y->mUnk_3d4, n);
                }
                func_0200abe0(z);
                func_0200abec((s32) z);
                return z;
            }
        }
    } else {
        struct Unk02018cb0Y *y = &(&a0->mUnk_27c)[a1];
        struct UnkStruct_0200ab40 *z;
        u32 i;

        if (a7 != 0) {
            for (i = 0, z = &y->mUnk_3d8; i < 0x18; i++, z++) {
                if (func_02018cb0_inline(z) && a2 == z->mUnk_38.mUnk_10) {
                    return z;
                }
            }
        }
        for (i = 0, z = &y->mUnk_3d8; i < 0x18; i++, z++) {
            if (z->mUnk_38.mUnk_14 == 0) {
                func_0200b0dc(&z->mUnk_38, a2);
                func_0200b0dc(&z->mUnk_54, a3);
                func_0200b0dc(z, a4);
                func_0200b0dc(&z->mUnk_1c, a5);
                a0->mUnk_6c[a0->mUnk_68] = i;
                a0->mUnk_68++;
                a0->mUnk_cc[i] = a1;
                a0->mUnk_12c[i] = a6;
                return z;
            }
        }
    }
    return 0;
}

s32 UnkStruct_02016094::func_02018fc4() {
    struct Unk02018fc4 *a0 = (struct Unk02018fc4 *) this;
    s32 v1;
    struct Unk02018fc4B *v2;
    s32 v3;
    s32 v4;
    struct Unk02018fc4B *v5;
    struct UnkStruct_0200ab40 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    void *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;

    v1 = 0;
    if (a0->mUnk_68 > 0) {
        v2 = &a0->mUnk_27c;
        v3 = -1;
        do {
            v4 = a0->mUnk_6c[v1];
            if (v4 >= 0) {
                v5 = &v2[a0->mUnk_cc[v4]];
                v6 = &v5->mUnk_3d8[v4];
                if ((v7 = v6->mUnk_00.mUnk_14 == 5) != 0 && (v8 = v6->mUnk_1c.mUnk_14 == 5) != 0 &&
                    (v9 = v6->mUnk_38.mUnk_14 == 5) != 0 && (v10 = v6->mUnk_54.mUnk_14 == 5) != 0) {
                    v5->mUnk_f18[v4] = v5->mUnk_3c8;
                    v5->mUnk_f78[v4] = v5->mUnk_3d4;
                    v11 = (void *) func_0200d2e4(&v6->mUnk_00);
                    DC_FlushRange(v11, func_0200d2f8(&v6->mUnk_00));
                    v5->mUnk_3c8 = v5->mUnk_3c8 + func_0200ac1c(v6, a0->mUnk_cc[v4], 0, v5->mUnk_3c8, 0);
                    v12 = a0->mUnk_12c[v4];
                    if (v12 >= 0x100) {
                        v15 = (v12 & 0xf0) >> 4 << 5;
                        v5->mUnk_f78[v4] = v15;
                        v16 = (u32) (v12 << 0x1c) >> 0x17;
                        DC_FlushRange((void *) func_0200d3f4(&v6->mUnk_1c), v16);
                        func_0200aca8(v6, a0->mUnk_cc[v4], 0, v15, v16);
                    } else if (v12 >= 0) {
                        DC_FlushRange((void *) func_0200d3f4(&v6->mUnk_1c), v12 << 5);
                        v5->mUnk_3d4 =
                            v5->mUnk_3d4 + func_0200aca8(v6, a0->mUnk_cc[v4], 0, v5->mUnk_3d4, a0->mUnk_12c[v4] << 5);
                    } else {
                        v13 = -v12;
                        v14 = v13 << 5;
                        DC_FlushRange((void *) func_0200d3f4(&v6->mUnk_1c), v14);
                        v5->mUnk_3d4 = v5->mUnk_3d4 - (v13 << 5);
                        v5->mUnk_3d4 = v5->mUnk_3d4 + func_0200aca8(v6, a0->mUnk_cc[v4], 0, v5->mUnk_3d4, v14);
                    }
                    func_0200abe0(v6);
                    func_0200abec((s32) v6);
                    a0->mUnk_6c[v1] = v3;
                } else {
                    return 0;
                }
            }
            v1++;
        } while (v1 < a0->mUnk_68);
    }
    return 1;
}
