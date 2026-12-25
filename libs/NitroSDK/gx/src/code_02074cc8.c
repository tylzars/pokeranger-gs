#include "code_02074cc8.h"

void func_02074b58(struct Unk02074ddc *a0, s32 a1);
void func_02074ab8(struct Unk02074ddc *a0, s32 a1, s32 a2);
void func_02074ad4(struct Unk02074ddc *a0, s32 a1, s32 a2, s32 a3);

void func_02074cc8(void *a0, s32 a1) {
    func_02074ab8(a0, 0x20, a1);
    func_02074b58(a0, 1);
}

void func_02074cec(void *a0, s32 a1, s32 a2) {
    func_02074ab8(a0, 0x22, (u16) (s16) (a1 >> 8) | (u16) (s16) (a2 >> 8) << 0x10);
    func_02074b58(a0, 1);
}

void func_02074d30(void *a0, s32 a1, s16 a2, s32 a3) {
    func_02074ad4(a0, 0x23, (u16) a1 | (u16) a2 << 0x10, (u16) a3);
    func_02074b58(a0, 2);
}

void func_02074d6c(void *a0, s16 a1, s16 a2) {
    func_02074ab8(a0, 0x25, (u16) a1 | (u16) a2 << 0x10);
    func_02074b58(a0, 1);
}
