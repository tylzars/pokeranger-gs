#include "unk_plain_types.h"
#include "main/code_02062d28.h"
#include "registers.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02053fac.h"
#include "main/code_02055370.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02079d64.h"
#include "main/code_020620e8.h"
#include "main/code_02028e3c.h"
#include "code_02094ec4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02009000.h"
#include "code_0208d024.h"
#include "main/code_0200148c.h"
#include "main/code_0200e724.h"
#include "main/code_02067d74.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_02003060.h"
#include "code_02070dfc.h"
#include "main/code_02010000.h"
#include "main/code_020096fc.h"
#include "ov003/code_021018e4.h"

CTutorialManage gTutorialManage;

CTutorialManage::CTutorialManage()
    : mTouchEmulation(0), mFlags(0), mUnused24(-1), mActorDataManage(NULL), mCharVramOffset(0), mPaletteVramOffset(0),
      mMessageFileCount(0), mLoadingMessageFile(NULL), mScriptResult(0x10) {}

TutorialFileSlot::TutorialFileSlot() {}

TutorialFileSlot::~TutorialFileSlot() {}

CTutorialManage::~CTutorialManage() {
    ReleaseActors();
}

void CTutorialManage::Setup() {
    u32 i;
    CActor *object;
    CActorDataManage *dataManager;

    SetSyscallPage(0xd, gTutorialSyscalls);
    SetHeap(1);
    ReleaseTutorial();
    CActorManage::InitActors(8);
    for (i = 0; i < mCapacity; i++) {
        if (!mActors[i]) {
            if (i == 0) {
                object = mTouchEmulation = new CTouchEmulation;
            } else {
                object = new CTutorialObject;
            }
            mActors[i] = object;
            mActorCount = mActorCount + 1;
        }
    }
    dataManager = new CActorDataManage;
    mActorDataManage = dataManager;
    dataManager->Init(8);
    RestoreHeap();
    mCharVramOffset = 0;
    mPaletteVramOffset = 0;
    mFlags = 0;
}

void CTutorialManage::UpdateActors(s32 frames) {
    struct LoadedMessageFile *messageFile;

    UpdateScript();
    UpdateFileLoads();
    messageFile = mLoadingMessageFile;
    if (messageFile != NULL && messageFile->TryFinishLoad() == 1) {
        mLoadingMessageFile = NULL;
    }
    CActorManage::UpdateActors(frames);
}

s32 CTutorialManage::UpdateScript() {
    s32 flags;
    BOOL isLoaded;
    s32 newFlags;
    s32 result;

    flags = mFlags;
    if ((flags & TUTORIAL_FLAG_SCRIPT_PENDING) != 0) {
        isLoaded = mScript.mFileLoadState == FILE_LOAD_LOADED;
        if (isLoaded == FALSE) {
            return isLoaded;
        }
        mScriptRunner.StartNamedFunction(mScript.GetScriptBlock(), &mFunctionName);
        newFlags = mFlags & ~TUTORIAL_FLAG_SCRIPT_PENDING;
        mFlags = newFlags;
        return newFlags;
    }
    if ((flags & TUTORIAL_FLAG_RUNS_SCRIPT) == 0) {
        return flags;
    }
    result = mScriptRunner.ExecInstructions(0xfffff);
    mScriptResult = result;
    if (result == 2) {
        result = mFlags & ~TUTORIAL_FLAG_RUNS_SCRIPT;
        mFlags = result;
    }
    return result;
}

void CTutorialManage::ReleaseActors() {
    ReleaseTutorial();
}

void CTutorialManage::ReleaseTutorial() {
    CTutorialManage *self = this;
    CTutorialObject *emulation;
    s32 i;
    u32 slotIndex;
    TutorialFileSlot *slot;

    if ((self->mFlags & TUTORIAL_FLAG_EMULATING) != 0) {
        self->StopEmulation();
    }
    emulation = self->mTouchEmulation;
    if (emulation != NULL) {
        emulation->ClearTouch();
    }
    CActorManage::ReleaseActors();
    if (self->mActorDataManage != NULL) {
        delete self->mActorDataManage;
        self->mActorDataManage = NULL;
    }
    i = 0;
    self->mActorDataManage = NULL;
    self->mUnused24 = i - 1;
    self->mTouchEmulation = NULL;
    if (self->mMessageFileCount > 0) {
        do {
            gMessageFiles.Unload(self->mMessageFileIds[i]);
            i++;
        } while (i < self->mMessageFileCount);
    }
    slotIndex = 0;
    self->mMessageFileCount = slotIndex;
    self->mLoadingMessageFile = NULL;
    slot = self->mFileSlots;
    do {
        slot->mFiles.UnloadCellFile();
        slot->mFiles.UnloadAnimFile();
        self->mFileSlots[slotIndex].mFileId = -1;
        self->mFileSlots[slotIndex].mIsLoading = FALSE;
        slotIndex++;
        slot++;
    } while (slotIndex < 8);
    self->mScript.Unload();
}

void CTutorialManage::Draw() {
    CActorManage::Draw();
}

void CTutorialManage::StartEmulation() {
    SaveInputSources();
    gTouchInput.mSourceKind = TOUCH_SOURCE_EMULATOR;
    gKeyInput.mSourceKind = KEY_SOURCE_NONE;
    mTouchEmulation->ClearTouch();
    mTouchEmulation->Enable();
    mFlags = mFlags | TUTORIAL_FLAG_EMULATING;
}

void CTutorialManage::StopEmulation() {
    mTouchEmulation->ClearTouch();
    mTouchEmulation->Disable();
    RestoreInputSources();
    mFlags = mFlags & ~TUTORIAL_FLAG_EMULATING;
}

void CTutorialManage::SaveInputSources() {
    mSavedTouchSourceKind = gTouchInput.mSourceKind;
    mSavedKeySourceKind = gKeyInput.mSourceKind;
}

void CTutorialManage::RestoreInputSources() {
    gTouchInput.mSourceKind = mSavedTouchSourceKind;
    gKeyInput.mSourceKind = mSavedKeySourceKind;
}

void CTutorialManage::PlaceActorObject(s32 objectId, s32 fileId, s32 x, s32 y, s32 sortKey) {
    CTutorialObject *object;

    SetHeap(1);
    object = GetObject(objectId);
    object->InitActorData(mActorDataManage, fileId, 0xff, 5);
    object->SetAnim(1, 0);
    object->SetPositionXY(x, y);
    object->mUsesFixedSortKey = TRUE;
    object->mFixedSortKey = sortKey;
    object->SetFacingMode(0, NULL);
    object->Enable();
    RestoreHeap();
}

void CTutorialObject::SetAnim(s32 animId, s32 restart) {
    mRequestedAnimId = animId;
    CActor::SetAnim(animId, restart);
}

void CTutorialManage::PlaceCellObject(s32 objectId, s32 fileId, s32 x, s32 y, s32 priority) {
    CTutorialObject *object;

    SetHeap(1);
    object = GetObject(objectId);
    object->mObjectFlags = object->mObjectFlags | TUTORIAL_OBJECT_FLAG_ANIMATE_CELL;
    object->mPriority = priority;
    object->SetPositionXY(x, y);
    object->SetObjFiles(fileId);
    object->Enable();
    RestoreHeap();
}

struct ObjFiles *CTutorialManage::FindOrLoadObjFiles(s32 fileId) {
    s32 freeIndex = -1;
    for (u32 i = 0; i < 8; i++) {
        if (freeIndex < 0 && mFileSlots[i].mFileId < 0) {
            freeIndex = i;
        }
        if (fileId == mFileSlots[i].mFileId) {
            if (mFileSlots[i].mIsLoading == FALSE) {
                return &mFileSlots[i].mFiles;
            }
            return NULL;
        }
    }
    if (freeIndex >= 0) {
        struct TutorialFileSlot *slot = &mFileSlots[freeIndex];
        mFileSlots[freeIndex].mFileId = fileId;
        mFileSlots[freeIndex].mIsLoading = TRUE;
        LoadBinaryFile(&slot->mFiles.mAnimFile, fileId);
        LoadBinaryFile(&slot->mFiles.mCellFile, fileId + 1);
        LoadBinaryFile(&slot->mFiles.mCharFile, fileId + 2);
        LoadBinaryFile(&slot->mFiles.mPaletteFile, fileId + 3);
    }
    return NULL;
}

static inline s32 isBusy(CActorDataManage *actorDataManage) {
    return actorDataManage->mRequestCount != 0 || actorDataManage->mPendingFreeData != NULL;
}

static inline s32 isDone(CBinaryFile &file) {
    return file.mFileLoadState == FILE_LOAD_LOADED;
}

void CTutorialManage::UpdateFileLoads() {
    CTutorialManage *self = this;
    CActorDataManage *dataManager = self->mActorDataManage;
    if (dataManager != NULL && isBusy(dataManager) == 1) {
        dataManager->UpdateRequests();
    }
    for (u32 i = 0; i < 8; i++) {
        if (self->mFileSlots[i].mIsLoading == TRUE && isDone(self->mFileSlots[i].mFiles.mCharFile) &&
            isDone(self->mFileSlots[i].mFiles.mPaletteFile) && isDone(self->mFileSlots[i].mFiles.mCellFile) &&
            isDone(self->mFileSlots[i].mFiles.mAnimFile)) {
            self->mCharVramOffset += self->mFileSlots[i].mFiles.UploadChars(0, 0, self->mCharVramOffset, 0);
            self->mPaletteVramOffset += self->mFileSlots[i].mFiles.UploadPalette(0, 0, self->mPaletteVramOffset, 0x20);
            self->mFileSlots[i].mFiles.UnloadCharFile();
            self->mFileSlots[i].mFiles.UnloadPaletteFile();
            self->mFileSlots[i].mIsLoading = FALSE;
        }
    }
}

LoadedMessageFile *CTutorialManage::LoadMessageFile(s32 fileId) {
    s32 count;
    s32 i;
    LoadedMessageFile *messageFile;

    count = mMessageFileCount;
    if (count < 8 && !mLoadingMessageFile) {
        for (i = 0; i < count; i++) {
            if (fileId == mMessageFileIds[i]) {
                return NULL;
            }
        }
        mMessageFileCount = mMessageFileCount + 1;
        mMessageFileIds[count] = fileId;
        SetHeap(1);
        messageFile = gMessageFiles.FindOrLoad(fileId);
        RestoreHeap();
        if (messageFile->TryFinishLoad() == 1) {
            return messageFile;
        }
        mLoadingMessageFile = messageFile;
    }
    return NULL;
}

void CTutorialManage::LoadScript(s32 fileId) {
    BOOL isLoaded;

    isLoaded = mScript.mFileLoadState == FILE_LOAD_LOADED;
    if (isLoaded != FALSE && fileId == mScript.mFileId) {
        return;
    }
    SetHeap(1);
    gBinaryFileLoadManage->Load(&mScript, fileId, NULL, 0);
    mFlags = mFlags | TUTORIAL_FLAG_SCRIPT_PENDING;
    RestoreHeap();
}

s32 CTutorialManage::StartScriptFunction(const char *name) {
    BOOL isLoaded;
    s32 flags;

    MI_CpuFill8(&mFunctionName, 0, 0x20);
    MI_CpuCopy8(name, &mFunctionName, GetStringLength(name));
    mScriptRunner.Init(mScriptStack, 0x80);
    mScriptRunner.Reset();
    isLoaded = mScript.mFileLoadState == FILE_LOAD_LOADED;
    if (isLoaded != FALSE) {
        mScriptRunner.StartNamedFunction((mScript.GetScriptBlock()), &mFunctionName);
        mFlags = mFlags & ~TUTORIAL_FLAG_SCRIPT_PENDING;
    }
    flags = mFlags | TUTORIAL_FLAG_RUNS_SCRIPT;
    mFlags = flags;
    return flags;
}

void CTutorialManage::RunScriptFunction(const char *name) {
    mScriptRunner.Init(mScriptStack, 0x80);
    mScriptRunner.Reset();
    mScriptRunner.RunNamedFunction(mScript.GetScriptBlock(), name, 0);
}

CTutorialObject *CTutorialManage::GetObject(s32 objectId) {
    return (CTutorialObject *) GetActor(objectId);
}

void CTutorialManage::SetHeap(s32 heapIndex) {
    mSavedHeapIndex = gHeaps.mCurrentIndex;
    gHeaps.SetCurrent(heapIndex);
}

void CTutorialManage::RestoreHeap() {
    gHeaps.SetCurrent(mSavedHeapIndex);
}

void CTutorialManage::StartTouch() {
    CTutorialObject *emulation;

    mTouchEmulation->ClearTouch();
    emulation = mTouchEmulation;
    emulation->mObjectFlags = emulation->mObjectFlags | TUTORIAL_OBJECT_FLAG_TOUCHING;
}

void CTutorialManage::StopTouch() {
    CTutorialObject *emulation;

    mTouchEmulation->ClearTouch();
    emulation = mTouchEmulation;
    emulation->mObjectFlags = emulation->mObjectFlags & ~TUTORIAL_OBJECT_FLAG_TOUCHING;
}
