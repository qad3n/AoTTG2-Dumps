// Type: Photon.Voice.Unity.AndroidAudioInParameters
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice.Unity/AndroidAudioInParameters.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/Android/UnityAndroidAudioInAEC.cs
// --------------------------------

// Photon.Voice.Unity.AndroidAudioInParameters$$.cctor
// il2cpp: void Photon_Voice_Unity_AndroidAudioInParameters___cctor (const MethodInfo* method);
// 0x58205c0

void Photon_Voice_Unity_AndroidAudioInParameters___cctor(MethodInfo *method)

{
  Photon_Voice_Unity_AndroidAudioInParameters_StaticFields *pPVar1;
  
  if (Il2CppMethodInitialized_07544f0c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_AndroidAudioInParameters);
    Il2CppMethodInitialized_07544f0c = '\x01';
  }
  pPVar1 = TypeInfo_Photon_Voice_Unity_AndroidAudioInParameters->static_fields;
  (pPVar1->Default).fields.EnableAEC = true;
  (pPVar1->Default).fields.EnableAGC = true;
  (pPVar1->Default).fields.EnableNS = true;
  return;
}


