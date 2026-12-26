#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "code_02073038.h"
#include "code_0207331c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_02023108.h"
#include "main/code_02024b24.h"
#include "main/code_02025778.h"
#include "main/code_02026a44.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "main/code_020646d4.h"
#include "registers.h"
#include "main/code_020667e0.h"
#include "main/code_02005188.h"
#include "main/code_02022000.h"

extern "C" s32 ExecInstructions(void *a0, s32 a1);

s32 UnkStruct_020b61b0::func_02022580(s32 a1) {
    if (a1 == 0) {
        return ((CFaderBase *) (s32) this)->func_020223a4();
    }
    return ((CFaderBase *) (((s32) this + 0x24)))->func_020223a4();
}

void UnkStruct_020b61b0::func_020225a0(s32 a1) {
    CFaderBase *v1;

    if (a1 == 0) {
        mUnk_00.mUnk_1c = -0x10;
        v1 = &mUnk_00;
        v1->func_v3(-0x10);
        return;
    }
    mUnk_24.mUnk_1c = -0x10;
    v1 = &mUnk_24;
    v1->func_v3(-0x10);
}

void UnkStruct_020b61b0::func_020225d8(s32 a1) {
    CFaderBase *v1;

    if (a1 == 0) {
        mUnk_00.mUnk_1c = 0x10;
        v1 = &mUnk_00;
        v1->func_v3(0x10);
        return;
    }
    mUnk_24.mUnk_1c = 0x10;
    v1 = &mUnk_24;
    v1->func_v3(0x10);
}

s32 UnkStruct_020b61b0::func_02022610(s32 a1) {
    CFaderBase *v1;

    if (a1 == 0) {
        v1 = &mUnk_00;
        return v1->func_v2();
    }
    v1 = &mUnk_24;
    return v1->func_v2();
}

s32 CFaderMain::func_v2() {
    return func_0207331c((vu16 *) 0x400006c);
}

s32 CFaderSub::func_v2() {
    return func_0207331c((vu16 *) 0x400106c);
}

s32 UnkStruct_020b61b0::func_02022664(s32 a1) {
    struct Unk02022610 *a0 = (struct Unk02022610 *) this;
    if (a1 == 0) {
        return a0->mUnk_08 > 0;
    }
    return a0->mUnk_2c > 0;
}

void func_02022694(void) {
    data_020b61a4.mUnk_54 = 1;
}

void func_020226a8(void) {
    data_020b61a4.mUnk_54 = 0;
}

void CFaderSub::func_v3(s32 a1) {
    GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, a1);
}

void CFaderMain::func_v3(s32 a1) {
    GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, a1);
}

extern u8 data_020a3020[];

extern u8 data_020a302c[];

extern const struct Unk02022d24X data_02096ce8[11];
