#include "unk_plain_types.h"
#include "main/code_02019218.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02013b3c.h"
#include "main/code_020179ac.h"
#include "main/code_0201ab68.h"
#include "main/code_0204d88c.h"
#include "array_delete.h"
#include "main/code_02060010.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_02006ae4.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_02016094.h"
#include "main/code_02018650.h"
#include "code_02094ec4.h"
#include "registers.h"

s32 gLocalizedObjSourceIds[77] = {
    0xa86, 0xa85, 0xa87, 0xa88, 0xa76, 0xa75, 0xa77, 0xa78, 0xa2e, 0xa2d, 0xa2f, 0xa30, 0xa1e, 0xa1d, 0xa1f, 0xa20,
    0xa22, 0xa21, 0xa23, 0xa24, 0xace, 0xacd, 0xacf, 0xad0, 0xad6, 0xad5, 0xad7, 0xad8, 0xada, 0xad9, 0xadb, 0xadc,
    0xafa, 0xaf9, 0xafb, 0xafc, 0xa96, 0xa95, 0xa97, 0xa98, 0xb0e, 0xb0d, 0xb0f, 0xb10, 0xae5, 0xae6, 0xae7, 0xae8,
    0xa3e, 0xa3d, 0xa3f, 0xa40, 0xac2, 0xac1, 0xac3, 0xac4, 0xb16, 0xb15, 0xb17, 0xb18, 0x9fa, 0x9f9, 0x9fb, 0x9fc,
    0xa5e, 0xa5d, 0xa5f, 0xa60, 0x9ea, 0x9e9, 0x9eb, 0x9ec, 0xafa, 0xaf9, 0xafb, 0xafc, 0x0};
s32 gLocalizedBgSourceIds[89] = {
    0xb8d, 0xb8e, 0xb8c, 0xb8f, 0xb92, 0xb6f, 0xb70, 0xb6e, 0xc05, 0xc06, 0xc04, 0xc07, 0xc13, 0xc11, 0xc12,
    0xc10, 0xc16, 0xd54, 0xc35, 0xc36, 0xc34, 0xc37, 0xc3e, 0xc3f, 0xc3d, 0xc40, 0xc43, 0xc47, 0xc48, 0xc46,
    0xc49, 0xc4c, 0xc50, 0xc51, 0xc4f, 0xc52, 0xc55, 0xc59, 0xc5a, 0xc58, 0xc5b, 0xc5e, 0xc62, 0xc63, 0xc61,
    0xc64, 0xc67, 0xc6b, 0xc6c, 0xc6a, 0xc6d, 0xc70, 0xd49, 0xd4a, 0xd48, 0xd4b, 0xc1d, 0xc1e, 0xc1c, 0xc1f,
    0xb75, 0xb76, 0xb74, 0xb7f, 0xb7e, 0xb7d, 0xb80, 0xb9f, 0xba0, 0xb9e, 0xba1, 0xba4, 0xd3b, 0xd3a, 0xd39,
    0xd3c, 0xbfa, 0xbf9, 0xbf8, 0xbfb, 0xbc7, 0xbc6, 0xbc5, 0xbc8, 0xd35, 0xd34, 0xd33, 0xd36, 0};

void MenuManager::ReloadObjFiles(s32 screen, ObjFiles *objFiles, s32 cellId, s32 animId, s32 charId, s32 paletteId,
                                 s32 paletteCount) {
    s32 animIdCopy;
    struct MenuScreenData *menuScreen __attribute__((aligned(4)));
    u32 i;
    s32 charIdCopy;
    s32 paletteIdCopy;
    ObjFiles *files;
    s32 unused1;
    u8 *data;

    menuScreen = &mScreens[screen];
    animIdCopy = animId;
    charIdCopy = charId;
    paletteIdCopy = paletteId;
    files = menuScreen->mObjFiles;
    unused1 = paletteCount << 5;
    i = 0;
    do {
        if (files == objFiles) {
            s32 unused2 = paletteCount << 5;
            files->UnloadCellFile();
            files->UnloadAnimFile();
            LoadBinaryFile(&files->mCellFile, cellId);
            LoadBinaryFile(&files->mAnimFile, animIdCopy);
            LoadBinaryFile(files, charIdCopy);
            LoadBinaryFile(&files->mPaletteFile, paletteIdCopy);
            data = files->mCharFile.GetRawData();
            DC_FlushRange(data, files->mCharFile.GetDataSize());
            files->UploadChars(screen, 0, menuScreen->mObjFilesCharOffsets[i], 0);
            if (paletteCount > 0) {
                s32 paletteSize = paletteCount << 5;
                DC_FlushRange(files->mPaletteFile.GetRawData(), paletteSize);
                files->UploadPalette(screen, 0, menuScreen->mObjFilesPaletteOffsets[i], paletteSize);
            }
            files->UnloadCharFile();
            files->UnloadPaletteFile();
        }
        i++;
        files++;
    } while (i < 0x18);
}

struct ObjFiles *MenuManager::LoadObjFilesAt(s32 screen, u32 slot, s32 cellId, s32 animId, s32 charId, s32 paletteId,
                                             s32 paletteSpec) {
    struct MenuScreenData *menuScreen;
    struct ObjFiles *files;
    void *data;
    s32 paletteSize;
    s32 spec;

    if (slot >= 24) {
        return NULL;
    }
    if (gBinaryFileLoadManage->mIsAsync == 0) {
        menuScreen = &mScreens[screen];
        files = &menuScreen->mObjFiles[slot];
        if (mObjSlotStatuses[slot] == MENU_OBJ_SLOT_LOADING) {
            files->Unload();
            LoadBinaryFile(&files->mCellFile, cellId);
            LoadBinaryFile(&files->mAnimFile, animId);
            LoadBinaryFile(files, charId);
            LoadBinaryFile(&files->mPaletteFile, paletteId);
            data = files->mCharFile.GetRawData();
            DC_FlushRange(data, files->mCharFile.GetDataSize());
            files->UploadChars(screen, 0, menuScreen->mObjFilesCharOffsets[slot], 0);
            if (paletteSpec > 0) {
                paletteSize = paletteSpec << 5;
                DC_FlushRange(files->mPaletteFile.GetRawData(), paletteSize);
                files->UploadPalette(screen, 0, menuScreen->mObjFilesPaletteOffsets[slot], paletteSize);
            }
        } else {
            LoadBinaryFile(&files->mCellFile, cellId);
            LoadBinaryFile(&files->mAnimFile, animId);
            LoadBinaryFile(files, charId);
            LoadBinaryFile(&files->mPaletteFile, paletteId);
            mObjLoadScreens[slot] = screen;
            mObjLoadPaletteSpecs[slot] = paletteSpec;
            menuScreen->mObjFilesCharOffsets[slot] = menuScreen->mNextCharOffset;
            data = files->mCharFile.GetRawData();
            DC_FlushRange(data, files->mCharFile.GetDataSize());
            menuScreen->mNextCharOffset += files->UploadChars(mObjLoadScreens[slot], 0, menuScreen->mNextCharOffset, 0);
            spec = mObjLoadPaletteSpecs[slot];
            if (spec >= 0x100) {
                menuScreen->mObjFilesPaletteOffsets[slot] = (spec & 0xf0) >> 4 << 5;
                paletteSize = (u32) (spec << 28) >> 23;
                DC_FlushRange(files->mPaletteFile.GetRawData(), paletteSize);
                files->UploadPalette(mObjLoadScreens[slot], 0, menuScreen->mObjFilesPaletteOffsets[slot], paletteSize);
            } else if (spec >= 0) {
                DC_FlushRange(files->mPaletteFile.GetRawData(), spec << 5);
                menuScreen->mObjFilesPaletteOffsets[slot] = menuScreen->mNextPaletteOffset;
                menuScreen->mNextPaletteOffset += files->UploadPalette(
                    mObjLoadScreens[slot], 0, menuScreen->mNextPaletteOffset, mObjLoadPaletteSpecs[slot] << 5);
            } else {
                spec = -spec;
                paletteSize = spec << 5;
                DC_FlushRange(files->mPaletteFile.GetRawData(), paletteSize);
                menuScreen->mNextPaletteOffset -= spec << 5;
                menuScreen->mObjFilesPaletteOffsets[slot] = menuScreen->mNextPaletteOffset;
                menuScreen->mNextPaletteOffset +=
                    files->UploadPalette(mObjLoadScreens[slot], 0, menuScreen->mNextPaletteOffset, paletteSize);
            }
            mObjSlotStatuses[slot] = MENU_OBJ_SLOT_LOADED;
        }
        files->UnloadCharFile();
        files->UnloadPaletteFile();
        return files;
    }
    menuScreen = &mScreens[screen];
    files = &menuScreen->mObjFiles[slot];
    if (files->mCellFile.mFileLoadState != FILE_LOAD_NONE) {
        return NULL;
    }
    if (mObjSlotStatuses[slot] == MENU_OBJ_SLOT_LOADED) {
        files->Unload();
        mObjReloadFlags[slot] = 1;
        mObjSlotStatuses[slot] = MENU_OBJ_SLOT_LOADING;
        LoadBinaryFile(&files->mCellFile, cellId);
        LoadBinaryFile(&files->mAnimFile, animId);
        LoadBinaryFile(files, charId);
        LoadBinaryFile(&files->mPaletteFile, paletteId);
        mPendingObjLoads[slot] = 1;
        mObjLoadScreens[slot] = screen;
        mObjLoadPaletteSpecs[slot] = paletteSpec;
        return files;
    }
    if (mObjSlotStatuses[slot] != MENU_OBJ_SLOT_EMPTY) {
        return NULL;
    }
    LoadBinaryFile(&files->mCellFile, cellId);
    LoadBinaryFile(&files->mAnimFile, animId);
    LoadBinaryFile(files, charId);
    LoadBinaryFile(&files->mPaletteFile, paletteId);
    mPendingObjLoads[slot] = 1;
    mObjLoadScreens[slot] = screen;
    mObjLoadPaletteSpecs[slot] = paletteSpec;
    mObjSlotStatuses[slot] = MENU_OBJ_SLOT_LOADING;
    return files;
}

static inline BOOL IsLoadStateLoaded(s32 loadState) {
    return loadState == FILE_LOAD_LOADED;
}

BOOL MenuManager::AdvanceSlotObjLoads() {
    s32 i;

    for (i = 0; i < 24; i++) {
        if (mPendingObjLoads[i] == 1) {
            struct MenuScreenData *menuScreen = &mScreens[mObjLoadScreens[i]];
            struct ObjFiles *files = &menuScreen->mObjFiles[i];
            s32 spec;
            s32 paletteSize;

            if (IsLoadStateLoaded(files->mCharFile.mFileLoadState) &&
                IsLoadStateLoaded(files->mPaletteFile.mFileLoadState) &&
                IsLoadStateLoaded(files->mCellFile.mFileLoadState) &&
                IsLoadStateLoaded(files->mAnimFile.mFileLoadState)) {
                mObjSlotStatuses[i] = MENU_OBJ_SLOT_LOADED;
                if (mObjReloadFlags[i] == 1) {
                    DC_FlushRange(files->mCharFile.GetRawData(), files->mCharFile.GetDataSize());
                    files->UploadChars(mObjLoadScreens[i], 0, menuScreen->mObjFilesCharOffsets[i], 0);
                    spec = mObjLoadPaletteSpecs[i];
                    if (spec >= 0x100) {
                        paletteSize = (spec & 0xf) << 5;
                        DC_FlushRange(files->mPaletteFile.GetRawData(), paletteSize);
                        files->UploadPalette(mObjLoadScreens[i], 0, menuScreen->mObjFilesPaletteOffsets[i],
                                             paletteSize);
                    } else if (spec >= 0) {
                        DC_FlushRange(files->mPaletteFile.GetRawData(), spec << 5);
                        files->UploadPalette(mObjLoadScreens[i], 0, menuScreen->mObjFilesPaletteOffsets[i],
                                             mObjLoadPaletteSpecs[i] << 5);
                    } else {
                        spec = -spec;
                        DC_FlushRange(files->mPaletteFile.GetRawData(), spec << 5);
                        files->UploadPalette(mObjLoadScreens[i], 0, menuScreen->mObjFilesPaletteOffsets[i], spec << 5);
                    }
                } else {
                    menuScreen->mObjFilesCharOffsets[i] = menuScreen->mNextCharOffset;
                    DC_FlushRange(files->mCharFile.GetRawData(), files->mCharFile.GetDataSize());
                    menuScreen->mNextCharOffset +=
                        files->UploadChars(mObjLoadScreens[i], 0, menuScreen->mNextCharOffset, 0);
                    spec = mObjLoadPaletteSpecs[i];
                    if (spec >= 0x100) {
                        menuScreen->mObjFilesPaletteOffsets[i] = ((spec & 0xf0) >> 4) << 5;
                        paletteSize = (spec & 0xf) << 5;
                        DC_FlushRange(files->mPaletteFile.GetRawData(), paletteSize);
                        files->UploadPalette(mObjLoadScreens[i], 0, menuScreen->mObjFilesPaletteOffsets[i],
                                             paletteSize);
                    } else if (spec >= 0) {
                        DC_FlushRange(files->mPaletteFile.GetRawData(), spec << 5);
                        menuScreen->mObjFilesPaletteOffsets[i] = menuScreen->mNextPaletteOffset;
                        menuScreen->mNextPaletteOffset += files->UploadPalette(
                            mObjLoadScreens[i], 0, menuScreen->mNextPaletteOffset, mObjLoadPaletteSpecs[i] << 5);
                    } else {
                        spec = -spec;
                        DC_FlushRange(files->mPaletteFile.GetRawData(), spec << 5);
                        menuScreen->mNextPaletteOffset -= spec << 5;
                        menuScreen->mObjFilesPaletteOffsets[i] = menuScreen->mNextPaletteOffset;
                        menuScreen->mNextPaletteOffset +=
                            files->UploadPalette(mObjLoadScreens[i], 0, menuScreen->mNextPaletteOffset, spec << 5);
                    }
                }
                files->UnloadCharFile();
                files->UnloadPaletteFile();
                mPendingObjLoads[i] = -1;
                mObjReloadFlags[i] = -1;
            } else {
                return FALSE;
            }
        }
    }
    return TRUE;
}

s32 GetLocalizedBgFileId(s32 fileId) {
    s32 i;

    i = 0;
// element 77 is past the OBJ table: it is the first entry of the BG table
    if (gLocalizedObjSourceIds[77] == 0) {
        return fileId;
    }
    do {
        if (fileId == gLocalizedBgSourceIds[i]) {
            return i + 0x1000233;
        }
        i++;
    } while (gLocalizedBgSourceIds[i] != 0);
    return fileId;
}

s32 GetLocalizedObjFileId(s32 fileId) {
    s32 i;

    for (i = 0; gLocalizedObjSourceIds[i] != 0; i++) {
        if (fileId == gLocalizedObjSourceIds[i]) {
            return i + 0x10001e7;
        }
    }
    return fileId;
}

CMenu::CMenu() {
    mComponentCount = 0;
    mComponents = NULL;
    mManager = NULL;
    mBgFileSet = NULL;
    mScreenCopies = NULL;
    mBgLabelCount = 0;
    mObjLabelCount = 0;
}

CMenu::~CMenu() {
    Release();
}

void CMenu::InitComponents(u32 count) {
    u32 i;

    if (count == 0) {
        return;
    }
    mComponents = new CMenuComponent *[count];
    for (i = 0; i < count; i++) {
        mComponents[i] = NULL;
    }
    mComponentCount = count;
}

void CMenu::CreateBgFileSet() {
    if (mBgFileSet != NULL) {
        delete mBgFileSet;
        mBgFileSet = NULL;
    }
    mBgFileSet = new BgFileSet;
}

void CMenu::Release() {
    u32 i;

    if (mComponents) {
        for (i = 0; i < mComponentCount; i++) {
            if (mComponents[i] != NULL) {
                delete mComponents[i];
                mComponents[i] = NULL;
            }
        }
        if (mComponents != NULL) {
            delete[] mComponents;
            mComponents = NULL;
        }
    }
    mComponentCount = 0;
    if (mBgFileSet != NULL) {
        delete mBgFileSet;
        mBgFileSet = NULL;
    }
    if (mScreenCopies != NULL) {
        delete[] mScreenCopies;
        mScreenCopies = NULL;
    }
    MIi_CpuClearFast(0, mObjFiles, 0x20);
}

void CMenu::Update(s32 updateArg) {
    u32 i;
    CMenuComponent *component;

    if (!mComponents) {
        return;
    }
    i = 0;
    for (; i < mComponentCount; i++) {
        component = mComponents[i];
        if (component) {
            component->Update(updateArg);
        }
    }
}

void CMenuComponent::Update(s32 updateArg) {}

void CMenu::AdvanceMoves() {
    u32 i;
    CMenuComponent *component;

    if (!mComponents) {
        return;
    }
    i = 0;
    for (; i < mComponentCount; i++) {
        component = mComponents[i];
        if (component) {
            component->AdvanceMove();
        }
    }
}

void CMenuComponent::AdvanceMove() {}

void CMenu::Draw() {
    s32 layer;
    s32 i;
    CMenuComponent *component;

    if (!mComponents) {
        return;
    }
    for (layer = 0; layer < 3; layer++) {
        for (i = mComponentCount - 1; i >= 0; i--) {
            component = mComponents[i];
            if (component && layer == component->mDrawLayer) {
                component->Draw();
            }
        }
    }
}

void CMenuComponent::Draw() {}

void CMenu::ArrangeText() {
    u32 i;
    CMenuComponent *component;

    if (!mComponents) {
        return;
    }
    i = 0;
    for (; i < mComponentCount; i++) {
        component = mComponents[i];
        if (component) {
            component->ArrangeText();
        }
    }
}

void CMenuComponent::ArrangeText() {}

void CMenu::StartLoad(s32 fileId) {
    CBinaryFileLoadManage *loader = gBinaryFileLoadManage;

    if (loader->mIsAsync == 0) {
        loader->Load(this, fileId, NULL, 0);
        struct MenuFileHeader *header = (struct MenuFileHeader *) mFile.mData;
        if (header->mTag != MENU_TAG_TADM) {
            struct MenuChunk *chunk;
            u32 i;

            chunk = (struct MenuChunk *) (header + 1);
            mChunkCount = header->mChunkCount;
            for (i = 0; i < mChunkCount; i++) {
                u32 tag = chunk->mTag;
                u32 size = chunk->mSize;

                LoadChunk(tag, chunk->mData);
                chunk = (struct MenuChunk *) ((u8 *) chunk + size);
            }
        }
    } else {
        loader->Load(this, fileId, NULL, 0);
        mLoadState = MENU_FILE_WAIT;
    }
}

BOOL CMenu::AdvanceLoad() {
    BOOL isLoaded;
    struct MenuChunk *header;
    s32 magic;
    s32 firstTag;
    struct MenuChunk *firstChunk;
    s32 firstSize;
    s32 afterObjTag;
    struct MenuChunk *afterObjChunk;
    s32 afterObjSize;
    s32 nextTag;
    struct MenuChunk *nextChunk;
    s32 nextSize;
    s32 afterBgTag;
    struct MenuChunk *afterBgChunk;
    s32 afterBgSize;

    switch (mLoadState) {
        case MENU_FILE_WAIT:
            isLoaded = mFile.mFileLoadState == FILE_LOAD_LOADED;
            if (isLoaded != FALSE) {
                header = (struct MenuChunk *) mFile.mData;
                mChunk = header;
                magic = header->mTag;
                mChunkTag = magic;
                if (magic == MENU_TAG_TADM) {
                    return TRUE;
                }
                mChunk = (struct MenuChunk *) &mChunk->mSize;
                mChunkCount = mChunk->mTag;
                mChunk = (struct MenuChunk *) &mChunk->mSize;
                mLoadState = MENU_FILE_FIRST_CHUNK;
            }
            return FALSE;
        case MENU_FILE_FIRST_CHUNK:
            firstTag = mChunk->mTag;
            mChunkTag = firstTag;
            firstChunk = mChunk;
            firstSize = firstChunk->mSize;
            LoadChunk(firstTag, firstChunk->mData);
            mChunk = (struct MenuChunk *) ((u8 *) mChunk + firstSize);
            return FALSE;
        case MENU_FILE_WAIT_OBJ:
            if (AdvanceObjLoads() != 0) {
                afterObjTag = mChunk->mTag;
                mChunkTag = afterObjTag;
                afterObjChunk = mChunk;
                afterObjSize = afterObjChunk->mSize;
                LoadChunk(afterObjTag, afterObjChunk->mData);
                mChunk = (struct MenuChunk *) ((u8 *) mChunk + afterObjSize);
            }
            return FALSE;
        case MENU_FILE_NEXT_CHUNK:
            nextTag = mChunk->mTag;
            mChunkTag = nextTag;
            nextChunk = mChunk;
            nextSize = nextChunk->mSize;
            LoadChunk(nextTag, nextChunk->mData);
            mChunk = (struct MenuChunk *) ((u8 *) mChunk + nextSize);
            return FALSE;
        case MENU_FILE_WAIT_BG:
            if (mBgFileSet->AdvanceLoads() != 0) {
                if (mChunkCount < 4) {
                    mLoadState = MENU_FILE_DONE;
                    return TRUE;
                }
                afterBgTag = mChunk->mTag;
                mChunkTag = afterBgTag;
                afterBgChunk = mChunk;
                afterBgSize = afterBgChunk->mSize;
                LoadChunk(afterBgTag, afterBgChunk->mData);
                mChunk = (struct MenuChunk *) ((u8 *) mChunk + afterBgSize);
            }
            return FALSE;
        default:
            return TRUE;
    }
}

void CMenu::LoadChunk(u32 tag, void *data) {
    switch (tag) {
        case MENU_TAG_NCER:
            mLoadState = MENU_FILE_WAIT_OBJ;
            LoadObjFilesChunk((struct ObjFilesChunk *) data);
            break;
        case MENU_TAG_COMP:
            mLoadState = MENU_FILE_NEXT_CHUNK;
            LoadComponentChunk(data);
            break;
        case MENU_TAG_NSCR:
            mLoadState = MENU_FILE_WAIT_BG;
            LoadBgFilesChunk((u16 *) data);
            break;
        case MENU_TAG_SCPY:
            mLoadState = MENU_FILE_DONE;
            LoadScreenCopyChunk((struct ScreenCopyChunk *) data);
            break;
        default:
            mLoadState = MENU_FILE_DONE;
            break;
    }
}

struct ObjFilesEntry {
    /* 00 */ u16 mCellNumber;
    /* 02 */ u16 mCharNumber;
    /* 04 */ u16 mPaletteNumber;
    /* 06 */ u16 mPaletteCount;
};

struct ObjFilesChunk {
    /* 00 */ s32 mCount;
    /* 04 */ struct ObjFilesEntry mEntries[1];
};

#pragma opt_strength_reduction off
#pragma opt_propagation off
void CMenu::LoadObjFilesChunk(struct ObjFilesChunk *chunk) {
    u32 *cursor = (u32 *) chunk;
    u32 count = *cursor++;
    for (u32 i = 0; i < count; i++) {
        u16 charNumber, paletteNumber, paletteCount, cellNumber;
        cellNumber = ((struct ObjFilesEntry *) cursor)->mCellNumber;
        charNumber = ((struct ObjFilesEntry *) cursor)->mCharNumber;
        paletteNumber = ((struct ObjFilesEntry *) cursor)->mPaletteNumber;
        paletteCount = ((struct ObjFilesEntry *) cursor)->mPaletteCount;
        cursor += 2;
        s32 cellId = GetLocalizedObjFileId((cellNumber << 2) + 0x9e1);
        s32 animId = GetLocalizedObjFileId((cellNumber << 2) + 0x9e2);
        s32 charId = GetLocalizedObjFileId((charNumber << 2) + 0x9e3);
        s32 paletteId = GetLocalizedObjFileId((paletteNumber << 2) + 0x9e4);
        mObjFiles[i] = mManager->LoadMenuObjFiles(mScreen, cellId, animId, charId, paletteId, paletteCount);
    }
}

#pragma opt_strength_reduction reset
#pragma opt_propagation reset

BOOL CMenu::AdvanceObjLoads() {
    return mManager->AdvanceMenuObjLoads() != 0;
}

void CMenu::LoadComponentChunk(void *data) {
    u16 *cursor = (u16 *) data;
    u32 count = *(u32 *) cursor;
    cursor += 2;
    InitComponents(count);
    for (u32 i = 0; i < count; i++) {
        u16 kind = cursor[1];
        u16 id = cursor[0];
        u16 x = cursor[2];
        u16 y = cursor[3];
        u16 width = cursor[4];
        u16 height = cursor[5];
        cursor += 6;
        switch (kind) {
            case MENU_KIND_BUTTON: {
                CMenuButton *button = (CMenuButton *) CreateComponent(id, MENU_KIND_BUTTON);
                button->mVisible = 1;
                button->mCell.mPriority = 0;
                button->mX = x;
                button->mY = y;
                button->mWidth = width;
                button->mHeight = height;
                button->mHomeX = x;
                button->mHomeY = y;
                button->InitCell(cursor[0], cursor[1]);
                s32 touchable = cursor[2];
                s32 drawLayer = cursor[3];
                cursor += 4;
                button->SetTouchableAndDrawLayer(touchable, drawLayer);
                break;
            }
            case MENU_KIND_LABEL: {
                CMenuLabel *label = (CMenuLabel *) CreateComponent(id, MENU_KIND_LABEL);
                label->mVisible = 1;
                label->mX = x;
                label->mY = y;
                label->mWidth = width;
                label->mHeight = height;
                label->mHomeX = x;
                label->mHomeY = y;
                s32 textKind = *cursor;
                label->SetTextKind(textKind);
                if (textKind == MENU_TEXT_BG) {
                    mBgLabelCount++;
                } else {
                    mObjLabelCount++;
                }
                cursor += 2;
                break;
            }
            case MENU_KIND_EXT_OBJ: {
                CMenuExtObj *extObj = (CMenuExtObj *) CreateComponent(id, MENU_KIND_EXT_OBJ);
                extObj->mVisible = 1;
                extObj->mX = x;
                extObj->mY = y;
                extObj->mWidth = width;
                extObj->mHeight = height;
                extObj->mHomeX = x;
                extObj->mHomeY = y;
                s32 extDrawLayer = *cursor;
                cursor += 2;
                extObj->SetDrawLayer(extDrawLayer);
                break;
            }
        }
    }
}

struct ScreenCopyEntry {
    /* 00 */ s32 mBg;
    /* 04 */ u16 mSrcX;
    /* 06 */ u16 mSrcY;
    /* 08 */ u16 mWidth;
    /* 0a */ u16 mHeight;
    /* 0c */ u16 mDestX;
    /* 0e */ u16 mDestY;
};

void CMenu::LoadBgFilesChunk(u16 *data) {
    u16 count;
    u16 bgMask;
    s32 isBgUsed[4];
    s32 nextBg;
    s32 bgNumber;
    s32 i;

    CreateBgFileSet();
    count = data[0];
    bgMask = data[1];
    data += 2;
    for (i = 0; i < 4; i++) {
        isBgUsed[i] = (bgMask >> i) & 1;
    }
    nextBg = 0;
    bgNumber = 0;
    s32 k;

    for (k = 0; k < count; k++) {
        u16 screenNumber = data[0];
        u16 charNumber = data[1];
        u16 paletteNumber = data[2];
        data += 4;
        for (s32 j = nextBg; j < 4; j++) {
            if (isBgUsed[j] == 1) {
                bgNumber = j;
                nextBg = j + 1;
                break;
            }
        }
        {
            s32 screenId = GetLocalizedBgFileId(screenNumber * 3 + 0xb29);
            s32 charId = GetLocalizedBgFileId(charNumber * 3 + 0xb2a);
            s32 paletteId = GetLocalizedBgFileId(paletteNumber * 3 + 0xb2b);

            mBgFileSet->Load(mScreen, bgNumber, screenId, charId, paletteId);
        }
    }
}

struct ScreenCopyChunk {
    /* 00 */ s32 mCount;
    /* 04 */ struct ScreenCopyEntry mEntries;
};

#pragma opt_propagation off

#pragma optimization_level 3

void CMenu::LoadScreenCopyChunk(struct ScreenCopyChunk *chunk) {
    struct ScreenCopyEntry *entry = (struct ScreenCopyEntry *) chunk;
    u32 count = *((u32 *) entry)++;
    mScreenCopies = new ScreenCopy[count];
    for (s32 i = 0; i < count; i++) {
        u16 srcX = entry->mSrcX;
        u16 srcY = entry->mSrcY;
        u16 width = entry->mWidth;
        u16 height = entry->mHeight;
        u16 destX = entry->mDestX;
        u16 destY = entry->mDestY;
        s32 bgNumber = entry->mBg;
        entry++;
        mScreenCopies[i].Init(mScreen, bgNumber, srcX, srcY, width, height, destX, destY);
    }
}
#pragma optimization_level reset
#pragma opt_propagation reset

BOOL CMenu::AddComponent(CMenuComponent *component) {
    u32 i;

    if (mComponents) {
        for (i = 0; i < mComponentCount; i++) {
            if (!mComponents[i]) {
                mComponents[i] = component;
                component->mMenu = this;
                component->mManager = mManager;
                return TRUE;
            }
        }
    }
    return FALSE;
}

CMenuComponent *CMenu::CreateComponent(s32 componentId, s32 kind) {
    CMenuComponent *component;

    component = mManager->CreateComponent(componentId, kind);
    if (component) {
        AddComponent(component);
    }
    return component;
}

CMenuComponent *CMenu::FindComponent(s32 componentId) {
    CMenuComponent *component;
    u32 i;
    CMenuComponent **components;

    components = mComponents;
    if (components) {
        for (i = 0; i < mComponentCount; i++) {
            component = components[i];
            if (component && componentId == component->mId) {
                return component;
            }
        }
    }
    return NULL;
}

s32 CMenu::GetComponentId(u32 index) {
    CMenuComponent *component;
    u32 i;
    u32 count;
    CMenuComponent **components;

    components = mComponents;
    if (components) {
        count = mComponentCount;
        if (index < count) {
            for (i = 0; i < count; i++) {
                component = components[i];
                if (component && i == index) {
                    return component->mId;
                }
            }
        }
    }
    return -1;
}

CMenuLabel *CMenu::FindLabel(s32 componentId) {
    CMenuComponent *component;
    u32 i;
    CMenuComponent **components;

    components = mComponents;
    if (components) {
        for (i = 0; i < mComponentCount; i++) {
            component = components[i];
            if (component && componentId == component->mId) {
                return (CMenuLabel *) component;
            }
        }
    }
    return NULL;
}

void CMenu::QueueScreenCopy(s32 index) {
    ScreenCopy *screenCopies;

    screenCopies = mScreenCopies;
    if (screenCopies == NULL) {
        return;
    }
    screenCopies[index].Queue();
}

#pragma optimization_level 4
