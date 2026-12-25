#include "code_02074ddc.h"

void func_02074a94(struct Unk02074ddc *a0, s32 a1);
void func_02074b58(struct Unk02074ddc *a0, s32 a1);
void func_02074ab8(struct Unk02074ddc *a0, s32 a1, s32 a2);

void func_02074ddc(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    func_02074ab8(a0, 0x29, a6 | (a1 | (a2 << 4) | (a3 << 6)) | (a4 << 0x18) | (a5 << 0x10));
    func_02074b58(a0, 1);
}

void func_02074e1c(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, u32 a8) {
    func_02074ab8(a0, 0x2a,
                  (a8 >> 3) | (a1 << 0x1a) | (a2 << 0x1e) | (a3 << 0x14) | (a4 << 0x17) | (a5 << 0x10) | (a6 << 0x12) |
                      (a7 << 0x1d));
    func_02074b58(a0, 1);
}

void func_02074e70(void *a0, u32 a1, s32 a2) {
    s32 v1;

    v1 = a2 == 2;
    func_02074ab8(a0, 0x2b, a1 >> 4 - v1);
    func_02074b58(a0, 1);
}

void func_02074ea8(void *a0, s32 a1) {
    func_02074ab8(a0, 0x40, a1);
    func_02074b58(a0, 1);
}

void func_02074ecc(void *a0) {
    func_02074a94(a0, 0x41);
    func_02074b58(a0, 0);
}
