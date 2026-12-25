// Type: Photon.Voice.Unity.VoiceComponent
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity/VoiceComponent.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/VoiceComponent.cs
// --------------------------------

// Photon.Voice.Unity.VoiceComponent$$Awake
// il2cpp: void Photon_Voice_Unity_VoiceComponent__Awake (Photon_Voice_Unity_VoiceComponent_o* __this, const MethodInfo* method);
// 0x58280b0

void Photon_Voice_Unity_VoiceComponent__Awake(Photon_Voice_Unity_VoiceComponent_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *__this_00;
  MethodInfo *in_RDX;
  
  __this_00 = (__this->fields).impl;
  if (__this_00 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Voice_Unity_VoiceComponentImpl__Awake(__this_00,(UnityEngine_MonoBehaviour_o *)__this,in_RDX);
  return;
}


// Photon.Voice.Unity.VoiceComponent$$get_Logger
// il2cpp: Photon_Voice_ILogger_o* Photon_Voice_Unity_VoiceComponent__get_Logger (Photon_Voice_Unity_VoiceComponent_o* __this, const MethodInfo* method);
// 0x58280d0

Photon_Voice_ILogger_o *
Photon_Voice_Unity_VoiceComponent__get_Logger(Photon_Voice_Unity_VoiceComponent_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  
  pPVar1 = (__this->fields).impl;
  if (pPVar1 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (Photon_Voice_ILogger_o *)(pPVar1->fields).logger;
}


// Photon.Voice.Unity.VoiceComponent$$get_VoiceLogger
// il2cpp: Photon_Voice_Unity_VoiceLogger_o* Photon_Voice_Unity_VoiceComponent__get_VoiceLogger (Photon_Voice_Unity_VoiceComponent_o* __this, const MethodInfo* method);
// 0x5836950

Photon_Voice_Unity_VoiceLogger_o *
Photon_Voice_Unity_VoiceComponent__get_VoiceLogger
          (Photon_Voice_Unity_VoiceComponent_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  
  pPVar1 = (__this->fields).impl;
  if (pPVar1 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar1->fields).voiceLogger;
}


// Photon.Voice.Unity.VoiceComponent$$set_Name
// il2cpp: void Photon_Voice_Unity_VoiceComponent__set_Name (Photon_Voice_Unity_VoiceComponent_o* __this, System_String_o* value, const MethodInfo* method);
// 0x5836280

void Photon_Voice_Unity_VoiceComponent__set_Name
               (Photon_Voice_Unity_VoiceComponent_o *__this,System_String_o *value,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar2;
  
  UnityEngine_Object__set_name((UnityEngine_Object_o *)__this,value,(MethodInfo *)0x0);
  pPVar1 = (__this->fields).impl;
  if ((pPVar1 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) ||
     (pPVar2 = (pPVar1->fields).logger, pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0))
  {
    ThrowNullReferenceException();
  }
  (pPVar2->fields).objName = value;
  Il2CppCodeGenWriteBarrier(&(pPVar2->fields).objName);
  return;
}


// Photon.Voice.Unity.VoiceComponent$$.ctor
// il2cpp: void Photon_Voice_Unity_VoiceComponent___ctor (Photon_Voice_Unity_VoiceComponent_o* __this, const MethodInfo* method);
// 0x5828bc0

void Photon_Voice_Unity_VoiceComponent___ctor(Photon_Voice_Unity_VoiceComponent_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *__this_00;
  
  if (Il2CppMethodInitialized_07544f91 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_VoiceComponentImpl);
    Il2CppMethodInitialized_07544f91 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_Unity_VoiceComponentImpl);
  Photon_Voice_Unity_VoiceComponentImpl___ctor(__this_00,method);
  (__this->fields).impl = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).impl);
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


