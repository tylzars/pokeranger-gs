#pragma once

#include "linked_list_add_remove_and_walk.h"
#include "sound_archive_open_and_lookup.h"

#ifdef __cplusplus
extern "C" {
#endif

extern NNSFndList sFreeCommandList;

NNSSndArc *NNS_SndArcGetCurrent(void);

#ifdef __cplusplus
}
#endif
