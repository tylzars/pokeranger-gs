#pragma once

#include "types.h"

struct AcfHeader;
struct ActorData;
struct ActorFileHeader;
struct ActorChars;
struct ActorPalette;

void ReleaseActorData(struct ActorData *data);
void FreeCharsData(struct ActorData *data, struct ActorChars *chars);
void FreePaletteData(struct ActorData *data, struct ActorPalette *palette);
