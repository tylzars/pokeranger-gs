#include "player.h"
#include "dwc.h"

void InitPlayerData(struct PlayerProfile *playerData) {
    memset(playerData, 0, sizeof(struct PlayerProfile));
    playerData->mProtocolVersion = PLAYER_PROTOCOL_VERSION;
}
