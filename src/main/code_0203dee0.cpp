#include "main/code_0203dee0.h"
#include "ov007/code_020d0b1c.h"
#include "main/code_02000b98.h"
#include "main/code_020179ac.h"
#include "main/code_0201f814.h"
#include "main/code_0203e6e4.h"
#include "main/code_02047974.h"
#include "ov016/code_020d00c0_ov016.h"
#include "ov020/code_020d11f0.h"

CScene *func_0203dee0(s32 a0) {
    CScene *a = NULL;

    switch (a0) {
        case 0:
            a = new UnkStruct_ov001_020d00c0();
            break;
        case 1:
            a = new CFieldScene();
            break;
        case 2:
            a = new CCaptureScene();
            break;
        case 3: {
            s32 b = func_02001154();
            func_0200113c(1);
            a = new CCommuWirelessScene();
            func_0200113c(b);
            break;
        }
        case 4:
            a = new CCommuCaptureScene();
            break;
        case 5:
            a = new CCommuField();
            break;
        case 6:
            a = new CCommuAreaChangeScene();
            break;
        case 7:
            a = new CSignScene();
            break;
        case 8:
            a = new CBrowserScene();
            break;
        case 9:
            a = new CDictionaryScene();
            break;
        case 0xa:
            a = new CMapScene();
            break;
        case 0xb:
            a = new CSubMap001Scene();
            break;
        case 0xc:
            a = new CSubMap002Scene();
            break;
        case 0xd:
            a = new CSubMap003Scene();
            break;
        case 0xe:
            a = new CMissionScene();
            break;
        case 0xf:
            a = new CQuestScene();
            break;
        case 0x10:
            a = new CPlayerStatusScene();
            break;
        case 0x11:
            a = new CStylerCustomScene();
            break;
        case 0x12:
            a = new CSCustomTutoScene();
            break;
        case 0x13:
            a = new CReleaseScene();
            break;
        case 0x14:
            a = new CFieldMenuScene();
            break;
        case 0x15:
            a = new CFieldMenuSuspendScene();
            break;
        case 0x16:
            a = new CWaterScene();
            break;
        case 0x17:
            a = new CSkyScene();
            break;
        case 0x18:
            a = new CSkyGameScene();
            break;
        case 0x19:
            a = new CDoubleScreenScene();
            break;
        case 0x1a:
            a = new UnkStruct_020a9144();
            break;
        case 0x1b:
            a = new CCaptureToFieldScene();
            break;
        case 0x1c:
            a = new UnkStruct_ov024_020d00c0();
            break;
        case 0x1d:
            a = new CNameEntryScene();
            break;
        case 0x1e:
            a = new CNameEntryUsScene();
            break;
        case 0x1f:
            a = new CStaffrollScene();
            break;
        case 0x20:
            a = new CMultiPlayDeokisisCheckScene();
            break;
        case 0x21:
            a = new CMultiPlayModeSelectScene();
            break;
        case 0x22:
            a = new CMultiPlayQuestSelectLeaderScene();
            break;
        case 0x23:
            a = new CMultiPlayQuestSelectMemberScene();
            break;
        case 0x24:
            a = new CMultiPlayPartnerSelectScene();
            break;
        case 0x25:
            a = new CDemoScene();
            break;
        case 0x26:
            a = new CMultiPlayLevelUpScene();
            break;
        case 0x27:
            a = new CMultiPlayQuestResultScene();
            break;
        case 0x28:
            a = new CMultiPlayTradeScene();
            break;
        case 0x29:
            a = new CBossProduceScene();
            break;
        case 0x2a:
            a = new CMultiPlayQuestDictionaryScene();
            break;
        case 0x2b:
            a = new CRangerNetScene();
            break;
        case 0x2c:
            a = new CGameTitleScene();
            break;
        case 0x2d:
            a = new CCommuWaitingRoom();
            break;
        case 0x2e:
            a = new CMultiPlayQuestStartScene();
            break;
        case 0x2f:
            a = new CMultiPlayQuestFailureScene();
            break;
        case 0x30:
            a = new CMultiPlayToFieldScene();
            break;
        case 0x31:
            a = new CSignMemoScene();
            break;
        case 0x32:
            a = new CSignListScene();
            break;
        case 0x33:
            a = new UnkStruct_ov031_020d0610();
            break;
        case 0x34:
            a = new CSignRegisterScene();
            break;
        case 0x35:
            a = new UnkStruct_020d14d4();
            break;
        case 0x36:
            a = new CDownloadMissionRestartScene();
            break;
        case 0x37:
            a = new CDownloadMissionEndScene();
            break;
        case 0x38:
            a = new CCommuErrorMessageScene();
            break;
        case 0x39:
            a = new UnkStruct_020d0844();
            break;
    }
    return a;
}
