#include "ov004/code_02290e18.h"
#include "sound_main_init_and_channel_locks.h"
#include "ov004/code_02297538.h"
#include "ov004/code_022959c0.h"
#include "code_0206c82c.h"
#include "code_0206f00c.h"
#include "code_0206cb98.h"
#include "code_0206ca40.h"
#include "code_0206ca58.h"
#include "ov004/code_02298698.h"
#include "ov004/code_02290f9c.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_02290fa8.h"
#include "ov004/sound_data.h"
#include "code_0206cc18.h"
#include "code_0206cd1c.h"
#include "code_0206cb24.h"
#include "code_0206deb0.h"
#include "ov004/code_0227e120.h"
#include "types.h"
#include "cache_flush_and_invalidate.h"
#include "code_020757a8.h"
#include "ov004/code_0227d1c8.h"

const u8 data_ov004_022afdb3[3][5] = {{0x2, 0x1, 0x3, 0x1, 0x3}, {0x5, 0x1, 0x4, 0x1, 0x5}, {0x7, 0x1, 0x7, 0x1, 0x6}};

const u8 data_ov004_022afda4[3][5] = {{0x1, 0x0, 0x5, 0x0, 0x6}, {0x4, 0x0, 0x2, 0x0, 0x6}, {0x4, 0x0, 0x5, 0x0, 0x3}};

typedef struct Unkov004_02290fa8Z {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
} Unkov004_02290fa8Z;

typedef struct Unkov004_02290fa8Y {
    /* 00 */ s32 mUnk_00[5];
    /* 14 */ s32 mUnk_14;
} Unkov004_02290fa8Y;

typedef struct Unkov004_02290fa8X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov004_02290fa8Y *mUnk_04;
} Unkov004_02290fa8X;

void func_ov004_02290fa8(s32 a0) {
    s32 i;

    (*(Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04 = (Unkov004_02290fa8Y *) func_ov004_022975e8(0x1c, 4);
    for (i = 0; i < 5; i++) {
        (*(Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04->mUnk_00[i] =
            (s32) CreateOamRangeFromNceImage(1, ((u8(*)[5]) data_ov004_022afda4)[a0][i], 1);
        func_ov004_02296364((OamRange *) (*(Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04->mUnk_00[i], -1, 0);
        func_ov004_02296274((OamRange *) (*(Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04->mUnk_00[i], -1, -0x2a,
                            ((Unkov004_02290fa8Z *) &data_ov004_022afdc2)[i].mUnk_02);
        func_ov004_022961f4((OamRange *) (*(Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04->mUnk_00[i], -1, 0,
                            ((u8(*)[5]) data_ov004_022afdb3)[a0][i]);
    }
    (*(Unkov004_02290fa8X *) &gMenuPairScreenMap).mUnk_04->mUnk_14 =
        (s32) func_ov004_022988b4(0, func_ov004_022910a4, NULL, 0x78);
    LoadMenuPairScreenMap(a0);
    StartSoundSeq(0xd);
}

typedef struct Unkov004_022910a4Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 *mUnk_04;
} Unkov004_022910a4Y;

void func_ov004_022910a4(TaskEntry *task, void *arg) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 sp4;
    u8 sp0[4];

    GetOamRangeEntryPosition((OamRange *) *(*(Unkov004_022910a4Y *) &gMenuPairScreenMap).mUnk_04, 0, (s32 *) &sp4,
                             (s32 *) sp0);
    v1 = sp4 + 8;
    sp4 = v1;
    if (v1 < 0x20 || v1 > 0x100) {
        for (v2 = 0; v2 < 5; v2++) {
            func_ov004_02296274((OamRange *) (*(Unkov004_022910a4Y *) &gMenuPairScreenMap).mUnk_04[v2], -1, sp4,
                                ((Unkov004_02290fa8Z *) &data_ov004_022afdc2)[v2].mUnk_02);
        }
        return;
    }
    sp4 = 0x20;
    for (v3 = 0; v3 < 5; v3++) {
        func_ov004_02296274((OamRange *) (*(Unkov004_022910a4Y *) &gMenuPairScreenMap).mUnk_04[v3], -1, sp4,
                            ((Unkov004_02290fa8Z *) &data_ov004_022afdc2)[v3].mUnk_02);
    }
    func_ov004_02298954(task, func_ov004_02291188);
}

const u16 data_ov004_022afdc2[5][2] = {{0x20, 0x21}, {0x50, 0x30}, {0x68, 0x21}, {0x98, 0x30}, {0xb0, 0x21}};

void func_ov004_02291188(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 b0;
    s32 v2;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mPairObjects->mObjects[1], 0, &v1, &b0);
    v1 += 8;
    if (v1 < 0x50 || v1 > 0x100) {
        for (v2 = 1; v2 < 5; v2++) {
            func_ov004_02296274(gMenuPairScreenMap.mPairObjects->mObjects[v2], -1, v1, data_ov004_022afdc2[v2][1]);
        }
        return;
    }
    v1 = 0x50;
    for (v2 = 1; v2 < 5; v2++) {
        func_ov004_02296274(gMenuPairScreenMap.mPairObjects->mObjects[v2], -1, v1, data_ov004_022afdc2[v2][1]);
    }
    func_ov004_02298954(a0, func_ov004_0229126c);
}

void func_ov004_0229126c(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 b0;
    s32 v2;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mPairObjects->mObjects[2], 0, &v1, &b0);
    v1 += 8;
    if (v1 < 0x68 || v1 > 0x100) {
        for (v2 = 2; v2 < 5; v2++) {
            func_ov004_02296274(gMenuPairScreenMap.mPairObjects->mObjects[v2], -1, v1, data_ov004_022afdc2[v2][1]);
        }
        return;
    }
    v1 = 0x68;
    for (v2 = 2; v2 < 5; v2++) {
        func_ov004_02296274(gMenuPairScreenMap.mPairObjects->mObjects[v2], -1, v1, data_ov004_022afdc2[v2][1]);
    }
    func_ov004_02298954(a0, func_ov004_02291350);
}

void func_ov004_02291350(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 b0;
    s32 v2;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mPairObjects->mObjects[3], 0, &v1, &b0);
    v1 += 8;
    if (v1 < 0x98 || v1 > 0x100) {
        for (v2 = 3; v2 < 5; v2++) {
            func_ov004_02296274(gMenuPairScreenMap.mPairObjects->mObjects[v2], -1, v1, data_ov004_022afdc2[v2][1]);
        }
        return;
    }
    v1 = 0x98;
    for (v2 = 3; v2 < 5; v2++) {
        func_ov004_02296274(gMenuPairScreenMap.mPairObjects->mObjects[v2], -1, v1, data_ov004_022afdc2[v2][1]);
    }
    func_ov004_02298954(a0, func_ov004_02291434);
}

// non-matching: sched
void func_ov004_02291434(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 b0;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mPairObjects->mObjects[4], 0, &v1, &b0);
    v1 += 8;
    if (v1 < 0xb0 || v1 > 0x100) {
        func_ov004_02296274(gMenuPairScreenMap.mPairObjects->mObjects[4], -1, v1, 0x21);
        return;
    }
    {
        OamRange *v2 = gMenuPairScreenMap.mPairObjects->mObjects[4];
        v1 = 0xb0;
        func_ov004_02296274(v2, -1, v1, 0x21);
    }
    func_ov004_02298954(a0, func_ov004_022914d4);
}

void func_ov004_022914d4(TaskEntry *a0, void *a1) {
    func_ov004_0229895c(0, a0);
    gMenuPairScreenMap.mPairObjects->mTask = 0;
}

void StartMenuPairObjectsSlideOut(void) {
    gMenuPairScreenMap.mPairObjects->mSlidingOut = 1;
    gMenuPairScreenMap.mPairObjects->mTask = func_ov004_022988b4(0, func_ov004_02291624, NULL, 0x78);
}

void func_ov004_0229153c(s32 a0) {
    s32 v1;

    for (v1 = 0; v1 < 5; v1 += 2) {
        func_ov004_0229644c(1, data_ov004_022afda4[a0][v1],
                            GetOamRangeEntry(gMenuPairScreenMap.mPairObjects->mObjects[v1], 0));
        func_ov004_02296364(gMenuPairScreenMap.mPairObjects->mObjects[v1], -1, 0);
        func_ov004_02296274(gMenuPairScreenMap.mPairObjects->mObjects[v1], -1, data_ov004_022afdc2[v1][0],
                            data_ov004_022afdc2[v1][1]);
        func_ov004_022961f4(gMenuPairScreenMap.mPairObjects->mObjects[v1], -1, 0, data_ov004_022afdb3[a0][v1]);
    }
    LoadMenuPairScreenMap(a0);
}

BOOL IsMenuPairObjectsSliding(void) {
    return gMenuPairScreenMap.mPairObjects->mTask != 0;
}

// non-matching: sched
void func_ov004_02291624(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 b0;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mPairObjects->mObjects[4], 0, &v1, &b0);
    v1 -= 8;
    if (v1 > 0x98) {
        func_ov004_02296274(gMenuPairScreenMap.mPairObjects->mObjects[4], -1, v1, 0x21);
        return;
    }
    {
        OamRange *v2 = gMenuPairScreenMap.mPairObjects->mObjects[4];
        v1 = 0x98;
        func_ov004_02296274(v2, -1, v1, 0x21);
    }
    func_ov004_02298954(a0, func_ov004_022916b8);
}

void func_ov004_022916b8(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 b0;
    s32 v2;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mPairObjects->mObjects[3], 0, &v1, &b0);
    v1 -= 8;
    if (v1 > 0x68) {
        for (v2 = 3; v2 < 5; v2++) {
            func_ov004_02296274(gMenuPairScreenMap.mPairObjects->mObjects[v2], -1, v1, data_ov004_022afdc2[v2][1]);
        }
        return;
    }
    v1 = 0x68;
    for (v2 = 3; v2 < 5; v2++) {
        func_ov004_02296274(gMenuPairScreenMap.mPairObjects->mObjects[v2], -1, v1, data_ov004_022afdc2[v2][1]);
    }
    func_ov004_02298954(a0, func_ov004_02291794);
}

void func_ov004_02291794(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 b0;
    s32 v2;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mPairObjects->mObjects[2], 0, &v1, &b0);
    v1 -= 8;
    if (v1 > 0x50) {
        for (v2 = 2; v2 < 5; v2++) {
            func_ov004_02296274(gMenuPairScreenMap.mPairObjects->mObjects[v2], -1, v1, data_ov004_022afdc2[v2][1]);
        }
        return;
    }
    v1 = 0x50;
    for (v2 = 2; v2 < 5; v2++) {
        func_ov004_02296274(gMenuPairScreenMap.mPairObjects->mObjects[v2], -1, v1, data_ov004_022afdc2[v2][1]);
    }
    func_ov004_02298954(a0, func_ov004_02291870);
}

void func_ov004_02291870(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 b0;
    s32 v2;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mPairObjects->mObjects[1], 0, &v1, &b0);
    v1 -= 8;
    if (v1 > 0x20) {
        for (v2 = 1; v2 < 5; v2++) {
            func_ov004_02296274(gMenuPairScreenMap.mPairObjects->mObjects[v2], -1, v1, data_ov004_022afdc2[v2][1]);
        }
        return;
    }
    v1 = 0x20;
    for (v2 = 1; v2 < 5; v2++) {
        func_ov004_02296274(gMenuPairScreenMap.mPairObjects->mObjects[v2], -1, v1, data_ov004_022afdc2[v2][1]);
    }
    func_ov004_02298954(a0, func_ov004_0229194c);
}

void func_ov004_0229194c(TaskEntry *a0, void *a1) {
    s32 b4;
    s32 b0;
    s32 v1;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mPairObjects->mObjects[0], 0, &b4, &b0);
    b4 -= 8;
    for (v1 = 0; v1 < 5; v1++) {
        func_ov004_02296274(gMenuPairScreenMap.mPairObjects->mObjects[v1], -1, b4, data_ov004_022afdc2[v1][1]);
    }
    if (b4 > 0x1d6) {
        return;
    }
    if (b4 < 0x100) {
        return;
    }
    func_ov004_0229895c(0, a0);
    for (v1 = 0; v1 < 5; v1++) {
        func_ov004_022960bc(gMenuPairScreenMap.mPairObjects->mObjects[v1]);
    }
    FreeExpHeapBlockAndClearPointer((void **) &gMenuPairScreenMap.mPairObjects);
}

BOOL IsMenuPairObjectsNotSlidingOut(void) {
    if (gMenuPairScreenMap.mPairObjects == 0) {
        return 1;
    }
    return gMenuPairScreenMap.mPairObjects->mSlidingOut == 0;
}

struct MenuPairState gMenuPairScreenMap;

TaskEntry *func_ov004_022988b4(u32 a0, TaskCallback a1, void *a2, u32 a3);
void func_ov004_0229895c(u32 a0, TaskEntry *a1);

void DeleteLoadedFile(void *block, ...);
u8 *BuildFilePathWithLanguage(const char *path);
char *gMenuPairScreenMapPaths[5] = {
    "char/jtStep1.nsc.l", "char/jtStep2.nsc.l", "char/jtStep3.nsc.l", "char/jtOption.nsc.l", "char/jtTop.nsc.l",
};
void *LoadFile(const u8 *path, u32 *outSize, s32 alignment);

void LoadMenuPairScreenMap(u32 pathIndex) {
    gMenuPairScreenMap.mScreenMap = LoadFile(BuildFilePathWithLanguage(gMenuPairScreenMapPaths[pathIndex]), NULL, 4);
    func_ov004_022988b4(1, AdvanceUploadMenuPairScreenMap, NULL, 0x78);
}

void AdvanceUploadMenuPairScreenMap(TaskEntry *task, void *arg) {
    DC_FlushRange(gMenuPairScreenMap.mScreenMap, (0x00000600u));
    func_020758c8(gMenuPairScreenMap.mScreenMap, 0, (0x00000600u));
    DeleteLoadedFile(gMenuPairScreenMap.mScreenMap);
    func_ov004_0229895c(1, task);
}
