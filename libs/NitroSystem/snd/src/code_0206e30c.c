#include "code_0206e30c.h"
#include "code_02068e10.h"
#include "code_0206df8c.h"
#include "code_0207d6e4.h"
#include "fs_file_seek.h"

// non-matching: regs, sched: 12 words differ (first +0x2c)
s32 func_0206e30c(u32 a0, void *a1, s32 a2, s32 a3) {
    struct Unk0206e30cX *v1;
    s32 v2;
    struct Unk0206e30cY *v3;
    s32 v4;
    s32 v5;
    struct Unk0206e30cZ *v6;
    struct Unk0206e30cZ *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u32 v11;
    s32 v12;

    v1 = (*(struct Unk0206e30cX **) &sCurrent);
    v2 = ((s32) a1);
    v3 = (*(struct Unk0206e30cX **) &sCurrent)->mUnk_84;
    v4 = a3;
    if (a0 >= v3->mUnk_08) {
        return -1;
    }
    v5 = v1->mUnk_90;
    v6 = &v3->mUnk_0c;
    if (v5 == 0) {
        v5 = a2;
    }
    v7 = &v6[a0];
    v8 = 0;
    if (a2 > 0) {
        do {
            v9 = v7->mUnk_04;
            v10 = a2 - v8;
            if (v10 > v5) {
                v10 = v5;
            }
            v11 = v9 - v4;
            if ((u32) v10 > v11) {
                v10 = v11;
            }
            if (v10 != 0) {
                if (FS_SeekFile((FSFile *) v1->mUnk_34, v7->mUnk_00 + v4, 0) == 0) {
                    return -1;
                }
                v12 = func_0207d6e4((FSFile *) (v1->mUnk_34), (void *) v2, v10);
                if (v12 < 0) {
                    return v12;
                }
            } else {
                break;
            }
            v8 += v12;
            v4 += v12;
            v2 += v12;
        } while (v8 < a2);
    }
    return v8;
}

void func_0206e3d4(FSFileID *a0) {
    *a0 = (*(struct Unk0206e30cX **) sCurrent)->mUnk_7c;
}
