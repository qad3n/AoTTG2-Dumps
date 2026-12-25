// Type: Photon.Voice.Unity.MicWrapperPusherOnAudioFilterRead
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice.Unity/MicWrapperPusherOnAudioFilterRead.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/MicWrapperPusher.cs
// --------------------------------

// Photon.Voice.Unity.MicWrapperPusherOnAudioFilterRead$$add_OnAudioFrame
// il2cpp: void Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead__add_OnAudioFrame (Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead_o* __this, System_Action_float____int__o* value, const MethodInfo* method);
// 0x58242a0

void Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead__add_OnAudioFrame
               (Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead_o *__this,
               System_Action_float____int__o *value,MethodInfo *method)

{
  System_Action_float____int__c *pSVar1;
  System_Action_float____int__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_float____int__o *a;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544f1e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_float_array_int);
    Il2CppMethodInitialized_07544f1e = '\x01';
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


// Photon.Voice.Unity.MicWrapperPusherOnAudioFilterRead$$remove_OnAudioFrame
// il2cpp: void Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead__remove_OnAudioFrame (Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead_o* __this, System_Action_float____int__o* value, const MethodInfo* method);
// 0x58245c0

void Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead__remove_OnAudioFrame
               (Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead_o *__this,
               System_Action_float____int__o *value,MethodInfo *method)

{
  System_Action_float____int__c *pSVar1;
  System_Action_float____int__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_float____int__o *source;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544f1f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_float_array_int);
    Il2CppMethodInitialized_07544f1f = '\x01';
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


// Photon.Voice.Unity.MicWrapperPusherOnAudioFilterRead$$OnAudioFilterRead
// il2cpp: void Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead__OnAudioFilterRead (Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead_o* __this, System_Single_array* frame, int32_t channels, const MethodInfo* method);
// 0x5824660

void Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead__OnAudioFilterRead
               (Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead_o *__this,System_Single_array *frame,
               int32_t channels,MethodInfo *method)

{
  System_Single_array **targetAddress;
  System_Action_float____int__o *pSVar1;
  System_Single_array *pSVar2;
  uint32_t length;
  
  if (Il2CppMethodInitialized_07544f20 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_07544f20 = '\x01';
  }
  if ((__this->fields).OnAudioFrame == (System_Action_float____int__o *)0x0) {
    if (frame != (System_Single_array *)0x0) {
label_058246fd:
      System_Array__Clear((System_Array_o *)frame,0,(int32_t)frame->max_length,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    pSVar2 = (__this->fields).frame2;
    if ((pSVar2 != (System_Single_array *)0x0) && (frame != (System_Single_array *)0x0)) {
      targetAddress = &(__this->fields).frame2;
      length = (uint32_t)frame->max_length;
      if ((uint32_t)pSVar2->max_length != length) {
        pSVar2 = (System_Single_array *)SZArrayNew(TypeInfo_float_array,length);
        *targetAddress = pSVar2;
        Il2CppCodeGenWriteBarrier(targetAddress);
        pSVar2 = *targetAddress;
        length = (uint32_t)frame->max_length;
      }
      System_Array__Copy_54e45a0((System_Array_o *)frame,(System_Array_o *)pSVar2,length,(MethodInfo *)0x0);
      pSVar1 = (__this->fields).OnAudioFrame;
      if (pSVar1 != (System_Action_float____int__o *)0x0) {
        (*(code *)(pSVar1->fields).invoke_impl)((pSVar1->fields).method_code,*targetAddress,channels);
        goto label_058246fd;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.MicWrapperPusherOnAudioFilterRead$$.ctor
// il2cpp: void Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead___ctor (Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead_o* __this, const MethodInfo* method);
// 0x5824720

void Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead___ctor
               (Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead_o *__this,MethodInfo *method)

{
  System_Single_array *pSVar1;
  
  if (Il2CppMethodInitialized_07544f21 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_07544f21 = '\x01';
  }
  pSVar1 = (System_Single_array *)SZArrayNew(TypeInfo_float_array,0);
  (__this->fields).frame2 = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).frame2);
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


