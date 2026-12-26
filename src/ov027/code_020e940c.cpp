#include "ov004/code_0229c288.h"
#include "ov027/code_020e940c.h"
#include "code_02076ecc.h"
#include "code_02090988.h"
#include "code_020d0ddc.h"
#include "ov004/code_02276410.h"
#include "main/code_020620e8.h"
#include "ov027/code_020e9d28.h"
#include "code_020792f0.h"
#include "ov004/code_02275b70.h"
#include "code_022758f0.h"
#include "ov027/code_020e9e30_ov027.h"
#include "ov027/code_020e7c50.h"

s32 data_ov027_020eac38 = 3;

MissionDownloadFlags gMissionDownloadFlags;

s32 UnkStruct_ov027_020e8de0::func_ov027_020e940c() {
    if (mUnk_8d4 != 0) {
        mUnk_8d4 = 0;
        if (mUnk_8b4 == 0) {
            return 6;
        }
        mUnk_8b0 = 9;
        return 3;
    }
    switch (mUnk_8b0) {
        case 23:
            mUnk_8b4 = 0;
            mUnk_8b2 = 23;
            gMissionDownloadFlags.mError = 0;
            gMissionDownloadFlags.mRequestDone = 0;
            if (!StartDownloadAuth()) {
                return 8;
            }
            mUnk_8b0 = 24;
            mUnk_8c4 = 7200;
            break;
        case 24:
            switch (UpdateDownloadAuth()) {
                case 2:
                    return 3;
                case 3:
                    mUnk_8b0 = 0;
                    break;
                default:
                    return 8;
            }
            break;
        case 0:
            gMissionDownloadFlags.mError = 0;
            gMissionDownloadFlags.mRequestDone = 0;
            if (!StartDownload(MissionDownloadCallback, "B3RE", "wTsHgjBDqKmdyNhW")) {
                return 8;
            }
            mUnk_8b0 = 1;
            break;
        case 1:
            if (ReportIfDisconnected() != 0) {
                return 8;
            }
            if (IsDownloadRequestDone() == 0) {
                break;
            }
            if (gMissionDownloadFlags.mError == 1) {
                return 8;
            }
        case 2:
            mUnk_8b4 = 1;
            mUnk_8b2 = 2;
            mUnk_8b0 = 3;
        case 3:
            if (HasError()) {
                return 8;
            }
            ClearAttrs();
            gMissionDownloadFlags.mError = 0;
            gMissionDownloadFlags.mRequestDone = 0;
            if (!RequestDownloadFileCount(&mUnk_8ac)) {
                return 8;
            }
            mUnk_8b0 = 4;
            break;
        case 4:
            if (HasError()) {
                return 8;
            }
            if (IsDownloadRequestDone() == 0) {
                break;
            }
            if (gMissionDownloadFlags.mError == 1) {
                return 8;
            }
            if (mUnk_8ac == 0) {
                return 1;
            }
            mUnk_8b0 = 5;
        case 5:
            if (HasError()) {
                return 8;
            }
            gMissionDownloadFlags.mError = 0;
            gMissionDownloadFlags.mRequestDone = 0;
            if (!RequestDownloadFileList(mFiles, 0, 12)) {
                return 8;
            }
            mUnk_8b0 = 6;
            break;
        case 6: {
            BOOL k;
            char v[40];

            if (HasError()) {
                return 8;
            }
            if (IsDownloadRequestDone() == 0) {
                break;
            }
            if (gMissionDownloadFlags.mError == 1) {
                return 8;
            }
            if (mUnk_8ac == 0 || mUnk_8ac > 12) {
                return 1;
            }
            k = FALSE;
            for (s32 i = 0; i < 12; i++) {
                mUnk_87c[i] = -1;
            }
            for (s32 i = 0; i < 12; i++) {
                s32 j;
                struct DownloadFileInfo *p;
                s32 n;

                OS_SPrintf(v, "chapter_archive_%02d.fsa", i + 1);
                n = mUnk_8ac;
                j = 0;
                if (n > 0) {
                    p = mFiles;
                    do {
                        if (strcmp(v, p->mName) == 0) {
                            mUnk_87c[j] = i;
                            break;
                        }
                        j++;
                        p++;
                    } while (j < n);
                }
                if (j >= mUnk_8ac) {
                    mUnk_84c[i] = -1;
                } else {
                    k = TRUE;
                    mUnk_84c[i] = 1;
                }
            }
            if (!k) {
                return 1;
            }
        }
        case 7:
            mUnk_8f0->func_ov027_020db608(33, 0);
            mUnk_8f0->func_ov027_020db608(1, 1);
            mUnk_8b2 = 7;
            mUnk_8b0 = 8;
            func_ov027_020e9d90();
            break;
        case 8: {
            s32 i;

            if (HasError()) {
                return 8;
            }
            if (mUnk_8f4 != 0) {
                break;
            }
            if (mUnk_8dc < 0) {
                if (mUnk_8d8 != 0) {
                    mUnk_8d8 = 0;
                    return 5;
                }
                break;
            }
            for (i = 0; i < mUnk_8ac; i++) {
                if (mUnk_8dc == mUnk_87c[i]) {
                    break;
                }
            }
            if (i < mUnk_8ac) {
                mUnk_8b8 = i;
            }
            mUnk_8b0 = 10;
        }
        case 10:
            if (HasError()) {
                return 8;
            }
            if (mUnk_8bc != NULL) {
                func_02001124(mUnk_8bc);
                mUnk_8bc = NULL;
            }
            mUnk_8bc = func_020010ec(mFiles[mUnk_8b8].mSize, 4);
            if (mUnk_8bc == NULL) {
                return 8;
            }
            gMissionDownloadFlags.mError = 0;
            gMissionDownloadFlags.mRequestDone = 0;
            if (!RequestDownloadFile(&mFiles[mUnk_8b8], (char *) mUnk_8bc, mFiles[mUnk_8b8].mSize)) {
                return 8;
            }
            mUnk_08 = 0;
            mUnk_8cc = 0;
            mUnk_8d0 = 0;
        case 11:
            mUnk_8f0->func_ov027_020db608(54, 0);
            mUnk_8b0 = 12;
            mUnk_8b2 = 11;
        case 12:
            if (HasError()) {
                return 8;
            }
            if (mUnk_8f4 != 0) {
                break;
            }
            if (mUnk_8d8 != 0) {
                mUnk_8d8 = 0;
                return 5;
            }
            if (gMissionDownloadFlags.mRequestDone == 0) {
                s32 v0;
                s32 v1;

                if (GetDownloadProgress(&v0, &v1) == TRUE && mUnk_8d0 != v0) {
                    mUnk_8d0 = v0;
                    mUnk_8cc = 0;
                } else {
                    mUnk_8cc++;
                    if (mUnk_8cc >= 1800) {
                        return 4;
                    }
                }
                break;
            }
            mUnk_8f0->func_ov027_020db608(56, 0);
            mUnk_8f0->func_ov027_020db608(1, 1);
            mUnk_8b0 = 15;
            mUnk_8c0 = 120;
            break;
        case 15:
            if (mUnk_8d8 != 0) {
                mUnk_8d8 = 0;
                return 5;
            }
            mUnk_8c0--;
            if (mUnk_8c0 <= 0) {
                mUnk_8b0 = 16;
                mUnk_8c0 = 120;
                gMissionDownloadFlags.mEndDone = 0;
                if (!EndDownload(MissionDownloadEndCallback)) {
                    gMissionDownloadFlags.mEndDone = 1;
                }
            }
            break;
        case 16:
            if (gMissionDownloadFlags.mEndDone == 0) {
                break;
            }
            if (mUnk_8c0 > 0) {
                mUnk_8c0--;
            }
            if (!func_ov004_022760a4()) {
                break;
            }
            mUnk_8b0 = 17;
        case 17:
            if (mUnk_8c0 > 0) {
                mUnk_8c0--;
                break;
            }
            mUnk_8f0->func_ov027_020db608(57, 0);
            mUnk_8b0 = 19;
            mUnk_8c0 = 120;
            break;
        case 18:
            break;
        case 19:
            mUnk_8c0--;
            if (mUnk_8c0 <= 0) {
                mUnk_8f0->func_ov027_020db608(55, 0);
                mUnk_8b0 = 20;
                mUnk_8c8 = 0;
            }
            break;
        case 20:
            for (; mUnk_8c8 < 7; mUnk_8c8++) {
                Unk020628b4 *v0 = &data_020bd52c;

                if (func_02062c5c((s32) v0, mUnk_8c8, mUnk_8bc)) {
                    func_020629b8(v0);
                    mUnk_8b0 = 21;
                    break;
                }
            }
            if (mUnk_8c8 >= 7) {
                mUnk_8b0 = 13;
                mUnk_8c0 = 0;
            }
            break;
        case 21: {
            s32 v0 = data_020bd52c.func_020629c8(mUnk_8c8);

            if (v0 != 0) {
                if (v0 == 1) {
                    mUnk_8c8++;
                    mUnk_8b0 = 20;
                } else {
                    return 7;
                }
            }
            break;
        }
        case 13:
            mUnk_8c0++;
            if (mUnk_8c0 >= 180) {
                mUnk_8f0->func_ov027_020db608(mUnk_8dc + 58, 0);
                mUnk_8b0 = 14;
            }
            break;
        case 14:
            mUnk_8f0->func_ov027_020db608(70, 0);
            return 0;
        case 22:
            if (IsDownloadRequestDone() != 0) {
                return 2;
            }
            break;
        case 9:
            return HasError() ? 8 : 6;
    }
    return gMissionDownloadFlags.mError == 1 ? 8 : 3;
}

void MissionDownloadCallback(s32 requestType, s32 error, s32 returnCode) {
    gMissionDownloadFlags.mRequestDone = TRUE;
    if (error != DOWNLOAD_ERROR_NONE) {
        gMissionDownloadFlags.mError = TRUE;
    }
}

void MissionDownloadEndCallback(void) {
    gMissionDownloadFlags.mEndDone = 1;
}

s32 IsDownloadRequestDone(void) {
    return gMissionDownloadFlags.mRequestDone;
}

void UnkStruct_ov027_020e8de0::ClearAttrs() {
    if (SetDownloadAttrs("", "", "") != 0) {
        return;
    }
    OS_Terminate();
}

void UnkStruct_ov027_020e8de0::func_ov027_020e9d90() {
    mUnk_8f4 = 1;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e9d9c() {
    mUnk_8f4 = 0;
}

s32 UnkStruct_ov027_020e8de0::func_ov027_020e9da8() {
    return mUnk_8e0;
}

s32 UnkStruct_ov027_020e8de0::func_ov027_020e9db0() {
    return mUnk_8e4;
}

s32 UnkStruct_ov027_020e8de0::func_ov027_020e9db8() {
    return mUnk_8e8;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e9dc0() {}

BOOL UnkStruct_ov027_020e8de0::HasError() {
    u8 b4[4];
    s32 b0;

    if (gMissionDownloadFlags.mError != 0) {
        return 1;
    }
    if (ReportIfDisconnected() != 0) {
        return 1;
    }
    if (GetLastErrorAndType((s32 *) b4, (s32 *) &b0) != 0) {
        return 1;
    }
    return b0 != 0;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e9e30() {
    s32 v1;
    s32 v2;
    s32 b0;

    b0 = 0;
    GetLastErrorAndType(&mUnk_8e4, &b0);
    v1 = mUnk_8e4;
    if (v1 < 0) {
        mUnk_8e4 = -v1;
    }
    v2 = b0 == 7;
    mUnk_8e8 = v2;
}
