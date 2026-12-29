#include "ov004/menu_pair_objects.h"
#include "ov004/sound_data.h"
#include "ov004/tasks.h"
#include "ov004/exp_heap.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/nce_oam.h"
#include "cache_flush_and_invalidate.h"
#include "background_screen_and_character_loading.h"
#include "ov004/sound_seqs.h"

void CreateMenuPairObjects(s32 row) {
    s32 i;

    gMenuPairState.mPairObjects =
        (struct MenuPairObjects *) AllocZeroedExpHeapBlock(sizeof(*gMenuPairState.mPairObjects), 4);
    for (i = 0; i < 5; i++) {
        gMenuPairState.mPairObjects->mObjects[i] = CreateOamRangeFromNceImage(1, gMenuPairObjectImageIds[row][i], 1);
        SetOamRangePriority(gMenuPairState.mPairObjects->mObjects[i], OAM_RANGE_ALL_ENTRIES, 0);
        SetOamRangePosition(gMenuPairState.mPairObjects->mObjects[i], OAM_RANGE_ALL_ENTRIES, -0x2a,
                            gMenuPairObjectPositions[i][1]);
        SetOamRangeMode(gMenuPairState.mPairObjects->mObjects[i], OAM_RANGE_ALL_ENTRIES, 0,
                        gMenuPairObjectPaletteIds[row][i]);
    }
    gMenuPairState.mPairObjects->mTask = AddTask(TASK_LIST_MAIN, AdvanceMenuPairObjectSlideIn0, NULL, 0x78);
    LoadMenuPairScreenMap(row);
    StartSoundSeq(SOUND_SEQ_MENU_SLIDE_IN);
}

void AdvanceMenuPairObjectSlideIn0(TaskEntry *taskEntry, void *arg) {
    s32 x;
    s32 y;
    s32 i;

    GetOamRangeEntryPosition(gMenuPairState.mPairObjects->mObjects[0], 0, &x, &y);
    x += 8;
    if (x < 0x20 || x > 0x100) {
        for (i = 0; i < 5; i++) {
            SetOamRangePosition(gMenuPairState.mPairObjects->mObjects[i], OAM_RANGE_ALL_ENTRIES, x,
                                gMenuPairObjectPositions[i][1]);
        }
        return;
    }
    x = 0x20;
    for (i = 0; i < 5; i++) {
        SetOamRangePosition(gMenuPairState.mPairObjects->mObjects[i], OAM_RANGE_ALL_ENTRIES, x,
                            gMenuPairObjectPositions[i][1]);
    }
    SetTaskCallback(taskEntry, AdvanceMenuPairObjectSlideIn1);
}

const u8 gMenuPairObjectImageIds[3][5] = {
    {0x1, 0x0, 0x5, 0x0, 0x6}, {0x4, 0x0, 0x2, 0x0, 0x6}, {0x4, 0x0, 0x5, 0x0, 0x3}};
const u8 gMenuPairObjectPaletteIds[3][5] = {
    {0x2, 0x1, 0x3, 0x1, 0x3}, {0x5, 0x1, 0x4, 0x1, 0x5}, {0x7, 0x1, 0x7, 0x1, 0x6}};
const u16 gMenuPairObjectPositions[5][2] = {{0x20, 0x21}, {0x50, 0x30}, {0x68, 0x21}, {0x98, 0x30}, {0xb0, 0x21}};

void AdvanceMenuPairObjectSlideIn1(TaskEntry *taskEntry, void *arg) {
    s32 xPos;
    s32 yPos;
    s32 objectIndex;

    GetOamRangeEntryPosition(gMenuPairState.mPairObjects->mObjects[1], 0, &xPos, &yPos);
    xPos += 8;
    if (xPos < 0x50 || xPos > 0x100) {
        for (objectIndex = 1; objectIndex < 5; objectIndex++) {
            SetOamRangePosition(gMenuPairState.mPairObjects->mObjects[objectIndex], OAM_RANGE_ALL_ENTRIES, xPos,
                                gMenuPairObjectPositions[objectIndex][1]);
        }
        return;
    }
    xPos = 0x50;
    for (objectIndex = 1; objectIndex < 5; objectIndex++) {
        SetOamRangePosition(gMenuPairState.mPairObjects->mObjects[objectIndex], OAM_RANGE_ALL_ENTRIES, xPos,
                            gMenuPairObjectPositions[objectIndex][1]);
    }
    SetTaskCallback(taskEntry, AdvanceMenuPairObjectSlideIn2);
}

void AdvanceMenuPairObjectSlideIn2(TaskEntry *taskEntry, void *arg) {
    s32 xPos;
    s32 yPos;
    s32 objectIndex;

    GetOamRangeEntryPosition(gMenuPairState.mPairObjects->mObjects[2], 0, &xPos, &yPos);
    xPos += 8;
    if (xPos < 0x68 || xPos > 0x100) {
        for (objectIndex = 2; objectIndex < 5; objectIndex++) {
            SetOamRangePosition(gMenuPairState.mPairObjects->mObjects[objectIndex], OAM_RANGE_ALL_ENTRIES, xPos,
                                gMenuPairObjectPositions[objectIndex][1]);
        }
        return;
    }
    xPos = 0x68;
    for (objectIndex = 2; objectIndex < 5; objectIndex++) {
        SetOamRangePosition(gMenuPairState.mPairObjects->mObjects[objectIndex], OAM_RANGE_ALL_ENTRIES, xPos,
                            gMenuPairObjectPositions[objectIndex][1]);
    }
    SetTaskCallback(taskEntry, AdvanceMenuPairObjectSlideIn3);
}

void AdvanceMenuPairObjectSlideIn3(TaskEntry *taskEntry, void *arg) {
    s32 xPos;
    s32 yPos;
    s32 objectIndex;

    GetOamRangeEntryPosition(gMenuPairState.mPairObjects->mObjects[3], 0, &xPos, &yPos);
    xPos += 8;
    if (xPos < 0x98 || xPos > 0x100) {
        for (objectIndex = 3; objectIndex < 5; objectIndex++) {
            SetOamRangePosition(gMenuPairState.mPairObjects->mObjects[objectIndex], OAM_RANGE_ALL_ENTRIES, xPos,
                                gMenuPairObjectPositions[objectIndex][1]);
        }
        return;
    }
    xPos = 0x98;
    for (objectIndex = 3; objectIndex < 5; objectIndex++) {
        SetOamRangePosition(gMenuPairState.mPairObjects->mObjects[objectIndex], OAM_RANGE_ALL_ENTRIES, xPos,
                            gMenuPairObjectPositions[objectIndex][1]);
    }
    SetTaskCallback(taskEntry, AdvanceMenuPairObjectSlideIn4);
}

#pragma opt_propagation off
void AdvanceMenuPairObjectSlideIn4(TaskEntry *taskEntry, void *arg) {
    s32 xPos;
    s32 yPos;
    struct MenuPairState *state = &gMenuPairState;

    GetOamRangeEntryPosition(state->mPairObjects->mObjects[4], 0, &xPos, &yPos);
    xPos += 8;
    if (xPos < 0xb0 || xPos > 0x100) {
        state = &gMenuPairState;
        SetOamRangePosition(state->mPairObjects->mObjects[4], OAM_RANGE_ALL_ENTRIES, xPos, 0x21);
        return;
    }
    state = &gMenuPairState;
    xPos = 0xb0;
    SetOamRangePosition(state->mPairObjects->mObjects[4], OAM_RANGE_ALL_ENTRIES, xPos, 0x21);
    SetTaskCallback(taskEntry, AdvanceMenuPairObjectsSlideInEnd);
}
#pragma opt_propagation reset

void AdvanceMenuPairObjectsSlideInEnd(TaskEntry *task, void *arg) {
    RequestTaskRemoval(TASK_LIST_MAIN, task);
    gMenuPairState.mPairObjects->mTask = NULL;
}

void StartMenuPairObjectsSlideOut(void) {
    gMenuPairState.mPairObjects->mSlidingOut = TRUE;
    gMenuPairState.mPairObjects->mTask = AddTask(TASK_LIST_MAIN, AdvanceMenuPairObjectSlideOut4, NULL, 0x78);
}

void ChangeMenuPairObjectImages(s32 row) {
    s32 objectIndex;

    for (objectIndex = 0; objectIndex < 5; objectIndex += 2) {
        CopyNceImageToOamEntries(1, gMenuPairObjectImageIds[row][objectIndex],
                                 GetOamRangeEntry(gMenuPairState.mPairObjects->mObjects[objectIndex], 0));
        SetOamRangePriority(gMenuPairState.mPairObjects->mObjects[objectIndex], OAM_RANGE_ALL_ENTRIES, 0);
        SetOamRangePosition(gMenuPairState.mPairObjects->mObjects[objectIndex], OAM_RANGE_ALL_ENTRIES,
                            gMenuPairObjectPositions[objectIndex][0], gMenuPairObjectPositions[objectIndex][1]);
        SetOamRangeMode(gMenuPairState.mPairObjects->mObjects[objectIndex], OAM_RANGE_ALL_ENTRIES, 0,
                        gMenuPairObjectPaletteIds[row][objectIndex]);
    }
    LoadMenuPairScreenMap(row);
}

BOOL IsMenuPairObjectsSliding(void) {
    return gMenuPairState.mPairObjects->mTask != NULL;
}

#pragma opt_propagation off
void AdvanceMenuPairObjectSlideOut4(TaskEntry *taskEntry, void *arg) {
    s32 xPos;
    s32 yPos;
    struct MenuPairState *state = &gMenuPairState;

    GetOamRangeEntryPosition(state->mPairObjects->mObjects[4], 0, &xPos, &yPos);
    xPos -= 8;
    if (xPos > 0x98) {
        state = &gMenuPairState;
        SetOamRangePosition(state->mPairObjects->mObjects[4], OAM_RANGE_ALL_ENTRIES, xPos, 0x21);
        return;
    }
    state = &gMenuPairState;
    xPos = 0x98;
    SetOamRangePosition(state->mPairObjects->mObjects[4], OAM_RANGE_ALL_ENTRIES, xPos, 0x21);
    SetTaskCallback(taskEntry, AdvanceMenuPairObjectSlideOut3);
}
#pragma opt_propagation reset

void AdvanceMenuPairObjectSlideOut3(TaskEntry *taskEntry, void *arg) {
    s32 xPos;
    s32 yPos;
    s32 objectIndex;

    GetOamRangeEntryPosition(gMenuPairState.mPairObjects->mObjects[3], 0, &xPos, &yPos);
    xPos -= 8;
    if (xPos > 0x68) {
        for (objectIndex = 3; objectIndex < 5; objectIndex++) {
            SetOamRangePosition(gMenuPairState.mPairObjects->mObjects[objectIndex], OAM_RANGE_ALL_ENTRIES, xPos,
                                gMenuPairObjectPositions[objectIndex][1]);
        }
        return;
    }
    xPos = 0x68;
    for (objectIndex = 3; objectIndex < 5; objectIndex++) {
        SetOamRangePosition(gMenuPairState.mPairObjects->mObjects[objectIndex], OAM_RANGE_ALL_ENTRIES, xPos,
                            gMenuPairObjectPositions[objectIndex][1]);
    }
    SetTaskCallback(taskEntry, AdvanceMenuPairObjectSlideOut2);
}

void AdvanceMenuPairObjectSlideOut2(TaskEntry *taskEntry, void *arg) {
    s32 xPos;
    s32 yPos;
    s32 objectIndex;

    GetOamRangeEntryPosition(gMenuPairState.mPairObjects->mObjects[2], 0, &xPos, &yPos);
    xPos -= 8;
    if (xPos > 0x50) {
        for (objectIndex = 2; objectIndex < 5; objectIndex++) {
            SetOamRangePosition(gMenuPairState.mPairObjects->mObjects[objectIndex], OAM_RANGE_ALL_ENTRIES, xPos,
                                gMenuPairObjectPositions[objectIndex][1]);
        }
        return;
    }
    xPos = 0x50;
    for (objectIndex = 2; objectIndex < 5; objectIndex++) {
        SetOamRangePosition(gMenuPairState.mPairObjects->mObjects[objectIndex], OAM_RANGE_ALL_ENTRIES, xPos,
                            gMenuPairObjectPositions[objectIndex][1]);
    }
    SetTaskCallback(taskEntry, AdvanceMenuPairObjectSlideOut1);
}

void AdvanceMenuPairObjectSlideOut1(TaskEntry *taskEntry, void *arg) {
    s32 xPos;
    s32 yPos;
    s32 objectIndex;

    GetOamRangeEntryPosition(gMenuPairState.mPairObjects->mObjects[1], 0, &xPos, &yPos);
    xPos -= 8;
    if (xPos > 0x20) {
        for (objectIndex = 1; objectIndex < 5; objectIndex++) {
            SetOamRangePosition(gMenuPairState.mPairObjects->mObjects[objectIndex], OAM_RANGE_ALL_ENTRIES, xPos,
                                gMenuPairObjectPositions[objectIndex][1]);
        }
        return;
    }
    xPos = 0x20;
    for (objectIndex = 1; objectIndex < 5; objectIndex++) {
        SetOamRangePosition(gMenuPairState.mPairObjects->mObjects[objectIndex], OAM_RANGE_ALL_ENTRIES, xPos,
                            gMenuPairObjectPositions[objectIndex][1]);
    }
    SetTaskCallback(taskEntry, AdvanceMenuPairObjectSlideOut0);
}

void AdvanceMenuPairObjectSlideOut0(TaskEntry *taskEntry, void *arg) {
    s32 xPos;
    s32 yPos;
    s32 objectIndex;

    GetOamRangeEntryPosition(gMenuPairState.mPairObjects->mObjects[0], 0, &xPos, &yPos);
    xPos -= 8;
    for (objectIndex = 0; objectIndex < 5; objectIndex++) {
        SetOamRangePosition(gMenuPairState.mPairObjects->mObjects[objectIndex], OAM_RANGE_ALL_ENTRIES, xPos,
                            gMenuPairObjectPositions[objectIndex][1]);
    }
    if (xPos > 0x1d6) {
        return;
    }
    if (xPos < 0x100) {
        return;
    }
    RequestTaskRemoval(TASK_LIST_MAIN, taskEntry);
    for (objectIndex = 0; objectIndex < 5; objectIndex++) {
        DeleteOamRange(gMenuPairState.mPairObjects->mObjects[objectIndex]);
    }
    FreeExpHeapBlockAndClearPointer(&gMenuPairState.mPairObjects);
}

BOOL IsMenuPairObjectsNotSlidingOut(void) {
    if (gMenuPairState.mPairObjects == NULL) {
        return TRUE;
    }
    return gMenuPairState.mPairObjects->mSlidingOut == FALSE;
}

struct MenuPairState gMenuPairState;

char gMenuPairJtTopNscName[] = "char/jtTop.nsc.l";
char gMenuPairJtStep2NscName[] = "char/jtStep2.nsc.l";
char gMenuPairJtStep3NscName[] = "char/jtStep3.nsc.l";
char gMenuPairJtStep1NscName[] = "char/jtStep1.nsc.l";
char gMenuPairJtOptionNscName[] = "char/jtOption.nsc.l";
char *gMenuPairScreenMapPaths[5] = {gMenuPairJtStep1NscName, gMenuPairJtStep2NscName, gMenuPairJtStep3NscName,
                                    gMenuPairJtOptionNscName, gMenuPairJtTopNscName};

void LoadMenuPairScreenMap(u32 pathIndex) {
    gMenuPairState.mScreenMap = LoadFile(BuildFilePathWithLanguage(gMenuPairScreenMapPaths[pathIndex]), NULL, 4);
    AddTask(TASK_LIST_VBLANK, AdvanceUploadMenuPairScreenMap, NULL, 0x78);
}

void AdvanceUploadMenuPairScreenMap(TaskEntry *task, void *arg) {
    DC_FlushRange(gMenuPairState.mScreenMap, (0x00000600u));
    GXS_LoadBG1Scr(gMenuPairState.mScreenMap, 0, (0x00000600u));
    DeleteLoadedFile(gMenuPairState.mScreenMap);
    RequestTaskRemoval(TASK_LIST_VBLANK, task);
}
