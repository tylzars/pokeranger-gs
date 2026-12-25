#pragma once

#include "types.h"
#include "code_02068e10.h"

#ifdef __cplusplus
extern "C" {
#endif

extern FSResult (*const data_020a1890[9])(FSFile *);

FSResult FSi_TranslateCommand(FSFile *a0, FSCommandType a1);

#ifdef __cplusplus
}
#endif
