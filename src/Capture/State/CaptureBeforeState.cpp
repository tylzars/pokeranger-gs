#include "Capture/CaptureCommuNotice.h"
#include "Sky/SkyCapturePokemon.h"
#include "Capture/CaptureActorDataManage.h"
#include "Capture/Pokemon/CapturePokemonManage.h"
#include "Capture/State/CaptureBeforeState.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "Graphics/BgPriority.h"
#include "Graphics/DisplaySystem.h"
#include "Menu/MenuManager.h"
#include "Commu/CommuDataManager.h"
#include "sprintf_to_buffer.h"
#include "gx_inlines.h"
#include "g3_inlines.h"
#include "Message/MessageWindow.h"
#include "sound_ids.h"
#include "cache_flush_and_invalidate.h"
#include "message_files.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "actor_anims.h"
#include "message_ids.h"
#include "text_colors.h"

struct PokeParam;

CaptureCommuNotice::CaptureCommuNotice() {}

CaptureCommuNotice::~CaptureCommuNotice() {}

CCaptureBeforeState gCaptureBeforeState;

char gCommuNoticeNameFormat[5] = "%s%s";
void CaptureCommuNotice::Init() {
    s32 aid;
    s32 playerIndex;
    s32 destOffset;
    s32 srcOffset;
    s32 unused;
    u32 i;
    s32 oamStart;
    s32 charIndex;
    s32 box;
    s32 boxY;
    COBJText *text;
    COBJText *boxText;
    struct TextBox *textBox;

    struct BgFiles bgFiles;
    bgFiles.Unload();
    bgFiles.mBg = 1;
    bgFiles.LoadFile(&bgFiles.mCharFile, FILE_CAPTURE_COMMU_NOTICE_BG_CHARS, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, FILE_CAPTURE_COMMU_NOTICE_BG_SCREEN, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, FILE_CAPTURE_COMMU_NOTICE_BG_PALETTE, NULL);
    DC_StoreAll();
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UploadPalette(0, 0, 0);
    bgFiles.UnloadCharFile();
    bgFiles.UnloadScreenFile();
    bgFiles.UnloadPaletteFile();
    mObjFiles.Unload();
    LoadBinaryFile(&mObjFiles.mCellFile, FILE_CAPTURE_COMMU_NOTICE_OBJ_CELLS);
    LoadBinaryFile(&mObjFiles.mAnimFile, FILE_CAPTURE_COMMU_NOTICE_OBJ_ANIMS);
    LoadBinaryFile(&mObjFiles, FILE_CAPTURE_COMMU_NOTICE_OBJ_CHARS);
    LoadBinaryFile(&mObjFiles.mPaletteFile, FILE_CAPTURE_COMMU_NOTICE_OBJ_PALETTE);
    DC_StoreAll();
    mObjFiles.UploadChars(0, 0, 0x4000, 0);
    aid = gCommuDataManager->GetAid();
    playerIndex = 7;
    destOffset = 0x100;
    srcOffset = 0xe0;
    for (; playerIndex >= 0; playerIndex--) {
        if (playerIndex != aid && playerIndex != aid + 4) {
            mObjFiles.UploadPalette(0, srcOffset, destOffset, 0x20);
            destOffset -= 0x20;
        }
        srcOffset -= 0x20;
    }
    mObjFiles.UnloadCharFile();
    mObjFiles.UnloadPaletteFile();
    for (i = 0; i < 3; i++) {
        mIconCells[i].ResetDrawParams();
        mIconCells[i].mFiles = (ObjFiles *) this;
        mIconCells[i].SetCell(0);
    }
    text = &mText;
    text->InitBoxes(3);
    gPaletteFiles.UploadRowByFileId(TRUE, 0, 0xf, TEXT_PALETTE_FILE_WHITE);
    oamStart = 0x50;
    charIndex = 0x10c;
    boxY = 0x60;
    for (box = 0; box < 3; box++) {
        InitObjTextBox(&mText, box, 0, (oamStart << 3) + 0x7000000, 0x1c, 2, 0x10, boxY, charIndex, -1, 2, 0xf,
                       FONT_FILE_15, 0, 0);
        oamStart += mText.mObjBoxes[box].mOamCount;
        textBox = &mText.mBoxes[box];
        boxText = &mText;
        charIndex += textBox->mWidth * textBox->mHeight;
        boxText->ClearBox(box, 0);
        boxY += 0x10;
    }
    mUnused258 = 0;
    mAddedPlayerBits = 0;
    mNewPlayerBits = 0;
}

void CaptureCommuNotice::Update(s32 frames) {
    s32 i;
    COBJText *text;

    for (i = 0; i < 3; i++) {
        text = &mText;
        text->NopTextBox(i);
    }
}

void CaptureCommuNotice::NopDraw() {}

void CaptureCommuNotice::ArrangeBoxes() {
    s32 i;
    COBJText *text;

    for (i = 0; i < 3; i++) {
        text = &mText;
        text->ArrangeBox(i);
    }
}

struct CaptureCommuNotice *CaptureCommuNotice::Reset() {
    mUnused258 = 0;
    mAddedPlayerBits = 0;
    mNewPlayerBits = 0;
    return this;
}

void CaptureCommuNotice::AddPlayers(s32 unused, s32 playerMask) {
    mNewPlayerBits = mNewPlayerBits | (~mAddedPlayerBits & 0xff & playerMask);
    mAddedPlayerBits = mAddedPlayerBits | playerMask;
    mUnused258 = unused;
}

void CaptureCommuNotice::ClearNames() {
    s32 i;
    COBJText *text;

    for (i = 0; i < 3; i++) {
        text = &mText;
        text->ClearBox(i, 0);
    }
}

s32 CaptureCommuNotice::GetIconCount() {
    return 3;
}

CG2DCell *CaptureCommuNotice::GetIconCell(s32 index) {
    return &mIconCells[index];
}

void CaptureCommuNotice::PrintPlayerMessage(s32 box, s32 playerIndex) {
    void *playerName;
    COBJText *text;
    char buffer[72];

    playerName = gCommuDataManager->GetPlayerName(playerIndex);
    OS_SPrintf(buffer, gCommuNoticeNameFormat, playerName,
               gMessageFiles.GetMessage(MESSAGE_FILE_COMMU_NOTICES, MSG_COMMU_NOTICES_JOINED_CAPTURE));
    text = &mText;
    text->PrintText(box, 0x70, 0, TEXT_COLOR_WHITE, buffer, 1);
}

s32 CaptureCommuNotice::TakeNewPlayers() {
    s32 playerBits;

    playerBits = mNewPlayerBits;
    mNewPlayerBits = 0;
    return playerBits;
}

CCaptureBeforeState::CCaptureBeforeState() {}

void CCaptureBeforeState::Init(CCaptureContext *context) {
    CBinaryFileLoadManage *loadManage;
    s32 wasAsync;

    loadManage = gBinaryFileLoadManage;
    wasAsync = loadManage->mIsAsync;
    loadManage->SetAsync(0, "CaptureBeforeState.cpp", 0x5c, __FUNCTION__);
    context->mEnableFlags = context->mEnableFlags & ~CAPTURE_ENABLE_DRAW;
    if (context->IsSinglePlay() != FALSE) {
        gMessageWindow.ReleaseMessageWindow();
    }
    mSavedVisiblePlanes = GX_GetVisiblePlane();
    mSavedBgBanks = GetBgVramBanks();
    mSavedObjBanks = GetObjVramBanks();
    GX_ResetBankForBG();
    GX_ResetBankForOBJ();
    GX_SetBankForBG(VRAM_BANK_E);
    LoadBackground(context);
    PrintCaptureMessage(context);
    SetupActors(context);
    gBinaryFileLoadManage->SetAsync(wasAsync, "CaptureBeforeState.cpp", 0x70, __FUNCTION__);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0, GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG1, 0x1d,
                       2);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1 | GX_PLANEMASK_BG2);
    CDrawable::mDrawSortKey = -0x80000001;
    mStateFrames = 0;
    CCaptureState::mState = CAPTURE_BEFORE_STATE_START;
}

void CCaptureBeforeState::Leave(CCaptureContext *context) {
    context->mEnableFlags = context->mEnableFlags | CAPTURE_ENABLE_DRAW;
    mActorDataManage.Release();
    CActorManage::ReleaseActors();
    GX_ResetBankForBG();
    GX_ResetBankForOBJ();
    GX_SetBankForBG(mSavedBgBanks);
    GX_SetBankForOBJ(mSavedObjBanks);
    SetBgPriority(BG_MAIN_0, 3);
    SetBgPriority(BG_MAIN_1, 2);
    GX_SetVisiblePlane(mSavedVisiblePlanes);
    G3X_SetClearColor(0, 0x1f, 0x7fff, 0x3f, FALSE);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(BG_MAIN_1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 6;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    reg_G2_BG1OFS = 0;
    gMessageFiles.Unload(MESSAGE_FILE_CAPTURE_OPENING);
    gMessageFiles.Unload(MESSAGE_FILE_POKEMON_NAMES);
    if (context->IsSinglePlay() != FALSE) {
        gMessageWindow.Init(1, MESSAGE_SOUND_SET_CAPTURE, 1);
    }
}

static inline s32 HasActorAnimEnded(CActor *actor) {
    return actor->mAnimPlayer.mCommandPos == NULL;
}
void CCaptureBeforeState::Proc(CCaptureContext *context, s32 frames) {
    CCaptureContext *stateContext = context;
    s32 height;
    s32 newHeight;
    struct CActor *thirdActor;
    s32 fadeFrames;
    s32 alpha;
    Vec2 thirdTarget;
    Vec2 firstTarget;

    switch (CCaptureState::CCaptureState::mState) {
        case CAPTURE_BEFORE_STATE_START:
            gScreenFaders.StartFadeIn(0, 2, FADE_COLOR_LAST);
            mBandHeight = 0x60;
            mStateFrames = 0;
            CCaptureState::CCaptureState::mState = CAPTURE_BEFORE_STATE_REVEAL;
            mStateFrames = 0;
        case CAPTURE_BEFORE_STATE_REVEAL:
            height = mBandHeight;
            if (height != 0) {
                newHeight = height - 6;
                mBandHeight = newHeight;
                if (newHeight < 0) {
                    mBandHeight = 0;
                }
            } else {
                mStateFrames = mStateFrames + 1;
                if (mStateFrames >= 0x28) {
                    thirdActor = GetActor(2);
                    thirdActor->Enable();
                    thirdTarget.mX = 0x30000;
                    thirdTarget.mY = 0x90000;
                    (GetActor(2))->mMover.StartMoveByFrames(&thirdTarget, 0xf);
                    mStateFrames = 0;
                    CCaptureState::mState = CAPTURE_BEFORE_STATE_WAIT_ANIM;
                    mStateFrames = 0;
                }
            }
            break;
        case CAPTURE_BEFORE_STATE_WAIT_ANIM:
            if ((GetActor(2))->mAnimPlayer.mElapsedTime >= 0x2c000) {
                gSoundManager.StartStream(STRM_CAP_ANIME_01, 0x40);
                ((GetActor(0)))->Enable();
                firstTarget.mX = 0xa8000;
                firstTarget.mY = 0x88000;
                (GetActor(0))->mMover.StartMoveByFrames(&firstTarget, 3);
                CCaptureState::mState = CAPTURE_BEFORE_STATE_WAIT_MOVE;
                mStateFrames = 0;
            }
            break;
        case CAPTURE_BEFORE_STATE_WAIT_MOVE:
            if (((GetActor(0)))->IsMoving() == 0) {
                ((GetActor(1)))->Enable();
                (GetActor(1))->mAlpha = 0x1f;
                mStateFrames = 0;
                CCaptureState::mState = CAPTURE_BEFORE_STATE_FLASH;
                mStateFrames = 0;
            }
            break;
        case CAPTURE_BEFORE_STATE_FLASH:
            mStateFrames = mStateFrames + 1;
            fadeFrames = mStateFrames;
            alpha = 0x1f - ((fadeFrames << 5) - fadeFrames) / 8;
            if (alpha <= 0) {
                alpha = 0;
                ((GetActor(1)))->Disable();
                CCaptureState::mState = CAPTURE_BEFORE_STATE_WAIT_ANIM_END;
                mStateFrames = alpha;
            }
            (GetActor(1))->mAlpha = alpha;
            break;
        case CAPTURE_BEFORE_STATE_WAIT_ANIM_END:
            if (HasActorAnimEnded(GetActor(2)) == 1) {
                CCaptureState::mState = CAPTURE_BEFORE_STATE_DELAY;
                mStateFrames = 0;
            }
            break;
        case CAPTURE_BEFORE_STATE_DELAY:
            mStateFrames = mStateFrames + 1;
            if (mStateFrames > 9) {
                gScreenFaders.StartFadeOut(0, 8, FADE_COLOR_WHITE);
                CCaptureState::CCaptureState::mState = CAPTURE_BEFORE_STATE_FADE_OUT;
                mStateFrames = 0;
            }
            break;
        case CAPTURE_BEFORE_STATE_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                stateContext->RequestState(CAPTURE_STATE_NORMAL);
            }
            break;
    }
    CActorManage::UpdateActors(frames);
}

void CCaptureBeforeState::Draw() {
    if (mBandHeight != 0) {
        gRenderer.AddDrawable(this);
    }
    CActorManage::Draw();
}

s32 CCaptureBeforeState::UpdateAfterVBlank() {
    s32 scrollX;
    s32 offset;

    scrollX = mScrollX - 0xc;
    mScrollX = scrollX;
    offset = scrollX & 0x1ff;
    reg_G2_BG1OFS = offset;
    return offset;
}

void CCaptureBeforeState::LoadBackground(CCaptureContext *context) {
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, FALSE);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xc;
    struct BgFiles bgFiles;
    bgFiles.mBg = 1;
    bgFiles.LoadFile(&bgFiles.mCharFile, FILE_CAPTURE_BEFORE_BG_CHARS, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, FILE_CAPTURE_BEFORE_BG_PALETTE, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, FILE_CAPTURE_BEFORE_BG_SCREEN, NULL);
    DC_StoreAll();
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadPalette(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UnloadCharFile();
    bgFiles.UnloadPaletteFile();
    bgFiles.UnloadScreenFile();
}

void CCaptureBeforeState::PrintCaptureMessage(CCaptureContext *context) {
    u16 browserNumber;
    MessageFiles *messages;
    CCapturePokemonManage *pokemonManage;
    struct CaptureSetup *setup;
    const char *messageText;
    const char *nameText;
    CBGText *bgText;
    char buffer[128];

    gMessageFiles.FindOrLoad(MESSAGE_FILE_CAPTURE_OPENING);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_POKEMON_NAMES);
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xf, TEXT_PALETTE_FILE_WHITE);
    bgText = new CBGText;
    bgText->SetupBg(BG_MAIN_2, 1, 3);
    bgText->InitBoxes(1);
    bgText->InitBox(0, 0x20, 2, 0, 0x15, 0x1c0, -1, 0, 0xf, FONT_FILE_15, 0);
    pokemonManage = gCapturePokemonManage;
    browserNumber = gPokeParamTable.GetEntry((pokemonManage->GetActor(0))->mPokemonId)->mBrowserNumber;
    messages = &gMessageFiles;
    setup = &gCaptureData.mSetup;
    messageText = messages->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, setup->mMessageIndex);
    if (pokemonManage->CountPokemonLeft() > 1) {
        if (setup->mMessageIndex == MSG_CAPTURE_OPENING_WILD) {
            messageText = messages->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_WILD_MANY);
        }
        if (setup->mMessageIndex == MSG_CAPTURE_OPENING_CONTROLLED) {
            messageText = messages->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_CONTROLLED_MANY);
        }
    }
    nameText = messages->GetMessage(MESSAGE_FILE_POKEMON_NAMES, browserNumber);
    if (pokemonManage->CountPokemonLeft() > 1) {
        nameText = messages->GetMessage(MESSAGE_FILE_POKEMON_NAMES, MSG_POKEMON_NAMES_MANY);
    }
    switch (gSaveData.GetLanguage()) {
        case 1:
            if (pokemonManage->CountPokemonLeft() > 1) {
                OS_SPrintf(buffer, "%s%s%s%s%s", messageText, " ", nameText, " ",
                           messages->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED_MANY));
            } else {
                OS_SPrintf(buffer, "%s%s%s%s%s", messageText, " ", nameText, " ",
                           messages->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED));
            }
            break;
        case 2:
            if (pokemonManage->CountPokemonLeft() > 1) {
                OS_SPrintf(buffer, "%s%s%s%s%s", nameText, " ", messageText, " ",
                           messages->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED_MANY));
            } else {
                const char *suffix = messages->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED);

                if (setup->mMessageIndex == MSG_CAPTURE_OPENING_LEGENDARY_POKEMON ||
                    setup->mMessageIndex == MSG_CAPTURE_OPENING_RARE_POKEMON) {
                    OS_SPrintf(buffer, "%s%s%s%s%s", nameText, ", ", messageText, " ", suffix);
                } else {
                    OS_SPrintf(buffer, "%s%s%s%s%s", nameText, " ", messageText, " ", suffix);
                }
            }
            break;
        case 3:
            if (pokemonManage->CountPokemonLeft() > 1) {
                OS_SPrintf(buffer, "%s%s%s%s%s", nameText, " ", messageText, " ",
                           messages->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED_MANY));
            } else {
                OS_SPrintf(buffer, "%s%s%s%s%s", nameText, " ", messageText, " ",
                           messages->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED));
            }
            break;
        case 4:
            if (pokemonManage->CountPokemonLeft() > 1) {
                OS_SPrintf(buffer, "%s%s%s%s%s",
                           messages->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED_MANY), " ",
                           nameText, " ", messageText);
            } else {
                OS_SPrintf(buffer, "%s%s%s%s%s",
                           messages->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED), " ",
                           nameText, " ", messageText);
            }
            break;
        case 5:
            if (pokemonManage->CountPokemonLeft() > 1) {
                OS_SPrintf(buffer, "%s%s%s%s%s",
                           messages->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED_MANY), " ",
                           nameText, " ", messageText);
            } else if (setup->mMessageIndex == MSG_CAPTURE_OPENING_LEGENDARY_POKEMON ||
                       setup->mMessageIndex == MSG_CAPTURE_OPENING_RARE_POKEMON) {
                OS_SPrintf(buffer, "%s%s%s%s%s",
                           messages->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED), " ",
                           nameText, ", ", messageText);
            } else {
                OS_SPrintf(buffer, "%s%s%s%s%s",
                           messages->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED), " ",
                           nameText, " ", messageText);
            }
            break;
    }
    bgText->PrintText(0, 0x80, 0, TEXT_COLOR_WHITE, buffer, 1);
    delete bgText;
}

static inline void SetActorDrawScale(CActor *actor, s32 scale) {
    actor->mDrawImp.mScaleX = scale;
    actor->mDrawImp.mScaleY = scale;
}

static inline s32 GetActorCurrentHeight(CActor *actor) {
    return actor->mHeightMotion.mBaseHeight + actor->mHeightMotion.mOffset;
}

void CCaptureBeforeState::SetupActors(CCaptureContext *context) {
    struct ActorData *stateData;
    struct ActorData *actorData;
    CCapturePokemonManage *pokemonManage;
    s32 idOrCount;

    mActorDataManage.Init(8);
    CActorManage::InitActors(20);
    for (s32 i = 0; i < 20; i++) {
        ((&(CActorManage &) *this))->AddActor(NULL, TRUE);
    }
    stateData = mActorDataManage.FindOrLoadData(FILE_CAPTURE_ON_ACTOR, 0xffff,
                                                ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
    GetStateActor(0)->SetData(stateData, NULL);
    GetStateActor(0)->SetAnim(1, 0);
    GetStateActor(0)->mUsesFixedSortKey = TRUE;
    GetStateActor(0)->mFixedSortKey = 0x200;
    GetStateActor(0)->SetPositionXY(0x150000, 0x88000);
    GetStateActor(1)->SetData(stateData, NULL);
    GetStateActor(1)->SetAnim(1, 0);
    GetStateActor(1)->mUsesFixedSortKey = TRUE;
    GetStateActor(1)->mFixedSortKey = 0x201;
    GetStateActor(1)->SetPositionXY(0xa8000, 0x88000);
    GetStateActor(1)->SetSolidColor(COLOR15_WHITE);
    if (context->IsCaptureUndersea() != 0) {
        idOrCount = !gSaveData.GetPlayerSex() ? FILE_CAPTURE_BEFORE_UNDERSEA_BOY_ACTOR
                                              : FILE_CAPTURE_BEFORE_UNDERSEA_GIRL_ACTOR;
    } else {
        idOrCount = !gSaveData.GetPlayerSex() ? FILE_CAPTURE_BEFORE_BOY_ACTOR : FILE_CAPTURE_BEFORE_GIRL_ACTOR;
    }
    stateData = mActorDataManage.FindOrLoadData(idOrCount, 0xffff, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0,
                                                0, 0, 0, 0);
    GetStateActor(2)->SetData(stateData, NULL);
    GetStateActor(2)->SetAnim(1, 0);
    GetStateActor(2)->SetPositionXY(0x120000, 0x90000);
    stateData = mActorDataManage.FindOrLoadData(FILE_CAPTURE_STYLER_TIP_ACTOR, 0xffff,
                                                ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
    GetStateActor(3)->SetData(stateData, NULL);
    GetStateActor(3)->SetAnim(STYLER_TIP_ANIM_PLAYER_0, 0);
    SetActorDrawScale(GetStateActor(3), 0x800);
    GetStateActor(3)->SetPositionXY(0x48000, 0x88000);
    GetStateActor(3)->mUsesFixedSortKey = TRUE;
    GetStateActor(3)->mFixedSortKey = 0x200;
    pokemonManage = gCapturePokemonManage;
    idOrCount = pokemonManage->CountPokemonLeft();
    s32 i = 0;
    if (idOrCount > 0) {
        for (; i < idOrCount; i++) {
            CCapturePokemon *pokemon = pokemonManage->GetActor(i);
            CapturePokemonParam *param = pokemon->mCaptureParam;
            PokeParam *pokeParam = pokemon->mPokeParam;
            CActor *shadow;
            s32 heightOrScale;

            actorData = gCaptureActorDataManage.FindData(param->mActorNumber + FILE_POKEMON_ACTOR_FIRST, 1,
                                                         pokemon->mLoadFlags);
            GetStateActor(i + 4)->SetData(actorData, NULL);
            GetStateActor(i + 4)->SetAnim(FIELD_ACTOR_ANIM_STAND, 1);
            GetStateActor(i + 4)->SetPositionXY((0xd0 - i * 24) << 12, (0x54 - i) << 12);
            heightOrScale = param->mBaseHeight << 12;
            GetStateActor(i + 4)->mHeightMotion.mBaseHeight = heightOrScale;
            GetStateActor(i + 4)->Enable();
            if (pokemon->mPokemonId == POKEMON_ID_CROBAT) {
                SetActorDrawScale(GetStateActor(i + 4), 0x2000);
            }
            actorData = gCaptureActorDataManage.FindData(
                FILE_SHADOW_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
            GetStateActor(i + 12)->SetData(actorData, NULL);
            GetStateActor(i + 12)->SetAnim(1, 1);
            shadow = GetStateActor(i + 12);
            shadow->SetPosition(GetStateActor(i + 4)->GetPosition());
            heightOrScale = (pokeParam->mShadowScale << 12) >> 6;
            heightOrScale = MUL_FIXED12_ROUNDED(
                heightOrScale, (s32) (((s64) (0x60000 - GetActorCurrentHeight(GetStateActor(i + 4))) << 12) / 0x60000));
            SetActorDrawScale(GetStateActor(i + 12), heightOrScale);
            GetStateActor(i + 12)->mAlpha = 0x10;
            GetStateActor(i + 12)->mSortOffsetY = -0x100;
            GetStateActor(i + 12)->Enable();
        }
    }
}

s32 CCaptureBeforeState::SetupDraw(s32 depth, struct Vec2 *unused) {
    G3_RestoreMtx(0);
    G3_Translate(0, 0, depth + 1);
    return 1;
}

void CCaptureBeforeState::SubmitDraw(IDrawableListener *listener) {
    reg_G3_TEXIMAGE_PARAM = 0;
    G3_PolygonAttr(GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, 0, 0x1f, 0);
    G3_Color(0);
    G3_Begin(GX_BEGIN_QUADS);
    G3_Vtx(0, 0, 0);
    reg_G3_VTX_XY = (u16) (s16) mBandHeight << 0x10;
    reg_G3_VTX_XY = (u16) (s16) mBandHeight << 0x10 | 0x100;
    G3_VtxXY(0x100, 0);
    G3_End();
    G3_Begin(GX_BEGIN_QUADS);
    reg_G3_VTX_16 = (u16) (s16) (0xc0 - mBandHeight) << 0x10;
    reg_G3_VTX_16 = 0;
    G3_VtxXY(0, 0xc0);
    G3_VtxXY(0x100, 0xc0);
    reg_G3_VTX_XY = (u16) (s16) (0xc0 - mBandHeight) << 0x10 | 0x100;
    G3_End();
    if (listener != NULL) {
        listener->OnDrawDone();
    }
}
