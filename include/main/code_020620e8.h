#pragma once

#include "types.h"
#include "main/code_02022000.h"
#include "mi_memory.h"
struct BackupManager;

class CMultiPlayMenuScene;
struct BackupSlotBuffer;
struct BackupSlotBody;
struct BackupSlotData;
class CMultiPlayMenuScene;

struct BackupSlotData {
    /* 0 */ u8 pad_00[0x1];
};

struct BackupSlotBody {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct BackupSlotData mData;
};

struct Unkov004_02281cccC {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov004_02281cccB {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ struct Unkov004_02281cccC mUnk_10;
    /* 11 */ u8 pad_11[0x3];
};

// Values of BackupSlotBuffer::mState
#define BACKUP_SLOT_STATE_BUSY 1
#define BACKUP_SLOT_STATE_SAVED 2
#define BACKUP_SLOT_STATE_FAILED 3
// Results of the BackupSlotBuffer updates, which return 0 when there is none
#define BACKUP_SLOT_RESULT_DONE 1
#define BACKUP_SLOT_RESULT_ERROR -1
#define BACKUP_SLOT_RESULT_NO_DATA -2
#define BACKUP_SLOT_RESULT_BAD_CHECKSUM -3
struct BackupSlotBuffer {
    BackupSlotBuffer();
    ~BackupSlotBuffer();
    s32 UpdateErase(s32 slot);
    s32 UpdateLoad(s32 slot);
    s32 UpdateSave(s32 slot);
    void Release();
    void Init();
    s32 UpdateHeaderCheck(s32 slot);
    s32 LoadEncrypted(void **data);
    void ResetState();
    /* 0000 */ u32 mBodySize;
    /* 0004 */ struct BackupSlotBody mBody;
    /* 0015 */ u8 pad_15[0xb];
    /* 0020 */ struct Unkov004_02281cccB mUnk_20;
    /* 0034 */ u8 pad_34[0x3fcc];
    /* 4000 */ u16 mState;
    /* 4002 */ u8 pad_4002[0x2];
    /* 4004 */ struct BackupManager *mBackupManager;
};

extern BackupSlotBuffer gBackupSlotBuffer;

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

s32 GetMultiQuestKind(s32 questId);
s32 LookupMultiPartnerPokemonId(s32 partnerIndex);
s32 FindMultiPartnerIndex(s32 pokemonId);
BOOL ReadChapterExFile(s32 buffer, s32 fileIndex, void *archiveData);
