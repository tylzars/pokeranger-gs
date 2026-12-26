#pragma once

#include "types.h"
#include "code_02076f40.h"
#include "code_02068e10.h"
#include "code_02274d3c_types.h"

struct Unk022a6084;

struct Unk022a6084 {
    /* 0 */ u16 mOfferedValues[2];
    /* 4 */ u32 mSslLowThreadPriority;
};

#ifdef __cplusplus
extern "C" {
#endif

void SetSslLowThreadPriority(u32 priority);
s32 LowerSslThreadPriority(void);
void RestoreSslThreadPriority(u32 priority);
void SetAuthorityTable(CPSCaInfo **table, s32 count);
CPSCaInfo *FindAuthorityByName(HttpsState *httpsState, const char *name);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unk022a6084 data_ov004_022b306c;
#ifdef __cplusplus
}
#endif
