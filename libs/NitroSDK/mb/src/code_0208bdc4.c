#include "types.h"
#include "code_02079d64.h"
#include "code_0208bdc4.h"
#include "code_02087454.h"

struct Unk02077058_13 {
    /* 00 */ struct Unk020cfca8 *mUnk_00;
    /* 04 */ struct Unk020cfca8 *mUnk_04;
};

struct Unk0208bdf4_10 {
    /* 00 */ struct Unk0208bdf4_10 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

s32 MBi_IsTaskAvailable(void) {
    s32 v1;

    if (mbi_task_work) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

void MBi_InitTaskInfo(s32 a0) {
    MI_CpuFill8(a0, 0, 0x20);
}
