#include "main/code_0203dee0.h"
#include "ov007/code_020d0b1c.h"
#include "main/code_02000b98.h"
#include "main/code_020179ac.h"
#include "main/code_0201f814.h"
#include "main/code_0203e6e4.h"
#include "main/code_02047974.h"
#include "ov016/code_020d00c0_ov016.h"
#include "ov020/code_020d11f0.h"

CScene *CreateScene(s32 sceneId) {
    CScene *scene = NULL;

    switch (sceneId) {
        case 0:
            scene = new CStartScene();
            break;
        case 1:
            scene = new CFieldScene();
            break;
        case 2:
            scene = new CCaptureScene();
            break;
        case 3: {
            s32 previousHeap = GetCurrentHeap();
            SetCurrentHeap(1);
            scene = new CCommuWirelessScene();
            SetCurrentHeap(previousHeap);
            break;
        }
        case 4:
            scene = new CCommuCaptureScene();
            break;
        case 5:
            scene = new CCommuField();
            break;
        case 6:
            scene = new CCommuAreaChangeScene();
            break;
        case 7:
            scene = new CSignScene();
            break;
        case 8:
            scene = new CBrowserScene();
            break;
        case 9:
            scene = new CDictionaryScene();
            break;
        case 0xa:
            scene = new CMapScene();
            break;
        case 0xb:
            scene = new CSubMap001Scene();
            break;
        case 0xc:
            scene = new CSubMap002Scene();
            break;
        case 0xd:
            scene = new CSubMap003Scene();
            break;
        case 0xe:
            scene = new CMissionScene();
            break;
        case 0xf:
            scene = new CQuestScene();
            break;
        case 0x10:
            scene = new CPlayerStatusScene();
            break;
        case 0x11:
            scene = new CStylerCustomScene();
            break;
        case 0x12:
            scene = new CSCustomTutoScene();
            break;
        case 0x13:
            scene = new CReleaseScene();
            break;
        case 0x14:
            scene = new CFieldMenuScene();
            break;
        case 0x15:
            scene = new CFieldMenuSuspendScene();
            break;
        case 0x16:
            scene = new CWaterScene();
            break;
        case 0x17:
            scene = new CSkyScene();
            break;
        case 0x18:
            scene = new CSkyGameScene();
            break;
        case 0x19:
            scene = new CDoubleScreenScene();
            break;
        case 0x1a:
            scene = new CSkyToFieldScene();
            break;
        case 0x1b:
            scene = new CCaptureToFieldScene();
            break;
        case 0x1c:
            scene = new CPlayerSelectScene();
            break;
        case 0x1d:
            scene = new CNameEntryScene();
            break;
        case 0x1e:
            scene = new CNameEntryUsScene();
            break;
        case 0x1f:
            scene = new CStaffrollScene();
            break;
        case 0x20:
            scene = new CMultiPlayDeokisisCheckScene();
            break;
        case 0x21:
            scene = new CMultiPlayModeSelectScene();
            break;
        case 0x22:
            scene = new CMultiPlayQuestSelectLeaderScene();
            break;
        case 0x23:
            scene = new CMultiPlayQuestSelectMemberScene();
            break;
        case 0x24:
            scene = new CMultiPlayPartnerSelectScene();
            break;
        case 0x25:
            scene = new CDemoScene();
            break;
        case 0x26:
            scene = new CMultiPlayLevelUpScene();
            break;
        case 0x27:
            scene = new CMultiPlayQuestResultScene();
            break;
        case 0x28:
            scene = new CMultiPlayTradeScene();
            break;
        case 0x29:
            scene = new CBossProduceScene();
            break;
        case 0x2a:
            scene = new CMultiPlayQuestDictionaryScene();
            break;
        case 0x2b:
            scene = new CRangerNetScene();
            break;
        case 0x2c:
            scene = new CGameTitleScene();
            break;
        case 0x2d:
            scene = new CCommuWaitingRoom();
            break;
        case 0x2e:
            scene = new CMultiPlayQuestStartScene();
            break;
        case 0x2f:
            scene = new CMultiPlayQuestFailureScene();
            break;
        case 0x30:
            scene = new CMultiPlayToFieldScene();
            break;
        case 0x31:
            scene = new CSignMemoScene();
            break;
        case 0x32:
            scene = new CSignListScene();
            break;
        case 0x33:
            scene = new CSaveBetweenChaptersScene();
            break;
        case 0x34:
            scene = new CSignRegisterScene();
            break;
        case 0x35:
            scene = new CDownloadMissionStartScene();
            break;
        case 0x36:
            scene = new CDownloadMissionRestartScene();
            break;
        case 0x37:
            scene = new CDownloadMissionEndScene();
            break;
        case 0x38:
            scene = new CCommuErrorMessageScene();
            break;
        case 0x39:
            scene = new CRetryScene();
            break;
    }
    return scene;
}
