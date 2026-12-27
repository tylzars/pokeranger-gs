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
    s32 result;

    result = 0;
    switch (sceneId) {
        case SCENE_ID_START:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV001_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_FIELD:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV002_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_CAPTURE:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV003_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_COMMU_WIRELESS:
            result = LoadOverlayAndGetHeapRange(result - 1, heapStart, heapEnd, result);
            break;
        case SCENE_ID_COMMU_CAPTURE:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV003_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_COMMU_FIELD:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV002_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_COMMU_AREA_CHANGE:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV005_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_SIGN:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV007_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_BROWSER:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV008_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_DICTIONARY:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV009_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_MAP:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV010_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_SUB_MAP_001:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV011_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_SUB_MAP_002:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV012_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_SUB_MAP_003:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV013_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_MISSION:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV014_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_QUEST:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV015_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_PLAYER_STATUS:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV017_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_STYLER_CUSTOM:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV018_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_S_CUSTOM_TUTO:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV019_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_RELEASE:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV002_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_FIELD_MENU:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV016_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_FIELD_MENU_SUSPEND:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV016_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_WATER:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV023_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_SKY:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV003_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_SKY_GAME:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV003_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_DOUBLE_SCREEN:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV025_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_SKY_TO_FIELD:
            result = LoadOverlayAndGetHeapRange(result - 1, heapStart, heapEnd, result);
            break;
        case SCENE_ID_CAPTURE_TO_FIELD:
            result = LoadOverlayAndGetHeapRange(result - 1, heapStart, heapEnd, result);
            break;
        case SCENE_ID_PLAYER_SELECT:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV024_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_NAME_ENTRY:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV020_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_NAME_ENTRY_US:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV021_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_STAFFROLL:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV003_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_MULTI_PLAY_DEOKISIS_CHECK:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_MULTI_PLAY_MODE_SELECT:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_SELECT_LEADER:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_SELECT_MEMBER:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_MULTI_PLAY_PARTNER_SELECT:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_DEMO:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV028_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_MULTI_PLAY_LEVEL_UP:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_RESULT:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_MULTI_PLAY_TRADE:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_BOSS_PRODUCE:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV022_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_DICTIONARY:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_RANGER_NET:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV027_ID, heapStart, heapEnd, TRUE);
            break;
        case SCENE_ID_GAME_TITLE:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV028_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_COMMU_WAITING_ROOM:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV002_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_START:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_FAILURE:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV026_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_MULTI_PLAY_TO_FIELD:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV029_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_SIGN_MEMO:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV030_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_SIGN_LIST:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV030_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_SAVE_BETWEEN_CHAPTERS:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV031_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_SIGN_REGISTER:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV030_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_DOWNLOAD_MISSION_START:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV032_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_DOWNLOAD_MISSION_RESTART:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV032_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_DOWNLOAD_MISSION_END:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV032_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_COMMU_ERROR_MESSAGE:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV006_ID, heapStart, heapEnd, result);
            break;
        case SCENE_ID_RETRY:
            result = LoadOverlayAndGetHeapRange((s32) SDK_OVERLAY_OV033_ID, heapStart, heapEnd, result);
            break;
    }
    return result;
}
