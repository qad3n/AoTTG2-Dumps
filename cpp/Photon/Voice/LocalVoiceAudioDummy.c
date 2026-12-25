// Type: Photon.Voice.LocalVoiceAudioDummy
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/LocalVoiceAudioDummy.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceAudio.cs
// --------------------------------

// Photon.Voice.LocalVoiceAudioDummy$$get_VoiceDetector
// il2cpp: Photon_Voice_AudioUtil_IVoiceDetector_o* Photon_Voice_LocalVoiceAudioDummy__get_VoiceDetector (Photon_Voice_LocalVoiceAudioDummy_o* __this, const MethodInfo* method);
// 0x58113b0

Photon_Voice_AudioUtil_IVoiceDetector_o *
Photon_Voice_LocalVoiceAudioDummy__get_VoiceDetector
          (Photon_Voice_LocalVoiceAudioDummy_o *__this,MethodInfo *method)

{
  return (Photon_Voice_AudioUtil_IVoiceDetector_o *)(__this->fields).voiceDetector;
}


// Photon.Voice.LocalVoiceAudioDummy$$get_LevelMeter
// il2cpp: Photon_Voice_AudioUtil_ILevelMeter_o* Photon_Voice_LocalVoiceAudioDummy__get_LevelMeter (Photon_Voice_LocalVoiceAudioDummy_o* __this, const MethodInfo* method);
// 0x58113c0

Photon_Voice_AudioUtil_ILevelMeter_o *
Photon_Voice_LocalVoiceAudioDummy__get_LevelMeter
          (Photon_Voice_LocalVoiceAudioDummy_o *__this,MethodInfo *method)

{
  return (Photon_Voice_AudioUtil_ILevelMeter_o *)(__this->fields).levelMeter;
}


// Photon.Voice.LocalVoiceAudioDummy$$get_VoiceDetectorCalibrating
// il2cpp: bool Photon_Voice_LocalVoiceAudioDummy__get_VoiceDetectorCalibrating (Photon_Voice_LocalVoiceAudioDummy_o* __this, const MethodInfo* method);
// 0x58113d0

bool Photon_Voice_LocalVoiceAudioDummy__get_VoiceDetectorCalibrating
               (Photon_Voice_LocalVoiceAudioDummy_o *__this,MethodInfo *method)

{
  return false;
}


// Photon.Voice.LocalVoiceAudioDummy$$VoiceDetectorCalibrate
// il2cpp: void Photon_Voice_LocalVoiceAudioDummy__VoiceDetectorCalibrate (Photon_Voice_LocalVoiceAudioDummy_o* __this, int32_t durationMs, System_Action_float__o* onCalibrated, const MethodInfo* method);
// 0x58113e0

void Photon_Voice_LocalVoiceAudioDummy__VoiceDetectorCalibrate
               (Photon_Voice_LocalVoiceAudioDummy_o *__this,int32_t durationMs,
               System_Action_float__o *onCalibrated,MethodInfo *method)

{
  return;
}


// Photon.Voice.LocalVoiceAudioDummy$$.ctor
// il2cpp: void Photon_Voice_LocalVoiceAudioDummy___ctor (Photon_Voice_LocalVoiceAudioDummy_o* __this, const MethodInfo* method);
// 0x58113f0

void Photon_Voice_LocalVoiceAudioDummy___ctor(Photon_Voice_LocalVoiceAudioDummy_o *__this,MethodInfo *method)

{
  Photon_Voice_AudioUtil_VoiceDetectorDummy_o *__this_00;
  Il2CppObject *__this_01;
  
  if (Il2CppMethodInitialized_07544e81 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_LevelMeterDummy);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_VoiceDetectorDummy);
    Il2CppMethodInitialized_07544e81 = '\x01';
  }
  Photon_Voice_LocalVoice___ctor((Photon_Voice_LocalVoice_o *)__this,method);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_VoiceDetectorDummy);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this->fields).voiceDetector = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).voiceDetector);
  __this_01 = (Il2CppObject *)
              il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_LevelMeterDummy);
  System_Object___ctor(__this_01,(MethodInfo *)0x0);
  (__this->fields).levelMeter = (Photon_Voice_AudioUtil_LevelMeterDummy_o *)__this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).levelMeter);
  return;
}


// Photon.Voice.LocalVoiceAudioDummy$$.cctor
// il2cpp: void Photon_Voice_LocalVoiceAudioDummy___cctor (const MethodInfo* method);
// 0x58114a0

void Photon_Voice_LocalVoiceAudioDummy___cctor(MethodInfo *method)

{
  Photon_Voice_LocalVoiceAudioDummy_o *__this;
  MethodInfo *in_RSI;
  
  if (Il2CppMethodInitialized_07544e82 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioDummy);
    Il2CppMethodInitialized_07544e82 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioDummy);
  Photon_Voice_LocalVoiceAudioDummy___ctor(__this,in_RSI);
  TypeInfo_Photon_Voice_LocalVoiceAudioDummy->static_fields->Dummy = __this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Voice_LocalVoiceAudioDummy->static_fields->Dummy);
  return;
}


