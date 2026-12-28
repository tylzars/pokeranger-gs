#include "code_020d14c8.h"
#include "code_0208e2dc.h"

void InitPlayerData(struct PlayerProfile *playerData) {
    memset(playerData, 0, sizeof(struct PlayerProfile));
    playerData->mProtocolVersion = PLAYER_PROTOCOL_VERSION;
}
