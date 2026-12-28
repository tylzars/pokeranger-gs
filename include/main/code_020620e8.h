#pragma once

#include "types.h"
#include "main/code_02022000.h"
struct BackupManager;

class CMultiPlayMenuScene;
struct BackupSlotBuffer;
struct BackupSlotBody;
struct BackupSlotData;
struct BackupSlotData {
    /* 0 */ u8 pad_00[0x1];
};

struct BackupSlotBody {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct BackupSlotData mData;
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
// Results of BackupSlotBuffer::LoadEncrypted
#define BACKUP_LOAD_OK 0
#define BACKUP_LOAD_NO_DATA 1
#define BACKUP_LOAD_READ_ERROR 2
#define BACKUP_LOAD_BAD_SIZE 3
#define BACKUP_LOAD_BAD_CHECKSUM 4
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
    // the slot as it is saved and encrypted
    union {
        /* 0000 */ u8 mImage[0x4000];
        struct {
            /* 0000 */ u32 mBodySize;
            /* 0004 */ struct BackupSlotBody mBody;
        };
    };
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

extern const s32 gUnusedBackupWord;
