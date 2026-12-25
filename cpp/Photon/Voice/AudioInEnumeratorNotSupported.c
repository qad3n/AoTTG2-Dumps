// Type: Photon.Voice.AudioInEnumeratorNotSupported
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/AudioInEnumeratorNotSupported.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Device.cs
// --------------------------------

// Photon.Voice.AudioInEnumeratorNotSupported$$.ctor
// il2cpp: void Photon_Voice_AudioInEnumeratorNotSupported___ctor (Photon_Voice_AudioInEnumeratorNotSupported_o* __this, Photon_Voice_ILogger_o* logger, const MethodInfo* method);
// 0x5804e20

void Photon_Voice_AudioInEnumeratorNotSupported___ctor
               (Photon_Voice_AudioInEnumeratorNotSupported_o *__this,Photon_Voice_ILogger_o *logger,
               MethodInfo *method)

{
  System_String_o *pSVar1;
  MethodInfo *extraout_RDX;
  
  if (Il2CppMethodInitialized_07544e43 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"Current platform is not supported by audio input DeviceEnumerator.");
    Il2CppMethodInitialized_07544e43 = '\x01';
    method = extraout_RDX;
  }
  pSVar1 = "Current platform is not supported by audio input DeviceEnumerator.";
  Photon_Voice_DeviceEnumeratorBase___ctor((Photon_Voice_DeviceEnumeratorBase_o *)__this,logger,method);
  (__this->fields).message = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).message);
  return;
}


