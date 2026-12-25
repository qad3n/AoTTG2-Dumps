// Type: Photon.Voice.Unity.UtilityScripts.TestTone
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity.UtilityScripts/TestTone.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/TestTone.cs
// --------------------------------

// Photon.Voice.Unity.UtilityScripts.TestTone.<>c$$.cctor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_TestTone___c___cctor (const MethodInfo* method);
// 0x583f320

void Photon_Voice_Unity_UtilityScripts_TestTone___c___cctor(MethodInfo *method)

{
  Il2CppObject *__this;
  
  if (Il2CppMethodInitialized_07544fc5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_UtilityScripts_TestTone_c);
    Il2CppMethodInitialized_07544fc5 = '\x01';
  }
  __this = (Il2CppObject *)
           il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_Unity_UtilityScripts_TestTone_c);
  System_Object___ctor(__this,(MethodInfo *)0x0);
  TypeInfo_Photon_Voice_Unity_UtilityScripts_TestTone_c->static_fields->__9 =
       (Photon_Voice_Unity_UtilityScripts_TestTone___c_o *)__this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Voice_Unity_UtilityScripts_TestTone_c->static_fields->__9);
  return;
}


// Photon.Voice.Unity.UtilityScripts.TestTone.<>c$$.ctor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_TestTone___c___ctor (Photon_Voice_Unity_UtilityScripts_TestTone___c_o* __this, const MethodInfo* method);
// 0x583f390

void Photon_Voice_Unity_UtilityScripts_TestTone___c___ctor
               (Photon_Voice_Unity_UtilityScripts_TestTone___c_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.UtilityScripts.TestTone.<>c$$<Start>b__0_0
// il2cpp: Photon_Voice_IAudioDesc_o* Photon_Voice_Unity_UtilityScripts_TestTone___c___Start_b__0_0 (Photon_Voice_Unity_UtilityScripts_TestTone___c_o* __this, const MethodInfo* method);
// 0x583f3a0

Photon_Voice_IAudioDesc_o *
Photon_Voice_Unity_UtilityScripts_TestTone___c___Start_b__0_0
          (Photon_Voice_Unity_UtilityScripts_TestTone___c_o *__this,MethodInfo *method)

{
  Photon_Voice_AudioUtil_ToneAudioPusher_float__o *__this_00;
  
  if (Il2CppMethodInitialized_07544fc6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_AudioUtil_ToneAudioPusher_float_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_ToneAudioPusher_float);
    Il2CppMethodInitialized_07544fc6 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_ToneAudioPusher_float);
  Photon_Voice_AudioUtil_ToneAudioPusher_float____ctor
            (__this_00,0x1b8,100,24000,1,
             (MethodInfo_42667C0 *)MethodInfo_Photon_Voice_AudioUtil_ToneAudioPusher_float_ctor);
  return (Photon_Voice_IAudioDesc_o *)__this_00;
}


// Photon.Voice.Unity.UtilityScripts.TestTone$$Start
// il2cpp: void Photon_Voice_Unity_UtilityScripts_TestTone__Start (Photon_Voice_Unity_UtilityScripts_TestTone_o* __this, const MethodInfo* method);
// 0x583f1c0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583f26d: jmp 0x583f288

void Photon_Voice_Unity_UtilityScripts_TestTone__Start
               (Photon_Voice_Unity_UtilityScripts_TestTone_o *__this,MethodInfo *method)

{
  Il2CppObject *object;
  UnityEngine_GameObject_o *__this_00;
  Photon_Voice_Unity_Recorder_o *__this_01;
  Photon_Voice_Unity_UtilityScripts_TestTone___c_StaticFields *pPVar1;
  System_Func_IAudioDesc__o *__this_02;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *method_01;
  
  if (Il2CppMethodInitialized_07544fc4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_IAudioDesc);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_GameObject_GetComponent_Recorder);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_UtilityScripts_TestTone_c_Start_b__0_0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_UtilityScripts_TestTone_c);
    Il2CppMethodInitialized_07544fc4 = '\x01';
  }
  __this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if ((__this_00 == (UnityEngine_GameObject_o *)0x0) ||
     (__this_01 = UnityEngine_GameObject__GetComponent_object_
                            (__this_00,
                             (MethodInfo_353B730 *)MethodInfo_UnityEngine_GameObject_GetComponent_Recorder),
     __this_01 == (Photon_Voice_Unity_Recorder_o *)0x0)) {
    ThrowNullReferenceException();
  }
  Photon_Voice_Unity_Recorder__set_SourceType(__this_01,2,method_00);
  if ((TypeInfo_Photon_Voice_Unity_UtilityScripts_TestTone_c->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_Unity_UtilityScripts_TestTone_c);
    pPVar1 = TypeInfo_Photon_Voice_Unity_UtilityScripts_TestTone_c->static_fields;
    __this_02 = pPVar1->__9__0_0;
    method_01 = extraout_RDX_00;
  }
  else {
    pPVar1 = TypeInfo_Photon_Voice_Unity_UtilityScripts_TestTone_c->static_fields;
    __this_02 = pPVar1->__9__0_0;
    method_01 = extraout_RDX;
  }
  if (__this_02 == (System_Func_IAudioDesc__o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_Photon_Voice_Unity_UtilityScripts_TestTone_c)->_2).
        cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_Unity_UtilityScripts_TestTone_c);
      pPVar1 = TypeInfo_Photon_Voice_Unity_UtilityScripts_TestTone_c->static_fields;
    }
    object = (Il2CppObject *)pPVar1->__9;
    __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_IAudioDesc);
    System_Func_object____ctor
              ((System_Func_object__o *)__this_02,object,
               (intptr_t)MethodInfo_Photon_Voice_Unity_UtilityScripts_TestTone_c_Start_b__0_0,
               (MethodInfo_4F0C6A0 *)0x0);
    pPVar1 = TypeInfo_Photon_Voice_Unity_UtilityScripts_TestTone_c->static_fields;
    pPVar1->__9__0_0 = __this_02;
    Il2CppCodeGenWriteBarrier(&pPVar1->__9__0_0);
    method_01 = extraout_RDX_01;
  }
  Photon_Voice_Unity_Recorder__set_InputFactory(__this_01,__this_02,method_01);
  return;
}


// Photon.Voice.Unity.UtilityScripts.TestTone$$.ctor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_TestTone___ctor (Photon_Voice_Unity_UtilityScripts_TestTone_o* __this, const MethodInfo* method);
// 0x583f310

void Photon_Voice_Unity_UtilityScripts_TestTone___ctor
               (Photon_Voice_Unity_UtilityScripts_TestTone_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


