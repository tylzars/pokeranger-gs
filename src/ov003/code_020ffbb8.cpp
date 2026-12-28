#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020feb94.h"
#include "main/code_0204ac88.h"
#include "ov003/code_021018e4.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f88bc.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

extern CCommuCaptureCommandManage gCommuCaptureCommandManageObject;

CCommuCapturePokemonNormalState::CCommuCapturePokemonNormalState() {}

void CCommuCapturePokemonNormalState::Update(s32 frames, CCapturePokemon *pokemon) {
    CCommuDataManager *commuData;
    s32 commandId;
    struct CaptureCommand command;

    commuData = gCommuDataManager;
    commandId = gCommuData.mPlayerCommands[commuData->GetAid()].mCommand;
    switch (commandId) {
        case COMMU_COMMAND_LEADER_CAPTURE:
            command.mCommand = 0;
            RunCapturePokemonScripts(this, pokemon, &gCommuCaptureCommandManageObject, &command);
            break;
        case COMMU_COMMAND_MEMBER_CAPTURE:
            break;
    }
}
