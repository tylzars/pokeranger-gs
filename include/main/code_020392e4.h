#pragma once

#include "types.h"
#include "main/code_0202bfd0.h"

struct MassEmitterView;
struct MassEmitterParticleView;
struct MassEmitterSprite;
struct Unk0209bdb8;

extern const struct Unk0209bdb8 gMassEmitterFastFadeRamp;

void AdvanceConvergeState14(struct MassEmitterView *emitter, struct MassEmitterParticleView *particle,
                            struct MassEmitterSprite *sprite);
void AdvanceBurstParticle(struct MassEmitterView *emitter, struct MassEmitterParticleView *particle,
                          struct MassEmitterSprite *sprite);
void AdvanceFlashingOrbitParticle(struct MassEmitterView *emitter, struct MassEmitterParticleView *particle,
                                  struct MassEmitterSprite *sprite);
void AdvanceGrowingOrbitState17(struct MassEmitterView *emitter, struct MassEmitterParticleView *particle,
                                struct MassEmitterSprite *sprite);
