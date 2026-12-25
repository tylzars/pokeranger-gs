#include "main/code_0201cfa4.h"
#include "main/code_0201c000.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02016094.h"
#include "main/code_020218b4.h"
#include "main/code_0200148c.h"

static inline void func_0201cfa4_se(UnkStruct_020b617c *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    UnkStruct_020b617c *p = a0;

    switch (a1) {
        case 0:
            p->func_0202208c(a2);
            break;
        case 1:
            p->func_0202208c(a3);
            break;
        case 2:
            p->func_0202208c(a4);
            break;
    }
}

// non-matching: size: 12 bytes larger (0x614 vs 0x608)
s32 func_0201cfa4(UnkStruct_020b4da4 *a0) {
    UnkStruct_020aa0f4 *v1;
    struct Unk02001d9c *v2;
    s32 v3;
    s32 v4;
    s32 v8;
    s32 v9;
    u32 v10;
    u32 v11;
    u32 v13;
    u32 v15;
    u32 v16;
    u32 v17;
    s32 v20;

    v1 = data_020aa0f4.func_0200148c();
    v2 = data_020aa19c.func_02001d9c();
    v3 = a0->mUnk_8a8;
    if (v3 == 1) {
        v4 = a0->mUnk_8b8 - 1;
        a0->mUnk_8b8 = v4;
        if (v4 == 0) {
            a0->mUnk_8b8 = 0xf;
            a0->mUnk_8a0 = 0;
            a0->mUnk_8a4 = 0x98000;
            a0->mUnk_8a8 = 5;
        } else {
            a0->mUnk_8a0 += 0x14000;
            a0->mUnk_8a4 -= 0x14000;
        }
        a0->mUnk_890 = a0->mUnk_8a0;
        a0->mUnk_894 = 0x40000;
        a0->mUnk_898 = a0->mUnk_8a4;
        a0->mUnk_89c = 0x40000;
        return a0->mUnk_8a8;
    }
    if (v3 == 5) {
        v20 = a0->mUnk_8b8 - 1;
        a0->mUnk_8b8 = v20;
        if (v20 == 0) {
            func_0201cfa4_se(&data_020b617c, a0->mUnk_3d8, 0x24, 0xf5, 0x14f);
            func_0200b874((struct Unk0200b874 *) a0->mUnk_780, 0);
            func_0200b874((struct Unk0200b874 *) a0->mUnk_808, 2);
            a0->mUnk_8a8 = 2;
        }
    } else if (v3 == 2) {
        v8 = a0->mUnk_8b4;
        if (v8 == 0 && (u16) (v1->mUnk_06 & 1) != 0) {
            if (a0->mUnk_3c0 == 1) {
                func_0201cfa4_se(&data_020b617c, a0->mUnk_3d8, 5, 0xe3, 0x16f);
            }
            a0->mUnk_8a8 = 3;
            a0->mUnk_8b0 = 1;
            a0->mUnk_8b8 = 5;
            a0->mUnk_8ac = 0x14;
            func_0200b874((struct Unk0200b874 *) a0->mUnk_780, 1);
        } else if (v8 == 0 && (u16) (v1->mUnk_06 & 2) != 0) {
            if (a0->mUnk_3c0 == 1) {
                func_0201cfa4_se(&data_020b617c, a0->mUnk_3d8, 6, 0xe4, 0x173);
            }
            a0->mUnk_8a8 = 3;
            a0->mUnk_8b0 = 2;
            a0->mUnk_8b8 = 5;
            a0->mUnk_8ac = 0x14;
            func_0200b874((struct Unk0200b874 *) a0->mUnk_808, 3);
        } else if (v2->mUnk_0c != 0) {
            v15 = v2->mUnk_04;
            if (v15 < 0x68 && (u32) (v17 = v2->mUnk_06) >= 0x40 && v17 < 0x80) {
                a0->mUnk_8b4 = 1;
                func_0200b874((struct Unk0200b874 *) a0->mUnk_780, 1);
            } else if (v15 >= 0x98 && v15 < 0x100 && (u32) (v16 = v2->mUnk_06) >= 0x40 && v16 < 0x80) {
                a0->mUnk_8b4 = 2;
                func_0200b874((struct Unk0200b874 *) a0->mUnk_808, 3);
            }
        } else if (v8 != 0) {
            v9 = v2->mUnk_0e;
            if (v9 != 0) {
                if (v8 == 1 && (u32) v2->mUnk_04 < 0x68 && (u32) (v13 = v2->mUnk_06) >= 0x40 && v13 < 0x80) {
                    if (a0->mUnk_3c0 == 1) {
                        func_0201cfa4_se(&data_020b617c, a0->mUnk_3d8, 5, 0xe3, 0x16f);
                    }
                    a0->mUnk_8a8 = 3;
                    a0->mUnk_8b0 = 1;
                    a0->mUnk_8b8 = 5;
                    a0->mUnk_8ac = 0x14;
                    a0->mUnk_8b4 = 0;
                } else if (v8 == 2 && (u32) (v10 = v2->mUnk_04) >= 0x98 && v10 < 0x100 &&
                           (u32) (v11 = v2->mUnk_06) >= 0x40 && v11 < 0x80) {
                    if (a0->mUnk_3c0 == 1) {
                        func_0201cfa4_se(&data_020b617c, a0->mUnk_3d8, 6, 0xe4, 0x173);
                    }
                    a0->mUnk_8a8 = 3;
                    a0->mUnk_8b0 = 2;
                    a0->mUnk_8b8 = 5;
                    a0->mUnk_8ac = 0x14;
                    a0->mUnk_8b4 = 0;
                } else {
                    a0->mUnk_8b4 = 0;
                    func_0200b874((struct Unk0200b874 *) a0->mUnk_780, 0);
                    func_0200b874((struct Unk0200b874 *) a0->mUnk_808, 2);
                }
            }
        }
    } else if (v3 == 3) {
        a0->mUnk_8b8--;
        if (a0->mUnk_8b0 == 1) {
            if (a0->mUnk_8b8 != 0) {
                a0->mUnk_8a4 += 0x14000;
            } else {
                a0->mUnk_8a4 = 0x100000;
                a0->mUnk_8a8 = 4;
                a0->mUnk_8b8 = 5;
            }
            a0->mUnk_898 = a0->mUnk_8a4;
            a0->mUnk_89c = 0x40000;
        } else {
            if (a0->mUnk_8b8 != 0) {
                a0->mUnk_8a0 -= 0x14000;
            } else {
                a0->mUnk_8a0 = -0x68000;
                a0->mUnk_8a8 = 4;
                a0->mUnk_8b8 = 5;
            }
            a0->mUnk_890 = a0->mUnk_8a0;
            a0->mUnk_894 = 0x40000;
        }
    } else if (v3 == 4) {
        if (a0->mUnk_8ac != 0) {
            a0->mUnk_8ac--;
        } else {
            a0->mUnk_8b8--;
            if (a0->mUnk_8b0 == 1) {
                if (a0->mUnk_8b8 != 0) {
                    a0->mUnk_8a0 -= 0x14000;
                } else {
                    a0->mUnk_8a8 = 0;
                    a0->mUnk_8a0 = -0x68000;
                    func_0200b874((struct Unk0200b874 *) a0->mUnk_780, 1);
                    func_0200b874((struct Unk0200b874 *) a0->mUnk_808, 3);
                }
                a0->mUnk_890 = a0->mUnk_8a0;
                a0->mUnk_894 = 0x40000;
            } else {
                if (a0->mUnk_8b8 != 0) {
                    a0->mUnk_8a4 += 0x14000;
                } else {
                    a0->mUnk_8a4 = 0x100000;
                    a0->mUnk_8a8 = 0;
                    func_0200b874((struct Unk0200b874 *) a0->mUnk_780, 1);
                    func_0200b874((struct Unk0200b874 *) a0->mUnk_808, 3);
                }
                a0->mUnk_898 = a0->mUnk_8a4;
                a0->mUnk_89c = 0x40000;
            }
        }
    }
    return a0->mUnk_8a8;
}
