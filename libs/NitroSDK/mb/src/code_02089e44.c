#include "multiboot_communication.h"
#include "code_02089e44.h"
#include "code_02085048.h"
#include "main/code_02089f38.h"
#include "code_0208b770.h"
#include "types.h"
#include "code_02085794.h"
#include "code_02087184.h"

struct Unk02089f38W data_020a9b64 = {5, 40, 40, 0xffff, (u16 *) L"multiboot", 1};

s32 func_02089e44(void) {
    s32 v1;
    BOOL v3;
    BOOL v2;
    struct Unk0208b958B *p = data_020cf500.mUnk_08;
    v1 = FALSE;
    v3 = v1;
    v2 = v1;
    if (p->mUnk_528 == 1 && p->mUnk_50c == 0) {
        v2 = TRUE;
    }
    if (v2 && p->mUnk_526 == 0) {
        v3 = TRUE;
    }
    if (v3 && p->mUnk_52a != 0) {
        v1 = TRUE;
    }
    return v1;
}

void func_02089ea4(void) {
    func_0208bae0(0x80, WM_SetIndCallback((WirelessMessageCallback) func_02089f38));
    func_0208bae0(0x1d, WM_SetLifeTime((WirelessMessageCallback) func_02089f38, data_020a9b64.mUnk_06,
                                       data_020a9b64.mUnk_02, data_020a9b64.mUnk_00, data_020a9b64.mUnk_04));
}

void func_02089ef4(void *a0) {
    void (*v1)(u32, void *);

    data_020cf500.mUnk_08->mUnk_50d = 0;
    data_020cf500.mUnk_0c->mIsMbInitialized = 0;
    v1 = data_020cf500.mUnk_08->mUnk_51c;
    if (v1 == 0) {
        return;
    }
    v1(0x11, a0);
}

