#pragma once

#include "System/types.h"
#include "print_memory_multibyte_write.h"
#include "mounted_archive_unmount.h"
#include "number.h"
#include "overlay.h"
#include "multibyte_conversion.h"
#include "unwind_action.h"

#ifdef __cplusplus
extern "C" {
#endif

void ConvertNewlinesNop(u8 *buffer, u32 *remaining);

#ifdef __cplusplus
}
#endif

struct ExceptionHandlers;

struct ExceptionHandlers {
    /* 0 */ s32 (*mTerminateHandler)(...);
    /* 4 */ s32 (*mUnexpectedHandler)(...);
};

#ifdef __cplusplus
extern "C" {
#endif

s32 CallTerminateHandler(void);

u32 SwiReadByte(void);
void SwiWriteByte(const void *bytePtr);

extern const u8 gUpperCaseMap[];

char *strstr(const char *haystack, const char *needle);

extern int gLibErrorCode;

#ifdef __cplusplus
}
#endif

extern s32 gLockOwnerThreadIds[9];
extern s32 gLockHoldCounts[9];
extern OSMutex gLockMutexes[9];

#ifdef __cplusplus
extern "C" {
#endif

void FileResetBuffer(FILE *stream);
int FileFlushBuffer(FILE *stream, u32 *writtenOut);
u32 fwrite(const void *source, u32 size, u32 count, FILE *file);

int SoftFloatNan(void);

#ifdef __cplusplus
}
#endif

#define IS_DIGIT(c) (((c) < 0 || (c) >= 128) ? 0 : (gCharTypeMap[c] & 8))

#ifdef __cplusplus
extern "C" {
#endif

const char *ParseFormatSpec(const char *fmt, char **ap, FmtSpec *out);

extern const u16 gCharTypeMap[];
#ifdef __cplusplus
}
#endif

// Bits of FILE.mWriteMode
#define FILE_MODE_READ 1
#define FILE_MODE_WRITE 2
// FILE.mBufferMode
#define FILE_BUFFER_MODE_NONE 0
#define FILE_BUFFER_MODE_LINE 1
#define FILE_BUFFER_MODE_FULL 2
// FILE.mWriteState
#define FILE_STATE_IDLE 0
#define FILE_STATE_WRITING 1
#define FILE_STATE_READING 2
#define FILE_STATE_READING_EXTRA_FIRST 3
#include "os.h"

typedef struct FormatPutTarget {
    /* 00 */ char *mBuffer;
    /* 04 */ size_t mSize;
    /* 08 */ size_t mWrittenCount;
} FormatPutTarget;

#ifdef __cplusplus
extern "C" {
#endif

int printf(const char *format, ...);
int vsnprintf(char *buffer, size_t size, const char *format, u8 *args);
int vsprintf(char *buf, const char *format, char *args);

u32 FwriteBody(const char *source, u32 size, u32 count, FILE *file);

extern MWiDestructorChain *gGlobalDestructorChain;

void __register_global_object(void *object, void (*destructor)(void *), MWiDestructorChain *entry);

s32 _u32_div_f(s32 dividend, s32 divisor);

s32 JumpToCatchHandler(void *state, void *unwindInfo, u32 handlerAddress);

typedef struct {
    /* 00 */ s32 mFirst;
    /* 04 */ s32 mCharCount;
    /* 08 */ s32 mUnk_08;
    /* 0c */ const u16 *mOrder;
} LocaleCollate;

extern char sTimeFormat[3];
extern char sAmPmNames[6];
extern CharConv sEncodingTable;
extern LocaleCollate sLocaleCollate;
extern char *sLocaleTime[8];
extern u16 sCharSortWeights[96];
extern char sDateFormat[9];
extern Locale sLocale;
extern char sTwelveHourFormat[12];
extern char sDateTimeFormat[15];
extern char sDayNames[85];
extern char sMonthNames[134];

char *FormatInt(int val, char *end, FmtSpec spec);

#ifdef __cplusplus
}
#endif

struct ExitState;

struct ExitState {
    /* 0 */ void (*mExitTailCallback)(void);
    /* 4 */ void (*mExitCallback)(void);
    /* 8 */ volatile s32 mExitFunctionCount;
    /* c */ s32 mAborted;
};

#ifdef __cplusplus
extern "C" {
#endif

extern struct ExitState gExitState;

__declspec(noreturn) void abort(void);
void exit(s32 status);
void ExitTail(s32 status);

s32 NopStartup(s32 argument);

#ifdef __cplusplus
}
#endif

extern void (*gStaticInitializers[])(void);

#ifdef __cplusplus
extern "C" {
#endif

void __call_static_initializers(void);
void RunListNodeCallbacks(void);

int fflush(FILE *stream);

extern struct ExceptionHandlers gExceptionHandlers;

void DefaultTerminateHandler(void);
void CallTerminateHandlerWrapper(void);

#ifdef __cplusplus
}
#endif

struct CatchBlock;

// One catch clause read from the action table.
struct CatchBlock {
    /* 0 */ s32 mTypeName;
    /* 4 */ u32 mCodeOffset;
    /* 8 */ s32 mRecordOffset;
};

#ifdef __cplusplus
extern "C" {
#endif

void StoreCaughtException(ThrowState *state, s32 recordOffset, s32 baseOffset);
void DispatchThrow(ThrowState *state);

BOOL MatchEncodedTypeStrings(const u8 *throwType, const u8 *catchType, u32 *offsetOut);
u32 RestoreFrameRegistersFromStack(ThrowState *throwState, UnwindInfo *info, u8 *action);

u8 *ReadSignedVariableLengthValue(u8 *data, s32 *result);
u8 *ReadUnsignedVariableLengthValue(u8 *data, u32 *result);
UnwindEntry *FindRecordCoveringAddress(UnwindEntry *table, s32 count, u32 address);

#ifdef __cplusplus
}
#endif
