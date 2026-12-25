// Type: Photon.Voice.Unity.AudioInEnumerator
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice.Unity/AudioInEnumerator.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Apple/MacOSDeviceEnumerator.cs
// --------------------------------

// Photon.Voice.Unity.AudioInEnumerator$$.ctor
// il2cpp: void Photon_Voice_Unity_AudioInEnumerator___ctor (Photon_Voice_Unity_AudioInEnumerator_o* __this, Photon_Voice_ILogger_o* logger, const MethodInfo* method);
// 0x5822280

void Photon_Voice_Unity_AudioInEnumerator___ctor
               (Photon_Voice_Unity_AudioInEnumerator_o *__this,Photon_Voice_ILogger_o *logger,
               MethodInfo *method)

{
  Photon_Voice_DeviceEnumeratorBase___ctor
            ((Photon_Voice_DeviceEnumeratorBase_o *)__this,logger,(MethodInfo *)0x0);
  (*(__this->klass->vtable)._14_Refresh.methodPtr)(__this,(__this->klass->vtable)._14_Refresh.method);
  return;
}


// Photon.Voice.Unity.AudioInEnumerator$$Refresh
// il2cpp: void Photon_Voice_Unity_AudioInEnumerator__Refresh (Photon_Voice_Unity_AudioInEnumerator_o* __this, const MethodInfo* method);
// 0x58222b0

void Photon_Voice_Unity_AudioInEnumerator__Refresh
               (Photon_Voice_Unity_AudioInEnumerator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_String_o **ppSVar2;
  Photon_Voice_DeviceInfo_o *pPVar3;
  uint uVar4;
  Photon_Voice_DeviceInfo_array *pPVar5;
  System_Action_o *pSVar6;
  Photon_Voice_DeviceInfo_o item;
  MethodInfo *pMVar7;
  System_String_array *pSVar8;
  System_Collections_Generic_List_DeviceInfo__o *pSVar9;
  ulong uVar10;
  ulong uVar11;
  Photon_Voice_DeviceInfo_Fields PStack_58;
  
  if (Il2CppMethodInitialized_07544f14 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_DeviceInfo_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_DeviceInfo_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_DeviceInfo);
    Il2CppMethodInitialized_07544f14 = '\x01';
  }
  pSVar8 = UnityEngine_Microphone__get_devices((MethodInfo *)0x0);
  pSVar9 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_DeviceInfo);
  System_Collections_Generic_List_DeviceInfo____ctor
            (pSVar9,(MethodInfo_51FE760 *)MethodInfo_System_Collections_Generic_List_DeviceInfo_ctor);
  (__this->fields).devices = pSVar9;
  Il2CppCodeGenWriteBarrier(&(__this->fields).devices);
  if (pSVar8 == (System_String_array *)0x0) {
label_0582249c:
    ThrowNullReferenceException();
  }
  if (0 < (int)pSVar8->max_length) {
    uVar10 = pSVar8->max_length & 0xffffffff;
    uVar11 = 0;
    do {
      if (uVar10 <= uVar11) {
        ThrowIndexOutOfRangeException();
      }
      pSVar9 = (__this->fields).devices;
      PStack_58._Name_k__BackingField = (System_String_o *)0x0;
      PStack_58.features = (Photon_Voice_DeviceFeatures_o *)0x0;
      PStack_58._IsDefault_k__BackingField = false;
      PStack_58._1_3_ = 0;
      PStack_58._IDInt_k__BackingField = 0;
      PStack_58._IDString_k__BackingField = (System_String_o *)0x0;
      PStack_58.useStringID = false;
      PStack_58._33_7_ = 0;
      Photon_Voice_DeviceInfo___ctor_5704140
                ((Photon_Voice_DeviceInfo_o *)&PStack_58,pSVar8->m_Items[uVar11],
                 (Photon_Voice_DeviceFeatures_o *)0x0,(MethodInfo *)0x0);
      pMVar7 = MethodInfo_System_Collections_Generic_List_DeviceInfo_Add;
      if (pSVar9 == (System_Collections_Generic_List_DeviceInfo__o *)0x0) goto label_0582249c;
      piVar1 = &(pSVar9->fields)._version;
      *piVar1 = *piVar1 + 1;
      pPVar5 = (pSVar9->fields)._items;
      if (pPVar5 == (Photon_Voice_DeviceInfo_array *)0x0) goto label_0582249c;
      uVar4 = (pSVar9->fields)._size;
      if (uVar4 < (uint)pPVar5->max_length) {
        (pSVar9->fields)._size = uVar4 + 1;
        pPVar5->m_Items[(int)uVar4].fields.useStringID = PStack_58.useStringID;
        *(undefined7 *)&pPVar5->m_Items[(int)uVar4].fields.field_0x21 = PStack_58._33_7_;
        ppSVar2 = &pPVar5->m_Items[(int)uVar4].fields._Name_k__BackingField;
        *ppSVar2 = PStack_58._Name_k__BackingField;
        ppSVar2[1] = (System_String_o *)PStack_58.features;
        pPVar3 = pPVar5->m_Items + (int)uVar4;
        (pPVar3->fields)._IsDefault_k__BackingField = PStack_58._IsDefault_k__BackingField;
        *(undefined3 *)&(pPVar3->fields).field_0x1 = PStack_58._1_3_;
        (pPVar3->fields)._IDInt_k__BackingField = PStack_58._IDInt_k__BackingField;
        (pPVar3->fields)._IDString_k__BackingField = PStack_58._IDString_k__BackingField;
        Il2CppCodeGenWriteBarrier(&pPVar5->m_Items[(int)uVar4].fields._IDString_k__BackingField);
      }
      else {
        item.fields._IDString_k__BackingField = PStack_58._IDString_k__BackingField;
        item.fields._IsDefault_k__BackingField = PStack_58._IsDefault_k__BackingField;
        item.fields._1_3_ = PStack_58._1_3_;
        item.fields._IDInt_k__BackingField = PStack_58._IDInt_k__BackingField;
        item.fields._Name_k__BackingField = PStack_58._Name_k__BackingField;
        item.fields.features = PStack_58.features;
        item.fields.useStringID = PStack_58.useStringID;
        item.fields._33_7_ = PStack_58._33_7_;
        System_Collections_Generic_List_DeviceInfo___AddWithResize
                  (pSVar9,item,(MethodInfo_51FF150 *)pMVar7->klass->rgctx_data[0xe].method);
      }
      uVar11 = uVar11 + 1;
      uVar4 = (uint)pSVar8->max_length;
      uVar10 = (ulong)uVar4;
    } while ((long)uVar11 < (long)(int)uVar4);
  }
  pSVar6 = (__this->fields).onReady;
  if (pSVar6 != (System_Action_o *)0x0) {
    (*(code *)(pSVar6->fields).invoke_impl)((pSVar6->fields).method_code,(pSVar6->fields).method);
  }
  return;
}


// Photon.Voice.Unity.AudioInEnumerator$$get_Error
// il2cpp: System_String_o* Photon_Voice_Unity_AudioInEnumerator__get_Error (Photon_Voice_Unity_AudioInEnumerator_o* __this, const MethodInfo* method);
// 0x58224c0

System_String_o *
Photon_Voice_Unity_AudioInEnumerator__get_Error
          (Photon_Voice_Unity_AudioInEnumerator_o *__this,MethodInfo *method)

{
  return (System_String_o *)0x0;
}


// Photon.Voice.Unity.AudioInEnumerator$$Dispose
// il2cpp: void Photon_Voice_Unity_AudioInEnumerator__Dispose (Photon_Voice_Unity_AudioInEnumerator_o* __this, const MethodInfo* method);
// 0x58224d0

void Photon_Voice_Unity_AudioInEnumerator__Dispose
               (Photon_Voice_Unity_AudioInEnumerator_o *__this,MethodInfo *method)

{
  return;
}


