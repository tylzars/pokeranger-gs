#include "types.h"
#include "ov003/code_02116654.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_02114138.h"
#include "ov003/code_02114dc4.h"
#include "unk_virtuals.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210b67c.h"

void CSkyContext::func_v7() {
    CSkyCaptureContext *v4;

    if ((mUnk_222c & 0x80) != 0) {
        mUnk_e54->func_v3();
    }
    if ((mUnk_222c & 0x20) != 0) {
        mUnk_e58->func_v3();
    }
    if ((mUnk_222c & 8) != 0) {
        mUnk_e5c->func_v3();
    }
    if ((mUnk_222c & 0x8000) != 0) {
        ((UnkStruct_ov003_02114138 *) &mUnk_128c)->func_ov003_02115114();
    }
    if ((mUnk_222c & 0x2000) != 0) {
        ((UnkStruct_02113da0 *) &mUnk_e60)->func_ov003_02114090();
    }
    v4 = mUnk_23b0;
    if (v4) {
        v4->func_v8();
    }
    mUnk_cfc.func_ov003_02101ef8();
}

void CSkyContext::func_v3() {
    CSkyUpper *v1 = &mUnk_df4;

    v1->func_v6();
}

void CSkyContext::func_v4() {
    CSkyUpper *v1;

    if ((mUnk_222c & 0x2000) != 0) {
        func_ov003_021140a8((s32) &mUnk_e60);
    }
    mUnk_d24.func_ov003_0210bcb4();
    v1 = &mUnk_df4;
    v1->func_v8();
}
