// Type: Photon.Voice.Unity.UtilityScripts.MicAmplifier
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity.UtilityScripts/MicAmplifier.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/MicAmplifier/MicAmplifier.cs
// --------------------------------

// Photon.Voice.Unity.UtilityScripts.MicAmplifier$$get_AmplificationFactor
// il2cpp: float Photon_Voice_Unity_UtilityScripts_MicAmplifier__get_AmplificationFactor (Photon_Voice_Unity_UtilityScripts_MicAmplifier_o* __this, const MethodInfo* method);
// 0x5839520

float Photon_Voice_Unity_UtilityScripts_MicAmplifier__get_AmplificationFactor
                (Photon_Voice_Unity_UtilityScripts_MicAmplifier_o *__this,MethodInfo *method)

{
  return (__this->fields).amplificationFactor;
}


// Photon.Voice.Unity.UtilityScripts.MicAmplifier$$set_AmplificationFactor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicAmplifier__set_AmplificationFactor (Photon_Voice_Unity_UtilityScripts_MicAmplifier_o* __this, float value, const MethodInfo* method);
// 0x5839530

void Photon_Voice_Unity_UtilityScripts_MicAmplifier__set_AmplificationFactor
               (Photon_Voice_Unity_UtilityScripts_MicAmplifier_o *__this,float value,MethodInfo *method)

{
  Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o *pPVar1;
  Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o *pPVar2;
  bool bVar3;
  
  bVar3 = System_Single__Equals_54d0920(&(__this->fields).amplificationFactor,value,(MethodInfo *)0x0);
  if (!bVar3) {
    (__this->fields).amplificationFactor = value;
    pPVar1 = (__this->fields).floatProcessor;
    if (pPVar1 != (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o *)0x0) {
      (pPVar1->fields)._AmplificationFactor_k__BackingField = value;
    }
    pPVar2 = (__this->fields).shortProcessor;
    if (pPVar2 != (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o *)0x0) {
      (pPVar2->fields)._AmplificationFactor_k__BackingField = value;
    }
  }
  return;
}


// Photon.Voice.Unity.UtilityScripts.MicAmplifier$$OnEnable
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicAmplifier__OnEnable (Photon_Voice_Unity_UtilityScripts_MicAmplifier_o* __this, const MethodInfo* method);
// 0x5839580

void Photon_Voice_Unity_UtilityScripts_MicAmplifier__OnEnable
               (Photon_Voice_Unity_UtilityScripts_MicAmplifier_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o *pPVar1;
  Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o *pPVar2;
  
  pPVar1 = (__this->fields).floatProcessor;
  if (pPVar1 != (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o *)0x0) {
    (pPVar1->fields)._Disabled_k__BackingField = false;
  }
  pPVar2 = (__this->fields).shortProcessor;
  if (pPVar2 != (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o *)0x0) {
    (pPVar2->fields)._Disabled_k__BackingField = false;
  }
  return;
}


// Photon.Voice.Unity.UtilityScripts.MicAmplifier$$OnDisable
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicAmplifier__OnDisable (Photon_Voice_Unity_UtilityScripts_MicAmplifier_o* __this, const MethodInfo* method);
// 0x58395a0

void Photon_Voice_Unity_UtilityScripts_MicAmplifier__OnDisable
               (Photon_Voice_Unity_UtilityScripts_MicAmplifier_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o *pPVar1;
  Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o *pPVar2;
  
  pPVar1 = (__this->fields).floatProcessor;
  if (pPVar1 != (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o *)0x0) {
    (pPVar1->fields)._Disabled_k__BackingField = true;
  }
  pPVar2 = (__this->fields).shortProcessor;
  if (pPVar2 != (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o *)0x0) {
    (pPVar2->fields)._Disabled_k__BackingField = true;
  }
  return;
}


// Photon.Voice.Unity.UtilityScripts.MicAmplifier$$PhotonVoiceCreated
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicAmplifier__PhotonVoiceCreated (Photon_Voice_Unity_UtilityScripts_MicAmplifier_o* __this, Photon_Voice_Unity_PhotonVoiceCreatedParams_o* p, const MethodInfo* method);
// 0x58395c0
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583974c: jmp 0x58399ff
// asm:   0x5839751: lea rax, [rip + 0x1abf7c0]  ; "null"
// asm:   0x5839758: mov rbx, qword ptr [rax]
// asm:   0x583975b: test r12, r12

void Photon_Voice_Unity_UtilityScripts_MicAmplifier__PhotonVoiceCreated
               (Photon_Voice_Unity_UtilityScripts_MicAmplifier_o *__this,
               Photon_Voice_Unity_PhotonVoiceCreatedParams_o *p,MethodInfo *method)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  Photon_Voice_LocalVoiceFramed_float__o *__this_00;
  Photon_Voice_LocalVoiceFramed_float__c *pPVar4;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar5;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Photon_Voice_LocalVoice_o *__this_01;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  System_String_o *tag;
  Il2CppObject *pIVar7;
  System_Type_o *pSVar8;
  Il2CppClass *pIVar9;
  Il2CppObject *pIVar10;
  VirtualInvokeData *pVVar11;
  Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o *pPVar12;
  Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o *pPVar13;
  Photon_Voice_IProcessor_T__array *pPVar14;
  ulong uVar15;
  long lVar16;
  
  if (Il2CppMethodInitialized_07544faf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IProcessor_float__array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IProcessor_short__array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioFloat);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioShort);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_LocalVoiceFramed_float_AddPostProcessor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_LocalVoiceFramed_short_AddPostProcessor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_UtilityScripts_MicAmplifierShort);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"null");
    il2cpp_codegen_initialize_runtime_metadata(&"LocalVoice object has unexpected value/type: {0}");
    Il2CppMethodInitialized_07544faf = '\x01';
  }
  if (p == (Photon_Voice_Unity_PhotonVoiceCreatedParams_o *)0x0) goto label_058399ff;
  __this_00 = (Photon_Voice_LocalVoiceFramed_float__o *)(p->fields)._Voice_k__BackingField;
  if (__this_00 != (Photon_Voice_LocalVoiceFramed_float__o *)0x0) {
    pPVar4 = __this_00->klass;
    bVar2 = (pPVar4->_2).typeHierarchyDepth;
    bVar3 = (TypeInfo_Photon_Voice_LocalVoiceAudioFloat->_2).typeHierarchyDepth;
    if ((bVar3 <= bVar2) &&
       ((pPVar4->_2).typeHierarchy[(ulong)bVar3 - 1] ==
        (Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioFloat)) {
      fVar1 = (__this->fields).amplificationFactor;
      pPVar12 = il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat);
      System_Object___ctor((Il2CppObject *)pPVar12,(MethodInfo *)0x0);
      (pPVar12->fields)._AmplificationFactor_k__BackingField = fVar1;
      (__this->fields).floatProcessor = pPVar12;
      Il2CppCodeGenWriteBarrier(&(__this->fields).floatProcessor);
      pPVar14 = (Photon_Voice_IProcessor_T__array *)
                SZArrayNew(TypeInfo_Photon_Voice_IProcessor_float__array,1);
      if (pPVar14 == (Photon_Voice_IProcessor_T__array *)0x0) goto label_058399ff;
      pPVar12 = (__this->fields).floatProcessor;
      if ((pPVar12 != (Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_o *)0x0) &&
         (pIVar7 = il2cpp_vm_Object_IsInst((Il2CppObject *)pPVar12,(((pPVar14->obj).klass)->_1).element_class)
         , pIVar7 == (Il2CppObject *)0x0)) goto label_05839a09;
      if ((int)pPVar14->max_length != 0) {
        pPVar14->m_Items[0] = (Photon_Voice_IProcessor_T__o *)pPVar12;
        Il2CppCodeGenWriteBarrier(pPVar14->m_Items);
        bVar2 = (TypeInfo_Photon_Voice_LocalVoiceAudioFloat->_2).typeHierarchyDepth;
        if ((bVar2 <= (__this_00->klass->_2).typeHierarchyDepth) &&
           ((__this_00->klass->_2).typeHierarchy[(ulong)bVar2 - 1] ==
            (Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioFloat)) {
          Photon_Voice_LocalVoiceFramed_float___AddPostProcessor
                    (__this_00,pPVar14,
                     (MethodInfo_3B4BAD0 *)MethodInfo_Photon_Voice_LocalVoiceFramed_float_AddPostProcessor);
          return;
        }
        goto label_058399ff;
      }
      goto label_05839a04;
    }
    bVar3 = (TypeInfo_Photon_Voice_LocalVoiceAudioShort->_2).typeHierarchyDepth;
    if ((bVar3 <= bVar2) &&
       ((pPVar4->_2).typeHierarchy[(ulong)bVar3 - 1] ==
        (Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioShort)) {
      fVar1 = (__this->fields).amplificationFactor;
      pPVar13 = il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_Photon_Voice_Unity_UtilityScripts_MicAmplifierShort);
      System_Object___ctor((Il2CppObject *)pPVar13,(MethodInfo *)0x0);
      (pPVar13->fields)._AmplificationFactor_k__BackingField = fVar1;
      (__this->fields).shortProcessor = pPVar13;
      Il2CppCodeGenWriteBarrier(&(__this->fields).shortProcessor);
      pPVar14 = (Photon_Voice_IProcessor_T__array *)
                SZArrayNew(TypeInfo_Photon_Voice_IProcessor_short__array,1);
      if (pPVar14 != (Photon_Voice_IProcessor_T__array *)0x0) {
        pPVar13 = (__this->fields).shortProcessor;
        if ((pPVar13 != (Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_o *)0x0) &&
           (pIVar7 = il2cpp_vm_Object_IsInst
                               ((Il2CppObject *)pPVar13,(((pPVar14->obj).klass)->_1).element_class),
           pIVar7 == (Il2CppObject *)0x0)) goto label_05839a09;
        if ((int)pPVar14->max_length == 0) goto label_05839a04;
        pPVar14->m_Items[0] = (Photon_Voice_IProcessor_T__o *)pPVar13;
        Il2CppCodeGenWriteBarrier(pPVar14->m_Items);
        bVar2 = (TypeInfo_Photon_Voice_LocalVoiceAudioShort->_2).typeHierarchyDepth;
        if ((bVar2 <= (__this_00->klass->_2).typeHierarchyDepth) &&
           ((__this_00->klass->_2).typeHierarchy[(ulong)bVar2 - 1] ==
            (Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioShort)) {
          Photon_Voice_LocalVoiceFramed_short___AddPostProcessor
                    ((Photon_Voice_LocalVoiceFramed_short__o *)__this_00,pPVar14,
                     (MethodInfo_3B493F0 *)MethodInfo_Photon_Voice_LocalVoiceFramed_short_AddPostProcessor);
          return;
        }
      }
      goto label_058399ff;
    }
  }
  pPVar5 = (__this->fields).impl;
  if (pPVar5 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    obj = (pPVar5->fields).logger;
    pIVar7 = SZArrayNew(TypeInfo_object_array,1);
    tag = "LocalVoice object has unexpected value/type: {0}";
    __this_01 = (p->fields)._Voice_k__BackingField;
    pIVar9 = (Il2CppClass *)"null";
    if (__this_01 != (Photon_Voice_LocalVoice_o *)0x0) {
      pSVar8 = System_Object__GetType((Il2CppObject *)__this_01,(MethodInfo *)0x0);
      if (pSVar8 == (System_Type_o *)0x0) goto label_058399ff;
      pIVar9 = (Il2CppClass *)
               (*(pSVar8->klass->vtable)._3_ToString.methodPtr)
                         (pSVar8,(pSVar8->klass->vtable)._3_ToString.method);
    }
    if (pIVar7 != (Il2CppObject *)0x0) {
      if ((pIVar9 != (Il2CppClass *)0x0) &&
         (pIVar10 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar9,(pIVar7->klass->_1).element_class),
         pIVar10 == (Il2CppObject *)0x0)) {
label_05839a09:
        pIVar7 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar7,(MethodInfo *)0x0);
      }
      if (*(int *)&pIVar7[1].monitor == 0) {
label_05839a04:
        ThrowIndexOutOfRangeException();
      }
      pIVar7[2].klass = pIVar9;
      Il2CppCodeGenWriteBarrier(&pIVar7[2].klass);
      if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
        pIVar9 = (Il2CppClass *)obj->klass;
        uVar15 = (ulong)(pIVar9->_2).interface_offsets_count;
        if (uVar15 != 0) {
          pIVar6 = (pIVar9->_1).interfaceOffsets;
          lVar16 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar6->interfaceType + lVar16) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar11 = pIVar9->vtable + *(int *)((long)&pIVar6->offset + lVar16);
              goto label_0583980d;
            }
            lVar16 = lVar16 + 0x10;
          } while (uVar15 * 0x10 != lVar16);
        }
        pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                            ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0583980d:
        (*pVVar11->methodPtr)((Il2CppObject *)obj,tag,pIVar7,pVVar11->method);
        return;
      }
    }
  }
label_058399ff:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.UtilityScripts.MicAmplifier$$.ctor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicAmplifier___ctor (Photon_Voice_Unity_UtilityScripts_MicAmplifier_o* __this, const MethodInfo* method);
// 0x5839a80

void Photon_Voice_Unity_UtilityScripts_MicAmplifier___ctor
               (Photon_Voice_Unity_UtilityScripts_MicAmplifier_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *__this_00;
  
  (__this->fields).amplificationFactor = 1.0;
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


