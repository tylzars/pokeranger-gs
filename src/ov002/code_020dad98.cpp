#include "unk_plain_types.h"
#include "ov002/code_020d4140.h"
#include "main/code_0204e55c.h"
#include "ov003/code_021018e4.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "ov002/code_020da1d0.h"
#include "ov003/code_020edb9c.h"
#include "code_02074a94.h"

struct Vec2 gFieldStationedFiles[13] = {
    {0x2340, 5}, {0x2341, 5}, {0x2342, 5}, {0x2343, 5}, {0x2344, 5}, {0x2345, 5}, {0x1000170, 5},
    {0x2347, 5}, {0x2348, 5}, {0x2349, 5}, {0x234a, 5}, {0x234b, 5}, {0x18dc, 5},
};

struct Vec2 gCommuStationedFiles[10] = {
    {0x2342, 5}, {0x2343, 5}, {0x2344, 5}, {0x2349, 5}, {0x234a, 5},
    {0x234b, 5}, {0x18dc, 5}, {0x8a4, 5},  {0x8a5, 5},  {0x8a6, 5},
};

struct Vec2 *gStationedFileTables[2] = {gFieldStationedFiles, gCommuStationedFiles};

const s32 gStationedFileCounts[2] = {0xd, 0xa};

void CFieldStationedActorDataManage::LoadStationedData(s32 tableIndex) {
    u32 count;
    u32 unused;
    struct Vec2 *unusedSecond;
    ActorData *data;
    s32 unusedThird;

    mShadowData = NULL;
    if (tableIndex < 0) {
        return;
    }
    if (tableIndex >= 2) {
        return;
    }
    count = gStationedFileCounts[tableIndex];
    Init(count + 0x14);
    for (u32 i = 0; i < gStationedFileCounts[tableIndex]; i++) {
        data = FindOrLoadData(gStationedFileTables[tableIndex][i].mX, -1, gStationedFileTables[tableIndex][i].mY, 0, 0,
                              0, 0, 0, 0);
        if (gStationedFileTables[tableIndex][i].mX == 0x18dc) {
            mShadowData = data;
        }
    }
}

CFieldStationedActorDataManage::~CFieldStationedActorDataManage() {}

CFieldStationedActorDataManage gFieldStationedActorDataManage;
