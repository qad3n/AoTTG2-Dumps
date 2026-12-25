// Type: Photon.Voice.Unity.SpeakerAudioFilterRead
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity/SpeakerAudioFilterRead.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/SpeakerAudioFilterRead.cs
// --------------------------------

// Photon.Voice.Unity.SpeakerAudioFilterRead$$CreateAudioOut
// il2cpp: Photon_Voice_IAudioOut_float__o* Photon_Voice_Unity_SpeakerAudioFilterRead__CreateAudioOut (Photon_Voice_Unity_SpeakerAudioFilterRead_o* __this, const MethodInfo* method);
// 0x58335e0

Photon_Voice_IAudioOut_float__o *
Photon_Voice_Unity_SpeakerAudioFilterRead__CreateAudioOut
          (Photon_Voice_Unity_SpeakerAudioFilterRead_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *logger;
  System_String_o *logPrefix;
  Photon_Voice_AudioOutDelayControl_PlayDelayConfig_Fields playDelayConfig;
  int32_t iVar2;
  Photon_Voice_AudioSyncBuffer_float__o *__this_00;
  
  if (Il2CppMethodInitialized_07544f78 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_AudioSyncBuffer_float_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioSyncBuffer_float);
    Il2CppMethodInitialized_07544f78 = '\x01';
  }
  pPVar1 = (__this->fields).impl;
  if (pPVar1 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    ThrowNullReferenceException();
  }
  playDelayConfig = (__this->fields).playDelayConfig.fields;
  logger = (pPVar1->fields).logger;
  logPrefix = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_AudioSyncBuffer_float);
  Photon_Voice_AudioSyncBuffer_float____ctor
            (__this_00,(Photon_Voice_AudioOutDelayControl_PlayDelayConfig_o)playDelayConfig,
             (Photon_Voice_ILogger_o *)logger,logPrefix,true,
             (MethodInfo_434FA10 *)MethodInfo_Photon_Voice_AudioSyncBuffer_float_ctor);
  (__this->fields).outBuffer = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).outBuffer);
  iVar2 = UnityEngine_AudioSettings__get_outputSampleRate((MethodInfo *)0x0);
  (__this->fields).outputSampleRate = iVar2;
  return (Photon_Voice_IAudioOut_float__o *)(__this->fields).outBuffer;
}


// Photon.Voice.Unity.SpeakerAudioFilterRead$$OnAudioFilterRead
// il2cpp: void Photon_Voice_Unity_SpeakerAudioFilterRead__OnAudioFilterRead (Photon_Voice_Unity_SpeakerAudioFilterRead_o* __this, System_Single_array* data, int32_t channels, const MethodInfo* method);
// 0x58336c0

void Photon_Voice_Unity_SpeakerAudioFilterRead__OnAudioFilterRead
               (Photon_Voice_Unity_SpeakerAudioFilterRead_o *__this,System_Single_array *data,int32_t channels
               ,MethodInfo *method)

{
  Photon_Voice_AudioSyncBuffer_float__o *__this_00;
  
  if (Il2CppMethodInitialized_07544f79 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_AudioSyncBuffer_float_Read);
    Il2CppMethodInitialized_07544f79 = '\x01';
  }
  __this_00 = (__this->fields).outBuffer;
  if (__this_00 == (Photon_Voice_AudioSyncBuffer_float__o *)0x0) {
    return;
  }
  Photon_Voice_AudioSyncBuffer_float___Read
            (__this_00,data,channels,(__this->fields).outputSampleRate,
             (MethodInfo_434FC00 *)MethodInfo_Photon_Voice_AudioSyncBuffer_float_Read);
  return;
}


// Photon.Voice.Unity.SpeakerAudioFilterRead$$.ctor
// il2cpp: void Photon_Voice_Unity_SpeakerAudioFilterRead___ctor (Photon_Voice_Unity_SpeakerAudioFilterRead_o* __this, const MethodInfo* method);
// 0x5833720

void Photon_Voice_Unity_SpeakerAudioFilterRead___ctor
               (Photon_Voice_Unity_SpeakerAudioFilterRead_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_Speaker___ctor(__this,method);
  return;
}


