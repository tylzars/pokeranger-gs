#include "player_records.h"

struct PlayerProfile *GetPlayerData(s32 aid) {
    if (gPlayerTable == 0) {
        return 0;
    }
    switch (gPlayerTable->mPlayerState[aid]) {
        case PLAYER_STATE_JOINED:
        case 2:
        case PLAYER_STATE_OWN:
            return gPlayerTable->mPlayerData[aid];
    }
    return 0;
}
