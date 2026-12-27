#include "main/code_02003ca0.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_util.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02009e6c.h"
#include "code_02072fbc.h"
#include "code_020778f0.h"
#include "code_02077350.h"
#include "code_020788a0.h"
#include "code_0207d19c.h"
#include "code_0207df7c.h"
#include "code_02080800.h"
#include "code_02076ecc.h"
#include "memory_arena_bounds_and_init.h"
#include "os_reset.h"
#include "main/code_02001000.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_020096fc.h"
#include "main/code_02016094.h"
#include "main/code_020218b4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0204e55c.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_0211a728.h"
#include "screen_data_unpack.h"
#include "main/code_0200b4c0.h"
#include "code_02069f08.h"
#include "code_02069b44.h"
#include "unk_virtuals.h"
#include "main/code_0200ab40.h"
#include "code_020778d4.h"
#include "g3_inlines.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "code_02069250.h"
#include "code_02069274.h"
#include "code_020776b4.h"
#include "main/code_0200e724.h"
#include "main/code_02023f64.h"
#include "code_020792f0.h"
#include "main/code_02003060.h"
#include "code_020781a8.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_02028e3c.h"
#include "code_02079d64.h"
#include "main/code_0200148c.h"
#include "main/code_0200c14c.h"
#include "code_020785c8.h"
#include "main/code_0200fbcc.h"
#include "code_02076810.h"

void *gVramThreadStack;

CGameSystem::CGameSystem() {
    mNextSceneId = -1;
    *(s32 *) &mFlags = ((*(s32 *) &mFlags & ~1) | 3) & ~4;
}

CGameSystem::~CGameSystem() {}

void CGameSystem::InitSystem(struct GameSystemParams *params) {
    char path[64];
    u32 i;
    s32 checkValue;
    void *unusedPointer;

    OS_Init();
    NopSystemInit();
    OS_InitTick();
    FS_Init(3);
    RTC_Init();
    InitRandom();
    checkValue = 0x2d67901;
    FS_LoadOverlay(0, (u32) SDK_OVERLAY_OV000_ID);
    checkValue += (~(u32) RegisterBackupSyscalls ==
                   func_ov000_020d058c((void (*)()) CallAndComplement, RegisterBackupSyscalls, 0)) *
                  0x8c294;
    checkValue += (~(u32) RegisterBackupSyscalls ==
                   func_ov000_020d0514((void (*)()) CallAndComplement, RegisterBackupSyscalls, 0)) *
                  0x1a47bc;
    checkValue += (~(u32) RegisterStubSaveSyscalls ==
                   func_ov000_020d0460((void (*)()) CallAndComplement, RegisterStubSaveSyscalls, 0)) *
                  0x244d;
    FS_UnloadOverlay(0, (u32) SDK_OVERLAY_OV000_ID);
    InitRandomAndHeaps(params->mFirstHeapSize, params->mSecondHeapSize, checkValue);
    gHeaps.SetCurrent(0);
    mSceneManage = new CSceneManage();
    EnableDtcm();
    gVramThreadStack = OS_AllocFromArenaLo((OSArenaId) 4, 0x200, 8);
    gHeaps.SetCurrent(0);
    gDisplaySystem.Init();
    gIrqControl.Init();
    gIrqControl.SetVBlankHandler(OnVBlank);
    gDisplaySystem.ResetDisplay();
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
    gScreenOamBuffers->Init(0);
    gScreenOamBuffers[1].Init(1);
    gTouchInput.Init(1);
    InitScripts(&data_020b6160);
    mIsSceneStopped = FALSE;
    mBinaryFileLoadManage.Init();
    for (i = 0; i < params->mArchiveCount; i++) {
        if (params->mArchiveNames[i] != NULL) {
            OS_SPrintf(path, "%s/%s.acf", params->mArchiveDir, params->mArchiveNames[i]);
            mBinaryFileLoadManage.OpenArchive(i, path, 0);
        }
    }
    gBinaryFileLoadManage->SetAsync(0, "GameSystem.cpp", 0x145, __FUNCTION__);
    gHeaps.SetCurrent(0);
    AllocSaveData();
    AllocRangerNetMissionRecord();
    gSoundManager.Init();
    gFonts.InitFonts(3);
    gFonts.LoadFont(0, 0x1000115);
    gFonts.LoadFont(1, 0x1000113);
    gFonts.LoadFont(2, 0x1000114);
    gPaletteFiles.LoadPaletteFile(0, 0x1000116);
    gPaletteFiles.LoadPaletteFile(1, 0x1000117);
    gMessageFiles.Init();
    gSignSceneData.SetSignIndex(-1);
    GetBackupScript()->Init();
    gHeaps.SetCurrent(2);
    gScreenFaders.Init();
    gScreenFaders.SetMaxBrightness(0);
    gScreenFaders.SetMaxBrightness(1);
    InitPowerManage();
    SetPowerManageMode(POWER_MANAGE_SLEEP);
    SetPowerManageWakeCallback(ReapplyScreenFades);
    OS_CreateThread(&gVramThread, (void (*)(void *)) WorkerVramTransferLoop, &gGameSystem,
                    (u8 *) gVramThreadStack + 0x200, 0x200, 2);
    OS_SetThreadStackWarningOffset(&gVramThread, 0x40);
}

void ReapplyScreenFades(void) {
    s32 mainBrightness;
    s32 subBrightness;

    mainBrightness = gScreenFaders.mMainFader.mBrightness;
    gScreenFaders.mMainFader.mBrightness = mainBrightness;
    CFaderBase *main = &gScreenFaders.mMainFader;
    main->SetBrightness(mainBrightness);
    subBrightness = gScreenFaders.mSubFader.mBrightness;
    gScreenFaders.mSubFader.mBrightness = subBrightness;
    CFaderBase *sub = &gScreenFaders.mSubFader;
    sub->SetBrightness(subBrightness);
}

OSThread gVramThread;

CGameSystem gGameSystem;

void CGameSystem::InitRandomAndHeaps(s32 firstHeapSize, s32 secondHeapSize, s32 checkValue) {
    s32 secondSize;
    s32 entropySum;
    u32 i;
    s32 byteValue;
    s32 stepCount;
    s32 heapId;
    s32 hasCheckValue;
    s32 isDivisible;
    s32 usesPlainHeap;
    CHeap *heap;
    s32 size;
    s32 arenaStart;
    u8 entropy[0x20];

    secondSize = secondHeapSize;
    OS_GetLowEntropyData(entropy);
    entropySum = 0;
    u8 *entropyPos = entropy;
    i = 0;
    for (; i < 0x20; entropyPos++) {
        byteValue = *entropyPos;
        i++;
        entropySum += byteValue;
    }
    stepCount = 0;
    while (stepCount < entropySum) {
        stepCount++;
        gRandContext.mValue = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    }
    AllocFromArenaHi(0, RandomBelow(0x20) << 4, 0x10);
    if (firstHeapSize != 0) {
        gHeaps.CreateHeap(0, AllocFromArenaHi(0, firstHeapSize, 0x10), firstHeapSize);
        SetCurrentHeap(0);
        heapId = 1;
        hasCheckValue = checkValue != 0;
        isDivisible = checkValue % 0x21f5 == 0;
        do {
            usesPlainHeap = hasCheckValue;
            if (hasCheckValue != 0) {
                usesPlainHeap = isDivisible;
            }
            if (usesPlainHeap != 0) {
                heap = new CHeap;
            } else {
                heap = new CHeapP;
            }
            gHeaps.SetHeap(heapId, heap);
            heapId++;
        } while (heapId < 4);
    }
    size = secondSize;
    if (size != 0) {
        gHeaps.CreateHeap(1, AllocFromArenaHi(0, size, 0x10), secondSize);
    }
    arenaStart = ((s32) OS_GetArenaLo((OSArenaId) 0) + 0xf) & ~0xf;
    gHeaps.CreateHeap(2, arenaStart, ((s32) OS_GetArenaHi((OSArenaId) 0) & ~0xf) - arenaStart);
}

void CGameSystem::SetSceneCreatorAndFirstScene(CScene *(*creator)(s32), s32 sceneId) {
    SetSceneCreator(mSceneManage, creator);
    mNextSceneId = sceneId;
}

void CGameSystem::SetSceneHeapCallback(s32 (*callback)(s32, void **, void **)) {
    StoreSceneHeapCallback(mSceneManage, callback);
}

void CGameSystem::Update() {
    CGameSystem *self = this;
    s32 nextSceneId;
    s32 isStopped;

    UpdatePowerManage();
    if (self->mIsSceneStopped == 0) {
        if (self->mFlags.mUpdatesInput) {
            gKeyInput.Update();
            gTouchInput.Update();
        } else {
            self->mFlags.mUpdatesInput = 1;
        }
        nextSceneId = self->mNextSceneId;
        if (nextSceneId != -2 && nextSceneId != -1) {
            gTouchInput.mDirect.Reset(-1);
            self->mSceneManage->ChangeScene(self->mNextSceneId);
            self->mNextSceneId = -2;
        }
        self->mSceneManage->LoadScene();
        self->mNextSceneId = self->mSceneManage->Update();
        self->mSceneManage->Draw();
        self->mSceneManage->UpdateAfterDraw();
        self->mSceneManage->func_0200e320();
    }
    gScreenFaders.Update(1);
    gScreenOamBuffers->StoreCache();
    gScreenOamBuffers[1].StoreCache();
    self->mSceneManage->UpdateBeforeVBlank();
    if (self->mFlags.mUseVramThread) {
        self->mFlags.mIsVramTransferPending = 1;
    }
    gBinaryFileLoadManage->StartLoadThread();
    OS_WaitVBlankIntr();
    UpdateTouchPoints();
    gScreenFaders.WriteBrightness();
    if (!self->mFlags.mUseVramThread) {
        NNS_GfdDoVramTransfer();
        NNS_GfdInitVramTransferManager(gDisplaySystem.mVramTransferTasks, 0xc0);
        gScreenOamBuffers->Upload();
        gScreenOamBuffers[1].Upload();
    }
    isStopped = self->mIsSceneStopped;
    if (isStopped == 0) {
        self->mSceneManage->UpdateAfterVBlank(isStopped);
        self->mSceneManage->UpdateAtLoopEnd();
        gScreenOamBuffers->Clear(0);
        gScreenOamBuffers[1].Clear(0);
    }
    gSoundManager.Update();
}

extern void OnVBlank(void) {
    s32 *flags;

    gBinaryFileLoadManage->NopOnVBlank();
    flags = (s32 *) &gGameSystem.mFlags;
    if (*flags << 0x1d >> 0x1f != 0) {
        OS_WakeupThreadDirect(&gVramThread);
        *flags = *flags & ~4;
    }
    (*(struct DtcmIrqFlags *) &SDK_AUTOLOAD_DTCM_START).mIrqFlags |= 1;
}

s32 CGameSystem::GetSceneId() {
    CScene *scene;

    scene = mSceneManage->mScene;
    if (!scene) {
        return -1;
    }
    return scene->GetSceneId();
}

void WorkerVramTransferLoop(void) {
    while (TRUE) {
        NNS_GfdDoVramTransfer();
        NNS_GfdInitVramTransferManager(gDisplaySystem.mVramTransferTasks, 0xc0);
        gScreenOamBuffers->Upload();
        gScreenOamBuffers[1].Upload();
        OS_SleepThread(NULL);
    }
}
