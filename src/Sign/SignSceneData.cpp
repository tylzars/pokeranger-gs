#include "Commu/Field/CommuMessageBar.h"

SignSceneData gSignSceneData;

SignSceneData::SignSceneData() {}

SignSceneData::~SignSceneData() {}

struct SignSceneDataBase *SignSceneData::SetSignIndex(s32 signIndex) {
    mSignIndex = signIndex;
    return this;
}

s32 SignSceneData::GetSignIndex() {
    return mSignIndex;
}

void SignSceneData::SetCaptureBgIndex(s32 bgIndex) {
    mCaptureBgIndex = bgIndex;
}

s32 SignSceneData::GetCaptureBgIndex() {
    return mCaptureBgIndex;
}

void SignSceneData::SetSignScore(s32 score) {
    mSignScore = score;
}

s32 SignSceneData::GetSignScore() {
    return mSignScore;
}
