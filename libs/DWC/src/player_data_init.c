#include "player_data_init.h"
#include "memory_set_declaration.h"

void InitPlayerData(struct PlayerProfile *playerData) {
    memset(playerData, 0, sizeof(struct PlayerProfile));
    playerData->mProtocolVersion = PLAYER_PROTOCOL_VERSION;
}
