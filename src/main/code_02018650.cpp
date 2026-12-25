#include "main/code_02018650.h"
#include "cache_flush_and_invalidate.h"
#include "code_0206bc8c.h"
#include "main/code_0200191c.h"
#include "main/code_02005e20.h"
#include "main/code_02006ae4.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_020179ac.h"

// non-matching: size: 8 bytes larger (0x274 vs 0x26c); 51 words differ (first +0x24)
struct Unk0200ac1c *func_02018650(struct Unk02018650X *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    u32 v16 __attribute__((aligned(4)));
    struct Unk0200ac1c *v15;
    s32 v14;
    struct Unk0200ac1c *v13;
    struct Unk02018650Y *v11;
    u32 v12;
    s32 v10;
    void *v9;
    s32 v8;
    struct Unk0200ac1c *v7;
    u32 v6;
    s32 v5;
    struct Unk0200ac1c *v4;
    u32 v3;
    struct Unk02018650Y *v2;
    struct Unk02018650Y *v1;

    v1 = a0->mUnk_27c;
    if (data_020aa2d4->mUnk_08 == 0) {
        v2 = &v1[a1];
        v3 = 0;
        v4 = v2->mUnk_08;
        do {
            v5 = v4->mUnk_4c == 5;
            if (v5 != 0 && a2 == v4->mUnk_48) {
                return v4;
            }
            v3++;
            v4++;
        } while (v3 < 8);
        v6 = 0;
        v7 = v2->mUnk_08;
        do {
            v8 = v7->mUnk_4c == 5;
            if (v8 == 0) {
                func_0200b0dc(v7->mUnk_38, a2);
                func_0200b0dc(v7->mUnk_54, a3);
                func_0200b0dc(v7, a4);
                func_0200b0dc(&v7->mUnk_1c, a5);
                v9 = (void *) func_0200d2e4(v7);
                DC_FlushRange(v9, func_0200d2f8(v7));
                v2->mUnk_3c8 = v2->mUnk_3c8 + func_0200ac1c(v7, a1, 0, v2->mUnk_3c8, 0);
                v10 = a6 * 0x20;
                DC_FlushRange((void *) func_0200d3f4(&v7->mUnk_1c), v10);
                v2->mUnk_3d4 = v2->mUnk_3d4 + func_0200aca8(v7, a1, 0, v2->mUnk_3d4, v10);
                func_0200abe0(v7);
                func_0200abec((s32) v7);
                return v7;
            }
            v6++;
            v7++;
        } while (v6 < 8);
    } else {
        v11 = &v1[a1];
        v12 = 0;
        v13 = v11->mUnk_08;
        do {
            v14 = v13->mUnk_4c == 5;
            if (v14 != 0 && a2 == v13->mUnk_48) {
                return v13;
            }
            v12++;
            v13++;
        } while (v12 < 8);
        v15 = v11->mUnk_08;
        v16 = 0;
        while (v15->mUnk_4c != 0) {
            v16++;
            v15++;
            if (v16 < 8) {
                continue;
            }
            return 0;
        }
        func_0200b0dc(v15->mUnk_38, a2);
        func_0200b0dc(v15->mUnk_54, a3);
        func_0200b0dc(v15, a4);
        func_0200b0dc(&v15->mUnk_1c, a5);
        a0->mUnk_08[a0->mUnk_04] = v16;
        a0->mUnk_04 = a0->mUnk_04 + 1;
        a0->mUnk_28[v16] = a1;
        a0->mUnk_48[v16] = a6;
        return v15;
    }
    return 0;
}

s32 func_020188bc(struct Unk020188bc *a0) {
    s32 v1;
    struct Unk020188bcB *v2;
    s32 v3;
    struct Unk020188bcB *v4;
    struct Unk0200ac1c *v5;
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
                if ((v6 = v5->mUnk_14 == 5) != 0 && (v7 = v5->mUnk_1c.mUnk_14 == 5) != 0 &&
                    (v8 = v5->mUnk_4c == 5) != 0 && (v9 = v5->mUnk_68 == 5) != 0) {
                    v10 = (void *) func_0200d2e4(v5);
                    DC_FlushRange(v10, func_0200d2f8(v5));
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
    func_0200baf8((struct Unk0200baf8 *) (a1 == 0 ? (s32) data_020aa7d4 : (s32) data_020aabec), &b44,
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

UnkStruct_020064ac *func_02018bdc(struct Unk02018650X *a0, s32 a1, s32 a2, struct Unk02018a3c *a3, s32 a4) {
    UnkStruct_020064ac *v2;

    v2 = a0->mUnk_27c[a1].mUnk_04;
    if (v2 != 0) {
        func_02006818(v2, a2, a3->mUnk_08 >> 3, a3->mUnk_0c >> 3, a3->mUnk_00 >> 3, a3->mUnk_04 >> 3,
                      (u32) a0->mUnk_27c[a1].mUnk_3d0 >> 5, -1, 2, 0xe, a4, 0);
    }
    if (a0->mUnk_274 == 1) {
        a0->mUnk_27c[a1].mUnk_3d0 += (a3->mUnk_08 >> 3) * (a3->mUnk_0c >> 3) << 5;
    }
    return v2;
}

// non-matching: regs, order: 150 words differ (first +0x10)
struct Unk02018cb0Z *func_02018cb0(struct Unk02018cb0X *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    struct Unk02018cb0Y *v1 __attribute__((aligned(4)));
    struct Unk02018cb0Y *v2;
    u32 v3;
    struct Unk02018cb0Z *v4;
    s32 v5;
    struct Unk02018cb0Z *v6;
    u32 v7;
    struct Unk02018cb0Y *v8;
    u32 v9;
    struct Unk02018cb0Z *v10;
    s32 v11;
    u32 v12;
    struct Unk02018cb0Z *v13;
    s32 v14;
    void *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;

    v1 = &a0->mUnk_27c;
    if (data_020aa2d4->mUnk_08 != 0) {
        v2 = &v1[a1];
        if (a7 != 0) {
            v3 = 0;
            v4 = &v2->mUnk_3d8;
            do {
                v5 = v4->mUnk_4c == 5;
                if (v5 != 0 && a2 == v4->mUnk_48) {
                    return v4;
                }
                v3++;
                v4++;
            } while (v3 < 0x18);
        }
        v6 = &v2->mUnk_3d8;
        v7 = 0;
        while (v6->mUnk_4c != 0) {
            v7++;
            v6++;
            if (v7 < 0x18) {
                continue;
            }
            return 0;
        }
        func_0200b0dc(v6->mUnk_38, a2);
        func_0200b0dc(v6->mUnk_54, a3);
        func_0200b0dc(v6, a4);
        func_0200b0dc(&v6->mUnk_1c, a5);
        a0->mUnk_6c[a0->mUnk_68] = v7;
        a0->mUnk_68 = a0->mUnk_68 + 1;
        a0->mUnk_cc[v7] = a1;
        a0->mUnk_12c[v7] = a6;
        return v6;
    }
    v8 = &v1[a1];
    if (a7 != 0) {
        v9 = 0;
        v10 = &v8->mUnk_3d8;
        do {
            v11 = v10->mUnk_4c == 5;
            if (v11 != 0 && a2 == v10->mUnk_48) {
                return v10;
            }
            v9++;
            v10++;
        } while (v9 < 0x18);
    }
    v12 = 0;
    v13 = &v8->mUnk_3d8;
    while (TRUE) {
        v14 = v13->mUnk_4c == 5;
        if (v14 == 0) {
            break;
        }
        v12++;
        v13++;
        if (v12 < 0x18) {
            continue;
        }
        return 0;
    }
    func_0200b0dc(v13->mUnk_38, a2);
    func_0200b0dc(v13->mUnk_54, a3);
    func_0200b0dc(v13, a4);
    func_0200b0dc(&v13->mUnk_1c, a5);
    v15 = (void *) func_0200d2e4((struct Unk0200ac1c *) v13);
    DC_FlushRange(v15, func_0200d2f8((struct Unk0200ac1c *) v13));
    v8->mUnk_f18[v12] = v8->mUnk_3c8;
    v8->mUnk_f78[v12] = v8->mUnk_3d4;
    v8->mUnk_3c8 = v8->mUnk_3c8 + func_0200ac1c((struct Unk0200ac1c *) v13, a1, 0, v8->mUnk_3c8, 0);
    if (a6 >= 0x100) {
        v19 = (u32) (a6 << 0x1c) >> 0x17;
        DC_FlushRange((void *) func_0200d3f4(&v13->mUnk_1c), v19);
        func_0200aca8((struct Unk0200ac1c *) v13, a1, 0, (a6 & 0xf0) >> 4 * 0x20, v19);
    } else if (a6 >= 0) {
        v16 = a6 * 0x20;
        DC_FlushRange((void *) func_0200d3f4(&v13->mUnk_1c), v16);
        v8->mUnk_3d4 = v8->mUnk_3d4 + func_0200aca8((struct Unk0200ac1c *) v13, a1, 0, v8->mUnk_3d4, v16);
    } else {
        v17 = -a6;
        v18 = v17 * 0x20;
        DC_FlushRange((void *) func_0200d3f4(&v13->mUnk_1c), v18);
        v8->mUnk_3d4 = v8->mUnk_3d4 - (v17 * 0x20);
        v8->mUnk_3d4 = v8->mUnk_3d4 + func_0200aca8((struct Unk0200ac1c *) v13, a1, 0, v8->mUnk_3d4, v18);
    }
    func_0200abe0(v13);
    func_0200abec((s32) v13);
    return v13;
    return 0;
}

s32 func_02018fc4(struct Unk02018fc4 *a0) {
    s32 v1;
    struct Unk02018fc4B *v2;
    s32 v3;
    s32 v4;
    struct Unk02018fc4B *v5;
    struct Unk0200ac1c *v6;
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
                if ((v7 = v6->mUnk_14 == 5) != 0 && (v8 = v6->mUnk_1c.mUnk_14 == 5) != 0 &&
                    (v9 = v6->mUnk_4c == 5) != 0 && (v10 = v6->mUnk_68 == 5) != 0) {
                    v5->mUnk_f18[v4] = v5->mUnk_3c8;
                    v5->mUnk_f78[v4] = v5->mUnk_3d4;
                    v11 = (void *) func_0200d2e4(v6);
                    DC_FlushRange(v11, func_0200d2f8(v6));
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
