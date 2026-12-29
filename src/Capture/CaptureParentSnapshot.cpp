#include "Capture/CaptureScene.h"

/* the players and pokemon of a single play capture, in the parent info form */
struct CaptureParentSnapshot gCaptureParentSnapshot;

void CaptureParentSnapshot::Clear() {
    mPlayerCount = 0;
    mPokemonCount = 0;
}
