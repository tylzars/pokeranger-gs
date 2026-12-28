#include "unk_plain_types.h"
#include "main/code_0206149c.h"
#include "main/code_02003ca0.h"
#include "main/code_02067d74.h"
#include "code_02068cc8.h"
#include "code_02076ecc.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "main/code_02005188.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "ov027/code_020db65c_types.h"
#include "code_02079d64.h"

BackupSlotBuffer::BackupSlotBuffer() {
    mBackupManager = NULL;
}

BackupSlotBuffer::~BackupSlotBuffer() {
    struct BackupManager *manager;

    manager = mBackupManager;
    if (manager != NULL) {
        delete manager;
        mBackupManager = NULL;
    }
}

void BackupSlotBuffer::Init() {
    struct BackupManager *oldManager;
    struct BackupManager *newManager;

    MI_CpuFill8(&gBackupSlotBuffer, 0, 0x4000);
    oldManager = mBackupManager;
    if (oldManager) {
        delete oldManager;
        mBackupManager = NULL;
    }
    newManager = new BackupManager(1);
    mBackupManager = newManager;
    ResetState();
}

void BackupSlotBuffer::Release() {
    struct BackupManager *manager;

    manager = mBackupManager;
    if (manager == NULL) {
        return;
    }
    delete manager;
    mBackupManager = NULL;
}

void BackupSlotBuffer::ResetState() {
    mState = 0;
}

s32 BackupSlotBuffer::UpdateSave(s32 slot) {
    s32 state;
    s32 result;

    state = mState;
    switch (state) {
        case 0:
            mBackupManager->StartSave((slot + 2));
            mState = BACKUP_SLOT_STATE_BUSY;
            break;
        case BACKUP_SLOT_STATE_BUSY:
            result = mBackupManager->Update();
            if (result != 0) {
                if ((result & BACKUP_RESULT_ERROR) == 0) {
                    mState = BACKUP_SLOT_STATE_SAVED;
                    return BACKUP_SLOT_RESULT_DONE;
                }
                mState = BACKUP_SLOT_STATE_FAILED;
                return BACKUP_SLOT_RESULT_ERROR;
            }
            break;
    }
    return 0;
}

s32 BackupSlotBuffer::UpdateLoad(s32 slot) {
    s32 state;
    s32 result;
    s32 error;

    state = mState;
    switch (state) {
        case 0:
            mBackupManager->StartFullLoad((slot + 2));
            mState = BACKUP_SLOT_STATE_BUSY;
            break;
        case BACKUP_SLOT_STATE_BUSY:
            result = mBackupManager->Update();
            if (result != 0) {
                if ((result & BACKUP_RESULT_ERROR) == 0) {
                    ResetState();
                    return BACKUP_SLOT_RESULT_DONE;
                }
                ResetState();
                error = result & ~BACKUP_RESULT_ERROR;
                switch (error) {
                    case 0:
                    case BACKUP_ERROR_OPEN:
                    case BACKUP_ERROR_HEADER_READ_START:
                    case BACKUP_ERROR_HEADER_READ:
                        return BACKUP_SLOT_RESULT_NO_DATA;
                    default:
                        return BACKUP_SLOT_RESULT_ERROR;
                }
            }
            break;
    }
    return 0;
}

s32 BackupSlotBuffer::UpdateErase(s32 slot) {
    s32 state;
    s32 result;

    state = mState;
    switch (state) {
        case 0:
            mBackupManager->StartErase((slot + 2));
            mState = BACKUP_SLOT_STATE_BUSY;
            break;
        case BACKUP_SLOT_STATE_BUSY:
            result = mBackupManager->Update();
            if (result != 0) {
                if ((result & BACKUP_RESULT_ERROR) == 0) {
                    ResetState();
                    return BACKUP_SLOT_RESULT_DONE;
                }
                ResetState();
                return BACKUP_SLOT_RESULT_ERROR;
            }
            break;
    }
    return 0;
}

s32 BackupSlotBuffer::UpdateHeaderCheck(s32 slot) {
    s32 state;
    s32 result;
    s32 error;

    state = mState;
    switch (state) {
        case 0:
            mBackupManager->StartHeaderCheck((slot + 2));
            mState = BACKUP_SLOT_STATE_BUSY;
            break;
        case BACKUP_SLOT_STATE_BUSY:
            result = mBackupManager->Update();
            if (result != 0) {
                if ((result & BACKUP_RESULT_ERROR) == 0) {
                    ResetState();
                    return BACKUP_SLOT_RESULT_DONE;
                }
                ResetState();
                error = result & ~BACKUP_RESULT_ERROR;
                switch (error) {
                    case 0:
                    case BACKUP_ERROR_OPEN:
                    case BACKUP_ERROR_HEADER_READ_START:
                    case BACKUP_ERROR_HEADER_READ:
                        return BACKUP_SLOT_RESULT_NO_DATA;
                    case BACKUP_ERROR_DATA_CHECKSUM:
                        return BACKUP_SLOT_RESULT_BAD_CHECKSUM;
                }
                return BACKUP_SLOT_RESULT_ERROR;
            }
            break;
    }
    return 0;
}

BOOL ReadChapterExFile(s32 buffer, s32 fileIndex, void *archiveData) {
    s32 readSize;
    char fileName[100];
    char filePath[100];
    FSFile file;

    if (!ArchiveLoadFromMemory((NNSFndArchive *) (buffer + 0x4008), "PRS", archiveData)) {
        return FALSE;
    }
    OS_SPrintf(fileName, (char *) "chapterex05%d.fsz", fileIndex + 1);
    OS_SPrintf(filePath, (char *) "PRS:%s", fileName);
    FS_InitFile(&file);
    if (FS_OpenFile(&file, filePath) == 0) {
        ArchiveUnload((FSArchive *) (buffer + 0x4008));
        return FALSE;
    }
    readSize = FS_ReadFile(&file, (void *) buffer, file.mProp.file.mEnd - file.mProp.file.mStart);
    ArchiveUnload((FSArchive *) (buffer + 0x4008));
    return readSize >= 0;
}

BackupSlotBuffer gBackupSlotBuffer;

// Nothing reads the 4; the array holds the PRS archive, reached past the end of the slot buffer
const s32 gUnusedBackupWord = 4;
u8 gChapterArchive[0x68];

struct Rc4Key {
    u8 mBytes[0x10];
};

s32 BackupSlotBuffer::LoadEncrypted(void **data) {
    if (data) {
        *data = NULL;
    }
    MI_CpuFill8((&gBackupSlotBuffer), 0, 0x4000);
    ResetState();
    s32 result;
    do {
        result = UpdateLoad(6);
        if (result == BACKUP_SLOT_RESULT_NO_DATA) {
            return BACKUP_LOAD_NO_DATA;
        }
        if (result == BACKUP_SLOT_RESULT_ERROR) {
            return BACKUP_LOAD_READ_ERROR;
        }
    } while (result != BACKUP_SLOT_RESULT_DONE);
    struct Rc4Key key = {0xa0, 0x24, 0x13, 0x96, 0xb1, 0xc9, 0x56, 0x74,
                         0xa2, 0x9b, 0x6d, 0x3f, 0x43, 0x87, 0x54, 0x20};
    u8 cipherState[1032];
    ((Rc4State *) cipherState)->Init((const u8 *) &key, 0x10);
    ((Rc4State *) cipherState)->Crypt((u8 *) this, 0x4000, (u8 *) this);
    s32 bodySize = mBodySize;
    if (bodySize <= 0 || (u32) bodySize >= 0x3ffc || bodySize % 4 != 0) {
        return BACKUP_LOAD_BAD_SIZE;
    }
    u8 *body = (u8 *) &mBody;
    s8 checksum[4];
    MI_CpuFill8(checksum, 0, sizeof(checksum));
    for (s32 i = 0; i < bodySize; i += 4) {
        u8 *word = body + i;
        for (s32 j = 0; j < 4; j++) {
            checksum[j] ^= word[j];
        }
    }
    for (s32 k = 0; k < 4; k++) {
        if (checksum[k] != 0) {
            return BACKUP_LOAD_BAD_CHECKSUM;
        }
    }
    if (data) {
        *data = &((struct BackupSlotBody *) body)->mData;
    }
    return BACKUP_LOAD_OK;
}
