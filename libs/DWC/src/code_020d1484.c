#include "types.h"
#include "ov027/code_020d0d58.h"
#include "code_020d11a0.h"

struct Unkov027_020d14c8 *func_ov027_020d1484(s32 a0) {
    if (data_ov027_020eac90 == 0) {
        return 0;
    }
    switch (data_ov027_020eac90->mPlayerState[a0]) {
        case 1:
        case 2:
        case 3:
            return data_ov027_020eac90->mPlayerData[a0];
    }
    return 0;
}
