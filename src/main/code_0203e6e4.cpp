#include "unk_plain_types.h"
#include "main/code_0203e6e4.h"
#include "main/code_0201f814.h"
#include "main/code_0203dee0.h"
#include "ov007/code_020d0b1c.h"
#include "code_0207df7c.h"
#include "code_0207da70.h"
#include "main/code_0206149c.h"
#include "main/code_02047974.h"
#include "ov020/code_020d11f0.h"
#include "main/scene_ids.h"
#include "overlay_ids.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02041f14.h"
#include "main/code_0205f000.h"
#include "ov010/code_020d00c0_ov010.h"
#include "ov011/code_020d0454.h"
#include "ov016/code_020d00c0_ov016.h"
#include "ov017/code_020d00c0_ov017.h"
#include "ov018/code_020d00c0_ov018.h"
#include "ov021/code_020d0be4.h"
#include "ov027/code_020db65c_types.h"
#include "ov027/code_020df994.h"
#include "code_02074a94.h"
#include "code_02081844.h"
#include "code_0206c0ec.h"
#include "code_0206ca58.h"

s32 gLoadedOverlayId = -1;
BOOL gIsWifiOverlayLoaded;

void CreateSceneWithCaptureToFieldP(s32 sceneId) {
    if (sceneId == SCENE_ID_CAPTURE_TO_FIELD) {
        new CCaptureToFieldSceneP;
        return;
    }
    CreateScene(sceneId);
}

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
            start = ((s32) OS_GetArenaLo(ARENA_SLOT_MAIN_RAM) + 0xf) & ~0xf;
        }
    } else if (FS_LoadOverlayInfo(&info, 0, 0) != 0) {
        start = ((u32) info.mRamAddress + 0xf) & ~0xf;
    } else {
        start = ((s32) OS_GetArenaLo(ARENA_SLOT_MAIN_RAM) + 0xf) & ~0xf;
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
            end = (s32) OS_GetArenaHi(ARENA_SLOT_MAIN_RAM) & ~0xf;
        }
    } else {
        if (gIsWifiOverlayLoaded != FALSE) {
            FS_UnloadOverlay(0, wifiOverlayId);
            gIsWifiOverlayLoaded = FALSE;
        }
        end = (s32) OS_GetArenaHi(ARENA_SLOT_MAIN_RAM) & ~0xf;
    }
    *heapStart = (void *) start;
    *heapEnd = (void *) end;
    return start;
}

s32 CStartScene::GetSceneId() {
    return SCENE_ID_START;
}

s32 CFieldScene::GetSceneId() {
    return SCENE_ID_FIELD;
}

s32 CCaptureScene::GetSceneId() {
    return SCENE_ID_CAPTURE;
}

s32 CCommuWirelessScene::GetSceneId() {
    return SCENE_ID_COMMU_WIRELESS;
}

s32 CCommuCaptureScene::GetSceneId() {
    return SCENE_ID_COMMU_CAPTURE;
}

s32 CCommuField::GetSceneId() {
    return SCENE_ID_COMMU_FIELD;
}

s32 CCommuAreaChangeScene::GetSceneId() {
    return SCENE_ID_COMMU_AREA_CHANGE;
}

s32 CSignScene::GetSceneId() {
    return SCENE_ID_SIGN;
}

s32 CBrowserScene::GetSceneId() {
    return SCENE_ID_BROWSER;
}

s32 CDictionaryScene::GetSceneId() {
    return SCENE_ID_DICTIONARY;
}

s32 CMapScene::GetSceneId() {
    return SCENE_ID_MAP;
}

s32 CSubMap001Scene::GetSceneId() {
    return SCENE_ID_SUB_MAP_001;
}

s32 CSubMap002Scene::GetSceneId() {
    return SCENE_ID_SUB_MAP_002;
}

s32 CSubMap003Scene::GetSceneId() {
    return SCENE_ID_SUB_MAP_003;
}

s32 CMissionScene::GetSceneId() {
    return SCENE_ID_MISSION;
}

s32 CQuestScene::GetSceneId() {
    return SCENE_ID_QUEST;
}

s32 CPlayerStatusScene::GetSceneId() {
    return SCENE_ID_PLAYER_STATUS;
}

s32 CStylerCustomScene::GetSceneId() {
    return SCENE_ID_STYLER_CUSTOM;
}

s32 CSCustomTutoScene::GetSceneId() {
    return SCENE_ID_S_CUSTOM_TUTO;
}

s32 CReleaseScene::GetSceneId() {
    return SCENE_ID_RELEASE;
}

s32 CFieldMenuScene::GetSceneId() {
    return SCENE_ID_FIELD_MENU;
}

s32 CFieldMenuSuspendScene::GetSceneId() {
    return SCENE_ID_FIELD_MENU_SUSPEND;
}

s32 CWaterScene::GetSceneId() {
    return SCENE_ID_WATER;
}

s32 CSkyScene::GetSceneId() {
    return SCENE_ID_SKY;
}

s32 CSkyGameScene::GetSceneId() {
    return SCENE_ID_SKY_GAME;
}

s32 CDoubleScreenScene::GetSceneId() {
    return SCENE_ID_DOUBLE_SCREEN;
}

s32 CSkyToFieldScene::GetSceneId() {
    return SCENE_ID_SKY_TO_FIELD;
}

s32 CCaptureToFieldScene::GetSceneId() {
    return SCENE_ID_CAPTURE_TO_FIELD;
}

s32 CPlayerSelectScene::GetSceneId() {
    return SCENE_ID_PLAYER_SELECT;
}

s32 CNameEntryScene::GetSceneId() {
    return SCENE_ID_NAME_ENTRY;
}

s32 CNameEntryUsScene::GetSceneId() {
    return SCENE_ID_NAME_ENTRY_US;
}

s32 CStaffrollScene::GetSceneId() {
    return SCENE_ID_STAFFROLL;
}

s32 CMultiPlayDeokisisCheckScene::GetSceneId() {
    return SCENE_ID_MULTI_PLAY_DEOKISIS_CHECK;
}

s32 CMultiPlayModeSelectScene::GetSceneId() {
    return SCENE_ID_MULTI_PLAY_MODE_SELECT;
}

s32 CMultiPlayQuestSelectLeaderScene::GetSceneId() {
    return SCENE_ID_MULTI_PLAY_QUEST_SELECT_LEADER;
}

s32 CMultiPlayQuestSelectMemberScene::GetSceneId() {
    return SCENE_ID_MULTI_PLAY_QUEST_SELECT_MEMBER;
}

s32 CMultiPlayPartnerSelectScene::GetSceneId() {
    return SCENE_ID_MULTI_PLAY_PARTNER_SELECT;
}

s32 CDemoScene::GetSceneId() {
    return SCENE_ID_DEMO;
}

s32 CMultiPlayLevelUpScene::GetSceneId() {
    return SCENE_ID_MULTI_PLAY_LEVEL_UP;
}

s32 CMultiPlayQuestResultScene::GetSceneId() {
    return SCENE_ID_MULTI_PLAY_QUEST_RESULT;
}

s32 CMultiPlayTradeScene::GetSceneId() {
    return SCENE_ID_MULTI_PLAY_TRADE;
}

s32 CBossProduceScene::GetSceneId() {
    return SCENE_ID_BOSS_PRODUCE;
}

s32 CMultiPlayQuestDictionaryScene::GetSceneId() {
    return SCENE_ID_MULTI_PLAY_QUEST_DICTIONARY;
}

s32 CRangerNetScene::GetSceneId() {
    return SCENE_ID_RANGER_NET;
}

s32 CGameTitleScene::GetSceneId() {
    return SCENE_ID_GAME_TITLE;
}

s32 CCommuWaitingRoom::GetSceneId() {
    return SCENE_ID_COMMU_WAITING_ROOM;
}

s32 CMultiPlayQuestStartScene::GetSceneId() {
    return SCENE_ID_MULTI_PLAY_QUEST_START;
}

s32 CMultiPlayQuestFailureScene::GetSceneId() {
    return SCENE_ID_MULTI_PLAY_QUEST_FAILURE;
}

s32 CMultiPlayToFieldScene::GetSceneId() {
    return SCENE_ID_MULTI_PLAY_TO_FIELD;
}

s32 CSignMemoScene::GetSceneId() {
    return SCENE_ID_SIGN_MEMO;
}

s32 CSignListScene::GetSceneId() {
    return SCENE_ID_SIGN_LIST;
}

s32 CSaveBetweenChaptersScene::GetSceneId() {
    return SCENE_ID_SAVE_BETWEEN_CHAPTERS;
}

s32 CSignRegisterScene::GetSceneId() {
    return SCENE_ID_SIGN_REGISTER;
}

s32 CDownloadMissionStartScene::GetSceneId() {
    return SCENE_ID_DOWNLOAD_MISSION_START;
}

s32 CDownloadMissionRestartScene::GetSceneId() {
    return SCENE_ID_DOWNLOAD_MISSION_RESTART;
}

s32 CDownloadMissionEndScene::GetSceneId() {
    return SCENE_ID_DOWNLOAD_MISSION_END;
}

s32 CCommuErrorMessageScene::GetSceneId() {
    return SCENE_ID_COMMU_ERROR_MESSAGE;
}

s32 CRetryScene::GetSceneId() {
    return SCENE_ID_RETRY;
}
