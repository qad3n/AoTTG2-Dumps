// Type: Photon.Voice.AudioDesc
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/AudioDesc.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceAudio.cs
// --------------------------------

// Photon.Voice.AudioDesc$$.ctor
// il2cpp: void Photon_Voice_AudioDesc___ctor (Photon_Voice_AudioDesc_o* __this, int32_t samplingRate, int32_t channels, System_String_o* error, const MethodInfo* method);
// 0x5811300

void Photon_Voice_AudioDesc___ctor
               (Photon_Voice_AudioDesc_o *__this,int32_t samplingRate,int32_t channels,System_String_o *error,
               MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._SamplingRate_k__BackingField = samplingRate;
  (__this->fields)._Channels_k__BackingField = channels;
  (__this->fields)._Error_k__BackingField = error;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Error_k__BackingField);
  return;
}


// Photon.Voice.AudioDesc$$get_SamplingRate
// il2cpp: int32_t Photon_Voice_AudioDesc__get_SamplingRate (Photon_Voice_AudioDesc_o* __this, const MethodInfo* method);
// 0x5811340

int32_t Photon_Voice_AudioDesc__get_SamplingRate(Photon_Voice_AudioDesc_o *__this,MethodInfo *method)

{
  return (__this->fields)._SamplingRate_k__BackingField;
}


// Photon.Voice.AudioDesc$$set_SamplingRate
// il2cpp: void Photon_Voice_AudioDesc__set_SamplingRate (Photon_Voice_AudioDesc_o* __this, int32_t value, const MethodInfo* method);
// 0x5811350

void Photon_Voice_AudioDesc__set_SamplingRate
               (Photon_Voice_AudioDesc_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._SamplingRate_k__BackingField = value;
  return;
}


// Photon.Voice.AudioDesc$$get_Channels
// il2cpp: int32_t Photon_Voice_AudioDesc__get_Channels (Photon_Voice_AudioDesc_o* __this, const MethodInfo* method);
// 0x5811360

int32_t Photon_Voice_AudioDesc__get_Channels(Photon_Voice_AudioDesc_o *__this,MethodInfo *method)

{
  return (__this->fields)._Channels_k__BackingField;
}


// Photon.Voice.AudioDesc$$set_Channels
// il2cpp: void Photon_Voice_AudioDesc__set_Channels (Photon_Voice_AudioDesc_o* __this, int32_t value, const MethodInfo* method);
// 0x5811370

void Photon_Voice_AudioDesc__set_Channels(Photon_Voice_AudioDesc_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._Channels_k__BackingField = value;
  return;
}


// Photon.Voice.AudioDesc$$get_Error
// il2cpp: System_String_o* Photon_Voice_AudioDesc__get_Error (Photon_Voice_AudioDesc_o* __this, const MethodInfo* method);
// 0x5811380

System_String_o * Photon_Voice_AudioDesc__get_Error(Photon_Voice_AudioDesc_o *__this,MethodInfo *method)

{
  return (__this->fields)._Error_k__BackingField;
}


// Photon.Voice.AudioDesc$$set_Error
// il2cpp: void Photon_Voice_AudioDesc__set_Error (Photon_Voice_AudioDesc_o* __this, System_String_o* value, const MethodInfo* method);
// 0x5811390

void Photon_Voice_AudioDesc__set_Error
               (Photon_Voice_AudioDesc_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._Error_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Error_k__BackingField);
  return;
}


// Photon.Voice.AudioDesc$$Dispose
// il2cpp: void Photon_Voice_AudioDesc__Dispose (Photon_Voice_AudioDesc_o* __this, const MethodInfo* method);
// 0x58113a0

void Photon_Voice_AudioDesc__Dispose(Photon_Voice_AudioDesc_o *__this,MethodInfo *method)

{
  return;
}


