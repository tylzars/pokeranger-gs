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

struct Unkov027_020e7060Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ Unkov027_020e7710Z mUnk_0c;
};

struct Unkov027_020e7c50Z {
    /* 00 */ UnkStruct_ov027_020e3984 *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

extern const s32 data_ov027_020ea464[];

extern const s32 data_ov027_020ea494[];
extern const s32 data_ov027_020ea4c4[];
extern const s32 data_ov027_020ea4f4[];
extern const s32 data_ov027_020ea594[];

UnkStruct_ov027_020e8de0::UnkStruct_ov027_020e8de0(CRangerNetScene *a) {
    mUnk_8d4 = 0;
    mUnk_8d8 = 0;
    mUnk_8dc = -1;
    mUnk_8e0 = 0;
    mUnk_8e4 = 0;
    mUnk_8e8 = 0;
    mUnk_8f0 = a;
    mUnk_8f4 = 0;
    mUnk_8ec = (struct Unk0226c0a4 *) data_ov004_022b32c4;
    func_ov027_020e92e0();
}

UnkStruct_ov027_020e8de0::~UnkStruct_ov027_020e8de0() {
    if (mUnk_8bc != 0) {
        func_02001124(mUnk_8bc);
    }
}

s32 UnkStruct_ov027_020e8de0::func_ov027_020e8e48() {
    switch (mUnk_00) {
        case 1:
            func_ov004_0226c0a4(mUnk_8ec);
            mUnk_00 = 2;
            mUnk_8b4 = 0;
            break;
        case 2:
            if (mUnk_8d4 != 0) {
                data_ov027_020eac38 = 6;
                mUnk_00 = 6;
                mUnk_8d4 = 0;
                break;
            }
            mUnk_8e0 = func_ov004_0226c0b0(mUnk_8ec);
            if (mUnk_8e0 == 3) {
                break;
            }
            if (mUnk_8e0 == 1) {
                data_ov027_020eac38 = 9;
                mUnk_00 = 6;
                mUnk_8c0 = 7200;
                break;
            }
            if (mUnk_8e0 == 2) {
                data_ov027_020eac38 = 8;
                mUnk_00 = 6;
                break;
            }
            mUnk_00 = 3;
            mUnk_8b0 = 23;
            mUnk_8b4 = 0;
        case 3:
            data_ov027_020eac38 = func_ov027_020e940c();
            switch (data_ov027_020eac38) {
                case 6:
                    mUnk_00 = 6;
                    break;
                case 1:
                    data_ov027_020eac38 = 1;
                    mUnk_00 = 6;
                    break;
                case 8:
                    mUnk_00 = 6;
                    break;
                case 0:
                    mUnk_00 = 12;
                    break;
                case 4:
                    mUnk_8f0->func_ov027_020db608(0x33, 0);
                    mUnk_8f0->func_ov027_020db608(1, 1);
                    mUnk_00 = 6;
                    mUnk_8c0 = 0;
                    break;
                case 5:
                    mUnk_00 = 4;
                    mUnk_8c0 = 0;
                    break;
                case 7:
                    mUnk_00 = 6;
                    mUnk_8c0 = 0;
                    break;
            }
            break;
        case 4:
            mUnk_8c0 = 120;
            mUnk_00 = 5;
        case 5:
            if (--mUnk_8c0 <= 0) {
                mUnk_00 = 6;
            }
            break;
        case 6:
            mUnk_8c0 = 120;
            if (data_ov027_020eac38 == 5 || (data_ov027_020eac38 == 6 && mUnk_8b4 != 0)) {
                mUnk_8c0 = 0;
            }
            gMissionDownloadFlags.mEndDone = 0;
            if (EndDownload(MissionDownloadEndCallback)) {
                mUnk_00 = 9;
            } else {
                func_ov004_02276018();
                mUnk_00 = 10;
            }
            break;
        case 9:
            mUnk_8c0++;
            if (gMissionDownloadFlags.mEndDone == 0) {
                break;
            }
            func_ov004_02276018();
            mUnk_00 = 10;
        case 10:
            if (++mUnk_8c0 < 120) {
                break;
            }
            mUnk_00 = 12;
            mUnk_8c0 = 0;
            switch (data_ov027_020eac38) {
                case 6:
                    if (mUnk_8b4 == 0) {
                        mUnk_00 = 11;
                    } else {
                        mUnk_8f0->func_ov027_020db608(0x39, 0);
                        mUnk_8c0 = 120;
                        mUnk_00 = 11;
                    }
                    break;
                case 4:
                    mUnk_8c0 = 0;
                    mUnk_00 = 12;
                    break;
                case 5:
                    mUnk_8f0->func_ov027_020db608(0x32, 0);
                    mUnk_8c0 = 120;
                    mUnk_00 = 11;
                    break;
                case 8:
                    func_ov027_020e9dc0();
                    break;
            }
            break;
        case 11:
            if (--mUnk_8c0 > 0) {
                break;
            }
            mUnk_00 = 12;
        case 12:
            switch (data_ov027_020eac38) {
                case 1:
                    mUnk_8f0->func_ov027_020db608(0x48, 0);
                    break;
                case 8:
                case 9:
                    func_ov027_020e9e30();
                    mUnk_8f0->func_ov027_020db608(0x47, 0);
                    break;
                case 4:
                case 5:
                    mUnk_8f0->func_ov027_020db608(0x10, 0);
                    return 1;
                case 7:
                    mUnk_8f0->func_ov027_020db608(0x49, 0);
                    break;
                case 6:
                    mUnk_8f0->func_ov027_020db608(0x20, 0);
                    return 3;
                default:
                    return 0;
            }
            break;
        case 13:
            func_ov027_020e9dc0();
            mUnk_00 = 14;
            mUnk_8c0 = 7200;
            break;
        case 14:
            mUnk_8c0 = 0;
            switch (data_ov027_020eac38) {
                case 9:
                    mUnk_00 = 6;
                    break;
                default:
                    mUnk_00 = 5;
                    break;
            }
            break;
    }
    return 2;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e92e0() {
    mUnk_8bc = 0;
    mUnk_00 = 0;
    mUnk_8b0 = 0x17;
    mUnk_8d4 = 0;
    mUnk_8d8 = 0;
    mUnk_8dc = -1;
    mUnk_8e0 = 0;
    mUnk_8e4 = 0;
    mUnk_8e8 = 0;
    mUnk_8f4 = 0;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e931c() {
    mUnk_00 = 1;
    mUnk_8b0 = 0x17;
    mUnk_8d4 = 0;
    mUnk_8d8 = 0;
    mUnk_8dc = -1;
    mUnk_8e0 = 0;
    mUnk_8e4 = 0;
    mUnk_8e8 = 0;
    mUnk_8f4 = 0;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e9358() {
    mUnk_8d4 = 1;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e9364() {
    mUnk_8d8 = 1;
}

s32 UnkStruct_ov027_020e8de0::func_ov027_020e9370() {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = 0;
    do {
        v3 = mUnk_84c[v2];
        v2++;
        if (v3 == 1) {
            v1++;
        }
    } while (v2 < 0xc);
    return v1;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e939c(s32 a1) {
    mUnk_8dc = a1;
}

extern s32 data_ov027_020eac38;
s32 func_ov027_020e940c(...);
s32 func_ov027_020e9dc0(...);
s32 func_ov027_020e9e30(...);

void UnkStruct_ov027_020e8de0::func_ov027_020e93a4(s32 *a1, s32 a2) {
    s32 v4;
    s32 v1;
    s32 v3;
    s32 v2;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = a2 * 3;
    while (v3 < 0xc && v2 < 3) {
        if (mUnk_84c[v3] == 1) {
            if (v1 < v4) {
                v1++;
            } else {
                a1[v2] = v3;
                v2++;
            }
        }
        v3++;
    }
    for (; v2 < 3; v2++) {
        a1[v2] = -1;
    }
}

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
