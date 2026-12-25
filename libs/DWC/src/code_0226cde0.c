#include "code_0226cde0.h"
#include "code_02079c48.h"
#include "code_0226ccd0.h"
#include "mi_memory.h"

int func_02090acc(const char *left, const char *right, u32 count);

s32 func_ov004_0226cde0(WMBssDesc *a0, ACWORK *a1) {
    s32 v1;
    s32 v3;
    u16 v4;

    if (a0->mSsidLength == 0x20) {
        v3 = DWCi_AC_CheckNintendoSSID(a0);
        if (v3 > 0) {
            return v3;
        }
    }
    v3 = a1->mFindListNum;
    v1 = 0;
    if (v3 > 0) {
        v4 = a0->mSsidLength;
        do {
            if (v4 == a1->mBssDesc[v1].mSsidLength) {
                if (func_02090acc(a0->mSsid, a1->mBssDesc[v1].mSsid, v4) == 0) {
                    return a1->mFindList[v1].mApType;
                }
            }
            v1++;
        } while (v1 < v3);
    }
    return -1;
}

s32 func_ov004_0226ce70(u32 a0, WMBssDesc *a1, u8 a2, ACWORK *a3) {
    s32 v1;
    s32 v2;
    u8 *v3;
    s32 v4;

    v2 = -1;
    v1 = 0;
    v4 = a3->mFindListNum;
    if (v4 > 0) {
        v3 = a3->mBssDesc[0].mBssid;
        do {
            if (a1->mBssid[0] == v3[0] && a1->mBssid[1] == v3[1] && a1->mBssid[2] == v3[2] && a1->mBssid[3] == v3[3] &&
                a1->mBssid[4] == v3[4] && a1->mBssid[5] == v3[5]) {
                v2 = v1;
                break;
            }
            v3 += 0xc0;
            v1++;
        } while (v1 < a3->mFindListNum);
    }
    if (v2 == -1) {
        func_ov004_0226cf38(a0, a1, a2, a3);
        if (a3->mFindListNum < 10) {
            a3->mFindListNum++;
        }
        v2 = 10;
    } else {
        func_ov004_0226cf84(v2, a1, a2, a3);
    }
    return v2;
}

void func_ov004_0226cf38(u8 a0, WMBssDesc *a1, u8 a2, ACWORK *a3) {
    ACFL *v1;
    WMBssDesc *v2;
    u16 v3;

    v1 = &a3->mFindList[10];
    v2 = &a3->mBssDesc[10];
    v1->mApType = a0;
    v3 = a1->mRssi;
    v1->mRssi = (v3 & 2) != 0 ? (u8) (v3 >> 2) : (u8) ((v3 >> 2) + 0x19);
    v1->mChannel = a2;
    MIi_CpuCopy32(a1, v2, 0xc0);
}

void func_ov004_0226cf84(u32 a0, WMBssDesc *a1, u8 a2, ACWORK *a3) {
    ACFL *v1;
    WMBssDesc *v2;
    u16 v3;
    u8 v4;
    s32 v5;

    v1 = &a3->mFindList[a0];
    v2 = &a3->mBssDesc[a0];
    v3 = a1->mRssi;
    v5 = (v3 & 2) != 0 ? (u8) (v3 >> 2) : (u8) ((v3 >> 2) + 0x19);
    v4 = v5;
    if (v4 > v1->mRssi) {
        v1->mRssi = v4;
        v1->mChannel = a2;
    }
    MIi_CpuCopy32(a1, v2, 0xc0);
}

void func_ov004_0226cff0(u32 a0, ACWORK *a1) {
    s32 v3;
    WMBssDesc v4;
    ACFL *v1;
    WMBssDesc *v2;

    v1 = a1->mFindList;
    v2 = a1->mBssDesc;
    for (v3 = a0 - 1; v3 >= 0; v3--) {
        ACFL v5;

        if (v1[a0].mRssi < v1[v3].mRssi) {
            break;
        }
        MIi_CpuCopy32(&v1[v3], &v5, 4);
        MIi_CpuCopy32(&v1[a0], &v1[v3], 4);
        MIi_CpuCopy32(&v5, &v1[a0], 4);
        MIi_CpuCopy32(&v2[v3], &v4, 0xc0);
        MIi_CpuCopy32(&v2[a0], &v2[v3], 0xc0);
        MIi_CpuCopy32(&v4, &v2[a0], 0xc0);
        a0 = v3;
    }
    v1 += 10;
    func_02079c2c(0, v1, 4);
    func_02079c2c(0, v2 + 10, 0xc0);
}
