#include "ov003/code_020fc174.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0201f814.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020fb4a8.h"
#include "ov003/code_020fcd54.h"
#include "main/code_02006ae4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205aab0.h"
#include "main/code_0201071c.h"
#include "main/code_02003060.h"

extern u8 data_ov003_0211c504[];
extern u8 data_ov003_0211c558[];
s32 func_02021c8c(...);
s32 func_02021d6c(...);
s32 func_02021c7c(...);
s32 func_020219b4(...);
s32 func_02021b1c(...);

CCaptureIntrusionState::CCaptureIntrusionState() {
    mUnk_08 = 0;
    mUnk_0c = 8;
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_1c = 0;
    mUnk_20 = 0;
}

void CCaptureIntrusionState::Init(CCaptureContext *a1) {
    func_ov003_020d29a0(((s32) a1));
    ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538(0, 5, 1);
    mUnk_18 = 0;
    func_ov003_020fcd44(0);
}

void CCaptureIntrusionState::func_v4(Unkov003_020f953cY *a1) {
    void *v1;

    v1 = mUnk_1c;
    if (v1 != 0) {
        func_0200119c(v1);
        mUnk_1c = 0;
    }
    mUnk_20 = 0;
}

struct Unkov003_020fd260 *CCaptureIntrusionState::func_ov003_020fcc84() {
    s32 v1;

    for (v1 = 0; v1 < mUnk_20; v1++) {
        if (func_ov003_020fd2b4(&mUnk_1c[v1].mUnk_00) != 0) {
            return &mUnk_1c[v1];
        }
    }
    return 0;
}

void CCaptureIntrusionState::func_v1(Unkov003_020d2284 *a1, s32 a2) {
    u8 sp4[12];
    s32 i;

    func_ov003_020fcd54((CCaptureContext *) a1, a2, data_ov003_0211e234, sp4);
    for (i = 0; i < mUnk_20; i++) {
        func_ov003_020fd36c((Unkov003_020fd260_2 *) &mUnk_1c[i]);
    }
}

void CCaptureIntrusionState::func_ov003_020fcd44(s32 a1) {
    mUnk_08 = 0;
    mUnk_0c = a1;
}

CCaptureIntrusionState data_ov003_021227ec;
