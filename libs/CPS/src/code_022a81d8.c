#include "types.h"
#include "code_02079d64.h"
#include "code_022a81d8.h"

struct Unkov004_022f2d06_25 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_25 *mUnk_08;
};

void Md5ResultCopyBytes(void *destination, const void *source, u32 size) {
    MI_CpuCopy8(source, destination, size);
}

void Md5BlockCopyBytes(void *destination, const void *source, u32 size) {
    MI_CpuCopy8(source, destination, size);
}
