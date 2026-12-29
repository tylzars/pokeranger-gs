#include "Graphics/gx_obj_vram_mode.h"
#include "Capture/Player/CapturePlayer.h"
#include "Capture/Assist/PartyAssistMenuItem.h"
#include "Capture/Pokemon/CapturePokemonManage.h"
#include "Capture/Assist/CapturePartyAssist.h"
#include "game_files.h"

static inline s32 InArea980(const Vec2 &position) {
    return position.mX >= -0x40000 && position.mX < 0x140000 && position.mY >= -0x40000 && position.mY < 0x140000;
}
CActor *FindNearestPokemonActor(CapturePartyAssistManage *unused, CapturePartyAssistManage *origin) {
    CActor *actor;
    CActor *nearest;
    s32 bestDistance;
    ActorIterator iterator;

    iterator.Init(gCapturePokemonManage);
    nearest = NULL;
    bestDistance = 0x400000;
    for (actor = iterator.Next(); actor; actor = iterator.Next()) {
        Vec2 position = *actor->GetPosition();
        if (InArea980(position)) {
            s32 dy = position.mY - origin->mPlaceY;
            if (dy < 0) {
                dy = -dy;
            }
            s32 dx = position.mX - origin->mPlaceX;
            if (dx < 0) {
                dx = -dx;
            }
            if (dx + dy < bestDistance) {
                bestDistance = dx + dy;
                nearest = actor;
            }
        }
    }
    return nearest;
}

u8 gPartyAssistItemCount;

BOOL CapturePartyAssistManage::CheckAssistSkillHits() {
    class CCaptureCommandManage *commandManage = gCaptureCommandManage;

    if (mState == ASSIST_MANAGE_STATE_ACTING && mCurrentAssist != NULL) {
        BOOL isAttacking = FALSE;

        if (mCurrentAssist->mState >= CAPTURE_PARTY_ASSIST_STATE_ACTING &&
            mCurrentAssist->mState < CAPTURE_PARTY_ASSIST_STATE_DONE) {
            isAttacking = TRUE;
        }
        if (isAttacking && commandManage->IsPlayerCommandTaken(mPlayer->mPlayerIndex) != 0) {
            return mCurrentAssist->CheckSkillHits();
        }
    }
    return FALSE;
}

BOOL CapturePartyAssistManage::CheckAssistHitsTaken() {
    if (mState == ASSIST_MANAGE_STATE_ACTING && mCurrentAssist != NULL) {
        BOOL isAttacking = FALSE;

        if (mCurrentAssist->mState >= CAPTURE_PARTY_ASSIST_STATE_ACTING &&
            mCurrentAssist->mState < CAPTURE_PARTY_ASSIST_STATE_DONE) {
            isAttacking = TRUE;
        }
        if (isAttacking && mCurrentAssist->CheckHitsTaken() != FALSE) {
            StartAssistHitLeave();
            return TRUE;
        }
    }
    return FALSE;
}

void PartyAssistMenuItem::Release() {
    mIconCell.mFiles = NULL;
    mIconFiles.UnloadCharFile();
    mIconFiles.UnloadPaletteFile();
    mIconFiles.UnloadCellFile();
    mIconFiles.UnloadAnimFile();
    mAssistKindCell.mFiles = NULL;
    mAssistKindFiles.UnloadCharFile();
    mAssistKindFiles.UnloadPaletteFile();
    mAssistKindFiles.UnloadCellFile();
    mAssistKindFiles.UnloadAnimFile();
    mGaugeCell.mFiles = NULL;
}

void PartyAssistMenuItem::Update(s32 frames) {
    s32 gaugeAnim;
    s32 slideTimer;
    s32 slideX;
    struct CG2DCell *partnerCell;

    gaugeAnim = mRechargeRatio * 0xa >> 0xc;
    if (mIsRefilling != 0) {
        gaugeAnim += 0xb;
    }
    if (mSlideTimer != 0) {
        mSlideTimer = mSlideTimer - 1;
        slideTimer = mSlideTimer;
        slideX =
            (PARTY_MENU_ITEM_MAX - gPartyAssistItemCount + mIndex) * 0x22 + 0xb + (slideTimer * (slideTimer + 1) << 2);
        if (slideX > 0x100) {
            slideX = 0x100;
        }
        SetPosition(slideX << 0xc, 0x94000);
    }
    mGaugeCell.SetAnimation(gaugeAnim, FIXED12_UNIT, 0);
    mGaugeCell.AdvanceAnimation();
    partnerCell = mPartnerCell;
    if (partnerCell != NULL) {
        if (gaugeAnim < 9) {
            partnerCell->SetAnimation(0xb, FIXED12_UNIT, 0);
        } else if (gaugeAnim == 9) {
            partnerCell->SetAnimation(0xc, FIXED12_UNIT, 0);
        } else {
            partnerCell->SetAnimation(0xd, FIXED12_UNIT, 0);
        }
        mPartnerCell->AdvanceAnimation();
    }
    mIconCell.AdvanceAnimation();
    mAssistKindCell.AdvanceAnimation();
    if ((mEffectivenessBits & EFFECTIVENESS_BIT_STRONG) != 0) {
        mMarks[0].Update(frames);
    }
    if ((mEffectivenessBits & EFFECTIVENESS_BIT_WEAK) != 0) {
        mMarks[1].Update(frames);
    }
    mBackActor.Update(frames);
}

void PartyAssistMenuItem::Draw() {
    OamBuffer *oamBuffer;
    s32 y;
    CG2DCell *partnerCell;
    s32 iconY;
    s32 kindY;
    struct Vec2 position;
    struct Vec2 iconPos;
    struct Vec2 kindPos;

    oamBuffer = gScreenOamBuffers;
    y = mY;
    position.mX = mX;
    position.mY = y;
    partnerCell = mPartnerCell;
    if (partnerCell != NULL) {
        partnerCell->DrawToOamBuffer(GX_GetOBJVRamModeChar(), oamBuffer, &position);
    }
    iconY = mY + 0x3000;
    iconPos.mX = mX + 0x3000;
    iconPos.mY = iconY;
    mIconCell.DrawToOamBuffer(GX_GetOBJVRamModeChar(), oamBuffer, &iconPos);
    kindY = mY + 0x16000;
    kindPos.mX = mX + 0x3000;
    kindPos.mY = kindY;
    mAssistKindCell.DrawToOamBuffer(GX_GetOBJVRamModeChar(), oamBuffer, &kindPos);
    mGaugeCell.DrawToOamBuffer(GX_GetOBJVRamModeChar(), oamBuffer, &position);
    if ((mEffectivenessBits & EFFECTIVENESS_BIT_STRONG) != 0) {
        mMarks[0].Draw();
    }
    if ((mEffectivenessBits & EFFECTIVENESS_BIT_WEAK) != 0) {
        mMarks[1].Draw();
    }
    mBackActor.Draw();
}

void PartyAssistMenuItem::SetPosition(s32 x, s32 y) {
    mX = x;
    mY = y;
    mMarks[0].SetPositionXY(x + 0x3000, y - 0x7000);
    mMarks[1].SetPositionXY(x + 0x12000, y - 0x7000);
    mBackActor.SetPositionXY(x, y - 0x7000);
}

PartyAssistMenuItem::PartyAssistMenuItem() {
    mRechargeRatio = 0;
    mSlideTimer = 0;
    mEffectivenessBits = 0;
    mPartnerCell = NULL;
}

PartyAssistMenu::PartyAssistMenu() {
    mState = PARTY_MENU_STATE_NONE;
}

PartyAssistMenuItem::~PartyAssistMenuItem() {}

PartyAssistMenu::~PartyAssistMenu() {
    Release();
}

void PartyAssistMenu::Init() {
    s32 i;
    PartyAssistMenuItem *item;

    item = mItems;
    i = 0;
    do {
        item->Release();
        i++;
        item++;
    } while (i < PARTY_MENU_ITEM_MAX);
    mItemCount = 0;
    mPartnerItemIndex = PARTY_ASSIST_ITEM_NONE;
    mState = PARTY_MENU_STATE_NONE;
}

void PartyAssistMenu::Release() {
    s32 i;
    struct PartyAssistMenuItem *item;

    i = 0;
    mPartnerCell.mFiles = (ObjFiles *) i;
    item = mItems;
    do {
        item->Release();
        i++;
        item++;
    } while (i < PARTY_MENU_ITEM_MAX);
    mFiles.UnloadCharFile();
    mFiles.UnloadPaletteFile();
    mFiles.UnloadCellFile();
    mFiles.UnloadAnimFile();
    mItemCount = 0;
    mState = PARTY_MENU_STATE_NONE;
}

void PartyAssistMenu::LoadFiles() {
    struct PokeParam *pokeParam;
    s32 i;
    s32 iconNumber;
    s32 assistKind;
    PartyAssistMenuItem *item;

    if (mState != PARTY_MENU_STATE_NONE) {
        return;
    }
    if (gCurrentCaptureContext->IsSinglePlay()) {
        LoadBinaryFile(&mFiles.mCellFile, FILE_PARTY_ASSIST_MENU_SINGLE_CELLS);
        LoadBinaryFile(&mFiles.mAnimFile, FILE_PARTY_ASSIST_MENU_SINGLE_ANIMS);
        LoadBinaryFile(&mFiles.mCharFile, FILE_PARTY_ASSIST_MENU_SINGLE_CHARS);
        LoadBinaryFile(&mFiles.mPaletteFile, FILE_PARTY_ASSIST_MENU_SINGLE_PALETTE);
    } else {
        LoadBinaryFile(&mFiles.mCellFile, FILE_PARTY_ASSIST_MENU_MULTI_CELLS);
        LoadBinaryFile(&mFiles.mAnimFile, FILE_PARTY_ASSIST_MENU_MULTI_ANIMS);
        LoadBinaryFile(&mFiles.mCharFile, FILE_PARTY_ASSIST_MENU_MULTI_CHARS);
        LoadBinaryFile(&mFiles.mPaletteFile, FILE_PARTY_ASSIST_MENU_MULTI_PALETTE);
    }
    i = 0;
    if (i < mItemCount) {
        item = mItems;
        do {
            if (item) {
                pokeParam = gPokeParamTable.GetEntry(item->mPokemonId);
                assistKind = pokeParam->mAssistKind;
                iconNumber = pokeParam->mIconNumber;
                if (!gCurrentCaptureContext->IsSinglePlay() && assistKind == POKE_ASSIST_RECOVER) {
                    assistKind = 3;
                }
                LoadBinaryFile(&item->mIconFiles.mCellFile, (iconNumber << 2) + FILE_POKEMON_ICON_CELLS_FIRST);
                LoadBinaryFile(&item->mIconFiles.mAnimFile, (iconNumber << 2) + FILE_POKEMON_ICON_ANIMS_FIRST);
                LoadBinaryFile(&item->mIconFiles.mCharFile, (iconNumber << 2) + FILE_POKEMON_ICON_CHARS_FIRST);
                LoadBinaryFile(&item->mIconFiles.mPaletteFile, (iconNumber << 2) + FILE_POKEMON_ICON_PALETTE_FIRST);
                LoadBinaryFile(&item->mAssistKindFiles.mCellFile,
                               (assistKind << 2) + FILE_ASSIST_KIND_ICON_CELLS_FIRST);
                LoadBinaryFile(&item->mAssistKindFiles.mAnimFile,
                               (assistKind << 2) + FILE_ASSIST_KIND_ICON_ANIMS_FIRST);
                LoadBinaryFile(&item->mAssistKindFiles.mCharFile,
                               (assistKind << 2) + FILE_ASSIST_KIND_ICON_CHARS_FIRST);
                LoadBinaryFile(&item->mAssistKindFiles.mPaletteFile,
                               (assistKind << 2) + FILE_ASSIST_KIND_ICON_PALETTE_FIRST);
            }
            i++;
            item++;
        } while (i < mItemCount);
    }
    mState = PARTY_MENU_STATE_LOADING;
}

void PartyAssistMenu::AddItem(s32 pokemonId, BOOL isPartner) {
    PartyAssistMenuItem *item;

    item = &mItems[mItemCount];
    if (!item) {
        return;
    }
    item->mPokemonId = pokemonId;
    item->mIndex = mItemCount;
    if (isPartner != 0) {
        mPartnerItemIndex = mItemCount;
        item->mPartnerCell = &mPartnerCell;
    }
    mItemCount += 1;
    gPartyAssistItemCount = mItemCount & 0xff;
}

PartyAssistMenu gPartyAssistMenu;
