#include "unk_plain_types.h"
#include "main/code_0203e6e4.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0203dee0.h"
#include "ov007/code_020d0b1c.h"
#include "ov021/code_020d0be4.h"
#include "code_0207df7c.h"
#include "code_0207da70.h"
#include "main/code_0203e000.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_0206149c.h"
#include "main/code_02047974.h"
#include "ov016/code_020d00c0_ov016.h"
#include "ov020/code_020d11f0.h"
#include "g3_inlines.h"
#include "fx_mtx44.h"
#include "main/code_02012fcc.h"
#include "ov002/code_020d6408_types.h"
#include "fixed_arctangent.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_02012fe8.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_0203f8f4.h"
#include "unk_virtuals.h"
#include "registers.h"
#include "main/code_0205b768.h"

s32 data_020a4750 = -1;
s32 data_020b6d10;

void func_0203e6e4(s32 a0) {
    if (a0 == 0x1b) {
        new CCaptureToFieldSceneP;
        return;
    }
    func_0203dee0(a0);
}

struct Unk0203e714Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[7];
};

struct Unk0203e714Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[9];
};

extern s32 data_020a4750;
extern s32 data_020b6d10;

extern "C" char SDK_OVERLAY_OV004_ID[];

extern "C" char SDK_OVERLAY_OV004_ID[];

s32 func_0203e714(s32 a0, s32 *a1, s32 *a2, s32 a3) {
    s32 v1;
    s32 v3;
    s32 v4;
    struct Unk0203e714Z sp2c;
    struct Unk0203e714Y sp0;

    v1 = data_020a4750;
    if (a0 != v1) {
        if (v1 != -1) {
            FS_UnloadOverlay(0, v1);
            data_020a4750 = -1;
        }
        if (a0 != -1 && FS_LoadOverlay(0, a0) != 0) {
            data_020a4750 = a0;
        }
    }
    if (data_020a4750 != -1) {
        if ((s32) FS_LoadOverlayInfo((FSOverlayInfo *) (&sp2c), 0, a0) != 0) {
            v3 = (sp2c.mUnk_04 + (sp2c.mUnk_08 + sp2c.mUnk_0c) + 0xf) & ~0xf;
        } else if ((s32) FS_LoadOverlayInfo((FSOverlayInfo *) &sp2c, 0, 0) != 0) {
            v3 = (sp2c.mUnk_04 + 0xf) & ~0xf;
        } else {
            v3 = ((s32) OS_GetArenaLo((OSArenaId) 0) + 0xf) & ~0xf;
        }
    } else if ((s32) FS_LoadOverlayInfo((FSOverlayInfo *) (&sp2c), 0, 0) != 0) {
        v3 = (sp2c.mUnk_04 + 0xf) & ~0xf;
    } else {
        v3 = ((s32) OS_GetArenaLo((OSArenaId) 0) + 0xf) & ~0xf;
    }
    u32 id = (u32) SDK_OVERLAY_OV004_ID;
    if (a3 != 0) {
        if (data_020b6d10 == 0) {
            FS_LoadOverlay(0, id);
            data_020b6d10 = 1;
        }
        if ((s32) FS_LoadOverlayInfo((FSOverlayInfo *) &sp0, 0, id) != 0) {
            v4 = sp0.mUnk_04 & ~0xf;
        } else {
            v4 = (s32) OS_GetArenaHi((OSArenaId) 0) & ~0xf;
        }
    } else {
        if (data_020b6d10 != 0) {
            FS_UnloadOverlay(0, id);
            data_020b6d10 = 0;
        }
        v4 = (s32) OS_GetArenaHi((OSArenaId) 0) & ~0xf;
    }
    *a1 = v3;
    *a2 = v4;
    return v3;
}

s32 CStartScene::func_v13() {
    return 0;
}

s32 CFieldScene::func_v13() {
    return 1;
}

s32 CCaptureScene::func_v13() {
    return 2;
}

s32 CCommuWirelessScene::func_v13() {
    return 3;
}

s32 CCommuCaptureScene::func_v13() {
    return 4;
}

s32 CCommuField::func_v13() {
    return 5;
}

s32 CCommuAreaChangeScene::func_v13() {
    return 6;
}

s32 CSignScene::func_v13() {
    return 7;
}

s32 CBrowserScene::func_v13() {
    return 8;
}

s32 CDictionaryScene::func_v13() {
    return 9;
}

s32 CMapScene::func_v13() {
    return 0xa;
}

s32 CSubMap001Scene::func_v13() {
    return 0xb;
}

s32 CSubMap002Scene::func_v13() {
    return 0xc;
}

s32 CSubMap003Scene::func_v13() {
    return 0xd;
}

s32 CMissionScene::func_v13() {
    return 0xe;
}

s32 CQuestScene::func_v13() {
    return 0xf;
}

s32 CPlayerStatusScene::func_v13() {
    return 0x10;
}

s32 CStylerCustomScene::func_v13() {
    return 0x11;
}

s32 CSCustomTutoScene::func_v13() {
    return 0x12;
}

s32 CReleaseScene::func_v13() {
    return 0x13;
}

s32 CFieldMenuScene::func_v13() {
    return 0x14;
}

s32 CFieldMenuSuspendScene::func_v13() {
    return 0x15;
}

s32 CWaterScene::func_v13() {
    return 0x16;
}

s32 CSkyScene::func_v13() {
    return 0x17;
}

s32 CSkyGameScene::func_v13() {
    return 0x18;
}

s32 CDoubleScreenScene::func_v13() {
    return 0x19;
}

s32 CSkyToFieldScene::func_v13() {
    return 0x1a;
}

s32 CCaptureToFieldScene::func_v13() {
    return 0x1b;
}

s32 CPlayerSelectScene::func_v13() {
    return 0x1c;
}

s32 CNameEntryScene::func_v13() {
    return 0x1d;
}

s32 CNameEntryUsScene::func_v13() {
    return 0x1e;
}

s32 CStaffrollScene::func_v13() {
    return 0x1f;
}

s32 CMultiPlayDeokisisCheckScene::func_v13() {
    return 0x20;
}

s32 CMultiPlayModeSelectScene::func_v13() {
    return 0x21;
}

s32 CMultiPlayQuestSelectLeaderScene::func_v13() {
    return 0x22;
}

s32 CMultiPlayQuestSelectMemberScene::func_v13() {
    return 0x23;
}

s32 CMultiPlayPartnerSelectScene::func_v13() {
    return 0x24;
}

s32 CDemoScene::func_v13() {
    return 0x25;
}

s32 CMultiPlayLevelUpScene::func_v13() {
    return 0x26;
}

s32 CMultiPlayQuestResultScene::func_v13() {
    return 0x27;
}

s32 CMultiPlayTradeScene::func_v13() {
    return 0x28;
}

s32 CBossProduceScene::func_v13() {
    return 0x29;
}

s32 CMultiPlayQuestDictionaryScene::func_v13() {
    return 0x2a;
}

s32 CRangerNetScene::func_v13() {
    return 0x2b;
}

s32 CGameTitleScene::func_v13() {
    return 0x2c;
}

s32 CCommuWaitingRoom::func_v13() {
    return 0x2d;
}

s32 CMultiPlayQuestStartScene::func_v13() {
    return 0x2e;
}

s32 CMultiPlayQuestFailureScene::func_v13() {
    return 0x2f;
}

s32 CMultiPlayToFieldScene::func_v13() {
    return 0x30;
}

s32 CSignMemoScene::func_v13() {
    return 0x31;
}

s32 CSignListScene::func_v13() {
    return 0x32;
}

s32 CSaveBetweenChaptersScene::func_v13() {
    return 0x33;
}

s32 CSignRegisterScene::func_v13() {
    return 0x34;
}

s32 CDownloadMissionStartScene::func_v13() {
    return 0x35;
}

s32 CDownloadMissionRestartScene::func_v13() {
    return 0x36;
}

s32 CDownloadMissionEndScene::func_v13() {
    return 0x37;
}

s32 CCommuErrorMessageScene::func_v13() {
    return 0x38;
}

s32 CRetryScene::func_v13() {
    return 0x39;
}

inline CCsv2BinData::~CCsv2BinData() {}

struct Unk0203ed84B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u32 mUnk_0c;
};

struct Unk0203ed84 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unk02010d78 *mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ struct Unk0203ed84B **mUnk_20;
};
