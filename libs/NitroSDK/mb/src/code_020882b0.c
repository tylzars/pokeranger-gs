#include "types.h"
#include "code_0207c77c.h"
#include "code_0207d19c.h"
#include "code_0207d490.h"
#include "code_0207d6e4.h"
#include "code_0207d4d8.h"
#include "code_020882b0.h"

struct Unk020882b0 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk020882b0B *mUnk_10;
    /* 14 */ struct Unk020882b0C *mUnk_14;
};

struct Unk0207cc78 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0207cc78 *mUnk_04;
    /* 08 */ struct Unk0207cc78 *mUnk_08;
    /* 0c */ u8 pad_0c[0x10];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020882b0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020882b0C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ u8 mUnk_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

void MBi_ReloadCache(struct Unk020882b0 *a0) {
    struct Unk020882b0C *v1;
    struct Unk020882b0B *v2;
    struct Unk0207cc78 *v3;
    void *v4;
    s32 v5;
    u8 sp4[72];

    v1 = a0->mUnk_14;
    v2 = a0->mUnk_10;
    v3 = (struct Unk0207cc78 *) FS_FindArchive((const u8 *) v1->mUnk_10, v1->mUnk_14);
    v4 = sp4;
    if (!v3) {
        v3 = v1->mUnk_18;
    }
    FS_InitFile(v4);
    v5 = v2->mUnk_00;
    if (FS_OpenFileDirect((FSFile *) sp4, (FSArchive *) v3, v5, v5 + v2->mUnk_04, -1) != 0) {
        if (v2->mUnk_04 == FS_ReadFile((FSFile *) sp4, (void *) v2->mUnk_08, v2->mUnk_04)) {
            v2->mUnk_0c = 2;
        }
        FS_CloseFile((FSFile *) sp4);
    }
    if (v2->mUnk_0c == 2) {
        return;
    }
    v2->mUnk_00 = 0;
    v2->mUnk_0c = 2;
}
