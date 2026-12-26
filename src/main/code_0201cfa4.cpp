#include "main/code_0201cfa4.h"
#include "main/code_0201c000.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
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

s32 UnkStruct_020b4da4::func_0201cfa4() {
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
    v3 = mUnk_8a8;
    if (v3 == 1) {
        v4 = mUnk_8b8 - 1;
        mUnk_8b8 = v4;
        if (v4 == 0) {
            mUnk_8b8 = 0xf;
            mUnk_8a0 = 0;
            mUnk_8a4 = 0x98000;
            mUnk_8a8 = 5;
        } else {
            mUnk_8a0 += 0x14000;
            mUnk_8a4 -= 0x14000;
        }
        mUnk_890 = mUnk_8a0;
        mUnk_894 = 0x40000;
        mUnk_898 = mUnk_8a4;
        mUnk_89c = 0x40000;
        return mUnk_8a8;
    }
    if (v3 == 5) {
        v20 = mUnk_8b8 - 1;
        mUnk_8b8 = v20;
        if (v20 == 0) {
            func_0201cfa4_se(&data_020b617c, mUnk_3d8, 0x24, 0xf5, 0x14f);
            func_0200b874((struct Unk0200b874 *) mUnk_780, 0);
            func_0200b874((struct Unk0200b874 *) mUnk_808, 2);
            mUnk_8a8 = 2;
        }
    } else if (v3 == 2) {
        v8 = mUnk_8b4;
        if (v8 == 0 && (u16) (v1->mUnk_06 & 1) != 0) {
            if (mUnk_3c0 == 1) {
                func_0201cfa4_se(&data_020b617c, mUnk_3d8, 5, 0xe3, 0x16f);
            }
            mUnk_8a8 = 3;
            mUnk_8b0 = 1;
            mUnk_8b8 = 5;
            mUnk_8ac = 0x14;
            func_0200b874((struct Unk0200b874 *) mUnk_780, 1);
        } else if (v8 == 0 && (u16) (v1->mUnk_06 & 2) != 0) {
            if (mUnk_3c0 == 1) {
                func_0201cfa4_se(&data_020b617c, mUnk_3d8, 6, 0xe4, 0x173);
            }
            mUnk_8a8 = 3;
            mUnk_8b0 = 2;
            mUnk_8b8 = 5;
            mUnk_8ac = 0x14;
            func_0200b874((struct Unk0200b874 *) mUnk_808, 3);
        } else if (v2->mUnk_0c != 0) {
            v15 = v2->mUnk_04;
            if (v15 < 0x68 && (u32) (v17 = v2->mUnk_06) >= 0x40 && v17 < 0x80) {
                mUnk_8b4 = 1;
                func_0200b874((struct Unk0200b874 *) mUnk_780, 1);
            } else if (v15 >= 0x98 && v15 < 0x100 && (u32) (v16 = v2->mUnk_06) >= 0x40 && v16 < 0x80) {
                mUnk_8b4 = 2;
                func_0200b874((struct Unk0200b874 *) mUnk_808, 3);
            }
        } else if (v8 != 0) {
            v9 = v2->mUnk_0e;
            if (v9 != 0) {
                if (v8 == 1 && (u32) v2->mUnk_04 < 0x68 && (u32) (v13 = v2->mUnk_06) >= 0x40 && v13 < 0x80) {
                    if (mUnk_3c0 == 1) {
                        func_0201cfa4_se(&data_020b617c, mUnk_3d8, 5, 0xe3, 0x16f);
                    }
                    mUnk_8a8 = 3;
                    mUnk_8b0 = 1;
                    mUnk_8b8 = 5;
                    mUnk_8ac = 0x14;
                    mUnk_8b4 = 0;
                } else if (v8 == 2 && (u32) (v10 = v2->mUnk_04) >= 0x98 && v10 < 0x100 &&
                           (u32) (v11 = v2->mUnk_06) >= 0x40 && v11 < 0x80) {
                    if (mUnk_3c0 == 1) {
                        func_0201cfa4_se(&data_020b617c, mUnk_3d8, 6, 0xe4, 0x173);
                    }
                    mUnk_8a8 = 3;
                    mUnk_8b0 = 2;
                    mUnk_8b8 = 5;
                    mUnk_8ac = 0x14;
                    mUnk_8b4 = 0;
                } else {
                    mUnk_8b4 = 0;
                    func_0200b874((struct Unk0200b874 *) mUnk_780, 0);
                    func_0200b874((struct Unk0200b874 *) mUnk_808, 2);
                }
            }
        }
    } else if (v3 == 3) {
        mUnk_8b8--;
        if (mUnk_8b0 == 1) {
            if (mUnk_8b8 == 0) {
                mUnk_8a4 = 0x100000;
                mUnk_8a8 = 4;
                mUnk_8b8 = 5;
            } else {
                mUnk_8a4 += 0x14000;
            }
            mUnk_898 = mUnk_8a4;
            mUnk_89c = 0x40000;
        } else {
            if (mUnk_8b8 == 0) {
                mUnk_8a0 = -0x68000;
                mUnk_8a8 = 4;
                mUnk_8b8 = 5;
            } else {
                mUnk_8a0 -= 0x14000;
            }
            mUnk_890 = mUnk_8a0;
            mUnk_894 = 0x40000;
        }
    } else if (v3 == 4) {
        if (mUnk_8ac != 0) {
            mUnk_8ac--;
        } else {
            mUnk_8b8--;
            if (mUnk_8b0 == 1) {
                if (mUnk_8b8 == 0) {
                    mUnk_8a0 = -0x68000;
                    mUnk_8a8 = 0;
                    func_0200b874((struct Unk0200b874 *) mUnk_780, 1);
                    func_0200b874((struct Unk0200b874 *) mUnk_808, 3);
                } else {
                    mUnk_8a0 -= 0x14000;
                }
                mUnk_890 = mUnk_8a0;
                mUnk_894 = 0x40000;
            } else {
                if (mUnk_8b8 == 0) {
                    mUnk_8a4 = 0x100000;
                    mUnk_8a8 = 0;
                    func_0200b874((struct Unk0200b874 *) mUnk_780, 1);
                    func_0200b874((struct Unk0200b874 *) mUnk_808, 3);
                } else {
                    mUnk_8a4 += 0x14000;
                }
                mUnk_898 = mUnk_8a4;
                mUnk_89c = 0x40000;
            }
        }
    }
    return mUnk_8a8;
}
