#include "code_0226d9f0.h"
#include "mi_memory.h"

u8 MakeAroundList(ACWORK *a0);
u8 MakeStealthList(ACWORK *a0);
u8 GetFirstSearchIndex(ACWORK *a0);
void *DWCi_AC_GetMemPtr(u32 name);
u8 MarkSkipSearchEntries(ACWORK *a0);

u8 DWCi_AC_MakeSearchList(u32 type) {
    ACWORK *work;

    work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    switch (type) {
        case 0:
            MIi_CpuClear32(0, work->mSearchList, 0x144);
            work->mSearchListNum = MakeAroundList(work);
            break;
        case 1:
            work->mSearchListNum = MarkSkipSearchEntries(work);
            work->mSearchListNo = GetFirstSearchIndex(work);
            break;
        case 2:
            MIi_CpuClear32(0, work->mSearchList, 0x144);
            work->mSearchListNo = 0;
            work->mSearchListNum = MakeStealthList(work);
            break;
    }
    return work->mSearchListNum;
}
