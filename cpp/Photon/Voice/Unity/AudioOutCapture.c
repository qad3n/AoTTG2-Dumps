// Type: Photon.Voice.Unity.AudioOutCapture
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice.Unity/AudioOutCapture.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/AudioOutCapture.cs
// --------------------------------

// Photon.Voice.Unity.AudioOutCapture$$add_OnAudioFrame
// il2cpp: void Photon_Voice_Unity_AudioOutCapture__add_OnAudioFrame (Photon_Voice_Unity_AudioOutCapture_o* __this, System_Action_float____int__o* value, const MethodInfo* method);
// 0x58220c0

void Photon_Voice_Unity_AudioOutCapture__add_OnAudioFrame
               (Photon_Voice_Unity_AudioOutCapture_o *__this,System_Action_float____int__o *value,
               MethodInfo *method)

{
  System_Action_float____int__c *pSVar1;
  System_Action_float____int__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_float____int__o *a;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544f12 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_float_array_int);
    Il2CppMethodInitialized_07544f12 = '\x01';
  }
  a = (__this->fields).OnAudioFrame;
  do {
    obj = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_float_array_int;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_float_array_int);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).OnAudioFrame,value_00,a);
    bVar3 = pSVar2 != a;
    a = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Voice.Unity.AudioOutCapture$$remove_OnAudioFrame
// il2cpp: void Photon_Voice_Unity_AudioOutCapture__remove_OnAudioFrame (Photon_Voice_Unity_AudioOutCapture_o* __this, System_Action_float____int__o* value, const MethodInfo* method);
// 0x5822160

void Photon_Voice_Unity_AudioOutCapture__remove_OnAudioFrame
               (Photon_Voice_Unity_AudioOutCapture_o *__this,System_Action_float____int__o *value,
               MethodInfo *method)

{
  System_Action_float____int__c *pSVar1;
  System_Action_float____int__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_float____int__o *source;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544f13 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_float_array_int);
    Il2CppMethodInitialized_07544f13 = '\x01';
  }
  source = (__this->fields).OnAudioFrame;
  do {
    obj = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_float_array_int;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_float_array_int);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).OnAudioFrame,value_00,source);
    bVar3 = pSVar2 != source;
    source = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Voice.Unity.AudioOutCapture$$OnAudioFilterRead
// il2cpp: void Photon_Voice_Unity_AudioOutCapture__OnAudioFilterRead (Photon_Voice_Unity_AudioOutCapture_o* __this, System_Single_array* frame, int32_t channels, const MethodInfo* method);
// 0x5822200

void Photon_Voice_Unity_AudioOutCapture__OnAudioFilterRead
               (Photon_Voice_Unity_AudioOutCapture_o *__this,System_Single_array *frame,int32_t channels,
               MethodInfo *method)

{
  System_Action_float____int__o *pSVar1;
  code *vtableDispatch;
  
  pSVar1 = (__this->fields).OnAudioFrame;
  if (pSVar1 == (System_Action_float____int__o *)0x0) {
    return;
  }
  vtableDispatch = (code *)(pSVar1->fields).invoke_impl;
  (*vtableDispatch)
            ((pSVar1->fields).method_code,frame,channels,(pSVar1->fields).method,vtableDispatch);
  return;
}


// Photon.Voice.Unity.AudioOutCapture$$.ctor
// il2cpp: void Photon_Voice_Unity_AudioOutCapture___ctor (Photon_Voice_Unity_AudioOutCapture_o* __this, const MethodInfo* method);
// 0x5822220

void Photon_Voice_Unity_AudioOutCapture___ctor
               (Photon_Voice_Unity_AudioOutCapture_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


