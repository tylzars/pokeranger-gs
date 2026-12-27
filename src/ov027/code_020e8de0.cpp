#include "unk_plain_types.h"
#include "ov027/code_020e4ac4.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "ov027/code_020db65c_types.h"
#include "ov027/code_020df458.h"
#include "ov027/code_020e03e4.h"
#include "ov027/code_020e1048_ov027.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e4220.h"
#include "ov027/code_020e57a4.h"
#include "ov027/code_020df994.h"
#include "main/code_02022000.h"
#include "ov027/code_020dafac.h"
#include "ov027/code_020db13c.h"
#include "ov027/code_020de078.h"
#include "ov027/code_020e6460.h"
#include "ov027/code_020e7060.h"
#include "ov027/code_020e7c50.h"
#include "code_020744a4.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02016d6c.h"
#include "main/code_02018650.h"
#include "ov027/code_020e28a4.h"
#include "ov027/code_020e30fc.h"
#include "main/code_02019218.h"
#include "code_02076ecc.h"
#include "ov004/code_0226c000.h"
#include "ov004/code_02275b70.h"
#include "ov027/code_020e940c.h"
#include "main/code_0205c000.h"
#include "code_0226c0a4.h"
#include "ov004/code_02276410.h"
#include "gx_inlines.h"
#include "ov004/code_0229c288.h"
#include "code_02090988.h"
#include "code_020d0ddc.h"
#include "main/code_020620e8.h"
#include "ov027/code_020e9d28.h"
#include "code_020792f0.h"
#include "code_022758f0.h"
#include "ov027/code_020e9e30_ov027.h"

MissionDownload::MissionDownload(CRangerNetScene *scene) {
    mCancelRequested = FALSE;
    mIsInputTimedOut = FALSE;
    mMissionIndex = -1;
    mInetResult = RANGER_NET_INET_RESULT_OK;
    mErrorCode = 0;
    mIsReverseLookup = FALSE;
    mScene = scene;
    mIsPaused = FALSE;
    mInet = &data_ov004_022b32c4;
    Init();
}

MissionDownload::~MissionDownload() {
    if (mFileData != NULL) {
        FreeMemory(mFileData);
    }
}

s32 MissionDownload::Update() {
    switch (mState) {
        case MISSION_DOWNLOAD_STATE_START_CONNECT:
            ResetInetConnect(mInet);
            mState = MISSION_DOWNLOAD_STATE_WAIT_CONNECT;
            mConnected = FALSE;
            break;
        case MISSION_DOWNLOAD_STATE_WAIT_CONNECT:
            if (mCancelRequested != FALSE) {
                gMissionDownloadResult = MISSION_DOWNLOAD_CANCELLED;
                mState = MISSION_DOWNLOAD_STATE_END_CONNECTION;
                mCancelRequested = FALSE;
                break;
            }
            mInetResult = UpdateInetConnect(mInet);
            if (mInetResult == RANGER_NET_INET_RESULT_PENDING) {
                break;
            }
            if (mInetResult == RANGER_NET_INET_RESULT_SETTINGS_LOST) {
                gMissionDownloadResult = MISSION_DOWNLOAD_SETTINGS_LOST;
                mState = MISSION_DOWNLOAD_STATE_END_CONNECTION;
                mTimer = 7200;
                break;
            }
            if (mInetResult == RANGER_NET_INET_RESULT_FAILED) {
                gMissionDownloadResult = MISSION_DOWNLOAD_ERROR;
                mState = MISSION_DOWNLOAD_STATE_END_CONNECTION;
                break;
            }
            mState = MISSION_DOWNLOAD_STATE_DOWNLOAD;
            mStep = MISSION_DOWNLOAD_STEP_START_AUTH;
            mConnected = FALSE;
        case MISSION_DOWNLOAD_STATE_DOWNLOAD:
            gMissionDownloadResult = UpdateDownload();
            switch (gMissionDownloadResult) {
                case MISSION_DOWNLOAD_CANCELLED:
                    mState = MISSION_DOWNLOAD_STATE_END_CONNECTION;
                    break;
                case MISSION_DOWNLOAD_NO_USABLE_FILES:
                    gMissionDownloadResult = MISSION_DOWNLOAD_NO_USABLE_FILES;
                    mState = MISSION_DOWNLOAD_STATE_END_CONNECTION;
                    break;
                case MISSION_DOWNLOAD_ERROR:
                    mState = MISSION_DOWNLOAD_STATE_END_CONNECTION;
                    break;
                case MISSION_DOWNLOAD_DONE:
                    mState = MISSION_DOWNLOAD_STATE_SHOW_RESULT;
                    break;
                case MISSION_DOWNLOAD_STALLED:
                    mScene->RequestAction(RANGER_NET_ACTION_SHOW_STALLED, FALSE);
                    mScene->RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, TRUE);
                    mState = MISSION_DOWNLOAD_STATE_END_CONNECTION;
                    mTimer = 0;
                    break;
                case MISSION_DOWNLOAD_NO_INPUT:
                    mState = MISSION_DOWNLOAD_STATE_START_WAIT_BEFORE_END;
                    mTimer = 0;
                    break;
                case MISSION_DOWNLOAD_SAVE_ERROR:
                    mState = MISSION_DOWNLOAD_STATE_END_CONNECTION;
                    mTimer = 0;
                    break;
            }
            break;
        case MISSION_DOWNLOAD_STATE_START_WAIT_BEFORE_END:
            mTimer = 120;
            mState = MISSION_DOWNLOAD_STATE_WAIT_BEFORE_END;
        case MISSION_DOWNLOAD_STATE_WAIT_BEFORE_END:
            if (--mTimer <= 0) {
                mState = MISSION_DOWNLOAD_STATE_END_CONNECTION;
            }
            break;
        case MISSION_DOWNLOAD_STATE_END_CONNECTION:
            mTimer = 120;
            if (gMissionDownloadResult == MISSION_DOWNLOAD_NO_INPUT ||
                (gMissionDownloadResult == MISSION_DOWNLOAD_CANCELLED && mConnected != FALSE)) {
                mTimer = 0;
            }
            gMissionDownloadFlags.mEndDone = FALSE;
            if (EndDownload(MissionDownloadEndCallback)) {
                mState = MISSION_DOWNLOAD_STATE_WAIT_DOWNLOAD_END;
            } else {
                func_ov004_02276018();
                mState = MISSION_DOWNLOAD_STATE_WAIT_CLEANUP;
            }
            break;
        case MISSION_DOWNLOAD_STATE_WAIT_DOWNLOAD_END:
            mTimer++;
            if (gMissionDownloadFlags.mEndDone == FALSE) {
                break;
            }
            func_ov004_02276018();
            mState = MISSION_DOWNLOAD_STATE_WAIT_CLEANUP;
        case MISSION_DOWNLOAD_STATE_WAIT_CLEANUP:
            if (++mTimer < 120) {
                break;
            }
            mState = MISSION_DOWNLOAD_STATE_SHOW_RESULT;
            mTimer = 0;
            switch (gMissionDownloadResult) {
                case MISSION_DOWNLOAD_CANCELLED:
                    if (mConnected == FALSE) {
                        mState = MISSION_DOWNLOAD_STATE_WAIT_MESSAGE;
                    } else {
                        mScene->RequestAction(RANGER_NET_ACTION_SHOW_DISCONNECTED, FALSE);
                        mTimer = 120;
                        mState = MISSION_DOWNLOAD_STATE_WAIT_MESSAGE;
                    }
                    break;
                case MISSION_DOWNLOAD_STALLED:
                    mTimer = 0;
                    mState = MISSION_DOWNLOAD_STATE_SHOW_RESULT;
                    break;
                case MISSION_DOWNLOAD_NO_INPUT:
                    mScene->RequestAction(RANGER_NET_ACTION_SHOW_TIMEOUT_CLOSED, FALSE);
                    mTimer = 120;
                    mState = MISSION_DOWNLOAD_STATE_WAIT_MESSAGE;
                    break;
                case MISSION_DOWNLOAD_ERROR:
                    NopMissionDownload();
                    break;
            }
            break;
        case MISSION_DOWNLOAD_STATE_WAIT_MESSAGE:
            if (--mTimer > 0) {
                break;
            }
            mState = MISSION_DOWNLOAD_STATE_SHOW_RESULT;
        case MISSION_DOWNLOAD_STATE_SHOW_RESULT:
            switch (gMissionDownloadResult) {
                case MISSION_DOWNLOAD_NO_USABLE_FILES:
                    mScene->RequestAction(RANGER_NET_ACTION_SHOW_NO_FILES, FALSE);
                    break;
                case MISSION_DOWNLOAD_ERROR:
                case MISSION_DOWNLOAD_SETTINGS_LOST:
                    ReadError();
                    mScene->RequestAction(RANGER_NET_ACTION_SHOW_INET_ERROR, FALSE);
                    break;
                case MISSION_DOWNLOAD_STALLED:
                case MISSION_DOWNLOAD_NO_INPUT:
                    mScene->RequestAction(RANGER_NET_ACTION_SHOW_INET_TIMED_OUT, FALSE);
                    return 1;
                case MISSION_DOWNLOAD_SAVE_ERROR:
                    mScene->RequestAction(RANGER_NET_ACTION_SHOW_SAVE_FAILED, FALSE);
                    break;
                case MISSION_DOWNLOAD_CANCELLED:
                    mScene->RequestAction(RANGER_NET_ACTION_SHOW_INET_CANCELLED, FALSE);
                    return 3;
                default:
                    return 0;
            }
            break;
        case MISSION_DOWNLOAD_STATE_START_ERROR:
            NopMissionDownload();
            mState = MISSION_DOWNLOAD_STATE_END_ERROR;
            mTimer = 7200;
            break;
        case MISSION_DOWNLOAD_STATE_END_ERROR:
            mTimer = 0;
            switch (gMissionDownloadResult) {
                case MISSION_DOWNLOAD_SETTINGS_LOST:
                    mState = MISSION_DOWNLOAD_STATE_END_CONNECTION;
                    break;
                default:
                    mState = MISSION_DOWNLOAD_STATE_WAIT_BEFORE_END;
                    break;
            }
            break;
    }
    return 2;
}

void MissionDownload::Init() {
    mFileData = NULL;
    mState = MISSION_DOWNLOAD_STATE_IDLE;
    mStep = MISSION_DOWNLOAD_STEP_START_AUTH;
    mCancelRequested = FALSE;
    mIsInputTimedOut = FALSE;
    mMissionIndex = -1;
    mInetResult = RANGER_NET_INET_RESULT_OK;
    mErrorCode = 0;
    mIsReverseLookup = FALSE;
    mIsPaused = FALSE;
}

void MissionDownload::Start() {
    mState = MISSION_DOWNLOAD_STATE_START_CONNECT;
    mStep = MISSION_DOWNLOAD_STEP_START_AUTH;
    mCancelRequested = FALSE;
    mIsInputTimedOut = FALSE;
    mMissionIndex = -1;
    mInetResult = RANGER_NET_INET_RESULT_OK;
    mErrorCode = 0;
    mIsReverseLookup = FALSE;
    mIsPaused = FALSE;
}

void MissionDownload::RequestCancel() {
    mCancelRequested = TRUE;
}

void MissionDownload::SetInputTimedOut() {
    mIsInputTimedOut = TRUE;
}

s32 MissionDownload::CountMissions() {
    s32 count;
    s32 i;
    s32 flag;

    count = 0;
    i = 0;
    do {
        flag = mMissionFlags[i];
        i++;
        if (flag == 1) {
            count++;
        }
    } while (i < 0xc);
    return count;
}

void MissionDownload::SelectMission(s32 missionIndex) {
    mMissionIndex = missionIndex;
}

extern s32 gMissionDownloadResult;

void MissionDownload::ListMissionsOnPage(s32 *missions, s32 page) {
    s32 firstIndex;
    s32 skipped;
    s32 mission;
    s32 filled;

    skipped = 0;
    filled = 0;
    mission = 0;
    firstIndex = page * 3;
    while (mission < 0xc && filled < 3) {
        if (mMissionFlags[mission] == 1) {
            if (skipped < firstIndex) {
                skipped++;
            } else {
                missions[filled] = mission;
                filled++;
            }
        }
        mission++;
    }
    for (; filled < 3; filled++) {
        missions[filled] = -1;
    }
}

s32 gMissionDownloadResult = MISSION_DOWNLOAD_RUNNING;

MissionDownloadFlags gMissionDownloadFlags;

s32 MissionDownload::UpdateDownload() {
    if (mCancelRequested != FALSE) {
        mCancelRequested = FALSE;
        if (mConnected == FALSE) {
            return MISSION_DOWNLOAD_CANCELLED;
        }
        mStep = MISSION_DOWNLOAD_STEP_CANCEL;
        return MISSION_DOWNLOAD_RUNNING;
    }
    switch (mStep) {
        case MISSION_DOWNLOAD_STEP_START_AUTH:
            mConnected = FALSE;
            mReturnStep = MISSION_DOWNLOAD_STEP_START_AUTH;
            gMissionDownloadFlags.mError = FALSE;
            gMissionDownloadFlags.mRequestDone = FALSE;
            if (!StartDownloadAuth()) {
                return MISSION_DOWNLOAD_ERROR;
            }
            mStep = MISSION_DOWNLOAD_STEP_WAIT_AUTH;
            mNoInputTimer = 7200;
            break;
        case MISSION_DOWNLOAD_STEP_WAIT_AUTH:
            switch (UpdateDownloadAuth()) {
                case 2:
                    return MISSION_DOWNLOAD_RUNNING;
                case 3:
                    mStep = MISSION_DOWNLOAD_STEP_START;
                    break;
                default:
                    return MISSION_DOWNLOAD_ERROR;
            }
            break;
        case MISSION_DOWNLOAD_STEP_START:
            gMissionDownloadFlags.mError = FALSE;
            gMissionDownloadFlags.mRequestDone = FALSE;
            if (!StartDownload(MissionDownloadCallback, "B3RE", "wTsHgjBDqKmdyNhW")) {
                return MISSION_DOWNLOAD_ERROR;
            }
            mStep = MISSION_DOWNLOAD_STEP_CONNECT;
            break;
        case MISSION_DOWNLOAD_STEP_CONNECT:
            if (ReportIfDisconnected() != FALSE) {
                return MISSION_DOWNLOAD_ERROR;
            }
            if (IsDownloadRequestDone() == FALSE) {
                break;
            }
            if (gMissionDownloadFlags.mError == TRUE) {
                return MISSION_DOWNLOAD_ERROR;
            }
        case MISSION_DOWNLOAD_STEP_CONNECTED:
            mConnected = TRUE;
            mReturnStep = MISSION_DOWNLOAD_STEP_CONNECTED;
            mStep = MISSION_DOWNLOAD_STEP_REQUEST_COUNT;
        case MISSION_DOWNLOAD_STEP_REQUEST_COUNT:
            if (HasError()) {
                return MISSION_DOWNLOAD_ERROR;
            }
            ClearAttrs();
            gMissionDownloadFlags.mError = FALSE;
            gMissionDownloadFlags.mRequestDone = FALSE;
            if (!RequestDownloadFileCount(&mFileCount)) {
                return MISSION_DOWNLOAD_ERROR;
            }
            mStep = MISSION_DOWNLOAD_STEP_WAIT_COUNT;
            break;
        case MISSION_DOWNLOAD_STEP_WAIT_COUNT:
            if (HasError()) {
                return MISSION_DOWNLOAD_ERROR;
            }
            if (IsDownloadRequestDone() == FALSE) {
                break;
            }
            if (gMissionDownloadFlags.mError == TRUE) {
                return MISSION_DOWNLOAD_ERROR;
            }
            if (mFileCount == 0) {
                return MISSION_DOWNLOAD_NO_USABLE_FILES;
            }
            mStep = MISSION_DOWNLOAD_STEP_REQUEST_LIST;
        case MISSION_DOWNLOAD_STEP_REQUEST_LIST:
            if (HasError()) {
                return MISSION_DOWNLOAD_ERROR;
            }
            gMissionDownloadFlags.mError = FALSE;
            gMissionDownloadFlags.mRequestDone = FALSE;
            if (!RequestDownloadFileList(mFiles, 0, 12)) {
                return MISSION_DOWNLOAD_ERROR;
            }
            mStep = MISSION_DOWNLOAD_STEP_WAIT_LIST;
            break;
        case MISSION_DOWNLOAD_STEP_WAIT_LIST: {
            BOOL hasMission;
            char fileName[40];

            if (HasError()) {
                return MISSION_DOWNLOAD_ERROR;
            }
            if (IsDownloadRequestDone() == FALSE) {
                break;
            }
            if (gMissionDownloadFlags.mError == TRUE) {
                return MISSION_DOWNLOAD_ERROR;
            }
            if (mFileCount == 0 || mFileCount > 12) {
                return MISSION_DOWNLOAD_NO_USABLE_FILES;
            }
            hasMission = FALSE;
            for (s32 i = 0; i < 12; i++) {
                mFileMissionIndices[i] = -1;
            }
            for (s32 i = 0; i < 12; i++) {
                s32 j;
                struct DownloadFileInfo *file;
                s32 fileCount;

                OS_SPrintf(fileName, "chapter_archive_%02d.fsa", i + 1);
                fileCount = mFileCount;
                j = 0;
                if (fileCount > 0) {
                    file = mFiles;
                    do {
                        if (strcmp(fileName, file->mName) == 0) {
                            mFileMissionIndices[j] = i;
                            break;
                        }
                        j++;
                        file++;
                    } while (j < fileCount);
                }
                if (j >= mFileCount) {
                    mMissionFlags[i] = -1;
                } else {
                    hasMission = TRUE;
                    mMissionFlags[i] = 1;
                }
            }
            if (!hasMission) {
                return MISSION_DOWNLOAD_NO_USABLE_FILES;
            }
        }
        case MISSION_DOWNLOAD_STEP_SETUP_LIST:
            mScene->RequestAction(RANGER_NET_ACTION_OPEN_MISSION_LIST, FALSE);
            mScene->RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, TRUE);
            mReturnStep = MISSION_DOWNLOAD_STEP_SETUP_LIST;
            mStep = MISSION_DOWNLOAD_STEP_SELECT;
            Pause();
            break;
        case MISSION_DOWNLOAD_STEP_SELECT: {
            s32 i;

            if (HasError()) {
                return MISSION_DOWNLOAD_ERROR;
            }
            if (mIsPaused != FALSE) {
                break;
            }
            if (mMissionIndex < 0) {
                if (mIsInputTimedOut != FALSE) {
                    mIsInputTimedOut = FALSE;
                    return MISSION_DOWNLOAD_NO_INPUT;
                }
                break;
            }
            for (i = 0; i < mFileCount; i++) {
                if (mMissionIndex == mFileMissionIndices[i]) {
                    break;
                }
            }
            if (i < mFileCount) {
                mFileIndex = i;
            }
            mStep = MISSION_DOWNLOAD_STEP_REQUEST_FILE;
        }
        case MISSION_DOWNLOAD_STEP_REQUEST_FILE:
            if (HasError()) {
                return MISSION_DOWNLOAD_ERROR;
            }
            if (mFileData != NULL) {
                FreeMemory(mFileData);
                mFileData = NULL;
            }
            mFileData = AllocMemory(mFiles[mFileIndex].mSize, 4);
            if (mFileData == NULL) {
                return MISSION_DOWNLOAD_ERROR;
            }
            gMissionDownloadFlags.mError = FALSE;
            gMissionDownloadFlags.mRequestDone = FALSE;
            if (!RequestDownloadFile(&mFiles[mFileIndex], (char *) mFileData, mFiles[mFileIndex].mSize)) {
                return MISSION_DOWNLOAD_ERROR;
            }
            mUnk_08 = 0;
            mStallFrames = 0;
            mPrevProgress = 0;
        case MISSION_DOWNLOAD_STEP_START_PROGRESS:
            mScene->RequestAction(RANGER_NET_ACTION_SHOW_RECEIVING, FALSE);
            mStep = MISSION_DOWNLOAD_STEP_WAIT_FILE;
            mReturnStep = MISSION_DOWNLOAD_STEP_START_PROGRESS;
        case MISSION_DOWNLOAD_STEP_WAIT_FILE:
            if (HasError()) {
                return MISSION_DOWNLOAD_ERROR;
            }
            if (mIsPaused != FALSE) {
                break;
            }
            if (mIsInputTimedOut != FALSE) {
                mIsInputTimedOut = FALSE;
                return MISSION_DOWNLOAD_NO_INPUT;
            }
            if (gMissionDownloadFlags.mRequestDone == FALSE) {
                s32 received;
                s32 total;

                if (GetDownloadProgress(&received, &total) == TRUE && mPrevProgress != received) {
                    mPrevProgress = received;
                    mStallFrames = 0;
                } else {
                    mStallFrames++;
                    if (mStallFrames >= 1800) {
                        return MISSION_DOWNLOAD_STALLED;
                    }
                }
                break;
            }
            mScene->RequestAction(RANGER_NET_ACTION_SHOW_RECEIVED, FALSE);
            mScene->RequestAction(RANGER_NET_ACTION_DISABLE_INPUT, TRUE);
            mStep = MISSION_DOWNLOAD_STEP_RECEIVED_WAIT;
            mTimer = 120;
            break;
        case MISSION_DOWNLOAD_STEP_RECEIVED_WAIT:
            if (mIsInputTimedOut != FALSE) {
                mIsInputTimedOut = FALSE;
                return MISSION_DOWNLOAD_NO_INPUT;
            }
            mTimer--;
            if (mTimer <= 0) {
                mStep = MISSION_DOWNLOAD_STEP_WAIT_END;
                mTimer = 120;
                gMissionDownloadFlags.mEndDone = FALSE;
                if (!EndDownload(MissionDownloadEndCallback)) {
                    gMissionDownloadFlags.mEndDone = TRUE;
                }
            }
            break;
        case MISSION_DOWNLOAD_STEP_WAIT_END:
            if (gMissionDownloadFlags.mEndDone == FALSE) {
                break;
            }
            if (mTimer > 0) {
                mTimer--;
            }
            if (!func_ov004_022760a4()) {
                break;
            }
            mStep = MISSION_DOWNLOAD_STEP_CLEANED_UP_WAIT;
        case MISSION_DOWNLOAD_STEP_CLEANED_UP_WAIT:
            if (mTimer > 0) {
                mTimer--;
                break;
            }
            mScene->RequestAction(RANGER_NET_ACTION_SHOW_DISCONNECTED, FALSE);
            mStep = MISSION_DOWNLOAD_STEP_WAIT_BEFORE_SAVE;
            mTimer = 120;
            break;
        case 18:
            break;
        case MISSION_DOWNLOAD_STEP_WAIT_BEFORE_SAVE:
            mTimer--;
            if (mTimer <= 0) {
                mScene->RequestAction(RANGER_NET_ACTION_SHOW_SAVING, FALSE);
                mStep = MISSION_DOWNLOAD_STEP_FIND_SLOT;
                mSaveSlot = 0;
            }
            break;
        case MISSION_DOWNLOAD_STEP_FIND_SLOT:
            for (; mSaveSlot < 7; mSaveSlot++) {
                BackupSlotBuffer *slotBuffer = &gBackupSlotBuffer;

                if (ReadChapterExFile((s32) slotBuffer, mSaveSlot, mFileData)) {
                    slotBuffer->ResetState();
                    mStep = MISSION_DOWNLOAD_STEP_WRITE_SLOT;
                    break;
                }
            }
            if (mSaveSlot >= 7) {
                mStep = MISSION_DOWNLOAD_STEP_SAVED_WAIT;
                mTimer = 0;
            }
            break;
        case MISSION_DOWNLOAD_STEP_WRITE_SLOT: {
            s32 result = gBackupSlotBuffer.UpdateSave(mSaveSlot);

            if (result != 0) {
                if (result == BACKUP_SLOT_RESULT_DONE) {
                    mSaveSlot++;
                    mStep = MISSION_DOWNLOAD_STEP_FIND_SLOT;
                } else {
                    return MISSION_DOWNLOAD_SAVE_ERROR;
                }
            }
            break;
        }
        case MISSION_DOWNLOAD_STEP_SAVED_WAIT:
            mTimer++;
            if (mTimer >= 180) {
                mScene->RequestAction(mMissionIndex + RANGER_NET_ACTION_MISSION_SAVED, FALSE);
                mStep = MISSION_DOWNLOAD_STEP_FINISH;
            }
            break;
        case MISSION_DOWNLOAD_STEP_FINISH:
            mScene->RequestAction(RANGER_NET_ACTION_SHOW_MISSION_SAVED, FALSE);
            return MISSION_DOWNLOAD_DONE;
        case 22:
            if (IsDownloadRequestDone() != FALSE) {
                return 2;
            }
            break;
        case MISSION_DOWNLOAD_STEP_CANCEL:
            return HasError() ? MISSION_DOWNLOAD_ERROR : MISSION_DOWNLOAD_CANCELLED;
    }
    return gMissionDownloadFlags.mError == TRUE ? MISSION_DOWNLOAD_ERROR : MISSION_DOWNLOAD_RUNNING;
}

void MissionDownloadCallback(s32 requestType, s32 error, s32 returnCode) {
    gMissionDownloadFlags.mRequestDone = TRUE;
    if (error != DOWNLOAD_ERROR_NONE) {
        gMissionDownloadFlags.mError = TRUE;
    }
}

void MissionDownloadEndCallback(void) {
    gMissionDownloadFlags.mEndDone = TRUE;
}

BOOL IsDownloadRequestDone(void) {
    return gMissionDownloadFlags.mRequestDone;
}

void MissionDownload::ClearAttrs() {
    if (SetDownloadAttrs("", "", "") != 0) {
        return;
    }
    OS_Terminate();
}

void MissionDownload::Pause() {
    mIsPaused = TRUE;
}

void MissionDownload::Resume() {
    mIsPaused = FALSE;
}

s32 MissionDownload::GetInetResult() {
    return mInetResult;
}

s32 MissionDownload::GetErrorCode() {
    return mErrorCode;
}

BOOL MissionDownload::IsReverseLookup() {
    return mIsReverseLookup;
}

void MissionDownload::NopMissionDownload() {}

BOOL MissionDownload::HasError() {
    s32 errorCode;
    s32 errorType;

    if (gMissionDownloadFlags.mError != FALSE) {
        return TRUE;
    }
    if (ReportIfDisconnected() != FALSE) {
        return TRUE;
    }
    if (GetLastErrorAndType(&errorCode, &errorType) != 0) {
        return TRUE;
    }
    return errorType != 0;
}

void MissionDownload::ReadError() {
    s32 errorCode;
    BOOL isReverseLookup;
    s32 errorType;

    errorType = 0;
    GetLastErrorAndType(&mErrorCode, &errorType);
    errorCode = mErrorCode;
    if (errorCode < 0) {
        mErrorCode = -errorCode;
    }
    isReverseLookup = errorType == 7;
    mIsReverseLookup = isReverseLookup;
}
