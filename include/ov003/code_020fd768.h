#pragma once

#include "types.h"

class CCapturePokemon;

struct CapturePokemonSyscallArgs {
    /* 00 */ s32 mCommand;
    union {
        /* 04 */ CCapturePokemon *mPokemon;
        /* 04 */ s32 mPokemonWord;
    };
    /* 08 */ s32 mFirstArg;
    /* 0c */ s32 mSecondArg;
    /* 10 */ s32 mThirdArg;
    /* 14 */ s32 mFourthArg;
    /* 18 */ s32 mFifthArg;
    /* 1c */ s32 mSixthArg;
};

s32 RunCapturePokemonSyscall(struct CapturePokemonSyscallArgs *args);
