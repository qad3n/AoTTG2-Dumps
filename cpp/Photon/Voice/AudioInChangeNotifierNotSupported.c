// Type: Photon.Voice.AudioInChangeNotifierNotSupported
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/AudioInChangeNotifierNotSupported.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/Device.cs
// --------------------------------

// Photon.Voice.AudioInChangeNotifierNotSupported$$get_IsSupported
// il2cpp: bool Photon_Voice_AudioInChangeNotifierNotSupported__get_IsSupported (Photon_Voice_AudioInChangeNotifierNotSupported_o* __this, const MethodInfo* method);
// 0x5804ee0

bool Photon_Voice_AudioInChangeNotifierNotSupported__get_IsSupported
               (Photon_Voice_AudioInChangeNotifierNotSupported_o *__this,MethodInfo *method)

{
  return false;
}


// Photon.Voice.AudioInChangeNotifierNotSupported$$.ctor
// il2cpp: void Photon_Voice_AudioInChangeNotifierNotSupported___ctor (Photon_Voice_AudioInChangeNotifierNotSupported_o* __this, System_Action_o* callback, Photon_Voice_ILogger_o* logger, const MethodInfo* method);
// 0x5804ef0

void Photon_Voice_AudioInChangeNotifierNotSupported___ctor
               (Photon_Voice_AudioInChangeNotifierNotSupported_o *__this,System_Action_o *callback,
               Photon_Voice_ILogger_o *logger,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.AudioInChangeNotifierNotSupported$$get_Error
// il2cpp: System_String_o* Photon_Voice_AudioInChangeNotifierNotSupported__get_Error (Photon_Voice_AudioInChangeNotifierNotSupported_o* __this, const MethodInfo* method);
// 0x5804f00

System_String_o *
Photon_Voice_AudioInChangeNotifierNotSupported__get_Error
          (Photon_Voice_AudioInChangeNotifierNotSupported_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544e45 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"Current platform is not supported by AudioInChangeNotifier.");
    Il2CppMethodInitialized_07544e45 = '\x01';
  }
  return "Current platform is not supported by AudioInChangeNotifier.";
}


// Photon.Voice.AudioInChangeNotifierNotSupported$$Dispose
// il2cpp: void Photon_Voice_AudioInChangeNotifierNotSupported__Dispose (Photon_Voice_AudioInChangeNotifierNotSupported_o* __this, const MethodInfo* method);
// 0x5804f30

void Photon_Voice_AudioInChangeNotifierNotSupported__Dispose
               (Photon_Voice_AudioInChangeNotifierNotSupported_o *__this,MethodInfo *method)

{
  return;
}


