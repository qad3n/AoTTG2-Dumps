// Type: Photon.Voice.Unity.Logger
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice.Unity/Logger.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/Logger.cs
// --------------------------------

// Photon.Voice.Unity.Logger$$LogError
// il2cpp: void Photon_Voice_Unity_Logger__LogError (Photon_Voice_Unity_Logger_o* __this, System_String_o* fmt, System_Object_array* args, const MethodInfo* method);
// 0x58224e0

void Photon_Voice_Unity_Logger__LogError
               (Photon_Voice_Unity_Logger_o *__this,System_String_o *fmt,System_Object_array *args,
               MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544f15 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    Il2CppMethodInitialized_07544f15 = '\x01';
  }
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__LogErrorFormat(fmt,args,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.Logger$$LogWarning
// il2cpp: void Photon_Voice_Unity_Logger__LogWarning (Photon_Voice_Unity_Logger_o* __this, System_String_o* fmt, System_Object_array* args, const MethodInfo* method);
// 0x5822540

void Photon_Voice_Unity_Logger__LogWarning
               (Photon_Voice_Unity_Logger_o *__this,System_String_o *fmt,System_Object_array *args,
               MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544f16 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    Il2CppMethodInitialized_07544f16 = '\x01';
  }
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__LogWarningFormat(fmt,args,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.Logger$$LogInfo
// il2cpp: void Photon_Voice_Unity_Logger__LogInfo (Photon_Voice_Unity_Logger_o* __this, System_String_o* fmt, System_Object_array* args, const MethodInfo* method);
// 0x58225a0

void Photon_Voice_Unity_Logger__LogInfo
               (Photon_Voice_Unity_Logger_o *__this,System_String_o *fmt,System_Object_array *args,
               MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544f17 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    Il2CppMethodInitialized_07544f17 = '\x01';
  }
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__LogFormat(fmt,args,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.Logger$$LogDebug
// il2cpp: void Photon_Voice_Unity_Logger__LogDebug (Photon_Voice_Unity_Logger_o* __this, System_String_o* fmt, System_Object_array* args, const MethodInfo* method);
// 0x5822600

void Photon_Voice_Unity_Logger__LogDebug
               (Photon_Voice_Unity_Logger_o *__this,System_String_o *fmt,System_Object_array *args,
               MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544f18 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    Il2CppMethodInitialized_07544f18 = '\x01';
  }
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__LogFormat(fmt,args,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.Logger$$.ctor
// il2cpp: void Photon_Voice_Unity_Logger___ctor (Photon_Voice_Unity_Logger_o* __this, const MethodInfo* method);
// 0x5822660

void Photon_Voice_Unity_Logger___ctor(Photon_Voice_Unity_Logger_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


