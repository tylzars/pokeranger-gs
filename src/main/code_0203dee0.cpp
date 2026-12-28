#include "main/code_0203dee0.h"
#include "ov007/code_020d0b1c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_02047974.h"
#include "ov020/code_020d11f0.h"
#include "main/scene_ids.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022000.h"
#include "main/code_02041f14.h"
#include "main/code_0205f000.h"
#include "main/code_02062d28.h"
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

CScene *CreateScene(s32 sceneId) {
    CScene *scene = NULL;

    switch (sceneId) {
        case SCENE_ID_START:
            scene = new CStartScene();
            break;
        case SCENE_ID_FIELD:
            scene = new CFieldScene();
            break;
        case SCENE_ID_CAPTURE:
            scene = new CCaptureScene();
            break;
        case SCENE_ID_COMMU_WIRELESS: {
            s32 previousHeap = GetCurrentHeap();
            SetCurrentHeap(1);
            scene = new CCommuWirelessScene();
            SetCurrentHeap(previousHeap);
            break;
        }
        case SCENE_ID_COMMU_CAPTURE:
            scene = new CCommuCaptureScene();
            break;
        case SCENE_ID_COMMU_FIELD:
            scene = new CCommuField();
            break;
        case SCENE_ID_COMMU_AREA_CHANGE:
            scene = new CCommuAreaChangeScene();
            break;
        case SCENE_ID_SIGN:
            scene = new CSignScene();
            break;
        case SCENE_ID_BROWSER:
            scene = new CBrowserScene();
            break;
        case SCENE_ID_DICTIONARY:
            scene = new CDictionaryScene();
            break;
        case SCENE_ID_MAP:
            scene = new CMapScene();
            break;
        case SCENE_ID_SUB_MAP_001:
            scene = new CSubMap001Scene();
            break;
        case SCENE_ID_SUB_MAP_002:
            scene = new CSubMap002Scene();
            break;
        case SCENE_ID_SUB_MAP_003:
            scene = new CSubMap003Scene();
            break;
        case SCENE_ID_MISSION:
            scene = new CMissionScene();
            break;
        case SCENE_ID_QUEST:
            scene = new CQuestScene();
            break;
        case SCENE_ID_PLAYER_STATUS:
            scene = new CPlayerStatusScene();
            break;
        case SCENE_ID_STYLER_CUSTOM:
            scene = new CStylerCustomScene();
            break;
        case SCENE_ID_S_CUSTOM_TUTO:
            scene = new CSCustomTutoScene();
            break;
        case SCENE_ID_RELEASE:
            scene = new CReleaseScene();
            break;
        case SCENE_ID_FIELD_MENU:
            scene = new CFieldMenuScene();
            break;
        case SCENE_ID_FIELD_MENU_SUSPEND:
            scene = new CFieldMenuSuspendScene();
            break;
        case SCENE_ID_WATER:
            scene = new CWaterScene();
            break;
        case SCENE_ID_SKY:
            scene = new CSkyScene();
            break;
        case SCENE_ID_SKY_GAME:
            scene = new CSkyGameScene();
            break;
        case SCENE_ID_DOUBLE_SCREEN:
            scene = new CDoubleScreenScene();
            break;
        case SCENE_ID_SKY_TO_FIELD:
            scene = new CSkyToFieldScene();
            break;
        case SCENE_ID_CAPTURE_TO_FIELD:
            scene = new CCaptureToFieldScene();
            break;
        case SCENE_ID_PLAYER_SELECT:
            scene = new CPlayerSelectScene();
            break;
        case SCENE_ID_NAME_ENTRY:
            scene = new CNameEntryScene();
            break;
        case SCENE_ID_NAME_ENTRY_US:
            scene = new CNameEntryUsScene();
            break;
        case SCENE_ID_STAFFROLL:
            scene = new CStaffrollScene();
            break;
        case SCENE_ID_MULTI_PLAY_DEOKISIS_CHECK:
            scene = new CMultiPlayDeokisisCheckScene();
            break;
        case SCENE_ID_MULTI_PLAY_MODE_SELECT:
            scene = new CMultiPlayModeSelectScene();
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_SELECT_LEADER:
            scene = new CMultiPlayQuestSelectLeaderScene();
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_SELECT_MEMBER:
            scene = new CMultiPlayQuestSelectMemberScene();
            break;
        case SCENE_ID_MULTI_PLAY_PARTNER_SELECT:
            scene = new CMultiPlayPartnerSelectScene();
            break;
        case SCENE_ID_DEMO:
            scene = new CDemoScene();
            break;
        case SCENE_ID_MULTI_PLAY_LEVEL_UP:
            scene = new CMultiPlayLevelUpScene();
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_RESULT:
            scene = new CMultiPlayQuestResultScene();
            break;
        case SCENE_ID_MULTI_PLAY_TRADE:
            scene = new CMultiPlayTradeScene();
            break;
        case SCENE_ID_BOSS_PRODUCE:
            scene = new CBossProduceScene();
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_DICTIONARY:
            scene = new CMultiPlayQuestDictionaryScene();
            break;
        case SCENE_ID_RANGER_NET:
            scene = new CRangerNetScene();
            break;
        case SCENE_ID_GAME_TITLE:
            scene = new CGameTitleScene();
            break;
        case SCENE_ID_COMMU_WAITING_ROOM:
            scene = new CCommuWaitingRoom();
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_START:
            scene = new CMultiPlayQuestStartScene();
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_FAILURE:
            scene = new CMultiPlayQuestFailureScene();
            break;
        case SCENE_ID_MULTI_PLAY_TO_FIELD:
            scene = new CMultiPlayToFieldScene();
            break;
        case SCENE_ID_SIGN_MEMO:
            scene = new CSignMemoScene();
            break;
        case SCENE_ID_SIGN_LIST:
            scene = new CSignListScene();
            break;
        case SCENE_ID_SAVE_BETWEEN_CHAPTERS:
            scene = new CSaveBetweenChaptersScene();
            break;
        case SCENE_ID_SIGN_REGISTER:
            scene = new CSignRegisterScene();
            break;
        case SCENE_ID_DOWNLOAD_MISSION_START:
            scene = new CDownloadMissionStartScene();
            break;
        case SCENE_ID_DOWNLOAD_MISSION_RESTART:
            scene = new CDownloadMissionRestartScene();
            break;
        case SCENE_ID_DOWNLOAD_MISSION_END:
            scene = new CDownloadMissionEndScene();
            break;
        case SCENE_ID_COMMU_ERROR_MESSAGE:
            scene = new CCommuErrorMessageScene();
            break;
        case SCENE_ID_RETRY:
            scene = new CRetryScene();
            break;
    }
    return scene;
}
