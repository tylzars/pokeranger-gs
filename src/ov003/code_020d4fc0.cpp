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
        CCapturePlayer *p = data_ov003_0211e230->mUnk_00[i];
        if (p != NULL && p->mUnk_159 == 1) {
            return p;
        }
    }
    return NULL;
}

void Unkov003_020d4fc0::ComputeBonus() {
    Unkov003_020d4fc0 *self = this;
    CCaptureContext *context = data_ov003_0211e224;
    CCapturePlayer *player = ComputeBonus_inline();

    for (s32 i = 0; i < 8; i++) {
        self->mUnk_00[i] = 0;
    }
    self->mUnk_20 = 0;
    if (player->mUnk_98.mUnk_52 != 0) {
        self->mUnk_00[0] = 3;
    } else if (context->mUnk_04 < 420) {
        self->mUnk_00[0] = 2;
    } else if (context->mUnk_04 < 1200) {
        self->mUnk_00[0] = 1;
    }
    if (player->mUnk_8c != 0) {
        self->mUnk_00[1] = 4;
    }
    s32 highestCombo = player->mUnk_98.mUnk_4e;
    if (highestCombo >= 99) {
        self->mUnk_00[2] = 17;
    } else if (highestCombo >= 50) {
        self->mUnk_00[2] = 16;
    } else if (highestCombo >= 45) {
        self->mUnk_00[2] = 15;
    } else if (highestCombo >= 40) {
        self->mUnk_00[2] = 14;
    } else if (highestCombo >= 35) {
        self->mUnk_00[2] = 13;
    } else if (highestCombo >= 30) {
        self->mUnk_00[2] = 12;
    } else if (highestCombo >= 25) {
        self->mUnk_00[2] = 11;
    } else if (highestCombo >= 20) {
        self->mUnk_00[2] = 10;
    } else if (highestCombo >= 15) {
        self->mUnk_00[2] = 9;
    } else if (highestCombo >= 10) {
        self->mUnk_00[2] = 8;
    } else if (highestCombo >= 5) {
        self->mUnk_00[2] = 7;
    }
    s32 shortestLoopFrames = player->mUnk_98.mUnk_4c;
    if (shortestLoopFrames < 9) {
        self->mUnk_00[3] = 19;
    } else if (shortestLoopFrames < 12) {
        self->mUnk_00[3] = 18;
    }
    s32 x = player->mUnk_98.mUnk_4f;
    if (x >= 1) {
        self->mUnk_00[4] = 20;
    }
    SaveData *save = &gSaveData;
    s32 milestone = 0;
    for (s32 i = 0; i < 8; i++) {
        struct Vec2 *caught = &player->mUnk_98.mUnk_00[i];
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
        self->mUnk_00[5] = milestone + 26;
    }
    if (player->mUnk_98.mUnk_50 != 0) {
        self->mUnk_00[6] = 29;
    }
    if (player->mUnk_98.mUnk_51 >= 2) {
        self->mUnk_00[7] = 30;
    }
    for (s32 i = 0; i < 8; i++) {
        if (self->mUnk_00[i] != 0) {
            self->mUnk_20 += self->GetCategoryPoints(i);
        }
    }
    if (self->mUnk_20 >= 10) {
        self->mUnk_24 = 0;
    } else if (self->mUnk_20 >= 5) {
        self->mUnk_24 = 1;
    } else {
        self->mUnk_24 = 2;
    }
    self->mUnk_29 = 0;
    if (self->mUnk_24 != 0) {
        return;
    }
    for (s32 i = 0; i < 8; i++) {
        struct Vec2 *caughtAgain = &player->mUnk_98.mUnk_00[i];
        if (caughtAgain->mX == 0) {
            break;
        }
        if (gSaveData.GetBrowserState(caughtAgain->mX) != 6) {
            self->mUnk_29++;
        }
    }
}

s32 Unkov003_020d4fc0::GetCategoryPoints(s32 index) {
    return gResultBonusPoints[mUnk_00[index]];
}

s32 Unkov003_020d4fc0::GetBrowserState() {
    s32 rank;

    rank = mUnk_24;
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
