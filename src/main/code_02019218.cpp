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
#include "unk_virtuals.h"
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

s32 data_020a2ab8[77] = {0xa86, 0xa85, 0xa87, 0xa88, 0xa76, 0xa75, 0xa77, 0xa78, 0xa2e, 0xa2d, 0xa2f, 0xa30, 0xa1e,
                         0xa1d, 0xa1f, 0xa20, 0xa22, 0xa21, 0xa23, 0xa24, 0xace, 0xacd, 0xacf, 0xad0, 0xad6, 0xad5,
                         0xad7, 0xad8, 0xada, 0xad9, 0xadb, 0xadc, 0xafa, 0xaf9, 0xafb, 0xafc, 0xa96, 0xa95, 0xa97,
                         0xa98, 0xb0e, 0xb0d, 0xb0f, 0xb10, 0xae5, 0xae6, 0xae7, 0xae8, 0xa3e, 0xa3d, 0xa3f, 0xa40,
                         0xac2, 0xac1, 0xac3, 0xac4, 0xb16, 0xb15, 0xb17, 0xb18, 0x9fa, 0x9f9, 0x9fb, 0x9fc, 0xa5e,
                         0xa5d, 0xa5f, 0xa60, 0x9ea, 0x9e9, 0x9eb, 0x9ec, 0xafa, 0xaf9, 0xafb, 0xafc, 0x0};
s32 data_020a2bec[89] = {0xb8d, 0xb8e, 0xb8c, 0xb8f, 0xb92, 0xb6f, 0xb70, 0xb6e, 0xc05, 0xc06, 0xc04, 0xc07, 0xc13,
                         0xc11, 0xc12, 0xc10, 0xc16, 0xd54, 0xc35, 0xc36, 0xc34, 0xc37, 0xc3e, 0xc3f, 0xc3d, 0xc40,
                         0xc43, 0xc47, 0xc48, 0xc46, 0xc49, 0xc4c, 0xc50, 0xc51, 0xc4f, 0xc52, 0xc55, 0xc59, 0xc5a,
                         0xc58, 0xc5b, 0xc5e, 0xc62, 0xc63, 0xc61, 0xc64, 0xc67, 0xc6b, 0xc6c, 0xc6a, 0xc6d, 0xc70,
                         0xd49, 0xd4a, 0xd48, 0xd4b, 0xc1d, 0xc1e, 0xc1c, 0xc1f, 0xb75, 0xb76, 0xb74, 0xb7f, 0xb7e,
                         0xb7d, 0xb80, 0xb9f, 0xba0, 0xb9e, 0xba1, 0xba4, 0xd3b, 0xd3a, 0xd39, 0xd3c, 0xbfa, 0xbf9,
                         0xbf8, 0xbfb, 0xbc7, 0xbc6, 0xbc5, 0xbc8, 0xd35, 0xd34, 0xd33, 0xd36, 0};

void MenuManager::ReloadObjFiles(s32 a1, ObjFiles *a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 v2;
    struct MenuScreenData *v1 __attribute__((aligned(4)));
    u32 v8;
    s32 v3;
    s32 v5;
    ObjFiles *v6;
    s32 v7;
    u8 *v9;

    v1 = &mScreens[a1];
    v2 = a4;
    v3 = a5;
    v5 = a6;
    v6 = v1->mObjFiles;
    v7 = a7 << 5;
    v8 = 0;
    do {
        if (v6 == a2) {
            s32 v10 = a7 << 5;
            v6->UnloadCellFile();
            v6->UnloadAnimFile();
            LoadBinaryFile(&v6->mCellFile, a3);
            LoadBinaryFile(&v6->mAnimFile, v2);
            LoadBinaryFile(v6, v3);
            LoadBinaryFile(&v6->mPaletteFile, v5);
            v9 = v6->mCharFile.GetRawData();
            DC_FlushRange(v9, v6->mCharFile.GetDataSize());
            v6->UploadChars(a1, 0, v1->mObjFilesCharOffsets[v8], 0);
            if (a7 > 0) {
                s32 v11 = a7 << 5;
                DC_FlushRange(v6->mPaletteFile.GetRawData(), v11);
                v6->UploadPalette(a1, 0, v1->mObjFilesPaletteOffsets[v8], v11);
            }
            v6->UnloadCharFile();
            v6->UnloadPaletteFile();
        }
        v8++;
        v6++;
    } while (v8 < 0x18);
}

struct ObjFiles *MenuManager::LoadObjFilesAt(s32 a1, u32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    struct MenuScreenData *v1;
    struct ObjFiles *v2;
    void *v3;
    s32 v4;
    s32 v5;

    if (a2 >= 24) {
        return 0;
    }
    if (gBinaryFileLoadManage->mIsAsync == 0) {
        v1 = &mScreens[a1];
        v2 = &v1->mObjFiles[a2];
        if (mObjSlotStatuses[a2] == MENU_OBJ_SLOT_LOADING) {
            v2->Unload();
            LoadBinaryFile(&v2->mCellFile, a3);
            LoadBinaryFile(&v2->mAnimFile, a4);
            LoadBinaryFile(v2, a5);
            LoadBinaryFile(&v2->mPaletteFile, a6);
            v3 = v2->mCharFile.GetRawData();
            DC_FlushRange(v3, v2->mCharFile.GetDataSize());
            v2->UploadChars(a1, 0, v1->mObjFilesCharOffsets[a2], 0);
            if (a7 > 0) {
                v4 = a7 << 5;
                DC_FlushRange(v2->mPaletteFile.GetRawData(), v4);
                v2->UploadPalette(a1, 0, v1->mObjFilesPaletteOffsets[a2], v4);
            }
        } else {
            LoadBinaryFile(&v2->mCellFile, a3);
            LoadBinaryFile(&v2->mAnimFile, a4);
            LoadBinaryFile(v2, a5);
            LoadBinaryFile(&v2->mPaletteFile, a6);
            mObjLoadScreens[a2] = a1;
            mObjLoadPaletteSpecs[a2] = a7;
            v1->mObjFilesCharOffsets[a2] = v1->mNextCharOffset;
            v3 = v2->mCharFile.GetRawData();
            DC_FlushRange(v3, v2->mCharFile.GetDataSize());
            v1->mNextCharOffset += v2->UploadChars(mObjLoadScreens[a2], 0, v1->mNextCharOffset, 0);
            v5 = mObjLoadPaletteSpecs[a2];
            if (v5 >= 0x100) {
                v1->mObjFilesPaletteOffsets[a2] = (v5 & 0xf0) >> 4 << 5;
                v4 = (u32) (v5 << 28) >> 23;
                DC_FlushRange(v2->mPaletteFile.GetRawData(), v4);
                v2->UploadPalette(mObjLoadScreens[a2], 0, v1->mObjFilesPaletteOffsets[a2], v4);
            } else if (v5 >= 0) {
                DC_FlushRange(v2->mPaletteFile.GetRawData(), v5 << 5);
                v1->mObjFilesPaletteOffsets[a2] = v1->mNextPaletteOffset;
                v1->mNextPaletteOffset +=
                    v2->UploadPalette(mObjLoadScreens[a2], 0, v1->mNextPaletteOffset, mObjLoadPaletteSpecs[a2] << 5);
            } else {
                v5 = -v5;
                v4 = v5 << 5;
                DC_FlushRange(v2->mPaletteFile.GetRawData(), v4);
                v1->mNextPaletteOffset -= v5 << 5;
                v1->mObjFilesPaletteOffsets[a2] = v1->mNextPaletteOffset;
                v1->mNextPaletteOffset += v2->UploadPalette(mObjLoadScreens[a2], 0, v1->mNextPaletteOffset, v4);
            }
            mObjSlotStatuses[a2] = MENU_OBJ_SLOT_LOADED;
        }
        v2->UnloadCharFile();
        v2->UnloadPaletteFile();
        return v2;
    }
    v1 = &mScreens[a1];
    v2 = &v1->mObjFiles[a2];
    if (v2->mCellFile.mUnk_14 != 0) {
        return 0;
    }
    if (mObjSlotStatuses[a2] == MENU_OBJ_SLOT_LOADED) {
        v2->Unload();
        mObjReloadFlags[a2] = 1;
        mObjSlotStatuses[a2] = MENU_OBJ_SLOT_LOADING;
        LoadBinaryFile(&v2->mCellFile, a3);
        LoadBinaryFile(&v2->mAnimFile, a4);
        LoadBinaryFile(v2, a5);
        LoadBinaryFile(&v2->mPaletteFile, a6);
        mPendingObjLoads[a2] = 1;
        mObjLoadScreens[a2] = a1;
        mObjLoadPaletteSpecs[a2] = a7;
        return v2;
    }
    if (mObjSlotStatuses[a2] != MENU_OBJ_SLOT_EMPTY) {
        return 0;
    }
    LoadBinaryFile(&v2->mCellFile, a3);
    LoadBinaryFile(&v2->mAnimFile, a4);
    LoadBinaryFile(v2, a5);
    LoadBinaryFile(&v2->mPaletteFile, a6);
    mPendingObjLoads[a2] = 1;
    mObjLoadScreens[a2] = a1;
    mObjLoadPaletteSpecs[a2] = a7;
    mObjSlotStatuses[a2] = MENU_OBJ_SLOT_LOADING;
    return v2;
}

static inline BOOL AdvanceSlotObjLoads_inline(s32 a) {
    return a == 5;
}

BOOL MenuManager::AdvanceSlotObjLoads() {
    s32 i;

    for (i = 0; i < 24; i++) {
        if (mPendingObjLoads[i] == 1) {
            struct MenuScreenData *v1 = &mScreens[mObjLoadScreens[i]];
            struct ObjFiles *v2 = &v1->mObjFiles[i];
            s32 v3;
            s32 v4;

            if (AdvanceSlotObjLoads_inline(v2->mCharFile.mUnk_14) &&
                AdvanceSlotObjLoads_inline(v2->mPaletteFile.mUnk_14) &&
                AdvanceSlotObjLoads_inline(v2->mCellFile.mUnk_14) &&
                AdvanceSlotObjLoads_inline(v2->mAnimFile.mUnk_14)) {
                mObjSlotStatuses[i] = MENU_OBJ_SLOT_LOADED;
                if (mObjReloadFlags[i] == 1) {
                    DC_FlushRange(v2->mCharFile.GetRawData(), v2->mCharFile.GetDataSize());
                    v2->UploadChars(mObjLoadScreens[i], 0, v1->mObjFilesCharOffsets[i], 0);
                    v3 = mObjLoadPaletteSpecs[i];
                    if (v3 >= 0x100) {
                        v4 = (v3 & 0xf) << 5;
                        DC_FlushRange(v2->mPaletteFile.GetRawData(), v4);
                        v2->UploadPalette(mObjLoadScreens[i], 0, v1->mObjFilesPaletteOffsets[i], v4);
                    } else if (v3 >= 0) {
                        DC_FlushRange(v2->mPaletteFile.GetRawData(), v3 << 5);
                        v2->UploadPalette(mObjLoadScreens[i], 0, v1->mObjFilesPaletteOffsets[i],
                                          mObjLoadPaletteSpecs[i] << 5);
                    } else {
                        v3 = -v3;
                        DC_FlushRange(v2->mPaletteFile.GetRawData(), v3 << 5);
                        v2->UploadPalette(mObjLoadScreens[i], 0, v1->mObjFilesPaletteOffsets[i], v3 << 5);
                    }
                } else {
                    v1->mObjFilesCharOffsets[i] = v1->mNextCharOffset;
                    DC_FlushRange(v2->mCharFile.GetRawData(), v2->mCharFile.GetDataSize());
                    v1->mNextCharOffset += v2->UploadChars(mObjLoadScreens[i], 0, v1->mNextCharOffset, 0);
                    v3 = mObjLoadPaletteSpecs[i];
                    if (v3 >= 0x100) {
                        v1->mObjFilesPaletteOffsets[i] = ((v3 & 0xf0) >> 4) << 5;
                        v4 = (v3 & 0xf) << 5;
                        DC_FlushRange(v2->mPaletteFile.GetRawData(), v4);
                        v2->UploadPalette(mObjLoadScreens[i], 0, v1->mObjFilesPaletteOffsets[i], v4);
                    } else if (v3 >= 0) {
                        DC_FlushRange(v2->mPaletteFile.GetRawData(), v3 << 5);
                        v1->mObjFilesPaletteOffsets[i] = v1->mNextPaletteOffset;
                        v1->mNextPaletteOffset += v2->UploadPalette(mObjLoadScreens[i], 0, v1->mNextPaletteOffset,
                                                                    mObjLoadPaletteSpecs[i] << 5);
                    } else {
                        v3 = -v3;
                        DC_FlushRange(v2->mPaletteFile.GetRawData(), v3 << 5);
                        v1->mNextPaletteOffset -= v3 << 5;
                        v1->mObjFilesPaletteOffsets[i] = v1->mNextPaletteOffset;
                        v1->mNextPaletteOffset +=
                            v2->UploadPalette(mObjLoadScreens[i], 0, v1->mNextPaletteOffset, v3 << 5);
                    }
                }
                v2->UnloadCharFile();
                v2->UnloadPaletteFile();
                mPendingObjLoads[i] = -1;
                mObjReloadFlags[i] = -1;
            } else {
                return FALSE;
            }
        }
    }
    return TRUE;
}

s32 func_02019abc(s32 a0) {
    s32 v1;

    v1 = 0;
    if (data_020a2ab8[77] == 0) {
        return a0;
    }
    do {
        if (a0 == data_020a2bec[v1]) {
            return v1 + 0x1000233;
        }
        v1++;
    } while (data_020a2bec[v1] != 0);
    return a0;
}

s32 func_02019b08(s32 a0) {
    s32 v1;

    for (v1 = 0; data_020a2ab8[v1] != 0; v1++) {
        if (a0 == data_020a2ab8[v1]) {
            return v1 + 0x10001e7;
        }
    }
    return a0;
}

CMenu::CMenu() {
    mComponentCount = 0;
    mComponents = 0;
    mManager = 0;
    mBgFileSet = 0;
    mScreenCopies = 0;
    mBgLabelCount = 0;
    mObjLabelCount = 0;
}

CMenu::~CMenu() {
    Release();
}

void CMenu::InitComponents(u32 a1) {
    u32 v1;

    if (a1 == 0) {
        return;
    }
    mComponents = new CMenuComponent *[a1];
    for (v1 = 0; v1 < a1; v1++) {
        mComponents[v1] = 0;
    }
    mComponentCount = a1;
}

void CMenu::CreateBgFileSet() {
    if (mBgFileSet != 0) {
        delete mBgFileSet;
        mBgFileSet = 0;
    }
    mBgFileSet = new UnkStruct_0201b0f0;
}

void CMenu::Release() {
    u32 v1;

    if (mComponents) {
        for (v1 = 0; v1 < mComponentCount; v1++) {
            if (mComponents[v1] != 0) {
                delete mComponents[v1];
                mComponents[v1] = 0;
            }
        }
        if (mComponents != 0) {
            delete[] mComponents;
            mComponents = 0;
        }
    }
    mComponentCount = 0;
    if (mBgFileSet != 0) {
        delete mBgFileSet;
        mBgFileSet = 0;
    }
    if (mScreenCopies != 0) {
        delete[] mScreenCopies;
        mScreenCopies = 0;
    }
    MIi_CpuClearFast(0, mObjFiles, 0x20);
}

void CMenu::Update(s32 a1) {
    u32 v1;
    CMenuComponent *v2;

    if (!mComponents) {
        return;
    }
    v1 = 0;
    for (; v1 < mComponentCount; v1++) {
        v2 = mComponents[v1];
        if (v2) {
            v2->Update(a1);
        }
    }
}

void CMenuComponent::Update(s32 a1) {}

void CMenu::AdvanceMoves() {
    u32 v1;
    CMenuComponent *v2;

    if (!mComponents) {
        return;
    }
    v1 = 0;
    for (; v1 < mComponentCount; v1++) {
        v2 = mComponents[v1];
        if (v2) {
            v2->AdvanceMove();
        }
    }
}

void CMenuComponent::AdvanceMove() {}

void CMenu::Draw() {
    s32 v1;
    s32 v2;
    CMenuComponent *v3;

    if (!mComponents) {
        return;
    }
    for (v1 = 0; v1 < 3; v1++) {
        for (v2 = mComponentCount - 1; v2 >= 0; v2--) {
            v3 = mComponents[v2];
            if (v3 && v1 == v3->mDrawLayer) {
                v3->Draw();
            }
        }
    }
}

void CMenuComponent::Draw() {}

void CMenu::ArrangeText() {
    u32 v1;
    CMenuComponent *v2;

    if (!mComponents) {
        return;
    }
    v1 = 0;
    for (; v1 < mComponentCount; v1++) {
        v2 = mComponents[v1];
        if (v2) {
            v2->ArrangeText();
        }
    }
}

void CMenuComponent::ArrangeText() {}

void CMenu::StartLoad(s32 a1) {
    CBinaryFileLoadManage *v1 = gBinaryFileLoadManage;

    if (v1->mIsAsync == 0) {
        v1->Load(this, a1, 0, 0);
        struct UnkU32x2 *v2 = (struct UnkU32x2 *) mFile.mUnk_0c;
        if (v2->mUnk_00 != MENU_TAG_TADM) {
            struct UnkU32x2 *v3;
            u32 i;

            v3 = v2 + 1;
            mChunkCount = v2->mUnk_04;
            for (i = 0; i < mChunkCount; i++) {
                u32 v4 = v3->mUnk_00;
                u32 v5 = v3->mUnk_04;

                LoadChunk(v4, v3 + 1);
                v3 = (struct UnkU32x2 *) ((u8 *) v3 + v5);
            }
        }
    } else {
        v1->Load(this, a1, 0, 0);
        mLoadState = MENU_FILE_WAIT;
    }
}

BOOL CMenu::AdvanceLoad() {
    s32 v2;
    struct Unk02019f44B *v3;
    s32 v4;
    s32 v6;
    struct Unk02019f44B *v7;
    s32 v8;
    s32 v9;
    struct Unk02019f44B *v10;
    s32 v11;
    s32 v12;
    struct Unk02019f44B *v13;
    s32 v14;
    s32 v15;
    struct Unk02019f44B *v16;
    s32 v17;

    switch (mLoadState) {
        case MENU_FILE_WAIT:
            v2 = mFile.mUnk_14 == 5;
            if (v2 != 0) {
                v3 = (struct Unk02019f44B *) mFile.mUnk_0c;
                mChunk = v3;
                v4 = v3->mUnk_00;
                mChunkTag = v4;
                if (v4 == MENU_TAG_TADM) {
                    return TRUE;
                }
                mChunk = (struct Unk02019f44B *) &mChunk->mUnk_04;
                mChunkCount = mChunk->mUnk_00;
                mChunk = (struct Unk02019f44B *) &mChunk->mUnk_04;
                mLoadState = MENU_FILE_FIRST_CHUNK;
            }
            return FALSE;
        case MENU_FILE_FIRST_CHUNK:
            v6 = mChunk->mUnk_00;
            mChunkTag = v6;
            v7 = mChunk;
            v8 = v7->mUnk_04;
            LoadChunk(v6, v7->mUnk_08);
            mChunk = (struct Unk02019f44B *) ((u8 *) mChunk + v8);
            return FALSE;
        case MENU_FILE_WAIT_OBJ:
            if (AdvanceObjLoads() != 0) {
                v9 = mChunk->mUnk_00;
                mChunkTag = v9;
                v10 = mChunk;
                v11 = v10->mUnk_04;
                LoadChunk(v9, v10->mUnk_08);
                mChunk = (struct Unk02019f44B *) ((u8 *) mChunk + v11);
            }
            return FALSE;
        case MENU_FILE_NEXT_CHUNK:
            v12 = mChunk->mUnk_00;
            mChunkTag = v12;
            v13 = mChunk;
            v14 = v13->mUnk_04;
            LoadChunk(v12, v13->mUnk_08);
            mChunk = (struct Unk02019f44B *) ((u8 *) mChunk + v14);
            return FALSE;
        case MENU_FILE_WAIT_BG:
            if (mBgFileSet->func_0201b328() != 0) {
                if (mChunkCount < 4) {
                    mLoadState = MENU_FILE_DONE;
                    return TRUE;
                }
                v15 = mChunk->mUnk_00;
                mChunkTag = v15;
                v16 = mChunk;
                v17 = v16->mUnk_04;
                LoadChunk(v15, v16->mUnk_08);
                mChunk = (struct Unk02019f44B *) ((u8 *) mChunk + v17);
            }
            return FALSE;
        default:
            return TRUE;
    }
}

void CMenu::LoadChunk(u32 a1, void *a2) {
    switch (a1) {
        case MENU_TAG_NCER:
            mLoadState = MENU_FILE_WAIT_OBJ;
            LoadObjFilesChunk((struct Unk0201a190W *) a2);
            break;
        case MENU_TAG_COMP:
            mLoadState = MENU_FILE_NEXT_CHUNK;
            LoadComponentChunk(a2);
            break;
        case MENU_TAG_NSCR:
            mLoadState = MENU_FILE_WAIT_BG;
            LoadBgFilesChunk((u16 *) a2);
            break;
        case MENU_TAG_SCPY:
            mLoadState = MENU_FILE_DONE;
            LoadScreenCopyChunk((struct Unk0201a4d0 *) a2);
            break;
        default:
            mLoadState = MENU_FILE_DONE;
            break;
    }
}

struct Unk0201a190W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct UnkU16x4 mUnk_04;
};

#pragma opt_strength_reduction off
#pragma opt_propagation off
void CMenu::LoadObjFilesChunk(struct Unk0201a190W *a1) {
    u32 *p = (u32 *) a1;
    u32 n = *p++;
    for (u32 i = 0; i < n; i++) {
        u16 v5, v6, v7, v4;
        v4 = ((struct UnkU16x4 *) p)->mUnk_00;
        v5 = ((struct UnkU16x4 *) p)->mUnk_02;
        v6 = ((struct UnkU16x4 *) p)->mUnk_04;
        v7 = ((struct UnkU16x4 *) p)->mUnk_06;
        p += 2;
        s32 v8 = func_02019b08((v4 << 2) + 0x9e1);
        s32 v9 = func_02019b08((v4 << 2) + 0x9e2);
        s32 v10 = func_02019b08((v5 << 2) + 0x9e3);
        s32 v11 = func_02019b08((v6 << 2) + 0x9e4);
        mObjFiles[i] = mManager->LoadMenuObjFiles(mScreen, v8, v9, v10, v11, v7);
    }
}

#pragma opt_strength_reduction reset
#pragma opt_propagation reset

BOOL CMenu::AdvanceObjLoads() {
    return mManager->AdvanceMenuObjLoads() != 0;
}

void CMenu::LoadComponentChunk(void *a1) {
    u16 *p = (u16 *) a1;
    u32 n = *(u32 *) p;
    p += 2;
    InitComponents(n);
    for (u32 i = 0; i < n; i++) {
        u16 type = p[1];
        u16 id = p[0];
        u16 x = p[2];
        u16 y = p[3];
        u16 z = p[4];
        u16 w = p[5];
        p += 6;
        switch (type) {
            case MENU_KIND_BUTTON: {
                CMenuButton *e = (CMenuButton *) CreateComponent(id, MENU_KIND_BUTTON);
                e->mVisible = 1;
                e->mCell.mPriority = 0;
                e->mX = x;
                e->mY = y;
                e->mWidth = z;
                e->mHeight = w;
                e->mHomeX = x;
                e->mHomeY = y;
                e->InitCell(p[0], p[1]);
                s32 b0 = p[2];
                s32 b1 = p[3];
                p += 4;
                e->SetTouchableAndDrawLayer(b0, b1);
                break;
            }
            case MENU_KIND_LABEL: {
                CMenuLabel *e = (CMenuLabel *) CreateComponent(id, MENU_KIND_LABEL);
                e->mVisible = 1;
                e->mX = x;
                e->mY = y;
                e->mWidth = z;
                e->mHeight = w;
                e->mHomeX = x;
                e->mHomeY = y;
                s32 v = *p;
                e->SetTextKind(v);
                if (v == MENU_TEXT_BG) {
                    mBgLabelCount++;
                } else {
                    mObjLabelCount++;
                }
                p += 2;
                break;
            }
            case MENU_KIND_EXT_OBJ: {
                CMenuExtObj *e = (CMenuExtObj *) CreateComponent(id, MENU_KIND_EXT_OBJ);
                e->mVisible = 1;
                e->mX = x;
                e->mY = y;
                e->mWidth = z;
                e->mHeight = w;
                e->mHomeX = x;
                e->mHomeY = y;
                s32 v = *p;
                p += 2;
                e->SetDrawLayer(v);
                break;
            }
        }
    }
}

struct Unk0201a4d0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

void CMenu::LoadBgFilesChunk(u16 *a1) {
    u16 v1;
    u16 v2;
    s32 v3[4];
    s32 v4;
    s32 v5;
    s32 i;

    CreateBgFileSet();
    v1 = a1[0];
    v2 = a1[1];
    a1 += 2;
    for (i = 0; i < 4; i++) {
        v3[i] = (v2 >> i) & 1;
    }
    v4 = 0;
    v5 = 0;
    s32 k;

    for (k = 0; k < v1; k++) {
        u16 v6 = a1[0];
        u16 v7 = a1[1];
        u16 v8 = a1[2];
        a1 += 4;
        for (s32 j = v4; j < 4; j++) {
            if (v3[j] == 1) {
                v5 = j;
                v4 = j + 1;
                break;
            }
        }
        {
            s32 t1 = func_02019abc(v6 * 3 + 0xb29);
            s32 t2 = func_02019abc(v7 * 3 + 0xb2a);
            s32 t3 = func_02019abc(v8 * 3 + 0xb2b);

            mBgFileSet->func_0201b19c(mScreen, v5, t1, t2, t3);
        }
    }
}

struct Unk0201a4d0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0201a4d0B mUnk_04;
};

#pragma opt_propagation off

#pragma optimization_level 3

void CMenu::LoadScreenCopyChunk(struct Unk0201a4d0 *a1) {
    struct Unk0201a4d0B *v3 = (struct Unk0201a4d0B *) a1;
    u32 n = *((u32 *) v3)++;
    mScreenCopies = new Unk0201b440[n];
    for (s32 i = 0; i < n; i++) {
        u16 v5 = v3->mUnk_04;
        u16 v6 = v3->mUnk_06;
        u16 v7 = v3->mUnk_08;
        u16 v8 = v3->mUnk_0a;
        u16 v9 = v3->mUnk_0c;
        u16 v10 = v3->mUnk_0e;
        s32 v11 = v3->mUnk_00;
        v3++;
        mScreenCopies[i].func_0201b470(mScreen, v11, v5, v6, v7, v8, v9, v10);
    }
}
#pragma optimization_level reset
#pragma opt_propagation reset

BOOL CMenu::AddComponent(CMenuComponent *a1) {
    u32 i;

    if (mComponents) {
        for (i = 0; i < mComponentCount; i++) {
            if (!mComponents[i]) {
                mComponents[i] = a1;
                a1->mMenu = this;
                a1->mManager = mManager;
                return TRUE;
            }
        }
    }
    return FALSE;
}

CMenuComponent *CMenu::CreateComponent(s32 a1, s32 a2) {
    CMenuComponent *v1;

    v1 = mManager->CreateComponent(a1, a2);
    if (v1) {
        AddComponent(v1);
    }
    return v1;
}

CMenuComponent *CMenu::FindComponent(s32 a1) {
    CMenuComponent *v4;
    u32 v3;
    CMenuComponent **v1;

    v1 = mComponents;
    if (v1) {
        for (v3 = 0; v3 < mComponentCount; v3++) {
            v4 = v1[v3];
            if (v4 && a1 == v4->mId) {
                return v4;
            }
        }
    }
    return 0;
}

s32 CMenu::GetComponentId(u32 a1) {
    CMenuComponent *v4;
    u32 v3;
    u32 v2;
    CMenuComponent **v1;

    v1 = mComponents;
    if (v1) {
        v2 = mComponentCount;
        if (a1 < v2) {
            for (v3 = 0; v3 < v2; v3++) {
                v4 = v1[v3];
                if (v4 && v3 == a1) {
                    return v4->mId;
                }
            }
        }
    }
    return -1;
}

CMenuLabel *CMenu::FindLabel(s32 a1) {
    CMenuComponent *v4;
    u32 v3;
    CMenuComponent **v1;

    v1 = mComponents;
    if (v1) {
        for (v3 = 0; v3 < mComponentCount; v3++) {
            v4 = v1[v3];
            if (v4 && a1 == v4->mId) {
                return (CMenuLabel *) v4;
            }
        }
    }
    return 0;
}

void CMenu::QueueScreenCopy(s32 a1) {
    Unk0201b440 *v1;

    v1 = mScreenCopies;
    if (v1 == 0) {
        return;
    }
    v1[a1].func_0201b5a8();
}

#pragma optimization_level 4
