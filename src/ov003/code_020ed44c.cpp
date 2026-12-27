#include "unk_plain_types.h"
#include "ov003/code_020ed44c.h"
#include "registers.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02000b98.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02010000.h"
#include "main/code_0201ab68.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020f26f4.h"

struct EffectivenessRow gEffectivenessTable[18] = {
    {{1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 1, 1, 0, 1}}, {{1, 0, 0, 1, 2, 2, 1, 1, 1, 1, 1, 2, 0, 1, 0, 1, 2, 1}},
    {{1, 2, 0, 1, 0, 1, 1, 1, 2, 1, 1, 1, 2, 1, 0, 1, 1, 1}}, {{1, 1, 2, 0, 0, 1, 1, 1, 0, 2, 1, 1, 1, 1, 0, 1, 1, 1}},
    {{1, 0, 3, 1, 0, 1, 1, 0, 3, 0, 1, 0, 3, 1, 0, 1, 0, 1}}, {{1, 0, 0, 1, 2, 0, 1, 1, 2, 2, 1, 1, 1, 1, 2, 1, 0, 1}},
    {{2, 1, 1, 1, 1, 2, 1, 0, 1, 0, 0, 0, 2, 0, 1, 2, 2, 1}}, {{1, 1, 1, 1, 3, 1, 1, 0, 0, 1, 1, 1, 0, 0, 1, 1, 0, 1}},
    {{1, 2, 1, 2, 0, 1, 1, 2, 1, 0, 1, 0, 2, 1, 1, 1, 2, 1}}, {{1, 1, 1, 0, 2, 1, 2, 1, 1, 1, 1, 2, 0, 1, 1, 1, 0, 1}},
    {{1, 1, 1, 1, 1, 1, 2, 2, 1, 1, 0, 1, 1, 1, 1, 0, 0, 1}}, {{1, 0, 1, 1, 2, 1, 0, 0, 1, 0, 2, 1, 1, 0, 1, 2, 0, 1}},
    {{1, 2, 1, 1, 1, 2, 0, 1, 0, 2, 1, 2, 1, 1, 1, 1, 0, 1}}, {{0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 1, 1, 2, 1, 0, 0, 1}},
    {{1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 1, 0, 1}}, {{1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 2, 1, 1, 2, 1, 0, 0, 1}},
    {{1, 0, 0, 0, 1, 2, 1, 1, 1, 1, 1, 1, 2, 1, 1, 1, 0, 1}}, {{1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1}}};

static inline BOOL IsPaletteFileLoaded(struct ObjFiles *files) {
    return files->mPaletteFile.mFileLoadState == 5;
}

static inline void UpdateSetup_inline2(struct ObjFiles *files) {
    DC_FlushRange(files->mCharFile.GetRawData(), files->mCharFile.GetDataSize());
}

BOOL PartyAssistMenu::UpdateSetup() {
    s32 iconCharOffset;
    s32 kindCharOffset;
    s32 sharedCharOffset;
    s32 sharedPaletteSlot;
    s32 iconPaletteSlot;
    s32 kindPaletteSlot;

    if (mItemCount == 0) {
        return TRUE;
    }
    for (s32 i = 0; i < mItemCount; i++) {
        if (!::IsPaletteFileLoaded(&GetItem(i)->mAssistKindFiles)) {
            return FALSE;
        }
    }
    if ((gCurrentCaptureContext->mScriptedMode & 1) == 0) {
        sharedCharOffset = 0xa80;
        iconCharOffset = 0;
        kindCharOffset = 0x540;
        sharedPaletteSlot = 0;
        iconPaletteSlot = 2;
        kindPaletteSlot = 9;
    } else {
        sharedCharOffset = 0x1ec0;
        iconCharOffset = 0x1680;
        kindCharOffset = 0x1980;
        sharedPaletteSlot = 3;
        iconPaletteSlot = 5;
        kindPaletteSlot = 9;
    }
    DC_StoreAll();
    mFiles.UploadChars(0, 0, sharedCharOffset, 0);
    if (gCurrentCaptureContext->IsSinglePlay() != 0) {
        mFiles.UploadPalette(0, 0, sharedPaletteSlot * 0x20, 0x20);
    } else {
        mFiles.UploadPalette(0, 0, sharedPaletteSlot * 0x20, 0x40);
    }
    mFiles.UnloadCharFile();
    mFiles.UnloadPaletteFile();
    mPartnerCell.mFiles = &mFiles;
    for (s32 i = 0; i < mItemCount; i++) {
        PartyAssistMenuItem *item = GetItem(i);
        s32 charOffset = i * 0xc0;
        UpdateSetup_inline2(&item->mIconFiles);
        item->mIconFiles.UploadChars(0, 0, iconCharOffset + charOffset, 0);
        DC_FlushRange(item->mIconFiles.mPaletteFile.GetRawData(), 0x20);
        item->mIconFiles.UploadPalette(0, 0, (iconPaletteSlot + i) * 0x20, 0x20);
        item->mIconFiles.UnloadCharFile();
        item->mIconFiles.UnloadPaletteFile();
        item->mIconCell.mFiles = &item->mIconFiles;
        item->mIconCell.SetAnimation(0, 0x1000, 0);
        UpdateSetup_inline2(&item->mAssistKindFiles);
        item->mAssistKindFiles.UploadChars(0, 0, kindCharOffset + charOffset, 0);
        ((s32(*)(...)) DC_FlushRange)(item->mAssistKindFiles.mPaletteFile.GetRawData(), 0x20);
        item->mAssistKindFiles.UploadPalette(0, 0, kindPaletteSlot * 0x20, 0x40);
        item->mAssistKindFiles.UnloadCharFile();
        item->mAssistKindFiles.UnloadPaletteFile();
        item->mAssistKindCell.mFiles = &item->mAssistKindFiles;
        item->mAssistKindCell.SetAnimation(0, 0x1000, 0);
        item->mGaugeCell.mFiles = &mFiles;
        item->mGaugeCell.SetAnimation(0, 0x1000, 0);
        struct ActorData *markData = gCaptureActorDataManage.FindData(0x1000162, 0xf, 0x45);
        for (s32 j = 0; j < 2; j++) {
            item->mMarks[j].SetData(markData, NULL);
            if (j == 0) {
                item->mMarks[j].SetAnim(1, 0);
            } else {
                item->mMarks[j].SetAnim(2, 0);
            }
            item->mMarks[j].mUsesFixedSortKey = TRUE;
            item->mMarks[j].mFixedSortKey = 0x102a;
        }
        item->mBackActor.SetData(markData, NULL);
        item->mBackActor.SetAnim(4, 0);
        item->mBackActor.mAlpha = 0x1c;
        item->mBackActor.mDrawImp.mPolygonId = 9;
        item->mBackActor.mUsesFixedSortKey = TRUE;
        item->mBackActor.mFixedSortKey = 0x1029;
    }
    Close();
    return TRUE;
}

void PartyAssistMenu::Update(s32 frames) {
    s32 state;
    s32 i;
    s32 itemCount;
    PartyAssistMenuItem *item;

    state = mState;
    switch (state) {
        case PARTY_MENU_STATE_NONE:
            return;
        case PARTY_MENU_STATE_LOADING:
            if (UpdateSetup() != FALSE) {
                mState = PARTY_MENU_STATE_CLOSED;
            }
            return;
        case PARTY_MENU_STATE_OPENING:
            if (mItems[mItemCount - 1].mSlideTimer == 0) {
                mState = PARTY_MENU_STATE_OPEN;
            }
            break;
        case PARTY_MENU_STATE_OPEN:
            break;
    }
    i = 0;
    itemCount = mItemCount;
    if (itemCount <= 0) {
        return;
    }
    item = mItems;
    do {
        item->Update(frames);
        i++;
        item++;
    } while (i < mItemCount);
}

void PartyAssistMenu::Draw() {
    s32 i;
    s32 itemCount;
    PartyAssistMenuItem *item;

    if (mState < PARTY_MENU_STATE_OPENING) {
        return;
    }
    i = 0;
    itemCount = mItemCount;
    if (itemCount <= 0) {
        return;
    }
    item = mItems;
    do {
        item->Draw();
        i++;
        item++;
    } while (i < mItemCount);
}

void NopPartyAssistMenu(void) {}

void PartyAssistMenu::Open() {
    s32 i;
    s32 itemCount;
    u8 *itemBytes;
    s32 delay;
    PartyAssistMenuItem *item;
    s32 countNow;

    i = 0;
    itemCount = mItemCount;
    if (itemCount > 0) {
        itemBytes = (u8 *) this;
        item = mItems;
        delay = 5;
        do {
            if (((PartyAssistMenu *) itemBytes)->mItems[0].mIsUsable != FALSE) {
                ((PartyAssistMenu *) itemBytes)->mItems[0].mSlideTimer = delay;
                item->SetPosition(0x100000, 0x94000);
            }
            i++;
            itemBytes += 0x820;
            countNow = mItemCount;
            delay += 2;
            item++;
        } while (i < countNow);
    }
    reg_G2_BLDCNT = 0;
    mState = PARTY_MENU_STATE_OPENING;
}

void PartyAssistMenu::Close() {
    for (s32 i = 0; i < mItemCount; i++) {
        mItems[i].SetPosition((i * 0x22 + 0xb) << 0xc, 0xd0000);
    }
    mState = PARTY_MENU_STATE_CLOSED;
}

void PartyAssistMenu::CloseIfOpen() {
    if (mState < PARTY_MENU_STATE_OPENING) {
        return;
    }
    Close();
}

static inline BOOL GetTouchedItem_inline(PartyAssistMenuItem *item, s32 touchX, s32 touchY) {
    s32 x = item->mX;
    s32 y = item->mY;

    return touchX >= x && touchX < x + 0x1e000 && touchY >= y && touchY < y + 0x28000;
}

s32 PartyAssistMenu::GetTouchedItem(s32 touchX, s32 touchY) {
    touchX <<= 12;
    touchY <<= 12;
    for (s32 i = 0; i < mItemCount; i++) {
        if (mItems[i].mIsUsable != FALSE && mItems[i].mSlideTimer == 0 &&
            GetTouchedItem_inline(&mItems[i], touchX, touchY)) {
            if (mItems[i].mRechargeRatio < 0x1000) {
                return i + PARTY_MENU_ITEM_RECHARGING;
            }
            return i;
        }
    }
    return -1;
}

s32 GetEffectivenessLevel(s32 assistKind, s32 rateIndex) {
    return gEffectivenessTable[assistKind].mLevels[rateIndex];
}

s32 GetEffectivenessFactor(s32 assistKind, s32 rateIndex) {
    struct EffectivenessFactors factors = {2048, 4096, 6144, 8192};

    return factors.mFactors[GetEffectivenessLevel(assistKind, rateIndex)];
}

s32 ApplyEffectiveness(s32 value, s32 assistKind, s32 rateIndex) {
    return value * GetEffectivenessFactor(assistKind, rateIndex) >> 0xc;
}
