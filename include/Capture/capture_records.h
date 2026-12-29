#pragma once

#include "System/types.h"
#include "System/unk_plain_types.h"
// mSerialBits of both records: the command serial in the low bits and, three bits up, the hit serial of a pokemon or
// the line serial of a player; the pair serials of the manager hold two line serials the same way. A serial counts from
// 1 and goes back to 1 on reaching the end value
#define CAPTURE_RECORD_SERIAL_MASK 7
#define CAPTURE_RECORD_SERIAL_END 8
// CapturePlayerRecord.mAssistSerialBits: the serial of the assist hit
#define CAPTURE_RECORD_ASSIST_SERIAL_MASK 3
#define CAPTURE_RECORD_ASSIST_SERIAL_END 4
// CapturePokemonRecord.mDamage: the most one record carries
#define CAPTURE_RECORD_MAX_DAMAGE 9999
// CapturePokemonRecord.mStatusBits: the status
#define CAPTURE_RECORD_STATUS_MASK 0x3f
// CapturePlayerRecord.mDeltaStateBits: the delta state
#define CAPTURE_RECORD_DELTA_STATE_MASK 7
// CapturePokemonRecord.mHitFlags: the record carries damage
#define CAPTURE_RECORD_HIT_DAMAGE 1
// CapturePokemonRecord.mStatusBits, above the status: a delayed hit
#define CAPTURE_RECORD_STATUS_DELAYED_HIT 0x40
#define CAPTURE_RECORD_STATUS_GUARDING 0x80
// CapturePlayerRecord.mDeltaStateBits: the assist is leaving after a hit
#define CAPTURE_RECORD_DELTA_ASSIST_LEAVE 0x20
#define CAPTURE_RECORD_DELTA_ASSIST_BOOST 0x80
// CapturePlayerRecord.mAssistSerialBits: the assist hit is boosted
#define CAPTURE_RECORD_ASSIST_BOOSTED 4

// State of one capture pokemon as the leader sends it to the other players
struct CapturePokemonRecord {
    /* 00 */ s16 mDamage;
    /* 02 */ u16 mPoints;
    /* 04 */ u16 mGuardPoints;
    /* 06 */ u8 mCommand;
    /* 07 */ u8 mHitFlags;
    /* 08 */ u8 mStatusBits;
    /* 09 */ u8 mComboCount;
    /* 0a */ u8 mValue;
    /* 0b */ u8 mSerialBits;
    /* 0c */ union CaptureCommandArgs mArgs;
};

// Command of one player
struct CapturePlayerRecord {
    /* 0 */ u8 mCommand;
    /* 1 */ u8 mDeltaStateBits;
    /* 2 */ u8 mSerialBits;
    /* 3 */ u8 mAssistSerialBits;
    /* 4 */ union CaptureCommandArgs mArgs;
};

struct CaptureParentPlayer {
    /* 0 */ u8 mIndex;
    /* 1 */ u8 mKind;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u16 mGaugeValue;
};

struct CaptureParentPokemon {
    /* 0 */ u8 mObjectId;
    /* 1 */ u8 mStatus;
// set, never read
    /* 2 */ u8 mUnused02;
    /* 3 */ u8 pad_03[0x1];
    /* 4 */ u16 mPokemonId;
    /* 6 */ u16 mPoints;
    /* 8 */ s16 mX;
    /* a */ s16 mY;
};

// Start of the capture snapshot of the leader, sent to the other players
struct CaptureParentInfo {
    /* 00 */ s32 mPlayerCount;
    /* 04 */ struct CaptureParentPlayer mPlayers[4];
    /* 1c */ s32 mPokemonCount;
    /* 20 */ struct CaptureParentPokemon mPokemon[1];
};
