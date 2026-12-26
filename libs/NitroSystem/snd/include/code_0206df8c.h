#pragma once

#include "code_020680f0.h"
#include "types.h"
#include "sound_archive_open_and_lookup.h"

#ifdef __cplusplus
extern "C" {
#endif

extern NNSFndList sFreeCommandList;

NNSSndArc *NNS_SndArcGetCurrent(void);

#ifdef __cplusplus
}
#endif
