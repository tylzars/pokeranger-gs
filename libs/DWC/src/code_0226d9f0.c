#include "code_0226d9f0.h"
#include "mi_memory.h"

u8 func_ov004_0226dad0(ACWORK *a0);
u8 func_ov004_0226db30(ACWORK *a0);
u8 func_ov004_0226ddb4(ACWORK *a0);
void *func_ov004_0226c8c8(u32 name);
u8 func_ov004_0226dd24(ACWORK *a0);

u8 func_ov004_0226d9f0(u32 a0) {
    ACWORK *v1;

    v1 = func_ov004_0226c8c8(AC_MEM_WORK);
    switch (a0) {
        case 0:
            func_02079c2c(0, v1->mSearchList, 0x144);
            v1->mSearchListNum = func_ov004_0226dad0(v1);
            break;
        case 1:
            v1->mSearchListNum = func_ov004_0226dd24(v1);
            v1->mSearchListNo = func_ov004_0226ddb4(v1);
            break;
        case 2:
            func_02079c2c(0, v1->mSearchList, 0x144);
            v1->mSearchListNo = 0;
            v1->mSearchListNum = func_ov004_0226db30(v1);
            break;
    }
    return v1->mSearchListNum;
}
