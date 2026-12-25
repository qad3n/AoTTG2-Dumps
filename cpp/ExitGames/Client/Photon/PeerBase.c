// Type: ExitGames.Client.Photon.PeerBase
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/PeerBase.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.PeerBase.MyAction$$.ctor
// il2cpp: void ExitGames_Client_Photon_PeerBase_MyAction___ctor (ExitGames_Client_Photon_PeerBase_MyAction_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// 0x5761bb0

void ExitGames_Client_Photon_PeerBase_MyAction___ctor
               (ExitGames_Client_Photon_PeerBase_MyAction_o *__this,Il2CppObject *object,intptr_t method,
               MethodInfo *methodInfo)

{
  char cVar1;
  char cVar2;
  Il2CppObject *ex;
  
  (__this->fields).method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).method = method;
  (__this->fields).m_target = object;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_target);
  cVar1 = *(char *)(method + 0x52);
  (__this->fields).method_code = (intptr_t)__this;
  cVar2 = il2cpp_runtime_helper_030d61c0();
  if (cVar2 == '\0') {
    if (object == (Il2CppObject *)0x0) {
      ex = il2cpp_codegen_get_argument_exception
                     ((char *)0x0,"Delegate to an instance method cannot have null \'this\'.");
      il2cpp_codegen_raise_exception(ex,(MethodInfo *)0x0);
    }
  }
  else if (cVar1 == '\0') {
    (__this->fields).invoke_impl = (intptr_t)&label_02fc8920;
    goto label_05761c15;
  }
  (__this->fields).invoke_impl = (__this->fields).method_ptr;
  (__this->fields).method_code = (intptr_t)(__this->fields).m_target;
label_05761c15:
  (__this->fields).extra_arg = (intptr_t)il2cpp_runtime_helper_02fc88e0;
  return;
}


// ExitGames.Client.Photon.PeerBase.MyAction$$Invoke
// il2cpp: void ExitGames_Client_Photon_PeerBase_MyAction__Invoke (ExitGames_Client_Photon_PeerBase_MyAction_o* __this, const MethodInfo* method);
// 0x5761c50

void ExitGames_Client_Photon_PeerBase_MyAction__Invoke
               (ExitGames_Client_Photon_PeerBase_MyAction_o *__this,MethodInfo *method)

{
  code *vtableDispatch;
  undefined8 in_RDX;
  
  vtableDispatch = (code *)(__this->fields).invoke_impl;
  (*vtableDispatch)((__this->fields).method_code,(__this->fields).method,in_RDX,vtableDispatch);
  return;
}


// ExitGames.Client.Photon.PeerBase.MyAction$$BeginInvoke
// il2cpp: System_IAsyncResult_o* ExitGames_Client_Photon_PeerBase_MyAction__BeginInvoke (ExitGames_Client_Photon_PeerBase_MyAction_o* __this, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// 0x5761c70

System_IAsyncResult_o *
ExitGames_Client_Photon_PeerBase_MyAction__BeginInvoke
          (ExitGames_Client_Photon_PeerBase_MyAction_o *__this,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  undefined8 uStack_8;
  
  uStack_8 = 0;
  pSVar1 = (System_IAsyncResult_o *)il2cpp_runtime_helper_031591c0(__this,&uStack_8,callback,object);
  return pSVar1;
}


// ExitGames.Client.Photon.PeerBase.MyAction$$EndInvoke
// il2cpp: void ExitGames_Client_Photon_PeerBase_MyAction__EndInvoke (ExitGames_Client_Photon_PeerBase_MyAction_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// 0x5761c90

void ExitGames_Client_Photon_PeerBase_MyAction__EndInvoke
               (ExitGames_Client_Photon_PeerBase_MyAction_o *__this,System_IAsyncResult_o *result,
               MethodInfo *method)

{
  il2cpp_runtime_helper_03159300(result,0);
  return;
}


// ExitGames.Client.Photon.PeerBase.<>c__DisplayClass108_0$$.ctor
// il2cpp: void ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0___ctor (ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0_o* __this, const MethodInfo* method);
// 0x5761ca0

void ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0___ctor
               (ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.PeerBase.<>c__DisplayClass108_0$$<EnqueueDebugReturn>b__0
// il2cpp: void ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0___EnqueueDebugReturn_b__0 (ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0_o* __this, const MethodInfo* method);
// 0x5761cb0

void ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0___EnqueueDebugReturn_b__0
               (ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0_o *__this,MethodInfo *method)

{
  uint8_t level;
  ExitGames_Client_Photon_PeerBase_o *__this_00;
  System_String_o *message;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppObject *obj;
  VirtualInvokeData *pVVar3;
  ulong uVar4;
  long lVar5;
  
  if (Il2CppMethodInitialized_07544946 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    Il2CppMethodInitialized_07544946 = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  if (__this_00 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    obj = (Il2CppObject *)ExitGames_Client_Photon_PeerBase__get_Listener(__this_00,(MethodInfo *)0x0);
    if (obj != (Il2CppObject *)0x0) {
      level = (__this->fields).level;
      message = (__this->fields).debugReturn;
      pIVar1 = obj->klass;
      uVar4 = (ulong)(pIVar1->_2).interface_offsets_count;
      if (uVar4 != 0) {
        pIVar2 = (pIVar1->_1).interfaceOffsets;
        lVar5 = 0;
        do {
          if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar5) ==
              TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
            pVVar3 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar5);
            goto label_05761d5d;
          }
          lVar5 = lVar5 + 0x10;
        } while (uVar4 * 0x10 != lVar5);
      }
      pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_05761d5d:
      (*pVVar3->methodPtr)(obj,level,message,pVVar3->method);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PeerBase.<>c__DisplayClass109_0$$.ctor
// il2cpp: void ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0___ctor (ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0_o* __this, const MethodInfo* method);
// 0x5761d80

void ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0___ctor
               (ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.PeerBase.<>c__DisplayClass109_0$$<EnqueueStatusCallback>b__0
// il2cpp: void ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0___EnqueueStatusCallback_b__0 (ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0_o* __this, const MethodInfo* method);
// 0x5761d90

void ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0___EnqueueStatusCallback_b__0
               (ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0_o *__this,MethodInfo *method)

{
  int32_t statusCode;
  ExitGames_Client_Photon_PeerBase_o *__this_00;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppObject *obj;
  VirtualInvokeData *pVVar3;
  ulong uVar4;
  long lVar5;
  
  if (Il2CppMethodInitialized_07544947 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    Il2CppMethodInitialized_07544947 = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  if (__this_00 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    obj = (Il2CppObject *)ExitGames_Client_Photon_PeerBase__get_Listener(__this_00,(MethodInfo *)0x0);
    if (obj != (Il2CppObject *)0x0) {
      statusCode = (__this->fields).statusValue;
      pIVar1 = obj->klass;
      uVar4 = (ulong)(pIVar1->_2).interface_offsets_count;
      if (uVar4 != 0) {
        pIVar2 = (pIVar1->_1).interfaceOffsets;
        lVar5 = 0;
        do {
          if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar5) ==
              TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
            pVVar3 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar5) + 2);
            goto label_05761e35;
          }
          lVar5 = lVar5 + 0x10;
        } while (uVar4 * 0x10 != lVar5);
      }
      pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,2);
label_05761e35:
      (*pVVar3->methodPtr)(obj,statusCode,pVVar3->method);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PeerBase$$get_ServerAddress
// il2cpp: System_String_o* ExitGames_Client_Photon_PeerBase__get_ServerAddress (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x575e930

System_String_o *
ExitGames_Client_Photon_PeerBase__get_ServerAddress
          (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  return (__this->fields)._ServerAddress_k__BackingField;
}


// ExitGames.Client.Photon.PeerBase$$set_ServerAddress
// il2cpp: void ExitGames_Client_Photon_PeerBase__set_ServerAddress (ExitGames_Client_Photon_PeerBase_o* __this, System_String_o* value, const MethodInfo* method);
// 0x575e940

void ExitGames_Client_Photon_PeerBase__set_ServerAddress
               (ExitGames_Client_Photon_PeerBase_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._ServerAddress_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._ServerAddress_k__BackingField);
  return;
}


// ExitGames.Client.Photon.PeerBase$$get_ProxyServerAddress
// il2cpp: System_String_o* ExitGames_Client_Photon_PeerBase__get_ProxyServerAddress (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x575e950

System_String_o *
ExitGames_Client_Photon_PeerBase__get_ProxyServerAddress
          (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  return (__this->fields)._ProxyServerAddress_k__BackingField;
}


// ExitGames.Client.Photon.PeerBase$$set_ProxyServerAddress
// il2cpp: void ExitGames_Client_Photon_PeerBase__set_ProxyServerAddress (ExitGames_Client_Photon_PeerBase_o* __this, System_String_o* value, const MethodInfo* method);
// 0x575e960

void ExitGames_Client_Photon_PeerBase__set_ProxyServerAddress
               (ExitGames_Client_Photon_PeerBase_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._ProxyServerAddress_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._ProxyServerAddress_k__BackingField);
  return;
}


// ExitGames.Client.Photon.PeerBase$$get_Listener
// il2cpp: ExitGames_Client_Photon_IPhotonPeerListener_o* ExitGames_Client_Photon_PeerBase__get_Listener (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x5752830

ExitGames_Client_Photon_IPhotonPeerListener_o *
ExitGames_Client_Photon_PeerBase__get_Listener(ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *pEVar1;
  
  pEVar1 = (__this->fields).photonPeer;
  if (pEVar1 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields)._Listener_k__BackingField;
}


// ExitGames.Client.Photon.PeerBase$$get_debugOut
// il2cpp: uint8_t ExitGames_Client_Photon_PeerBase__get_debugOut (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x5752910

uint8_t ExitGames_Client_Photon_PeerBase__get_debugOut
                  (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *pEVar1;
  
  pEVar1 = (__this->fields).photonPeer;
  if (pEVar1 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields).DebugOut;
}


// ExitGames.Client.Photon.PeerBase$$get_DisconnectTimeout
// il2cpp: int32_t ExitGames_Client_Photon_PeerBase__get_DisconnectTimeout (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x57584b0

int32_t ExitGames_Client_Photon_PeerBase__get_DisconnectTimeout
                  (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *__this_00;
  int32_t iVar1;
  
  __this_00 = (__this->fields).photonPeer;
  if (__this_00 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = ExitGames_Client_Photon_PhotonPeer__get_DisconnectTimeout(__this_00,(MethodInfo *)0x0);
  return iVar1;
}


// ExitGames.Client.Photon.PeerBase$$get_timePingInterval
// il2cpp: int32_t ExitGames_Client_Photon_PeerBase__get_timePingInterval (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x5757110

int32_t ExitGames_Client_Photon_PeerBase__get_timePingInterval
                  (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *pEVar1;
  
  pEVar1 = (__this->fields).photonPeer;
  if (pEVar1 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields).TimePingInterval;
}


// ExitGames.Client.Photon.PeerBase$$get_ChannelCount
// il2cpp: uint8_t ExitGames_Client_Photon_PeerBase__get_ChannelCount (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x57513f0

uint8_t ExitGames_Client_Photon_PeerBase__get_ChannelCount
                  (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *pEVar1;
  
  pEVar1 = (__this->fields).photonPeer;
  if (pEVar1 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields).ChannelCount;
}


// ExitGames.Client.Photon.PeerBase$$get_BytesOut
// il2cpp: int64_t ExitGames_Client_Photon_PeerBase__get_BytesOut (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x575e970

int64_t ExitGames_Client_Photon_PeerBase__get_BytesOut
                  (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  return (__this->fields).bytesOut;
}


// ExitGames.Client.Photon.PeerBase$$get_BytesIn
// il2cpp: int64_t ExitGames_Client_Photon_PeerBase__get_BytesIn (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x575e980

int64_t ExitGames_Client_Photon_PeerBase__get_BytesIn
                  (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  return (__this->fields).bytesIn;
}


// ExitGames.Client.Photon.PeerBase$$get_SentReliableCommandsCount
// il2cpp: int32_t ExitGames_Client_Photon_PeerBase__get_SentReliableCommandsCount (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x575e990

int32_t ExitGames_Client_Photon_PeerBase__get_SentReliableCommandsCount
                  (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  return 0;
}


// ExitGames.Client.Photon.PeerBase$$get_PeerID
// il2cpp: System_String_o* ExitGames_Client_Photon_PeerBase__get_PeerID (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x575e9a0

System_String_o *
ExitGames_Client_Photon_PeerBase__get_PeerID(ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  uint16_t uStack_2;
  
  pSVar1 = System_UInt16__ToString(&uStack_2,(MethodInfo *)0x0);
  return pSVar1;
}


// ExitGames.Client.Photon.PeerBase$$get_timeInt
// il2cpp: int32_t ExitGames_Client_Photon_PeerBase__get_timeInt (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x5755a60

int32_t ExitGames_Client_Photon_PeerBase__get_timeInt
                  (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  System_Diagnostics_Stopwatch_o *__this_00;
  int64_t iVar1;
  
  __this_00 = (__this->fields).watch;
  if (__this_00 == (System_Diagnostics_Stopwatch_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(__this_00,(MethodInfo *)0x0);
  return (int32_t)iVar1;
}


// ExitGames.Client.Photon.PeerBase$$get_outgoingStreamBufferSize
// il2cpp: int32_t ExitGames_Client_Photon_PeerBase__get_outgoingStreamBufferSize (const MethodInfo* method);
// 0x575e9c0

int32_t ExitGames_Client_Photon_PeerBase__get_outgoingStreamBufferSize(MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_0754492d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonPeer);
    Il2CppMethodInitialized_0754492d = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer);
    return TypeInfo_ExitGames_Client_Photon_PhotonPeer->static_fields->OutgoingStreamBufferSize;
  }
  return *(int32_t *)
          ((long)((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer)->static_fields + 0x14);
}


// ExitGames.Client.Photon.PeerBase$$get_mtu
// il2cpp: int32_t ExitGames_Client_Photon_PeerBase__get_mtu (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x57513d0

int32_t ExitGames_Client_Photon_PeerBase__get_mtu
                  (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *__this_00;
  int32_t iVar1;
  
  __this_00 = (__this->fields).photonPeer;
  if (__this_00 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(__this_00,(MethodInfo *)0x0);
  return iVar1;
}


// ExitGames.Client.Photon.PeerBase$$get_IsIpv6
// il2cpp: bool ExitGames_Client_Photon_PeerBase__get_IsIpv6 (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x575ea30

bool ExitGames_Client_Photon_PeerBase__get_IsIpv6
               (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar1;
  
  pEVar1 = (__this->fields).PhotonSocket;
  if (pEVar1 == (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) {
    return false;
  }
  return (pEVar1->fields)._AddressResolvedAsIpv6_k__BackingField != false;
}


// ExitGames.Client.Photon.PeerBase$$.ctor
// il2cpp: void ExitGames_Client_Photon_PeerBase___ctor (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x57507a0

void ExitGames_Client_Photon_PeerBase___ctor(ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Queue_PeerBase_MyAction__o *__this_00;
  System_Diagnostics_Stopwatch_o *pSVar1;
  System_Random_o *__this_01;
  System_Collections_Generic_LinkedList_SimulationItem__o *pSVar2;
  ExitGames_Client_Photon_NetworkSimulationSet_o *pEVar3;
  System_Threading_ManualResetEvent_o *__this_02;
  
  if (Il2CppMethodInitialized_0754492e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_LinkedList_SimulationItem)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_NetworkSimulationSet);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_PeerBase_MyAction_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Queue_PeerBase_MyAction);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Random);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Diagnostics_Stopwatch);
    Il2CppMethodInitialized_0754492e = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Queue_PeerBase_MyAction);
  System_Collections_Generic_Queue_object____ctor
            ((System_Collections_Generic_Queue_T__o *)__this_00,
             (MethodInfo_3E738D0 *)MethodInfo_System_Collections_Generic_Queue_PeerBase_MyAction_ctor);
  (__this->fields).ActionQueue = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).ActionQueue);
  (__this->fields).peerID = -1;
  if ((TypeInfo_System_Diagnostics_Stopwatch->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Diagnostics_Stopwatch);
  }
  pSVar1 = System_Diagnostics_Stopwatch__StartNew((MethodInfo *)0x0);
  (__this->fields).watch = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).watch);
  (__this->fields).outgoingCommandsInStream = 0;
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Random);
  System_Random___ctor(__this_01,(MethodInfo *)0x0);
  (__this->fields).lagRandomizer = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).lagRandomizer);
  pSVar2 = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_System_Collections_Generic_LinkedList_SimulationItem);
  System_Collections_Generic_LinkedList_object____ctor
            ((System_Collections_Generic_LinkedList_T__o *)pSVar2,
             (MethodInfo_514F5D0 *)MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_ctor);
  (__this->fields).NetSimListOutgoing = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).NetSimListOutgoing);
  pSVar2 = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_System_Collections_Generic_LinkedList_SimulationItem);
  System_Collections_Generic_LinkedList_object____ctor
            ((System_Collections_Generic_LinkedList_T__o *)pSVar2,
             (MethodInfo_514F5D0 *)MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_ctor);
  (__this->fields).NetSimListIncoming = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).NetSimListIncoming);
  pEVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_NetworkSimulationSet);
  if (Il2CppMethodInitialized_07544916 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ManualResetEvent);
    Il2CppMethodInitialized_07544916 = '\x01';
  }
  (pEVar3->fields).isSimulationEnabled = false;
  (pEVar3->fields).outgoingLag = 100;
  (pEVar3->fields).outgoingJitter = 0;
  (pEVar3->fields).outgoingLossPercentage = 1;
  (pEVar3->fields).incomingLag = 100;
  (pEVar3->fields).incomingJitter = 0;
  (pEVar3->fields).incomingLossPercentage = 1;
  __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_ManualResetEvent);
  System_Threading_ManualResetEvent___ctor(__this_02,false,(MethodInfo *)0x0);
  (pEVar3->fields).NetSimManualResetEvent = __this_02;
  Il2CppCodeGenWriteBarrier(&(pEVar3->fields).NetSimManualResetEvent);
  System_Object___ctor((Il2CppObject *)pEVar3,(MethodInfo *)0x0);
  (__this->fields).networkSimulationSettings = pEVar3;
  Il2CppCodeGenWriteBarrier(&(__this->fields).networkSimulationSettings);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pEVar3 = (__this->fields).networkSimulationSettings;
  if (pEVar3 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) {
    ThrowNullReferenceException();
  }
  (pEVar3->fields).peerBase = __this;
  Il2CppCodeGenWriteBarrier(&(pEVar3->fields).peerBase);
  if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
  }
  TypeInfo_ExitGames_Client_Photon_PeerBase->static_fields->peerCount =
       TypeInfo_ExitGames_Client_Photon_PeerBase->static_fields->peerCount + 1;
  return;
}


// ExitGames.Client.Photon.PeerBase$$MessageBufferPoolGet
// il2cpp: ExitGames_Client_Photon_StreamBuffer_o* ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet (const MethodInfo* method);
// 0x5757550
// eh: try 0x57575e4..0x57576b4 -> pad 0x57576be (+5 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57576d6..0x57576db -> pad 0x57576e6 cleanup
// eh: try 0x57576e9..0x57576f3 -> pad 0x57576fb catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5757659: jmp 0x5757692
// asm:   0x57576a2: mov rdi, r14
// asm:   0x57576a5: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57576b4: jmp 0x57576be
// asm:   0x57576b6: jmp 0x57576be
// asm:   0x57576b8: jmp 0x57576be
// asm:   0x57576ba: jmp 0x57576be
// asm:   0x57576bc: jmp 0x57576be
// asm:   0x57576be: mov rbx, rax
// asm:   0x57576c1: cmp edx, 1
// asm:   0x57576c4: jne 0x57576e9
// asm:   0x57576c6: mov rdi, rbx
// asm:   0x57576c9: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57576ce: mov r14, qword ptr [rax]
// asm:   0x57576d1: mov qword ptr [rsp + 0x10], r14
// asm:   0x57576d6: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57576db: xor ebx, ebx
// asm:   0x57576dd: cmp byte ptr [rsp + 7], 0
// asm:   0x57576e2: jne 0x5757686
// asm:   0x57576e4: jmp 0x5757692
// asm:   0x57576e6: mov rbx, rax
// asm:   0x57576e9: lea rdi, [rsp + 0x10]
// asm:   0x57576ee: call 0x2fc8650  ; il2cpp_runtime_helper_02fc8650()
// asm:   0x57576f3: mov rdi, rbx
// asm:   0x57576f6: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57576fb: mov rdi, rax
// asm:   0x57576fe: call 0x2ab61e0  ; __clang_call_terminate()

ExitGames_Client_Photon_StreamBuffer_o *
ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet(MethodInfo *method)

{
  System_Collections_Generic_Queue_StreamBuffer__o *__this;
  ExitGames_Client_Photon_StreamBuffer_o *__this_00;
  bool local_31;
  System_Collections_Generic_Queue_StreamBuffer__o *local_30;
  undefined8 local_28;
  bool *local_20;
  System_Collections_Generic_Queue_StreamBuffer__o **local_18;
  
  if (Il2CppMethodInitialized_0754492f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_Dequeue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StreamBuffer);
    Il2CppMethodInitialized_0754492f = '\x01';
  }
  if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
  }
  local_30 = TypeInfo_ExitGames_Client_Photon_PeerBase->static_fields->MessageBufferPool;
  local_31 = false;
  local_28 = 0;
  local_20 = &local_31;
  local_18 = &local_30;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_30,local_20,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
  }
  __this = TypeInfo_ExitGames_Client_Photon_PeerBase->static_fields->MessageBufferPool;
  if (__this == (System_Collections_Generic_Queue_StreamBuffer__o *)0x0) {
    ThrowNullReferenceException();
  }
  if ((__this->fields)._size < 1) {
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StreamBuffer);
    ExitGames_Client_Photon_StreamBuffer___ctor(__this_00,0x4b,(MethodInfo *)0x0);
  }
  else {
    if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
      __this = TypeInfo_ExitGames_Client_Photon_PeerBase->static_fields->MessageBufferPool;
      if (__this == (System_Collections_Generic_Queue_StreamBuffer__o *)0x0) {
        ThrowNullReferenceException();
      }
    }
    __this_00 = System_Collections_Generic_Queue_object___Dequeue
                          ((System_Collections_Generic_Queue_T__o *)__this,
                           (MethodInfo_3E74090 *)
                           MethodInfo_System_Collections_Generic_Queue_StreamBuffer_Dequeue);
  }
  if (local_31 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_30,(MethodInfo *)0x0);
  }
  return __this_00;
}


// ExitGames.Client.Photon.PeerBase$$MessageBufferPoolPut
// il2cpp: void ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut (ExitGames_Client_Photon_StreamBuffer_o* buff, const MethodInfo* method);
// 0x5757710
// eh: try 0x57577b0..0x5757821 -> pad 0x5757821 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x575783b..0x5757840 -> pad 0x5757842 cleanup
// eh: try 0x5757845..0x575784f -> pad 0x5757857 catch (...) [compiler noexcept guard]
// asm: 19 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5757814: mov rdi, rbx
// asm:   0x5757817: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5757821: jmp 0x5757823
// asm:   0x5757823: mov rbx, rax
// asm:   0x5757826: cmp edx, 1
// asm:   0x5757829: jne 0x5757845
// asm:   0x575782b: mov rdi, rbx
// asm:   0x575782e: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5757833: mov rbx, qword ptr [rax]
// asm:   0x5757836: mov qword ptr [rsp + 0x10], rbx
// asm:   0x575783b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5757840: jmp 0x57577ef
// asm:   0x5757842: mov rbx, rax
// asm:   0x5757845: lea rdi, [rsp + 0x10]
// asm:   0x575784a: call 0x2fc8680  ; il2cpp_runtime_helper_02fc8680()
// asm:   0x575784f: mov rdi, rbx
// asm:   0x5757852: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5757857: mov rdi, rax
// asm:   0x575785a: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut
               (ExitGames_Client_Photon_StreamBuffer_o *buff,MethodInfo *method)

{
  System_Collections_Generic_Queue_StreamBuffer__o *__this;
  bool local_31;
  System_Collections_Generic_Queue_StreamBuffer__o *local_30;
  undefined8 local_28;
  bool *local_20;
  System_Collections_Generic_Queue_StreamBuffer__o **local_18;
  
  if (Il2CppMethodInitialized_07544930 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_Enqueue);
    Il2CppMethodInitialized_07544930 = '\x01';
  }
  if (buff == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__set_Position(buff,0,(MethodInfo *)0x0);
  ExitGames_Client_Photon_StreamBuffer__SetLength(buff,0,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
  }
  local_30 = TypeInfo_ExitGames_Client_Photon_PeerBase->static_fields->MessageBufferPool;
  local_31 = false;
  local_28 = 0;
  local_20 = &local_31;
  local_18 = &local_30;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_30,local_20,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
  }
  __this = TypeInfo_ExitGames_Client_Photon_PeerBase->static_fields->MessageBufferPool;
  if (__this == (System_Collections_Generic_Queue_StreamBuffer__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Queue_object___Enqueue
            ((System_Collections_Generic_Queue_T__o *)__this,(Il2CppObject *)buff,
             (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_StreamBuffer_Enqueue);
  if (local_31 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_30,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.PeerBase$$Reset
// il2cpp: void ExitGames_Client_Photon_PeerBase__Reset (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x5751000
// eh: try 0x575115a..0x575131c -> pad 0x5751320 (+8 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x575133a..0x575133f -> pad 0x5751344 cleanup
// eh: try 0x5751347..0x5751351 -> pad 0x57513bd catch (...) [compiler noexcept guard]
// eh: try 0x575136d..0x5751372 -> pad 0x5751377 cleanup
// eh: try 0x575137a..0x5751384 -> pad 0x57513bd catch (...) [compiler noexcept guard]
// eh: try 0x575139e..0x57513a3 -> pad 0x57513a8 cleanup
// eh: try 0x57513ab..0x57513b5 -> pad 0x57513bd catch (...) [compiler noexcept guard]
// asm: 48 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5751305: mov rdi, r14
// asm:   0x5751308: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x575131c: jmp 0x5751322
// asm:   0x575131e: jmp 0x5751353
// asm:   0x5751320: jmp 0x5751386
// asm:   0x5751322: mov r14, rax
// asm:   0x5751325: cmp edx, 1
// asm:   0x5751328: jne 0x5751347
// asm:   0x575132a: mov rdi, r14
// asm:   0x575132d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5751332: mov r14, qword ptr [rax]
// asm:   0x5751335: mov qword ptr [rsp + 0x10], r14
// asm:   0x575133a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x575133f: jmp 0x5751275
// asm:   0x5751344: mov r14, rax
// asm:   0x5751347: lea rdi, [rsp + 0x10]
// asm:   0x575134c: call 0x2fc8710  ; il2cpp_runtime_helper_02fc8710()
// asm:   0x5751351: jmp 0x57513b5
// asm:   0x5751353: mov r14, rax
// asm:   0x5751356: cmp edx, 1
// asm:   0x5751359: jne 0x575137a
// asm:   0x575135b: mov rdi, r14
// asm:   0x575135e: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5751363: mov r14, qword ptr [rax]
// asm:   0x5751366: mov qword ptr [rsp + 0x10], r14
// asm:   0x575136b: xor ebx, ebx
// asm:   0x575136d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5751372: jmp 0x57511fb
// asm:   0x5751377: mov r14, rax
// asm:   0x575137a: lea rdi, [rsp + 0x10]
// asm:   0x575137f: call 0x2fc86e0  ; il2cpp_runtime_helper_02fc86e0()
// asm:   0x5751384: jmp 0x57513b5
// asm:   0x5751386: mov r14, rax
// asm:   0x5751389: cmp edx, 1
// asm:   0x575138c: jne 0x57513ab
// asm:   0x575138e: mov rdi, r14
// asm:   0x5751391: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5751396: mov r14, qword ptr [rax]
// asm:   0x5751399: mov qword ptr [rsp + 0x10], r14
// asm:   0x575139e: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57513a3: jmp 0x5751183
// asm:   0x57513a8: mov r14, rax
// asm:   0x57513ab: lea rdi, [rsp + 0x10]
// asm:   0x57513b0: call 0x2fc86b0  ; il2cpp_runtime_helper_02fc86b0()
// asm:   0x57513b5: mov rdi, r14
// asm:   0x57513b8: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57513bd: mov rdi, rax
// asm:   0x57513c0: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_PeerBase__Reset(ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  int iVar1;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar2;
  ExitGames_Client_Photon_NetworkSimulationSet_o *pEVar3;
  System_Collections_Generic_LinkedList_SimulationItem__o *pSVar4;
  System_Collections_Generic_Queue_PeerBase_MyAction__o *__this_00;
  System_Diagnostics_Stopwatch_o *pSVar5;
  ExitGames_Client_Photon_Protocol16_o *__this_01;
  bool local_4b;
  bool local_4a;
  bool local_49 [9];
  bool *local_40;
  System_Collections_Generic_LinkedList_SimulationItem__o **local_38;
  System_Collections_Generic_Queue_PeerBase_MyAction__o *local_30;
  System_Collections_Generic_LinkedList_SimulationItem__o *local_28;
  System_Collections_Generic_LinkedList_SimulationItem__o *local_20;
  
  if (Il2CppMethodInitialized_07544931 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_Clear);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_PeerBase_MyAction_Clear);
    Il2CppMethodInitialized_07544931 = '\x01';
  }
  local_20 = (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0;
  local_49[0] = false;
  local_28 = (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0;
  local_4a = false;
  local_30 = (System_Collections_Generic_Queue_PeerBase_MyAction__o *)0x0;
  local_4b = false;
  pEVar2 = (__this->fields).photonPeer;
  if (pEVar2 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    iVar1 = (pEVar2->fields)._SerializationProtocolType_k__BackingField;
    if (Il2CppMethodInitialized_07544905 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol16);
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol18);
      Il2CppMethodInitialized_07544905 = '\x01';
    }
    if (iVar1 == 1) {
      __this_01 = (ExitGames_Client_Photon_Protocol16_o *)
                  il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol18);
      ExitGames_Client_Photon_Protocol18___ctor
                ((ExitGames_Client_Photon_Protocol18_o *)__this_01,(MethodInfo *)0x0);
    }
    else {
      __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol16);
      ExitGames_Client_Photon_Protocol16___ctor(__this_01,(MethodInfo *)0x0);
    }
    (__this->fields).SerializationProtocol = (ExitGames_Client_Photon_IProtocol_o *)__this_01;
    Il2CppCodeGenWriteBarrier(&(__this->fields).SerializationProtocol);
    pEVar2 = (__this->fields).photonPeer;
    if (pEVar2 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      ExitGames_Client_Photon_PhotonPeer__InitializeTrafficStats(pEVar2,(MethodInfo *)0x0);
      (__this->fields).ByteCountLastOperation = 0;
      (__this->fields).ByteCountCurrentDispatch = 0;
      (__this->fields).packetLossByCrc = 0;
      (__this->fields).packetLossByChallenge = 0;
      (__this->fields).bytesOut = 0;
      (__this->fields).bytesIn = 0;
      pEVar3 = (__this->fields).networkSimulationSettings;
      if (pEVar3 != (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) {
        (pEVar3->fields)._LostPackagesOut_k__BackingField = 0;
        (pEVar3->fields)._LostPackagesIn_k__BackingField = 0;
        local_20 = (__this->fields).NetSimListOutgoing;
        local_49[0] = false;
        local_49[1] = false;
        local_49[2] = false;
        local_49[3] = false;
        local_49[4] = false;
        local_49[5] = false;
        local_49[6] = false;
        local_49[7] = false;
        local_49[8] = false;
        local_40 = local_49;
        local_38 = &local_20;
        System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_20,local_40,(MethodInfo *)0x0);
        pSVar4 = (__this->fields).NetSimListOutgoing;
        if (pSVar4 == (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Collections_Generic_LinkedList_object___Clear
                  ((System_Collections_Generic_LinkedList_T__o *)pSVar4,
                   (MethodInfo_514FA70 *)MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_Clear
                  );
        if (local_49[0] != false) {
          System_Threading_Monitor__Exit((Il2CppObject *)local_20,(MethodInfo *)0x0);
        }
        local_28 = (__this->fields).NetSimListIncoming;
        local_4a = false;
        local_49[1] = false;
        local_49[2] = false;
        local_49[3] = false;
        local_49[4] = false;
        local_49[5] = false;
        local_49[6] = false;
        local_49[7] = false;
        local_49[8] = false;
        local_40 = &local_4a;
        local_38 = &local_28;
        System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_28,local_40,(MethodInfo *)0x0);
        pSVar4 = (__this->fields).NetSimListIncoming;
        if (pSVar4 == (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Collections_Generic_LinkedList_object___Clear
                  ((System_Collections_Generic_LinkedList_T__o *)pSVar4,
                   (MethodInfo_514FA70 *)MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_Clear
                  );
        if (local_4a != false) {
          System_Threading_Monitor__Exit((Il2CppObject *)local_28,(MethodInfo *)0x0);
        }
        local_30 = (__this->fields).ActionQueue;
        local_4b = false;
        local_49[1] = false;
        local_49[2] = false;
        local_49[3] = false;
        local_49[4] = false;
        local_49[5] = false;
        local_49[6] = false;
        local_49[7] = false;
        local_49[8] = false;
        local_40 = &local_4b;
        local_38 = (System_Collections_Generic_LinkedList_SimulationItem__o **)&local_30;
        System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_30,local_40,(MethodInfo *)0x0);
        __this_00 = (__this->fields).ActionQueue;
        if (__this_00 == (System_Collections_Generic_Queue_PeerBase_MyAction__o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Collections_Generic_Queue_object___Clear
                  ((System_Collections_Generic_Queue_T__o *)__this_00,
                   (MethodInfo_3E73BA0 *)MethodInfo_System_Collections_Generic_Queue_PeerBase_MyAction_Clear);
        if (local_4b != false) {
          System_Threading_Monitor__Exit((Il2CppObject *)local_30,(MethodInfo *)0x0);
        }
        (__this->fields).peerConnectionState = 0;
        pSVar5 = (__this->fields).watch;
        if (pSVar5 != (System_Diagnostics_Stopwatch_o *)0x0) {
          System_Diagnostics_Stopwatch__Reset(pSVar5,(MethodInfo *)0x0);
          pSVar5 = (__this->fields).watch;
          if (pSVar5 != (System_Diagnostics_Stopwatch_o *)0x0) {
            System_Diagnostics_Stopwatch__Start(pSVar5,(MethodInfo *)0x0);
            (__this->fields).ApplicationIsInitialized = false;
            (__this->fields).isEncryptionAvailable = false;
            (__this->fields).CryptoProvider = (Photon_SocketServer_Security_ICryptoProvider_o *)0x0;
            Il2CppCodeGenWriteBarrier(&(__this->fields).CryptoProvider);
            (__this->fields).roundTripTime = 200;
            (__this->fields).roundTripTimeVariance = 5;
            (__this->fields).serverTimeOffsetIsAvailable = false;
            (__this->fields).serverTimeOffset = 0;
            return;
          }
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PeerBase$$GetHttpKeyValueString
// il2cpp: System_String_o* ExitGames_Client_Photon_PeerBase__GetHttpKeyValueString (ExitGames_Client_Photon_PeerBase_o* __this, System_Collections_Generic_Dictionary_string__string__o* dic, const MethodInfo* method);
// 0x575ea50
// eh: try 0x575eb84..0x575ec4a -> pad 0x575ec5c (+9 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x575ec74..0x575ec79 -> pad 0x575ec9c cleanup
// eh: try 0x575ec9f..0x575eca9 -> pad 0x575ecb1 catch (...) [compiler noexcept guard]
// asm: 37 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575eb65: lea r12, [rip + 0x1b31614]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_string_string_MoveNext
// asm:   0x575eb6c: mov r15, rsp
// asm:   0x575eb6f: lea r13, [rip + 0x1b73f92]  ; "="
// asm:   0x575eb76: lea rbp, [rip + 0x1b7093b]  ; "&"
// asm:   0x575eb7d: nop dword ptr [rax]
// asm:   0x575ec4a: jmp 0x575ec5c
// asm:   0x575ec4c: jmp 0x575ec5c
// asm:   0x575ec4e: jmp 0x575ec5c
// asm:   0x575ec50: jmp 0x575ec5c
// asm:   0x575ec52: jmp 0x575ec5c
// asm:   0x575ec54: jmp 0x575ec5c
// asm:   0x575ec56: jmp 0x575ec5c
// asm:   0x575ec58: jmp 0x575ec5c
// asm:   0x575ec5a: jmp 0x575ec5c
// asm:   0x575ec5c: mov rbx, rax
// asm:   0x575ec5f: cmp edx, 1
// asm:   0x575ec62: jne 0x575ec9f
// asm:   0x575ec64: mov rdi, rbx
// asm:   0x575ec67: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x575ec6c: mov rbx, qword ptr [rax]
// asm:   0x575ec6f: mov qword ptr [rsp + 0x30], rbx
// asm:   0x575ec74: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x575ec79: lea rax, [rip + 0x1b314f8]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_string_string_Dispose
// asm:   0x575ec80: mov rsi, qword ptr [rax]
// asm:   0x575ec83: mov rdi, rsp
// asm:   0x575ec86: call 0x4de67f0  ; System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose()
// asm:   0x575ec8b: test rbx, rbx
// asm:   0x575ec8e: je 0x575ec0a
// asm:   0x575ec94: mov rdi, rbx
// asm:   0x575ec97: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x575ec9c: mov rbx, rax
// asm:   0x575ec9f: lea rdi, [rsp + 0x30]
// asm:   0x575eca4: call 0x2fc8740  ; il2cpp_runtime_helper_02fc8740()
// asm:   0x575eca9: mov rdi, rbx
// asm:   0x575ecac: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x575ecb1: mov rdi, rax
// asm:   0x575ecb4: call 0x2ab61e0  ; __clang_call_terminate()

System_String_o *
ExitGames_Client_Photon_PeerBase__GetHttpKeyValueString
          (ExitGames_Client_Photon_PeerBase_o *__this,
          System_Collections_Generic_Dictionary_string__string__o *dic,MethodInfo *method)

{
  bool bVar1;
  System_Text_StringBuilder_o *__this_00;
  System_Text_StringBuilder_o *pSVar2;
  System_String_o *pSVar3;
  undefined1 local_88 [8];
  undefined1 *puStack_80;
  System_String_o *local_78;
  System_String_o *pSStack_70;
  undefined8 local_68;
  undefined1 local_58 [16];
  System_String_o *local_48;
  System_String_o *pSStack_40;
  int32_t local_38;
  undefined4 uStack_34;
  
  if (Il2CppMethodInitialized_07544932 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_string_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_string_string_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_string_string_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_string_string_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_string_string_get_Key);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_string_string_get_Value);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Text_StringBuilder);
    il2cpp_codegen_initialize_runtime_metadata(&"=");
    il2cpp_codegen_initialize_runtime_metadata(&"&");
    Il2CppMethodInitialized_07544932 = '\x01';
  }
  local_78 = (System_String_o *)0x0;
  pSStack_70 = (System_String_o *)0x0;
  local_88 = (undefined1  [8])0x0;
  puStack_80 = (undefined1 *)0x0;
  local_68._0_4_ = 0;
  local_68._4_4_ = 0;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Text_StringBuilder);
  System_Text_StringBuilder___ctor(__this_00,(MethodInfo *)0x0);
  if (dic != (System_Collections_Generic_Dictionary_string__string__o *)0x0) {
    System_Collections_Generic_Dictionary_object__object___GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_58,
               (System_Collections_Generic_Dictionary_object__object__o *)dic,
               (MethodInfo_4AAD970 *)
               MethodInfo_System_Collections_Generic_Dictionary_string_string_GetEnumerator);
    local_68._0_4_ = local_38;
    local_68._4_4_ = uStack_34;
    local_78 = local_48;
    pSStack_70 = pSStack_40;
    local_88 = (undefined1  [8])local_58._0_8_;
    puStack_80 = (undefined1 *)local_58._8_8_;
    local_58._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    local_58._8_8_ = local_88;
    if (__this_00 == (System_Text_StringBuilder_o *)0x0) {
      local_58._8_8_ = local_88;
      bVar1 = System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_object__object__o *)local_88,
                         (MethodInfo_4CE66D0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_Enumerator_string_string_MoveNext);
      if (bVar1) {
        ThrowNullReferenceException();
      }
    }
    else {
      while (bVar1 = System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext
                               ((System_Collections_Generic_Dictionary_Enumerator_object__object__o *)local_88
                                ,(MethodInfo_4CE66D0 *)
                                 MethodInfo_System_Collections_Generic_Dictionary_Enumerator_string_string_MoveNext
                               ), pSVar3 = pSStack_70, bVar1) {
        pSVar2 = System_Text_StringBuilder__Append_530ed80(__this_00,local_78,(MethodInfo *)0x0);
        if (pSVar2 == (System_Text_StringBuilder_o *)0x0) {
          ThrowNullReferenceException();
        }
        pSVar2 = System_Text_StringBuilder__Append_530ed80(pSVar2,"=",(MethodInfo *)0x0);
        if (pSVar2 == (System_Text_StringBuilder_o *)0x0) {
          ThrowNullReferenceException();
        }
        pSVar2 = System_Text_StringBuilder__Append_530ed80(pSVar2,pSVar3,(MethodInfo *)0x0);
        if (pSVar2 == (System_Text_StringBuilder_o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Text_StringBuilder__Append_530ed80(pSVar2,"&",(MethodInfo *)0x0);
      }
    }
    System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose
              ((System_Collections_Generic_Dictionary_Enumerator_object__object__o *)local_88,
               (MethodInfo_4CE67F0 *)
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_string_string_Dispose);
    if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
      pSVar3 = (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._3_ToString.method);
      return pSVar3;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PeerBase$$WriteInitRequest
// il2cpp: System_Byte_array* ExitGames_Client_Photon_PeerBase__WriteInitRequest (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x5759f70

System_Byte_array *
ExitGames_Client_Photon_PeerBase__WriteInitRequest
          (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  System_String_o **targetAddress;
  uint uVar1;
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar2;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar3;
  ExitGames_Client_Photon_IProtocol_o *pEVar4;
  System_String_o *arg1;
  uint8_t uVar5;
  bool bVar6;
  uint16_t uVar7;
  undefined8 in_RAX;
  System_Byte_array *pSVar8;
  ExitGames_Client_Photon_PeerBase_o *__this_00;
  System_String_o *pSVar9;
  ExitGames_Client_Photon_PeerBase_o *__this_01;
  Il2CppObject *pIVar10;
  System_Byte_array *pSVar11;
  System_Text_Encoding_o *pSVar12;
  System_Byte_array *pSVar13;
  MethodInfo *in_RCX;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  long lVar14;
  int iVar15;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544933 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_string_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_string_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_string_string);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Version);
    il2cpp_codegen_initialize_runtime_metadata(&"init");
    il2cpp_codegen_initialize_runtime_metadata(&"sid");
    il2cpp_codegen_initialize_runtime_metadata(&"&IPv6");
    il2cpp_codegen_initialize_runtime_metadata(&"protocol");
    il2cpp_codegen_initialize_runtime_metadata(&"POST /?{0} HTTP/1.1\r\nHost: {1}\r\nContent-Length: {2}\r\n\r\n");
    il2cpp_codegen_initialize_runtime_metadata(&"app");
    il2cpp_codegen_initialize_runtime_metadata(&"LoadBalancing");
    il2cpp_codegen_initialize_runtime_metadata(&"clientversion");
    il2cpp_codegen_initialize_runtime_metadata(&"The peer attempts to prepare an Init-Request but the socket is not connected!?");
    Il2CppMethodInitialized_07544933 = '\x01';
  }
  pEVar2 = (__this->fields).PhotonSocket;
  if ((pEVar2 == (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) ||
     ((pEVar2->fields)._State_k__BackingField != 2)) {
    method = (MethodInfo *)0x2;
    ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(__this,2,"The peer attempts to prepare an Init-Request but the socket is not connected!?",in_RCX);
  }
  pEVar3 = (__this->fields).photonPeer;
  if (pEVar3 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    if ((pEVar3->fields).UseInitV3 != false) {
      pSVar8 = ExitGames_Client_Photon_PeerBase__WriteInitV3(__this,method);
      return pSVar8;
    }
    if ((__this->fields).PhotonToken == (Il2CppObject *)0x0) {
      pSVar8 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,0x29);
      if ((TypeInfo_ExitGames_Client_Photon_Version->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Version);
      }
      if (pSVar8 != (System_Byte_array *)0x0) {
        iVar15 = (int)pSVar8->max_length;
        if (iVar15 != 0) {
          pSVar11 = TypeInfo_ExitGames_Client_Photon_Version->static_fields->clientVersion;
          pSVar8->m_Items[0] = 0xf3;
          if (iVar15 != 1) {
            pSVar8->m_Items[1] = 0;
            pEVar4 = (__this->fields).SerializationProtocol;
            if ((pEVar4 == (ExitGames_Client_Photon_IProtocol_o *)0x0) ||
               (pSVar13 = (*(pEVar4->klass->vtable)._5_get_VersionBytes.methodPtr)
                                    (pEVar4,(pEVar4->klass->vtable)._5_get_VersionBytes.method),
               pSVar13 == (System_Byte_array *)0x0)) goto label_0575a568;
            if (((int)pSVar13->max_length != 0) && (2 < (uint)pSVar8->max_length)) {
              pSVar8->m_Items[2] = pSVar13->m_Items[0];
              pEVar4 = (__this->fields).SerializationProtocol;
              if ((pEVar4 == (ExitGames_Client_Photon_IProtocol_o *)0x0) ||
                 (pSVar13 = (*(pEVar4->klass->vtable)._5_get_VersionBytes.methodPtr)
                                      (pEVar4,(pEVar4->klass->vtable)._5_get_VersionBytes.method),
                 pSVar13 == (System_Byte_array *)0x0)) goto label_0575a568;
              if (((pSVar13->max_length & 0xfffffffe) != 0) && ((pSVar8->max_length & 0xfffffffc) != 0)) {
                pSVar8->m_Items[3] = pSVar13->m_Items[1];
                pEVar3 = (__this->fields).photonPeer;
                if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0575a568;
                uVar5 = ExitGames_Client_Photon_PhotonPeer__get_ClientSdkIdShifted(pEVar3,(MethodInfo *)0x0);
                uVar1 = (uint)pSVar8->max_length;
                if (4 < uVar1) {
                  pSVar8->m_Items[4] = uVar5;
                  if (pSVar11 == (System_Byte_array *)0x0) goto label_0575a568;
                  iVar15 = (int)pSVar11->max_length;
                  if (((((iVar15 != 1) && (iVar15 != 0)) && (5 < uVar1)) &&
                      ((pSVar8->m_Items[5] = pSVar11->m_Items[0] << 4 | pSVar11->m_Items[1],
                       2 < (uint)pSVar11->max_length && (6 < uVar1)))) &&
                     ((pSVar8->m_Items[6] = pSVar11->m_Items[2], (pSVar11->max_length & 0xfffffffc) != 0 &&
                      ((7 < uVar1 && (pSVar8->m_Items[7] = pSVar11->m_Items[3], uVar1 != 8)))))) {
                    pSVar8->m_Items[8] = 0;
                    targetAddress = &(__this->fields).AppId;
                    bVar6 = System_String__IsNullOrEmpty((__this->fields).AppId,(MethodInfo *)0x0);
                    if (bVar6) {
                      *targetAddress = "LoadBalancing";
                      Il2CppCodeGenWriteBarrier(targetAddress);
                    }
                    lVar14 = 0;
                    do {
                      pSVar9 = *targetAddress;
                      if (pSVar9 == (System_String_o *)0x0) goto label_0575a568;
                      if (lVar14 < (pSVar9->fields)._stringLength) {
                        uVar7 = System_String__get_Chars(pSVar9,(int32_t)lVar14,(MethodInfo *)0x0);
                        uVar5 = (uint8_t)uVar7;
                      }
                      else {
                        uVar5 = 0;
                      }
                      uVar1 = (uint)pSVar8->max_length;
                      if ((ulong)uVar1 <= lVar14 + 9U) goto label_0575a56d;
                      pSVar8->m_Items[lVar14 + 9] = uVar5;
                      lVar14 = lVar14 + 1;
                    } while (lVar14 != 0x20);
                    pEVar2 = (__this->fields).PhotonSocket;
                    if ((pEVar2 == (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) ||
                       ((pEVar2->fields)._AddressResolvedAsIpv6_k__BackingField == false)) {
                      if (5 < uVar1) {
                        pSVar8->m_Items[5] = pSVar8->m_Items[5] & 0x7f;
                        return pSVar8;
                      }
                    }
                    else if (5 < uVar1) {
                      pSVar8->m_Items[5] = pSVar8->m_Items[5] | 0x80;
                      return pSVar8;
                    }
                  }
                }
              }
            }
          }
        }
label_0575a56d:
        ThrowIndexOutOfRangeException();
      }
    }
    else {
      __this_00 = (ExitGames_Client_Photon_PeerBase_o *)
                  il2cpp_codegen_object_new
                            ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_string_string);
      System_Collections_Generic_Dictionary_object__object____ctor
                ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                 (MethodInfo_4AAC8D0 *)MethodInfo_System_Collections_Generic_Dictionary_string_string_ctor);
      if (__this_00 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
        System_Collections_Generic_Dictionary_object__object___set_Item
                  ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                   (Il2CppObject *)"init",(Il2CppObject *)0x0,
                   (MethodInfo_4AAD4C0 *)
                   MethodInfo_System_Collections_Generic_Dictionary_string_string_set_Item);
        System_Collections_Generic_Dictionary_object__object___set_Item
                  ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                   (Il2CppObject *)"app",(Il2CppObject *)(__this->fields).AppId,
                   (MethodInfo_4AAD4C0 *)
                   MethodInfo_System_Collections_Generic_Dictionary_string_string_set_Item);
        pEVar3 = (__this->fields).photonPeer;
        if (pEVar3 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
          pSVar9 = ExitGames_Client_Photon_PhotonPeer__get_ClientVersion(pEVar3,(MethodInfo *)0x0);
          System_Collections_Generic_Dictionary_object__object___set_Item
                    ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                     (Il2CppObject *)"clientversion",(Il2CppObject *)pSVar9,
                     (MethodInfo_4AAD4C0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_string_string_set_Item);
          pEVar4 = (__this->fields).SerializationProtocol;
          if (pEVar4 != (ExitGames_Client_Photon_IProtocol_o *)0x0) {
            pSVar9 = (*(pEVar4->klass->vtable)._4_get_ProtocolType.methodPtr)
                               (pEVar4,(pEVar4->klass->vtable)._4_get_ProtocolType.method);
            System_Collections_Generic_Dictionary_object__object___set_Item
                      ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                       (Il2CppObject *)"protocol",(Il2CppObject *)pSVar9,
                       (MethodInfo_4AAD4C0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_string_string_set_Item);
            pEVar3 = (__this->fields).photonPeer;
            if (pEVar3 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
              iVar15 = 0;
              uVar5 = ExitGames_Client_Photon_PhotonPeer__get_ClientSdkIdShifted(pEVar3,(MethodInfo *)0x0);
              uStack_38._0_4_ = CONCAT13(uVar5,(undefined3)uStack_38);
              pSVar9 = System_Byte__ToString((uint8_t *)((long)&uStack_38 + 3),(MethodInfo *)0x0);
              __this_01 = __this_00;
              System_Collections_Generic_Dictionary_object__object___set_Item
                        ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                         (Il2CppObject *)"sid",(Il2CppObject *)pSVar9,
                         (MethodInfo_4AAD4C0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_string_string_set_Item);
              pIVar10 = (__this->fields).PhotonToken;
              pSVar8 = (System_Byte_array *)0x0;
              method_00 = extraout_RDX;
              if (pIVar10 != (Il2CppObject *)0x0) {
                pEVar4 = (__this->fields).SerializationProtocol;
                if (pEVar4 == (ExitGames_Client_Photon_IProtocol_o *)0x0) goto label_0575a568;
                if (Il2CppMethodInitialized_07544906 == '\0') {
                  il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StreamBuffer);
                  Il2CppMethodInitialized_07544906 = '\x01';
                }
                __this_01 = (ExitGames_Client_Photon_PeerBase_o *)
                            il2cpp_codegen_object_new
                                      ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StreamBuffer);
                ExitGames_Client_Photon_StreamBuffer___ctor
                          ((ExitGames_Client_Photon_StreamBuffer_o *)__this_01,0x40,(MethodInfo *)0x0);
                (*(pEVar4->klass->vtable)._6_Serialize.methodPtr)
                          (pEVar4,(ExitGames_Client_Photon_StreamBuffer_o *)__this_01,pIVar10,true,
                           (pEVar4->klass->vtable)._6_Serialize.method);
                if ((__this_01 == (ExitGames_Client_Photon_PeerBase_o *)0x0) ||
                   (pSVar8 = ExitGames_Client_Photon_StreamBuffer__ToArray
                                       ((ExitGames_Client_Photon_StreamBuffer_o *)__this_01,(MethodInfo *)0x0)
                   , pSVar8 == (System_Byte_array *)0x0)) goto label_0575a568;
                iVar15 = (int)pSVar8->max_length;
                method_00 = extraout_RDX_00;
              }
              pSVar9 = ExitGames_Client_Photon_PeerBase__GetHttpKeyValueString
                                 (__this_01,
                                  (System_Collections_Generic_Dictionary_string__string__o *)__this_00,
                                  method_00);
              pEVar2 = (__this->fields).PhotonSocket;
              if ((pEVar2 != (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) &&
                 ((pEVar2->fields)._AddressResolvedAsIpv6_k__BackingField != false)) {
                pSVar9 = System_String__Concat_52f0320(pSVar9,"&IPv6",(MethodInfo *)0x0);
              }
              arg1 = (__this->fields)._ServerAddress_k__BackingField;
              uStack_38 = CONCAT44(iVar15,(undefined4)uStack_38);
              pIVar10 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_38 + 4));
              pSVar9 = System_String__Format_5302ca0
                                 ("POST /?{0} HTTP/1.1\r\nHost: {1}\r\nContent-Length: {2}\r\n\r\n",(Il2CppObject *)pSVar9,(Il2CppObject *)arg1,pIVar10,
                                  (MethodInfo *)0x0);
              if (pSVar9 != (System_String_o *)0x0) {
                pSVar11 = (System_Byte_array *)
                          SZArrayNew(TypeInfo_byte_array,iVar15 + (pSVar9->fields)._stringLength);
                if (pSVar8 != (System_Byte_array *)0x0) {
                  System_Buffer__BlockCopy
                            ((System_Array_o *)pSVar8,0,(System_Array_o *)pSVar11,
                             (pSVar9->fields)._stringLength,(int32_t)pSVar8->max_length,(MethodInfo *)0x0);
                }
                pSVar12 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
                if (pSVar12 != (System_Text_Encoding_o *)0x0) {
                  pSVar8 = (*(pSVar12->klass->vtable)._18_GetBytes.methodPtr)
                                     (pSVar12,pSVar9,(pSVar12->klass->vtable)._18_GetBytes.method);
                  System_Buffer__BlockCopy
                            ((System_Array_o *)pSVar8,0,(System_Array_o *)pSVar11,0,
                             (pSVar9->fields)._stringLength,(MethodInfo *)0x0);
                  return pSVar11;
                }
              }
            }
          }
        }
      }
    }
  }
label_0575a568:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PeerBase$$WriteInitV3
// il2cpp: System_Byte_array* ExitGames_Client_Photon_PeerBase__WriteInitV3 (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x575ecc0

System_Byte_array *
ExitGames_Client_Photon_PeerBase__WriteInitV3(ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  System_String_o **targetAddress;
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar1;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar2;
  ExitGames_Client_Photon_Encryption_IPhotonEncryptor_o *pEVar3;
  ExitGames_Client_Photon_IProtocol_o *pEVar4;
  Il2CppObject *value;
  il2cpp_array_size_t iVar5;
  uint8_t value_00;
  bool bVar6;
  ExitGames_Client_Photon_StreamBuffer_o *__this_00;
  System_Byte_array *pSVar7;
  System_Text_Encoding_o *pSVar8;
  System_Collections_Generic_Dictionary_byte__object__o *__this_01;
  Il2CppClass *pIVar9;
  System_Exception_o *__this_02;
  System_String_o *pSVar10;
  uint8_t *__this_03;
  System_String_o *str0;
  MethodInfo *lastManagedFrame;
  byte bVar11;
  
  if (Il2CppMethodInitialized_07544934 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StreamBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Version);
    il2cpp_codegen_initialize_runtime_metadata(&"Master");
    Il2CppMethodInitialized_07544934 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StreamBuffer);
  ExitGames_Client_Photon_StreamBuffer___ctor(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0575efc0;
  bVar11 = 0;
  ExitGames_Client_Photon_StreamBuffer__WriteByte(__this_00,0xf5,(MethodInfo *)0x0);
  pEVar1 = (__this->fields).PhotonSocket;
  if (pEVar1 != (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) {
    bVar11 = ((pEVar1->fields)._AddressResolvedAsIpv6_k__BackingField != false) * '\x02';
  }
  pEVar2 = (__this->fields).photonPeer;
  if (pEVar2 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0575efc0;
  pEVar3 = (pEVar2->fields).Encryptor;
  ExitGames_Client_Photon_StreamBuffer__WriteBytes
            (__this_00,0,bVar11 | pEVar3 != (ExitGames_Client_Photon_Encryption_IPhotonEncryptor_o *)0x0,
             (MethodInfo *)0x0);
  pEVar4 = (__this->fields).SerializationProtocol;
  if (pEVar4 == (ExitGames_Client_Photon_IProtocol_o *)0x0) goto label_0575efc0;
  pSVar7 = (*(pEVar4->klass->vtable)._5_get_VersionBytes.methodPtr)
                     (pEVar4,(pEVar4->klass->vtable)._5_get_VersionBytes.method);
  if (pSVar7 == (System_Byte_array *)0x0) goto label_0575efc0;
  if ((pSVar7->max_length & 0xfffffffe) == 0) {
    ThrowIndexOutOfRangeException();
  }
  value_00 = 0x10;
  if (pSVar7->m_Items[1] == 6) {
label_0575eded:
    ExitGames_Client_Photon_StreamBuffer__WriteByte(__this_00,value_00,(MethodInfo *)0x0);
    if ((TypeInfo_ExitGames_Client_Photon_Version->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Version);
    }
    ExitGames_Client_Photon_StreamBuffer__Write
              (__this_00,TypeInfo_ExitGames_Client_Photon_Version->static_fields->clientVersion,0,4,
               (MethodInfo *)0x0);
    pEVar2 = (__this->fields).photonPeer;
    if (pEVar2 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
label_0575efc0:
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(__this_00,(pEVar2->fields).ClientSdkId,(MethodInfo *)0x0);
    ExitGames_Client_Photon_StreamBuffer__WriteByte(__this_00,0,(MethodInfo *)0x0);
    targetAddress = &(__this->fields).AppId;
    bVar6 = System_String__IsNullOrEmpty((__this->fields).AppId,(MethodInfo *)0x0);
    if (bVar6) {
      *targetAddress = "Master";
      Il2CppCodeGenWriteBarrier(targetAddress);
    }
    pSVar8 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
    if (pSVar8 == (System_Text_Encoding_o *)0x0) goto label_0575efc0;
    pSVar7 = (*(pSVar8->klass->vtable)._18_GetBytes.methodPtr)
                       (pSVar8,*targetAddress,(pSVar8->klass->vtable)._18_GetBytes.method);
    if (pSVar7 == (System_Byte_array *)0x0) goto label_0575efc0;
    if ((int)pSVar7->max_length < 0x100) {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(__this_00,(uint8_t)pSVar7->max_length,(MethodInfo *)0x0)
      ;
      ExitGames_Client_Photon_StreamBuffer__Write
                (__this_00,pSVar7,0,(int32_t)pSVar7->max_length,(MethodInfo *)0x0);
      pSVar7 = (System_Byte_array *)il2cpp_vm_Object_IsInst((__this->fields).PhotonToken,TypeInfo_byte_array);
      if (pSVar7 == (System_Byte_array *)0x0) {
        ExitGames_Client_Photon_StreamBuffer__WriteBytes(__this_00,0,0,(MethodInfo *)0x0);
      }
      else {
        iVar5 = pSVar7->max_length;
        ExitGames_Client_Photon_StreamBuffer__WriteBytes
                  (__this_00,(uint8_t)(iVar5 >> 8),(uint8_t)iVar5,(MethodInfo *)0x0);
        ExitGames_Client_Photon_StreamBuffer__Write(__this_00,pSVar7,0,(int32_t)iVar5,(MethodInfo *)0x0);
      }
      __this_01 = il2cpp_codegen_object_new
                            ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
      System_Collections_Generic_Dictionary_byte__object____ctor
                (__this_01,
                 (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
      value = (__this->fields).CustomInitData;
      if (value != (Il2CppObject *)0x0) {
        if (__this_01 == (System_Collections_Generic_Dictionary_byte__object__o *)0x0) goto label_0575efc0;
        System_Collections_Generic_Dictionary_byte__object___Add
                  (__this_01,0,value,
                   (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
      }
      if (pEVar3 == (ExitGames_Client_Photon_Encryption_IPhotonEncryptor_o *)0x0) {
        pEVar4 = (__this->fields).SerializationProtocol;
        if (pEVar4 != (ExitGames_Client_Photon_IProtocol_o *)0x0) {
          (*(pEVar4->klass->vtable)._6_Serialize.methodPtr)
                    (pEVar4,__this_00,(Il2CppObject *)__this_01,true,
                     (pEVar4->klass->vtable)._6_Serialize.method);
          pSVar7 = ExitGames_Client_Photon_StreamBuffer__ToArray(__this_00,(MethodInfo *)0x0);
          return pSVar7;
        }
        goto label_0575efc0;
      }
      pIVar9 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotImplementedException);
      __this_02 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar9);
      pSVar10 = il2cpp_codegen_get_runtime_metadata(&"InitV3 with encryption is not implemented yet.");
      System_NotImplementedException___ctor_54bcaf0
                ((System_NotImplementedException_o *)__this_02,pSVar10,(MethodInfo *)0x0);
      goto label_0575f0b1;
    }
    pIVar9 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
    __this_02 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar9);
    pSVar10 = il2cpp_codegen_get_runtime_metadata(&"AppId is too long. Limited by 255 symbols.");
  }
  else {
    if (pSVar7->m_Items[1] == 8) {
      value_00 = 0x12;
      goto label_0575eded;
    }
    pEVar4 = (__this->fields).SerializationProtocol;
    NullCheck(pEVar4);
    pSVar7 = (*(pEVar4->klass->vtable)._5_get_VersionBytes.methodPtr)
                       (pEVar4,(pEVar4->klass->vtable)._5_get_VersionBytes.method);
    NullCheck(pSVar7);
    __this_03 = (uint8_t *)il2cpp_runtime_helper_02fc8770(pSVar7);
    pSVar10 = System_Byte__ToString(__this_03,(MethodInfo *)0x0);
    str0 = il2cpp_codegen_get_runtime_metadata(&"Unknown protocol version: ");
    pSVar10 = System_String__Concat_52f0320(str0,pSVar10,(MethodInfo *)0x0);
    pIVar9 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
    __this_02 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar9);
  }
  System_Exception___ctor_54fa440(__this_02,pSVar10,(MethodInfo *)0x0);
label_0575f0b1:
  lastManagedFrame =
       il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_PeerBase_WriteInitV3);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_02,lastManagedFrame);
}


// ExitGames.Client.Photon.PeerBase$$PepareWebSocketUrl
// il2cpp: System_String_o* ExitGames_Client_Photon_PeerBase__PepareWebSocketUrl (ExitGames_Client_Photon_PeerBase_o* __this, System_String_o* serverAddress, System_String_o* appId, Il2CppObject* photonToken, const MethodInfo* method);
// 0x575f0d0

System_String_o *
ExitGames_Client_Photon_PeerBase__PepareWebSocketUrl
          (ExitGames_Client_Photon_PeerBase_o *__this,System_String_o *serverAddress,System_String_o *appId,
          Il2CppObject *photonToken,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *pEVar1;
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar2;
  System_Text_StringBuilder_o *__this_00;
  System_String_o *pSVar3;
  Il2CppObject *arg1;
  uint8_t local_29;
  
  if (Il2CppMethodInitialized_07544935 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Text_StringBuilder);
    il2cpp_codegen_initialize_runtime_metadata(&"&app={0}");
    il2cpp_codegen_initialize_runtime_metadata(&"&IPv6");
    il2cpp_codegen_initialize_runtime_metadata(&"/?libversion={0}&sid={1}");
    il2cpp_codegen_initialize_runtime_metadata(&"&xInit=");
    Il2CppMethodInitialized_07544935 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Text_StringBuilder);
  System_Text_StringBuilder___ctor_530d510(__this_00,0x400,(MethodInfo *)0x0);
  if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__Append_530ed80(__this_00,serverAddress,(MethodInfo *)0x0);
    pEVar1 = (__this->fields).photonPeer;
    if (pEVar1 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      pSVar3 = ExitGames_Client_Photon_PhotonPeer__get_ClientVersion(pEVar1,(MethodInfo *)0x0);
      pEVar1 = (__this->fields).photonPeer;
      if (pEVar1 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
        local_29 = ExitGames_Client_Photon_PhotonPeer__get_ClientSdkIdShifted(pEVar1,(MethodInfo *)0x0);
        arg1 = il2cpp_vm_Object_Box(g_data_075566e0,&local_29);
        System_Text_StringBuilder__AppendFormat_5310690
                  (__this_00,"/?libversion={0}&sid={1}",(Il2CppObject *)pSVar3,arg1,(MethodInfo *)0x0);
        pEVar1 = (__this->fields).photonPeer;
        if (pEVar1 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
          if ((pEVar1->fields).RemoveAppIdFromWebSocketPath == false) {
            System_Text_StringBuilder__AppendFormat
                      (__this_00,"&app={0}",(Il2CppObject *)appId,(MethodInfo *)0x0);
          }
          pEVar2 = (__this->fields).PhotonSocket;
          if ((pEVar2 != (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) &&
             ((pEVar2->fields)._AddressResolvedAsIpv6_k__BackingField != false)) {
            System_Text_StringBuilder__Append_530ed80(__this_00,"&IPv6",(MethodInfo *)0x0);
          }
          if (photonToken != (Il2CppObject *)0x0) {
            System_Text_StringBuilder__Append_530ed80(__this_00,"&xInit=",(MethodInfo *)0x0);
          }
          pSVar3 = (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                             (__this_00,(__this_00->klass->vtable)._3_ToString.method);
          return pSVar3;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PeerBase$$InitCallback
// il2cpp: void ExitGames_Client_Photon_PeerBase__InitCallback (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x575f260
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575f2dc: nop dword ptr [rax]

void ExitGames_Client_Photon_PeerBase__InitCallback
               (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *pEVar1;
  Il2CppObject *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  long lVar6;
  
  if (Il2CppMethodInitialized_07544936 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    Il2CppMethodInitialized_07544936 = '\x01';
  }
  if ((__this->fields).peerConnectionState == 1) {
    (__this->fields).peerConnectionState = 3;
  }
  (__this->fields).ApplicationIsInitialized = true;
  (*(__this->klass->vtable)._13_unknown.methodPtr)(__this,(__this->klass->vtable)._13_unknown.method);
  pEVar1 = (__this->fields).photonPeer;
  if ((pEVar1 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (obj = (Il2CppObject *)(pEVar1->fields)._Listener_k__BackingField, obj == (Il2CppObject *)0x0)) {
    ThrowNullReferenceException();
  }
  pIVar2 = obj->klass;
  uVar5 = (ulong)(pIVar2->_2).interface_offsets_count;
  if (uVar5 != 0) {
    pIVar3 = (pIVar2->_1).interfaceOffsets;
    lVar6 = 0;
    do {
      if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar3->interfaceType + lVar6) ==
          TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
        pVVar4 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar6) + 2);
        goto label_0575f315;
      }
      lVar6 = lVar6 + 0x10;
    } while (uVar5 * 0x10 != lVar6);
  }
  pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                     (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,2);
label_0575f315:
  (*pVVar4->methodPtr)(obj,0x400,pVVar4->method);
  return;
}


// ExitGames.Client.Photon.PeerBase$$SerializeOperationToMessage
// il2cpp: ExitGames_Client_Photon_StreamBuffer_o* ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage (ExitGames_Client_Photon_PeerBase_o* __this, uint8_t opCode, System_Collections_Generic_Dictionary_byte__object__o* parameters, uint8_t messageType, bool encrypt, const MethodInfo* method);
// 0x575f330
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575f379: jmp 0x575f5c7
// asm:   0x575f49f: nop 

ExitGames_Client_Photon_StreamBuffer_o *
ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage
          (ExitGames_Client_Photon_PeerBase_o *__this,uint8_t opCode,
          System_Collections_Generic_Dictionary_byte__object__o *parameters,uint8_t messageType,bool encrypt,
          MethodInfo *method)

{
  ExitGames_Client_Photon_IProtocol_o *pEVar1;
  Il2CppObject *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar4;
  byte bVar5;
  int32_t count;
  ExitGames_Client_Photon_StreamBuffer_o *__this_00;
  System_Byte_array *pSVar6;
  VirtualInvokeData *pVVar7;
  System_Byte_array *pSVar8;
  uint uVar9;
  ulong uVar10;
  ExitGames_Client_Photon_PeerBase_c *method_00;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544937 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Security_ICryptoProvider);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    Il2CppMethodInitialized_07544937 = '\x01';
    if (encrypt) goto label_0575f3a5;
label_0575f35c:
    bVar5 = 0;
    if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor != 0) goto label_0575f36f;
label_0575f3d1:
    method_00 = TypeInfo_ExitGames_Client_Photon_PeerBase;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
    __this_00 = ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet((MethodInfo *)method_00);
  }
  else {
    if (!encrypt) goto label_0575f35c;
label_0575f3a5:
    bVar5 = (*(__this->klass->vtable)._14_unknown.methodPtr)(__this);
    bVar5 = bVar5 ^ 1;
    if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) goto label_0575f3d1;
label_0575f36f:
    __this_00 = ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet
                          ((MethodInfo *)TypeInfo_ExitGames_Client_Photon_PeerBase);
  }
  if (__this_00 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_0575f5c7:
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__SetLength(__this_00,0,(MethodInfo *)0x0);
  if (bVar5 == 0) {
    pSVar6 = (__this->fields).messageHeader;
    if (pSVar6 == (System_Byte_array *)0x0) goto label_0575f5c7;
    ExitGames_Client_Photon_StreamBuffer__Write
              (__this_00,pSVar6,0,(int32_t)pSVar6->max_length,(MethodInfo *)0x0);
  }
  pEVar1 = (__this->fields).SerializationProtocol;
  if (pEVar1 == (ExitGames_Client_Photon_IProtocol_o *)0x0) goto label_0575f5c7;
  (*(pEVar1->klass->vtable)._10_SerializeOperationRequest.methodPtr)
            (pEVar1,__this_00,opCode,parameters,false,
             (pEVar1->klass->vtable)._10_SerializeOperationRequest.method);
  if (bVar5 != 0) {
    obj = (Il2CppObject *)(__this->fields).CryptoProvider;
    pSVar6 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(__this_00,(MethodInfo *)0x0);
    count = ExitGames_Client_Photon_StreamBuffer__get_Length(__this_00,(MethodInfo *)0x0);
    if (obj == (Il2CppObject *)0x0) goto label_0575f5c7;
    pIVar2 = obj->klass;
    uVar10 = (ulong)(pIVar2->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar3 = (pIVar2->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Photon_SocketServer_Security_ICryptoProvider_c **)((long)&pIVar3->interfaceType + lVar11) ==
            TypeInfo_Photon_SocketServer_Security_ICryptoProvider) {
          pVVar7 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar11) + 4);
          goto label_0575f4e0;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar10 * 0x10 != lVar11);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       (obj,(Il2CppClass *)TypeInfo_Photon_SocketServer_Security_ICryptoProvider,4);
label_0575f4e0:
    pSVar8 = (*pVVar7->methodPtr)(obj,pSVar6,0,count,pVVar7->method);
    ExitGames_Client_Photon_StreamBuffer__SetLength(__this_00,0,(MethodInfo *)0x0);
    pSVar6 = (__this->fields).messageHeader;
    if ((pSVar6 == (System_Byte_array *)0x0) ||
       (ExitGames_Client_Photon_StreamBuffer__Write
                  (__this_00,pSVar6,0,(int32_t)pSVar6->max_length,(MethodInfo *)0x0),
       pSVar8 == (System_Byte_array *)0x0)) goto label_0575f5c7;
    ExitGames_Client_Photon_StreamBuffer__Write
              (__this_00,pSVar8,0,(int32_t)pSVar8->max_length,(MethodInfo *)0x0);
  }
  pSVar6 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(__this_00,(MethodInfo *)0x0);
  if (messageType != 2) {
    pSVar8 = (__this->fields).messageHeader;
    if ((pSVar8 == (System_Byte_array *)0x0) || (pSVar6 == (System_Byte_array *)0x0)) goto label_0575f5c7;
    uVar9 = (int)pSVar8->max_length - 1;
    if ((uint)pSVar6->max_length <= uVar9) goto label_0575f5cc;
    pSVar6->m_Items[(int)uVar9] = messageType;
  }
  if ((bVar5 == 0) && (encrypt)) {
    pEVar4 = (__this->fields).photonPeer;
    if (pEVar4 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0575f5c7;
    bVar5 = (pEVar4->fields).EnableEncryptedFlag;
  }
  if (bVar5 != 0) {
    pSVar8 = (__this->fields).messageHeader;
    if ((pSVar8 == (System_Byte_array *)0x0) || (pSVar6 == (System_Byte_array *)0x0)) goto label_0575f5c7;
    uVar9 = (int)pSVar8->max_length - 1;
    if ((uint)pSVar6->max_length <= uVar9) {
label_0575f5cc:
      ThrowIndexOutOfRangeException();
    }
    pSVar6->m_Items[(int)uVar9] = pSVar6->m_Items[(int)uVar9] | 0x80;
  }
  return __this_00;
}


// ExitGames.Client.Photon.PeerBase$$SerializeOperationToMessage
// il2cpp: ExitGames_Client_Photon_StreamBuffer_o* ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage (ExitGames_Client_Photon_PeerBase_o* __this, uint8_t opCode, ExitGames_Client_Photon_ParameterDictionary_o* parameters, uint8_t messageType, bool encrypt, const MethodInfo* method);
// 0x575f5e0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575f629: jmp 0x575f877
// asm:   0x575f74f: nop 

ExitGames_Client_Photon_StreamBuffer_o *
ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage_565f5e0
          (ExitGames_Client_Photon_PeerBase_o *__this,uint8_t opCode,
          ExitGames_Client_Photon_ParameterDictionary_o *parameters,uint8_t messageType,bool encrypt,
          MethodInfo *method)

{
  ExitGames_Client_Photon_IProtocol_o *pEVar1;
  Il2CppObject *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar4;
  byte bVar5;
  int32_t count;
  ExitGames_Client_Photon_StreamBuffer_o *__this_00;
  System_Byte_array *pSVar6;
  VirtualInvokeData *pVVar7;
  System_Byte_array *pSVar8;
  uint uVar9;
  ulong uVar10;
  ExitGames_Client_Photon_PeerBase_c *method_00;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544938 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Security_ICryptoProvider);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    Il2CppMethodInitialized_07544938 = '\x01';
    if (encrypt) goto label_0575f655;
label_0575f60c:
    bVar5 = 0;
    if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor != 0) goto label_0575f61f;
label_0575f681:
    method_00 = TypeInfo_ExitGames_Client_Photon_PeerBase;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
    __this_00 = ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet((MethodInfo *)method_00);
  }
  else {
    if (!encrypt) goto label_0575f60c;
label_0575f655:
    bVar5 = (*(__this->klass->vtable)._14_unknown.methodPtr)(__this);
    bVar5 = bVar5 ^ 1;
    if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) goto label_0575f681;
label_0575f61f:
    __this_00 = ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet
                          ((MethodInfo *)TypeInfo_ExitGames_Client_Photon_PeerBase);
  }
  if (__this_00 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
label_0575f877:
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_StreamBuffer__SetLength(__this_00,0,(MethodInfo *)0x0);
  if (bVar5 == 0) {
    pSVar6 = (__this->fields).messageHeader;
    if (pSVar6 == (System_Byte_array *)0x0) goto label_0575f877;
    ExitGames_Client_Photon_StreamBuffer__Write
              (__this_00,pSVar6,0,(int32_t)pSVar6->max_length,(MethodInfo *)0x0);
  }
  pEVar1 = (__this->fields).SerializationProtocol;
  if (pEVar1 == (ExitGames_Client_Photon_IProtocol_o *)0x0) goto label_0575f877;
  (*(pEVar1->klass->vtable)._11_SerializeOperationRequest.methodPtr)
            (pEVar1,__this_00,opCode,parameters,false,
             (pEVar1->klass->vtable)._11_SerializeOperationRequest.method);
  if (bVar5 != 0) {
    obj = (Il2CppObject *)(__this->fields).CryptoProvider;
    pSVar6 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(__this_00,(MethodInfo *)0x0);
    count = ExitGames_Client_Photon_StreamBuffer__get_Length(__this_00,(MethodInfo *)0x0);
    if (obj == (Il2CppObject *)0x0) goto label_0575f877;
    pIVar2 = obj->klass;
    uVar10 = (ulong)(pIVar2->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar3 = (pIVar2->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Photon_SocketServer_Security_ICryptoProvider_c **)((long)&pIVar3->interfaceType + lVar11) ==
            TypeInfo_Photon_SocketServer_Security_ICryptoProvider) {
          pVVar7 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar11) + 4);
          goto label_0575f790;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar10 * 0x10 != lVar11);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       (obj,(Il2CppClass *)TypeInfo_Photon_SocketServer_Security_ICryptoProvider,4);
label_0575f790:
    pSVar8 = (*pVVar7->methodPtr)(obj,pSVar6,0,count,pVVar7->method);
    ExitGames_Client_Photon_StreamBuffer__SetLength(__this_00,0,(MethodInfo *)0x0);
    pSVar6 = (__this->fields).messageHeader;
    if ((pSVar6 == (System_Byte_array *)0x0) ||
       (ExitGames_Client_Photon_StreamBuffer__Write
                  (__this_00,pSVar6,0,(int32_t)pSVar6->max_length,(MethodInfo *)0x0),
       pSVar8 == (System_Byte_array *)0x0)) goto label_0575f877;
    ExitGames_Client_Photon_StreamBuffer__Write
              (__this_00,pSVar8,0,(int32_t)pSVar8->max_length,(MethodInfo *)0x0);
  }
  pSVar6 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(__this_00,(MethodInfo *)0x0);
  if (messageType != 2) {
    pSVar8 = (__this->fields).messageHeader;
    if ((pSVar8 == (System_Byte_array *)0x0) || (pSVar6 == (System_Byte_array *)0x0)) goto label_0575f877;
    uVar9 = (int)pSVar8->max_length - 1;
    if ((uint)pSVar6->max_length <= uVar9) goto label_0575f87c;
    pSVar6->m_Items[(int)uVar9] = messageType;
  }
  if ((bVar5 == 0) && (encrypt)) {
    pEVar4 = (__this->fields).photonPeer;
    if (pEVar4 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0575f877;
    bVar5 = (pEVar4->fields).EnableEncryptedFlag;
  }
  if (bVar5 != 0) {
    pSVar8 = (__this->fields).messageHeader;
    if ((pSVar8 == (System_Byte_array *)0x0) || (pSVar6 == (System_Byte_array *)0x0)) goto label_0575f877;
    uVar9 = (int)pSVar8->max_length - 1;
    if ((uint)pSVar6->max_length <= uVar9) {
label_0575f87c:
      ThrowIndexOutOfRangeException();
    }
    pSVar6->m_Items[(int)uVar9] = pSVar6->m_Items[(int)uVar9] | 0x80;
  }
  return __this_00;
}


// ExitGames.Client.Photon.PeerBase$$SerializeMessageToMessage
// il2cpp: ExitGames_Client_Photon_StreamBuffer_o* ExitGames_Client_Photon_PeerBase__SerializeMessageToMessage (ExitGames_Client_Photon_PeerBase_o* __this, Il2CppObject* message, bool encrypt, const MethodInfo* method);
// 0x575f890
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575f9a0: jmp 0x575fad8
// asm:   0x575fa2e: nop 

ExitGames_Client_Photon_StreamBuffer_o *
ExitGames_Client_Photon_PeerBase__SerializeMessageToMessage
          (ExitGames_Client_Photon_PeerBase_o *__this,Il2CppObject *message,bool encrypt,MethodInfo *method)

{
  ExitGames_Client_Photon_IProtocol_o *pEVar1;
  Il2CppObject *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar4;
  byte bVar5;
  int32_t count;
  ExitGames_Client_Photon_StreamBuffer_o *__this_00;
  Il2CppObject *pIVar6;
  System_Byte_array *pSVar7;
  VirtualInvokeData *pVVar8;
  System_Byte_array *pSVar9;
  ulong uVar10;
  uint uVar11;
  ExitGames_Client_Photon_PeerBase_c *method_00;
  long lVar12;
  
  if (Il2CppMethodInitialized_07544939 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Security_ICryptoProvider);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    Il2CppMethodInitialized_07544939 = '\x01';
  }
  bVar5 = 0;
  if (encrypt) {
    bVar5 = (*(__this->klass->vtable)._14_unknown.methodPtr)(__this);
    bVar5 = bVar5 ^ 1;
  }
  method_00 = TypeInfo_ExitGames_Client_Photon_PeerBase;
  if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
  }
  __this_00 = ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet((MethodInfo *)method_00);
  if (__this_00 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_0575fb5f;
  ExitGames_Client_Photon_StreamBuffer__SetLength(__this_00,0,(MethodInfo *)0x0);
  if (bVar5 == 0) {
    pSVar7 = (__this->fields).messageHeader;
    if (pSVar7 == (System_Byte_array *)0x0) goto label_0575fb5f;
    ExitGames_Client_Photon_StreamBuffer__Write
              (__this_00,pSVar7,0,(int32_t)pSVar7->max_length,(MethodInfo *)0x0);
  }
  pIVar6 = il2cpp_vm_Object_IsInst(message,TypeInfo_byte_array);
  if (pIVar6 == (Il2CppObject *)0x0) {
    pEVar1 = (__this->fields).SerializationProtocol;
    if (pEVar1 == (ExitGames_Client_Photon_IProtocol_o *)0x0) goto label_0575fb5f;
    (*(pEVar1->klass->vtable)._6_Serialize.methodPtr)
              (pEVar1,__this_00,message,true,(pEVar1->klass->vtable)._6_Serialize.method);
  }
  else {
    pSVar7 = (System_Byte_array *)il2cpp_vm_Object_IsInst(message,TypeInfo_byte_array);
    if (pSVar7 == (System_Byte_array *)0x0) goto label_0575fb5f;
    ExitGames_Client_Photon_StreamBuffer__Write
              (__this_00,pSVar7,0,(int32_t)pSVar7->max_length,(MethodInfo *)0x0);
  }
  if (bVar5 != 0) {
    obj = (Il2CppObject *)(__this->fields).CryptoProvider;
    pSVar7 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(__this_00,(MethodInfo *)0x0);
    count = ExitGames_Client_Photon_StreamBuffer__get_Length(__this_00,(MethodInfo *)0x0);
    if (obj == (Il2CppObject *)0x0) goto label_0575fb5f;
    pIVar2 = obj->klass;
    uVar10 = (ulong)(pIVar2->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar3 = (pIVar2->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Photon_SocketServer_Security_ICryptoProvider_c **)((long)&pIVar3->interfaceType + lVar12) ==
            TypeInfo_Photon_SocketServer_Security_ICryptoProvider) {
          pVVar8 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar12) + 4);
          goto label_0575fa76;
        }
        lVar12 = lVar12 + 0x10;
      } while (uVar10 * 0x10 != lVar12);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       (obj,(Il2CppClass *)TypeInfo_Photon_SocketServer_Security_ICryptoProvider,4);
label_0575fa76:
    pSVar9 = (*pVVar8->methodPtr)(obj,pSVar7,0,count,pVVar8->method);
    ExitGames_Client_Photon_StreamBuffer__SetLength(__this_00,0,(MethodInfo *)0x0);
    pSVar7 = (__this->fields).messageHeader;
    if ((pSVar7 == (System_Byte_array *)0x0) ||
       (ExitGames_Client_Photon_StreamBuffer__Write
                  (__this_00,pSVar7,0,(int32_t)pSVar7->max_length,(MethodInfo *)0x0),
       pSVar9 == (System_Byte_array *)0x0)) goto label_0575fb5f;
    ExitGames_Client_Photon_StreamBuffer__Write
              (__this_00,pSVar9,0,(int32_t)pSVar9->max_length,(MethodInfo *)0x0);
  }
  pSVar9 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(__this_00,(MethodInfo *)0x0);
  pSVar7 = (__this->fields).messageHeader;
  if ((pSVar7 == (System_Byte_array *)0x0) || (pSVar9 == (System_Byte_array *)0x0)) {
label_0575fb5f:
    ThrowNullReferenceException();
  }
  uVar11 = (int)pSVar7->max_length - 1;
  if ((uint)pSVar9->max_length <= uVar11) {
label_0575fb64:
    ThrowIndexOutOfRangeException();
  }
  pSVar9->m_Items[(int)uVar11] = pIVar6 == (Il2CppObject *)0x0 ^ 9;
  if ((bVar5 == 0) && (encrypt)) {
    pEVar4 = (__this->fields).photonPeer;
    if (pEVar4 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0575fb5f;
    bVar5 = (pEVar4->fields).EnableEncryptedFlag;
  }
  if (bVar5 != 0) {
    pSVar7 = (__this->fields).messageHeader;
    if (pSVar7 == (System_Byte_array *)0x0) goto label_0575fb5f;
    uVar11 = (int)pSVar7->max_length - 1;
    if ((uint)pSVar9->max_length <= uVar11) goto label_0575fb64;
    pSVar9->m_Items[(int)uVar11] = pSVar9->m_Items[(int)uVar11] | 0x80;
  }
  return __this_00;
}


// ExitGames.Client.Photon.PeerBase$$SendAcksOnly
// il2cpp: bool ExitGames_Client_Photon_PeerBase__SendAcksOnly (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x575fb70

bool ExitGames_Client_Photon_PeerBase__SendAcksOnly
               (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  return false;
}


// ExitGames.Client.Photon.PeerBase$$DeserializeMessageAndCallback
// il2cpp: bool ExitGames_Client_Photon_PeerBase__DeserializeMessageAndCallback (ExitGames_Client_Photon_PeerBase_o* __this, ExitGames_Client_Photon_StreamBuffer_o* stream, const MethodInfo* method);
// 0x575fb80
// eh: try 0x575fd26..0x576062f -> pad 0x57608b2 (+16 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5760657..0x57606bb -> pad 0x57606c0 (+1 call sites) cleanup
// eh: try 0x57606c3..0x57606c8 -> pad 0x57609fe catch (...) [compiler noexcept guard]
// eh: try 0x57606e9..0x576074d -> pad 0x5760752 (+1 call sites) cleanup
// eh: try 0x5760755..0x576075a -> pad 0x57609fe catch (...) [compiler noexcept guard]
// eh: try 0x5760776..0x57607dc -> pad 0x57607e1 (+1 call sites) cleanup
// eh: try 0x57607e4..0x57607e9 -> pad 0x57609fe catch (...) [compiler noexcept guard]
// eh: try 0x576080a..0x57608a0 -> pad 0x57608a5 (+1 call sites) cleanup
// eh: try 0x57608a8..0x57608ad -> pad 0x57609fe catch (...) [compiler noexcept guard]
// eh: try 0x57608cf..0x57609ee -> pad 0x57609ee (+1 call sites) cleanup
// eh: try 0x57609f1..0x57609f6 -> pad 0x57609fe catch (...) [compiler noexcept guard]
// asm: 254 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575fda9: nop dword ptr [rax]
// asm:   0x575ff55: lea rdi, [rsp + 0xa]
// asm:   0x575ff5a: xor esi, esi
// asm:   0x575ff5c: call 0x551d7c0  ; System_Byte__ToString()
// asm:   0x575ff61: lea rcx, [rip + 0x1b9c950]  ; "unexpected msgType "
// asm:   0x575ff68: mov rdi, qword ptr [rcx]
// asm:   0x575ff6b: mov rsi, rax
// asm:   0x575ff6e: xor edx, edx
// asm:   0x575ff70: call 0x53f0320  ; System_String__Concat()
// asm:   0x575ff75: mov rdi, r14
// asm:   0x575ff78: mov esi, 1
// asm:   0x575ff7d: mov rdx, rax
// asm:   0x575ff80: call 0x5752930  ; ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn()
// asm:   0x575ff85: mov bl, 1
// asm:   0x575ff87: jmp 0x575fe96
// asm:   0x576062f: jmp 0x5760640
// asm:   0x5760631: jmp 0x57607f3
// asm:   0x5760636: jmp 0x57606d2
// asm:   0x576063b: jmp 0x576075f
// asm:   0x5760640: mov rbx, rax
// asm:   0x5760643: cmp edx, 1
// asm:   0x5760646: jne 0x57609f6
// asm:   0x576064c: mov rdi, rbx
// asm:   0x576064f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5760654: mov rbx, rax
// asm:   0x5760657: lea rdi, [rip + 0x1b17a62]  ; TypeInfo_System_Exception
// asm:   0x576065e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5760663: mov rcx, qword ptr [rbx]
// asm:   0x5760666: mov rsi, qword ptr [rcx]
// asm:   0x5760669: mov rdi, rax
// asm:   0x576066c: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5760671: test al, al
// asm:   0x5760673: je 0x576069a
// asm:   0x5760675: mov rbx, qword ptr [rbx]
// asm:   0x5760678: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576067d: lea rdi, [rip + 0x1b79664]  ; "Deserialization failed for internal Operation Response. "
// asm:   0x5760684: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5760689: mov rbp, rax
// asm:   0x576068c: test rbx, rbx
// asm:   0x576068f: jne 0x5760848
// asm:   0x5760695: jmp 0x57607b4
// asm:   0x576069a: mov edi, 8
// asm:   0x576069f: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57606a4: mov rcx, qword ptr [rbx]
// asm:   0x57606a7: mov qword ptr [rax], rcx
// asm:   0x57606aa: lea rsi, [rip + 0x16cce4f]
// asm:   0x57606b1: mov rdi, rax
// asm:   0x57606b4: xor edx, edx
// asm:   0x57606b6: call 0x6e255c0  ; __cxa_throw()
// asm:   0x57606bb: jmp 0x57609ee
// asm:   0x57606c0: mov rbx, rax
// asm:   0x57606c3: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57606c8: jmp 0x57609f6
// asm:   0x57606cd: jmp 0x57607f3
// asm:   0x57606d2: mov rbx, rax
// asm:   0x57606d5: cmp edx, 1
// asm:   0x57606d8: jne 0x57609f6
// asm:   0x57606de: mov rdi, rbx
// asm:   0x57606e1: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57606e6: mov rbx, rax
// asm:   0x57606e9: lea rdi, [rip + 0x1b179d0]  ; TypeInfo_System_Exception
// asm:   0x57606f0: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57606f5: mov rcx, qword ptr [rbx]
// asm:   0x57606f8: mov rsi, qword ptr [rcx]
// asm:   0x57606fb: mov rdi, rax
// asm:   0x57606fe: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5760703: test al, al
// asm:   0x5760705: je 0x576072c
// asm:   0x5760707: mov rbx, qword ptr [rbx]
// asm:   0x576070a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576070f: lea rdi, [rip + 0x1b795ba]  ; "Deserialization failed for Event. "
// asm:   0x5760716: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576071b: mov rbp, rax
// asm:   0x576071e: test rbx, rbx
// asm:   0x5760721: jne 0x5760848
// asm:   0x5760727: jmp 0x57607b4
// asm:   0x576072c: mov edi, 8
// asm:   0x5760731: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5760736: mov rcx, qword ptr [rbx]
// asm:   0x5760739: mov qword ptr [rax], rcx
// asm:   0x576073c: lea rsi, [rip + 0x16ccdbd]
// asm:   0x5760743: mov rdi, rax
// asm:   0x5760746: xor edx, edx
// asm:   0x5760748: call 0x6e255c0  ; __cxa_throw()
// asm:   0x576074d: jmp 0x57609ee
// asm:   0x5760752: mov rbx, rax
// asm:   0x5760755: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576075a: jmp 0x57609f6
// asm:   0x576075f: mov rbx, rax
// asm:   0x5760762: cmp edx, 1
// asm:   0x5760765: jne 0x57609f6
// asm:   0x576076b: mov rdi, rbx
// asm:   0x576076e: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5760773: mov rbx, rax
// asm:   0x5760776: lea rdi, [rip + 0x1b17943]  ; TypeInfo_System_Exception
// asm:   0x576077d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5760782: mov rcx, qword ptr [rbx]
// asm:   0x5760785: mov rsi, qword ptr [rcx]
// asm:   0x5760788: mov rdi, rax
// asm:   0x576078b: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5760790: test al, al
// asm:   0x5760792: je 0x57607bb
// asm:   0x5760794: mov rbx, qword ptr [rbx]
// asm:   0x5760797: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576079c: lea rdi, [rip + 0x1b79535]  ; "Deserialization failed for Operation Response. "
// asm:   0x57607a3: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57607a8: mov rbp, rax
// asm:   0x57607ab: test rbx, rbx
// asm:   0x57607ae: jne 0x5760848
// asm:   0x57607b4: xor esi, esi
// asm:   0x57607b6: jmp 0x576085e
// asm:   0x57607bb: mov edi, 8
// asm:   0x57607c0: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57607c5: mov rcx, qword ptr [rbx]
// asm:   0x57607c8: mov qword ptr [rax], rcx
// asm:   0x57607cb: lea rsi, [rip + 0x16ccd2e]
// asm:   0x57607d2: mov rdi, rax
// asm:   0x57607d5: xor edx, edx
// asm:   0x57607d7: call 0x6e255c0  ; __cxa_throw()
// asm:   0x57607dc: jmp 0x57609ee
// asm:   0x57607e1: mov rbx, rax
// asm:   0x57607e4: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57607e9: jmp 0x57609f6
// asm:   0x57607ee: jmp 0x57608b8
// asm:   0x57607f3: mov rbx, rax
// asm:   0x57607f6: cmp edx, 1
// asm:   0x57607f9: jne 0x57609f6
// asm:   0x57607ff: mov rdi, rbx
// asm:   0x5760802: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5760807: mov rbx, rax
// asm:   0x576080a: lea rdi, [rip + 0x1b178af]  ; TypeInfo_System_Exception
// asm:   0x5760811: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5760816: mov rcx, qword ptr [rbx]
// asm:   0x5760819: mov rsi, qword ptr [rcx]
// asm:   0x576081c: mov rdi, rax
// asm:   0x576081f: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5760824: test al, al
// asm:   0x5760826: je 0x576087f
// asm:   0x5760828: mov rbx, qword ptr [rbx]
// asm:   0x576082b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5760830: lea rdi, [rip + 0x1b794a9]  ; "Deserialization failed for disconnect message. "
// asm:   0x5760837: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576083c: mov rbp, rax
// asm:   0x576083f: test rbx, rbx
// asm:   0x5760842: je 0x57607b4
// asm:   0x5760848: mov rax, qword ptr [rbx]
// asm:   0x576084b: mov rsi, qword ptr [rax + 0x170]
// asm:   0x5760852: mov rdi, rbx
// asm:   0x5760855: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x576085b: mov rsi, rax
// asm:   0x576085e: xor ebx, ebx
// asm:   0x5760860: mov rdi, rbp
// asm:   0x5760863: xor edx, edx
// asm:   0x5760865: call 0x53f0320  ; System_String__Concat()
// asm:   0x576086a: mov rdi, r14
// asm:   0x576086d: mov esi, 1
// asm:   0x5760872: mov rdx, rax
// asm:   0x5760875: call 0x5752930  ; ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn()
// asm:   0x576087a: jmp 0x575fe96
// asm:   0x576087f: mov edi, 8
// asm:   0x5760884: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5760889: mov rcx, qword ptr [rbx]
// asm:   0x576088c: mov qword ptr [rax], rcx
// asm:   0x576088f: lea rsi, [rip + 0x16ccc6a]
// asm:   0x5760896: mov rdi, rax
// asm:   0x5760899: xor edx, edx
// asm:   0x576089b: call 0x6e255c0  ; __cxa_throw()
// asm:   0x57608a0: jmp 0x57609ee
// asm:   0x57608a5: mov rbx, rax
// asm:   0x57608a8: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57608ad: jmp 0x57609f6
// asm:   0x57608b2: jmp 0x57608b8
// asm:   0x57608b4: jmp 0x57608b8
// asm:   0x57608b6: jmp 0x57608b8
// asm:   0x57608b8: mov rbx, rax
// asm:   0x57608bb: cmp edx, 1
// asm:   0x57608be: jne 0x57609f6
// asm:   0x57608c4: mov rdi, rbx
// asm:   0x57608c7: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57608cc: mov rbx, rax
// asm:   0x57608cf: lea rdi, [rip + 0x1b177ea]  ; TypeInfo_System_Exception
// asm:   0x57608d6: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57608db: mov rcx, qword ptr [rbx]
// asm:   0x57608de: mov rsi, qword ptr [rcx]
// asm:   0x57608e1: mov rdi, rax
// asm:   0x57608e4: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x57608e9: test al, al
// asm:   0x57608eb: je 0x57609cd
// asm:   0x57608f1: mov r15, qword ptr [rbx]
// asm:   0x57608f4: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57608f9: mov rcx, qword ptr [r14 + 0x10]
// asm:   0x57608fd: test rcx, rcx
// asm:   0x5760900: je 0x57609c8
// asm:   0x5760906: cmp byte ptr [rcx + 0x40], 0
// asm:   0x576090a: je 0x576099a
// asm:   0x5760910: mov r14, qword ptr [rcx + 0x48]
// asm:   0x5760914: lea rdi, [rsp + 0xa]
// asm:   0x5760919: xor esi, esi
// asm:   0x576091b: call 0x551d7c0  ; System_Byte__ToString()
// asm:   0x5760920: test r15, r15
// asm:   0x5760923: je 0x57609c8
// asm:   0x5760929: mov r12, rax
// asm:   0x576092c: mov rax, qword ptr [r15]
// asm:   0x576092f: mov rsi, qword ptr [rax + 0x170]
// asm:   0x5760936: mov rdi, r15
// asm:   0x5760939: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x576093f: mov rbx, rax
// asm:   0x5760942: lea rdi, [rip + 0x1b9807f]  ; "msgType: "
// asm:   0x5760949: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576094e: mov rbp, rax
// asm:   0x5760951: lea rdi, [rip + 0x1b6de10]  ; " exception: "
// asm:   0x5760958: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576095d: mov rdi, rbp
// asm:   0x5760960: mov rsi, r12
// asm:   0x5760963: mov rdx, rax
// asm:   0x5760966: mov rcx, rbx
// asm:   0x5760969: xor r8d, r8d
// asm:   0x576096c: call 0x5402810  ; System_String__Concat()
// asm:   0x5760971: test r14, r14
// asm:   0x5760974: je 0x57609c8
// asm:   0x5760976: mov rbp, rax
// asm:   0x5760979: lea rdi, [rip + 0x1b18e40]  ; TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener
// asm:   0x5760980: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5760985: xor edi, edi
// asm:   0x5760987: mov rsi, rax
// asm:   0x576098a: mov rdx, r14
// asm:   0x576098d: mov ecx, 1
// asm:   0x5760992: mov r8, rbp
// asm:   0x5760995: call 0x2fc8170  ; il2cpp_runtime_helper_02fc8170()
// asm:   0x576099a: lea rdi, [rip + 0x1b1cadf]  ; TypeInfo_ExitGames_Client_Photon_SupportClass
// asm:   0x57609a1: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57609a6: cmp dword ptr [rax + 0xe4], 0
// asm:   0x57609ad: jne 0x57609b7
// asm:   0x57609af: mov rdi, rax
// asm:   0x57609b2: call 0x30d6240  ; il2cpp_codegen_runtime_class_init()
// asm:   0x57609b7: xor ebx, ebx
// asm:   0x57609b9: mov rdi, r15
// asm:   0x57609bc: xor esi, esi
// asm:   0x57609be: call 0x5784400  ; ExitGames_Client_Photon_SupportClass__WriteStackTrace()
// asm:   0x57609c3: jmp 0x575fe96
// asm:   0x57609cd: mov edi, 8
// asm:   0x57609d2: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57609d7: mov rcx, qword ptr [rbx]
// asm:   0x57609da: mov qword ptr [rax], rcx
// asm:   0x57609dd: lea rsi, [rip + 0x16ccb1c]
// asm:   0x57609e4: mov rdi, rax
// asm:   0x57609e7: xor edx, edx
// asm:   0x57609e9: call 0x6e255c0  ; __cxa_throw()
// asm:   0x57609ee: mov rbx, rax
// asm:   0x57609f1: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57609f6: mov rdi, rbx
// asm:   0x57609f9: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57609fe: mov rdi, rax
// asm:   0x5760a01: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_PeerBase__DeserializeMessageAndCallback
               (ExitGames_Client_Photon_PeerBase_o *__this,ExitGames_Client_Photon_StreamBuffer_o *stream,
               MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_Fields *pEVar1;
  byte bVar2;
  uint uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  ExitGames_Client_Photon_IProtocol_o *pEVar5;
  ExitGames_Client_Photon_TrafficStatsGameLevel_o *pEVar6;
  Il2CppClass *pIVar7;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar8;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar9;
  uint8_t uVar10;
  bool bVar11;
  bool bVar12;
  int32_t iVar13;
  int32_t iVar14;
  System_String_o *pSVar15;
  VirtualInvokeData *pVVar16;
  System_Byte_array *pSVar17;
  Il2CppClass *pIVar18;
  ExitGames_Client_Photon_DisconnectMessage_o *dm;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar19;
  ExitGames_Client_Photon_PhotonCodes_StaticFields *pEVar20;
  int iVar21;
  ulong uVar22;
  MethodInfo *pMVar23;
  System_String_o **ppSVar24;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *method_00;
  long lVar25;
  Il2CppObject *pIVar26;
  uint8_t uStack_3e;
  uint8_t uStack_3d;
  int32_t iStack_3c;
  System_Byte_array *pSStack_38;
  
  if (Il2CppMethodInitialized_0754493a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Security_ICryptoProvider);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonCodes);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StreamBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_TPeer);
    il2cpp_codegen_initialize_runtime_metadata(&"Incoming UDP data too short! ");
    il2cpp_codegen_initialize_runtime_metadata(&"No regular operation UDP message: ");
    il2cpp_codegen_initialize_runtime_metadata(&"unexpected msgType ");
    il2cpp_codegen_initialize_runtime_metadata(&"Received unknown internal operation. ");
    Il2CppMethodInitialized_0754493a = '\x01';
  }
  uStack_3e = 0;
  iStack_3c = 0;
  if (stream == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_057609c8;
  iVar13 = ExitGames_Client_Photon_StreamBuffer__get_Length(stream,(MethodInfo *)0x0);
  if (iVar13 < 2) {
    pEVar19 = (__this->fields).photonPeer;
    if (pEVar19 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      if ((pEVar19->fields).DebugOut == 0) {
        return false;
      }
      pIVar26 = (Il2CppObject *)(pEVar19->fields)._Listener_k__BackingField;
      iStack_3c = ExitGames_Client_Photon_StreamBuffer__get_Length(stream,(MethodInfo *)0x0);
      pSVar15 = System_Int32__ToString(&iStack_3c,(MethodInfo *)0x0);
      pSVar15 = System_String__Concat_52f0320("Incoming UDP data too short! ",pSVar15,(MethodInfo *)0x0);
      if (pIVar26 != (Il2CppObject *)0x0) {
        pIVar18 = pIVar26->klass;
        uVar22 = (ulong)(pIVar18->_2).interface_offsets_count;
        if (uVar22 != 0) {
          pIVar4 = (pIVar18->_1).interfaceOffsets;
          lVar25 = 0;
          do {
            if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar4->interfaceType + lVar25) ==
                TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
              pVVar16 = (VirtualInvokeData *)
                        &pIVar18->vtable[*(int *)((long)&pIVar4->offset + lVar25)].methodPtr;
              goto label_0575fde4;
            }
            lVar25 = lVar25 + 0x10;
          } while (uVar22 * 0x10 != lVar25);
        }
        pVVar16 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar26,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_0575fde4:
        pMVar23 = pVVar16->method;
        uVar10 = 1;
label_0575fe8f:
        (*pVVar16->methodPtr)(pIVar26,uVar10,pSVar15,pMVar23);
        return false;
      }
    }
    goto label_057609c8;
  }
  uStack_3d = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
  if ((uStack_3d != 0xf3) && (uStack_3d != 0xfd)) {
    pEVar19 = (__this->fields).photonPeer;
    if (pEVar19 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      if ((pEVar19->fields).DebugOut == 0) {
        return false;
      }
      pIVar26 = (Il2CppObject *)(pEVar19->fields)._Listener_k__BackingField;
      pSVar15 = System_Byte__ToString(&uStack_3d,(MethodInfo *)0x0);
      pSVar15 = System_String__Concat_52f0320("No regular operation UDP message: ",pSVar15,(MethodInfo *)0x0);
      if (pIVar26 != (Il2CppObject *)0x0) {
        pIVar18 = pIVar26->klass;
        uVar22 = (ulong)(pIVar18->_2).interface_offsets_count;
        if (uVar22 != 0) {
          pIVar4 = (pIVar18->_1).interfaceOffsets;
          lVar25 = 0;
          do {
            if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar4->interfaceType + lVar25) ==
                TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
              pVVar16 = (VirtualInvokeData *)
                        &pIVar18->vtable[*(int *)((long)&pIVar4->offset + lVar25)].methodPtr;
              goto label_0575fe83;
            }
            lVar25 = lVar25 + 0x10;
          } while (uVar22 * 0x10 != lVar25);
        }
        pVVar16 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar26,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_0575fe83:
        pMVar23 = pVVar16->method;
        uVar10 = 5;
        goto label_0575fe8f;
      }
    }
    goto label_057609c8;
  }
  uVar10 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
  uStack_3e = uVar10 & 0x7f;
  if (uStack_3e != 1) {
    if ((char)uVar10 < '\0') {
      pIVar26 = (Il2CppObject *)(__this->fields).CryptoProvider;
      pSStack_38 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(stream,(MethodInfo *)0x0);
      iVar13 = ExitGames_Client_Photon_StreamBuffer__get_Length(stream,(MethodInfo *)0x0);
      if (pIVar26 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar18 = pIVar26->klass;
      uVar22 = (ulong)(pIVar18->_2).interface_offsets_count;
      if (uVar22 != 0) {
        pIVar4 = (pIVar18->_1).interfaceOffsets;
        lVar25 = 0;
        do {
          if (*(Photon_SocketServer_Security_ICryptoProvider_c **)((long)&pIVar4->interfaceType + lVar25) ==
              TypeInfo_Photon_SocketServer_Security_ICryptoProvider) {
            pVVar16 = (VirtualInvokeData *)
                      &pIVar18->vtable[*(int *)((long)&pIVar4->offset + lVar25) + 6].methodPtr;
            goto label_0575fec0;
          }
          lVar25 = lVar25 + 0x10;
        } while (uVar22 * 0x10 != lVar25);
      }
      pVVar16 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar26,(Il2CppClass *)TypeInfo_Photon_SocketServer_Security_ICryptoProvider,6);
label_0575fec0:
      pSVar17 = (*pVVar16->methodPtr)(pIVar26,pSStack_38,2,iVar13 + -2,pVVar16->method);
      stream = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StreamBuffer);
      ExitGames_Client_Photon_StreamBuffer___ctor_5682e60(stream,pSVar17,(MethodInfo *)0x0);
    }
    else {
      ExitGames_Client_Photon_StreamBuffer__Seek(stream,2,0,(MethodInfo *)0x0);
    }
  }
  pEVar19 = (__this->fields).photonPeer;
  if (pEVar19 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_057609c8;
  pEVar1 = &__this->fields;
  bVar11 = ExitGames_Client_Photon_PhotonPeer__get_UseByteArraySlicePoolForEvents(pEVar19,(MethodInfo *)0x0);
  if (pEVar1->photonPeer == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_057609c8;
  pMVar23 = (MethodInfo *)0x0;
  bVar12 = ExitGames_Client_Photon_PhotonPeer__get_WrapIncomingStructs(pEVar1->photonPeer,(MethodInfo *)0x0);
  if (8 < (uVar10 & 0x7f) - 1) {
switchD_0575ff49_caseD_2:
    pSVar15 = System_Byte__ToString(&uStack_3e,(MethodInfo *)0x0);
    ppSVar24 = &"unexpected msgType ";
    pSVar15 = System_String__Concat_52f0320("unexpected msgType ",pSVar15,(MethodInfo *)0x0);
    ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(__this,1,pSVar15,(MethodInfo *)ppSVar24);
    return true;
  }
  iVar21 = (uint)bVar11 + (uint)bVar12 * 2;
  switch(uVar10 & 0x7f) {
  case 1:
    ExitGames_Client_Photon_PeerBase__InitCallback(__this,pMVar23);
    return true;
  default:
    goto switchD_0575ff49_caseD_2;
  case 3:
    pEVar5 = (__this->fields).SerializationProtocol;
    if (pEVar5 == (ExitGames_Client_Photon_IProtocol_o *)0x0) {
      ThrowNullReferenceException();
    }
    pEVar19 = (ExitGames_Client_Photon_PhotonPeer_o *)
              (*(pEVar5->klass->vtable)._18_DeserializeOperationResponse.methodPtr)
                        (pEVar5,stream,iVar21,(pEVar5->klass->vtable)._18_DeserializeOperationResponse.method)
    ;
    if (pEVar1->photonPeer == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) break;
    iVar21 = 0;
    bVar11 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar1->photonPeer,(MethodInfo *)0x0)
    ;
    if (bVar11) {
      if ((pEVar1->photonPeer == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
         (pEVar6 = (pEVar1->photonPeer->fields)._TrafficStatsGameLevel_k__BackingField,
         pEVar6 == (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0)) break;
      uVar3 = (__this->fields).ByteCountCurrentDispatch;
      pMVar23 = (MethodInfo *)(ulong)uVar3;
      ExitGames_Client_Photon_TrafficStatsGameLevel__CountResult(pEVar6,uVar3,(MethodInfo *)0x0);
      iVar21 = ExitGames_Client_Photon_PeerBase__get_timeInt(__this,pMVar23);
    }
    if ((pEVar1->photonPeer == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
       (pIVar26 = (Il2CppObject *)(pEVar1->photonPeer->fields)._Listener_k__BackingField,
       pIVar26 == (Il2CppObject *)0x0)) break;
    pIVar18 = pIVar26->klass;
    uVar22 = (ulong)(pIVar18->_2).interface_offsets_count;
    if (uVar22 != 0) {
      pIVar4 = (pIVar18->_1).interfaceOffsets;
      lVar25 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar4->interfaceType + lVar25) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar16 = (VirtualInvokeData *)
                    &pIVar18->vtable[*(int *)((long)&pIVar4->offset + lVar25) + 1].methodPtr;
          goto label_05760488;
        }
        lVar25 = lVar25 + 0x10;
      } while (uVar22 * 0x10 != lVar25);
    }
    pVVar16 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIVar26,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,1);
label_05760488:
    (*pVVar16->methodPtr)(pIVar26,(ExitGames_Client_Photon_OperationResponse_o *)pEVar19,pVVar16->method);
    if (pEVar1->photonPeer == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) break;
    pMVar23 = (MethodInfo *)0x0;
    bVar11 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar1->photonPeer,(MethodInfo *)0x0)
    ;
    if (!bVar11) {
      return true;
    }
    pEVar8 = pEVar1->photonPeer;
    pEVar9 = pEVar19;
    if (pEVar8 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) break;
    goto joined_r0x057605d6;
  case 4:
    pEVar5 = (__this->fields).SerializationProtocol;
    if (pEVar5 == (ExitGames_Client_Photon_IProtocol_o *)0x0) {
      ThrowNullReferenceException();
    }
    pSVar17 = (System_Byte_array *)&(__this->fields).reusableEventData;
    pIVar18 = (Il2CppClass *)
              (*(pEVar5->klass->vtable)._16_DeserializeEventData.methodPtr)
                        (pEVar5,stream,*(ExitGames_Client_Photon_EventData_o **)pSVar17,iVar21,
                         (pEVar5->klass->vtable)._16_DeserializeEventData.method);
    if (pEVar1->photonPeer != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      iVar13 = 0;
      bVar11 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled
                         (pEVar1->photonPeer,(MethodInfo *)0x0);
      if (bVar11) {
        if ((pEVar1->photonPeer == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
           (pEVar6 = (pEVar1->photonPeer->fields)._TrafficStatsGameLevel_k__BackingField,
           pEVar6 == (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0)) break;
        uVar3 = (__this->fields).ByteCountCurrentDispatch;
        pMVar23 = (MethodInfo *)(ulong)uVar3;
        ExitGames_Client_Photon_TrafficStatsGameLevel__CountEvent(pEVar6,uVar3,(MethodInfo *)0x0);
        iVar13 = ExitGames_Client_Photon_PeerBase__get_timeInt(__this,pMVar23);
      }
      if ((pEVar1->photonPeer != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) &&
         (pIVar26 = (Il2CppObject *)(pEVar1->photonPeer->fields)._Listener_k__BackingField,
         pIVar26 != (Il2CppObject *)0x0)) {
        pIVar7 = pIVar26->klass;
        uVar22 = (ulong)(pIVar7->_2).interface_offsets_count;
        if (uVar22 != 0) {
          pIVar4 = (pIVar7->_1).interfaceOffsets;
          lVar25 = 0;
          do {
            if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar4->interfaceType + lVar25) ==
                TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
              pVVar16 = (VirtualInvokeData *)
                        &pIVar7->vtable[*(int *)((long)&pIVar4->offset + lVar25) + 3].methodPtr;
              goto label_057604e2;
            }
            lVar25 = lVar25 + 0x10;
          } while (uVar22 * 0x10 != lVar25);
        }
        pVVar16 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar26,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,3);
label_057604e2:
        (*pVVar16->methodPtr)(pIVar26,(ExitGames_Client_Photon_EventData_o *)pIVar18,pVVar16->method);
        if (pEVar1->photonPeer != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
          pMVar23 = (MethodInfo *)0x0;
          bVar11 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled
                             (pEVar1->photonPeer,(MethodInfo *)0x0);
          if (bVar11) {
            if ((pEVar1->photonPeer == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
               (pSStack_38 = pSVar17, pIVar18 == (Il2CppClass *)0x0)) break;
            pEVar6 = (pEVar1->photonPeer->fields)._TrafficStatsGameLevel_k__BackingField;
            uVar10 = ((ExitGames_Client_Photon_EventData_Fields *)&(pIVar18->_1).name)->Code;
            iVar14 = ExitGames_Client_Photon_PeerBase__get_timeInt(__this,pMVar23);
            if (pEVar6 == (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0) break;
            ExitGames_Client_Photon_TrafficStatsGameLevel__TimeForEventCallback
                      (pEVar6,uVar10,iVar14 - iVar13,(MethodInfo *)0x0);
            pSVar17 = pSStack_38;
          }
          if (pEVar1->photonPeer != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
            bVar11 = ExitGames_Client_Photon_PhotonPeer__get_ReuseEventInstance
                               (pEVar1->photonPeer,(MethodInfo *)0x0);
            if (bVar11) {
              (pSVar17->obj).klass = pIVar18;
              Il2CppCodeGenWriteBarrier((void **)pSVar17);
              return true;
            }
            return true;
          }
        }
      }
    }
    break;
  case 5:
    pEVar5 = (__this->fields).SerializationProtocol;
    if (pEVar5 == (ExitGames_Client_Photon_IProtocol_o *)0x0) {
      ThrowNullReferenceException();
    }
    dm = (*(pEVar5->klass->vtable)._19_DeserializeDisconnectMessage.methodPtr)
                   (pEVar5,stream,(pEVar5->klass->vtable)._19_DeserializeDisconnectMessage.method);
    if (pEVar1->photonPeer == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_PhotonPeer__OnDisconnectMessageCall(pEVar1->photonPeer,dm,(MethodInfo *)0x0);
    return true;
  case 7:
    pEVar5 = (__this->fields).SerializationProtocol;
    if (pEVar5 == (ExitGames_Client_Photon_IProtocol_o *)0x0) {
      ThrowNullReferenceException();
    }
    pEVar19 = (ExitGames_Client_Photon_PhotonPeer_o *)
              (*(pEVar5->klass->vtable)._18_DeserializeOperationResponse.methodPtr)
                        (pEVar5,stream,0,(pEVar5->klass->vtable)._18_DeserializeOperationResponse.method);
    if (pEVar1->photonPeer == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) break;
    iVar21 = 0;
    method_00 = (MethodInfo *)0x0;
    bVar11 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar1->photonPeer,(MethodInfo *)0x0)
    ;
    pMVar23 = extraout_RDX;
    if (bVar11) {
      if ((pEVar1->photonPeer == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
         (pEVar6 = (pEVar1->photonPeer->fields)._TrafficStatsGameLevel_k__BackingField,
         pEVar6 == (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0)) break;
      uVar3 = (__this->fields).ByteCountCurrentDispatch;
      method_00 = (MethodInfo *)(ulong)uVar3;
      ExitGames_Client_Photon_TrafficStatsGameLevel__CountResult(pEVar6,uVar3,(MethodInfo *)0x0);
      iVar21 = ExitGames_Client_Photon_PeerBase__get_timeInt(__this,method_00);
      pMVar23 = extraout_RDX_00;
    }
    if (pEVar19 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) break;
    uVar10 = *(uint8_t *)&(pEVar19->fields)._CommandBufferSize_k__BackingField;
    if ((TypeInfo_ExitGames_Client_Photon_PhotonCodes->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonCodes);
      pMVar23 = extraout_RDX_01;
    }
    pEVar20 = TypeInfo_ExitGames_Client_Photon_PhotonCodes->static_fields;
    if (uVar10 == pEVar20->InitEncryption) {
      ExitGames_Client_Photon_PeerBase__DeriveSharedKey
                (__this,(ExitGames_Client_Photon_OperationResponse_o *)pEVar19,pMVar23);
    }
    else {
      uVar10 = *(uint8_t *)&(pEVar19->fields)._CommandBufferSize_k__BackingField;
      if ((TypeInfo_ExitGames_Client_Photon_PhotonCodes->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonCodes);
        pEVar20 = TypeInfo_ExitGames_Client_Photon_PhotonCodes->static_fields;
      }
      if (uVar10 == pEVar20->Ping) {
        if (((__this->fields).peerConnectionState == 1) &&
           (((__this->fields).usedTransportProtocol & 0xfe) == 4)) {
          if (pEVar1->photonPeer == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) break;
          (pEVar1->photonPeer->fields).PingUsedAsInit = true;
          ExitGames_Client_Photon_PeerBase__InitCallback(__this,method_00);
        }
        bVar2 = (TypeInfo_ExitGames_Client_Photon_TPeer->_2).typeHierarchyDepth;
        if ((bVar2 <= (__this->klass->_2).typeHierarchyDepth) &&
           ((__this->klass->_2).typeHierarchy[(ulong)bVar2 - 1] ==
            (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_TPeer)) {
          ExitGames_Client_Photon_TPeer__ReadPingResult_56886c0
                    ((ExitGames_Client_Photon_TPeer_o *)__this,
                     (ExitGames_Client_Photon_OperationResponse_o *)pEVar19,(MethodInfo *)0x0);
        }
      }
      else {
        pSVar15 = ExitGames_Client_Photon_OperationResponse__ToStringFull
                            ((ExitGames_Client_Photon_OperationResponse_o *)pEVar19,(MethodInfo *)0x0);
        ppSVar24 = &"Received unknown internal operation. ";
        pSVar15 = System_String__Concat_52f0320("Received unknown internal operation. ",pSVar15,(MethodInfo *)0x0);
        ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(__this,1,pSVar15,(MethodInfo *)ppSVar24);
      }
    }
    if (pEVar1->photonPeer == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) break;
    pMVar23 = (MethodInfo *)0x0;
    bVar11 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar1->photonPeer,(MethodInfo *)0x0)
    ;
    if (!bVar11) {
      return true;
    }
    pEVar8 = pEVar1->photonPeer;
    pEVar9 = pEVar8;
joined_r0x057605d6:
    if (pEVar9 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      pEVar6 = (pEVar8->fields)._TrafficStatsGameLevel_k__BackingField;
      uVar10 = *(uint8_t *)&(pEVar19->fields)._CommandBufferSize_k__BackingField;
      iVar13 = ExitGames_Client_Photon_PeerBase__get_timeInt(__this,pMVar23);
      if (pEVar6 != (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0) {
        ExitGames_Client_Photon_TrafficStatsGameLevel__TimeForResponseCallback
                  (pEVar6,uVar10,iVar13 - iVar21,(MethodInfo *)0x0);
        return true;
      }
    }
    break;
  case 8:
    pEVar5 = (__this->fields).SerializationProtocol;
    if ((pEVar5 != (ExitGames_Client_Photon_IProtocol_o *)0x0) &&
       (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0)) {
      iVar13 = 0;
      uVar10 = ExitGames_Client_Photon_StreamBuffer__ReadByte(stream,(MethodInfo *)0x0);
      (*(pEVar5->klass->vtable)._13_Deserialize.methodPtr)
                (pEVar5,stream,uVar10,0,(pEVar5->klass->vtable)._13_Deserialize.method);
      if (pEVar1->photonPeer != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
        bVar11 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled
                           (pEVar1->photonPeer,(MethodInfo *)0x0);
        if (bVar11) {
          if ((pEVar1->photonPeer == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
             (pEVar6 = (pEVar1->photonPeer->fields)._TrafficStatsGameLevel_k__BackingField,
             pEVar6 == (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0)) break;
          uVar3 = (__this->fields).ByteCountCurrentDispatch;
          pMVar23 = (MethodInfo *)(ulong)uVar3;
          ExitGames_Client_Photon_TrafficStatsGameLevel__CountEvent(pEVar6,uVar3,(MethodInfo *)0x0);
          iVar13 = ExitGames_Client_Photon_PeerBase__get_timeInt(__this,pMVar23);
        }
        if (pEVar1->photonPeer != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
          pMVar23 = (MethodInfo *)0x0;
          bVar11 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled
                             (pEVar1->photonPeer,(MethodInfo *)0x0);
          if (!bVar11) {
            return true;
          }
          if (pEVar1->photonPeer != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
            pEVar6 = (pEVar1->photonPeer->fields)._TrafficStatsGameLevel_k__BackingField;
            iVar14 = ExitGames_Client_Photon_PeerBase__get_timeInt(__this,pMVar23);
            if (pEVar6 != (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0) {
              ExitGames_Client_Photon_TrafficStatsGameLevel__TimeForMessageCallback
                        (pEVar6,iVar14 - iVar13,(MethodInfo *)0x0);
              return true;
            }
          }
        }
      }
    }
    break;
  case 9:
    if (pEVar1->photonPeer != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      iVar13 = 0;
      bVar11 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled
                         (pEVar1->photonPeer,(MethodInfo *)0x0);
      if (bVar11) {
        if ((pEVar1->photonPeer == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
           (pEVar6 = (pEVar1->photonPeer->fields)._TrafficStatsGameLevel_k__BackingField,
           pEVar6 == (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0)) break;
        uVar3 = (__this->fields).ByteCountCurrentDispatch;
        pMVar23 = (MethodInfo *)(ulong)uVar3;
        ExitGames_Client_Photon_TrafficStatsGameLevel__CountEvent(pEVar6,uVar3,(MethodInfo *)0x0);
        iVar13 = ExitGames_Client_Photon_PeerBase__get_timeInt(__this,pMVar23);
      }
      if (stream != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
        ExitGames_Client_Photon_StreamBuffer__ToArrayFromPos(stream,(MethodInfo *)0x0);
        if (pEVar1->photonPeer != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
          pMVar23 = (MethodInfo *)0x0;
          bVar11 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled
                             (pEVar1->photonPeer,(MethodInfo *)0x0);
          if (!bVar11) {
            return true;
          }
          if (pEVar1->photonPeer != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
            pEVar6 = (pEVar1->photonPeer->fields)._TrafficStatsGameLevel_k__BackingField;
            iVar14 = ExitGames_Client_Photon_PeerBase__get_timeInt(__this,pMVar23);
            if (pEVar6 != (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0) {
              ExitGames_Client_Photon_TrafficStatsGameLevel__TimeForRawMessageCallback
                        (pEVar6,iVar14 - iVar13,(MethodInfo *)0x0);
              return true;
            }
          }
        }
      }
    }
  }
label_057609c8:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PeerBase$$UpdateRoundTripTimeAndVariance
// il2cpp: void ExitGames_Client_Photon_PeerBase__UpdateRoundTripTimeAndVariance (ExitGames_Client_Photon_PeerBase_o* __this, int32_t lastRoundtripTime, const MethodInfo* method);
// 0x5759650

void ExitGames_Client_Photon_PeerBase__UpdateRoundTripTimeAndVariance
               (ExitGames_Client_Photon_PeerBase_o *__this,int32_t lastRoundtripTime,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (-1 < lastRoundtripTime) {
    iVar3 = (__this->fields).roundTripTime;
    iVar1 = (__this->fields).roundTripTimeVariance;
    iVar4 = iVar1 + 3;
    if (-1 < iVar1) {
      iVar4 = iVar1;
    }
    iVar2 = lastRoundtripTime - iVar3;
    iVar5 = iVar2 + 7;
    if (-1 < iVar2) {
      iVar5 = iVar2;
    }
    iVar5 = (iVar5 >> 3) + iVar3;
    (__this->fields).roundTripTime = iVar5;
    iVar3 = (lastRoundtripTime - iVar5) / (int)((uint)(iVar3 <= lastRoundtripTime) * 8 + -4) +
            (iVar1 - (iVar4 >> 2));
    (__this->fields).roundTripTimeVariance = iVar3;
    if (iVar5 < (__this->fields).lowestRoundTripTime) {
      (__this->fields).lowestRoundTripTime = iVar5;
    }
    if ((__this->fields).highestRoundTripTimeVariance < iVar3) {
      (__this->fields).highestRoundTripTimeVariance = iVar3;
    }
  }
  return;
}


// ExitGames.Client.Photon.PeerBase$$ExchangeKeysForEncryption
// il2cpp: bool ExitGames_Client_Photon_PeerBase__ExchangeKeysForEncryption (ExitGames_Client_Photon_PeerBase_o* __this, Il2CppObject* lockObject, const MethodInfo* method);
// 0x5760c80
// eh: try 0x5760e0d..0x5760f3e -> pad 0x5761181 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5761088..0x57610dd -> pad 0x5761189 (+3 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576116a..0x5761179 -> pad 0x5761183 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x57611a1..0x57611a6 -> pad 0x57611bb cleanup
// eh: try 0x57611be..0x57611c8 -> pad 0x57612c4 catch (...) [compiler noexcept guard]
// eh: try 0x57611e6..0x57612b4 -> pad 0x57612b4 (+1 call sites) cleanup
// eh: try 0x57612b7..0x57612bc -> pad 0x57612c4 catch (...) [compiler noexcept guard]
// asm: 97 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5760efd: nop dword ptr [rax]
// asm:   0x5760fee: nop 
// asm:   0x57610f7: test r15, r15
// asm:   0x57610fa: jne 0x5761162
// asm:   0x57610fc: test bpl, bpl
// asm:   0x57610ff: je 0x5761151
// asm:   0x5761162: mov rdi, r15
// asm:   0x5761165: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5761179: jmp 0x57611cf
// asm:   0x576117b: jmp 0x57611cf
// asm:   0x576117d: jmp 0x57611cf
// asm:   0x576117f: jmp 0x5761189
// asm:   0x5761181: jmp 0x57611cf
// asm:   0x5761183: jmp 0x57611cf
// asm:   0x5761185: jmp 0x5761189
// asm:   0x5761187: jmp 0x5761189
// asm:   0x5761189: mov rbx, rax
// asm:   0x576118c: cmp edx, 1
// asm:   0x576118f: jne 0x57611be
// asm:   0x5761191: mov rdi, rbx
// asm:   0x5761194: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5761199: mov r15, qword ptr [rax]
// asm:   0x576119c: mov qword ptr [rsp + 0x20], r15
// asm:   0x57611a1: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57611a6: mov bpl, 1
// asm:   0x57611a9: xor ebx, ebx
// asm:   0x57611ab: cmp byte ptr [rsp + 0xf], 0
// asm:   0x57611b0: jne 0x57610eb
// asm:   0x57611b6: jmp 0x57610f7
// asm:   0x57611bb: mov rbx, rax
// asm:   0x57611be: lea rdi, [rsp + 0x20]
// asm:   0x57611c3: call 0x2fc8790  ; il2cpp_runtime_helper_02fc8790()
// asm:   0x57611c8: jmp 0x57612bc
// asm:   0x57611cd: jmp 0x57611cf
// asm:   0x57611cf: mov rbx, rax
// asm:   0x57611d2: cmp edx, 1
// asm:   0x57611d5: jne 0x57612bc
// asm:   0x57611db: mov rdi, rbx
// asm:   0x57611de: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57611e3: mov rbx, rax
// asm:   0x57611e6: lea rdi, [rip + 0x1b16ed3]  ; TypeInfo_System_Exception
// asm:   0x57611ed: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57611f2: mov rcx, qword ptr [rbx]
// asm:   0x57611f5: mov rsi, qword ptr [rcx]
// asm:   0x57611f8: mov rdi, rax
// asm:   0x57611fb: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5761200: test al, al
// asm:   0x5761202: je 0x5761293
// asm:   0x5761208: mov rbx, qword ptr [rbx]
// asm:   0x576120b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5761210: mov rax, qword ptr [r12 + 0x10]
// asm:   0x5761215: test rax, rax
// asm:   0x5761218: je 0x576128e
// asm:   0x576121a: mov r13, qword ptr [rax + 0x48]
// asm:   0x576121e: lea rdi, [rip + 0x1b83f23]  ; "Payload encryptor creation by type failed: "
// asm:   0x5761225: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576122a: mov rbp, rax
// asm:   0x576122d: test rbx, rbx
// asm:   0x5761230: je 0x576124a
// asm:   0x5761232: mov rax, qword ptr [rbx]
// asm:   0x5761235: mov rsi, qword ptr [rax + 0x170]
// asm:   0x576123c: mov rdi, rbx
// asm:   0x576123f: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x5761245: mov rsi, rax
// asm:   0x5761248: jmp 0x576124c
// asm:   0x576124a: xor esi, esi
// asm:   0x576124c: mov rdi, rbp
// asm:   0x576124f: xor edx, edx
// asm:   0x5761251: call 0x53f0320  ; System_String__Concat()
// asm:   0x5761256: test r13, r13
// asm:   0x5761259: je 0x576128e
// asm:   0x576125b: mov rbx, rax
// asm:   0x576125e: lea rdi, [rip + 0x1b1855b]  ; TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener
// asm:   0x5761265: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576126a: xor edi, edi
// asm:   0x576126c: mov rsi, rax
// asm:   0x576126f: mov rdx, r13
// asm:   0x5761272: mov ecx, 2
// asm:   0x5761277: mov r8, rbx
// asm:   0x576127a: call 0x2fc8170  ; il2cpp_runtime_helper_02fc8170()
// asm:   0x576127f: cmp qword ptr [r15], 0
// asm:   0x5761283: jne 0x5760f6e
// asm:   0x5761289: jmp 0x5760f44
// asm:   0x5761293: mov edi, 8
// asm:   0x5761298: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x576129d: mov rcx, qword ptr [rbx]
// asm:   0x57612a0: mov qword ptr [rax], rcx
// asm:   0x57612a3: lea rsi, [rip + 0x16cc256]
// asm:   0x57612aa: mov rdi, rax
// asm:   0x57612ad: xor edx, edx
// asm:   0x57612af: call 0x6e255c0  ; __cxa_throw()
// asm:   0x57612b4: mov rbx, rax
// asm:   0x57612b7: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57612bc: mov rdi, rbx
// asm:   0x57612bf: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57612c4: mov rdi, rax
// asm:   0x57612c7: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_PeerBase__ExchangeKeysForEncryption
               (ExitGames_Client_Photon_PeerBase_o *__this,Il2CppObject *lockObject,MethodInfo *method)

{
  Photon_SocketServer_Security_ICryptoProvider_o **targetAddress;
  uint8_t key;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar3;
  bool bVar4;
  undefined1 uVar5;
  VirtualInvokeData *pVVar6;
  System_Type_o *pSVar7;
  Il2CppObject *pIVar8;
  Il2CppObject *pIVar9;
  System_String_o *str1;
  System_String_o *pSVar10;
  Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this_00;
  System_Collections_Generic_Dictionary_byte__object__o *__this_01;
  System_Byte_array *value;
  ExitGames_Client_Photon_StreamBuffer_o *pEVar11;
  ulong uVar12;
  Photon_SocketServer_Security_ICryptoProvider_c *pPVar13;
  long lVar14;
  MethodInfo *in_R9;
  bool local_59;
  Il2CppObject *local_58;
  Il2CppObject *local_50;
  undefined8 local_48;
  bool *local_40;
  Il2CppObject **local_38;
  
  local_50 = lockObject;
  if (Il2CppMethodInitialized_0754493b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor_7189320);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_SocketServer_Security_DiffieHellmanCryptoProvider);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Security_ICryptoProvider);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonCodes);
    il2cpp_codegen_initialize_runtime_metadata(&"Payload encryptor creation by type failed, Activator.CreateInstance() returned null for: ");
    Il2CppMethodInitialized_0754493b = '\x01';
  }
  local_58 = (Il2CppObject *)0x0;
  local_59 = false;
  (__this->fields).isEncryptionAvailable = false;
  targetAddress = &(__this->fields).CryptoProvider;
  pIVar8 = (Il2CppObject *)(__this->fields).CryptoProvider;
  if (pIVar8 != (Il2CppObject *)0x0) {
    pIVar1 = pIVar8->klass;
    uVar12 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar12 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(System_IDisposable_c **)((long)&pIVar2->interfaceType + lVar14) == TypeInfo_System_IDisposable)
        {
          pVVar6 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar14);
          goto label_05760d9d;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar12 * 0x10 != lVar14);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar8,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_05760d9d:
    (*pVVar6->methodPtr)(pIVar8,pVVar6->method);
    *targetAddress = (Photon_SocketServer_Security_ICryptoProvider_o *)0x0;
    Il2CppCodeGenWriteBarrier(targetAddress);
  }
  pEVar3 = (__this->fields).photonPeer;
  if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_0576128e;
  pSVar7 = ExitGames_Client_Photon_PhotonPeer__get_PayloadEncryptorType(pEVar3,(MethodInfo *)0x0);
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  bVar4 = System_Type__op_Inequality(pSVar7,(System_Type_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pEVar3 = (__this->fields).photonPeer;
    if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    pSVar7 = ExitGames_Client_Photon_PhotonPeer__get_PayloadEncryptorType(pEVar3,(MethodInfo *)0x0);
    pIVar8 = System_Activator__CreateInstance_54ec050(pSVar7,(MethodInfo *)0x0);
    pPVar13 = TypeInfo_Photon_SocketServer_Security_ICryptoProvider;
    if (pIVar8 == (Il2CppObject *)0x0) {
      *targetAddress = (Photon_SocketServer_Security_ICryptoProvider_o *)0x0;
    }
    else {
      pIVar9 = il2cpp_vm_Object_IsInst
                         (pIVar8,(Il2CppClass *)TypeInfo_Photon_SocketServer_Security_ICryptoProvider);
      if (pIVar9 == (Il2CppObject *)0x0) {
label_05760e59:
        il2cpp_codegen_raise_invalid_cast_exception(pIVar8,pPVar13);
      }
      *targetAddress = (Photon_SocketServer_Security_ICryptoProvider_o *)pIVar9;
      pPVar13 = TypeInfo_Photon_SocketServer_Security_ICryptoProvider;
      pIVar9 = il2cpp_vm_Object_IsInst
                         (pIVar8,(Il2CppClass *)TypeInfo_Photon_SocketServer_Security_ICryptoProvider);
      if (pIVar9 == (Il2CppObject *)0x0) goto label_05760e59;
    }
    Il2CppCodeGenWriteBarrier(targetAddress);
    if (*targetAddress == (Photon_SocketServer_Security_ICryptoProvider_o *)0x0) {
      pEVar3 = (__this->fields).photonPeer;
      if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar8 = (Il2CppObject *)(pEVar3->fields)._Listener_k__BackingField;
      pSVar7 = ExitGames_Client_Photon_PhotonPeer__get_PayloadEncryptorType(pEVar3,(MethodInfo *)0x0);
      pSVar10 = "Payload encryptor creation by type failed, Activator.CreateInstance() returned null for: ";
      if (pSVar7 == (System_Type_o *)0x0) {
        str1 = (System_String_o *)0x0;
      }
      else {
        str1 = (*(pSVar7->klass->vtable)._3_ToString.methodPtr)
                         (pSVar7,(pSVar7->klass->vtable)._3_ToString.method);
      }
      pSVar10 = System_String__Concat_52f0320(pSVar10,str1,(MethodInfo *)0x0);
      if (pIVar8 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar1 = pIVar8->klass;
      uVar12 = (ulong)(pIVar1->_2).interface_offsets_count;
      if (uVar12 != 0) {
        pIVar2 = (pIVar1->_1).interfaceOffsets;
        lVar14 = 0;
        do {
          if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar14) ==
              TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
            pVVar6 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar14);
            goto label_05760f2d;
          }
          lVar14 = lVar14 + 0x10;
        } while (uVar12 * 0x10 != lVar14);
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar8,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_05760f2d:
      (*pVVar6->methodPtr)(pIVar8,2,pSVar10,pVVar6->method);
      goto label_05760f3e;
    }
  }
  else {
label_05760f3e:
    if (*targetAddress == (Photon_SocketServer_Security_ICryptoProvider_o *)0x0) {
      __this_00 = il2cpp_codegen_object_new
                            ((Il2CppClass *)TypeInfo_Photon_SocketServer_Security_DiffieHellmanCryptoProvider)
      ;
      Photon_SocketServer_Security_DiffieHellmanCryptoProvider___ctor(__this_00,(MethodInfo *)0x0);
      *targetAddress = (Photon_SocketServer_Security_ICryptoProvider_o *)__this_00;
      Il2CppCodeGenWriteBarrier(targetAddress);
    }
  }
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
  System_Collections_Generic_Dictionary_byte__object____ctor_49c78d0
            (__this_01,1,
             (MethodInfo_49C78D0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor_7189320);
  if ((TypeInfo_ExitGames_Client_Photon_PhotonCodes->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonCodes);
  }
  pIVar8 = (Il2CppObject *)*targetAddress;
  if (pIVar8 != (Il2CppObject *)0x0) {
    key = TypeInfo_ExitGames_Client_Photon_PhotonCodes->static_fields->ClientKey;
    pIVar1 = pIVar8->klass;
    uVar12 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar12 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(Photon_SocketServer_Security_ICryptoProvider_c **)((long)&pIVar2->interfaceType + lVar14) ==
            TypeInfo_Photon_SocketServer_Security_ICryptoProvider) {
          pVVar6 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar14) + 1);
          goto label_05761028;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar12 * 0x10 != lVar14);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar8,(Il2CppClass *)TypeInfo_Photon_SocketServer_Security_ICryptoProvider,1);
label_05761028:
    value = (*pVVar6->methodPtr)(pIVar8,pVVar6->method);
    if (__this_01 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
      System_Collections_Generic_Dictionary_byte__object___set_Item
                (__this_01,key,&value->obj,
                 (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
      if (local_50 == (Il2CppObject *)0x0) {
        if ((TypeInfo_ExitGames_Client_Photon_PhotonCodes->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonCodes);
        }
        pEVar11 = ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage
                            (__this,TypeInfo_ExitGames_Client_Photon_PhotonCodes->static_fields->
                                    InitEncryption,__this_01,6,false,in_R9);
        uVar5 = (*(__this->klass->vtable)._15_unknown.methodPtr)
                          (__this,pEVar11,1,(__this->klass->vtable)._15_unknown.method);
      }
      else {
        local_58 = local_50;
        local_59 = false;
        local_48 = 0;
        local_40 = &local_59;
        local_38 = &local_58;
        System_Threading_Monitor__Enter_552d580(local_50,local_40,(MethodInfo *)0x0);
        if ((TypeInfo_ExitGames_Client_Photon_PhotonCodes->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonCodes);
        }
        pEVar11 = ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage
                            (__this,TypeInfo_ExitGames_Client_Photon_PhotonCodes->static_fields->
                                    InitEncryption,__this_01,6,false,in_R9);
        uVar5 = (*(__this->klass->vtable)._15_unknown.methodPtr)
                          (__this,pEVar11,1,(__this->klass->vtable)._15_unknown.method);
        if (local_59 != false) {
          System_Threading_Monitor__Exit(local_58,(MethodInfo *)0x0);
        }
      }
      return (bool)uVar5;
    }
  }
label_0576128e:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PeerBase$$DeriveSharedKey
// il2cpp: void ExitGames_Client_Photon_PeerBase__DeriveSharedKey (ExitGames_Client_Photon_PeerBase_o* __this, ExitGames_Client_Photon_OperationResponse_o* operationResponse, const MethodInfo* method);
// 0x5760a10
// asm: 8 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5760b37: xor eax, eax
// asm:   0x5760b39: test rax, rax
// asm:   0x5760b3c: cmovne rbx, rax
// asm:   0x5760b40: test rbx, rbx
// asm:   0x5760b45: jmp 0x5760bee
// asm:   0x5760b63: test rbx, rbx
// asm:   0x5760b66: je 0x5760bee
// asm:   0x5760bc9: nop dword ptr [rax]

void ExitGames_Client_Photon_PeerBase__DeriveSharedKey
               (ExitGames_Client_Photon_PeerBase_o *__this,
               ExitGames_Client_Photon_OperationResponse_o *operationResponse,MethodInfo *method)

{
  uint8_t key;
  byte bVar1;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar2;
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *__this_00;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_String_o *pSVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *pIVar7;
  System_Byte_array *otherPartyPublicKey;
  VirtualInvokeData *pVVar8;
  System_String_o **method_00;
  ulong uVar9;
  MethodInfo *extraout_RDX;
  MethodInfo *method_01;
  MethodInfo *extraout_RDX_00;
  int32_t statusValue;
  long lVar10;
  
  if (Il2CppMethodInitialized_0754493c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Security_ICryptoProvider);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonCodes);
    il2cpp_codegen_initialize_runtime_metadata(&"Establishing encryption keys failed. Server's public key is null or empty. ");
    il2cpp_codegen_initialize_runtime_metadata(&"Establishing encryption keys failed. ");
    Il2CppMethodInitialized_0754493c = '\x01';
  }
  if (operationResponse == (ExitGames_Client_Photon_OperationResponse_o *)0x0) goto label_05760c69;
  if ((operationResponse->fields).ReturnCode == 0) {
    pEVar2 = (operationResponse->fields).Parameters;
    if ((TypeInfo_ExitGames_Client_Photon_PhotonCodes->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonCodes);
    }
    if (pEVar2 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
label_05760c69:
      ThrowNullReferenceException();
    }
    key = TypeInfo_ExitGames_Client_Photon_PhotonCodes->static_fields->ServerKey;
    if (Il2CppMethodInitialized_0754491c == '\0') {
      il2cpp_codegen_initialize_runtime_metadata
                (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Item);
      il2cpp_codegen_initialize_runtime_metadata
                (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_object);
      Il2CppMethodInitialized_0754491c = '\x01';
    }
    __this_00 = (pEVar2->fields).paramDict;
    if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) goto label_05760c69;
    pIVar6 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item
                       (__this_00,key,
                        (MethodInfo_3CC1B10 *)
                        MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Item);
    pIVar3 = TypeInfo_byte_array;
    if (pIVar6 != (Il2CppObject *)0x0) {
      bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_object->_2).typeHierarchyDepth;
      if (bVar1 <= (pIVar6->klass->_2).typeHierarchyDepth) {
        pIVar7 = (Il2CppObject *)0x0;
        if ((pIVar6->klass->_2).typeHierarchy[(ulong)bVar1 - 1] ==
            (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_object) {
          pIVar7 = pIVar6;
        }
        if (pIVar7 != (Il2CppObject *)0x0) {
          pIVar6 = pIVar7;
        }
      }
    }
    if (pIVar6 != (Il2CppObject *)0x0) {
      otherPartyPublicKey = (System_Byte_array *)il2cpp_vm_Object_IsInst(pIVar6,TypeInfo_byte_array);
      if (otherPartyPublicKey == (System_Byte_array *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(pIVar6,pIVar3);
      }
      if ((int)otherPartyPublicKey->max_length != 0) {
        pIVar6 = (Il2CppObject *)(__this->fields).CryptoProvider;
        if (pIVar6 == (Il2CppObject *)0x0) goto label_05760c69;
        pIVar3 = pIVar6->klass;
        uVar9 = (ulong)(pIVar3->_2).interface_offsets_count;
        if (uVar9 != 0) {
          pIVar4 = (pIVar3->_1).interfaceOffsets;
          lVar10 = 0;
          do {
            if (*(Photon_SocketServer_Security_ICryptoProvider_c **)((long)&pIVar4->interfaceType + lVar10) ==
                TypeInfo_Photon_SocketServer_Security_ICryptoProvider) {
              pVVar8 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar10) + 2);
              goto label_05760c4e;
            }
            lVar10 = lVar10 + 0x10;
          } while (uVar9 * 0x10 != lVar10);
        }
        pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                           (pIVar6,(Il2CppClass *)TypeInfo_Photon_SocketServer_Security_ICryptoProvider,2);
label_05760c4e:
        (*pVVar8->methodPtr)(pIVar6,otherPartyPublicKey,pVVar8->method);
        (__this->fields).isEncryptionAvailable = true;
        statusValue = 0x418;
        method_01 = extraout_RDX_00;
        goto label_05760c21;
      }
    }
    pSVar5 = ExitGames_Client_Photon_OperationResponse__ToStringFull(operationResponse,(MethodInfo *)0x0);
    method_00 = &"Establishing encryption keys failed. Server's public key is null or empty. ";
  }
  else {
    pSVar5 = ExitGames_Client_Photon_OperationResponse__ToStringFull(operationResponse,(MethodInfo *)0x0);
    method_00 = &"Establishing encryption keys failed. ";
  }
  pSVar5 = System_String__Concat_52f0320
                     ((System_String_o *)((MethodInfo *)method_00)->methodPointer,pSVar5,(MethodInfo *)0x0);
  ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(__this,1,pSVar5,(MethodInfo *)method_00);
  statusValue = 0x419;
  method_01 = extraout_RDX;
label_05760c21:
  ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback(__this,statusValue,method_01);
  return;
}


// ExitGames.Client.Photon.PeerBase$$InitEncryption
// il2cpp: void ExitGames_Client_Photon_PeerBase__InitEncryption (ExitGames_Client_Photon_PeerBase_o* __this, System_Byte_array* secret, const MethodInfo* method);
// 0x57612d0
// eh: try 0x576137f..0x57615c5 -> pad 0x57615cd (+11 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x57615ec..0x57616bd -> pad 0x57616bd (+1 call sites) cleanup
// eh: try 0x57616c0..0x57616c5 -> pad 0x57616cd catch (...) [compiler noexcept guard]
// asm: 75 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5761439: lea rbx, [r13 + 0xf0]
// asm:   0x5761440: jmp 0x5761456
// asm:   0x576147a: jmp 0x5761548
// asm:   0x57614fc: nop dword ptr [rax]
// asm:   0x57615c5: jmp 0x57615d5
// asm:   0x57615c7: jmp 0x57615d5
// asm:   0x57615c9: jmp 0x57615d5
// asm:   0x57615cb: jmp 0x57615d5
// asm:   0x57615cd: jmp 0x57615d5
// asm:   0x57615cf: jmp 0x57615d5
// asm:   0x57615d1: jmp 0x57615d5
// asm:   0x57615d3: jmp 0x57615d5
// asm:   0x57615d5: mov r15, rax
// asm:   0x57615d8: cmp edx, 1
// asm:   0x57615db: jne 0x57616c5
// asm:   0x57615e1: mov rdi, r15
// asm:   0x57615e4: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57615e9: mov rbx, rax
// asm:   0x57615ec: lea rdi, [rip + 0x1b16acd]  ; TypeInfo_System_Exception
// asm:   0x57615f3: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57615f8: mov rcx, qword ptr [rbx]
// asm:   0x57615fb: mov rsi, qword ptr [rcx]
// asm:   0x57615fe: mov rdi, rax
// asm:   0x5761601: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5761606: test al, al
// asm:   0x5761608: je 0x576169c
// asm:   0x576160e: mov rbx, qword ptr [rbx]
// asm:   0x5761611: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5761616: mov rax, qword ptr [r13 + 0x10]
// asm:   0x576161a: test rax, rax
// asm:   0x576161d: je 0x5761697
// asm:   0x576161f: mov r15, qword ptr [rax + 0x48]
// asm:   0x5761623: lea rdi, [rip + 0x1b83b1e]  ; "Payload encryptor creation by type failed: "
// asm:   0x576162a: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576162f: mov r12, rax
// asm:   0x5761632: test rbx, rbx
// asm:   0x5761635: je 0x576164f
// asm:   0x5761637: mov rax, qword ptr [rbx]
// asm:   0x576163a: mov rsi, qword ptr [rax + 0x170]
// asm:   0x5761641: mov rdi, rbx
// asm:   0x5761644: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x576164a: mov rsi, rax
// asm:   0x576164d: jmp 0x5761651
// asm:   0x576164f: xor esi, esi
// asm:   0x5761651: mov rdi, r12
// asm:   0x5761654: xor edx, edx
// asm:   0x5761656: call 0x53f0320  ; System_String__Concat()
// asm:   0x576165b: test r15, r15
// asm:   0x576165e: je 0x5761697
// asm:   0x5761660: mov rbx, rax
// asm:   0x5761663: lea rdi, [rip + 0x1b18156]  ; TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener
// asm:   0x576166a: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576166f: xor edi, edi
// asm:   0x5761671: mov rsi, rax
// asm:   0x5761674: mov rdx, r15
// asm:   0x5761677: mov ecx, 2
// asm:   0x576167c: mov r8, rbx
// asm:   0x576167f: call 0x2fc8170  ; il2cpp_runtime_helper_02fc8170()
// asm:   0x5761684: cmp qword ptr [r13 + 0xf0], 0
// asm:   0x576168c: jne 0x5761588
// asm:   0x5761692: jmp 0x5761548
// asm:   0x576169c: mov edi, 8
// asm:   0x57616a1: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57616a6: mov rcx, qword ptr [rbx]
// asm:   0x57616a9: mov qword ptr [rax], rcx
// asm:   0x57616ac: lea rsi, [rip + 0x16cbe4d]
// asm:   0x57616b3: mov rdi, rax
// asm:   0x57616b6: xor edx, edx
// asm:   0x57616b8: call 0x6e255c0  ; __cxa_throw()
// asm:   0x57616bd: mov r15, rax
// asm:   0x57616c0: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57616c5: mov rdi, r15
// asm:   0x57616c8: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57616cd: mov rdi, rax
// asm:   0x57616d0: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_PeerBase__InitEncryption
               (ExitGames_Client_Photon_PeerBase_o *__this,System_Byte_array *secret,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *pEVar1;
  Photon_SocketServer_Security_ICryptoProvider_o *pPVar2;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  bool bVar5;
  System_Type_o *pSVar6;
  System_Object_array *args;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  System_String_o *str1;
  System_String_o *pSVar9;
  VirtualInvokeData *pVVar10;
  Photon_SocketServer_Security_DiffieHellmanCryptoProvider_o *__this_00;
  ulong uVar11;
  Photon_SocketServer_Security_ICryptoProvider_o **targetAddress;
  long lVar12;
  Photon_SocketServer_Security_ICryptoProvider_c *pPVar13;
  
  if (Il2CppMethodInitialized_0754493d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_SocketServer_Security_DiffieHellmanCryptoProvider);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_SocketServer_Security_ICryptoProvider);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Payload encryptor creation by type failed, Activator.CreateInstance() returned null for: ");
    Il2CppMethodInitialized_0754493d = '\x01';
  }
  pEVar1 = (__this->fields).photonPeer;
  if (pEVar1 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar6 = ExitGames_Client_Photon_PhotonPeer__get_PayloadEncryptorType(pEVar1,(MethodInfo *)0x0);
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  bVar5 = System_Type__op_Inequality(pSVar6,(System_Type_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pEVar1 = (__this->fields).photonPeer;
    if (pEVar1 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    pSVar6 = ExitGames_Client_Photon_PhotonPeer__get_PayloadEncryptorType(pEVar1,(MethodInfo *)0x0);
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
    if (args == (System_Object_array *)0x0) {
      ThrowNullReferenceException();
    }
    if ((secret != (System_Byte_array *)0x0) &&
       (pIVar7 = il2cpp_vm_Object_IsInst(&secret->obj,(((args->obj).klass)->_1).element_class),
       pIVar7 == (Il2CppObject *)0x0)) {
      pIVar7 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar7,(MethodInfo *)0x0);
    }
    if ((int)args->max_length == 0) {
      ThrowIndexOutOfRangeException();
    }
    args->m_Items[0] = &secret->obj;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    pIVar7 = System_Activator__CreateInstance_54ec010(pSVar6,args,(MethodInfo *)0x0);
    pPVar13 = TypeInfo_Photon_SocketServer_Security_ICryptoProvider;
    if (pIVar7 == (Il2CppObject *)0x0) {
      (__this->fields).CryptoProvider = (Photon_SocketServer_Security_ICryptoProvider_o *)0x0;
    }
    else {
      pIVar8 = il2cpp_vm_Object_IsInst
                         (pIVar7,(Il2CppClass *)TypeInfo_Photon_SocketServer_Security_ICryptoProvider);
      if (pIVar8 == (Il2CppObject *)0x0) {
label_05761592:
        il2cpp_codegen_raise_invalid_cast_exception(pIVar7,pPVar13);
      }
      (__this->fields).CryptoProvider = (Photon_SocketServer_Security_ICryptoProvider_o *)pIVar8;
      pPVar13 = TypeInfo_Photon_SocketServer_Security_ICryptoProvider;
      pIVar8 = il2cpp_vm_Object_IsInst
                         (pIVar7,(Il2CppClass *)TypeInfo_Photon_SocketServer_Security_ICryptoProvider);
      if (pIVar8 == (Il2CppObject *)0x0) goto label_05761592;
    }
    targetAddress = &(__this->fields).CryptoProvider;
    Il2CppCodeGenWriteBarrier(targetAddress);
    if (*targetAddress != (Photon_SocketServer_Security_ICryptoProvider_o *)0x0) {
      (__this->fields).isEncryptionAvailable = true;
      pPVar2 = (__this->fields).CryptoProvider;
      goto joined_r0x05761546;
    }
    pEVar1 = (__this->fields).photonPeer;
    if (pEVar1 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar7 = (Il2CppObject *)(pEVar1->fields)._Listener_k__BackingField;
    pSVar6 = ExitGames_Client_Photon_PhotonPeer__get_PayloadEncryptorType(pEVar1,(MethodInfo *)0x0);
    pSVar9 = "Payload encryptor creation by type failed, Activator.CreateInstance() returned null for: ";
    if (pSVar6 == (System_Type_o *)0x0) {
      str1 = (System_String_o *)0x0;
    }
    else {
      str1 = (*(pSVar6->klass->vtable)._3_ToString.methodPtr)
                       (pSVar6,(pSVar6->klass->vtable)._3_ToString.method);
    }
    pSVar9 = System_String__Concat_52f0320(pSVar9,str1,(MethodInfo *)0x0);
    if (pIVar7 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar3 = pIVar7->klass;
    uVar11 = (ulong)(pIVar3->_2).interface_offsets_count;
    if (uVar11 != 0) {
      pIVar4 = (pIVar3->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar4->interfaceType + lVar12) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar10 = pIVar3->vtable + *(int *)((long)&pIVar4->offset + lVar12);
          goto label_0576152d;
        }
        lVar12 = lVar12 + 0x10;
      } while (uVar11 * 0x10 != lVar12);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIVar7,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_0576152d:
    (*pVVar10->methodPtr)(pIVar7,2,pSVar9,pVVar10->method);
  }
  pPVar2 = (__this->fields).CryptoProvider;
joined_r0x05761546:
  if (pPVar2 == (Photon_SocketServer_Security_ICryptoProvider_o *)0x0) {
    __this_00 = il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_Photon_SocketServer_Security_DiffieHellmanCryptoProvider);
    Photon_SocketServer_Security_DiffieHellmanCryptoProvider___ctor_5691430
              (__this_00,secret,(MethodInfo *)0x0);
    (__this->fields).CryptoProvider = (Photon_SocketServer_Security_ICryptoProvider_o *)__this_00;
    Il2CppCodeGenWriteBarrier(&(__this->fields).CryptoProvider);
    (__this->fields).isEncryptionAvailable = true;
  }
  return;
}


// ExitGames.Client.Photon.PeerBase$$EnqueueActionForDispatch
// il2cpp: void ExitGames_Client_Photon_PeerBase__EnqueueActionForDispatch (ExitGames_Client_Photon_PeerBase_o* __this, ExitGames_Client_Photon_PeerBase_MyAction_o* action, const MethodInfo* method);
// 0x57596c0
// eh: try 0x5759714..0x5759765 -> pad 0x5759765 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x575977f..0x5759784 -> pad 0x5759786 cleanup
// eh: try 0x5759789..0x5759793 -> pad 0x575979b catch (...) [compiler noexcept guard]
// asm: 19 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5759758: mov rdi, rbx
// asm:   0x575975b: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5759765: jmp 0x5759767
// asm:   0x5759767: mov rbx, rax
// asm:   0x575976a: cmp edx, 1
// asm:   0x575976d: jne 0x5759789
// asm:   0x575976f: mov rdi, rbx
// asm:   0x5759772: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5759777: mov rbx, qword ptr [rax]
// asm:   0x575977a: mov qword ptr [rsp + 0x10], rbx
// asm:   0x575977f: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5759784: jmp 0x5759738
// asm:   0x5759786: mov rbx, rax
// asm:   0x5759789: lea rdi, [rsp + 0x10]
// asm:   0x575978e: call 0x2fc87c0  ; il2cpp_runtime_helper_02fc87c0()
// asm:   0x5759793: mov rdi, rbx
// asm:   0x5759796: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x575979b: mov rdi, rax
// asm:   0x575979e: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_PeerBase__EnqueueActionForDispatch
               (ExitGames_Client_Photon_PeerBase_o *__this,ExitGames_Client_Photon_PeerBase_MyAction_o *action
               ,MethodInfo *method)

{
  System_Collections_Generic_Queue_PeerBase_MyAction__o *__this_00;
  bool local_31;
  System_Collections_Generic_Queue_PeerBase_MyAction__o *local_30;
  undefined8 local_28;
  bool *local_20;
  System_Collections_Generic_Queue_PeerBase_MyAction__o **local_18;
  
  if (Il2CppMethodInitialized_0754493e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_PeerBase_MyAction_Enqueue);
    Il2CppMethodInitialized_0754493e = '\x01';
  }
  local_30 = (__this->fields).ActionQueue;
  local_31 = false;
  local_28 = 0;
  local_20 = &local_31;
  local_18 = &local_30;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_30,local_20,(MethodInfo *)0x0);
  __this_00 = (__this->fields).ActionQueue;
  if (__this_00 == (System_Collections_Generic_Queue_PeerBase_MyAction__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Queue_object___Enqueue
            ((System_Collections_Generic_Queue_T__o *)__this_00,(Il2CppObject *)action,
             (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_PeerBase_MyAction_Enqueue);
  if (local_31 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_30,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.PeerBase$$EnqueueDebugReturn
// il2cpp: void ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn (ExitGames_Client_Photon_PeerBase_o* __this, uint8_t level, System_String_o* debugReturn, const MethodInfo* method);
// 0x5752930
// eh: try 0x57529f9..0x5752a7e -> pad 0x5752a7e (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5752a98..0x5752a9d -> pad 0x5752a9f cleanup
// eh: try 0x5752aa2..0x5752aac -> pad 0x5752ab4 catch (...) [compiler noexcept guard]
// asm: 19 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5752a71: mov rdi, rbx
// asm:   0x5752a74: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5752a7e: jmp 0x5752a80
// asm:   0x5752a80: mov rbx, rax
// asm:   0x5752a83: cmp edx, 1
// asm:   0x5752a86: jne 0x5752aa2
// asm:   0x5752a88: mov rdi, rbx
// asm:   0x5752a8b: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5752a90: mov rbx, qword ptr [rax]
// asm:   0x5752a93: mov qword ptr [rsp + 0x10], rbx
// asm:   0x5752a98: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5752a9d: jmp 0x5752a49
// asm:   0x5752a9f: mov rbx, rax
// asm:   0x5752aa2: lea rdi, [rsp + 0x10]
// asm:   0x5752aa7: call 0x2fc87f0  ; il2cpp_runtime_helper_02fc87f0()
// asm:   0x5752aac: mov rdi, rbx
// asm:   0x5752aaf: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5752ab4: mov rdi, rax
// asm:   0x5752ab7: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn
               (ExitGames_Client_Photon_PeerBase_o *__this,uint8_t level,System_String_o *debugReturn,
               MethodInfo *method)

{
  System_Collections_Generic_Queue_PeerBase_MyAction__o *__this_00;
  ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0_o *__this_01;
  ExitGames_Client_Photon_PeerBase_MyAction_o *__this_02;
  bool local_41;
  System_Collections_Generic_Queue_PeerBase_MyAction__o *local_40;
  undefined8 local_38;
  bool *local_30;
  System_Collections_Generic_Queue_PeerBase_MyAction__o **local_28;
  
  if (Il2CppMethodInitialized_0754493f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase_MyAction);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_PeerBase_MyAction_Enqueue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_PeerBase_c__DisplayClass108_0_EnqueueDebugReturn_b__0);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_PeerBase_c__DisplayClass108_0);
    Il2CppMethodInitialized_0754493f = '\x01';
  }
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase_c__DisplayClass108_0);
  ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0___ctor(__this_01,(MethodInfo *)0x0);
  if (__this_01 == (ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0_o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this_01->fields).__4__this = __this;
  Il2CppCodeGenWriteBarrier(&(__this_01->fields).__4__this);
  (__this_01->fields).level = level;
  (__this_01->fields).debugReturn = debugReturn;
  Il2CppCodeGenWriteBarrier(&(__this_01->fields).debugReturn);
  local_40 = (__this->fields).ActionQueue;
  local_41 = false;
  local_38 = 0;
  local_30 = &local_41;
  local_28 = &local_40;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_40,local_30,(MethodInfo *)0x0);
  __this_00 = (__this->fields).ActionQueue;
  __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase_MyAction);
  ExitGames_Client_Photon_PeerBase_MyAction___ctor
            (__this_02,(Il2CppObject *)__this_01,
             (intptr_t)
             MethodInfo_ExitGames_Client_Photon_PeerBase_c__DisplayClass108_0_EnqueueDebugReturn_b__0,
             (MethodInfo *)0x0);
  if (__this_00 == (System_Collections_Generic_Queue_PeerBase_MyAction__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Queue_object___Enqueue
            ((System_Collections_Generic_Queue_T__o *)__this_00,(Il2CppObject *)__this_02,
             (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_PeerBase_MyAction_Enqueue);
  if (local_41 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_40,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.PeerBase$$EnqueueStatusCallback
// il2cpp: void ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback (ExitGames_Client_Photon_PeerBase_o* __this, int32_t statusValue, const MethodInfo* method);
// 0x57525e0
// eh: try 0x5752693..0x5752716 -> pad 0x5752716 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5752730..0x5752735 -> pad 0x5752737 cleanup
// eh: try 0x575273a..0x5752744 -> pad 0x575274c catch (...) [compiler noexcept guard]
// asm: 19 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5752709: mov rdi, rbx
// asm:   0x575270c: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5752716: jmp 0x5752718
// asm:   0x5752718: mov rbx, rax
// asm:   0x575271b: cmp edx, 1
// asm:   0x575271e: jne 0x575273a
// asm:   0x5752720: mov rdi, rbx
// asm:   0x5752723: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5752728: mov rbx, qword ptr [rax]
// asm:   0x575272b: mov qword ptr [rsp + 0x18], rbx
// asm:   0x5752730: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5752735: jmp 0x57526e3
// asm:   0x5752737: mov rbx, rax
// asm:   0x575273a: lea rdi, [rsp + 0x18]
// asm:   0x575273f: call 0x2fc8820  ; il2cpp_runtime_helper_02fc8820()
// asm:   0x5752744: mov rdi, rbx
// asm:   0x5752747: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x575274c: mov rdi, rax
// asm:   0x575274f: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback
               (ExitGames_Client_Photon_PeerBase_o *__this,int32_t statusValue,MethodInfo *method)

{
  System_Collections_Generic_Queue_PeerBase_MyAction__o *__this_00;
  ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0_o *__this_01;
  ExitGames_Client_Photon_PeerBase_MyAction_o *__this_02;
  bool local_39;
  System_Collections_Generic_Queue_PeerBase_MyAction__o *local_38;
  undefined8 local_30;
  bool *local_28;
  System_Collections_Generic_Queue_PeerBase_MyAction__o **local_20;
  
  if (Il2CppMethodInitialized_07544940 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase_MyAction);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_PeerBase_MyAction_Enqueue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_PeerBase_c__DisplayClass109_0_EnqueueStatusCallback_b__0);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_PeerBase_c__DisplayClass109_0);
    Il2CppMethodInitialized_07544940 = '\x01';
  }
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase_c__DisplayClass109_0);
  ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0___ctor(__this_01,(MethodInfo *)0x0);
  if (__this_01 == (ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0_o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this_01->fields).__4__this = __this;
  Il2CppCodeGenWriteBarrier(&(__this_01->fields).__4__this);
  (__this_01->fields).statusValue = statusValue;
  local_38 = (__this->fields).ActionQueue;
  local_39 = false;
  local_30 = 0;
  local_28 = &local_39;
  local_20 = &local_38;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_38,local_28,(MethodInfo *)0x0);
  __this_00 = (__this->fields).ActionQueue;
  __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase_MyAction);
  ExitGames_Client_Photon_PeerBase_MyAction___ctor
            (__this_02,(Il2CppObject *)__this_01,
             (intptr_t)
             MethodInfo_ExitGames_Client_Photon_PeerBase_c__DisplayClass109_0_EnqueueStatusCallback_b__0,
             (MethodInfo *)0x0);
  if (__this_00 == (System_Collections_Generic_Queue_PeerBase_MyAction__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Queue_object___Enqueue
            ((System_Collections_Generic_Queue_T__o *)__this_00,(Il2CppObject *)__this_02,
             (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_PeerBase_MyAction_Enqueue);
  if (local_39 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_38,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.PeerBase$$get_NetworkSimulationSettings
// il2cpp: ExitGames_Client_Photon_NetworkSimulationSet_o* ExitGames_Client_Photon_PeerBase__get_NetworkSimulationSettings (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x5751e20

ExitGames_Client_Photon_NetworkSimulationSet_o *
ExitGames_Client_Photon_PeerBase__get_NetworkSimulationSettings
          (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  return (__this->fields).networkSimulationSettings;
}


// ExitGames.Client.Photon.PeerBase$$SendNetworkSimulated
// il2cpp: void ExitGames_Client_Photon_PeerBase__SendNetworkSimulated (ExitGames_Client_Photon_PeerBase_o* __this, System_Byte_array* dataToSend, const MethodInfo* method);
// 0x5758140
// eh: try 0x575830f..0x5758458 -> pad 0x5758464 (+8 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5758480..0x5758485 -> pad 0x575848a cleanup
// eh: try 0x575848d..0x5758497 -> pad 0x575849f catch (...) [compiler noexcept guard]
// asm: 29 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575822e: jmp 0x57583f5
// asm:   0x575835a: test rbx, rbx
// asm:   0x575835d: jne 0x5758441
// asm:   0x5758441: mov rdi, rbx
// asm:   0x5758444: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5758458: jmp 0x5758468
// asm:   0x575845a: jmp 0x5758468
// asm:   0x575845c: jmp 0x5758468
// asm:   0x575845e: jmp 0x5758468
// asm:   0x5758460: jmp 0x5758468
// asm:   0x5758462: jmp 0x5758468
// asm:   0x5758464: jmp 0x5758468
// asm:   0x5758466: jmp 0x5758468
// asm:   0x5758468: mov rbx, rax
// asm:   0x575846b: cmp edx, 1
// asm:   0x575846e: jne 0x575848d
// asm:   0x5758470: mov rdi, rbx
// asm:   0x5758473: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5758478: mov rbx, qword ptr [rax]
// asm:   0x575847b: mov qword ptr [rsp + 0x18], rbx
// asm:   0x5758480: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5758485: jmp 0x5758347
// asm:   0x575848a: mov rbx, rax
// asm:   0x575848d: lea rdi, [rsp + 0x18]
// asm:   0x5758492: call 0x2fc8850  ; il2cpp_runtime_helper_02fc8850()
// asm:   0x5758497: mov rdi, rbx
// asm:   0x575849a: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x575849f: mov rdi, rax
// asm:   0x57584a2: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_PeerBase__SendNetworkSimulated
               (ExitGames_Client_Photon_PeerBase_o *__this,System_Byte_array *dataToSend,MethodInfo *method)

{
  int32_t *piVar1;
  System_Random_o *pSVar2;
  System_Diagnostics_Stopwatch_o *__this_00;
  System_Collections_Generic_LinkedList_SimulationItem__o *pSVar3;
  Il2CppObject *pIVar4;
  int32_t iVar5;
  int64_t iVar6;
  ExitGames_Client_Photon_SimulationItem_o *__this_01;
  System_Collections_Generic_LinkedListNode_T__o *node;
  Il2CppClass *klass;
  System_NotImplementedException_o *__this_02;
  System_String_o *message;
  MethodInfo *pMVar7;
  ExitGames_Client_Photon_NetworkSimulationSet_o *pEVar8;
  int iVar9;
  int iVar10;
  bool local_49;
  System_Collections_Generic_LinkedList_SimulationItem__o *local_48;
  undefined8 local_40;
  bool *local_38;
  System_Collections_Generic_LinkedList_SimulationItem__o **local_30;
  
  if (Il2CppMethodInitialized_07544941 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedListNode_SimulationItem_get_Next);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedListNode_SimulationItem_get_Value);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_AddBefore);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_AddLast);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_get_First);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SimulationItem);
    Il2CppMethodInitialized_07544941 = '\x01';
  }
  local_48 = (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0;
  pEVar8 = (__this->fields).networkSimulationSettings;
  if (pEVar8 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) goto label_057583f5;
  if ((pEVar8->fields).isSimulationEnabled == false) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotImplementedException);
    __this_02 = (System_NotImplementedException_o *)il2cpp_codegen_object_new(klass);
    message = il2cpp_codegen_get_runtime_metadata(&"SendNetworkSimulated was called, despite NetworkSimulationSettings.IsSimulationEnabled == false.");
    System_NotImplementedException___ctor_54bcaf0(__this_02,message,(MethodInfo *)0x0);
    pMVar7 = il2cpp_codegen_get_runtime_metadata
                       (&MethodInfo_ExitGames_Client_Photon_PeerBase_SendNetworkSimulated);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_02,pMVar7);
  }
  if (((__this->fields).usedTransportProtocol == 0) && (0 < (pEVar8->fields).outgoingLossPercentage)) {
    pSVar2 = (__this->fields).lagRandomizer;
    if (pSVar2 == (System_Random_o *)0x0) goto label_057583f5;
    iVar5 = (*(pSVar2->klass->vtable)._7_Next.methodPtr)(pSVar2,0x65,(pSVar2->klass->vtable)._7_Next.method);
    pEVar8 = (__this->fields).networkSimulationSettings;
    if (pEVar8 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) goto label_057583f5;
    if (iVar5 < (pEVar8->fields).outgoingLossPercentage) {
      piVar1 = &(pEVar8->fields)._LostPackagesOut_k__BackingField;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
  iVar10 = (pEVar8->fields).outgoingJitter;
  if (iVar10 < 1) {
    iVar10 = 0;
    __this_00 = (__this->fields).watch;
  }
  else {
    pSVar2 = (__this->fields).lagRandomizer;
    if (pSVar2 == (System_Random_o *)0x0) goto label_057583f5;
    iVar5 = (*(pSVar2->klass->vtable)._7_Next.methodPtr)
                      (pSVar2,iVar10 * 2,(pSVar2->klass->vtable)._7_Next.method);
    pEVar8 = (__this->fields).networkSimulationSettings;
    if (pEVar8 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) goto label_057583f5;
    iVar10 = iVar5 - (pEVar8->fields).outgoingJitter;
    __this_00 = (__this->fields).watch;
  }
  if (__this_00 != (System_Diagnostics_Stopwatch_o *)0x0) {
    iVar10 = iVar10 + (pEVar8->fields).outgoingLag;
    pMVar7 = (MethodInfo *)0x0;
    iVar6 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(__this_00,(MethodInfo *)0x0);
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SimulationItem);
    ExitGames_Client_Photon_SimulationItem___ctor(__this_01,pMVar7);
    if (__this_01 != (ExitGames_Client_Photon_SimulationItem_o *)0x0) {
      iVar9 = (int)iVar6 + iVar10;
      (__this_01->fields).DelayedData = dataToSend;
      Il2CppCodeGenWriteBarrier(&(__this_01->fields).DelayedData);
      (__this_01->fields).TimeToExecute = iVar9;
      (__this_01->fields)._Delay_k__BackingField = iVar10;
      local_48 = (__this->fields).NetSimListOutgoing;
      local_49 = false;
      local_40 = 0;
      local_38 = &local_49;
      local_30 = &local_48;
      System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_48,local_38,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).NetSimListOutgoing;
      if (pSVar3 == (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0) {
        ThrowNullReferenceException();
      }
      if ((((System_Collections_Generic_LinkedList_T__Fields *)&pSVar3->fields)->count == 0) ||
         ((__this->fields).usedTransportProtocol == 1)) {
        System_Collections_Generic_LinkedList_object___AddLast
                  ((System_Collections_Generic_LinkedList_T__o *)pSVar3,(Il2CppObject *)__this_01,
                   (MethodInfo_514F8F0 *)
                   MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_AddLast);
      }
      else {
        for (node = ((System_Collections_Generic_LinkedList_T__Fields *)&pSVar3->fields)->head;
            node != (System_Collections_Generic_LinkedListNode_T__o *)0x0;
            node = System_Collections_Generic_LinkedListNode_object___get_Next
                             (node,(MethodInfo_514AAB0 *)
                                   MethodInfo_System_Collections_Generic_LinkedListNode_SimulationItem_get_Next
                             )) {
          pIVar4 = (node->fields).item;
          if (pIVar4 == (Il2CppObject *)0x0) {
            ThrowNullReferenceException();
          }
          if (iVar9 <= *(int *)&pIVar4[1].monitor) {
            pSVar3 = (__this->fields).NetSimListOutgoing;
            if (pSVar3 == (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0) {
              ThrowNullReferenceException();
            }
            System_Collections_Generic_LinkedList_object___AddBefore
                      ((System_Collections_Generic_LinkedList_T__o *)pSVar3,node,(Il2CppObject *)__this_01,
                       (MethodInfo_514F680 *)
                       MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_AddBefore);
            goto label_05758345;
          }
        }
        pSVar3 = (__this->fields).NetSimListOutgoing;
        if (pSVar3 == (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Collections_Generic_LinkedList_object___AddLast
                  ((System_Collections_Generic_LinkedList_T__o *)pSVar3,(Il2CppObject *)__this_01,
                   (MethodInfo_514F8F0 *)
                   MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_AddLast);
      }
label_05758345:
      if (local_49 != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)local_48,(MethodInfo *)0x0);
      }
      return;
    }
  }
label_057583f5:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PeerBase$$ReceiveNetworkSimulated
// il2cpp: void ExitGames_Client_Photon_PeerBase__ReceiveNetworkSimulated (ExitGames_Client_Photon_PeerBase_o* __this, System_Byte_array* dataReceived, const MethodInfo* method);
// 0x575b470
// eh: try 0x575b63f..0x575b788 -> pad 0x575b794 (+8 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x575b7b0..0x575b7b5 -> pad 0x575b7ba cleanup
// eh: try 0x575b7bd..0x575b7c7 -> pad 0x575b7cf catch (...) [compiler noexcept guard]
// asm: 29 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575b55e: jmp 0x575b725
// asm:   0x575b68a: test rbx, rbx
// asm:   0x575b68d: jne 0x575b771
// asm:   0x575b771: mov rdi, rbx
// asm:   0x575b774: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x575b788: jmp 0x575b798
// asm:   0x575b78a: jmp 0x575b798
// asm:   0x575b78c: jmp 0x575b798
// asm:   0x575b78e: jmp 0x575b798
// asm:   0x575b790: jmp 0x575b798
// asm:   0x575b792: jmp 0x575b798
// asm:   0x575b794: jmp 0x575b798
// asm:   0x575b796: jmp 0x575b798
// asm:   0x575b798: mov rbx, rax
// asm:   0x575b79b: cmp edx, 1
// asm:   0x575b79e: jne 0x575b7bd
// asm:   0x575b7a0: mov rdi, rbx
// asm:   0x575b7a3: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x575b7a8: mov rbx, qword ptr [rax]
// asm:   0x575b7ab: mov qword ptr [rsp + 0x18], rbx
// asm:   0x575b7b0: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x575b7b5: jmp 0x575b677
// asm:   0x575b7ba: mov rbx, rax
// asm:   0x575b7bd: lea rdi, [rsp + 0x18]
// asm:   0x575b7c2: call 0x2fc8880  ; il2cpp_runtime_helper_02fc8880()
// asm:   0x575b7c7: mov rdi, rbx
// asm:   0x575b7ca: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x575b7cf: mov rdi, rax
// asm:   0x575b7d2: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_PeerBase__ReceiveNetworkSimulated
               (ExitGames_Client_Photon_PeerBase_o *__this,System_Byte_array *dataReceived,MethodInfo *method)

{
  int32_t *piVar1;
  System_Random_o *pSVar2;
  System_Diagnostics_Stopwatch_o *__this_00;
  System_Collections_Generic_LinkedList_SimulationItem__o *pSVar3;
  Il2CppObject *pIVar4;
  int32_t iVar5;
  int64_t iVar6;
  ExitGames_Client_Photon_SimulationItem_o *__this_01;
  System_Collections_Generic_LinkedListNode_T__o *node;
  Il2CppClass *klass;
  System_NotImplementedException_o *__this_02;
  System_String_o *message;
  MethodInfo *pMVar7;
  ExitGames_Client_Photon_NetworkSimulationSet_o *pEVar8;
  int iVar9;
  int iVar10;
  bool bStack_49;
  System_Collections_Generic_LinkedList_SimulationItem__o *pSStack_48;
  undefined8 uStack_40;
  bool *pbStack_38;
  System_Collections_Generic_LinkedList_SimulationItem__o **ppSStack_30;
  
  if (Il2CppMethodInitialized_07544942 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedListNode_SimulationItem_get_Next);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedListNode_SimulationItem_get_Value);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_AddBefore);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_AddLast);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_get_First);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SimulationItem);
    Il2CppMethodInitialized_07544942 = '\x01';
  }
  pSStack_48 = (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0;
  pEVar8 = (__this->fields).networkSimulationSettings;
  if (pEVar8 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) goto label_0575b725;
  if ((pEVar8->fields).isSimulationEnabled == false) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotImplementedException);
    __this_02 = (System_NotImplementedException_o *)il2cpp_codegen_object_new(klass);
    message = il2cpp_codegen_get_runtime_metadata(&"ReceiveNetworkSimulated was called, despite NetworkSimulationSettings.IsSimulationEnabled == false.");
    System_NotImplementedException___ctor_54bcaf0(__this_02,message,(MethodInfo *)0x0);
    pMVar7 = il2cpp_codegen_get_runtime_metadata
                       (&MethodInfo_ExitGames_Client_Photon_PeerBase_ReceiveNetworkSimulated);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_02,pMVar7);
  }
  if (((__this->fields).usedTransportProtocol == 0) && (0 < (pEVar8->fields).incomingLossPercentage)) {
    pSVar2 = (__this->fields).lagRandomizer;
    if (pSVar2 == (System_Random_o *)0x0) goto label_0575b725;
    iVar5 = (*(pSVar2->klass->vtable)._7_Next.methodPtr)(pSVar2,0x65,(pSVar2->klass->vtable)._7_Next.method);
    pEVar8 = (__this->fields).networkSimulationSettings;
    if (pEVar8 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) goto label_0575b725;
    if (iVar5 < (pEVar8->fields).incomingLossPercentage) {
      piVar1 = &(pEVar8->fields)._LostPackagesIn_k__BackingField;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
  iVar10 = (pEVar8->fields).incomingJitter;
  if (iVar10 < 1) {
    iVar10 = 0;
    __this_00 = (__this->fields).watch;
  }
  else {
    pSVar2 = (__this->fields).lagRandomizer;
    if (pSVar2 == (System_Random_o *)0x0) goto label_0575b725;
    iVar5 = (*(pSVar2->klass->vtable)._7_Next.methodPtr)
                      (pSVar2,iVar10 * 2,(pSVar2->klass->vtable)._7_Next.method);
    pEVar8 = (__this->fields).networkSimulationSettings;
    if (pEVar8 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) goto label_0575b725;
    iVar10 = iVar5 - (pEVar8->fields).incomingJitter;
    __this_00 = (__this->fields).watch;
  }
  if (__this_00 != (System_Diagnostics_Stopwatch_o *)0x0) {
    iVar10 = iVar10 + (pEVar8->fields).incomingLag;
    pMVar7 = (MethodInfo *)0x0;
    iVar6 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(__this_00,(MethodInfo *)0x0);
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SimulationItem);
    ExitGames_Client_Photon_SimulationItem___ctor(__this_01,pMVar7);
    if (__this_01 != (ExitGames_Client_Photon_SimulationItem_o *)0x0) {
      iVar9 = (int)iVar6 + iVar10;
      (__this_01->fields).DelayedData = dataReceived;
      Il2CppCodeGenWriteBarrier(&(__this_01->fields).DelayedData);
      (__this_01->fields).TimeToExecute = iVar9;
      (__this_01->fields)._Delay_k__BackingField = iVar10;
      pSStack_48 = (__this->fields).NetSimListIncoming;
      bStack_49 = false;
      uStack_40 = 0;
      pbStack_38 = &bStack_49;
      ppSStack_30 = &pSStack_48;
      System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_48,pbStack_38,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).NetSimListIncoming;
      if (pSVar3 == (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0) {
        ThrowNullReferenceException();
      }
      if ((((System_Collections_Generic_LinkedList_T__Fields *)&pSVar3->fields)->count == 0) ||
         ((__this->fields).usedTransportProtocol == 1)) {
        System_Collections_Generic_LinkedList_object___AddLast
                  ((System_Collections_Generic_LinkedList_T__o *)pSVar3,(Il2CppObject *)__this_01,
                   (MethodInfo_514F8F0 *)
                   MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_AddLast);
      }
      else {
        for (node = ((System_Collections_Generic_LinkedList_T__Fields *)&pSVar3->fields)->head;
            node != (System_Collections_Generic_LinkedListNode_T__o *)0x0;
            node = System_Collections_Generic_LinkedListNode_object___get_Next
                             (node,(MethodInfo_514AAB0 *)
                                   MethodInfo_System_Collections_Generic_LinkedListNode_SimulationItem_get_Next
                             )) {
          pIVar4 = (node->fields).item;
          if (pIVar4 == (Il2CppObject *)0x0) {
            ThrowNullReferenceException();
          }
          if (iVar9 <= *(int *)&pIVar4[1].monitor) {
            pSVar3 = (__this->fields).NetSimListIncoming;
            if (pSVar3 == (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0) {
              ThrowNullReferenceException();
            }
            System_Collections_Generic_LinkedList_object___AddBefore
                      ((System_Collections_Generic_LinkedList_T__o *)pSVar3,node,(Il2CppObject *)__this_01,
                       (MethodInfo_514F680 *)
                       MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_AddBefore);
            goto label_0575b675;
          }
        }
        pSVar3 = (__this->fields).NetSimListIncoming;
        if (pSVar3 == (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Collections_Generic_LinkedList_object___AddLast
                  ((System_Collections_Generic_LinkedList_T__o *)pSVar3,(Il2CppObject *)__this_01,
                   (MethodInfo_514F8F0 *)
                   MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_AddLast);
      }
label_0575b675:
      if (bStack_49 != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)pSStack_48,(MethodInfo *)0x0);
      }
      return;
    }
  }
label_0575b725:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PeerBase$$NetworkSimRun
// il2cpp: void ExitGames_Client_Photon_PeerBase__NetworkSimRun (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x57616e0
// eh: try 0x5761781..0x57619e3 -> pad 0x57619f4 (+19 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5761a0d..0x5761abd -> pad 0x5761ad8 (+2 call sites) cleanup
// eh: try 0x5761adb..0x5761b26 -> pad 0x5761b26 (+1 call sites) catch (...) [compiler noexcept guard]
// asm: 82 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576175f: nop 
// asm:   0x5761975: jmp 0x5761749
// asm:   0x57619e8: jmp 0x5761aa8
// asm:   0x57619ed: jmp 0x5761a8e
// asm:   0x57619f2: jmp 0x57619f4
// asm:   0x57619f4: cmp edx, 1
// asm:   0x57619f7: jne 0x5761ad8
// asm:   0x57619fd: mov rdi, rax
// asm:   0x5761a00: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5761a05: mov rbp, qword ptr [rax]
// asm:   0x5761a08: mov qword ptr [rsp + 0x10], rbp
// asm:   0x5761a0d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5761a12: cmp byte ptr [rsp + 7], 0
// asm:   0x5761a17: je 0x5761a25
// asm:   0x5761a19: mov rdi, qword ptr [rsp + 8]
// asm:   0x5761a1e: xor esi, esi
// asm:   0x5761a20: call 0x5631310  ; System_Threading_Monitor__Exit()
// asm:   0x5761a25: test rbp, rbp
// asm:   0x5761a28: jne 0x5761ac2
// asm:   0x5761a2e: nop 
// asm:   0x5761a6d: jmp 0x5761749
// asm:   0x5761a72: jmp 0x5761aa8
// asm:   0x5761a74: jmp 0x5761aa8
// asm:   0x5761a76: jmp 0x5761a8e
// asm:   0x5761a78: jmp 0x5761a8e
// asm:   0x5761a7a: jmp 0x5761a8e
// asm:   0x5761a7c: jmp 0x5761a8e
// asm:   0x5761a7e: jmp 0x5761aa8
// asm:   0x5761a80: jmp 0x5761aa8
// asm:   0x5761a82: jmp 0x5761a8e
// asm:   0x5761a84: jmp 0x5761a8e
// asm:   0x5761a86: jmp 0x5761a8e
// asm:   0x5761a88: jmp 0x5761aa8
// asm:   0x5761a8a: jmp 0x5761aa8
// asm:   0x5761a8c: jmp 0x5761aa8
// asm:   0x5761a8e: cmp edx, 1
// asm:   0x5761a91: jne 0x5761aca
// asm:   0x5761a93: mov rdi, rax
// asm:   0x5761a96: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5761a9b: mov rbp, qword ptr [rax]
// asm:   0x5761a9e: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5761aa3: jmp 0x5761872
// asm:   0x5761aa8: cmp edx, 1
// asm:   0x5761aab: jne 0x5761ad1
// asm:   0x5761aad: mov rdi, rax
// asm:   0x5761ab0: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5761ab5: mov rbp, qword ptr [rax]
// asm:   0x5761ab8: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5761abd: jmp 0x5761942
// asm:   0x5761ac2: mov rdi, rbp
// asm:   0x5761ac5: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5761aca: mov rbx, rax
// asm:   0x5761acd: xor ebp, ebp
// asm:   0x5761acf: jmp 0x5761b00
// asm:   0x5761ad1: mov rbx, rax
// asm:   0x5761ad4: xor ebp, ebp
// asm:   0x5761ad6: jmp 0x5761aea
// asm:   0x5761ad8: mov rbx, rax
// asm:   0x5761adb: lea rdi, [rsp + 0x10]
// asm:   0x5761ae0: call 0x2fc88b0  ; il2cpp_runtime_helper_02fc88b0()
// asm:   0x5761ae5: jmp 0x5761b16
// asm:   0x5761ae7: mov rbx, rax
// asm:   0x5761aea: cmp byte ptr [rsp + 5], 0
// asm:   0x5761aef: je 0x5761b11
// asm:   0x5761af1: mov rdi, r13
// asm:   0x5761af4: xor esi, esi
// asm:   0x5761af6: call 0x5631310  ; System_Threading_Monitor__Exit()
// asm:   0x5761afb: jmp 0x5761b11
// asm:   0x5761afd: mov rbx, rax
// asm:   0x5761b00: cmp byte ptr [rsp + 6], 0
// asm:   0x5761b05: je 0x5761b11
// asm:   0x5761b07: mov rdi, r13
// asm:   0x5761b0a: xor esi, esi
// asm:   0x5761b0c: call 0x5631310  ; System_Threading_Monitor__Exit()
// asm:   0x5761b11: test rbp, rbp
// asm:   0x5761b14: jne 0x5761b1e
// asm:   0x5761b16: mov rdi, rbx
// asm:   0x5761b19: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5761b1e: mov rdi, rbp
// asm:   0x5761b21: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5761b26: mov rdi, rax
// asm:   0x5761b29: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_PeerBase__NetworkSimRun
               (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_Collections_Generic_LinkedList_SimulationItem__o *pSVar2;
  System_Collections_Generic_LinkedList_SimulationItem__o *pSVar3;
  System_Collections_Generic_LinkedListNode_T__o *pSVar4;
  Il2CppObject *pIVar5;
  Il2CppClass *pIVar6;
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar7;
  System_Byte_array *pSVar8;
  System_Threading_ManualResetEvent_o *pSVar9;
  ExitGames_Client_Photon_NetworkSimulationSet_o *pEVar10;
  int64_t iVar11;
  bool bStack_53;
  bool bStack_52;
  bool bStack_51;
  System_Threading_ManualResetEvent_o *pSStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  System_Threading_ManualResetEvent_o **ppSStack_38;
  
  if (Il2CppMethodInitialized_07544943 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedListNode_SimulationItem_get_Value);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_RemoveFirst);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_get_First);
    Il2CppMethodInitialized_07544943 = '\x01';
  }
  pSStack_50 = (System_Threading_ManualResetEvent_o *)0x0;
  bStack_51 = false;
  bStack_52 = false;
  bStack_53 = false;
  pEVar10 = (__this->fields).networkSimulationSettings;
  if (pEVar10 != (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) {
    do {
      while( true ) {
        pSStack_50 = (pEVar10->fields).NetSimManualResetEvent;
        bStack_51 = false;
        uStack_48 = 0;
        pbStack_40 = &bStack_51;
        ppSStack_38 = &pSStack_50;
        System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_50,&bStack_51,(MethodInfo *)0x0);
        pEVar10 = (__this->fields).networkSimulationSettings;
        if (pEVar10 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) {
          ThrowNullReferenceException();
        }
        bVar1 = (pEVar10->fields).isSimulationEnabled;
        if (bStack_51 != false) {
          System_Threading_Monitor__Exit((Il2CppObject *)pSStack_50,(MethodInfo *)0x0);
        }
        if (bVar1 != false) break;
        pEVar10 = (__this->fields).networkSimulationSettings;
        if ((pEVar10 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) ||
           (pSVar9 = (pEVar10->fields).NetSimManualResetEvent,
           pSVar9 == (System_Threading_ManualResetEvent_o *)0x0)) goto label_05761749;
        (*(pSVar9->klass->vtable)._9_WaitOne.methodPtr)(pSVar9,(pSVar9->klass->vtable)._9_WaitOne.method);
        pEVar10 = (__this->fields).networkSimulationSettings;
        if (pEVar10 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) goto label_05761749;
      }
      pSVar2 = (__this->fields).NetSimListIncoming;
      bStack_52 = false;
      System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSVar2,&bStack_52,(MethodInfo *)0x0);
      while( true ) {
        pSVar3 = (__this->fields).NetSimListIncoming;
        if (pSVar3 == (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0) {
          ThrowNullReferenceException();
        }
        pSVar4 = (pSVar3->fields).head;
        if (pSVar4 == (System_Collections_Generic_LinkedListNode_T__o *)0x0) break;
        pIVar5 = (pSVar4->fields).item;
        if (pIVar5 == (Il2CppObject *)0x0) {
          ThrowNullReferenceException();
        }
        if (pIVar5[1].klass == (Il2CppClass *)0x0) {
          ThrowNullReferenceException();
        }
        iVar11 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds
                           ((System_Diagnostics_Stopwatch_o *)pIVar5[1].klass,(MethodInfo *)0x0);
        if (iVar11 < *(int *)&pIVar5[2].monitor) break;
        pIVar6 = pIVar5[2].klass;
        if (pIVar6 == (Il2CppClass *)0x0) {
          ThrowNullReferenceException();
        }
        (*(__this->klass->vtable)._18_unknown.methodPtr)
                  (__this,pIVar6,(ulong)*(uint *)&(pIVar6->_1).namespaze,
                   (__this->klass->vtable)._18_unknown.method);
        pSVar3 = (__this->fields).NetSimListIncoming;
        if (pSVar3 == (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Collections_Generic_LinkedList_object___RemoveFirst
                  ((System_Collections_Generic_LinkedList_T__o *)pSVar3,
                   (MethodInfo_514FF20 *)
                   MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_RemoveFirst);
      }
      if (bStack_52 != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)pSVar2,(MethodInfo *)0x0);
      }
      pSVar2 = (__this->fields).NetSimListOutgoing;
      bStack_53 = false;
      System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSVar2,&bStack_53,(MethodInfo *)0x0);
      while( true ) {
        pSVar3 = (__this->fields).NetSimListOutgoing;
        if (pSVar3 == (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0) {
          ThrowNullReferenceException();
        }
        pSVar4 = (pSVar3->fields).head;
        if (pSVar4 == (System_Collections_Generic_LinkedListNode_T__o *)0x0) break;
        pIVar5 = (pSVar4->fields).item;
        if (pIVar5 == (Il2CppObject *)0x0) {
          ThrowNullReferenceException();
        }
        if (pIVar5[1].klass == (Il2CppClass *)0x0) {
          ThrowNullReferenceException();
        }
        iVar11 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds
                           ((System_Diagnostics_Stopwatch_o *)pIVar5[1].klass,(MethodInfo *)0x0);
        if (iVar11 < *(int *)&pIVar5[2].monitor) break;
        pEVar7 = (__this->fields).PhotonSocket;
        if ((pEVar7 != (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) &&
           ((pEVar7->fields)._State_k__BackingField == 2)) {
          pSVar8 = (System_Byte_array *)pIVar5[2].klass;
          if (pSVar8 == (System_Byte_array *)0x0) {
            ThrowNullReferenceException();
          }
          (*(pEVar7->klass->vtable)._6_Send.methodPtr)
                    (pEVar7,pSVar8,(int32_t)pSVar8->max_length,(pEVar7->klass->vtable)._6_Send.method);
        }
        pSVar3 = (__this->fields).NetSimListOutgoing;
        if (pSVar3 == (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Collections_Generic_LinkedList_object___RemoveFirst
                  ((System_Collections_Generic_LinkedList_T__o *)pSVar3,
                   (MethodInfo_514FF20 *)
                   MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_RemoveFirst);
      }
      if (bStack_53 != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)pSVar2,(MethodInfo *)0x0);
      }
      System_Threading_Thread__Sleep(0,(MethodInfo *)0x0);
      pEVar10 = (__this->fields).networkSimulationSettings;
    } while (pEVar10 != (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0);
  }
label_05761749:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PeerBase$$get_TrafficStatsEnabled
// il2cpp: bool ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x5751660

bool ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled
               (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *__this_00;
  bool bVar1;
  
  __this_00 = (__this->fields).photonPeer;
  if (__this_00 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(__this_00,(MethodInfo *)0x0);
  return bVar1;
}


// ExitGames.Client.Photon.PeerBase$$get_TrafficStatsIncoming
// il2cpp: ExitGames_Client_Photon_TrafficStats_o* ExitGames_Client_Photon_PeerBase__get_TrafficStatsIncoming (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x5759150

ExitGames_Client_Photon_TrafficStats_o *
ExitGames_Client_Photon_PeerBase__get_TrafficStatsIncoming
          (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *pEVar1;
  
  pEVar1 = (__this->fields).photonPeer;
  if (pEVar1 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields)._TrafficStatsIncoming_k__BackingField;
}


// ExitGames.Client.Photon.PeerBase$$get_TrafficStatsOutgoing
// il2cpp: ExitGames_Client_Photon_TrafficStats_o* ExitGames_Client_Photon_PeerBase__get_TrafficStatsOutgoing (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x5751680

ExitGames_Client_Photon_TrafficStats_o *
ExitGames_Client_Photon_PeerBase__get_TrafficStatsOutgoing
          (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *pEVar1;
  
  pEVar1 = (__this->fields).photonPeer;
  if (pEVar1 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields)._TrafficStatsOutgoing_k__BackingField;
}


// ExitGames.Client.Photon.PeerBase$$get_TrafficStatsGameLevel
// il2cpp: ExitGames_Client_Photon_TrafficStatsGameLevel_o* ExitGames_Client_Photon_PeerBase__get_TrafficStatsGameLevel (ExitGames_Client_Photon_PeerBase_o* __this, const MethodInfo* method);
// 0x5757340

ExitGames_Client_Photon_TrafficStatsGameLevel_o *
ExitGames_Client_Photon_PeerBase__get_TrafficStatsGameLevel
          (ExitGames_Client_Photon_PeerBase_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *pEVar1;
  
  pEVar1 = (__this->fields).photonPeer;
  if (pEVar1 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields)._TrafficStatsGameLevel_k__BackingField;
}


// ExitGames.Client.Photon.PeerBase$$.cctor
// il2cpp: void ExitGames_Client_Photon_PeerBase___cctor (const MethodInfo* method);
// 0x5761b30

void ExitGames_Client_Photon_PeerBase___cctor(MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_StaticFields *pEVar1;
  System_Collections_Generic_Queue_StreamBuffer__o *__this;
  
  if (Il2CppMethodInitialized_07544944 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_ctor)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Queue_StreamBuffer);
    Il2CppMethodInitialized_07544944 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_Queue_StreamBuffer);
  System_Collections_Generic_Queue_object____ctor_3e73990
            ((System_Collections_Generic_Queue_T__o *)__this,0x20,
             (MethodInfo_3E73990 *)MethodInfo_System_Collections_Generic_Queue_StreamBuffer_ctor);
  pEVar1 = TypeInfo_ExitGames_Client_Photon_PeerBase->static_fields;
  pEVar1->MessageBufferPool = __this;
  Il2CppCodeGenWriteBarrier(&pEVar1->MessageBufferPool);
  return;
}


