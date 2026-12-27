#include "main/code_0203d9bc.h"
#include "main/code_0203e6e4.h"
#include "main/scene_ids.h"

extern "C" char SDK_OVERLAY_OV001_ID[];
extern "C" char SDK_OVERLAY_OV002_ID[];
extern "C" char SDK_OVERLAY_OV003_ID[];
extern "C" char SDK_OVERLAY_OV005_ID[];
extern "C" char SDK_OVERLAY_OV006_ID[];
extern "C" char SDK_OVERLAY_OV007_ID[];
extern "C" char SDK_OVERLAY_OV008_ID[];
extern "C" char SDK_OVERLAY_OV009_ID[];
extern "C" char SDK_OVERLAY_OV010_ID[];
extern "C" char SDK_OVERLAY_OV011_ID[];
extern "C" char SDK_OVERLAY_OV012_ID[];
extern "C" char SDK_OVERLAY_OV013_ID[];
extern "C" char SDK_OVERLAY_OV014_ID[];
extern "C" char SDK_OVERLAY_OV015_ID[];
extern "C" char SDK_OVERLAY_OV016_ID[];
extern "C" char SDK_OVERLAY_OV017_ID[];
extern "C" char SDK_OVERLAY_OV018_ID[];
extern "C" char SDK_OVERLAY_OV019_ID[];
extern "C" char SDK_OVERLAY_OV020_ID[];
extern "C" char SDK_OVERLAY_OV021_ID[];
extern "C" char SDK_OVERLAY_OV022_ID[];
extern "C" char SDK_OVERLAY_OV023_ID[];
extern "C" char SDK_OVERLAY_OV024_ID[];
extern "C" char SDK_OVERLAY_OV025_ID[];
extern "C" char SDK_OVERLAY_OV026_ID[];
extern "C" char SDK_OVERLAY_OV027_ID[];
extern "C" char SDK_OVERLAY_OV028_ID[];
extern "C" char SDK_OVERLAY_OV029_ID[];
extern "C" char SDK_OVERLAY_OV030_ID[];
extern "C" char SDK_OVERLAY_OV031_ID[];
extern "C" char SDK_OVERLAY_OV032_ID[];
extern "C" char SDK_OVERLAY_OV033_ID[];

s32 LoadSceneOverlayAndGetHeapRange(s32 sceneId, void **heapStart, void **heapEnd) {
    s32 v1;

    v1 = 0;
    switch (sceneId) {
        case SCENE_ID_START:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV001_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_FIELD:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV002_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_CAPTURE:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV003_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_COMMU_WIRELESS:
            v1 = LoadOverlayAndGetHeapRange(v1 - 1, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_COMMU_CAPTURE:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV003_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_COMMU_FIELD:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV002_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_COMMU_AREA_CHANGE:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV005_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_SIGN:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV007_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_BROWSER:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV008_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_DICTIONARY:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV009_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_MAP:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV010_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_SUB_MAP_001:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV011_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_SUB_MAP_002:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV012_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_SUB_MAP_003:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV013_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_MISSION:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV014_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_QUEST:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV015_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_PLAYER_STATUS:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV017_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_STYLER_CUSTOM:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV018_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_S_CUSTOM_TUTO:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV019_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_RELEASE:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV002_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_FIELD_MENU:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV016_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_FIELD_MENU_SUSPEND:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV016_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_WATER:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV023_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_SKY:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV003_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_SKY_GAME:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV003_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_DOUBLE_SCREEN:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV025_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_SKY_TO_FIELD:
            v1 = LoadOverlayAndGetHeapRange(v1 - 1, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_CAPTURE_TO_FIELD:
            v1 = LoadOverlayAndGetHeapRange(v1 - 1, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_PLAYER_SELECT:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV024_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_NAME_ENTRY:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV020_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_NAME_ENTRY_US:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV021_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_STAFFROLL:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV003_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_MULTI_PLAY_DEOKISIS_CHECK:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_MULTI_PLAY_MODE_SELECT:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_SELECT_LEADER:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_SELECT_MEMBER:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_MULTI_PLAY_PARTNER_SELECT:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_DEMO:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV028_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_MULTI_PLAY_LEVEL_UP:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_RESULT:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_MULTI_PLAY_TRADE:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_BOSS_PRODUCE:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV022_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_DICTIONARY:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_RANGER_NET:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV027_ID, heapStart, heapEnd, TRUE);
            break;
        case SCENE_ID_GAME_TITLE:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV028_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_COMMU_WAITING_ROOM:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV002_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_START:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_FAILURE:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_MULTI_PLAY_TO_FIELD:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV029_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_SIGN_MEMO:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV030_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_SIGN_LIST:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV030_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_SAVE_BETWEEN_CHAPTERS:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV031_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_SIGN_REGISTER:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV030_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_DOWNLOAD_MISSION_START:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV032_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_DOWNLOAD_MISSION_RESTART:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV032_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_DOWNLOAD_MISSION_END:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV032_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_COMMU_ERROR_MESSAGE:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV006_ID, heapStart, heapEnd, v1);
            break;
        case SCENE_ID_RETRY:
            v1 = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV033_ID, heapStart, heapEnd, v1);
            break;
    }
    return v1;
}
