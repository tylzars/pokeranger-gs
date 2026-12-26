#include "code_0206a6e0.h"

void func_0206a59c(struct NNSG2dCellAnimation *a0);
s32 func_0206a284(struct NNSG2dAnimController *a0, s32 a1);

void func_0206a6e0(struct NNSG2dCellAnimation *a0, s32 a1) {
    if (func_0206a284(&a0->mAnimCtrl, a1) != 0) {
        func_0206a59c(a0);
    }
}
