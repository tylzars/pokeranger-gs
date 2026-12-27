#include "unk_plain_types.h"
#include "ov003/code_020e12f8.h"
#include "ov003/code_020f81fc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205167c.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02055f40.h"
#include "main/code_02062d28.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f752c.h"
#include "array_delete.h"
#include "main/code_02012fe8.h"
#include "main/code_02003060.h"
#include "ov003/code_020f88bc.h"
#include "ov003/code_020f26f4.h"
#include "main/code_02010000.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f8eac.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "main/code_02016094.h"
#include "main/code_020422a4.h"
#include "main/code_0201ab68.h"
#include "code_02076ecc.h"
#include "main/code_02028e3c.h"
#include "main/code_020218b4.h"
#include "main/code_02006cf8.h"
#include "gx_inlines.h"
#include "ov003/code_020fa7c8.h"
#include "main/code_0200e724.h"
#include "main/code_0201f814.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408_types.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0206149c.h"
#include "g3_inlines.h"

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
    bgFiles.LoadFile(&bgFiles.mCharFile, 0x2546, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, 0x2548, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, 0x2547, NULL);
    DC_StoreAll();
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UploadPalette(0, 0, 0);
    bgFiles.UnloadCharFile();
    bgFiles.UnloadScreenFile();
    bgFiles.UnloadPaletteFile();
    mObjFiles.Unload();
    LoadBinaryFile(&mObjFiles.mCellFile, 0x254a);
    LoadBinaryFile(&mObjFiles.mAnimFile, 0x2549);
    LoadBinaryFile(&mObjFiles, 0x254b);
    LoadBinaryFile(&mObjFiles.mPaletteFile, 0x254c);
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
    gPaletteFiles.UploadRowByFileId(TRUE, 0, 0xf, 0x1000117);
    oamStart = 0x50;
    charIndex = 0x10c;
    boxY = 0x60;
    for (box = 0; box < 3; box++) {
        InitObjTextBox(&mText, box, 0, (oamStart << 3) + 0x7000000, 0x1c, 2, 0x10, boxY, charIndex, -1, 2, 0xf,
                       0x1000115, 0, 0);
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

extern char gCommuNoticeNameFormat[];

void CaptureCommuNotice::PrintPlayerMessage(s32 box, s32 playerIndex) {
    void *playerName;
    COBJText *text;
    char buffer[72];

    playerName = gCommuDataManager->GetPlayerName(playerIndex);
    OS_SPrintf(buffer, gCommuNoticeNameFormat, playerName, gMessageFiles.GetMessage(0x1000001, 1));
    text = &mText;
    text->PrintText(box, 0x70, 0, 1, buffer, 1);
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
    GX_SetBankForBG(0x10);
    LoadBackground(context);
    PrintCaptureMessage(context);
    SetupActors(context);
    gBinaryFileLoadManage->SetAsync(wasAsync, "CaptureBeforeState.cpp", 0x70, __FUNCTION__);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 3, 0x1d, 2);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    GX_SetVisiblePlane(0x7);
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
    SetBgPriority(0, 3);
    SetBgPriority(1, 2);
    GX_SetVisiblePlane(mSavedVisiblePlanes);
    G3X_SetClearColor(0, 0x1f, 0x7fff, 0x3f, FALSE);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 6;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    reg_G2_BG1OFS = 0;
    gMessageFiles.Unload(0x1000000);
    gMessageFiles.Unload(0x100010c);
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
            gScreenFaders.StartFadeIn(0, 2, 0);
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
                gScreenFaders.StartFadeOut(0, 8, 2);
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
    bgFiles.LoadFile(&bgFiles.mCharFile, 0x255b, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, 0x255c, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, 0x255d, NULL);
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

    gMessageFiles.FindOrLoad(0x1000000);
    gMessageFiles.FindOrLoad(0x100010c);
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xf, 0x1000117);
    bgText = new CBGText;
    bgText->SetupBg(2, 1, 3);
    bgText->InitBoxes(1);
    bgText->InitBox(0, 0x20, 2, 0, 0x15, 0x1c0, -1, 0, 0xf, 0x1000115, 0);
    pokemonManage = gCapturePokemonManage;
    browserNumber = gPokeParamTable.GetEntry((pokemonManage->GetActor(0))->mPokemonId)->mBrowserNumber;
    messages = &gMessageFiles;
    setup = &gCaptureData.mSetup;
    messageText = messages->GetMessage(0x1000000, setup->mMessageIndex);
    if (pokemonManage->CountPokemonLeft() > 1) {
        if (setup->mMessageIndex == 1) {
            messageText = messages->GetMessage(0x1000000, 0x12);
        }
        if (setup->mMessageIndex == 2) {
            messageText = messages->GetMessage(0x1000000, 0x13);
        }
    }
    nameText = messages->GetMessage(0x100010c, browserNumber);
    if (pokemonManage->CountPokemonLeft() > 1) {
        nameText = messages->GetMessage(0x100010c, 0x1f0);
    }
    switch (gSaveData.GetLanguage()) {
        case 1:
            if (pokemonManage->CountPokemonLeft() > 1) {
                OS_SPrintf(buffer, "%s%s%s%s%s", messageText, " ", nameText, " ",
                           messages->GetMessage(0x1000000, 0x10));
            } else {
                OS_SPrintf(buffer, "%s%s%s%s%s", messageText, " ", nameText, " ", messages->GetMessage(0x1000000, 0xf));
            }
            break;
        case 2:
            if (pokemonManage->CountPokemonLeft() > 1) {
                OS_SPrintf(buffer, "%s%s%s%s%s", nameText, " ", messageText, " ",
                           messages->GetMessage(0x1000000, 0x10));
            } else {
                const char *suffix = messages->GetMessage(0x1000000, 0xf);

                if (setup->mMessageIndex == 10 || setup->mMessageIndex == 11) {
                    OS_SPrintf(buffer, "%s%s%s%s%s", nameText, ", ", messageText, " ", suffix);
                } else {
                    OS_SPrintf(buffer, "%s%s%s%s%s", nameText, " ", messageText, " ", suffix);
                }
            }
            break;
        case 3:
            if (pokemonManage->CountPokemonLeft() > 1) {
                OS_SPrintf(buffer, "%s%s%s%s%s", nameText, " ", messageText, " ",
                           messages->GetMessage(0x1000000, 0x10));
            } else {
                OS_SPrintf(buffer, "%s%s%s%s%s", nameText, " ", messageText, " ", messages->GetMessage(0x1000000, 0xf));
            }
            break;
        case 4:
            if (pokemonManage->CountPokemonLeft() > 1) {
                OS_SPrintf(buffer, "%s%s%s%s%s", messages->GetMessage(0x1000000, 0x10), " ", nameText, " ",
                           messageText);
            } else {
                OS_SPrintf(buffer, "%s%s%s%s%s", messages->GetMessage(0x1000000, 0xf), " ", nameText, " ", messageText);
            }
            break;
        case 5:
            if (pokemonManage->CountPokemonLeft() > 1) {
                OS_SPrintf(buffer, "%s%s%s%s%s", messages->GetMessage(0x1000000, 0x10), " ", nameText, " ",
                           messageText);
            } else if (setup->mMessageIndex == 10 || setup->mMessageIndex == 11) {
                OS_SPrintf(buffer, "%s%s%s%s%s", messages->GetMessage(0x1000000, 0xf), " ", nameText, ", ",
                           messageText);
            } else {
                OS_SPrintf(buffer, "%s%s%s%s%s", messages->GetMessage(0x1000000, 0xf), " ", nameText, " ", messageText);
            }
            break;
    }
    bgText->PrintText(0, 0x80, 0, 1, buffer, 1);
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
    stateData = mActorDataManage.FindOrLoadData(0x100011b, 0xffff, 5, 0, 0, 0, 0, 0, 0);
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
    GetStateActor(1)->SetSolidColor(0x7fff);
    if (context->IsCaptureOnMapKind1() != 0) {
        idOrCount = !gSaveData.GetPlayerSex() ? 0x2559 : 0x255a;
    } else {
        idOrCount = !gSaveData.GetPlayerSex() ? 0x2557 : 0x2558;
    }
    stateData = mActorDataManage.FindOrLoadData(idOrCount, 0xffff, 5, 0, 0, 0, 0, 0, 0);
    GetStateActor(2)->SetData(stateData, NULL);
    GetStateActor(2)->SetAnim(1, 0);
    GetStateActor(2)->SetPositionXY(0x120000, 0x90000);
    stateData = mActorDataManage.FindOrLoadData(0x18fb, 0xffff, 5, 0, 0, 0, 0, 0, 0);
    GetStateActor(3)->SetData(stateData, NULL);
    GetStateActor(3)->SetAnim(1, 0);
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

            actorData = gCaptureActorDataManage.FindData(param->mActorNumber + 0x6b7, 1, pokemon->mLoadFlags);
            GetStateActor(i + 4)->SetData(actorData, NULL);
            GetStateActor(i + 4)->SetAnim(1, 1);
            GetStateActor(i + 4)->SetPositionXY((0xd0 - i * 24) << 12, (0x54 - i) << 12);
            heightOrScale = param->mBaseHeight << 12;
            GetStateActor(i + 4)->mHeightMotion.mBaseHeight = heightOrScale;
            GetStateActor(i + 4)->Enable();
            if (pokemon->mPokemonId == 0x68) {
                SetActorDrawScale(GetStateActor(i + 4), 0x2000);
            }
            actorData = gCaptureActorDataManage.FindData(0x18dc, 1, 0x45);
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
    G3_PolygonAttr(0, 0, 3, 0, 0x1f, 0);
    G3_Color(0);
    G3_Begin(1);
    G3_Vtx(0, 0, 0);
    reg_G3_VTX_XY = (u16) (s16) mBandHeight << 0x10;
    reg_G3_VTX_XY = (u16) (s16) mBandHeight << 0x10 | 0x100;
    G3_VtxXY(0x100, 0);
    G3_End();
    G3_Begin(1);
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
