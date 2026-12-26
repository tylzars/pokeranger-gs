#include "code_0226d9f0.h"
#include "mi_memory.h"

u8 MakeAroundList(ACWORK *a0);
u8 MakeStealthList(ACWORK *a0);
u8 GetFirstSearchIndex(ACWORK *a0);
void *DWCi_AC_GetMemPtr(u32 name);
u8 MarkSkipSearchEntries(ACWORK *a0);

u8 DWCi_AC_MakeSearchList(u32 a0) {
    ACWORK *v1;

    v1 = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    switch (a0) {
        case 0:
            MIi_CpuClear32(0, v1->mSearchList, 0x144);
            v1->mSearchListNum = MakeAroundList(v1);
            break;
        case 1:
            v1->mSearchListNum = MarkSkipSearchEntries(v1);
            v1->mSearchListNo = GetFirstSearchIndex(v1);
            break;
        case 2:
            MIi_CpuClear32(0, v1->mSearchList, 0x144);
            v1->mSearchListNo = 0;
            v1->mSearchListNum = MakeStealthList(v1);
            break;
    }
    return v1->mSearchListNum;
}
