#include "Commu/Capture/CommuCaptureContext.h"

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
