#include "work_size.h"
#include "sync_player_data_and_parent_parameter.h"

s32 WhGetWorkSize(void) {
    return sizeof(struct WirelessHelperWork) + 0x20;
}
