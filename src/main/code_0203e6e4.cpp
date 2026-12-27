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

s32 gLoadedOverlayId = -1;
BOOL gIsWifiOverlayLoaded;

void CreateSceneWithCaptureToFieldP(s32 sceneId) {
    if (sceneId == 0x1b) {
        new CCaptureToFieldSceneP;
        return;
    }
    CreateScene(sceneId);
}

extern s32 gLoadedOverlayId;
extern BOOL gIsWifiOverlayLoaded;

extern "C" char SDK_OVERLAY_OV004_ID[];

extern "C" char SDK_OVERLAY_OV004_ID[];

s32 LoadOverlayAndGetHeapRange(s32 overlayId, void **heapStart, void **heapEnd, BOOL loadsWifiOverlay) {
    s32 loadedId;
    s32 start;
    s32 end;
    FSOverlayInfo info;
    FSOverlayInfo wifiInfo;

    loadedId = gLoadedOverlayId;
    if (overlayId != loadedId) {
        if (loadedId != -1) {
            FS_UnloadOverlay(0, loadedId);
            gLoadedOverlayId = -1;
        }
        if (overlayId != -1 && FS_LoadOverlay(0, overlayId) != 0) {
            gLoadedOverlayId = overlayId;
        }
    }
    if (gLoadedOverlayId != -1) {
        if (FS_LoadOverlayInfo(&info, 0, overlayId) != 0) {
            start = ((u32) info.mRamAddress + (info.mRamSize + info.mBssSize) + 0xf) & ~0xf;
        } else if (FS_LoadOverlayInfo(&info, 0, 0) != 0) {
            start = ((u32) info.mRamAddress + 0xf) & ~0xf;
        } else {
            start = ((s32) OS_GetArenaLo((OSArenaId) 0) + 0xf) & ~0xf;
        }
    } else if (FS_LoadOverlayInfo(&info, 0, 0) != 0) {
        start = ((u32) info.mRamAddress + 0xf) & ~0xf;
    } else {
        start = ((s32) OS_GetArenaLo((OSArenaId) 0) + 0xf) & ~0xf;
    }
    u32 wifiOverlayId = (u32) SDK_OVERLAY_OV004_ID;
    if (loadsWifiOverlay != FALSE) {
        if (gIsWifiOverlayLoaded == FALSE) {
            FS_LoadOverlay(0, wifiOverlayId);
            gIsWifiOverlayLoaded = TRUE;
        }
        if (FS_LoadOverlayInfo(&wifiInfo, 0, wifiOverlayId) != 0) {
            end = (u32) wifiInfo.mRamAddress & ~0xf;
        } else {
            end = (s32) OS_GetArenaHi((OSArenaId) 0) & ~0xf;
        }
    } else {
        if (gIsWifiOverlayLoaded != FALSE) {
            FS_UnloadOverlay(0, wifiOverlayId);
            gIsWifiOverlayLoaded = FALSE;
        }
        end = (s32) OS_GetArenaHi((OSArenaId) 0) & ~0xf;
    }
    *heapStart = (void *) start;
    *heapEnd = (void *) end;
    return start;
}

s32 CStartScene::GetSceneId() {
    return 0;
}

s32 CFieldScene::GetSceneId() {
    return 1;
}

s32 CCaptureScene::GetSceneId() {
    return 2;
}

s32 CCommuWirelessScene::GetSceneId() {
    return 3;
}

s32 CCommuCaptureScene::GetSceneId() {
    return 4;
}

s32 CCommuField::GetSceneId() {
    return 5;
}

s32 CCommuAreaChangeScene::GetSceneId() {
    return 6;
}

s32 CSignScene::GetSceneId() {
    return 7;
}

s32 CBrowserScene::GetSceneId() {
    return 8;
}

s32 CDictionaryScene::GetSceneId() {
    return 9;
}

s32 CMapScene::GetSceneId() {
    return 0xa;
}

s32 CSubMap001Scene::GetSceneId() {
    return 0xb;
}

s32 CSubMap002Scene::GetSceneId() {
    return 0xc;
}

s32 CSubMap003Scene::GetSceneId() {
    return 0xd;
}

s32 CMissionScene::GetSceneId() {
    return 0xe;
}

s32 CQuestScene::GetSceneId() {
    return 0xf;
}

s32 CPlayerStatusScene::GetSceneId() {
    return 0x10;
}

s32 CStylerCustomScene::GetSceneId() {
    return 0x11;
}

s32 CSCustomTutoScene::GetSceneId() {
    return 0x12;
}

s32 CReleaseScene::GetSceneId() {
    return 0x13;
}

s32 CFieldMenuScene::GetSceneId() {
    return 0x14;
}

s32 CFieldMenuSuspendScene::GetSceneId() {
    return 0x15;
}

s32 CWaterScene::GetSceneId() {
    return 0x16;
}

s32 CSkyScene::GetSceneId() {
    return 0x17;
}

s32 CSkyGameScene::GetSceneId() {
    return 0x18;
}

s32 CDoubleScreenScene::GetSceneId() {
    return 0x19;
}

s32 CSkyToFieldScene::GetSceneId() {
    return 0x1a;
}

s32 CCaptureToFieldScene::GetSceneId() {
    return 0x1b;
}

s32 CPlayerSelectScene::GetSceneId() {
    return 0x1c;
}

s32 CNameEntryScene::GetSceneId() {
    return 0x1d;
}

s32 CNameEntryUsScene::GetSceneId() {
    return 0x1e;
}

s32 CStaffrollScene::GetSceneId() {
    return 0x1f;
}

s32 CMultiPlayDeokisisCheckScene::GetSceneId() {
    return 0x20;
}

s32 CMultiPlayModeSelectScene::GetSceneId() {
    return 0x21;
}

s32 CMultiPlayQuestSelectLeaderScene::GetSceneId() {
    return 0x22;
}

s32 CMultiPlayQuestSelectMemberScene::GetSceneId() {
    return 0x23;
}

s32 CMultiPlayPartnerSelectScene::GetSceneId() {
    return 0x24;
}

s32 CDemoScene::GetSceneId() {
    return 0x25;
}

s32 CMultiPlayLevelUpScene::GetSceneId() {
    return 0x26;
}

s32 CMultiPlayQuestResultScene::GetSceneId() {
    return 0x27;
}

s32 CMultiPlayTradeScene::GetSceneId() {
    return 0x28;
}

s32 CBossProduceScene::GetSceneId() {
    return 0x29;
}

s32 CMultiPlayQuestDictionaryScene::GetSceneId() {
    return 0x2a;
}

s32 CRangerNetScene::GetSceneId() {
    return 0x2b;
}

s32 CGameTitleScene::GetSceneId() {
    return 0x2c;
}

s32 CCommuWaitingRoom::GetSceneId() {
    return 0x2d;
}

s32 CMultiPlayQuestStartScene::GetSceneId() {
    return 0x2e;
}

s32 CMultiPlayQuestFailureScene::GetSceneId() {
    return 0x2f;
}

s32 CMultiPlayToFieldScene::GetSceneId() {
    return 0x30;
}

s32 CSignMemoScene::GetSceneId() {
    return 0x31;
}

s32 CSignListScene::GetSceneId() {
    return 0x32;
}

s32 CSaveBetweenChaptersScene::GetSceneId() {
    return 0x33;
}

s32 CSignRegisterScene::GetSceneId() {
    return 0x34;
}

s32 CDownloadMissionStartScene::GetSceneId() {
    return 0x35;
}

s32 CDownloadMissionRestartScene::GetSceneId() {
    return 0x36;
}

s32 CDownloadMissionEndScene::GetSceneId() {
    return 0x37;
}

s32 CCommuErrorMessageScene::GetSceneId() {
    return 0x38;
}

s32 CRetryScene::GetSceneId() {
    return 0x39;
}
