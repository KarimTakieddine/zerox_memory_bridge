#pragma once

#include "zerox_types.h"

namespace ZeroXBridge
{
    struct Command;
    struct AudioSound;

    typedef void* EngineHandle;

    typedef usize (*GetFileSizeProc)(const char*);
    typedef bool (*ReadFileProc)(const char*, char*, usize);
    typedef void (*SubmitRenderCommandProc)(EngineHandle, const Command* command, usize count);
    typedef void (*AllocateAudioProc)(EngineHandle, const char*, const AudioSound*);
    typedef void (*PlayAudioProc)(EngineHandle, size_t);

    struct EngineFunctions
    {
        EngineHandle handle{ nullptr };

        GetFileSizeProc getFileSize                     { nullptr };
        ReadFileProc readFile                           { nullptr };
        SubmitRenderCommandProc submitRenderCommands    { nullptr };
        AllocateAudioProc allocateAudio                 { nullptr };
        PlayAudioProc playAudio                         { nullptr };
    };

    inline constexpr bool isValid(const EngineFunctions* engineFunctions)
    {
        return
            engineFunctions->handle                 &&
            engineFunctions->getFileSize            &&
            engineFunctions->readFile               &&
            engineFunctions->submitRenderCommands   &&
            engineFunctions->allocateAudio          &&
            engineFunctions->playAudio;
    }
}
