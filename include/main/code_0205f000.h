#pragma once

#include "unk_plain_types.h"
#include "main/code_02022000.h"
#include "types.h"

struct PokemonSkillEffectData;

struct CommuAreaObjectEntry;
struct Unk0205f2b4;

struct Unk0205f4b0;
struct Unk0205f25c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x1];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 mUnk_22;
    /* 23 */ s8 mUnk_23;
    /* 24 */ s8 mUnk_24;
    /* 25 */ s8 mUnk_25;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u16 mUnk_42;
    /* 44 */ u16 mUnk_44;
    /* 46 */ u16 mUnk_46;
    /* 48 */ u16 mUnk_48;
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
    /* 56 */ u16 mUnk_56;
};

struct Unk0205f30c {
    /* 00 */ s32 mUnk_00;
};

struct Unk0205f518 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk0205f450 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u64 mUnk_08;
};

class UnkStruct_020bd37c {
public:
    ~UnkStruct_020bd37c() {}
    Unk0205f25c *func_0205f25c(s32 a1);
    void func_0205f228(s32 a1);
    void func_0205f224();

    /* 00 */ CCsv2BinData mUnk_00;
};

class UnkStruct_020bd3a4 {
public:
    ~UnkStruct_020bd3a4() {}
    Unk0205f2b4 *func_0205f2b4(s32 a1);
    void func_0205f280(s32 a1);
    void func_0205f27c();

    /* 00 */ CCsv2BinData mUnk_00;
};

class UnkStruct_020bd3cc {
public:
    ~UnkStruct_020bd3cc() {}
    Unk0205f30c *func_0205f30c(s32 a1);
    void func_0205f2d8(s32 a1);
    void func_0205f2d4();

    /* 00 */ CCsv2BinData mUnk_00;
};

class UnkStruct_020bd444 {
public:
    ~UnkStruct_020bd444() {}
    void func_0205f40c();
    void func_0205f41c(s32 a1);
    Unk0205f450 *func_0205f450(s32 a1);
    void func_0205f410();

    /* 00 */ CCsv2BinData mUnk_00;
};

class UnkStruct_020bd46c {
public:
    ~UnkStruct_020bd46c() {}
    void func_0205f47c(s32 a1);
    void func_0205f470();
    struct Unk0205f4b0 *func_0205f4b0(s32 a1);

    /* 00 */ CCsv2BinData mUnk_00;
};

// One partner's level table: an id and the values for each level.
struct Unkov026_020d7d48 {
    s32 func_ov026_020d7d48(s32 a1);
    s32 func_ov026_020d7d7c(s32 a1);

    /* 00 */ s32 mUnk_00;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
};

class UnkStruct_020bd4c0 {
public:
    ~UnkStruct_020bd4c0() {}
    struct Unkov026_020d7d48 *func_0205f578(s32 a1);
    void func_0205f544(s32 a1);
    s32 func_0205f584(s32 a1);
    void func_0205f540();

    /* 00 */ CCsv2BinData mUnk_00;
};

class UnkStruct_020bd494 {
public:
    ~UnkStruct_020bd494() {}
    struct Unk0205f518 *func_0205f518(u16 a1);
    void func_0205f4d0();
    void func_0205f4e0();

    /* 00 */ s32 mUnk_00;
    /* 04 */ CCsv2BinData mUnk_04;
};

class UnkStruct_020bd3f4 {
public:
    ~UnkStruct_020bd3f4() {}
    void func_0205f32c();
    void func_0205f330(s32 a1);
    struct ChapterStartRow *func_0205f364(s32 a1);

    /* 00 */ CCsv2BinData mUnk_00;
};

class UnkStruct_020bd41c {
public:
    ~UnkStruct_020bd41c();
    void func_0205f384();
    void func_0205f390(s32 a1);
    struct Unkov003_020e2fa4X *func_0205f3c4(s32 a1);

    /* 00 */ CCsv2BinData mUnk_00;
};

class UnkStruct_020bd4e8 {
public:
    ~UnkStruct_020bd4e8() {}
    void func_0205f5f0();
    void func_0205f5f4();
    void func_0205f600(s32 a1);
    struct Unk0205f634 *func_0205f634(s32 a1);
    s32 func_0205f640(s32 a1);
    s32 func_0205f658(s32 a1);
    s32 func_0205f660(s32 a1);
    s32 func_0205f678(s32 a1);
    s32 func_0205f680(s32 a1);
    s32 func_0205f688(s32 a1);
    s32 func_0205f690(s32 a1);
    s32 func_0205f698(s32 a1);

    /* 00 */ CCsv2BinData mUnk_00;
};

class PokemonSkillTable {
public:
    ~PokemonSkillTable() {}
    void NopPokemonSkillTable();
    void Unload();
    void Load();
    struct Unk02042074 *GetEntry(s32 a1);
    struct Unk02042074 *FindEntry(s32 a1, s32 a2);

    /* 00 */ CCsv2BinData mFile;
};

class CommuAreaChoiceTable {
public:
    ~CommuAreaChoiceTable() {}
    void NopCommuAreaChoiceTable();
    void Unload();
    void Load(s32 a1);
    s32 *GetRow(s32 a1);
    s32 GetRowCount();

    /* 00 */ CCsv2BinData mFile;
};

struct CommuRankWeights {
    /* 00 */ u16 mWeights[8];
};

struct CommuQuest {
    /* 00 */ u16 mSeqGroup;
    /* 02 */ u16 mSeqIndex;
    /* 04 */ u16 mFinalPokemonId;
    /* 06 */ u16 mTimeLimit;
    /* 08 */ u16 mTargetPokemonId;
    /* 0a */ u16 mTargetCount;
    /* 0c */ u8 mRating;
    /* 0d */ u8 pad_0d;
    /* 0e */ u16 mRankPoints[4];
    /* 16 */ u8 mTargetKind;
    /* 17 */ u8 mAreaVariantCount;
    /* 18 */ s16 mRankPokemonIds[8];
    /* 28 */ struct CommuRankWeights mRankWeights[4];
    /* 68 */ u8 mUnk_68;
    /* 69 */ u8 mUnk_69;
};

class CommuQuestTable {
public:
    ~CommuQuestTable() {}
    void NopCommuQuestTable();
    void Load(s32 a1);
    struct CommuQuest *GetQuest(s32 a1);
    s32 PickRankPokemonId(s32 a1, s32 a2);

    /* 00 */ CCsv2BinData mFile;
};

class CommuAreaObjectTable {
public:
    ~CommuAreaObjectTable() {}
    void Load(s32 a1);
    s32 PickPokemonId(s32 a1);
    struct CommuAreaObjectEntry *GetEntry(s32 a1);

    /* 00 */ CCsv2BinData mFile;
};

extern PokemonSkillTable gPokemonSkillTable;
extern CommuQuestTable gCommuQuestTable;
extern CommuAreaObjectTable gCommuAreaObjectTable;

struct Unkov003_020f26f4B;

class CapturePokemonTable {
public:
    ~CapturePokemonTable();

    void Init();
    void Load(s32 a1);
    void Unload();
    struct Unkov003_020f26f4B *GetEntry(s32 a1);

    /* 00 */ s32 mUnk_00;
    /* 04 */ CCsv2BinData mFile;
};

extern CapturePokemonTable gCapturePokemonTable;

class UnkStruct_020bd2c4 {
public:
    ~UnkStruct_020bd2c4();
    void NopPokemonSkillTables();
    void LoadTables();
    void *GetSkillData(s32 a1, s32 a2);
    struct PokemonSkillEffectData *GetEffectData(s32 a1);
    void LoadCaptureSkillTable();
    void ReleaseExtraSkillTable();
    void LoadTargetClearSkillTable();

    /* 00 */ CCsv2BinData mUnk_00;
    /* 1c */ CCsv2BinData mUnk_1c;
    /* 38 */ CCsv2BinData mUnk_38;
};

extern UnkStruct_020bd37c data_020bd37c;
extern UnkStruct_020bd3a4 data_020bd3a4;
extern UnkStruct_020bd3cc data_020bd3cc;
extern UnkStruct_020bd444 data_020bd444;
extern UnkStruct_020bd46c data_020bd46c;
extern UnkStruct_020bd4c0 data_020bd4c0;
extern UnkStruct_020bd494 data_020bd494;
