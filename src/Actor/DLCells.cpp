#include "Actor/DLCells.h"
#include "cell_bank_unpack_call.h"
#include "cpu_byte_fill_copy.h"
#include "System/VectorMath.h"
#include "Graphics/DisplaySystem.h"
#include "Actor/CellCommandList.h"
#include "main/alloc_memory.h"
#include "actor_load_flags.h"

static inline void InitCellBank(struct ActorCellBank *bank, s32 charsIndex, u32 cellCount, CActorDLCell **cells,
                                BOOL hasPlainCells) {
    bank->mCharsIndex = charsIndex;
    bank->mCellCount = cellCount;
    bank->mCells = cells;
    if (hasPlainCells != 0) {
        bank->mPlainCells = bank->mCells + cellCount;
    } else {
        bank->mPlainCells = NULL;
    }
}

CActorDLCell **CreateDLCells(struct ActorData *data, struct AcfHeader **archive, struct ActorFileHeader *header,
                             CActorDLCell **cellArray, s32 kindMask, s32 loadFlags, s32 *charsSlots, s32 *bankSlots,
                             s32 cellBuffer, s32 unused) {
    unsigned long firstCellFile = header->mFirstCellFileIndex;
    struct ActorCellBankInfo *infos = header->mCellBankInfos;
    s32 workSize = 0;
    NNSG2dCellDataBank *bank;

    workSize += header->mCellBankCount * 4;
    workSize += header->mCellBankCount * 4;
    for (u32 i = 0; i < header->mCellBankCount; i++) {
        if (kindMask & header->mCellBankInfos[i].mKindMask) {
            workSize += GetAcfFileSize(archive, firstCellFile + i);
        }
    }
    NNSG2dCellDataBank **banks = (NNSG2dCellDataBank **) AllocMemory(workSize, -4);
    NNSG2dBinaryBlockHeader **extBlocks = (NNSG2dBinaryBlockHeader **) (banks + data->mCellBankCount);
    u8 *fileBuffer = (u8 *) (extBlocks + data->mCellBankCount);
    u32 cellBytes = 0;
    long bankCount = 0;
    for (unsigned long i = 0; i < header->mCellBankCount; i++) {
        bankSlots[i] = -1;
        if (kindMask & header->mCellBankInfos[i].mKindMask) {
            s32 *cellFile = (s32 *) FindAcfFileData(archive, firstCellFile + i);
            if (cellFile != NULL) {
                data->Uncompress(cellFile, fileBuffer);
                UnpackCellBankFile(fileBuffer, &bank);
                banks[bankCount] = bank;
                extBlocks[bankCount] = NULL;
                s32 charsSlot = charsSlots[infos[i].mCharsIndex];
                InitCellBank(&data->mCellBanks[bankCount], charsSlot, bank->mNumCells, cellArray,
                             (loadFlags & ACTOR_LOAD_NO_PLAIN_CELLS) == 0);
                if (loadFlags & ACTOR_LOAD_NO_PLAIN_CELLS) {
                    cellArray += bank->mNumCells;
                } else {
                    cellArray += bank->mNumCells * 2;
                }
                for (unsigned long j = 0; j < bank->mNumCells; j++) {
                    NNSG2dCellDataWithBR *cellData = NNS_G2dGetCellDataByIdx(bank, (u16) j);
                    u32 listSize = MeasureCellCommandList(cellData->mNumOAMAttrs, TRUE,
                                                          (loadFlags & ACTOR_LOAD_OMIT_PALETTE) != 0);
                    if (!(loadFlags & ACTOR_LOAD_NO_PLAIN_CELLS)) {
                        listSize += MeasureCellCommandList(cellData->mNumOAMAttrs, TRUE, 0);
                    }
                    if (loadFlags & ACTOR_LOAD_NO_PLAIN_CELLS) {
                        cellBytes += sizeof(CActorDLCell);
                    } else {
                        cellBytes += sizeof(CActorDLCell) * 2;
                    }
                    cellBytes += listSize;
                }
                if (loadFlags & ACTOR_LOAD_CHARS_BY_CELL) {
                    NNSG2dBinaryBlockHeader *extBlock =
                        FindPartByTag((NNSG2dBinaryFileHeader *) fileBuffer, 0x55455854);
                    if (extBlock != NULL && (extBlock->mSize != 0xc || ((u32 *) extBlock)[2] != 0)) {
                        extBlocks[bankCount] = extBlock;
                        cellBytes += extBlock->mSize;
                        if (((u32 *) extBlock)[2] > data->mVramBlockSize) {
                            data->mVramBlockSize = ((u32 *) extBlock)[2];
                        }
                    } else {
                        gTexturePool.SetupTextureVram(data->mChars[charsSlot].mTexture,
                                                      (loadFlags & ACTOR_LOAD_DEFER_VRAM) != 0, 0, 0);
                    }
                }
                fileBuffer += GetAcfFileSize(archive, firstCellFile + i);
                bankSlots[i] = bankCount;
                bankCount++;
            }
        }
    }
    if (cellBuffer != 0) {
        data->mCellBuffer = cellBuffer;
    } else {
        data->mCellBuffer = (s32) AllocMemory(cellBytes, 4);
        data->mOwnsMemory |= 1;
    }
    u8 *cursor = (u8 *) data->mCellBuffer;
    u32 bankIndex = 0;
    for (u32 i = 0; i < header->mCellBankCount; i++) {
        if (kindMask & header->mCellBankInfos[i].mKindMask) {
            NNSG2dCellDataBank *cellBank = banks[bankIndex];
            for (unsigned long j = 0; j < cellBank->mNumCells; j++) {
                NNSG2dCellDataWithBR *cellData = NNS_G2dGetCellDataByIdx(cellBank, (u16) j);
                s32 startWord;
                s32 size =
                    MeasureCellCommandList(cellData->mNumOAMAttrs, TRUE, (loadFlags & ACTOR_LOAD_OMIT_PALETTE) != 0);
                CActorDLCell *cell =
                    new (cursor) CActorDLCell(cursor + sizeof(CActorDLCell), size, cellData->mNumOAMAttrs);
                data->mCellBanks[bankIndex].mCells[j] = cell;
                s32 charsSlot = charsSlots[infos[i].mCharsIndex];
                s32 usesExtBlock = 0;
                if ((loadFlags & ACTOR_LOAD_CHARS_BY_CELL) && extBlocks[bankIndex] != NULL) {
                    usesExtBlock = 1;
                }
                BuildCellCommandList(cellData, data->mChars[charsSlot].mTexture,
                                     (loadFlags & ACTOR_LOAD_OMIT_PALETTE) == 0 ? data->mPalette.mPalette : NULL,
                                     &cell->mCommandList, usesExtBlock, &startWord);
                cursor += size + sizeof(CActorDLCell);
                cell->mOamStartWord = startWord;
                cell->mOmitsPalette = (loadFlags & ACTOR_LOAD_OMIT_PALETTE) != 0;
                if (!(loadFlags & ACTOR_LOAD_NO_PLAIN_CELLS)) {
                    size = MeasureCellCommandList(cellData->mNumOAMAttrs, TRUE, 1);
                    cell = new (cursor) CActorDLCell(cursor + sizeof(CActorDLCell), size, cellData->mNumOAMAttrs);
                    struct ActorCellBank *z = &data->mCellBanks[bankIndex];
                    if (z->mPlainCells != NULL) {
                        z->mPlainCells[j] = cell;
                    }
                    charsSlot = charsSlots[infos[i].mCharsIndex];
                    BuildCellCommandList(cellData, data->mChars[charsSlot].mTexture, NULL, &cell->mCommandList,
                                         (loadFlags & ACTOR_LOAD_CHARS_BY_CELL) && extBlocks[bankIndex] != NULL,
                                         &startWord);
                    cursor += size + sizeof(CActorDLCell);
                    cell->mOamStartWord = startWord;
                    cell->mOmitsPalette = TRUE;
                }
            }
            if (loadFlags & ACTOR_LOAD_CHARS_BY_CELL) {
                NNSG2dBinaryBlockHeader *extBlock = extBlocks[bankIndex];
                if (extBlock != NULL) {
                    MI_CpuCopy8(extBlock, cursor, extBlock->mSize);
                    data->mCellBanks[bankIndex].mVramBlockSize = ((s32 *) cursor)[2];
                    u16 *charTransfers = (u16 *) (cursor + 0xc);
                    for (s32 j = 0; j < cellBank->mNumCells; j++) {
                        CActorDLCell *cell = data->mCellBanks[bankIndex].mCells[j];
                        CActorDLCell *plainCell = data->mCellBanks[bankIndex].mPlainCells != NULL
                                                      ? data->mCellBanks[bankIndex].mPlainCells[j]
                                                      : NULL;
                        s32 isFirstUsed = 0;
                        u16 *firstTransfers = charTransfers;
                        if (cell != NULL) {
                            cell->SetCharTransfers(charTransfers);
                            charTransfers += cell->mOamCount;
                            isFirstUsed = 1;
                        }
                        if (plainCell != NULL) {
                            plainCell->SetCharTransfers(firstTransfers);
                            if (isFirstUsed == 0) {
                                charTransfers += cell->mOamCount;
                            }
                        }
                    }
                    cursor += extBlock->mSize;
                }
            }
            bankIndex++;
        }
    }
    FreeMemory(banks);
    return cellArray;
}
