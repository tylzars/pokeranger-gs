#include "ov003/code_020f0650.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02053fac.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"

extern "C" s32 _ZN18UnkStruct_0206597013func_02065a80Ei(void *a0, s32 a1);

void UnkStruct_0211d980::func_ov003_020f0650(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (func_ov003_020d1634() == 0) {
        return;
    }
    v1 = *(u8 *) ((u8 *) this + 0x21c);
    if (v1 != 0) {
        v2 = v1 - 1;
        *(u8 *) ((u8 *) this + 0x21c) = v2;
        if ((v2 & 0xff) == 0) {
            func_ov003_020d14ec((s32) data_ov003_0211e234, *(s32 *) ((u8 *) this + 8) & 0xff);
        }
    }
    v3 = *(u8 *) ((u8 *) this + 0x21d);
    if (v3 != 0) {
        *(u8 *) ((u8 *) this + 0x21d) = v3 - 1;
    }
}

void UnkStruct_020edb9c::func_v29() {
    if ((*(s32 *) ((u8 *) this + 0x294)) == 0) {
        return;
    }
    _ZN18UnkStruct_0206597013func_02065a80Ei(((u8 *) ((u8 *) this + 0x2bc)), 0xfffff);
    if (((*(u8 *) ((u8 *) this + 0x212)) & 4) == 0) {
        return;
    }
    if (!func_ov003_020d1634()) {
        return;
    }
    _ZN18UnkStruct_0206597013func_02065a80Ei(((u8 *) ((u8 *) this + 0x298)), 0xfffff);
}
