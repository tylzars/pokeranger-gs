#include "types.h"
#include "ov027/code_020d0d58.h"
#include "code_020d11a0.h"

struct PlayerProfile *GetPlayerData(s32 aid) {
    if (data_ov027_020eac90 == 0) {
        return 0;
    }
    switch (data_ov027_020eac90->mPlayerState[aid]) {
        case 1:
        case 2:
        case 3:
            return data_ov027_020eac90->mPlayerData[aid];
    }
    return 0;
}
