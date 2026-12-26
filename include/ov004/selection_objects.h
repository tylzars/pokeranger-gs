#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

extern const u8 gSelectionPairImages[6][2];
extern OamRange **gSelectionObjects;

#ifdef __cplusplus
extern "C" {
#endif

void InitSelectionObjects(void);
void ReleaseSelectionObjects(void);
void PlaceSelectionPair(s32 pairIndex, s32 leftX, s32 rightX, s32 yPos);
void PlaceSelectionCorners(s32 left, s32 right, s32 top, s32 bottom);
void ReleaseSelectionObjectSlots(void);

#ifdef __cplusplus
}
#endif
