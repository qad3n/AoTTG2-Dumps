// Type: Photon.Voice.LocalVoiceAudioShort
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/LocalVoiceAudioShort.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceAudio.cs
// --------------------------------

// Photon.Voice.LocalVoiceAudioShort$$.ctor
// il2cpp: void Photon_Voice_LocalVoiceAudioShort___ctor (Photon_Voice_LocalVoiceAudioShort_o* __this, Photon_Voice_VoiceClient_o* voiceClient, uint8_t id, Photon_Voice_VoiceInfo_o voiceInfo, Photon_Voice_IAudioDesc_o* audioSourceDesc, int32_t channelId, Photon_Voice_VoiceCreateOptions_o opt, const MethodInfo* method);
// 0x58116c0

void Photon_Voice_LocalVoiceAudioShort___ctor
               (Photon_Voice_LocalVoiceAudioShort_o *__this,Photon_Voice_VoiceClient_o *voiceClient,uint8_t id
               ,Photon_Voice_VoiceInfo_o voiceInfo,Photon_Voice_IAudioDesc_o *audioSourceDesc,
               int32_t channelId,Photon_Voice_VoiceCreateOptions_o opt,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  Photon_Voice_AudioUtil_LevelMeterShort_o *__this_00;
  Photon_Voice_AudioUtil_VoiceDetectorShort_o *__this_01;
  
  if (Il2CppMethodInitialized_07544e84 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_LevelMeterShort);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_LocalVoiceAudio_short_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_LocalVoiceAudio_short_initBuiltinProcessors);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_VoiceDetectorShort);
    Il2CppMethodInitialized_07544e84 = '\x01';
  }
  Photon_Voice_LocalVoiceAudio_short____ctor
            ((Photon_Voice_LocalVoiceAudio_short__o *)__this,voiceClient,id,voiceInfo,audioSourceDesc,
             channelId,opt,(MethodInfo_3B48210 *)MethodInfo_Photon_Voice_LocalVoiceAudio_short_ctor);
  iVar1 = (__this->fields).info.fields._SamplingRate_k__BackingField;
  iVar2 = (__this->fields).info.fields._Channels_k__BackingField;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_LevelMeterShort);
  if (Il2CppMethodInitialized_07544e2c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_AudioUtil_LevelMeter_short_ctor);
    Il2CppMethodInitialized_07544e2c = '\x01';
  }
  Photon_Voice_AudioUtil_LevelMeter_short____ctor
            ((Photon_Voice_AudioUtil_LevelMeter_short__o *)__this_00,iVar1,iVar2,
             (MethodInfo_514A410 *)MethodInfo_Photon_Voice_AudioUtil_LevelMeter_short_ctor);
  (__this_00->fields).norm = 3.051851e-05;
  (__this->fields).levelMeter = (Photon_Voice_AudioUtil_LevelMeter_T__o *)__this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).levelMeter);
  iVar1 = (__this->fields).info.fields._SamplingRate_k__BackingField;
  iVar2 = (__this->fields).info.fields._Channels_k__BackingField;
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_VoiceDetectorShort);
  if (Il2CppMethodInitialized_07544e2f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_short_ctor);
    Il2CppMethodInitialized_07544e2f = '\x01';
  }
  Photon_Voice_AudioUtil_VoiceDetector_short____ctor
            ((Photon_Voice_AudioUtil_VoiceDetector_short__o *)__this_01,iVar1,iVar2,
             (MethodInfo_46A1650 *)MethodInfo_Photon_Voice_AudioUtil_VoiceDetector_short_ctor);
  (__this_01->fields).norm = 3.051851e-05;
  (__this->fields).voiceDetector = (Photon_Voice_AudioUtil_VoiceDetector_T__o *)__this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).voiceDetector);
  Photon_Voice_LocalVoiceAudio_short___initBuiltinProcessors
            ((Photon_Voice_LocalVoiceAudio_short__o *)__this,
             (MethodInfo_3B48350 *)MethodInfo_Photon_Voice_LocalVoiceAudio_short_initBuiltinProcessors);
  return;
}


