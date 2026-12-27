#include "unk_plain_types.h"
#include "main/code_0206149c.h"
#include "registers.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_020096fc.h"
#include "main/code_02062d28.h"
#include "main/code_02067d74.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02041f14.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "main/code_02060000.h"
#include "main/code_02060010.h"
#include "os_reset.h"
#include "main/code_02016d6c.h"
#include "main/code_02009000.h"
#include "unk_virtuals.h"
#include "main/code_020620e8.h"
#include "code_02068cc8.h"
#include "code_02068e10.h"
#include "code_02076ecc.h"
#include "code_02079010.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_02009488.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0204ccf0.h"
#include "ov004/code_02275b70.h"
#include "main/code_02005188.h"
#include "code_02085380.h"
#include "gx_inlines.h"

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
    readSize = FS_ReadFile(&file, (void *) buffer, file.mProp.w.mUnk_08 - file.mProp.w.mUnk_04);
    ArchiveUnload((FSArchive *) (buffer + 0x4008));
    return readSize >= 0;
}

BackupSlotBuffer gBackupSlotBuffer;

// Nothing reads the 4; the array holds the PRS archive, reached past the end of the slot buffer
extern const s32 data_0209c8ec;
const s32 data_0209c8ec = 4;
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
            return 1;
        }
        if (result == BACKUP_SLOT_RESULT_ERROR) {
            return 2;
        }
    } while (result != BACKUP_SLOT_RESULT_DONE);
    struct Rc4Key key = {0xa0, 0x24, 0x13, 0x96, 0xb1, 0xc9, 0x56, 0x74,
                         0xa2, 0x9b, 0x6d, 0x3f, 0x43, 0x87, 0x54, 0x20};
    u8 cipherState[1032];
    ((Rc4State *) cipherState)->Init((const u8 *) &key, 0x10);
    ((Rc4State *) cipherState)->Crypt((u8 *) this, 0x4000, (u8 *) this);
    s32 bodySize = mBodySize;
    if (bodySize <= 0 || (u32) bodySize >= 0x3ffc || bodySize % 4 != 0) {
        return 3;
    }
    u8 *body = (u8 *) &mBody;
    s8 checksum[4];
    MI_CpuFill8(checksum, 0, 4);
    for (s32 i = 0; i < bodySize; i += 4) {
        u8 *word = body + i;
        for (s32 j = 0; j < 4; j++) {
            checksum[j] ^= word[j];
        }
    }
    for (s32 k = 0; k < 4; k++) {
        if (checksum[k] != 0) {
            return 4;
        }
    }
    if (data) {
        *data = &((struct BackupSlotBody *) body)->mData;
    }
    return 0;
}
