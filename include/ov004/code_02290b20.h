#pragma once

enum {
    AP_SET_TYPE_ENTERED,
    AP_SET_TYPE_EXCHANGED = 2,
    AP_SET_TYPE_EMPTY = 0xff,
};

#ifdef __cplusplus
extern "C" {
#endif

void ResetApEntry(int entryIndex);

#ifdef __cplusplus
}
#endif
