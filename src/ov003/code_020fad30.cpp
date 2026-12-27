#include "ov003/code_020f3408.h"
#include "ov003/code_020fa7c8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_02119a50.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020f8eac.h"
#include "main/code_0201c000.h"
#include "main/code_0205787c.h"
#include "main/code_0205f000.h"
#include "ov003/code_02107b10.h"
#include "main/code_02006cf8.h"
#include "main/code_020218b4.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0205ea50.h"
#include "main/code_02059f14.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "main/code_02060010.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020fb4a8.h"
#include "main/code_0206149c.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_021198c8.h"

CCaptureLoseState data_ov003_02122524;

CCaptureLoseState::CCaptureLoseState() {}

void CCaptureLoseState::Init(CCaptureContext *a1) {
    CapturePlayerManage *v1;

    a1->mProgress = 4;
    v1 = gCapturePlayerManage;
    if (v1 != 0) {
        v1->StopPichuSupportTwin();
    }
    mUnk_10 = 0;
    mUnk_0c = 0;
}

void CCaptureLoseState::Proc(CCaptureContext *a1, s32 a2) {
    CaptureCommand b4;

    func_ov003_020fada0(a1, a2, gCaptureCommandManage, &b4);
}

s32 CCaptureLoseState::func_ov003_020fada0(CCaptureContext *a1, s32 a2, CCaptureCommandManage *a3, CaptureCommand *a4) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_0c;
    switch (v1) {
        case 0:
            v2 = mUnk_10 + 1;
            mUnk_10 = v2;
            if (v2 == 0x96) {
                mUnk_10 = 0;
                mUnk_0c = 1;
            }
            break;
        case 1:
            v3 = mUnk_10 + 1;
            mUnk_10 = v3;
            if (v3 == 0x48) {
                a4->mCommand = CAPTURE_COMMAND_LEAVE;
                a3->StoreCommand(a4, 1);
                return 1;
            }
            if (v3 == 0xa) {
                gScreenFaders.StartFadeOut(0, 0x3c, 2);
                gScreenFaders.StartFadeOut(1, 0x3c, 2);
            }
            break;
    }
    return 0;
}

void CCaptureLoseState::Leave(CCaptureContext *a1) {
    gMessageFiles.Unload(0x10000e9);
}

void CCaptureLoseState::Draw() {}
