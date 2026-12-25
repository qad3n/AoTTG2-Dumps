// Type: Photon.Voice.LocalVoiceAudioFloat
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/LocalVoiceAudioFloat.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceAudio.cs
// --------------------------------

// Photon.Voice.LocalVoiceAudioFloat$$.ctor
// il2cpp: void Photon_Voice_LocalVoiceAudioFloat___ctor (Photon_Voice_LocalVoiceAudioFloat_o* __this, Photon_Voice_VoiceClient_o* voiceClient, uint8_t id, Photon_Voice_VoiceInfo_o voiceInfo, Photon_Voice_IAudioDesc_o* audioSourceDesc, int32_t channelId, Photon_Voice_VoiceCreateOptions_o opt, const MethodInfo* method);
// 0x5811500

void Photon_Voice_LocalVoiceAudioFloat___ctor
               (Photon_Voice_LocalVoiceAudioFloat_o *__this,Photon_Voice_VoiceClient_o *voiceClient,uint8_t id
               ,Photon_Voice_VoiceInfo_o voiceInfo,Photon_Voice_IAudioDesc_o *audioSourceDesc,
               int32_t channelId,Photon_Voice_VoiceCreateOptions_o opt,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  Photon_Voice_AudioUtil_LevelMeterFloat_o *__this_00;
  Photon_Voice_AudioUtil_VoiceDetectorFloat_o *__this_01;
  
  if (Il2CppMethodInitialized_07544e83 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_LevelMeterFloat);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_LocalVoiceAudio_float_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_LocalVoiceAudio_float_initBuiltinProcessors);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_VoiceDetectorFloat);
    Il2CppMethodInitialized_07544e83 = '\x01';
  }
  Photon_Voice_LocalVoiceAudio_float____ctor
            ((Photon_Voice_LocalVoiceAudio_float__o *)__this,voiceClient,id,voiceInfo,audioSourceDesc,
             channelId,opt,(MethodInfo_3B488F0 *)MethodInfo_Photon_Voice_LocalVoiceAudio_float_ctor);
  iVar1 = (__this->fields).info.fields._SamplingRate_k__BackingField;
  iVar2 = (__this->fields).info.fields._Channels_k__BackingField;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_LevelMeterFloat);
  if (Il2CppMethodInitialized_07544e2b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_AudioUtil_LevelMeter_float_ctor);
    Il2CppMethodInitialized_07544e2b = '\x01';
  }
  Photon_Voice_AudioUtil_LevelMeter_float____ctor
            ((Photon_Voice_AudioUtil_LevelMeter_float__o *)__this_00,iVar1,iVar2,
             (MethodInfo_514A500 *)MethodInfo_Photon_Voice_AudioUtil_LevelMeter_float_ctor);
  (__this_00->fields).norm = 1.0;
  (__this->fields).levelMeter = (Photon_Voice_AudioUtil_LevelMeter_T__o *)__this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).levelMeter);
  iVar1 = (__this->fields).info.fields._SamplingRate_k__BackingField;
  iVar2 = (__this->fields).info.fields._Channels_k__BackingField;
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_VoiceDetectorFloat);
  if (Il2CppMethodInitialized_07544e2d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_float_ctor);
    Il2CppMethodInitialized_07544e2d = '\x01';
  }
  Photon_Voice_AudioUtil_VoiceDetector_float____ctor
            ((Photon_Voice_AudioUtil_VoiceDetector_float__o *)__this_01,iVar1,iVar2,
             (MethodInfo_46A1910 *)MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_float_ctor);
  (__this_01->fields).norm = 1.0;
  (__this->fields).voiceDetector = (Photon_Voice_AudioUtil_VoiceDetector_T__o *)__this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).voiceDetector);
  Photon_Voice_LocalVoiceAudio_float___initBuiltinProcessors
            ((Photon_Voice_LocalVoiceAudio_float__o *)__this,
             (MethodInfo_3B48A30 *)MethodInfo_Photon_Voice_LocalVoiceAudio_float_initBuiltinProcessors);
  return;
}


