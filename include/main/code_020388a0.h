#pragma once

#include "types.h"
#include "main/code_0202bfd0.h"

struct MassEmitterView;
struct MassEmitterParticleView;
struct MassEmitterSprite;
struct Unk0209bdb8;

extern const struct Unk0209bdb8 gMassEmitterFastestFadeRamp;

void PlaceParticleAtPoint(struct MassEmitterView *emitter, struct MassEmitterParticleView *particle,
                          struct MassEmitterSprite *sprite);
void ShowParticleAtPoint(struct MassEmitterView *emitter, struct MassEmitterParticleView *particle,
                         struct MassEmitterSprite *sprite);
void AdvanceFallingParticle(struct MassEmitterView *emitter, struct MassEmitterParticleView *particle,
                            struct MassEmitterSprite *sprite);
void AdvanceConvergeState4(struct MassEmitterView *emitter, struct MassEmitterParticleView *particle,
                           struct MassEmitterSprite *sprite);
void AdvanceConvergeState13(struct MassEmitterView *emitter, struct MassEmitterParticleView *particle,
                            struct MassEmitterSprite *sprite);
