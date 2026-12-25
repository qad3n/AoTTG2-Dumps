// Type: Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity.UtilityScripts/SaveIncomingStreamToFile.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/SaveIncomingStreamToFile.cs
// --------------------------------

// Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile.<>c__DisplayClass5_0$$.ctor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0___ctor (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0_o* __this, const MethodInfo* method);
// 0x583ddb0

void Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0___ctor
               (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0_o *__this,
               MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile.<>c__DisplayClass5_0$$<OnRemoteVoiceAdded>b__0
// il2cpp: void Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0___OnRemoteVoiceAdded_b__0 (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0_o* __this, Photon_Voice_FrameOut_float__o* f, const MethodInfo* method);
// 0x583e150
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583e19f: nop 

void Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0___OnRemoteVoiceAdded_b__0
               (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0_o *__this,
               Photon_Voice_FrameOut_float__o *f,MethodInfo *method)

{
  System_Single_array *pSVar1;
  Photon_Voice_Unity_UtilityScripts_WaveWriter_o *__this_00;
  ulong uVar2;
  ulong uVar3;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)f;
  if (Il2CppMethodInitialized_07544fbf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_FrameOut_float_get_Buf);
    Il2CppMethodInitialized_07544fbf = '\x01';
  }
  if (((f == (Photon_Voice_FrameOut_float__o *)0x0) ||
      (pSVar1 = (f->fields)._Buf_k__BackingField, pSVar1 == (System_Single_array *)0x0)) ||
     (__this_00 = (__this->fields).waveWriter,
     __this_00 == (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *)0x0)) {
    ThrowNullReferenceException();
  }
  uVar2 = pSVar1->max_length;
  if (0 < (int)uVar2) {
    uVar3 = 0;
    do {
      if ((uint)pSVar1->max_length <= (uint)uVar3) {
        ThrowIndexOutOfRangeException();
      }
      Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteSample(__this_00,pSVar1->m_Items[uVar3],method_00);
      uVar3 = uVar3 + 1;
    } while ((uVar2 & 0xffffffff) != uVar3);
  }
  return;
}


// Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile.<>c__DisplayClass5_0$$<OnRemoteVoiceAdded>b__1
// il2cpp: void Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0___OnRemoteVoiceAdded_b__1 (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0_o* __this, const MethodInfo* method);
// 0x583e260
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583e2f8: test r13, r13
// asm:   0x583e2fd: jmp 0x583e43c
// asm:   0x583e38e: nop 

void Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0___OnRemoteVoiceAdded_b__1
               (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0_o *__this,
               MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar3;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  Photon_Voice_Unity_UtilityScripts_WaveWriter_o *obj_00;
  System_String_o *pSVar6;
  MethodInfo *pMVar7;
  Il2CppClass *pIVar8;
  VirtualInvokeData *pVVar9;
  ulong uVar10;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544fc0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Remote voice stream removed: Saving wav file.");
    Il2CppMethodInitialized_07544fc0 = '\x01';
  }
  pMVar7 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).__4__this;
  if ((pPVar2 == (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_o *)0x0) ||
     (pPVar3 = (pPVar2->fields).impl, pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0))
  goto label_0583e43c;
  obj = (pPVar3->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_0583e31b;
label_0583e2de:
    if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_0583e2e7;
label_0583e32c:
    il2cpp_codegen_runtime_class_init(pIVar8);
    pIVar8 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_0583e2de;
label_0583e31b:
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_0583e32c;
label_0583e2e7:
    pIVar8 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  pSVar6 = "Remote voice stream removed: Saving wav file.";
  if ((bVar1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    pSVar6 = "Remote voice stream removed: Saving wav file.";
  }
  "Remote voice stream removed: Saving wav file." = pSVar6;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar4 = *(undefined8 *)pIVar8->static_fields;
    pIVar8 = (Il2CppClass *)obj->klass;
    uVar10 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar5 = (pIVar8->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar11) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar9 = pIVar8->vtable + (*(int *)((long)&pIVar5->offset + lVar11) + 2);
          goto label_0583e3c5;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar10 * 0x10 != lVar11);
    }
    pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0583e3c5:
    (*pVVar9->methodPtr)(obj,pSVar6,uVar4,pVVar9->method);
    obj_00 = (__this->fields).waveWriter;
    if (obj_00 != (Photon_Voice_Unity_UtilityScripts_WaveWriter_o *)0x0) {
      if (Il2CppMethodInitialized_07544fc8 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_GC);
        Il2CppMethodInitialized_07544fc8 = '\x01';
      }
      (*((Il2CppClass *)obj_00->klass)->vtable[5].methodPtr)
                (obj_00,1,((Il2CppClass *)obj_00->klass)->vtable[5].method);
      if ((TypeInfo_System_GC->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_GC);
      }
      System_GC__SuppressFinalize((Il2CppObject *)obj_00,(MethodInfo *)0x0);
      return;
    }
  }
label_0583e43c:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile$$Awake
// il2cpp: void Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__Awake (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_o* __this, const MethodInfo* method);
// 0x583d5b0

void Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__Awake
               (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *__this_00;
  System_Action_RemoteVoiceLink__c *pSVar1;
  System_Action_Speaker__c *pSVar2;
  Photon_Voice_Unity_VoiceConnection_o *pPVar3;
  System_Action_RemoteVoiceLink__o *__this_01;
  System_Action_RemoteVoiceLink__o *pSVar4;
  System_Delegate_o *pSVar5;
  Il2CppObject *pIVar6;
  System_Action_Speaker__o *__this_02;
  System_Action_Speaker__o *pSVar7;
  MethodInfo *in_RDX;
  MethodInfo *extraout_RDX;
  System_Action_RemoteVoiceLink__o *a;
  System_Action_Speaker__o *a_00;
  bool bVar8;
  
  if (Il2CppMethodInitialized_07544fba == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_Speaker);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_RemoteVoiceLink);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_VoiceConnection)
    ;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_OnRemoteVoiceAdded);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_OnSpeakerLinked);
    Il2CppMethodInitialized_07544fba = '\x01';
    in_RDX = extraout_RDX;
  }
  __this_00 = (__this->fields).impl;
  if (__this_00 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    Photon_Voice_Unity_VoiceComponentImpl__Awake(__this_00,(UnityEngine_MonoBehaviour_o *)__this,in_RDX);
    pPVar3 = UnityEngine_Component__GetComponent_object_
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_VoiceConnection);
    (__this->fields).voiceConnection = pPVar3;
    Il2CppCodeGenWriteBarrier(&(__this->fields).voiceConnection);
    pPVar3 = (__this->fields).voiceConnection;
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_RemoteVoiceLink);
    System_Action_object____ctor
              ((System_Action_object__o *)__this_01,(Il2CppObject *)__this,
               (intptr_t)
               MethodInfo_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_OnRemoteVoiceAdded,
               (MethodInfo_4A81BE0 *)0x0);
    if (pPVar3 != (Photon_Voice_Unity_VoiceConnection_o *)0x0) {
      if (Il2CppMethodInitialized_07544f7e == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_RemoteVoiceLink);
        Il2CppMethodInitialized_07544f7e = '\x01';
      }
      a = (pPVar3->fields).RemoteVoiceAdded;
      do {
        pSVar5 = System_Delegate__Combine
                           ((System_Delegate_o *)a,(System_Delegate_o *)__this_01,(MethodInfo *)0x0);
        pSVar1 = TypeInfo_System_Action_RemoteVoiceLink;
        pIVar6 = (Il2CppObject *)0x0;
        if (pSVar5 != (System_Delegate_o *)0x0) {
          pIVar6 = il2cpp_vm_Object_IsInst
                             ((Il2CppObject *)pSVar5,(Il2CppClass *)TypeInfo_System_Action_RemoteVoiceLink);
          if (pIVar6 == (Il2CppObject *)0x0) {
            il2cpp_codegen_raise_invalid_cast_exception(pSVar5,pSVar1);
          }
        }
        pSVar4 = il2cpp_codegen_interlocked_compare_exchange_ref(&(pPVar3->fields).RemoteVoiceAdded,pIVar6,a);
        bVar8 = pSVar4 != a;
        a = pSVar4;
      } while (bVar8);
      pPVar3 = (__this->fields).voiceConnection;
      __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_Speaker);
      System_Action_object____ctor
                ((System_Action_object__o *)__this_02,(Il2CppObject *)__this,
                 (intptr_t)
                 MethodInfo_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_OnSpeakerLinked,
                 (MethodInfo_4A81BE0 *)0x0);
      if (pPVar3 != (Photon_Voice_Unity_VoiceConnection_o *)0x0) {
        if (Il2CppMethodInitialized_07544f7c == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_Speaker);
          Il2CppMethodInitialized_07544f7c = '\x01';
        }
        a_00 = (pPVar3->fields).SpeakerLinked;
        do {
          pSVar5 = System_Delegate__Combine
                             ((System_Delegate_o *)a_00,(System_Delegate_o *)__this_02,(MethodInfo *)0x0);
          pSVar2 = TypeInfo_System_Action_Speaker;
          pIVar6 = (Il2CppObject *)0x0;
          if (pSVar5 != (System_Delegate_o *)0x0) {
            pIVar6 = il2cpp_vm_Object_IsInst
                               ((Il2CppObject *)pSVar5,(Il2CppClass *)TypeInfo_System_Action_Speaker);
            if (pIVar6 == (Il2CppObject *)0x0) {
              il2cpp_codegen_raise_invalid_cast_exception(pSVar5,pSVar2);
            }
          }
          pSVar7 = il2cpp_codegen_interlocked_compare_exchange_ref
                             (&(pPVar3->fields).SpeakerLinked,pIVar6,a_00);
          bVar8 = pSVar7 != a_00;
          a_00 = pSVar7;
        } while (bVar8);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile$$OnSpeakerLinked
// il2cpp: void Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__OnSpeakerLinked (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_o* __this, Photon_Voice_Unity_Speaker_o* speaker, const MethodInfo* method);
// 0x583d7e0

void Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__OnSpeakerLinked
               (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_o *__this,
               Photon_Voice_Unity_Speaker_o *speaker,MethodInfo *method)

{
  Photon_Voice_Unity_RemoteVoiceLink_o *pPVar1;
  Photon_Voice_Unity_VoiceConnection_o *pPVar2;
  Photon_Voice_LoadBalancingTransport_o *pPVar3;
  Photon_Realtime_Player_o *pPVar4;
  UnityEngine_AudioSource_o *__this_00;
  
  if (Il2CppMethodInitialized_07544fbb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_AudioSource);
    Il2CppMethodInitialized_07544fbb = '\x01';
  }
  if ((__this->fields).muteLocalSpeaker == false) {
    return;
  }
  if ((((speaker != (Photon_Voice_Unity_Speaker_o *)0x0) &&
       (pPVar1 = (speaker->fields)._RemoteVoice_k__BackingField,
       pPVar1 != (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0)) &&
      (pPVar2 = (__this->fields).voiceConnection, pPVar2 != (Photon_Voice_Unity_VoiceConnection_o *)0x0)) &&
     ((pPVar3 = (pPVar2->fields).client, pPVar3 != (Photon_Voice_LoadBalancingTransport_o *)0x0 &&
      (pPVar4 = (pPVar3->fields)._LocalPlayer_k__BackingField, pPVar4 != (Photon_Realtime_Player_o *)0x0)))) {
    if ((pPVar1->fields).PlayerId != (pPVar4->fields).actorNumber) {
      return;
    }
    __this_00 = UnityEngine_Component__GetComponent_object_
                          ((UnityEngine_Component_o *)speaker,
                           (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_AudioSource);
    if (__this_00 != (UnityEngine_AudioSource_o *)0x0) {
      UnityEngine_AudioSource__set_mute(__this_00,true,(MethodInfo *)0x0);
      UnityEngine_AudioSource__set_volume(__this_00,0.0,(MethodInfo *)0x0);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile$$OnDestroy
// il2cpp: void Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__OnDestroy (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_o* __this, const MethodInfo* method);
// 0x583d890

void Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__OnDestroy
               (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceConnection_o *pPVar1;
  System_Action_RemoteVoiceLink__c *pSVar2;
  System_Action_RemoteVoiceLink__o *__this_00;
  System_Action_RemoteVoiceLink__o *pSVar3;
  System_Delegate_o *obj;
  Il2CppObject *value;
  System_Action_RemoteVoiceLink__o *source;
  bool bVar4;
  
  if (Il2CppMethodInitialized_07544fbc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_RemoteVoiceLink);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_OnRemoteVoiceAdded);
    Il2CppMethodInitialized_07544fbc = '\x01';
  }
  pPVar1 = (__this->fields).voiceConnection;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_RemoteVoiceLink);
  System_Action_object____ctor
            ((System_Action_object__o *)__this_00,(Il2CppObject *)__this,
             (intptr_t)
             MethodInfo_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_OnRemoteVoiceAdded,
             (MethodInfo_4A81BE0 *)0x0);
  if (pPVar1 == (Photon_Voice_Unity_VoiceConnection_o *)0x0) {
    ThrowNullReferenceException();
  }
  if (Il2CppMethodInitialized_07544f7f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_RemoteVoiceLink);
    Il2CppMethodInitialized_07544f7f = '\x01';
  }
  source = (pPVar1->fields).RemoteVoiceAdded;
  do {
    obj = System_Delegate__Remove
                    ((System_Delegate_o *)source,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
    pSVar2 = TypeInfo_System_Action_RemoteVoiceLink;
    value = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value = il2cpp_vm_Object_IsInst
                        ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_RemoteVoiceLink);
      if (value == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar2);
      }
    }
    pSVar3 = il2cpp_codegen_interlocked_compare_exchange_ref(&(pPVar1->fields).RemoteVoiceAdded,value,source);
    bVar4 = pSVar3 != source;
    source = pSVar3;
  } while (bVar4);
  return;
}


// Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile$$OnRemoteVoiceAdded
// il2cpp: void Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__OnRemoteVoiceAdded (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_o* __this, Photon_Voice_Unity_RemoteVoiceLink_o* remoteVoiceLink, const MethodInfo* method);
// 0x583d9a0

void Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__OnRemoteVoiceAdded
               (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_o *__this,
               Photon_Voice_Unity_RemoteVoiceLink_o *remoteVoiceLink,MethodInfo *method)

{
  int32_t sampleRate;
  int32_t channels;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Action_FrameOut_float___c *pSVar4;
  System_String_o *fmt;
  Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0_o *__this_00;
  System_String_o *path;
  System_Object_array *args;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  VirtualInvokeData *pVVar7;
  Photon_Voice_Unity_UtilityScripts_WaveWriter_o *__this_01;
  System_IO_FileStream_o *stream;
  System_Action_FrameOut_float___o *__this_02;
  System_Action_FrameOut_float___o *pSVar8;
  System_Delegate_o *pSVar9;
  System_Action_o *__this_03;
  System_Action_o *pSVar10;
  ulong uVar11;
  MethodInfo *method_00;
  System_Action_FrameOut_float___o *a;
  System_Action_o *a_00;
  Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_o *__this_04;
  long lVar12;
  MethodInfo *in_R9;
  bool bVar13;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  Il2CppObject *pIStack_40;
  
  if (Il2CppMethodInitialized_07544fbd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_FrameOut_float);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_c__DisplayClass5_0_OnRemoteVoiceAdded
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_c__DisplayClass5_0_OnRemoteVoiceAdded_71c7c90
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_c__DisplayClass5_0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_VoiceInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_UtilityScripts_WaveWriter);
    il2cpp_codegen_initialize_runtime_metadata(&"Incoming stream {0}, output file path: {1}");
    Il2CppMethodInitialized_07544fbd = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)
                         TypeInfo_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_c__DisplayClass5_0
                        );
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  if (__this_00 == (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0_o *)0x0) {
label_0583dd97:
    ThrowNullReferenceException();
  }
  __this_04 = (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_o *)&(__this_00->fields).__4__this;
  (__this_00->fields).__4__this = __this;
  Il2CppCodeGenWriteBarrier((void **)__this_04);
  path = Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__GetFilePath
                   (__this_04,remoteVoiceLink,method_00);
  pPVar1 = (__this->fields).impl;
  if (pPVar1 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0583dd97;
  obj = (pPVar1->fields).logger;
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
  if (remoteVoiceLink == (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0) goto label_0583dd97;
  uStack_68._0_4_ = (remoteVoiceLink->fields).VoiceInfo.fields._Codec_k__BackingField;
  uStack_68._4_4_ = (remoteVoiceLink->fields).VoiceInfo.fields._SamplingRate_k__BackingField;
  uStack_60._0_4_ = (remoteVoiceLink->fields).VoiceInfo.fields._Channels_k__BackingField;
  uStack_60._4_4_ = (remoteVoiceLink->fields).VoiceInfo.fields._FrameDurationUs_k__BackingField;
  uStack_58._0_4_ = (remoteVoiceLink->fields).VoiceInfo.fields._Bitrate_k__BackingField;
  uStack_58._4_4_ = (remoteVoiceLink->fields).VoiceInfo.fields._Width_k__BackingField;
  uStack_50._0_4_ = (remoteVoiceLink->fields).VoiceInfo.fields._Height_k__BackingField;
  uStack_50._4_4_ = (remoteVoiceLink->fields).VoiceInfo.fields._FPS_k__BackingField;
  uStack_48 = *(undefined8 *)&(remoteVoiceLink->fields).VoiceInfo.fields._KeyFrameInt_k__BackingField;
  pIStack_40 = (remoteVoiceLink->fields).VoiceInfo.fields._UserData_k__BackingField;
  pIVar5 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_VoiceInfo,&uStack_68);
  if (args == (System_Object_array *)0x0) goto label_0583dd97;
  if (pIVar5 != (Il2CppObject *)0x0) {
    pIVar6 = il2cpp_vm_Object_IsInst(pIVar5,(((args->obj).klass)->_1).element_class);
    if (pIVar6 == (Il2CppObject *)0x0) goto label_0583dda1;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = pIVar5;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    if (path != (System_String_o *)0x0) {
      pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)path,(((args->obj).klass)->_1).element_class);
      if (pIVar5 == (Il2CppObject *)0x0) {
label_0583dda1:
        pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
      }
    }
    if ((args->max_length & 0xfffffffe) != 0) {
      args->m_Items[1] = (Il2CppObject *)path;
      Il2CppCodeGenWriteBarrier(args->m_Items + 1);
      fmt = "Incoming stream {0}, output file path: {1}";
      if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
        pIVar2 = (Il2CppClass *)obj->klass;
        uVar11 = (ulong)(pIVar2->_2).interface_offsets_count;
        if (uVar11 != 0) {
          pIVar3 = (pIVar2->_1).interfaceOffsets;
          lVar12 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar12) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar7 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar12) + 2);
              goto label_0583dbe5;
            }
            lVar12 = lVar12 + 0x10;
          } while (uVar11 * 0x10 != lVar12);
        }
        pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0583dbe5:
        (*pVVar7->methodPtr)((Il2CppObject *)obj,fmt,args,pVVar7->method);
        sampleRate = (remoteVoiceLink->fields).VoiceInfo.fields._SamplingRate_k__BackingField;
        channels = (remoteVoiceLink->fields).VoiceInfo.fields._Channels_k__BackingField;
        __this_01 = il2cpp_codegen_object_new
                              ((Il2CppClass *)TypeInfo_Photon_Voice_Unity_UtilityScripts_WaveWriter);
        stream = System_IO_File__OpenWrite(path,(MethodInfo *)0x0);
        Photon_Voice_Unity_UtilityScripts_WaveWriter___ctor_573f410
                  (__this_01,(System_IO_Stream_o *)stream,sampleRate,0x20,channels,in_R9);
        (__this_01->fields)._closeStream = true;
        (__this_00->fields).waveWriter = __this_01;
        Il2CppCodeGenWriteBarrier(&(__this_00->fields).waveWriter);
        __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_FrameOut_float);
        System_Action_object____ctor
                  ((System_Action_object__o *)__this_02,(Il2CppObject *)__this_00,
                   (intptr_t)
                   MethodInfo_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_c__DisplayClass5_0_OnRemoteVoiceAdded
                   ,(MethodInfo_4A81BE0 *)0x0);
        if (Il2CppMethodInitialized_07544f63 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_FrameOut_float);
          Il2CppMethodInitialized_07544f63 = '\x01';
        }
        a = (remoteVoiceLink->fields).FloatFrameDecoded;
        do {
          pSVar9 = System_Delegate__Combine
                             ((System_Delegate_o *)a,(System_Delegate_o *)__this_02,(MethodInfo *)0x0);
          pSVar4 = TypeInfo_System_Action_FrameOut_float;
          pIVar5 = (Il2CppObject *)0x0;
          if (pSVar9 != (System_Delegate_o *)0x0) {
            pIVar5 = il2cpp_vm_Object_IsInst
                               ((Il2CppObject *)pSVar9,(Il2CppClass *)TypeInfo_System_Action_FrameOut_float);
            if (pIVar5 == (Il2CppObject *)0x0) {
              il2cpp_codegen_raise_invalid_cast_exception(pSVar9,pSVar4);
            }
          }
          pSVar8 = il2cpp_codegen_interlocked_compare_exchange_ref
                             (&(remoteVoiceLink->fields).FloatFrameDecoded,pIVar5,a);
          bVar13 = pSVar8 != a;
          a = pSVar8;
        } while (bVar13);
        __this_03 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action);
        System_Action___ctor
                  (__this_03,(Il2CppObject *)__this_00,
                   (intptr_t)
                   MethodInfo_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_c__DisplayClass5_0_OnRemoteVoiceAdded_71c7c90
                   ,(MethodInfo *)0x0);
        if (Il2CppMethodInitialized_07544f65 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
          Il2CppMethodInitialized_07544f65 = '\x01';
        }
        a_00 = (remoteVoiceLink->fields).RemoteVoiceRemoved;
        while( true ) {
          pSVar9 = System_Delegate__Combine
                             ((System_Delegate_o *)a_00,(System_Delegate_o *)__this_03,(MethodInfo *)0x0);
          if ((pSVar9 != (System_Delegate_o *)0x0) &&
             ((System_Action_c *)pSVar9->klass != TypeInfo_System_Action)) break;
          pSVar10 = il2cpp_codegen_interlocked_compare_exchange_ref
                              (&(remoteVoiceLink->fields).RemoteVoiceRemoved,pSVar9,a_00);
          bVar13 = pSVar10 == a_00;
          a_00 = pSVar10;
          if (bVar13) {
            return;
          }
        }
        il2cpp_codegen_raise_invalid_cast_exception(pSVar9);
      }
      goto label_0583dd97;
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile$$GetFilePath
// il2cpp: System_String_o* Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__GetFilePath (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_o* __this, Photon_Voice_Unity_RemoteVoiceLink_o* remoteVoiceLink, const MethodInfo* method);
// 0x583ddc0

System_String_o *
Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__GetFilePath
          (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_o *__this,
          Photon_Voice_Unity_RemoteVoiceLink_o *remoteVoiceLink,MethodInfo *method)

{
  System_Object_array *args;
  System_String_o *pSVar1;
  Il2CppObject *pIVar2;
  Il2CppObject *pIVar3;
  System_String_o *path1;
  uint8_t local_35;
  int32_t local_34;
  int32_t local_30;
  int32_t local_2c;
  System_DateTime_o local_28;
  
  if (Il2CppMethodInitialized_07544fbe == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_DateTime);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IO_Path);
    il2cpp_codegen_initialize_runtime_metadata(&"in_{0}_{1}_{2}_{3}_{4}.wav");
    il2cpp_codegen_initialize_runtime_metadata(&"yyyy-MM-dd_HH-mm-ss-ffff");
    Il2CppMethodInitialized_07544fbe = '\x01';
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,5);
  if ((TypeInfo_System_DateTime->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_DateTime);
  }
  local_28 = System_DateTime__get_UtcNow((MethodInfo *)0x0);
  pSVar1 = System_DateTime__ToString_5497760(&local_28,"yyyy-MM-dd_HH-mm-ss-ffff",(MethodInfo *)0x0);
  if (args == (System_Object_array *)0x0) {
label_0583e0a1:
    ThrowNullReferenceException();
  }
  if (pSVar1 != (System_String_o *)0x0) {
    pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar1,(((args->obj).klass)->_1).element_class);
    if (pIVar2 == (Il2CppObject *)0x0) goto label_0583e092;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = (Il2CppObject *)pSVar1;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    local_2c = UnityEngine_Random__Range_690e2b0(0,1000,(MethodInfo *)0x0);
    pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0583e092;
    }
    if ((args->max_length & 0xfffffffe) == 0) goto label_0583e08d;
    args->m_Items[1] = pIVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items + 1);
    if (remoteVoiceLink == (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0) goto label_0583e0a1;
    local_30 = (remoteVoiceLink->fields).ChannelId;
    pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&local_30);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0583e092;
    }
    if ((uint)args->max_length < 3) goto label_0583e08d;
    args->m_Items[2] = pIVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items + 2);
    local_34 = (remoteVoiceLink->fields).PlayerId;
    pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&local_34);
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_0583e092;
    }
    if ((args->max_length & 0xfffffffc) != 0) {
      args->m_Items[3] = pIVar2;
      Il2CppCodeGenWriteBarrier(args->m_Items + 3);
      local_35 = (remoteVoiceLink->fields).VoiceId;
      pIVar2 = il2cpp_vm_Object_Box(g_data_075566e0,&local_35);
      if (pIVar2 != (Il2CppObject *)0x0) {
        pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class);
        if (pIVar3 == (Il2CppObject *)0x0) {
label_0583e092:
          pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
        }
      }
      if (4 < (uint)args->max_length) {
        args->m_Items[4] = pIVar2;
        Il2CppCodeGenWriteBarrier(args->m_Items + 4);
        pSVar1 = System_String__Format_5302cf0("in_{0}_{1}_{2}_{3}_{4}.wav",args,(MethodInfo *)0x0);
        if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
        }
        path1 = UnityEngine_Application__get_persistentDataPath((MethodInfo *)0x0);
        if ((TypeInfo_System_IO_Path->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_IO_Path);
        }
        pSVar1 = System_IO_Path__Combine(path1,pSVar1,(MethodInfo *)0x0);
        return pSVar1;
      }
    }
  }
label_0583e08d:
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile$$.ctor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___ctor (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_o* __this, const MethodInfo* method);
// 0x583e0f0

void Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___ctor
               (Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_o *__this,MethodInfo *method)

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


