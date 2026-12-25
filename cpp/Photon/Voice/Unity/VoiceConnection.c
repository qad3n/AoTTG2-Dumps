// Type: Photon.Voice.Unity.VoiceConnection
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity/VoiceConnection.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UnityVoiceClient.cs
// --------------------------------

// Photon.Voice.Unity.VoiceConnection.<>c__DisplayClass70_0$$.ctor
// il2cpp: void Photon_Voice_Unity_VoiceConnection___c__DisplayClass70_0___ctor (Photon_Voice_Unity_VoiceConnection___c__DisplayClass70_0_o* __this, const MethodInfo* method);
// 0x5835a20

void Photon_Voice_Unity_VoiceConnection___c__DisplayClass70_0___ctor
               (Photon_Voice_Unity_VoiceConnection___c__DisplayClass70_0_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.VoiceConnection.<>c__DisplayClass70_0$$<InstantiateSpeakerPrefab>b__0
// il2cpp: void Photon_Voice_Unity_VoiceConnection___c__DisplayClass70_0___InstantiateSpeakerPrefab_b__0 (Photon_Voice_Unity_VoiceConnection___c__DisplayClass70_0_o* __this, Photon_Voice_Unity_Speaker_o* s, const MethodInfo* method);
// 0x58365b0

void Photon_Voice_Unity_VoiceConnection___c__DisplayClass70_0___InstantiateSpeakerPrefab_b__0
               (Photon_Voice_Unity_VoiceConnection___c__DisplayClass70_0_o *__this,
               Photon_Voice_Unity_Speaker_o *s,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceConnection_o *pPVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  UnityEngine_Object_o *pUVar3;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_Object_array *args;
  System_String_o *pSVar6;
  Il2CppObject *pIVar7;
  VirtualInvokeData *pVVar8;
  ulong uVar9;
  long lVar10;
  
  if (Il2CppMethodInitialized_07544f8e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"OnRemoteVoiceRemoveAction: destroying VoiceConnection.SpeakerPrefab instance [{0}]");
    Il2CppMethodInitialized_07544f8e = '\x01';
  }
  pPVar1 = (__this->fields).__4__this;
  if ((pPVar1 != (Photon_Voice_Unity_VoiceConnection_o *)0x0) &&
     (pPVar2 = (pPVar1->fields).voiceComponentImpl, pPVar2 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0))
  {
    obj = (pPVar2->fields).logger;
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
    pUVar3 = (UnityEngine_Object_o *)(__this->fields).go;
    if (pUVar3 != (UnityEngine_Object_o *)0x0) {
      pSVar6 = UnityEngine_Object__get_name(pUVar3,(MethodInfo *)0x0);
      if (args != (System_Object_array *)0x0) {
        if (pSVar6 != (System_String_o *)0x0) {
          pIVar7 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar6,(((args->obj).klass)->_1).element_class);
          if (pIVar7 == (Il2CppObject *)0x0) {
            pIVar7 = il2cpp_codegen_get_array_type_mismatch_exception();
            il2cpp_codegen_raise_exception(pIVar7,(MethodInfo *)0x0);
          }
        }
        if ((int)args->max_length == 0) {
          ThrowIndexOutOfRangeException();
        }
        args->m_Items[0] = (Il2CppObject *)pSVar6;
        Il2CppCodeGenWriteBarrier(args->m_Items);
        pSVar6 = "OnRemoteVoiceRemoveAction: destroying VoiceConnection.SpeakerPrefab instance [{0}]";
        if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
          pIVar4 = (Il2CppClass *)obj->klass;
          uVar9 = (ulong)(pIVar4->_2).interface_offsets_count;
          if (uVar9 != 0) {
            pIVar5 = (pIVar4->_1).interfaceOffsets;
            lVar10 = 0;
            do {
              if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar10) ==
                  TypeInfo_Photon_Voice_ILogger) {
                pVVar8 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar10) + 2);
                goto label_05836705;
              }
              lVar10 = lVar10 + 0x10;
            } while (uVar9 * 0x10 != lVar10);
          }
          pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                             ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05836705:
          (*pVVar8->methodPtr)((Il2CppObject *)obj,pSVar6,args,pVVar8->method);
          pUVar3 = (UnityEngine_Object_o *)(__this->fields).go;
          if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
          }
          UnityEngine_Object__Destroy_69214e0(pUVar3,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.VoiceConnection.<>c__DisplayClass71_0$$.ctor
// il2cpp: void Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0___ctor (Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0_o* __this, const MethodInfo* method);
// 0x5836270

void Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0___ctor
               (Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.VoiceConnection.<>c__DisplayClass71_0$$<OnRemoteVoiceInfo>b__0
// il2cpp: void Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0___OnRemoteVoiceInfo_b__0 (Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0_o* __this, const MethodInfo* method);
// 0x5836760

void Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0___OnRemoteVoiceInfo_b__0
               (Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceConnection_o *pPVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Photon_Voice_Unity_RemoteVoiceLink_o *obj_00;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_Collections_Generic_List_RemoteVoiceLink__o *__this_00;
  System_String_o *fmt;
  System_Object_array *args;
  Il2CppObject *pIVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  long lVar8;
  
  if (Il2CppMethodInitialized_07544f8f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_RemoteVoiceLink_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"OnRemoteVoiceInfo: RemoteVoiceRemoved {0}");
    Il2CppMethodInitialized_07544f8f = '\x01';
  }
  pPVar1 = (__this->fields).__4__this;
  if ((pPVar1 != (Photon_Voice_Unity_VoiceConnection_o *)0x0) &&
     (pPVar2 = (pPVar1->fields).voiceComponentImpl, pPVar2 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0))
  {
    obj = (pPVar2->fields).logger;
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
    if (args != (System_Object_array *)0x0) {
      obj_00 = (__this->fields).remoteVoice;
      if (obj_00 != (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0) {
        pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj_00,(((args->obj).klass)->_1).element_class);
        if (pIVar5 == (Il2CppObject *)0x0) {
          pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
        }
      }
      if ((int)args->max_length == 0) {
        ThrowIndexOutOfRangeException();
      }
      args->m_Items[0] = (Il2CppObject *)obj_00;
      Il2CppCodeGenWriteBarrier(args->m_Items);
      fmt = "OnRemoteVoiceInfo: RemoteVoiceRemoved {0}";
      if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
        pIVar3 = (Il2CppClass *)obj->klass;
        uVar7 = (ulong)(pIVar3->_2).interface_offsets_count;
        if (uVar7 != 0) {
          pIVar4 = (pIVar3->_1).interfaceOffsets;
          lVar8 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar8) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar6 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar8) + 2);
              goto label_058368a5;
            }
            lVar8 = lVar8 + 0x10;
          } while (uVar7 * 0x10 != lVar8);
        }
        pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_058368a5:
        (*pVVar6->methodPtr)((Il2CppObject *)obj,fmt,args,pVVar6->method);
        pPVar1 = (__this->fields).__4__this;
        if ((pPVar1 != (Photon_Voice_Unity_VoiceConnection_o *)0x0) &&
           (__this_00 = (pPVar1->fields).cachedRemoteVoices,
           __this_00 != (System_Collections_Generic_List_RemoteVoiceLink__o *)0x0)) {
          System_Collections_Generic_List_object___Remove
                    ((System_Collections_Generic_List_object__o *)__this_00,
                     (Il2CppObject *)(__this->fields).remoteVoice,
                     (MethodInfo_395ED70 *)MethodInfo_System_Collections_Generic_List_RemoteVoiceLink_Remove);
          return;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.VoiceConnection.<>c__DisplayClass74_0$$.ctor
// il2cpp: void Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0___ctor (Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0_o* __this, const MethodInfo* method);
// 0x58362c0

void Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0___ctor
               (Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.VoiceConnection.<>c__DisplayClass74_0$$<LinkSpeaker>b__0
// il2cpp: void Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0___LinkSpeaker_b__0 (Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0_o* __this, const MethodInfo* method);
// 0x5836900

void Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0___LinkSpeaker_b__0
               (Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceConnection_o *pPVar1;
  System_Collections_Generic_List_Speaker__o *__this_00;
  
  if (Il2CppMethodInitialized_07544f90 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Speaker_Remove);
    Il2CppMethodInitialized_07544f90 = '\x01';
  }
  pPVar1 = (__this->fields).__4__this;
  if ((pPVar1 == (Photon_Voice_Unity_VoiceConnection_o *)0x0) ||
     (__this_00 = (pPVar1->fields).linkedSpeakers,
     __this_00 == (System_Collections_Generic_List_Speaker__o *)0x0)) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_List_object___Remove
            ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)(__this->fields).speaker,
             (MethodInfo_395ED70 *)MethodInfo_System_Collections_Generic_List_Speaker_Remove);
  return;
}


// Photon.Voice.Unity.VoiceConnection$$get_AlwaysUsePrimaryRecorder
// il2cpp: bool Photon_Voice_Unity_VoiceConnection__get_AlwaysUsePrimaryRecorder (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x58348c0

bool Photon_Voice_Unity_VoiceConnection__get_AlwaysUsePrimaryRecorder
               (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  return false;
}


// Photon.Voice.Unity.VoiceConnection$$Init
// il2cpp: void Photon_Voice_Unity_VoiceConnection__Init (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x58348d0

void Photon_Voice_Unity_VoiceConnection__Init(Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  bool cppCompatibilityMode;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *logger;
  Photon_Voice_LoadBalancingTransport_o *pPVar2;
  Photon_Voice_VoiceClient_o *pPVar3;
  Photon_Voice_LoadBalancingTransport2_o *__this_00;
  Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o *__this_01;
  Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o *pPVar4;
  System_Action_T1__T2__o *__this_02;
  System_Action_OperationResponse__o *__this_03;
  Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o **targetAddress;
  
  if (Il2CppMethodInitialized_07544f7b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_OperationResponse);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_ClientState_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LoadBalancingTransport2);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_VoiceConnection_OnRemoteVoiceInfo);
    Il2CppMethodInitialized_07544f7b = '\x01';
  }
  pPVar1 = (__this->fields).voiceComponentImpl;
  if (pPVar1 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    logger = (pPVar1->fields).logger;
    cppCompatibilityMode = (__this->fields).cppCompatibilityMode;
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_LoadBalancingTransport2);
    Photon_Voice_LoadBalancingTransport2___ctor
              (__this_00,(Photon_Voice_ILogger_o *)logger,0,cppCompatibilityMode,(MethodInfo *)0x0);
    (__this->fields).client = (Photon_Voice_LoadBalancingTransport_o *)__this_00;
    Il2CppCodeGenWriteBarrier(&(__this->fields).client);
    pPVar2 = (__this->fields).client;
    if ((pPVar2 != (Photon_Voice_LoadBalancingTransport_o *)0x0) &&
       (pPVar3 = (pPVar2->fields).voiceClient, pPVar3 != (Photon_Voice_VoiceClient_o *)0x0)) {
      pPVar4 = (pPVar3->fields)._OnRemoteVoiceInfoAction_k__BackingField;
      __this_01 = il2cpp_codegen_object_new
                            ((Il2CppClass *)TypeInfo_Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate);
      Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate___ctor
                (__this_01,(Il2CppObject *)__this,
                 (intptr_t)MethodInfo_Photon_Voice_Unity_VoiceConnection_OnRemoteVoiceInfo,(MethodInfo *)0x0);
      pPVar4 = (Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pPVar4,(System_Delegate_o *)__this_01,(MethodInfo *)0x0);
      if ((pPVar4 != (Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_o *)0x0) &&
         (pPVar4->klass != TypeInfo_Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate)) {
        il2cpp_codegen_raise_invalid_cast_exception(pPVar4);
      }
      targetAddress = &(pPVar3->fields)._OnRemoteVoiceInfoAction_k__BackingField;
      *targetAddress = pPVar4;
      Il2CppCodeGenWriteBarrier(targetAddress);
      pPVar2 = (__this->fields).client;
      __this_02 = (System_Action_T1__T2__o *)
                  il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_ClientState_ClientState);
      System_Action_Int32Enum__Int32Enum____ctor
                (__this_02,(Il2CppObject *)__this,
                 (intptr_t)(__this->klass->vtable)._12_OnVoiceStateChanged.method,(MethodInfo_4A89480 *)0x0);
      if (pPVar2 != (Photon_Voice_LoadBalancingTransport_o *)0x0) {
        Photon_Realtime_LoadBalancingClient__add_StateChanged
                  ((Photon_Realtime_LoadBalancingClient_o *)pPVar2,
                   (System_Action_ClientState__ClientState__o *)__this_02,(MethodInfo *)0x0);
        pPVar2 = (__this->fields).client;
        __this_03 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_OperationResponse);
        System_Action_object____ctor
                  ((System_Action_object__o *)__this_03,(Il2CppObject *)__this,
                   (intptr_t)(__this->klass->vtable)._13_OnOperationResponseReceived.method,
                   (MethodInfo_4A81BE0 *)0x0);
        if (pPVar2 != (Photon_Voice_LoadBalancingTransport_o *)0x0) {
          Photon_Realtime_LoadBalancingClient__add_OpResponseReceived
                    ((Photon_Realtime_LoadBalancingClient_o *)pPVar2,__this_03,(MethodInfo *)0x0);
          (__this->fields)._Client_k__BackingField =
               (Photon_Realtime_LoadBalancingClient_o *)(__this->fields).client;
          Il2CppCodeGenWriteBarrier(&(__this->fields)._Client_k__BackingField);
          Photon_Realtime_ConnectionHandler__StartFallbackSendAckThread
                    ((Photon_Realtime_ConnectionHandler_o *)__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.VoiceConnection$$add_SpeakerLinked
// il2cpp: void Photon_Voice_Unity_VoiceConnection__add_SpeakerLinked (Photon_Voice_Unity_VoiceConnection_o* __this, System_Action_Speaker__o* value, const MethodInfo* method);
// 0x5834aa0

void Photon_Voice_Unity_VoiceConnection__add_SpeakerLinked
               (Photon_Voice_Unity_VoiceConnection_o *__this,System_Action_Speaker__o *value,
               MethodInfo *method)

{
  System_Action_Speaker__c *pSVar1;
  System_Action_Speaker__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_Speaker__o *a;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544f7c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_Speaker);
    Il2CppMethodInitialized_07544f7c = '\x01';
  }
  a = (__this->fields).SpeakerLinked;
  do {
    obj = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_Speaker;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_Speaker);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).SpeakerLinked,value_00,a);
    bVar3 = pSVar2 != a;
    a = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Voice.Unity.VoiceConnection$$remove_SpeakerLinked
// il2cpp: void Photon_Voice_Unity_VoiceConnection__remove_SpeakerLinked (Photon_Voice_Unity_VoiceConnection_o* __this, System_Action_Speaker__o* value, const MethodInfo* method);
// 0x5834b50

void Photon_Voice_Unity_VoiceConnection__remove_SpeakerLinked
               (Photon_Voice_Unity_VoiceConnection_o *__this,System_Action_Speaker__o *value,
               MethodInfo *method)

{
  System_Action_Speaker__c *pSVar1;
  System_Action_Speaker__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_Speaker__o *source;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544f7d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_Speaker);
    Il2CppMethodInitialized_07544f7d = '\x01';
  }
  source = (__this->fields).SpeakerLinked;
  do {
    obj = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_Speaker;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_Speaker);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).SpeakerLinked,value_00,source);
    bVar3 = pSVar2 != source;
    source = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Voice.Unity.VoiceConnection$$add_RemoteVoiceAdded
// il2cpp: void Photon_Voice_Unity_VoiceConnection__add_RemoteVoiceAdded (Photon_Voice_Unity_VoiceConnection_o* __this, System_Action_RemoteVoiceLink__o* value, const MethodInfo* method);
// 0x5834c00

void Photon_Voice_Unity_VoiceConnection__add_RemoteVoiceAdded
               (Photon_Voice_Unity_VoiceConnection_o *__this,System_Action_RemoteVoiceLink__o *value,
               MethodInfo *method)

{
  System_Action_RemoteVoiceLink__c *pSVar1;
  System_Action_RemoteVoiceLink__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_RemoteVoiceLink__o *a;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544f7e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_RemoteVoiceLink);
    Il2CppMethodInitialized_07544f7e = '\x01';
  }
  a = (__this->fields).RemoteVoiceAdded;
  do {
    obj = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_RemoteVoiceLink;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_RemoteVoiceLink);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).RemoteVoiceAdded,value_00,a);
    bVar3 = pSVar2 != a;
    a = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Voice.Unity.VoiceConnection$$remove_RemoteVoiceAdded
// il2cpp: void Photon_Voice_Unity_VoiceConnection__remove_RemoteVoiceAdded (Photon_Voice_Unity_VoiceConnection_o* __this, System_Action_RemoteVoiceLink__o* value, const MethodInfo* method);
// 0x5834cb0

void Photon_Voice_Unity_VoiceConnection__remove_RemoteVoiceAdded
               (Photon_Voice_Unity_VoiceConnection_o *__this,System_Action_RemoteVoiceLink__o *value,
               MethodInfo *method)

{
  System_Action_RemoteVoiceLink__c *pSVar1;
  System_Action_RemoteVoiceLink__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_RemoteVoiceLink__o *source;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544f7f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_RemoteVoiceLink);
    Il2CppMethodInitialized_07544f7f = '\x01';
  }
  source = (__this->fields).RemoteVoiceAdded;
  do {
    obj = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_RemoteVoiceLink;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_RemoteVoiceLink);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&(__this->fields).RemoteVoiceAdded,value_00,source);
    bVar3 = pSVar2 != source;
    source = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Voice.Unity.VoiceConnection$$get_Logger
// il2cpp: Photon_Voice_ILogger_o* Photon_Voice_Unity_VoiceConnection__get_Logger (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x5825540

Photon_Voice_ILogger_o *
Photon_Voice_Unity_VoiceConnection__get_Logger
          (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  
  pPVar1 = (__this->fields).voiceComponentImpl;
  if (pPVar1 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (Photon_Voice_ILogger_o *)(pPVar1->fields).logger;
}


// Photon.Voice.Unity.VoiceConnection$$get_VoiceLogger
// il2cpp: Photon_Voice_Unity_VoiceLogger_o* Photon_Voice_Unity_VoiceConnection__get_VoiceLogger (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x5834d60

Photon_Voice_Unity_VoiceLogger_o *
Photon_Voice_Unity_VoiceConnection__get_VoiceLogger
          (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  
  pPVar1 = (__this->fields).voiceComponentImpl;
  if (pPVar1 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar1->fields).voiceLogger;
}


// Photon.Voice.Unity.VoiceConnection$$get_Client
// il2cpp: Photon_Voice_LoadBalancingTransport_o* Photon_Voice_Unity_VoiceConnection__get_Client (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x5834d80

Photon_Voice_LoadBalancingTransport_o *
Photon_Voice_Unity_VoiceConnection__get_Client
          (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  return (__this->fields).client;
}


// Photon.Voice.Unity.VoiceConnection$$get_VoiceClient
// il2cpp: Photon_Voice_VoiceClient_o* Photon_Voice_Unity_VoiceConnection__get_VoiceClient (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x582f0d0

Photon_Voice_VoiceClient_o *
Photon_Voice_Unity_VoiceConnection__get_VoiceClient
          (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  Photon_Voice_LoadBalancingTransport_o *pPVar1;
  
  pPVar1 = (__this->fields).client;
  if (pPVar1 == (Photon_Voice_LoadBalancingTransport_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar1->fields).voiceClient;
}


// Photon.Voice.Unity.VoiceConnection$$get_ClientState
// il2cpp: int32_t Photon_Voice_Unity_VoiceConnection__get_ClientState (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x5827020

int32_t Photon_Voice_Unity_VoiceConnection__get_ClientState
                  (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  Photon_Voice_LoadBalancingTransport_o *pPVar1;
  
  pPVar1 = (__this->fields).client;
  if (pPVar1 == (Photon_Voice_LoadBalancingTransport_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar1->fields).state;
}


// Photon.Voice.Unity.VoiceConnection$$get_FramesReceivedPerSecond
// il2cpp: float Photon_Voice_Unity_VoiceConnection__get_FramesReceivedPerSecond (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x5834d90

float Photon_Voice_Unity_VoiceConnection__get_FramesReceivedPerSecond
                (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesReceivedPerSecond_k__BackingField;
}


// Photon.Voice.Unity.VoiceConnection$$set_FramesReceivedPerSecond
// il2cpp: void Photon_Voice_Unity_VoiceConnection__set_FramesReceivedPerSecond (Photon_Voice_Unity_VoiceConnection_o* __this, float value, const MethodInfo* method);
// 0x5834da0

void Photon_Voice_Unity_VoiceConnection__set_FramesReceivedPerSecond
               (Photon_Voice_Unity_VoiceConnection_o *__this,float value,MethodInfo *method)

{
  (__this->fields)._FramesReceivedPerSecond_k__BackingField = value;
  return;
}


// Photon.Voice.Unity.VoiceConnection$$get_FramesLostPerSecond
// il2cpp: float Photon_Voice_Unity_VoiceConnection__get_FramesLostPerSecond (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x5834db0

float Photon_Voice_Unity_VoiceConnection__get_FramesLostPerSecond
                (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesLostPerSecond_k__BackingField;
}


// Photon.Voice.Unity.VoiceConnection$$set_FramesLostPerSecond
// il2cpp: void Photon_Voice_Unity_VoiceConnection__set_FramesLostPerSecond (Photon_Voice_Unity_VoiceConnection_o* __this, float value, const MethodInfo* method);
// 0x5834dc0

void Photon_Voice_Unity_VoiceConnection__set_FramesLostPerSecond
               (Photon_Voice_Unity_VoiceConnection_o *__this,float value,MethodInfo *method)

{
  (__this->fields)._FramesLostPerSecond_k__BackingField = value;
  return;
}


// Photon.Voice.Unity.VoiceConnection$$get_FramesLostPercent
// il2cpp: float Photon_Voice_Unity_VoiceConnection__get_FramesLostPercent (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x5834dd0

float Photon_Voice_Unity_VoiceConnection__get_FramesLostPercent
                (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  return (__this->fields)._FramesLostPercent_k__BackingField;
}


// Photon.Voice.Unity.VoiceConnection$$set_FramesLostPercent
// il2cpp: void Photon_Voice_Unity_VoiceConnection__set_FramesLostPercent (Photon_Voice_Unity_VoiceConnection_o* __this, float value, const MethodInfo* method);
// 0x5834de0

void Photon_Voice_Unity_VoiceConnection__set_FramesLostPercent
               (Photon_Voice_Unity_VoiceConnection_o *__this,float value,MethodInfo *method)

{
  (__this->fields)._FramesLostPercent_k__BackingField = value;
  return;
}


// Photon.Voice.Unity.VoiceConnection$$get_SpeakerPrefab
// il2cpp: UnityEngine_GameObject_o* Photon_Voice_Unity_VoiceConnection__get_SpeakerPrefab (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x5834df0

UnityEngine_GameObject_o *
Photon_Voice_Unity_VoiceConnection__get_SpeakerPrefab
          (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  return (__this->fields).speakerPrefab;
}


// Photon.Voice.Unity.VoiceConnection$$set_SpeakerPrefab
// il2cpp: void Photon_Voice_Unity_VoiceConnection__set_SpeakerPrefab (Photon_Voice_Unity_VoiceConnection_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// 0x5834e00

void Photon_Voice_Unity_VoiceConnection__set_SpeakerPrefab
               (Photon_Voice_Unity_VoiceConnection_o *__this,UnityEngine_GameObject_o *value,
               MethodInfo *method)

{
  (__this->fields).speakerPrefab = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields).speakerPrefab);
  return;
}


// Photon.Voice.Unity.VoiceConnection$$get_PrimaryRecorder
// il2cpp: Photon_Voice_Unity_Recorder_o* Photon_Voice_Unity_VoiceConnection__get_PrimaryRecorder (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x5834e10

Photon_Voice_Unity_Recorder_o *
Photon_Voice_Unity_VoiceConnection__get_PrimaryRecorder
          (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  return (__this->fields).primaryRecorder;
}


// Photon.Voice.Unity.VoiceConnection$$set_PrimaryRecorder
// il2cpp: void Photon_Voice_Unity_VoiceConnection__set_PrimaryRecorder (Photon_Voice_Unity_VoiceConnection_o* __this, Photon_Voice_Unity_Recorder_o* value, const MethodInfo* method);
// 0x5834e20

void Photon_Voice_Unity_VoiceConnection__set_PrimaryRecorder
               (Photon_Voice_Unity_VoiceConnection_o *__this,Photon_Voice_Unity_Recorder_o *value,
               MethodInfo *method)

{
  (__this->fields).primaryRecorder = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields).primaryRecorder);
  return;
}


// Photon.Voice.Unity.VoiceConnection$$get_UsePrimaryRecorder
// il2cpp: bool Photon_Voice_Unity_VoiceConnection__get_UsePrimaryRecorder (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x5834e30

bool Photon_Voice_Unity_VoiceConnection__get_UsePrimaryRecorder
               (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  return (__this->fields).usePrimaryRecorder;
}


// Photon.Voice.Unity.VoiceConnection$$get_BestRegionSummaryInPreferences
// il2cpp: System_String_o* Photon_Voice_Unity_VoiceConnection__get_BestRegionSummaryInPreferences (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x5834e40

System_String_o *
Photon_Voice_Unity_VoiceConnection__get_BestRegionSummaryInPreferences
          (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544f80 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"VoiceCloudBestRegion");
    Il2CppMethodInitialized_07544f80 = '\x01';
  }
  pSVar1 = UnityEngine_PlayerPrefs__GetString("VoiceCloudBestRegion",(System_String_o *)0x0,(MethodInfo *)0x0);
  return pSVar1;
}


// Photon.Voice.Unity.VoiceConnection$$set_BestRegionSummaryInPreferences
// il2cpp: void Photon_Voice_Unity_VoiceConnection__set_BestRegionSummaryInPreferences (Photon_Voice_Unity_VoiceConnection_o* __this, System_String_o* value, const MethodInfo* method);
// 0x5834e80

void Photon_Voice_Unity_VoiceConnection__set_BestRegionSummaryInPreferences
               (Photon_Voice_Unity_VoiceConnection_o *__this,System_String_o *value,MethodInfo *method)

{
  bool bVar1;
  
  if (Il2CppMethodInitialized_07544f81 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"VoiceCloudBestRegion");
    Il2CppMethodInitialized_07544f81 = '\x01';
  }
  bVar1 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
  if (bVar1) {
    UnityEngine_PlayerPrefs__DeleteKey("VoiceCloudBestRegion",(MethodInfo *)0x0);
    return;
  }
  UnityEngine_PlayerPrefs__SetString("VoiceCloudBestRegion",value,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.VoiceConnection$$ConnectUsingSettings
// il2cpp: bool Photon_Voice_Unity_VoiceConnection__ConnectUsingSettings (Photon_Voice_Unity_VoiceConnection_o* __this, Photon_Realtime_AppSettings_o* overwriteSettings, const MethodInfo* method);
// 0x5833aa0
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5833d11: test r12, r12
// asm:   0x5833d14: jne 0x5833fb5
// asm:   0x5833d1a: jmp 0x583403a
// asm:   0x5833ea0: test r12, r12
// asm:   0x5833ea5: jmp 0x583403a
// asm:   0x5833f53: jmp 0x5833fff

bool Photon_Voice_Unity_VoiceConnection__ConnectUsingSettings
               (Photon_Voice_Unity_VoiceConnection_o *__this,Photon_Realtime_AppSettings_o *overwriteSettings,
               MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_LoadBalancingTransport_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *pPVar3;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar4;
  Photon_Realtime_AppSettings_o *pPVar5;
  uint8_t uVar6;
  bool bVar7;
  System_Object_array *args;
  Il2CppObject *pIVar8;
  Il2CppObject *pIVar9;
  VirtualInvokeData *pVVar10;
  System_String_o *pSVar11;
  Il2CppClass *pIVar12;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_c *pPVar13;
  ulong uVar14;
  MethodInfo *pMVar15;
  Il2CppRuntimeInterfaceOffsetPair *pIVar16;
  long lVar17;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  uint8_t uStack_39;
  System_Guid_Fields SStack_38;
  
  if (Il2CppMethodInitialized_07544f82 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&"Settings are null");
    il2cpp_codegen_initialize_runtime_metadata(&"ConnectUsingSettings() failed. Can only connect while in state 'Disconnected'. Current state: {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"Provide an AppId or a Server address in Settings to be able to connect");
    Il2CppMethodInitialized_07544f82 = '\x01';
  }
  SStack_38 = (System_Guid_Fields)ZEXT816(0);
  pPVar2 = (__this->fields).client;
  if ((pPVar2 == (Photon_Voice_LoadBalancingTransport_o *)0x0) ||
     (pPVar3 = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
     pPVar3 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_0583403a;
  uVar6 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                    ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar3,(MethodInfo *)0x0);
  if (uVar6 != 0) {
    pPVar4 = (__this->fields).voiceComponentImpl;
    if (pPVar4 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0583403a;
    obj = (pPVar4->fields).logger;
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
    pPVar2 = (__this->fields).client;
    if ((pPVar2 == (Photon_Voice_LoadBalancingTransport_o *)0x0) ||
       (pPVar3 = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
       pPVar3 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_0583403a;
    uStack_39 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                          ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar3,(MethodInfo *)0x0);
    pIVar8 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerStateValue,&uStack_39);
    if (args == (System_Object_array *)0x0) goto label_0583403a;
    if ((pIVar8 != (Il2CppObject *)0x0) &&
       (pIVar9 = il2cpp_vm_Object_IsInst(pIVar8,(((args->obj).klass)->_1).element_class),
       pIVar9 == (Il2CppObject *)0x0)) {
      pIVar8 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar8,(MethodInfo *)0x0);
    }
    if ((int)args->max_length == 0) {
      ThrowIndexOutOfRangeException();
    }
    args->m_Items[0] = pIVar8;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    pSVar11 = "ConnectUsingSettings() failed. Can only connect while in state 'Disconnected'. Current state: {0}";
    if (obj == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0583403a;
    pIVar12 = (Il2CppClass *)obj->klass;
    uVar14 = (ulong)(pIVar12->_2).interface_offsets_count;
    if (uVar14 != 0) {
      pIVar16 = (pIVar12->_1).interfaceOffsets;
      lVar17 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar16->interfaceType + lVar17) ==
            TypeInfo_Photon_Voice_ILogger) {
          pVVar10 = pIVar12->vtable + (*(int *)((long)&pIVar16->offset + lVar17) + 1);
          goto label_05833d35;
        }
        lVar17 = lVar17 + 0x10;
      } while (uVar14 * 0x10 != lVar17);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_05833d35:
    pMVar15 = pVVar10->method;
    goto override_prt_583402a_f7dc6689;
  }
  if (overwriteSettings != (Photon_Realtime_AppSettings_o *)0x0) {
    (__this->fields).Settings = overwriteSettings;
    Il2CppCodeGenWriteBarrier(&(__this->fields).Settings);
  }
  pMVar15 = MethodInfo_System_Array_Empty_object;
  pPVar5 = (__this->fields).Settings;
  if (pPVar5 == (Photon_Realtime_AppSettings_o *)0x0) {
    pPVar4 = (__this->fields).voiceComponentImpl;
    if (pPVar4 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0583403a;
    obj = (pPVar4->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar12 = *(Il2CppClass **)((long)(pMVar15->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_05833e86;
label_05833ec3:
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_05833e8f;
label_05833ed4:
      il2cpp_codegen_runtime_class_init(pIVar12);
      pIVar12 = (pMVar15->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    else {
      pIVar12 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_05833ec3;
label_05833e86:
      if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_05833ed4;
label_05833e8f:
      pIVar12 = (pMVar15->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    pSVar11 = "Settings are null";
    if ((bVar1 & 1) == 0) {
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      pSVar11 = "Settings are null";
    }
    "Settings are null" = pSVar11;
    if (obj == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
label_0583403a:
      ThrowNullReferenceException();
    }
    args = *(System_Object_array **)pIVar12->static_fields;
    pPVar13 = obj->klass;
    uVar14 = (ulong)(pPVar13->_2).interface_offsets_count;
    if (uVar14 != 0) {
      pIVar16 = (pPVar13->_1).interfaceOffsets;
      lVar17 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar16->interfaceType + lVar17) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0583400b;
        lVar17 = lVar17 + 0x10;
      } while (uVar14 * 0x10 != lVar17);
    }
  }
  else {
    bVar7 = System_String__IsNullOrEmpty((pPVar5->fields).AppIdVoice,(MethodInfo *)0x0);
    if (!bVar7) {
label_05833d47:
      pPVar5 = (__this->fields).Settings;
      if (pPVar5 != (Photon_Realtime_AppSettings_o *)0x0) {
        bVar7 = Photon_Realtime_AppSettings__get_IsMasterServerAddress(pPVar5,(MethodInfo *)0x0);
        if (bVar7) {
          pPVar2 = (__this->fields).client;
          if (pPVar2 == (Photon_Voice_LoadBalancingTransport_o *)0x0) goto label_0583403a;
          pSVar11 = Photon_Realtime_LoadBalancingClient__get_UserId
                              ((Photon_Realtime_LoadBalancingClient_o *)pPVar2,(MethodInfo *)0x0);
          bVar7 = System_String__IsNullOrEmpty(pSVar11,(MethodInfo *)0x0);
          if (bVar7) {
            pPVar2 = (__this->fields).client;
            SStack_38 = (System_Guid_Fields)System_Guid__NewGuid((MethodInfo *)0x0);
            pSVar11 = System_Guid__ToString((System_Guid_o *)&SStack_38,(MethodInfo *)0x0);
            if (pPVar2 == (Photon_Voice_LoadBalancingTransport_o *)0x0) goto label_0583403a;
            Photon_Realtime_LoadBalancingClient__set_UserId
                      ((Photon_Realtime_LoadBalancingClient_o *)pPVar2,pSVar11,(MethodInfo *)0x0);
          }
        }
        pPVar5 = (__this->fields).Settings;
        if (pPVar5 != (Photon_Realtime_AppSettings_o *)0x0) {
          bVar7 = System_String__IsNullOrEmpty
                            ((pPVar5->fields).BestRegionSummaryFromStorage,(MethodInfo *)0x0);
          if (bVar7) {
            pPVar5 = (__this->fields).Settings;
            if (Il2CppMethodInitialized_07544f80 == '\0') {
              il2cpp_codegen_initialize_runtime_metadata(&"VoiceCloudBestRegion");
              Il2CppMethodInitialized_07544f80 = '\x01';
            }
            pSVar11 = UnityEngine_PlayerPrefs__GetString
                                ("VoiceCloudBestRegion",(System_String_o *)0x0,(MethodInfo *)0x0);
            if (pPVar5 == (Photon_Realtime_AppSettings_o *)0x0) goto label_0583403a;
            (pPVar5->fields).BestRegionSummaryFromStorage = pSVar11;
            Il2CppCodeGenWriteBarrier(&(pPVar5->fields).BestRegionSummaryFromStorage);
          }
          pPVar2 = (__this->fields).client;
          if (pPVar2 != (Photon_Voice_LoadBalancingTransport_o *)0x0) {
            bVar7 = (*(pPVar2->klass->vtable)._8_ConnectUsingSettings.methodPtr)
                              (pPVar2,(__this->fields).Settings,
                               (pPVar2->klass->vtable)._8_ConnectUsingSettings.method);
            return bVar7;
          }
        }
      }
      goto label_0583403a;
    }
    pPVar5 = (__this->fields).Settings;
    if (pPVar5 == (Photon_Realtime_AppSettings_o *)0x0) goto label_0583403a;
    bVar7 = System_String__IsNullOrEmpty((pPVar5->fields).Server,(MethodInfo *)0x0);
    pMVar15 = MethodInfo_System_Array_Empty_object;
    if (!bVar7) goto label_05833d47;
    pPVar4 = (__this->fields).voiceComponentImpl;
    if (pPVar4 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0583403a;
    obj = (pPVar4->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar12 = *(Il2CppClass **)((long)(pMVar15->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_05833cef;
label_05833f75:
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_05833cfc;
label_05833f8a:
      il2cpp_codegen_runtime_class_init(pIVar12);
      pIVar12 = (pMVar15->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    else {
      pIVar12 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_05833f75;
label_05833cef:
      if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_05833f8a;
label_05833cfc:
      pIVar12 = (pMVar15->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    pSVar11 = "Provide an AppId or a Server address in Settings to be able to connect";
    if ((bVar1 & 1) == 0) {
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      pSVar11 = "Provide an AppId or a Server address in Settings to be able to connect";
    }
    "Provide an AppId or a Server address in Settings to be able to connect" = pSVar11;
    if (obj == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0583403a;
    args = *(System_Object_array **)pIVar12->static_fields;
    pPVar13 = obj->klass;
    uVar14 = (ulong)(pPVar13->_2).interface_offsets_count;
    if (uVar14 != 0) {
      pIVar16 = (pPVar13->_1).interfaceOffsets;
      lVar17 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar16->interfaceType + lVar17) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0583400b;
        lVar17 = lVar17 + 0x10;
      } while (uVar14 * 0x10 != lVar17);
    }
  }
  pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                      ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0583401d:
  pMVar15 = pVVar10->method;
override_prt_583402a_f7dc6689:
  (*pVVar10->methodPtr)((Il2CppObject *)obj,pSVar11,args,pMVar15);
  return false;
label_0583400b:
  pVVar10 = &(pPVar13->vtable)._0_Equals + *(int *)((long)&pIVar16->offset + lVar17);
  goto label_0583401d;
}


// Photon.Voice.Unity.VoiceConnection$$AddSpeaker
// il2cpp: bool Photon_Voice_Unity_VoiceConnection__AddSpeaker (Photon_Voice_Unity_VoiceConnection_o* __this, Photon_Voice_Unity_Speaker_o* speaker, Il2CppObject* userData, const MethodInfo* method);
// 0x5834ed0

bool Photon_Voice_Unity_VoiceConnection__AddSpeaker
               (Photon_Voice_Unity_VoiceConnection_o *__this,Photon_Voice_Unity_Speaker_o *speaker,
               Il2CppObject *userData,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_String_o *fmt;
  char cVar4;
  Photon_Voice_Unity_RemoteVoiceLink_o *remoteVoice;
  System_Object_array *args;
  Il2CppObject *pIVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  MethodInfo *method_00;
  int index;
  System_Collections_Generic_List_RemoteVoiceLink__o *__this_00;
  long lVar8;
  
  if (Il2CppMethodInitialized_07544f83 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_RemoteVoiceLink_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_RemoteVoiceLink_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Speaker linking for remoteVoice {0}.");
    Il2CppMethodInitialized_07544f83 = '\x01';
  }
  __this_00 = (__this->fields).cachedRemoteVoices;
  if (__this_00 != (System_Collections_Generic_List_RemoteVoiceLink__o *)0x0) {
    if (userData == (Il2CppObject *)0x0) {
      if (0 < (__this_00->fields)._size) {
        System_Collections_Generic_List_object___get_Item
                  ((System_Collections_Generic_List_object__o *)__this_00,0,
                   (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_RemoteVoiceLink_get_Item);
        ThrowNullReferenceException();
      }
      return false;
    }
    index = 0;
    do {
      if ((__this_00->fields)._size <= index) {
        return false;
      }
      remoteVoice = System_Collections_Generic_List_object___get_Item
                              ((System_Collections_Generic_List_object__o *)__this_00,index,
                               (MethodInfo_395CF20 *)
                               MethodInfo_System_Collections_Generic_List_RemoteVoiceLink_get_Item);
      if (remoteVoice == (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0) break;
      cVar4 = (*userData->klass->vtable[0].methodPtr)
                        (userData,(remoteVoice->fields).VoiceInfo.fields._UserData_k__BackingField,
                         userData->klass->vtable[0].method);
      if (cVar4 != '\0') {
        pPVar1 = (__this->fields).voiceComponentImpl;
        if (pPVar1 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
          obj = (pPVar1->fields).logger;
          args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
          if (args != (System_Object_array *)0x0) {
            pIVar5 = il2cpp_vm_Object_IsInst
                               ((Il2CppObject *)remoteVoice,(((args->obj).klass)->_1).element_class);
            if (pIVar5 == (Il2CppObject *)0x0) {
              pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
              il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
            }
            if ((int)args->max_length == 0) {
              ThrowIndexOutOfRangeException();
            }
            args->m_Items[0] = (Il2CppObject *)remoteVoice;
            Il2CppCodeGenWriteBarrier(args->m_Items);
            fmt = "Speaker linking for remoteVoice {0}.";
            if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
              pIVar2 = (Il2CppClass *)obj->klass;
              uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
              if (uVar7 == 0) goto label_0583504f;
              pIVar3 = (pIVar2->_1).interfaceOffsets;
              lVar8 = 0;
              goto label_05835040;
            }
          }
        }
        break;
      }
      index = index + 1;
      __this_00 = (__this->fields).cachedRemoteVoices;
    } while (__this_00 != (System_Collections_Generic_List_RemoteVoiceLink__o *)0x0);
  }
  goto label_05834f8f;
  while (lVar8 = lVar8 + 0x10, uVar7 * 0x10 != lVar8) {
label_05835040:
    if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar8) == TypeInfo_Photon_Voice_ILogger) {
      pVVar6 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 3);
      goto label_05835075;
    }
  }
label_0583504f:
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_05835075:
  method_00 = pVVar6->method;
  (*pVVar6->methodPtr)((Il2CppObject *)obj,fmt,args,method_00);
  Photon_Voice_Unity_VoiceConnection__LinkSpeaker(__this,speaker,remoteVoice,method_00);
  if (speaker != (Photon_Voice_Unity_Speaker_o *)0x0) {
    return (speaker->fields)._RemoteVoice_k__BackingField != (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0;
  }
label_05834f8f:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.VoiceConnection$$Awake
// il2cpp: void Photon_Voice_Unity_VoiceConnection__Awake (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x5835410

void Photon_Voice_Unity_VoiceConnection__Awake
               (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  Photon_Realtime_SupportLogger_o **targetAddress;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  Photon_Voice_Unity_VoiceLogger_o *__this_00;
  bool bVar2;
  UnityEngine_Object_o *target;
  Photon_Realtime_SupportLogger_o *pPVar3;
  MethodInfo *method_00;
  Photon_Voice_Unity_VoiceConnection_o *method_01;
  
  if (Il2CppMethodInitialized_07544f84 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_SupportLogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544f84 = '\x01';
  }
  Photon_Realtime_ConnectionHandler__Awake((Photon_Realtime_ConnectionHandler_o *)__this,(MethodInfo *)0x0);
  pPVar1 = (__this->fields).voiceComponentImpl;
  if (pPVar1 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    method_01 = __this;
    Photon_Voice_Unity_VoiceComponentImpl__Awake(pPVar1,(UnityEngine_MonoBehaviour_o *)__this,method_00);
    Photon_Voice_Unity_VoiceConnection__Init(__this,(MethodInfo *)method_01);
    if ((__this->fields).ApplyDontDestroyOnLoad != false) {
      pPVar1 = (__this->fields).voiceComponentImpl;
      if ((pPVar1 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) ||
         (__this_00 = (pPVar1->fields).voiceLogger, __this_00 == (Photon_Voice_Unity_VoiceLogger_o *)0x0))
      goto label_05835565;
      target = (UnityEngine_Object_o *)
               UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      UnityEngine_Object__DontDestroyOnLoad(target,(MethodInfo *)0x0);
    }
    pPVar3 = UnityEngine_Component__GetComponent_object_
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_SupportLogger);
    targetAddress = &(__this->fields).supportLoggerComponent;
    (__this->fields).supportLoggerComponent = pPVar3;
    Il2CppCodeGenWriteBarrier(targetAddress);
    pPVar3 = (__this->fields).supportLoggerComponent;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pPVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar2) {
label_05835530:
      if ((__this->fields).runInBackground == false) {
        return;
      }
      if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
      }
      UnityEngine_Application__set_runInBackground(true,(MethodInfo *)0x0);
      return;
    }
    pPVar3 = *targetAddress;
    if (pPVar3 != (Photon_Realtime_SupportLogger_o *)0x0) {
      Photon_Realtime_SupportLogger__set_Client
                (pPVar3,(Photon_Realtime_LoadBalancingClient_o *)(__this->fields).client,(MethodInfo *)0x0);
      pPVar3 = (__this->fields).supportLoggerComponent;
      if (pPVar3 != (Photon_Realtime_SupportLogger_o *)0x0) {
        (pPVar3->fields).LogTrafficStats = true;
        goto label_05835530;
      }
    }
  }
label_05835565:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.VoiceConnection$$Update
// il2cpp: void Photon_Voice_Unity_VoiceConnection__Update (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x5835780

void Photon_Voice_Unity_VoiceConnection__Update
               (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  Photon_Voice_LoadBalancingTransport_o *pPVar1;
  Photon_Voice_VoiceClient_o *__this_00;
  
  pPVar1 = (__this->fields).client;
  if ((pPVar1 == (Photon_Voice_LoadBalancingTransport_o *)0x0) ||
     (__this_00 = (pPVar1->fields).voiceClient, __this_00 == (Photon_Voice_VoiceClient_o *)0x0)) {
    ThrowNullReferenceException();
  }
  Photon_Voice_VoiceClient__Service(__this_00,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.VoiceConnection$$FixedUpdate
// il2cpp: void Photon_Voice_Unity_VoiceConnection__FixedUpdate (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x58357b0

void Photon_Voice_Unity_VoiceConnection__FixedUpdate
               (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  Photon_Voice_LoadBalancingTransport_o *pPVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  bool bVar3;
  
  while ((pPVar1 = (__this->fields).client, pPVar1 != (Photon_Voice_LoadBalancingTransport_o *)0x0 &&
         (pPVar2 = (pPVar1->fields)._LoadBalancingPeer_k__BackingField,
         pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0))) {
    bVar3 = (*(pPVar2->klass->vtable)._14_DispatchIncomingCommands.methodPtr)
                      (pPVar2,(pPVar2->klass->vtable)._14_DispatchIncomingCommands.method);
    if (!bVar3) {
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.VoiceConnection$$LateUpdate
// il2cpp: void Photon_Voice_Unity_VoiceConnection__LateUpdate (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x58357f0

void Photon_Voice_Unity_VoiceConnection__LateUpdate
               (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  Photon_Voice_LoadBalancingTransport_o *pPVar5;
  Photon_Realtime_LoadBalancingPeer_o *pPVar6;
  Photon_Voice_VoiceClient_o *pPVar7;
  bool bVar8;
  int32_t iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  undefined8 uVar14;
  int iVar17;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  int iVar18;
  
  do {
    pPVar5 = (__this->fields).client;
    if ((pPVar5 == (Photon_Voice_LoadBalancingTransport_o *)0x0) ||
       (pPVar6 = (pPVar5->fields)._LoadBalancingPeer_k__BackingField,
       pPVar6 == (Photon_Realtime_LoadBalancingPeer_o *)0x0)) goto label_058358fc;
    bVar8 = (*(pPVar6->klass->vtable)._12_SendOutgoingCommands.methodPtr)
                      (pPVar6,(pPVar6->klass->vtable)._12_SendOutgoingCommands.method);
  } while (bVar8);
  if (0 < (__this->fields).statsResetInterval) {
    iVar9 = System_Environment__get_TickCount((MethodInfo *)0x0);
    if (0 < iVar9 - (__this->fields).nextStatsTickCount) {
      fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      pPVar5 = (__this->fields).client;
      if ((pPVar5 == (Photon_Voice_LoadBalancingTransport_o *)0x0) ||
         (pPVar7 = (pPVar5->fields).voiceClient, pPVar7 == (Photon_Voice_VoiceClient_o *)0x0)) {
label_058358fc:
        ThrowNullReferenceException();
      }
      iVar3 = (pPVar7->fields)._FramesLost_k__BackingField;
      fVar12 = fVar10 - (__this->fields).statsReferenceTime;
      iVar4 = (pPVar7->fields)._FramesReceived_k__BackingField;
      fVar11 = 0.0;
      if (0.0 < fVar12) {
        uVar1 = (__this->fields).referenceFramesLost;
        uVar2 = (__this->fields).referenceFramesReceived;
        iVar13 = iVar3 - uVar1;
        iVar17 = iVar4 - uVar2;
        iVar18 = iVar17 + iVar13;
        if (iVar18 < 1) {
          uVar14 = 0;
        }
        else {
          fVar11 = (float)iVar13;
          auVar15._4_4_ = (float)iVar17;
          auVar15._0_4_ = fVar11;
          auVar15._8_8_ = 0;
          auVar16._4_4_ = fVar12;
          auVar16._0_4_ = fVar12;
          auVar16._8_4_ = fVar12;
          auVar16._12_4_ = fVar12;
          auVar16 = divps(auVar15,auVar16);
          uVar14 = auVar16._0_8_;
          fVar11 = (fVar11 * 100.0) / (float)iVar18;
        }
        (__this->fields)._FramesReceivedPerSecond_k__BackingField = (float)(int)((ulong)uVar14 >> 0x20);
        (__this->fields)._FramesLostPerSecond_k__BackingField = (float)(int)uVar14;
        (__this->fields)._FramesLostPercent_k__BackingField = fVar11;
      }
      (__this->fields).referenceFramesReceived = iVar4;
      (__this->fields).referenceFramesLost = iVar3;
      (__this->fields).statsReferenceTime = fVar10;
      (__this->fields).nextStatsTickCount = iVar9 + (__this->fields).statsResetInterval;
    }
  }
  return;
}


// Photon.Voice.Unity.VoiceConnection$$OnDestroy
// il2cpp: void Photon_Voice_Unity_VoiceConnection__OnDestroy (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x5825770

void Photon_Voice_Unity_VoiceConnection__OnDestroy
               (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  System_Action_T1__T2__o *__this_00;
  System_Action_OperationResponse__o *__this_01;
  Photon_Voice_LoadBalancingTransport_o *pPVar2;
  
  if (Il2CppMethodInitialized_07544f85 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_OperationResponse);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_ClientState_ClientState);
    Il2CppMethodInitialized_07544f85 = '\x01';
  }
  pPVar2 = (__this->fields).client;
  __this_00 = (System_Action_T1__T2__o *)
              il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_ClientState_ClientState);
  System_Action_Int32Enum__Int32Enum____ctor
            (__this_00,(Il2CppObject *)__this,(intptr_t)(__this->klass->vtable)._12_OnVoiceStateChanged.method
             ,(MethodInfo_4A89480 *)0x0);
  if (pPVar2 != (Photon_Voice_LoadBalancingTransport_o *)0x0) {
    Photon_Realtime_LoadBalancingClient__remove_StateChanged
              ((Photon_Realtime_LoadBalancingClient_o *)pPVar2,
               (System_Action_ClientState__ClientState__o *)__this_00,(MethodInfo *)0x0);
    pPVar2 = (__this->fields).client;
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_OperationResponse);
    System_Action_object____ctor
              ((System_Action_object__o *)__this_01,(Il2CppObject *)__this,
               (intptr_t)(__this->klass->vtable)._13_OnOperationResponseReceived.method,
               (MethodInfo_4A81BE0 *)0x0);
    if (pPVar2 != (Photon_Voice_LoadBalancingTransport_o *)0x0) {
      Photon_Realtime_LoadBalancingClient__remove_OpResponseReceived
                ((Photon_Realtime_LoadBalancingClient_o *)pPVar2,__this_01,(MethodInfo *)0x0);
      pPVar2 = (__this->fields).client;
      if (pPVar2 != (Photon_Voice_LoadBalancingTransport_o *)0x0) {
        Photon_Realtime_LoadBalancingClient__Disconnect
                  ((Photon_Realtime_LoadBalancingClient_o *)pPVar2,0x11,(MethodInfo *)0x0);
        pPVar2 = (__this->fields).client;
        if (pPVar2 != (Photon_Voice_LoadBalancingTransport_o *)0x0) {
          pPVar1 = (pPVar2->fields)._LoadBalancingPeer_k__BackingField;
          if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
label_05825896:
            Photon_Voice_LoadBalancingTransport__Dispose(pPVar2,(MethodInfo *)0x0);
            return;
          }
          (*(pPVar1->klass->vtable)._8_Disconnect.methodPtr)
                    (pPVar1,(pPVar1->klass->vtable)._8_Disconnect.method);
          pPVar2 = (__this->fields).client;
          if ((pPVar2 != (Photon_Voice_LoadBalancingTransport_o *)0x0) &&
             (pPVar1 = (pPVar2->fields)._LoadBalancingPeer_k__BackingField,
             pPVar1 != (Photon_Realtime_LoadBalancingPeer_o *)0x0)) {
            (*(pPVar1->klass->vtable)._9_StopThread.methodPtr)
                      (pPVar1,(pPVar1->klass->vtable)._9_StopThread.method);
            pPVar2 = (__this->fields).client;
            if (pPVar2 != (Photon_Voice_LoadBalancingTransport_o *)0x0) goto label_05825896;
          }
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.VoiceConnection$$InstantiateSpeakerForRemoteVoice
// il2cpp: Photon_Voice_Unity_Speaker_o* Photon_Voice_Unity_VoiceConnection__InstantiateSpeakerForRemoteVoice (Photon_Voice_Unity_VoiceConnection_o* __this, int32_t playerId, uint8_t voiceId, Il2CppObject* userData, const MethodInfo* method);
// 0x58359d0

Photon_Voice_Unity_Speaker_o *
Photon_Voice_Unity_VoiceConnection__InstantiateSpeakerForRemoteVoice
          (Photon_Voice_Unity_VoiceConnection_o *__this,int32_t playerId,uint8_t voiceId,
          Il2CppObject *userData,MethodInfo *method)

{
  Il2CppClass *klass;
  System_Exception_o *__this_00;
  System_String_o *message;
  MethodInfo *lastManagedFrame;
  
  klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
  __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(klass);
  message = il2cpp_codegen_get_runtime_metadata(&"FindSpeakerByUserData: VoiceConnection does not provide userData linkage");
  System_Exception___ctor_54fa440(__this_00,message,(MethodInfo *)0x0);
  lastManagedFrame =
       il2cpp_codegen_get_runtime_metadata
                 (&MethodInfo_Photon_Voice_Unity_VoiceConnection_InstantiateSpeakerForRemoteVoice);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
}


// Photon.Voice.Unity.VoiceConnection$$InstantiateSpeakerPrefab
// il2cpp: Photon_Voice_Unity_Speaker_o* Photon_Voice_Unity_VoiceConnection__InstantiateSpeakerPrefab (Photon_Voice_Unity_VoiceConnection_o* __this, UnityEngine_GameObject_o* parent, bool destroyOnRemove, const MethodInfo* method);
// 0x5834080
// asm: 9 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58341fc: test rbx, rbx
// asm:   0x5834205: jmp 0x583484b
// asm:   0x58342f0: test r15, r15
// asm:   0x58342f9: jmp 0x583484b
// asm:   0x5834406: test r12, r12
// asm:   0x5834409: jne 0x5834489
// asm:   0x583440b: jmp 0x583484b
// asm:   0x5834785: test rbx, rbx
// asm:   0x5834788: je 0x583484b

Photon_Voice_Unity_Speaker_o *
Photon_Voice_Unity_VoiceConnection__InstantiateSpeakerPrefab
          (Photon_Voice_Unity_VoiceConnection_o *__this,UnityEngine_GameObject_o *parent,bool destroyOnRemove,
          MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Object_o *pUVar2;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar3;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar4;
  undefined8 uVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  Il2CppObject *pIVar7;
  System_String_o *pSVar8;
  System_Action_Speaker__c *pSVar9;
  MethodInfo *pMVar10;
  bool bVar11;
  Photon_Voice_Unity_VoiceConnection___c__DisplayClass70_0_o *__this_00;
  UnityEngine_GameObject_o *pUVar12;
  System_Object_array *pSVar13;
  Il2CppClass *pIVar14;
  VirtualInvokeData *pVVar15;
  System_Action_Speaker__o *__this_01;
  System_Delegate_o *pSVar16;
  Il2CppObject *pIVar17;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Transform_o *p;
  ulong uVar18;
  long lVar19;
  UnityEngine_GameObject_o **targetAddress;
  
  if (Il2CppMethodInitialized_07544f86 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_Speaker);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_GameObject_GetComponentsInChildren_Speaker);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Object_Instantiate_GameObject);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_Photon_Voice_Unity_VoiceConnection_c__DisplayClass70_0_InstantiateSpeakerPrefab_b__0
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Voice_Unity_VoiceConnection_c__DisplayClass70_0);
    il2cpp_codegen_initialize_runtime_metadata(&"SpeakerPrefab is not set.");
    il2cpp_codegen_initialize_runtime_metadata(&"Multiple Speaker components found attached to the GameObject (VoiceConnection.SpeakerPrefab) or its children. Using the first one we found.");
    il2cpp_codegen_initialize_runtime_metadata(&"SpeakerPrefab does not have a component of type Speaker in its hierarchy.");
    il2cpp_codegen_initialize_runtime_metadata(&"Instance of VoiceConnection.SpeakerPrefab instantiated.");
    Il2CppMethodInitialized_07544f86 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_Photon_Voice_Unity_VoiceConnection_c__DisplayClass70_0);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  if (__this_00 == (Photon_Voice_Unity_VoiceConnection___c__DisplayClass70_0_o *)0x0) goto label_0583484b;
  (__this_00->fields).__4__this = __this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
  pUVar2 = (UnityEngine_Object_o *)(__this->fields).speakerPrefab;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar11 = UnityEngine_Object__op_Equality(pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  pMVar10 = MethodInfo_System_Array_Empty_object;
  if (!bVar11) {
    pUVar12 = (__this->fields).speakerPrefab;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    pUVar12 = UnityEngine_Object__Instantiate_object__35a4190
                        ((Il2CppObject *)pUVar12,
                         (MethodInfo_35A4190 *)MethodInfo_UnityEngine_Object_Instantiate_GameObject);
    targetAddress = &(__this_00->fields).go;
    (__this_00->fields).go = pUVar12;
    Il2CppCodeGenWriteBarrier(targetAddress);
    pUVar12 = (__this_00->fields).go;
    if ((pUVar12 == (UnityEngine_GameObject_o *)0x0) ||
       (pSVar13 = UnityEngine_GameObject__GetComponentsInChildren_object_
                            (pUVar12,true,
                             (MethodInfo_353C0B0 *)
                             MethodInfo_UnityEngine_GameObject_GetComponentsInChildren_Speaker),
       pMVar10 = MethodInfo_System_Array_Empty_object, pSVar13 == (System_Object_array *)0x0))
    goto label_0583484b;
    if (pSVar13->max_length == 0) {
      pPVar3 = (__this->fields).voiceComponentImpl;
      if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0583484b;
      pPVar4 = (pPVar3->fields).logger;
      if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
        il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
        pIVar14 = *(Il2CppClass **)((long)(pMVar10->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar14->_2).bitflags1 & 1) != 0) goto label_058343ec;
label_05834451:
        pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
        if ((pIVar14->_2).cctor_finished_or_no_cctor != 0) goto label_058343f5;
label_05834462:
        il2cpp_codegen_runtime_class_init(pIVar14);
        pIVar14 = (pMVar10->field7_0x38).rgctx_data[2].klass;
        bVar1 = (pIVar14->_2).bitflags1;
      }
      else {
        pIVar14 = *(Il2CppClass **)
                   ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar14->_2).bitflags1 & 1) == 0) goto label_05834451;
label_058343ec:
        if ((pIVar14->_2).cctor_finished_or_no_cctor == 0) goto label_05834462;
label_058343f5:
        pIVar14 = (pMVar10->field7_0x38).rgctx_data[2].klass;
        bVar1 = (pIVar14->_2).bitflags1;
      }
      pSVar8 = "SpeakerPrefab does not have a component of type Speaker in its hierarchy.";
      if ((bVar1 & 1) == 0) {
        pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
        pSVar8 = "SpeakerPrefab does not have a component of type Speaker in its hierarchy.";
      }
      "SpeakerPrefab does not have a component of type Speaker in its hierarchy." = pSVar8;
      if (pPVar4 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
        uVar5 = *(undefined8 *)pIVar14->static_fields;
        pIVar14 = (Il2CppClass *)pPVar4->klass;
        uVar18 = (ulong)(pIVar14->_2).interface_offsets_count;
        if (uVar18 != 0) {
          pIVar6 = (pIVar14->_1).interfaceOffsets;
          lVar19 = 0;
          do {
            if (*(Il2CppClass **)((long)&pIVar6->interfaceType + lVar19) ==
                (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
              pVVar15 = (VirtualInvokeData *)
                        &pIVar14->vtable[*(int *)((long)&pIVar6->offset + lVar19)].methodPtr;
              goto label_058344fd;
            }
            lVar19 = lVar19 + 0x10;
          } while (uVar18 * 0x10 != lVar19);
        }
        pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath
                            ((Il2CppObject *)pPVar4,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_058344fd:
        (*pVVar15->methodPtr)(pPVar4,pSVar8,uVar5,pVVar15->method);
        pUVar2 = (UnityEngine_Object_o *)*targetAddress;
        if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
        }
        UnityEngine_Object__Destroy_69214e0(pUVar2,(MethodInfo *)0x0);
        return (Photon_Voice_Unity_Speaker_o *)0x0;
      }
      goto label_0583484b;
    }
    if (1 < (int)pSVar13->max_length) {
      pPVar3 = (__this->fields).voiceComponentImpl;
      if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0583484b;
      pPVar4 = (pPVar3->fields).logger;
      if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
        il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
        pIVar14 = *(Il2CppClass **)((long)(pMVar10->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar14->_2).bitflags1 & 1) != 0) goto label_058342ce;
label_05834556:
        pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
        if ((pIVar14->_2).cctor_finished_or_no_cctor != 0) goto label_058342db;
label_0583456b:
        il2cpp_codegen_runtime_class_init(pIVar14);
        pIVar14 = (pMVar10->field7_0x38).rgctx_data[2].klass;
        bVar1 = (pIVar14->_2).bitflags1;
      }
      else {
        pIVar14 = *(Il2CppClass **)
                   ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar14->_2).bitflags1 & 1) == 0) goto label_05834556;
label_058342ce:
        if ((pIVar14->_2).cctor_finished_or_no_cctor == 0) goto label_0583456b;
label_058342db:
        pIVar14 = (pMVar10->field7_0x38).rgctx_data[2].klass;
        bVar1 = (pIVar14->_2).bitflags1;
      }
      pSVar8 = "Multiple Speaker components found attached to the GameObject (VoiceConnection.SpeakerPrefab) or its children. Using the first one we found.";
      if ((bVar1 & 1) == 0) {
        pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
        pSVar8 = "Multiple Speaker components found attached to the GameObject (VoiceConnection.SpeakerPrefab) or its children. Using the first one we found.";
      }
      "Multiple Speaker components found attached to the GameObject (VoiceConnection.SpeakerPrefab) or its children. Using the first one we found." = pSVar8;
      if (pPVar4 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0583484b;
      uVar5 = *(undefined8 *)pIVar14->static_fields;
      pIVar14 = (Il2CppClass *)pPVar4->klass;
      uVar18 = (ulong)(pIVar14->_2).interface_offsets_count;
      if (uVar18 != 0) {
        pIVar6 = (pIVar14->_1).interfaceOffsets;
        lVar19 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar6->interfaceType + lVar19) ==
              (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
            pVVar15 = (VirtualInvokeData *)
                      &pIVar14->vtable[*(int *)((long)&pIVar6->offset + lVar19) + 1].methodPtr;
            goto label_05834604;
          }
          lVar19 = lVar19 + 0x10;
        } while (uVar18 * 0x10 != lVar19);
      }
      pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath
                          ((Il2CppObject *)pPVar4,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_05834604:
      (*pVVar15->methodPtr)(pPVar4,pSVar8,uVar5);
    }
    if (destroyOnRemove) {
      if ((int)pSVar13->max_length == 0) goto label_05834893;
      pIVar7 = pSVar13->m_Items[0];
      if (pIVar7 == (Il2CppObject *)0x0) goto label_0583484b;
      pSVar16 = pIVar7[4].monitor;
      __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_Speaker);
      pIVar17 = (Il2CppObject *)0x0;
      System_Action_object____ctor
                ((System_Action_object__o *)__this_01,(Il2CppObject *)__this_00,
                 (intptr_t)
                 MethodInfo_Photon_Voice_Unity_VoiceConnection_c__DisplayClass70_0_InstantiateSpeakerPrefab_b__0
                 ,(MethodInfo_4A81BE0 *)0x0);
      pSVar16 = System_Delegate__Combine(pSVar16,(System_Delegate_o *)__this_01,(MethodInfo *)0x0);
      pSVar9 = TypeInfo_System_Action_Speaker;
      if ((pSVar16 != (System_Delegate_o *)0x0) &&
         (pIVar17 = il2cpp_vm_Object_IsInst
                              ((Il2CppObject *)pSVar16,(Il2CppClass *)TypeInfo_System_Action_Speaker),
         pIVar17 == (Il2CppObject *)0x0)) {
        il2cpp_codegen_raise_invalid_cast_exception(pSVar16,pSVar9);
      }
      pIVar7[4].monitor = pIVar17;
      Il2CppCodeGenWriteBarrier(&pIVar7[4].monitor);
    }
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar11 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)parent,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar11) {
      if (((*targetAddress == (UnityEngine_GameObject_o *)0x0) ||
          (__this_02 = UnityEngine_GameObject__get_transform(*targetAddress,(MethodInfo *)0x0),
          parent == (UnityEngine_GameObject_o *)0x0)) ||
         (p = UnityEngine_GameObject__get_transform(parent,(MethodInfo *)0x0),
         __this_02 == (UnityEngine_Transform_o *)0x0)) goto label_0583484b;
      UnityEngine_Transform__SetParent(__this_02,p,(MethodInfo *)0x0);
    }
    pMVar10 = MethodInfo_System_Array_Empty_object;
    pPVar3 = (__this->fields).voiceComponentImpl;
    if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0583484b;
    pPVar4 = (pPVar3->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar14 = *(Il2CppClass **)((long)(pMVar10->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar14->_2).bitflags1 & 1) != 0) goto label_05834763;
label_0583480b:
      pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
      if ((pIVar14->_2).cctor_finished_or_no_cctor != 0) goto label_05834770;
label_05834820:
      il2cpp_codegen_runtime_class_init(pIVar14);
      pIVar14 = (pMVar10->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar14->_2).bitflags1;
    }
    else {
      pIVar14 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar14->_2).bitflags1 & 1) == 0) goto label_0583480b;
label_05834763:
      if ((pIVar14->_2).cctor_finished_or_no_cctor == 0) goto label_05834820;
label_05834770:
      pIVar14 = (pMVar10->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar14->_2).bitflags1;
    }
    pSVar8 = "Instance of VoiceConnection.SpeakerPrefab instantiated.";
    if ((bVar1 & 1) == 0) {
      pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
      pSVar8 = "Instance of VoiceConnection.SpeakerPrefab instantiated.";
    }
    "Instance of VoiceConnection.SpeakerPrefab instantiated." = pSVar8;
    if (pPVar4 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
      uVar5 = *(undefined8 *)pIVar14->static_fields;
      pIVar14 = (Il2CppClass *)pPVar4->klass;
      uVar18 = (ulong)(pIVar14->_2).interface_offsets_count;
      if (uVar18 != 0) {
        pIVar6 = (pIVar14->_1).interfaceOffsets;
        lVar19 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar6->interfaceType + lVar19) ==
              (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
            pVVar15 = (VirtualInvokeData *)
                      &pIVar14->vtable[*(int *)((long)&pIVar6->offset + lVar19) + 2].methodPtr;
            goto label_05834867;
          }
          lVar19 = lVar19 + 0x10;
        } while (uVar18 * 0x10 != lVar19);
      }
      pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath
                          ((Il2CppObject *)pPVar4,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05834867:
      (*pVVar15->methodPtr)(pPVar4,pSVar8,uVar5,pVVar15->method);
      if ((int)pSVar13->max_length != 0) {
        return (Photon_Voice_Unity_Speaker_o *)pSVar13->m_Items[0];
      }
label_05834893:
      ThrowIndexOutOfRangeException();
    }
    goto label_0583484b;
  }
  pPVar3 = (__this->fields).voiceComponentImpl;
  if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0583484b;
  pPVar4 = (pPVar3->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar14 = *(Il2CppClass **)((long)(pMVar10->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar14->_2).bitflags1 & 1) != 0) goto label_058341da;
label_0583431b:
    pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
    if ((pIVar14->_2).cctor_finished_or_no_cctor != 0) goto label_058341e7;
label_05834330:
    il2cpp_codegen_runtime_class_init(pIVar14);
    pIVar14 = (pMVar10->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar14->_2).bitflags1;
  }
  else {
    pIVar14 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar14->_2).bitflags1 & 1) == 0) goto label_0583431b;
label_058341da:
    if ((pIVar14->_2).cctor_finished_or_no_cctor == 0) goto label_05834330;
label_058341e7:
    pIVar14 = (pMVar10->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar14->_2).bitflags1;
  }
  pSVar8 = "SpeakerPrefab is not set.";
  if ((bVar1 & 1) == 0) {
    pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
    pSVar8 = "SpeakerPrefab is not set.";
  }
  "SpeakerPrefab is not set." = pSVar8;
  if (pPVar4 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar5 = *(undefined8 *)pIVar14->static_fields;
    pIVar14 = (Il2CppClass *)pPVar4->klass;
    uVar18 = (ulong)(pIVar14->_2).interface_offsets_count;
    if (uVar18 != 0) {
      pIVar6 = (pIVar14->_1).interfaceOffsets;
      lVar19 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar6->interfaceType + lVar19) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar15 = (VirtualInvokeData *)&pIVar14->vtable[*(int *)((long)&pIVar6->offset + lVar19)].methodPtr;
          goto label_05834422;
        }
        lVar19 = lVar19 + 0x10;
      } while (uVar18 * 0x10 != lVar19);
    }
    pVVar15 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)pPVar4,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_05834422:
    (*pVVar15->methodPtr)(pPVar4,pSVar8,uVar5,pVVar15->method);
    return (Photon_Voice_Unity_Speaker_o *)0x0;
  }
label_0583484b:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.VoiceConnection$$OnRemoteVoiceInfo
// il2cpp: void Photon_Voice_Unity_VoiceConnection__OnRemoteVoiceInfo (Photon_Voice_Unity_VoiceConnection_o* __this, int32_t channelId, int32_t playerId, uint8_t voiceId, Photon_Voice_VoiceInfo_o voiceInfo, Photon_Voice_RemoteVoiceOptions_o* options, const MethodInfo* method);
// 0x5835a30
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5835c7e: nop 
// asm:   0x5835e89: nop dword ptr [rax]
// asm:   0x5835f34: jmp 0x5835f65
// asm:   0x583610e: nop 

void Photon_Voice_Unity_VoiceConnection__OnRemoteVoiceInfo
               (Photon_Voice_Unity_VoiceConnection_o *__this,int32_t channelId,int32_t playerId,
               uint8_t voiceId,Photon_Voice_VoiceInfo_o voiceInfo,Photon_Voice_RemoteVoiceOptions_o *options,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar3;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar4;
  Il2CppClass *pIVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  System_Collections_Generic_List_RemoteVoiceLink__o *__this_00;
  Photon_Voice_Unity_RemoteVoiceLink_array *pPVar7;
  System_Action_RemoteVoiceLink__o *pSVar8;
  Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0_o *__this_01;
  Photon_Voice_Unity_RemoteVoiceLink_o *pPVar9;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  VirtualInvokeData *pVVar12;
  System_Action_o *__this_02;
  System_Action_o *pSVar13;
  System_Delegate_o *value;
  Photon_Voice_Unity_Speaker_o *speaker;
  Il2CppObject *pIVar14;
  System_String_o *pSVar15;
  undefined7 in_register_00000009;
  ulong uVar16;
  MethodInfo *pMVar17;
  System_Action_o *a;
  long lVar18;
  Photon_Voice_Unity_RemoteVoiceLink_o **ppPVar19;
  bool bVar20;
  uint8_t uStack_89;
  int32_t iStack_88;
  int32_t iStack_84;
  Photon_Voice_Unity_RemoteVoiceLink_o **ppPStack_80;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined8 auStack_68 [5];
  Il2CppObject *pIStack_40;
  
  ppPStack_80 = (Photon_Voice_Unity_RemoteVoiceLink_o **)CONCAT44(ppPStack_80._4_4_,channelId);
  if (Il2CppMethodInitialized_07544f87 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_RemoteVoiceLink_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_RemoteVoiceLink);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_VoiceConnection_c__DisplayClass71_0_OnRemoteVoiceInfo_b__0);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Voice_Unity_VoiceConnection_c__DisplayClass71_0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_VoiceInfo);
    il2cpp_codegen_initialize_runtime_metadata(&"OnRemoteVoiceInfo:  {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"Remote p#{0} v#{1}");
    il2cpp_codegen_initialize_runtime_metadata(&"OnRemoteVoiceInfo: Skipped as codec is not Opus, [p#{0} v#{1} c#{2} i:{{{3}}}]");
    il2cpp_codegen_initialize_runtime_metadata(&"OnRemoteVoiceInfo: Remote GameObject not found or does not have a Speaker {0}");
    Il2CppMethodInitialized_07544f87 = '\x01';
  }
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_Photon_Voice_Unity_VoiceConnection_c__DisplayClass71_0);
  System_Object___ctor((Il2CppObject *)__this_01,(MethodInfo *)0x0);
  if (__this_01 != (Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0_o *)0x0) {
    (__this_01->fields).__4__this = __this;
    Il2CppCodeGenWriteBarrier(&(__this_01->fields).__4__this);
    if (voiceInfo.fields._Codec_k__BackingField == 0xb) {
      pPVar9 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_Unity_RemoteVoiceLink);
      uStack_70 = (uint)voiceId;
      iStack_84 = playerId;
      Photon_Voice_Unity_RemoteVoiceLink___ctor
                (pPVar9,voiceInfo,playerId,voiceId,(int32_t)ppPStack_80,options,method);
      ppPVar19 = &(__this_01->fields).remoteVoice;
      (__this_01->fields).remoteVoice = pPVar9;
      Il2CppCodeGenWriteBarrier(ppPVar19);
      if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
      }
      UnityEngine_Application__get_platform((MethodInfo *)0x0);
      pPVar3 = (__this->fields).voiceComponentImpl;
      if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
        pPVar4 = (pPVar3->fields).logger;
        uStack_74 = (int)CONCAT71(in_register_00000009,voiceId);
        pSVar10 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
        if (pSVar10 != (System_Object_array *)0x0) {
          pPVar9 = *ppPVar19;
          if ((pPVar9 != (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0) &&
             (pIVar11 = il2cpp_vm_Object_IsInst
                                  ((Il2CppObject *)pPVar9,(((pSVar10->obj).klass)->_1).element_class),
             pIVar11 == (Il2CppObject *)0x0)) goto label_05836252;
          if ((int)pSVar10->max_length == 0) goto label_0583624d;
          pSVar10->m_Items[0] = (Il2CppObject *)pPVar9;
          Il2CppCodeGenWriteBarrier(pSVar10->m_Items);
          pSVar15 = "OnRemoteVoiceInfo:  {0}";
          if (pPVar4 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
            pIVar5 = (Il2CppClass *)pPVar4->klass;
            uVar16 = (ulong)(pIVar5->_2).interface_offsets_count;
            if (uVar16 != 0) {
              pIVar6 = (pIVar5->_1).interfaceOffsets;
              lVar18 = 0;
              do {
                if (*(Photon_Voice_ILogger_c **)((long)&pIVar6->interfaceType + lVar18) ==
                    TypeInfo_Photon_Voice_ILogger) {
                  pVVar12 = pIVar5->vtable + (*(int *)((long)&pIVar6->offset + lVar18) + 2);
                  goto label_05835ecc;
                }
                lVar18 = lVar18 + 0x10;
              } while (uVar16 * 0x10 != lVar18);
            }
            pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                                ((Il2CppObject *)pPVar4,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05835ecc:
            (*pVVar12->methodPtr)((Il2CppObject *)pPVar4,pSVar15,pSVar10,pVVar12->method);
            pMVar17 = MethodInfo_System_Collections_Generic_List_RemoteVoiceLink_Add;
            __this_00 = (__this->fields).cachedRemoteVoices;
            if (__this_00 != (System_Collections_Generic_List_RemoteVoiceLink__o *)0x0) {
              pPVar9 = *ppPVar19;
              piVar1 = &(__this_00->fields)._version;
              *piVar1 = *piVar1 + 1;
              pPVar7 = (__this_00->fields)._items;
              if (pPVar7 != (Photon_Voice_Unity_RemoteVoiceLink_array *)0x0) {
                uVar2 = (__this_00->fields)._size;
                if (uVar2 < (uint)pPVar7->max_length) {
                  (__this_00->fields)._size = uVar2 + 1;
                  pPVar7->m_Items[(int)uVar2] = pPVar9;
                  Il2CppCodeGenWriteBarrier(pPVar7->m_Items + (int)uVar2);
                  pSVar8 = (__this->fields).RemoteVoiceAdded;
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize
                            ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pPVar9,
                             (MethodInfo_395D230 *)pMVar17->klass->rgctx_data[0xe].method);
                  pSVar8 = (__this->fields).RemoteVoiceAdded;
                }
                if (pSVar8 != (System_Action_RemoteVoiceLink__o *)0x0) {
                  (*(code *)(pSVar8->fields).invoke_impl)
                            ((pSVar8->fields).method_code,*ppPVar19,(pSVar8->fields).method);
                }
                pPVar9 = (__this_01->fields).remoteVoice;
                ppPStack_80 = ppPVar19;
                __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action);
                System_Action___ctor
                          (__this_02,(Il2CppObject *)__this_01,
                           (intptr_t)
                           MethodInfo_Photon_Voice_Unity_VoiceConnection_c__DisplayClass71_0_OnRemoteVoiceInfo_b__0
                           ,(MethodInfo *)0x0);
                if (pPVar9 != (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0) {
                  if (Il2CppMethodInitialized_07544f65 == '\0') {
                    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
                    Il2CppMethodInitialized_07544f65 = '\x01';
                  }
                  a = (pPVar9->fields).RemoteVoiceRemoved;
                  do {
                    value = System_Delegate__Combine
                                      ((System_Delegate_o *)a,(System_Delegate_o *)__this_02,(MethodInfo *)0x0
                                      );
                    if ((value != (System_Delegate_o *)0x0) &&
                       ((System_Action_c *)value->klass != TypeInfo_System_Action)) {
                      il2cpp_codegen_raise_invalid_cast_exception(value);
                    }
                    pSVar13 = il2cpp_codegen_interlocked_compare_exchange_ref
                                        (&(pPVar9->fields).RemoteVoiceRemoved,value,a);
                    bVar20 = pSVar13 != a;
                    a = pSVar13;
                  } while (bVar20);
                  speaker = (*(__this->klass->vtable)._11_InstantiateSpeakerForRemoteVoice.methodPtr)
                                      (__this,iStack_84,(uint8_t)uStack_70,
                                       voiceInfo.fields._UserData_k__BackingField,
                                       (__this->klass->vtable)._11_InstantiateSpeakerForRemoteVoice.method);
                  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
                    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
                  }
                  bVar20 = UnityEngine_Object__op_Equality
                                     ((UnityEngine_Object_o *)speaker,(UnityEngine_Object_o *)0x0,
                                      (MethodInfo *)0x0);
                  ppPVar19 = ppPStack_80;
                  if (bVar20) {
                    pPVar3 = (__this->fields).voiceComponentImpl;
                    if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
                      pPVar4 = (pPVar3->fields).logger;
                      pSVar10 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
                      if (pSVar10 != (System_Object_array *)0x0) {
                        pPVar9 = *ppPVar19;
                        if ((pPVar9 != (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0) &&
                           (pIVar11 = il2cpp_vm_Object_IsInst
                                                ((Il2CppObject *)pPVar9,
                                                 (((pSVar10->obj).klass)->_1).element_class),
                           pIVar11 == (Il2CppObject *)0x0)) goto label_05836252;
                        if ((int)pSVar10->max_length == 0) goto label_0583624d;
                        pSVar10->m_Items[0] = (Il2CppObject *)pPVar9;
                        Il2CppCodeGenWriteBarrier(pSVar10->m_Items);
                        pSVar15 = "OnRemoteVoiceInfo: Remote GameObject not found or does not have a Speaker {0}";
                        if (pPVar4 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                          pIVar5 = (Il2CppClass *)pPVar4->klass;
                          uVar16 = (ulong)(pIVar5->_2).interface_offsets_count;
                          if (uVar16 != 0) {
                            pIVar6 = (pIVar5->_1).interfaceOffsets;
                            lVar18 = 0;
                            do {
                              if (*(Photon_Voice_ILogger_c **)((long)&pIVar6->interfaceType + lVar18) ==
                                  TypeInfo_Photon_Voice_ILogger) {
                                pVVar12 = pIVar5->vtable + (*(int *)((long)&pIVar6->offset + lVar18) + 3);
                                goto label_05836224;
                              }
                              lVar18 = lVar18 + 0x10;
                            } while (uVar16 * 0x10 != lVar18);
                          }
                          pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                                              ((Il2CppObject *)pPVar4,
                                               (Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_05836224:
                          (*pVVar12->methodPtr)((Il2CppObject *)pPVar4,pSVar15,pSVar10,pVVar12->method);
                          return;
                        }
                      }
                    }
                  }
                  else {
                    auStack_68[0] = CONCAT44(auStack_68[0]._4_4_,iStack_84);
                    pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,auStack_68);
                    iStack_88 = CONCAT31(iStack_88._1_3_,(char)uStack_74);
                    pIVar14 = il2cpp_vm_Object_Box(g_data_075566e0,&iStack_88);
                    pMVar17 = (MethodInfo *)0x0;
                    pSVar15 = System_String__Format_5302c50
                                        ("Remote p#{0} v#{1}",pIVar11,pIVar14,(MethodInfo *)0x0);
                    if (speaker != (Photon_Voice_Unity_Speaker_o *)0x0) {
                      UnityEngine_Object__set_name((UnityEngine_Object_o *)speaker,pSVar15,(MethodInfo *)0x0);
                      pPVar3 = (speaker->fields).impl;
                      if ((pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) &&
                         (pPVar4 = (pPVar3->fields).logger,
                         pPVar4 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0)) {
                        (pPVar4->fields).objName = pSVar15;
                        Il2CppCodeGenWriteBarrier(&(pPVar4->fields).objName);
                        Photon_Voice_Unity_VoiceConnection__LinkSpeaker(__this,speaker,*ppPVar19,pMVar17);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      pPVar3 = (__this->fields).voiceComponentImpl;
      if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
        pPVar4 = (pPVar3->fields).logger;
        pSVar10 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
        iStack_88 = playerId;
        pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_88);
        if (pSVar10 != (System_Object_array *)0x0) {
          if ((pIVar11 != (Il2CppObject *)0x0) &&
             (pIVar14 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
             pIVar14 == (Il2CppObject *)0x0)) {
label_05836252:
            pIVar11 = il2cpp_codegen_get_array_type_mismatch_exception();
            il2cpp_codegen_raise_exception(pIVar11,(MethodInfo *)0x0);
          }
          if ((int)pSVar10->max_length != 0) {
            pSVar10->m_Items[0] = pIVar11;
            Il2CppCodeGenWriteBarrier(pSVar10->m_Items);
            uStack_89 = voiceId;
            pIVar11 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_89);
            if ((pIVar11 != (Il2CppObject *)0x0) &&
               (pIVar14 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
               pIVar14 == (Il2CppObject *)0x0)) goto label_05836252;
            if ((pSVar10->max_length & 0xfffffffe) != 0) {
              pSVar10->m_Items[1] = pIVar11;
              Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 1);
              uStack_6c = (int32_t)ppPStack_80;
              pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_6c);
              if ((pIVar11 != (Il2CppObject *)0x0) &&
                 (pIVar14 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
                 pIVar14 == (Il2CppObject *)0x0)) goto label_05836252;
              if (2 < (uint)pSVar10->max_length) {
                pSVar10->m_Items[2] = pIVar11;
                Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 2);
                auStack_68[0] = voiceInfo.fields._0_8_;
                auStack_68[4]._0_4_ = voiceInfo.fields._KeyFrameInt_k__BackingField;
                auStack_68[4]._4_4_ = voiceInfo.fields._36_4_;
                pIStack_40 = voiceInfo.fields._UserData_k__BackingField;
                auStack_68[2]._0_4_ = voiceInfo.fields._Bitrate_k__BackingField;
                auStack_68[2]._4_4_ = voiceInfo.fields._Width_k__BackingField;
                auStack_68[3]._0_4_ = voiceInfo.fields._Height_k__BackingField;
                auStack_68[3]._4_4_ = voiceInfo.fields._FPS_k__BackingField;
                auStack_68[1]._0_4_ = voiceInfo.fields._Channels_k__BackingField;
                auStack_68[1]._4_4_ = voiceInfo.fields._FrameDurationUs_k__BackingField;
                pIVar11 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_VoiceInfo,auStack_68);
                if ((pIVar11 != (Il2CppObject *)0x0) &&
                   (pIVar14 = il2cpp_vm_Object_IsInst(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
                   pIVar14 == (Il2CppObject *)0x0)) goto label_05836252;
                if ((pSVar10->max_length & 0xfffffffc) != 0) {
                  pSVar10->m_Items[3] = pIVar11;
                  Il2CppCodeGenWriteBarrier(pSVar10->m_Items + 3);
                  pSVar15 = "OnRemoteVoiceInfo: Skipped as codec is not Opus, [p#{0} v#{1} c#{2} i:{{{3}}}]";
                  if (pPVar4 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                    pIVar5 = (Il2CppClass *)pPVar4->klass;
                    uVar16 = (ulong)(pIVar5->_2).interface_offsets_count;
                    if (uVar16 != 0) {
                      pIVar6 = (pIVar5->_1).interfaceOffsets;
                      lVar18 = 0;
                      do {
                        if (*(Photon_Voice_ILogger_c **)((long)&pIVar6->interfaceType + lVar18) ==
                            TypeInfo_Photon_Voice_ILogger) {
                          pVVar12 = pIVar5->vtable + (*(int *)((long)&pIVar6->offset + lVar18) + 2);
                          goto label_058361ec;
                        }
                        lVar18 = lVar18 + 0x10;
                      } while (uVar16 * 0x10 != lVar18);
                    }
                    pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                                        ((Il2CppObject *)pPVar4,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2
                                        );
label_058361ec:
                    (*pVVar12->methodPtr)((Il2CppObject *)pPVar4,pSVar15,pSVar10,pVVar12->method);
                    return;
                  }
                  goto label_05836248;
                }
              }
            }
          }
label_0583624d:
          ThrowIndexOutOfRangeException();
        }
      }
    }
  }
label_05836248:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.VoiceConnection$$OnVoiceStateChanged
// il2cpp: void Photon_Voice_Unity_VoiceConnection__OnVoiceStateChanged (Photon_Voice_Unity_VoiceConnection_o* __this, int32_t fromState, int32_t toState, const MethodInfo* method);
// 0x58264d0

void Photon_Voice_Unity_VoiceConnection__OnVoiceStateChanged
               (Photon_Voice_Unity_VoiceConnection_o *__this,int32_t fromState,int32_t toState,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_Collections_Generic_List_RemoteVoiceLink__o *pSVar5;
  Photon_Realtime_RegionHandler_o *pPVar6;
  Photon_Realtime_AppSettings_o *pPVar7;
  bool bVar8;
  System_Object_array *args;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  VirtualInvokeData *pVVar11;
  Photon_Voice_Unity_Recorder_o *pPVar12;
  System_String_o *pSVar13;
  Photon_Voice_LoadBalancingTransport_o *pPVar14;
  ulong uVar15;
  int iVar16;
  MethodInfo *method_00;
  long lVar17;
  System_Collections_Generic_List_Recorder__o *pSVar18;
  int32_t local_38;
  int32_t local_34;
  
  if (Il2CppMethodInitialized_07544f88 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_RemoteVoiceLink_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Recorder_get_Count)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Recorder_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"OnVoiceStateChanged from {0} to {1}");
    Il2CppMethodInitialized_07544f88 = '\x01';
  }
  pPVar2 = (__this->fields).voiceComponentImpl;
  if (pPVar2 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    obj = (pPVar2->fields).logger;
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
    local_34 = fromState;
    pIVar9 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Realtime_ClientState,&local_34);
    if (args != (System_Object_array *)0x0) {
      if ((pIVar9 != (Il2CppObject *)0x0) &&
         (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((args->obj).klass)->_1).element_class),
         pIVar10 == (Il2CppObject *)0x0)) {
label_058268a5:
        pIVar9 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar9,(MethodInfo *)0x0);
      }
      if ((int)args->max_length != 0) {
        args->m_Items[0] = pIVar9;
        Il2CppCodeGenWriteBarrier(args->m_Items);
        local_38 = toState;
        pIVar9 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Realtime_ClientState,&local_38);
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((args->obj).klass)->_1).element_class),
           pIVar10 == (Il2CppObject *)0x0)) goto label_058268a5;
        if ((args->max_length & 0xfffffffe) != 0) {
          args->m_Items[1] = pIVar9;
          Il2CppCodeGenWriteBarrier(args->m_Items + 1);
          pSVar13 = "OnVoiceStateChanged from {0} to {1}";
          if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
            pIVar3 = (Il2CppClass *)obj->klass;
            uVar15 = (ulong)(pIVar3->_2).interface_offsets_count;
            if (uVar15 != 0) {
              pIVar4 = (pIVar3->_1).interfaceOffsets;
              lVar17 = 0;
              do {
                if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar17) ==
                    TypeInfo_Photon_Voice_ILogger) {
                  pVVar11 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar17) + 2);
                  goto label_058266a5;
                }
                lVar17 = lVar17 + 0x10;
              } while (uVar15 * 0x10 != lVar17);
            }
            pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                                ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_058266a5:
            (*pVVar11->methodPtr)((Il2CppObject *)obj,pSVar13,args,pVVar11->method);
            if (fromState == 9) {
              pSVar18 = (__this->fields).recorders;
              if (pSVar18 != (System_Collections_Generic_List_Recorder__o *)0x0) {
                method_00 = (MethodInfo *)0x0;
                do {
                  iVar16 = (int)method_00;
                  if ((pSVar18->fields)._size <= iVar16) {
                    pSVar5 = (__this->fields).cachedRemoteVoices;
                    if (pSVar5 != (System_Collections_Generic_List_RemoteVoiceLink__o *)0x0) {
                      piVar1 = &(pSVar5->fields)._version;
                      *piVar1 = *piVar1 + 1;
                      length = (pSVar5->fields)._size;
                      (pSVar5->fields)._size = 0;
                      if (0 < length) {
                        System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length,
                                            (MethodInfo *)0x0);
                      }
                      goto label_05826758;
                    }
                    break;
                  }
                  pPVar12 = System_Collections_Generic_List_object___get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar18,iVar16,
                                       (MethodInfo_395CF20 *)
                                       MethodInfo_System_Collections_Generic_List_Recorder_get_Item);
                  if (pPVar12 == (Photon_Voice_Unity_Recorder_o *)0x0) break;
                  if (((pPVar12->fields).recordWhenJoined != false) &&
                     ((pPVar12->fields).recordingEnabled != false)) {
                    (pPVar12->fields).recordingEnabled = false;
                    Photon_Voice_Unity_Recorder__StopRecording(pPVar12,method_00);
                  }
                  method_00 = (MethodInfo *)(ulong)(iVar16 + 1);
                  pSVar18 = (__this->fields).recorders;
                } while (pSVar18 != (System_Collections_Generic_List_Recorder__o *)0x0);
              }
            }
            else {
label_05826758:
              if (toState == 0xf) {
                pPVar14 = (__this->fields).client;
                if (pPVar14 != (Photon_Voice_LoadBalancingTransport_o *)0x0) {
                  pPVar6 = (pPVar14->fields).RegionHandler;
                  if (pPVar6 != (Photon_Realtime_RegionHandler_o *)0x0) {
                    pPVar7 = (__this->fields).Settings;
                    if (pPVar7 != (Photon_Realtime_AppSettings_o *)0x0) {
                      pSVar13 = Photon_Realtime_RegionHandler__get_SummaryToCache(pPVar6,(MethodInfo *)0x0);
                      (pPVar7->fields).BestRegionSummaryFromStorage = pSVar13;
                      Il2CppCodeGenWriteBarrier(&(pPVar7->fields).BestRegionSummaryFromStorage);
                      pPVar14 = (__this->fields).client;
                      if (pPVar14 == (Photon_Voice_LoadBalancingTransport_o *)0x0) goto label_0582689b;
                    }
                    pPVar6 = (pPVar14->fields).RegionHandler;
                    if (pPVar6 == (Photon_Realtime_RegionHandler_o *)0x0) goto label_0582689b;
                    pSVar13 = Photon_Realtime_RegionHandler__get_SummaryToCache(pPVar6,(MethodInfo *)0x0);
                    if (Il2CppMethodInitialized_07544f81 == '\0') {
                      il2cpp_codegen_initialize_runtime_metadata(&"VoiceCloudBestRegion");
                      Il2CppMethodInitialized_07544f81 = '\x01';
                    }
                    bVar8 = System_String__IsNullOrEmpty(pSVar13,(MethodInfo *)0x0);
                    if (bVar8) {
                      UnityEngine_PlayerPrefs__DeleteKey("VoiceCloudBestRegion",(MethodInfo *)0x0);
                    }
                    else {
                      UnityEngine_PlayerPrefs__SetString("VoiceCloudBestRegion",pSVar13,(MethodInfo *)0x0);
                    }
                  }
                  return;
                }
              }
              else {
                if (toState != 9) {
                  return;
                }
                pSVar18 = (__this->fields).recorders;
                if (pSVar18 != (System_Collections_Generic_List_Recorder__o *)0x0) {
                  iVar16 = 0;
                  do {
                    if ((pSVar18->fields)._size <= iVar16) {
                      return;
                    }
                    pPVar12 = System_Collections_Generic_List_object___get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar18,iVar16,
                                         (MethodInfo_395CF20 *)
                                         MethodInfo_System_Collections_Generic_List_Recorder_get_Item);
                    if (pPVar12 == (Photon_Voice_Unity_Recorder_o *)0x0) break;
                    if (((pPVar12->fields).recordWhenJoined != false) &&
                       ((pPVar12->fields).recordingEnabled != true)) {
                      (pPVar12->fields).recordingEnabled = true;
                      (pPVar12->fields).restartRecordingPending = 1;
                    }
                    iVar16 = iVar16 + 1;
                    pSVar18 = (__this->fields).recorders;
                  } while (pSVar18 != (System_Collections_Generic_List_Recorder__o *)0x0);
                }
              }
            }
          }
          goto label_0582689b;
        }
      }
      ThrowIndexOutOfRangeException();
    }
  }
label_0582689b:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.VoiceConnection$$CalcStatistics
// il2cpp: void Photon_Voice_Unity_VoiceConnection__CalcStatistics (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x5835910

void Photon_Voice_Unity_VoiceConnection__CalcStatistics
               (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  Photon_Voice_LoadBalancingTransport_o *pPVar5;
  Photon_Voice_VoiceClient_o *pPVar6;
  float fVar7;
  undefined4 extraout_XMM0_Db;
  float fVar8;
  int iVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  pPVar5 = (__this->fields).client;
  if ((pPVar5 == (Photon_Voice_LoadBalancingTransport_o *)0x0) ||
     (pPVar6 = (pPVar5->fields).voiceClient, pPVar6 == (Photon_Voice_VoiceClient_o *)0x0)) {
    ThrowNullReferenceException();
  }
  iVar3 = (pPVar6->fields)._FramesLost_k__BackingField;
  fVar8 = fVar7 - (__this->fields).statsReferenceTime;
  iVar4 = (pPVar6->fields)._FramesReceived_k__BackingField;
  if (0.0 < fVar8) {
    uVar1 = (__this->fields).referenceFramesLost;
    uVar2 = (__this->fields).referenceFramesReceived;
    iVar9 = iVar3 - uVar1;
    iVar11 = iVar4 - uVar2;
    iVar12 = iVar11 + iVar9;
    if (iVar12 < 1) {
      (__this->fields)._FramesReceivedPerSecond_k__BackingField = 0.0;
      (__this->fields)._FramesLostPerSecond_k__BackingField = 0.0;
      fVar8 = 0.0;
    }
    else {
      fVar10 = (float)iVar9;
      auVar13._4_4_ = fVar10;
      auVar13._0_4_ = (float)iVar11;
      auVar13._8_8_ = 0;
      auVar14._4_4_ = fVar8;
      auVar14._0_4_ = fVar8;
      auVar14._8_4_ = extraout_XMM0_Db;
      auVar14._12_4_ = extraout_XMM0_Db;
      auVar14 = divps(auVar13,auVar14);
      (__this->fields)._FramesReceivedPerSecond_k__BackingField = (float)auVar14._0_4_;
      (__this->fields)._FramesLostPerSecond_k__BackingField = (float)auVar14._4_4_;
      fVar8 = (fVar10 * 100.0) / (float)iVar12;
    }
    (__this->fields)._FramesLostPercent_k__BackingField = fVar8;
  }
  (__this->fields).referenceFramesReceived = iVar4;
  (__this->fields).referenceFramesLost = iVar3;
  (__this->fields).statsReferenceTime = fVar7;
  return;
}


// Photon.Voice.Unity.VoiceConnection$$LinkSpeaker
// il2cpp: void Photon_Voice_Unity_VoiceConnection__LinkSpeaker (Photon_Voice_Unity_VoiceConnection_o* __this, Photon_Voice_Unity_Speaker_o* speaker, Photon_Voice_Unity_RemoteVoiceLink_o* remoteVoice, const MethodInfo* method);
// 0x58350e0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583526e: nop 

void Photon_Voice_Unity_VoiceConnection__LinkSpeaker
               (Photon_Voice_Unity_VoiceConnection_o *__this,Photon_Voice_Unity_Speaker_o *speaker,
               Photon_Voice_Unity_RemoteVoiceLink_o *remoteVoice,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Photon_Voice_Unity_Speaker_o *pPVar3;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar4;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Il2CppClass *pIVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  System_Collections_Generic_List_Speaker__o *__this_00;
  Photon_Voice_Unity_Speaker_array *pPVar7;
  System_Action_Speaker__o *pSVar8;
  code *vtableDispatch;
  MethodInfo *pMVar9;
  System_String_o *fmt;
  bool bVar10;
  Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0_o *__this_01;
  System_Object_array *args;
  Il2CppObject *pIVar11;
  VirtualInvokeData *pVVar12;
  System_Action_o *__this_02;
  System_Action_o *pSVar13;
  System_Delegate_o *value;
  ulong uVar14;
  MethodInfo *method_00;
  System_Action_o *a;
  long lVar15;
  Photon_Voice_Unity_Speaker_o **targetAddress;
  
  if (Il2CppMethodInitialized_07544f89 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Speaker_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_VoiceConnection_c__DisplayClass74_0_LinkSpeaker_b__0);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Voice_Unity_VoiceConnection_c__DisplayClass74_0);
    il2cpp_codegen_initialize_runtime_metadata(&"Speaker linked with remote voice {0}");
    Il2CppMethodInitialized_07544f89 = '\x01';
  }
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_Photon_Voice_Unity_VoiceConnection_c__DisplayClass74_0);
  System_Object___ctor((Il2CppObject *)__this_01,(MethodInfo *)0x0);
  if (__this_01 != (Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0_o *)0x0) {
    (__this_01->fields).__4__this = __this;
    Il2CppCodeGenWriteBarrier(&(__this_01->fields).__4__this);
    targetAddress = &(__this_01->fields).speaker;
    (__this_01->fields).speaker = speaker;
    Il2CppCodeGenWriteBarrier(targetAddress);
    pPVar3 = (__this_01->fields).speaker;
    if (pPVar3 != (Photon_Voice_Unity_Speaker_o *)0x0) {
      bVar10 = Photon_Voice_Unity_Speaker__Link(pPVar3,remoteVoice,method_00);
      if (!bVar10) {
        return;
      }
      pPVar4 = (__this->fields).voiceComponentImpl;
      if (pPVar4 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
        obj = (pPVar4->fields).logger;
        args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
        if (args != (System_Object_array *)0x0) {
          if ((remoteVoice != (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0) &&
             (pIVar11 = il2cpp_vm_Object_IsInst
                                  ((Il2CppObject *)remoteVoice,(((args->obj).klass)->_1).element_class),
             pIVar11 == (Il2CppObject *)0x0)) {
            pIVar11 = il2cpp_codegen_get_array_type_mismatch_exception();
            il2cpp_codegen_raise_exception(pIVar11,(MethodInfo *)0x0);
          }
          if ((int)args->max_length == 0) {
            ThrowIndexOutOfRangeException();
          }
          args->m_Items[0] = (Il2CppObject *)remoteVoice;
          Il2CppCodeGenWriteBarrier(args->m_Items);
          fmt = "Speaker linked with remote voice {0}";
          if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
            pIVar5 = (Il2CppClass *)obj->klass;
            uVar14 = (ulong)(pIVar5->_2).interface_offsets_count;
            if (uVar14 != 0) {
              pIVar6 = (pIVar5->_1).interfaceOffsets;
              lVar15 = 0;
              do {
                if (*(Photon_Voice_ILogger_c **)((long)&pIVar6->interfaceType + lVar15) ==
                    TypeInfo_Photon_Voice_ILogger) {
                  pVVar12 = pIVar5->vtable + (*(int *)((long)&pIVar6->offset + lVar15) + 2);
                  goto label_058352a5;
                }
                lVar15 = lVar15 + 0x10;
              } while (uVar14 * 0x10 != lVar15);
            }
            pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                                ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_058352a5:
            (*pVVar12->methodPtr)((Il2CppObject *)obj,fmt,args,pVVar12->method);
            pMVar9 = MethodInfo_System_Collections_Generic_List_Speaker_Add;
            __this_00 = (__this->fields).linkedSpeakers;
            if (__this_00 != (System_Collections_Generic_List_Speaker__o *)0x0) {
              pPVar3 = *targetAddress;
              piVar1 = &(__this_00->fields)._version;
              *piVar1 = *piVar1 + 1;
              pPVar7 = (__this_00->fields)._items;
              if (pPVar7 != (Photon_Voice_Unity_Speaker_array *)0x0) {
                uVar2 = (__this_00->fields)._size;
                if (uVar2 < (uint)pPVar7->max_length) {
                  (__this_00->fields)._size = uVar2 + 1;
                  pPVar7->m_Items[(int)uVar2] = pPVar3;
                  Il2CppCodeGenWriteBarrier(pPVar7->m_Items + (int)uVar2);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize
                            ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pPVar3,
                             (MethodInfo_395D230 *)pMVar9->klass->rgctx_data[0xe].method);
                }
                __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action);
                System_Action___ctor
                          (__this_02,(Il2CppObject *)__this_01,
                           (intptr_t)
                           MethodInfo_Photon_Voice_Unity_VoiceConnection_c__DisplayClass74_0_LinkSpeaker_b__0,
                           (MethodInfo *)0x0);
                if (remoteVoice != (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0) {
                  if (Il2CppMethodInitialized_07544f65 == '\0') {
                    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
                    Il2CppMethodInitialized_07544f65 = '\x01';
                  }
                  a = (remoteVoice->fields).RemoteVoiceRemoved;
                  while ((value = System_Delegate__Combine
                                            ((System_Delegate_o *)a,(System_Delegate_o *)__this_02,
                                             (MethodInfo *)0x0), value == (System_Delegate_o *)0x0 ||
                         ((System_Action_c *)value->klass == TypeInfo_System_Action))) {
                    pSVar13 = il2cpp_codegen_interlocked_compare_exchange_ref
                                        (&(remoteVoice->fields).RemoteVoiceRemoved,value,a);
                    bVar10 = pSVar13 == a;
                    a = pSVar13;
                    if (bVar10) {
                      pSVar8 = (__this->fields).SpeakerLinked;
                      if (pSVar8 == (System_Action_Speaker__o *)0x0) {
                        return;
                      }
                      vtableDispatch = (code *)(pSVar8->fields).invoke_impl;
                      (*vtableDispatch)
                                ((pSVar8->fields).method_code,*targetAddress,(pSVar8->fields).method,
                                 vtableDispatch);
                      return;
                    }
                  }
                  il2cpp_codegen_raise_invalid_cast_exception(value);
                }
              }
            }
          }
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.VoiceConnection$$AddRecorder
// il2cpp: bool Photon_Voice_Unity_VoiceConnection__AddRecorder (Photon_Voice_Unity_VoiceConnection_o* __this, Photon_Voice_Unity_Recorder_o* rec, const MethodInfo* method);
// 0x58337b0

bool Photon_Voice_Unity_VoiceConnection__AddRecorder
               (Photon_Voice_Unity_VoiceConnection_o *__this,Photon_Voice_Unity_Recorder_o *rec,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_Recorder__o *pSVar3;
  Photon_Voice_Unity_Recorder_array *pPVar4;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar5;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Il2CppClass *pIVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  MethodInfo *pMVar8;
  System_String_o *fmt;
  bool bVar9;
  System_Object_array *args;
  Il2CppObject *pIVar10;
  VirtualInvokeData *pVVar11;
  ulong uVar12;
  MethodInfo *method_00;
  long lVar13;
  
  if (Il2CppMethodInitialized_07544f8a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Recorder_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Recorder_Contains);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"AddRecorder: failed to init recorder {0}.");
    Il2CppMethodInitialized_07544f8a = '\x01';
  }
  pSVar3 = (__this->fields).recorders;
  if (pSVar3 != (System_Collections_Generic_List_Recorder__o *)0x0) {
    bVar9 = System_Collections_Generic_List_object___Contains
                      ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)rec,
                       (MethodInfo_395D6D0 *)MethodInfo_System_Collections_Generic_List_Recorder_Contains);
    if (bVar9) {
      return false;
    }
    if (rec != (Photon_Voice_Unity_Recorder_o *)0x0) {
      bVar9 = Photon_Voice_Unity_Recorder__Init(rec,__this,method_00);
      pMVar8 = MethodInfo_System_Collections_Generic_List_Recorder_Add;
      if (bVar9) {
        pSVar3 = (__this->fields).recorders;
        if (pSVar3 != (System_Collections_Generic_List_Recorder__o *)0x0) {
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          pPVar4 = (pSVar3->fields)._items;
          if (pPVar4 != (Photon_Voice_Unity_Recorder_array *)0x0) {
            uVar2 = (pSVar3->fields)._size;
            if (uVar2 < (uint)pPVar4->max_length) {
              (pSVar3->fields)._size = uVar2 + 1;
              pPVar4->m_Items[(int)uVar2] = rec;
              Il2CppCodeGenWriteBarrier(pPVar4->m_Items + (int)uVar2);
              return true;
            }
            System_Collections_Generic_List_object___AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)rec,
                       (MethodInfo_395D230 *)pMVar8->klass->rgctx_data[0xe].method);
            return true;
          }
        }
      }
      else {
        pPVar5 = (__this->fields).voiceComponentImpl;
        if (pPVar5 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
          obj = (pPVar5->fields).logger;
          args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
          if (args != (System_Object_array *)0x0) {
            pIVar10 = il2cpp_vm_Object_IsInst((Il2CppObject *)rec,(((args->obj).klass)->_1).element_class);
            if (pIVar10 == (Il2CppObject *)0x0) {
              pIVar10 = il2cpp_codegen_get_array_type_mismatch_exception();
              il2cpp_codegen_raise_exception(pIVar10,(MethodInfo *)0x0);
            }
            if ((int)args->max_length == 0) {
              ThrowIndexOutOfRangeException();
            }
            args->m_Items[0] = (Il2CppObject *)rec;
            Il2CppCodeGenWriteBarrier(args->m_Items);
            fmt = "AddRecorder: failed to init recorder {0}.";
            if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
              pIVar6 = (Il2CppClass *)obj->klass;
              uVar12 = (ulong)(pIVar6->_2).interface_offsets_count;
              if (uVar12 != 0) {
                pIVar7 = (pIVar6->_1).interfaceOffsets;
                lVar13 = 0;
                do {
                  if (*(Photon_Voice_ILogger_c **)((long)&pIVar7->interfaceType + lVar13) ==
                      TypeInfo_Photon_Voice_ILogger) {
                    pVVar11 = pIVar6->vtable + (*(int *)((long)&pIVar7->offset + lVar13) + 1);
                    goto label_0583399f;
                  }
                  lVar13 = lVar13 + 0x10;
                } while (uVar12 * 0x10 != lVar13);
              }
              pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                                  ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_0583399f:
              (*pVVar11->methodPtr)((Il2CppObject *)obj,fmt,args,pVVar11->method);
              return false;
            }
          }
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.VoiceConnection$$RemoveRecorder
// il2cpp: void Photon_Voice_Unity_VoiceConnection__RemoveRecorder (Photon_Voice_Unity_VoiceConnection_o* __this, Photon_Voice_Unity_Recorder_o* rec, const MethodInfo* method);
// 0x582f8f0

void Photon_Voice_Unity_VoiceConnection__RemoveRecorder
               (Photon_Voice_Unity_VoiceConnection_o *__this,Photon_Voice_Unity_Recorder_o *rec,
               MethodInfo *method)

{
  System_Collections_Generic_List_Recorder__o *__this_00;
  bool bVar1;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544f8b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Recorder_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544f8b = '\x01';
  }
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  method_00 = (MethodInfo *)0x0;
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)rec,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    if (rec != (Photon_Voice_Unity_Recorder_o *)0x0) {
      Photon_Voice_Unity_Recorder__StopRecording(rec,method_00);
      (rec->fields).voiceConnection = (Photon_Voice_Unity_VoiceConnection_o *)0x0;
      Il2CppCodeGenWriteBarrier(&(rec->fields).voiceConnection);
      __this_00 = (__this->fields).recorders;
      if (__this_00 != (System_Collections_Generic_List_Recorder__o *)0x0) {
        System_Collections_Generic_List_object___Remove
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)rec,
                   (MethodInfo_395ED70 *)MethodInfo_System_Collections_Generic_List_Recorder_Remove);
        return;
      }
    }
    ThrowNullReferenceException();
  }
  return;
}


// Photon.Voice.Unity.VoiceConnection$$OnOperationResponseReceived
// il2cpp: void Photon_Voice_Unity_VoiceConnection__OnOperationResponseReceived (Photon_Voice_Unity_VoiceConnection_o* __this, ExitGames_Client_Photon_OperationResponse_o* operationResponse, const MethodInfo* method);
// 0x58362d0

void Photon_Voice_Unity_VoiceConnection__OnOperationResponseReceived
               (Photon_Voice_Unity_VoiceConnection_o *__this,
               ExitGames_Client_Photon_OperationResponse_o *operationResponse,MethodInfo *method)

{
  short sVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_String_o *tag;
  Il2CppObject *pIVar4;
  Il2CppClass *pIVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *pIVar7;
  VirtualInvokeData *pVVar8;
  ulong uVar9;
  long lVar10;
  uint8_t local_2b;
  int16_t local_2a;
  
  if (Il2CppMethodInitialized_07544f8c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Operation {0} response error code {1} message {2}");
    Il2CppMethodInitialized_07544f8c = '\x01';
  }
  if (operationResponse != (ExitGames_Client_Photon_OperationResponse_o *)0x0) {
    sVar1 = (operationResponse->fields).ReturnCode;
    if ((sVar1 == 0) || (((operationResponse->fields).OperationCode == 0xe1 && (sVar1 != 0x7ff8)))) {
      return;
    }
    pPVar2 = (__this->fields).voiceComponentImpl;
    if (pPVar2 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
      obj = (pPVar2->fields).logger;
      pIVar4 = SZArrayNew(TypeInfo_object_array,3);
      local_2b = (operationResponse->fields).OperationCode;
      pIVar5 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_075566e0,&local_2b);
      if (pIVar4 != (Il2CppObject *)0x0) {
        if ((pIVar5 != (Il2CppClass *)0x0) &&
           (pIVar6 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar5,(pIVar4->klass->_1).element_class),
           pIVar6 == (Il2CppObject *)0x0)) {
label_058364f4:
          pIVar4 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar4,(MethodInfo *)0x0);
        }
        if (*(int *)&pIVar4[1].monitor != 0) {
          pIVar4[2].klass = pIVar5;
          Il2CppCodeGenWriteBarrier(&pIVar4[2].klass);
          local_2a = (operationResponse->fields).ReturnCode;
          pIVar6 = il2cpp_vm_Object_Box(g_data_07556700,&local_2a);
          if ((pIVar6 != (Il2CppObject *)0x0) &&
             (pIVar7 = il2cpp_vm_Object_IsInst(pIVar6,(pIVar4->klass->_1).element_class),
             pIVar7 == (Il2CppObject *)0x0)) goto label_058364f4;
          if (((ulong)pIVar4[1].monitor & 0xfffffffe) != 0) {
            pIVar4[2].monitor = pIVar6;
            Il2CppCodeGenWriteBarrier(&pIVar4[2].monitor);
            pIVar5 = (Il2CppClass *)(operationResponse->fields).DebugMessage;
            if ((pIVar5 != (Il2CppClass *)0x0) &&
               (pIVar6 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar5,(pIVar4->klass->_1).element_class),
               pIVar6 == (Il2CppObject *)0x0)) goto label_058364f4;
            if (2 < *(uint *)&pIVar4[1].monitor) {
              pIVar4[3].klass = pIVar5;
              Il2CppCodeGenWriteBarrier(&pIVar4[3].klass);
              tag = "Operation {0} response error code {1} message {2}";
              if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                pIVar5 = (Il2CppClass *)obj->klass;
                uVar9 = (ulong)(pIVar5->_2).interface_offsets_count;
                if (uVar9 != 0) {
                  pIVar3 = (pIVar5->_1).interfaceOffsets;
                  lVar10 = 0;
                  do {
                    if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar10) ==
                        TypeInfo_Photon_Voice_ILogger) {
                      pVVar8 = pIVar5->vtable + *(int *)((long)&pIVar3->offset + lVar10);
                      goto label_058364cd;
                    }
                    lVar10 = lVar10 + 0x10;
                  } while (uVar9 * 0x10 != lVar10);
                }
                pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                                   ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_058364cd:
                (*pVVar8->methodPtr)((Il2CppObject *)obj,tag,pIVar4,pVVar8->method);
                return;
              }
              goto label_058364ea;
            }
          }
        }
        ThrowIndexOutOfRangeException();
      }
    }
  }
label_058364ea:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.VoiceConnection$$.ctor
// il2cpp: void Photon_Voice_Unity_VoiceConnection___ctor (Photon_Voice_Unity_VoiceConnection_o* __this, const MethodInfo* method);
// 0x5827630

void Photon_Voice_Unity_VoiceConnection___ctor
               (Photon_Voice_Unity_VoiceConnection_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *__this_00;
  System_Collections_Generic_List_RemoteVoiceLink__o *__this_01;
  System_Collections_Generic_List_Speaker__o *__this_02;
  System_Collections_Generic_List_Recorder__o *__this_03;
  
  if (Il2CppMethodInitialized_07544f8d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Speaker_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_RemoteVoiceLink_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Recorder_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_Speaker);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_RemoteVoiceLink);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_Recorder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_VoiceComponentImpl);
    Il2CppMethodInitialized_07544f8d = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_Unity_VoiceComponentImpl);
  Photon_Voice_Unity_VoiceComponentImpl___ctor(__this_00,method);
  (__this->fields).voiceComponentImpl = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).voiceComponentImpl);
  (__this->fields).runInBackground = true;
  (__this->fields).statsResetInterval = 1000;
  iVar1 = System_Environment__get_TickCount((MethodInfo *)0x0);
  (__this->fields).nextStatsTickCount = iVar1;
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_List_RemoteVoiceLink);
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_01,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_RemoteVoiceLink_ctor);
  (__this->fields).cachedRemoteVoices = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).cachedRemoteVoices);
  __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_Speaker);
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_02,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_Speaker_ctor);
  (__this->fields).linkedSpeakers = __this_02;
  Il2CppCodeGenWriteBarrier(&(__this->fields).linkedSpeakers);
  __this_03 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_Recorder);
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_03,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_Recorder_ctor);
  (__this->fields).recorders = __this_03;
  Il2CppCodeGenWriteBarrier(&(__this->fields).recorders);
  Photon_Realtime_ConnectionHandler___ctor((Photon_Realtime_ConnectionHandler_o *)__this,(MethodInfo *)0x0);
  return;
}


