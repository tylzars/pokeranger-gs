#include "types.h"

typedef struct ModeMaxEntries {
    /* 00 */ u8 mEntries[26];
} ModeMaxEntries;

u32 GetModeMaxEntry(u16 mode);

// How many players a matchmaking mode takes, by mode; nothing reads the second row.
const ModeMaxEntries gModeMaxEntries[2] = {{{1, 1, 1, 1, 3, 3, 3, 4, 3, 4, 7, 3, 7, 4, 1, 1, 1, 1, 4, 1, 1, 1, 1, 1}},
                                           {{1, 1, 1, 1, 3, 3, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1}}};

u32 GetModeMaxEntry(u16 mode) {
    ModeMaxEntries maxEntries;

    maxEntries = gModeMaxEntries[0];
    return maxEntries.mEntries[mode];
}
