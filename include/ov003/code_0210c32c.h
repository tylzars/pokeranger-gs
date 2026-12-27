#pragma once

#include "unk_plain_types.h"
#include "types.h"

struct Unk01ff8050B;
class CSkyPlayer;
class CSkyEnemyObject;
/* The anim sequences of the sky player, one per entry of the two tables below: a count and flags (1: a request waits
 * for the running anim to end or loop), then an anim bit and flags per entry (1: play through before the next, 2: face
 * angle 0) */
extern const struct UnkU8x2 gSkyVariantAnimSequence0[2];
extern const struct UnkU8x2 gSkyVariantAnimSequence6[2];
extern const struct UnkU8x2 gSkyVariantAnimSequence1[2];
extern const struct UnkU8x2 gSkyPlayerAnimSequence2[2];
extern const struct UnkU8x2 gSkyVariantAnimSequence4[2];
extern const struct UnkU8x2 gSkyVariantAnimSequence9[3];
extern const struct UnkU8x2 gSkyPlayerAnimSequence1[3];
extern const struct UnkU8x2 gSkyVariantAnimSequence5[3];
extern const struct UnkU8x2 gSkyVariantAnimSequence2[3];
extern const struct UnkU8x2 gSkyPlayerAnimSequence6[3];
extern const struct UnkU8x2 gSkyVariantAnimSequence7[3];
extern const struct UnkU8x2 gSkyPlayerAnimSequence0[3];
extern const struct UnkU8x2 gSkyVariantAnimSequence10[3];
extern const struct UnkU8x2 gSkyVariantAnimSequence8[3];
extern const struct UnkU8x2 gSkyPlayerAnimSequence8[3];
extern const struct UnkU8x2 gSkyPlayerAnimSequence9[3];
extern const struct UnkU8x2 gSkyPlayerAnimSequence10[3];
extern const struct UnkU8x2 gSkyPlayerAnimSequence7[3];
extern const struct UnkU8x2 gSkyVariantAnimSequence3[3];
extern const struct UnkU8x2 gSkyPlayerAnimSequence5[3];
extern const struct UnkU8x2 gSkyPlayerAnimSequence4[3];
extern const struct UnkU8x2 gSkyPlayerAnimSequence3[4];
extern const struct UnkU8x2 *gSkyPlayerAnimSequences[11];
extern const struct UnkU8x2 *gSkyVariantAnimSequences[11];
