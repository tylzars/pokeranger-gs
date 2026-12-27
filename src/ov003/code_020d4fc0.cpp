#include "unk_plain_types.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_02010000.h"
#include "ov003/code_020d4908_ov003.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205aab0.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02012fe8.h"
#include "code_02094ec4.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_02105c30.h"
#include "registers.h"
#include "ov003/code_021198c8.h"

// Points of each result bonus, by bonus id.
s32 gResultBonusPoints[31] = {0,   1,   3, 3, 2, 3, 4, 1, 2, 3, 4, 5, 6,   7, 8, 9,
                              0xa, 0xa, 1, 3, 5, 3, 1, 2, 3, 1, 3, 1, 0xa, 1, 1};

static inline CCapturePlayer *ComputeBonus_inline() {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *player = gCapturePlayerManage->mPlayers[i];
        if (player != NULL && player->mKind == 1) {
            return player;
        }
    }
    return NULL;
}

void CaptureResultBonus::ComputeBonus() {
    CaptureResultBonus *self = this;
    CCaptureContext *context = gCurrentCaptureContext;
    CCapturePlayer *player = ComputeBonus_inline();

    for (s32 i = 0; i < 8; i++) {
        self->mBonusIds[i] = 0;
    }
    self->mTotalPoints = 0;
    if (player->mStats.mHasFullTimeBonus != 0) {
        self->mBonusIds[0] = 3;
    } else if (context->mCaptureFrames < 420) {
        self->mBonusIds[0] = 2;
    } else if (context->mCaptureFrames < 1200) {
        self->mBonusIds[0] = 1;
    }
    if (player->mIsUndamaged != FALSE) {
        self->mBonusIds[1] = 4;
    }
    s32 highestCombo = player->mStats.mHighestCombo;
    if (highestCombo >= 99) {
        self->mBonusIds[2] = 17;
    } else if (highestCombo >= 50) {
        self->mBonusIds[2] = 16;
    } else if (highestCombo >= 45) {
        self->mBonusIds[2] = 15;
    } else if (highestCombo >= 40) {
        self->mBonusIds[2] = 14;
    } else if (highestCombo >= 35) {
        self->mBonusIds[2] = 13;
    } else if (highestCombo >= 30) {
        self->mBonusIds[2] = 12;
    } else if (highestCombo >= 25) {
        self->mBonusIds[2] = 11;
    } else if (highestCombo >= 20) {
        self->mBonusIds[2] = 10;
    } else if (highestCombo >= 15) {
        self->mBonusIds[2] = 9;
    } else if (highestCombo >= 10) {
        self->mBonusIds[2] = 8;
    } else if (highestCombo >= 5) {
        self->mBonusIds[2] = 7;
    }
    s32 shortestLoopFrames = player->mStats.mShortestLoopFrames;
    if (shortestLoopFrames < 9) {
        self->mBonusIds[3] = 19;
    } else if (shortestLoopFrames < 12) {
        self->mBonusIds[3] = 18;
    }
    s32 x = player->mStats.mHighestCaptureCharge;
    if (x >= 1) {
        self->mBonusIds[4] = 20;
    }
    SaveData *save = &gSaveData;
    s32 milestone = 0;
    for (s32 i = 0; i < 8; i++) {
        struct Vec2 *caught = &player->mStats.mCapturedPokemon[i];
        if (caught->mX == 0) {
            break;
        }
        s32 newCaptureCount = caught->mY + GetCaptureCount(save, caught->mX);
        if (GetCaptureCount(save, caught->mX) < 100 && newCaptureCount >= 100) {
            milestone = 2;
        }
        if (GetCaptureCount(save, caught->mX) < 10 && newCaptureCount >= 10 && milestone != 2) {
            milestone = 1;
        }
    }
    if (milestone > 0) {
        self->mBonusIds[5] = milestone + 26;
    }
    if (player->mStats.mUsedEffectiveAssist != 0) {
        self->mBonusIds[6] = 29;
    }
    if (player->mStats.mAssistBonusState >= CAPTURE_ASSIST_BONUS_EARNED) {
        self->mBonusIds[7] = 30;
    }
    for (s32 i = 0; i < 8; i++) {
        if (self->mBonusIds[i] != 0) {
            self->mTotalPoints += self->GetCategoryPoints(i);
        }
    }
    if (self->mTotalPoints >= 10) {
        self->mRank = 0;
    } else if (self->mTotalPoints >= 5) {
        self->mRank = 1;
    } else {
        self->mRank = 2;
    }
    self->mImprovedPokemonCount = 0;
    if (self->mRank != 0) {
        return;
    }
    for (s32 i = 0; i < 8; i++) {
        struct Vec2 *caughtAgain = &player->mStats.mCapturedPokemon[i];
        if (caughtAgain->mX == 0) {
            break;
        }
        if (gSaveData.GetBrowserState(caughtAgain->mX) != 6) {
            self->mImprovedPokemonCount++;
        }
    }
}

s32 CaptureResultBonus::GetCategoryPoints(s32 index) {
    return gResultBonusPoints[mBonusIds[index]];
}

s32 CaptureResultBonus::GetBrowserState() {
    s32 rank;

    rank = mRank;
    switch (rank) {
        case 0:
            return 6;
        case 1:
            return 5;
        case 2:
            return 4;
        case 3:
            return 3;
        default:
            return 1;
    }
}
