#include "main/code_0200f3b8.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"

void func_0200f3b8(struct Unk0200ed34 *a0) {
    u32 v1;

    func_020102e8(&a0->mUnk_18);
    func_0200f478(a0, &a0->mUnk_18);
    if (a0->mUnk_20 != 0) {
        for (v1 = 0; v1 < a0->mUnk_0c; v1++) {
            func_0201029c(&a0->mUnk_20[v1].mUnk_00);
            func_0200f448(a0, &a0->mUnk_20[v1]);
        }
    }
    if ((a0->mUnk_30 & 1) == 0 || a0->mUnk_38 == 0) {
        return;
    }
    func_02001124((void *) a0->mUnk_38);
    a0->mUnk_38 = 0;
}

void func_0200f448(struct Unk0200ed34 *a0, struct Unk0200f448 *a1) {
    void *v1;

    if ((a0->mUnk_08 & 0xa) != 0) {
        return;
    }
    v1 = a1->mUnk_04;
    if (v1 == 0) {
        return;
    }
    func_02001124(v1);
    a1->mUnk_04 = 0;
}

void func_0200f478(struct Unk0200ed34 *a0, struct Unk0200f478 *a1) {
    void *v1;

    if ((a0->mUnk_08 & 2) != 0) {
        return;
    }
    v1 = a1->mUnk_04;
    if (v1 == 0) {
        return;
    }
    func_02001124(v1);
    a1->mUnk_04 = 0;
}
