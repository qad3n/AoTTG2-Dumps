// Type: Photon.Realtime.LoadBalancingClient
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/LoadBalancingClient.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// --------------------------------

// Photon.Realtime.LoadBalancingClient.EncryptionDataParameters$$.ctor
// il2cpp: void Photon_Realtime_LoadBalancingClient_EncryptionDataParameters___ctor (Photon_Realtime_LoadBalancingClient_EncryptionDataParameters_o* __this, const MethodInfo* method);
// 0x57b7f50

void Photon_Realtime_LoadBalancingClient_EncryptionDataParameters___ctor
               (Photon_Realtime_LoadBalancingClient_EncryptionDataParameters_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.LoadBalancingClient.CallbackTargetChange$$.ctor
// il2cpp: void Photon_Realtime_LoadBalancingClient_CallbackTargetChange___ctor (Photon_Realtime_LoadBalancingClient_CallbackTargetChange_o* __this, Il2CppObject* target, bool addTarget, const MethodInfo* method);
// 0x57b7d90

void Photon_Realtime_LoadBalancingClient_CallbackTargetChange___ctor
               (Photon_Realtime_LoadBalancingClient_CallbackTargetChange_o *__this,Il2CppObject *target,
               bool addTarget,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).Target = target;
  Il2CppCodeGenWriteBarrier(&(__this->fields).Target);
  (__this->fields).AddTarget = addTarget;
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_LoadBalancingPeer
// il2cpp: Photon_Realtime_LoadBalancingPeer_o* Photon_Realtime_LoadBalancingClient__get_LoadBalancingPeer (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aab80

Photon_Realtime_LoadBalancingPeer_o *
Photon_Realtime_LoadBalancingClient__get_LoadBalancingPeer
          (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._LoadBalancingPeer_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_LoadBalancingPeer
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_LoadBalancingPeer (Photon_Realtime_LoadBalancingClient_o* __this, Photon_Realtime_LoadBalancingPeer_o* value, const MethodInfo* method);
// 0x57aab90

void Photon_Realtime_LoadBalancingClient__set_LoadBalancingPeer
               (Photon_Realtime_LoadBalancingClient_o *__this,Photon_Realtime_LoadBalancingPeer_o *value,
               MethodInfo *method)

{
  (__this->fields)._LoadBalancingPeer_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._LoadBalancingPeer_k__BackingField);
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_SerializationProtocol
// il2cpp: int32_t Photon_Realtime_LoadBalancingClient__get_SerializationProtocol (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aaba0

int32_t Photon_Realtime_LoadBalancingClient__get_SerializationProtocol
                  (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  
  pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar1->fields)._SerializationProtocolType_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_SerializationProtocol
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_SerializationProtocol (Photon_Realtime_LoadBalancingClient_o* __this, int32_t value, const MethodInfo* method);
// 0x57aabc0

void Photon_Realtime_LoadBalancingClient__set_SerializationProtocol
               (Photon_Realtime_LoadBalancingClient_o *__this,int32_t value,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  
  pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  (pPVar1->fields)._SerializationProtocolType_k__BackingField = value;
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_AppId
// il2cpp: System_String_o* Photon_Realtime_LoadBalancingClient__get_AppId (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aabe0

System_String_o *
Photon_Realtime_LoadBalancingClient__get_AppId
          (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._AppId_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_AppId
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_AppId (Photon_Realtime_LoadBalancingClient_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57aabf0

void Photon_Realtime_LoadBalancingClient__set_AppId
               (Photon_Realtime_LoadBalancingClient_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._AppId_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._AppId_k__BackingField);
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_ClientType
// il2cpp: int32_t Photon_Realtime_LoadBalancingClient__get_ClientType (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aac00

int32_t Photon_Realtime_LoadBalancingClient__get_ClientType
                  (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._ClientType_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_ClientType
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_ClientType (Photon_Realtime_LoadBalancingClient_o* __this, int32_t value, const MethodInfo* method);
// 0x57aac10

void Photon_Realtime_LoadBalancingClient__set_ClientType
               (Photon_Realtime_LoadBalancingClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._ClientType_k__BackingField = value;
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_AuthValues
// il2cpp: Photon_Realtime_AuthenticationValues_o* Photon_Realtime_LoadBalancingClient__get_AuthValues (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aac20

Photon_Realtime_AuthenticationValues_o *
Photon_Realtime_LoadBalancingClient__get_AuthValues
          (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._AuthValues_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_AuthValues
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_AuthValues (Photon_Realtime_LoadBalancingClient_o* __this, Photon_Realtime_AuthenticationValues_o* value, const MethodInfo* method);
// 0x57aac30

void Photon_Realtime_LoadBalancingClient__set_AuthValues
               (Photon_Realtime_LoadBalancingClient_o *__this,Photon_Realtime_AuthenticationValues_o *value,
               MethodInfo *method)

{
  (__this->fields)._AuthValues_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._AuthValues_k__BackingField);
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_ExpectedProtocol
// il2cpp: System_Nullable_ConnectionProtocol__o Photon_Realtime_LoadBalancingClient__get_ExpectedProtocol (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aac40

System_Nullable_ConnectionProtocol__o
Photon_Realtime_LoadBalancingClient__get_ExpectedProtocol
          (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (System_Nullable_ConnectionProtocol__o)(__this->fields)._ExpectedProtocol_k__BackingField.fields;
}


// Photon.Realtime.LoadBalancingClient$$set_ExpectedProtocol
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_ExpectedProtocol (Photon_Realtime_LoadBalancingClient_o* __this, System_Nullable_ConnectionProtocol__o value, const MethodInfo* method);
// 0x57aac50

void Photon_Realtime_LoadBalancingClient__set_ExpectedProtocol
               (Photon_Realtime_LoadBalancingClient_o *__this,System_Nullable_ConnectionProtocol__o value,
               MethodInfo *method)

{
  (__this->fields)._ExpectedProtocol_k__BackingField.fields = value.fields;
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_TokenForInit
// il2cpp: Il2CppObject* Photon_Realtime_LoadBalancingClient__get_TokenForInit (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aac60

Il2CppObject *
Photon_Realtime_LoadBalancingClient__get_TokenForInit
          (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  Photon_Realtime_AuthenticationValues_o *pPVar1;
  
  if (((__this->fields).AuthMode == 0) ||
     (pPVar1 = (__this->fields)._AuthValues_k__BackingField,
     pPVar1 == (Photon_Realtime_AuthenticationValues_o *)0x0)) {
    return (Il2CppObject *)0x0;
  }
  return (pPVar1->fields)._Token_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$get_IsUsingNameServer
// il2cpp: bool Photon_Realtime_LoadBalancingClient__get_IsUsingNameServer (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aac80

bool Photon_Realtime_LoadBalancingClient__get_IsUsingNameServer
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._IsUsingNameServer_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_IsUsingNameServer
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_IsUsingNameServer (Photon_Realtime_LoadBalancingClient_o* __this, bool value, const MethodInfo* method);
// 0x57aac90

void Photon_Realtime_LoadBalancingClient__set_IsUsingNameServer
               (Photon_Realtime_LoadBalancingClient_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._IsUsingNameServer_k__BackingField = value;
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_NameServerAddress
// il2cpp: System_String_o* Photon_Realtime_LoadBalancingClient__get_NameServerAddress (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aaca0

System_String_o *
Photon_Realtime_LoadBalancingClient__get_NameServerAddress
          (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = Photon_Realtime_LoadBalancingClient__GetNameServerAddress(__this,method);
  return pSVar1;
}


// Photon.Realtime.LoadBalancingClient$$get_UseAlternativeUdpPorts
// il2cpp: bool Photon_Realtime_LoadBalancingClient__get_UseAlternativeUdpPorts (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aaee0

bool Photon_Realtime_LoadBalancingClient__get_UseAlternativeUdpPorts
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._UseAlternativeUdpPorts_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_UseAlternativeUdpPorts
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_UseAlternativeUdpPorts (Photon_Realtime_LoadBalancingClient_o* __this, bool value, const MethodInfo* method);
// 0x57aaef0

void Photon_Realtime_LoadBalancingClient__set_UseAlternativeUdpPorts
               (Photon_Realtime_LoadBalancingClient_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._UseAlternativeUdpPorts_k__BackingField = value;
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_EnableProtocolFallback
// il2cpp: bool Photon_Realtime_LoadBalancingClient__get_EnableProtocolFallback (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aaf00

bool Photon_Realtime_LoadBalancingClient__get_EnableProtocolFallback
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._EnableProtocolFallback_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_EnableProtocolFallback
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_EnableProtocolFallback (Photon_Realtime_LoadBalancingClient_o* __this, bool value, const MethodInfo* method);
// 0x57aaf10

void Photon_Realtime_LoadBalancingClient__set_EnableProtocolFallback
               (Photon_Realtime_LoadBalancingClient_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._EnableProtocolFallback_k__BackingField = value;
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_CurrentServerAddress
// il2cpp: System_String_o* Photon_Realtime_LoadBalancingClient__get_CurrentServerAddress (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aaf20

System_String_o *
Photon_Realtime_LoadBalancingClient__get_CurrentServerAddress
          (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *__this_00;
  System_String_o *pSVar1;
  
  __this_00 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (__this_00 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar1 = ExitGames_Client_Photon_PhotonPeer__get_ServerAddress
                     ((ExitGames_Client_Photon_PhotonPeer_o *)__this_00,(MethodInfo *)0x0);
  return pSVar1;
}


// Photon.Realtime.LoadBalancingClient$$get_MasterServerAddress
// il2cpp: System_String_o* Photon_Realtime_LoadBalancingClient__get_MasterServerAddress (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aaf40

System_String_o *
Photon_Realtime_LoadBalancingClient__get_MasterServerAddress
          (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._MasterServerAddress_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_MasterServerAddress
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_MasterServerAddress (Photon_Realtime_LoadBalancingClient_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57aaf50

void Photon_Realtime_LoadBalancingClient__set_MasterServerAddress
               (Photon_Realtime_LoadBalancingClient_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._MasterServerAddress_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._MasterServerAddress_k__BackingField);
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_GameServerAddress
// il2cpp: System_String_o* Photon_Realtime_LoadBalancingClient__get_GameServerAddress (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aaf60

System_String_o *
Photon_Realtime_LoadBalancingClient__get_GameServerAddress
          (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._GameServerAddress_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_GameServerAddress
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_GameServerAddress (Photon_Realtime_LoadBalancingClient_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57aaf70

void Photon_Realtime_LoadBalancingClient__set_GameServerAddress
               (Photon_Realtime_LoadBalancingClient_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._GameServerAddress_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._GameServerAddress_k__BackingField);
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_Server
// il2cpp: int32_t Photon_Realtime_LoadBalancingClient__get_Server (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aaf80

int32_t Photon_Realtime_LoadBalancingClient__get_Server
                  (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._Server_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_Server
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_Server (Photon_Realtime_LoadBalancingClient_o* __this, int32_t value, const MethodInfo* method);
// 0x57aaf90

void Photon_Realtime_LoadBalancingClient__set_Server
               (Photon_Realtime_LoadBalancingClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._Server_k__BackingField = value;
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_State
// il2cpp: int32_t Photon_Realtime_LoadBalancingClient__get_State (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aafa0

int32_t Photon_Realtime_LoadBalancingClient__get_State
                  (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields).state;
}


// Photon.Realtime.LoadBalancingClient$$set_State
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_State (Photon_Realtime_LoadBalancingClient_o* __this, int32_t value, const MethodInfo* method);
// 0x57aafb0

void Photon_Realtime_LoadBalancingClient__set_State
               (Photon_Realtime_LoadBalancingClient_o *__this,int32_t value,MethodInfo *method)

{
  int iVar1;
  System_Action_ClientState__ClientState__o *pSVar2;
  code *vtableDispatch;
  
  iVar1 = (__this->fields).state;
  if (iVar1 != value) {
    (__this->fields).state = value;
    pSVar2 = (__this->fields).StateChanged;
    if (pSVar2 != (System_Action_ClientState__ClientState__o *)0x0) {
      vtableDispatch = (code *)(pSVar2->fields).invoke_impl;
      (*vtableDispatch)
                ((pSVar2->fields).method_code,iVar1,value,(pSVar2->fields).method,vtableDispatch);
      return;
    }
  }
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_IsConnected
// il2cpp: bool Photon_Realtime_LoadBalancingClient__get_IsConnected (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57a7180

bool Photon_Realtime_LoadBalancingClient__get_IsConnected
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  int iVar1;
  
  if ((__this->fields)._LoadBalancingPeer_k__BackingField == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    return false;
  }
  iVar1 = (__this->fields).state;
  return iVar1 != 0xe && iVar1 != 0;
}


// Photon.Realtime.LoadBalancingClient$$get_IsConnectedAndReady
// il2cpp: bool Photon_Realtime_LoadBalancingClient__get_IsConnectedAndReady (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aafe0

bool Photon_Realtime_LoadBalancingClient__get_IsConnectedAndReady
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  uint uVar1;
  
  if ((__this->fields)._LoadBalancingPeer_k__BackingField == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    return false;
  }
  uVar1 = (__this->fields).state;
  return (0x2829cU >> (uVar1 & 0x1f) & 1) != 0 && uVar1 < 0x13 || uVar1 >= 0x13;
}


// Photon.Realtime.LoadBalancingClient$$add_StateChanged
// il2cpp: void Photon_Realtime_LoadBalancingClient__add_StateChanged (Photon_Realtime_LoadBalancingClient_o* __this, System_Action_ClientState__ClientState__o* value, const MethodInfo* method);
// 0x57ab010

void Photon_Realtime_LoadBalancingClient__add_StateChanged
               (Photon_Realtime_LoadBalancingClient_o *__this,System_Action_ClientState__ClientState__o *value
               ,MethodInfo *method)

{
  System_Action_ClientState__ClientState__c *pSVar1;
  System_Action_ClientState__ClientState__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_ClientState__ClientState__o *a;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544acd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_ClientState_ClientState);
    Il2CppMethodInitialized_07544acd = '\x01';
  }
  a = (__this->fields).StateChanged;
  do {
    obj = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_ClientState_ClientState;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_ClientState_ClientState)
      ;
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).StateChanged,value_00,a);
    bVar3 = pSVar2 != a;
    a = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Realtime.LoadBalancingClient$$remove_StateChanged
// il2cpp: void Photon_Realtime_LoadBalancingClient__remove_StateChanged (Photon_Realtime_LoadBalancingClient_o* __this, System_Action_ClientState__ClientState__o* value, const MethodInfo* method);
// 0x57ab0c0

void Photon_Realtime_LoadBalancingClient__remove_StateChanged
               (Photon_Realtime_LoadBalancingClient_o *__this,System_Action_ClientState__ClientState__o *value
               ,MethodInfo *method)

{
  System_Action_ClientState__ClientState__c *pSVar1;
  System_Action_ClientState__ClientState__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_ClientState__ClientState__o *source;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544ace == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_ClientState_ClientState);
    Il2CppMethodInitialized_07544ace = '\x01';
  }
  source = (__this->fields).StateChanged;
  do {
    obj = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_ClientState_ClientState;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_ClientState_ClientState)
      ;
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).StateChanged,value_00,source);
    bVar3 = pSVar2 != source;
    source = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Realtime.LoadBalancingClient$$add_EventReceived
// il2cpp: void Photon_Realtime_LoadBalancingClient__add_EventReceived (Photon_Realtime_LoadBalancingClient_o* __this, System_Action_EventData__o* value, const MethodInfo* method);
// 0x57ab170

void Photon_Realtime_LoadBalancingClient__add_EventReceived
               (Photon_Realtime_LoadBalancingClient_o *__this,System_Action_EventData__o *value,
               MethodInfo *method)

{
  System_Action_EventData__c *pSVar1;
  System_Action_EventData__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_EventData__o *a;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544acf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_EventData);
    Il2CppMethodInitialized_07544acf = '\x01';
  }
  a = (__this->fields).EventReceived;
  do {
    obj = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_EventData;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_EventData);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).EventReceived,value_00,a);
    bVar3 = pSVar2 != a;
    a = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Realtime.LoadBalancingClient$$remove_EventReceived
// il2cpp: void Photon_Realtime_LoadBalancingClient__remove_EventReceived (Photon_Realtime_LoadBalancingClient_o* __this, System_Action_EventData__o* value, const MethodInfo* method);
// 0x57ab220

void Photon_Realtime_LoadBalancingClient__remove_EventReceived
               (Photon_Realtime_LoadBalancingClient_o *__this,System_Action_EventData__o *value,
               MethodInfo *method)

{
  System_Action_EventData__c *pSVar1;
  System_Action_EventData__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_EventData__o *source;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544ad0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_EventData);
    Il2CppMethodInitialized_07544ad0 = '\x01';
  }
  source = (__this->fields).EventReceived;
  do {
    obj = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_EventData;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_EventData);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).EventReceived,value_00,source);
    bVar3 = pSVar2 != source;
    source = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Realtime.LoadBalancingClient$$add_OpResponseReceived
// il2cpp: void Photon_Realtime_LoadBalancingClient__add_OpResponseReceived (Photon_Realtime_LoadBalancingClient_o* __this, System_Action_OperationResponse__o* value, const MethodInfo* method);
// 0x57ab2d0

void Photon_Realtime_LoadBalancingClient__add_OpResponseReceived
               (Photon_Realtime_LoadBalancingClient_o *__this,System_Action_OperationResponse__o *value,
               MethodInfo *method)

{
  System_Action_OperationResponse__c *pSVar1;
  System_Action_OperationResponse__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_OperationResponse__o *a;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544ad1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_OperationResponse);
    Il2CppMethodInitialized_07544ad1 = '\x01';
  }
  a = (__this->fields).OpResponseReceived;
  do {
    obj = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_OperationResponse;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_OperationResponse);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).OpResponseReceived,value_00,a);
    bVar3 = pSVar2 != a;
    a = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Realtime.LoadBalancingClient$$remove_OpResponseReceived
// il2cpp: void Photon_Realtime_LoadBalancingClient__remove_OpResponseReceived (Photon_Realtime_LoadBalancingClient_o* __this, System_Action_OperationResponse__o* value, const MethodInfo* method);
// 0x57ab380

void Photon_Realtime_LoadBalancingClient__remove_OpResponseReceived
               (Photon_Realtime_LoadBalancingClient_o *__this,System_Action_OperationResponse__o *value,
               MethodInfo *method)

{
  System_Action_OperationResponse__c *pSVar1;
  System_Action_OperationResponse__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_OperationResponse__o *source;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544ad2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_OperationResponse);
    Il2CppMethodInitialized_07544ad2 = '\x01';
  }
  source = (__this->fields).OpResponseReceived;
  do {
    obj = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_OperationResponse;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_OperationResponse);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&(__this->fields).OpResponseReceived,value_00,source);
    bVar3 = pSVar2 != source;
    source = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_DisconnectedCause
// il2cpp: int32_t Photon_Realtime_LoadBalancingClient__get_DisconnectedCause (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ab430

int32_t Photon_Realtime_LoadBalancingClient__get_DisconnectedCause
                  (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._DisconnectedCause_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_DisconnectedCause
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_DisconnectedCause (Photon_Realtime_LoadBalancingClient_o* __this, int32_t value, const MethodInfo* method);
// 0x57ab440

void Photon_Realtime_LoadBalancingClient__set_DisconnectedCause
               (Photon_Realtime_LoadBalancingClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._DisconnectedCause_k__BackingField = value;
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_InLobby
// il2cpp: bool Photon_Realtime_LoadBalancingClient__get_InLobby (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ab450

bool Photon_Realtime_LoadBalancingClient__get_InLobby
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields).state == 4;
}


// Photon.Realtime.LoadBalancingClient$$get_CurrentLobby
// il2cpp: Photon_Realtime_TypedLobby_o* Photon_Realtime_LoadBalancingClient__get_CurrentLobby (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ab460

Photon_Realtime_TypedLobby_o *
Photon_Realtime_LoadBalancingClient__get_CurrentLobby
          (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._CurrentLobby_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_CurrentLobby
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_CurrentLobby (Photon_Realtime_LoadBalancingClient_o* __this, Photon_Realtime_TypedLobby_o* value, const MethodInfo* method);
// 0x57ab470

void Photon_Realtime_LoadBalancingClient__set_CurrentLobby
               (Photon_Realtime_LoadBalancingClient_o *__this,Photon_Realtime_TypedLobby_o *value,
               MethodInfo *method)

{
  (__this->fields)._CurrentLobby_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._CurrentLobby_k__BackingField);
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_LocalPlayer
// il2cpp: Photon_Realtime_Player_o* Photon_Realtime_LoadBalancingClient__get_LocalPlayer (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ab490

Photon_Realtime_Player_o *
Photon_Realtime_LoadBalancingClient__get_LocalPlayer
          (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._LocalPlayer_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_LocalPlayer
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_LocalPlayer (Photon_Realtime_LoadBalancingClient_o* __this, Photon_Realtime_Player_o* value, const MethodInfo* method);
// 0x57ab4a0

void Photon_Realtime_LoadBalancingClient__set_LocalPlayer
               (Photon_Realtime_LoadBalancingClient_o *__this,Photon_Realtime_Player_o *value,
               MethodInfo *method)

{
  (__this->fields)._LocalPlayer_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._LocalPlayer_k__BackingField);
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_NickName
// il2cpp: System_String_o* Photon_Realtime_LoadBalancingClient__get_NickName (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ab4c0

System_String_o *
Photon_Realtime_LoadBalancingClient__get_NickName
          (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  Photon_Realtime_Player_o *pPVar1;
  
  pPVar1 = (__this->fields)._LocalPlayer_k__BackingField;
  if (pPVar1 == (Photon_Realtime_Player_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar1->fields).nickName;
}


// Photon.Realtime.LoadBalancingClient$$set_NickName
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_NickName (Photon_Realtime_LoadBalancingClient_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57ab4e0

void Photon_Realtime_LoadBalancingClient__set_NickName
               (Photon_Realtime_LoadBalancingClient_o *__this,System_String_o *value,MethodInfo *method)

{
  System_String_o **targetAddress;
  Photon_Realtime_Player_o *__this_00;
  System_String_o *__this_01;
  bool bVar1;
  
  __this_00 = (__this->fields)._LocalPlayer_k__BackingField;
  if (__this_00 != (Photon_Realtime_Player_o *)0x0) {
    targetAddress = &(__this_00->fields).nickName;
    bVar1 = System_String__IsNullOrEmpty((__this_00->fields).nickName,(MethodInfo *)0x0);
    if (!bVar1) {
      __this_01 = *targetAddress;
      if (__this_01 == (System_String_o *)0x0) {
        ThrowNullReferenceException();
      }
      bVar1 = System_String__Equals_52ffaf0(__this_01,value,(MethodInfo *)0x0);
      if (bVar1) {
        return;
      }
    }
    (__this_00->fields).nickName = value;
    Il2CppCodeGenWriteBarrier(targetAddress);
    if ((__this_00->fields).IsLocal != false) {
      Photon_Realtime_Player__SetPlayerNameProperty(__this_00,(MethodInfo *)value);
      return;
    }
  }
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_UserId
// il2cpp: System_String_o* Photon_Realtime_LoadBalancingClient__get_UserId (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ab5c0

System_String_o *
Photon_Realtime_LoadBalancingClient__get_UserId
          (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  Photon_Realtime_AuthenticationValues_o *pPVar1;
  
  pPVar1 = (__this->fields)._AuthValues_k__BackingField;
  if (pPVar1 == (Photon_Realtime_AuthenticationValues_o *)0x0) {
    return (System_String_o *)0x0;
  }
  return (pPVar1->fields)._UserId_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_UserId
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_UserId (Photon_Realtime_LoadBalancingClient_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57ab5e0

void Photon_Realtime_LoadBalancingClient__set_UserId
               (Photon_Realtime_LoadBalancingClient_o *__this,System_String_o *value,MethodInfo *method)

{
  Photon_Realtime_AuthenticationValues_o *pPVar1;
  Photon_Realtime_AuthenticationValues_o **targetAddress;
  
  if (Il2CppMethodInitialized_07544ad3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_AuthenticationValues);
    Il2CppMethodInitialized_07544ad3 = '\x01';
  }
  pPVar1 = (__this->fields)._AuthValues_k__BackingField;
  if (pPVar1 == (Photon_Realtime_AuthenticationValues_o *)0x0) {
    targetAddress = &(__this->fields)._AuthValues_k__BackingField;
    pPVar1 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_AuthenticationValues);
    (pPVar1->fields).authType = 0xff;
    System_Object___ctor((Il2CppObject *)pPVar1,(MethodInfo *)0x0);
    *targetAddress = pPVar1;
    Il2CppCodeGenWriteBarrier(targetAddress);
    pPVar1 = *targetAddress;
    if (pPVar1 == (Photon_Realtime_AuthenticationValues_o *)0x0) {
      ThrowNullReferenceException();
    }
  }
  (pPVar1->fields)._UserId_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(pPVar1->fields)._UserId_k__BackingField);
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_CurrentRoom
// il2cpp: Photon_Realtime_Room_o* Photon_Realtime_LoadBalancingClient__get_CurrentRoom (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ab680

Photon_Realtime_Room_o *
Photon_Realtime_LoadBalancingClient__get_CurrentRoom
          (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._CurrentRoom_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_CurrentRoom
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_CurrentRoom (Photon_Realtime_LoadBalancingClient_o* __this, Photon_Realtime_Room_o* value, const MethodInfo* method);
// 0x57ab690

void Photon_Realtime_LoadBalancingClient__set_CurrentRoom
               (Photon_Realtime_LoadBalancingClient_o *__this,Photon_Realtime_Room_o *value,MethodInfo *method
               )

{
  (__this->fields)._CurrentRoom_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._CurrentRoom_k__BackingField);
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_InRoom
// il2cpp: bool Photon_Realtime_LoadBalancingClient__get_InRoom (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ab6b0

bool Photon_Realtime_LoadBalancingClient__get_InRoom
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  if ((__this->fields).state == 9) {
    return (__this->fields)._CurrentRoom_k__BackingField != (Photon_Realtime_Room_o *)0x0;
  }
  return false;
}


// Photon.Realtime.LoadBalancingClient$$get_PlayersOnMasterCount
// il2cpp: int32_t Photon_Realtime_LoadBalancingClient__get_PlayersOnMasterCount (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ab6d0

int32_t Photon_Realtime_LoadBalancingClient__get_PlayersOnMasterCount
                  (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._PlayersOnMasterCount_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_PlayersOnMasterCount
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_PlayersOnMasterCount (Photon_Realtime_LoadBalancingClient_o* __this, int32_t value, const MethodInfo* method);
// 0x57ab6e0

void Photon_Realtime_LoadBalancingClient__set_PlayersOnMasterCount
               (Photon_Realtime_LoadBalancingClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._PlayersOnMasterCount_k__BackingField = value;
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_PlayersInRoomsCount
// il2cpp: int32_t Photon_Realtime_LoadBalancingClient__get_PlayersInRoomsCount (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ab6f0

int32_t Photon_Realtime_LoadBalancingClient__get_PlayersInRoomsCount
                  (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._PlayersInRoomsCount_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_PlayersInRoomsCount
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_PlayersInRoomsCount (Photon_Realtime_LoadBalancingClient_o* __this, int32_t value, const MethodInfo* method);
// 0x57ab700

void Photon_Realtime_LoadBalancingClient__set_PlayersInRoomsCount
               (Photon_Realtime_LoadBalancingClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._PlayersInRoomsCount_k__BackingField = value;
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_RoomsCount
// il2cpp: int32_t Photon_Realtime_LoadBalancingClient__get_RoomsCount (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ab710

int32_t Photon_Realtime_LoadBalancingClient__get_RoomsCount
                  (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._RoomsCount_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_RoomsCount
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_RoomsCount (Photon_Realtime_LoadBalancingClient_o* __this, int32_t value, const MethodInfo* method);
// 0x57ab720

void Photon_Realtime_LoadBalancingClient__set_RoomsCount
               (Photon_Realtime_LoadBalancingClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._RoomsCount_k__BackingField = value;
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_IsFetchingFriendList
// il2cpp: bool Photon_Realtime_LoadBalancingClient__get_IsFetchingFriendList (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ab730

bool Photon_Realtime_LoadBalancingClient__get_IsFetchingFriendList
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields).friendListRequested != (System_String_array *)0x0;
}


// Photon.Realtime.LoadBalancingClient$$get_CloudRegion
// il2cpp: System_String_o* Photon_Realtime_LoadBalancingClient__get_CloudRegion (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ab740

System_String_o *
Photon_Realtime_LoadBalancingClient__get_CloudRegion
          (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._CloudRegion_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_CloudRegion
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_CloudRegion (Photon_Realtime_LoadBalancingClient_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57ab750

void Photon_Realtime_LoadBalancingClient__set_CloudRegion
               (Photon_Realtime_LoadBalancingClient_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._CloudRegion_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._CloudRegion_k__BackingField);
  return;
}


// Photon.Realtime.LoadBalancingClient$$get_CurrentCluster
// il2cpp: System_String_o* Photon_Realtime_LoadBalancingClient__get_CurrentCluster (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ab770

System_String_o *
Photon_Realtime_LoadBalancingClient__get_CurrentCluster
          (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._CurrentCluster_k__BackingField;
}


// Photon.Realtime.LoadBalancingClient$$set_CurrentCluster
// il2cpp: void Photon_Realtime_LoadBalancingClient__set_CurrentCluster (Photon_Realtime_LoadBalancingClient_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57ab780

void Photon_Realtime_LoadBalancingClient__set_CurrentCluster
               (Photon_Realtime_LoadBalancingClient_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._CurrentCluster_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._CurrentCluster_k__BackingField);
  return;
}


// Photon.Realtime.LoadBalancingClient$$.ctor
// il2cpp: void Photon_Realtime_LoadBalancingClient___ctor (Photon_Realtime_LoadBalancingClient_o* __this, uint8_t protocol, const MethodInfo* method);
// 0x57ab7a0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57abdef: jmp 0x57abe36

void Photon_Realtime_LoadBalancingClient___ctor
               (Photon_Realtime_LoadBalancingClient_o *__this,uint8_t protocol,MethodInfo *method)

{
  int iVar1;
  System_Action_ClientState__ClientState__o *pSVar2;
  code *vtableDispatch;
  System_Collections_Generic_List_TypedLobbyInfo__o *__this_00;
  System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange__o *__this_01;
  System_Collections_Generic_HashSet_object__o *__this_02;
  Photon_Realtime_ConnectionCallbacksContainer_o *__this_03;
  Photon_Realtime_MatchMakingCallbacksContainer_o *__this_04;
  Photon_Realtime_InRoomCallbacksContainer_o *__this_05;
  Photon_Realtime_LobbyCallbacksContainer_o *__this_06;
  Photon_Realtime_WebRpcCallbacksContainer_o *__this_07;
  Photon_Realtime_ErrorInfoCallbacksContainer_o *__this_08;
  Photon_Realtime_LoadBalancingPeer_o *pPVar3;
  System_Action_DisconnectMessage__o *__this_09;
  Photon_Realtime_Player_o *pPVar4;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  Photon_Realtime_CustomTypesUnity_c *method_01;
  
  if (Il2CppMethodInitialized_07544ad4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_DisconnectMessage);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ConnectionCallbacksContainer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_CustomTypesUnity);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ErrorInfoCallbacksContainer);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_HashSet_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_InRoomCallbacksContainer);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_TypedLobbyInfo_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_TypedLobbyInfo);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_LoadBalancingClient_OnDisconnectMessageReceived);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_LoadBalancingPeer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_LobbyCallbacksContainer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_MatchMakingCallbacksContainer);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_WebRpcCallbacksContainer);
    il2cpp_codegen_initialize_runtime_metadata(&"ns.photonengine.io");
    Il2CppMethodInitialized_07544ad4 = '\x01';
  }
  (__this->fields).NameServerHost = "ns.photonengine.io";
  Il2CppCodeGenWriteBarrier(&(__this->fields).NameServerHost);
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_List_TypedLobbyInfo);
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_00,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_TypedLobbyInfo_ctor);
  (__this->fields).lobbyStatistics = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).lobbyStatistics);
  (__this->fields).connectToBestRegion = true;
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)
                         TypeInfo_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange);
  System_Collections_Generic_Queue_object____ctor
            ((System_Collections_Generic_Queue_T__o *)__this_01,
             (MethodInfo_3E738D0 *)
             MethodInfo_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange_ctor);
  (__this->fields).callbackTargetChanges = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).callbackTargetChanges);
  __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_HashSet_object);
  System_Collections_Generic_HashSet_object____ctor
            (__this_02,(MethodInfo_4FB2EA0 *)MethodInfo_System_Collections_Generic_HashSet_object_ctor);
  (__this->fields).callbackTargets = __this_02;
  Il2CppCodeGenWriteBarrier(&(__this->fields).callbackTargets);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_03 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_ConnectionCallbacksContainer);
  if (Il2CppMethodInitialized_07544b07 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IConnectionCallbacks_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_IConnectionCallbacks)
    ;
    Il2CppMethodInitialized_07544b07 = '\x01';
  }
  if ((TypeInfo_System_Collections_Generic_List_IConnectionCallbacks->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init
              ((Il2CppClass *)TypeInfo_System_Collections_Generic_List_IConnectionCallbacks);
  }
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_03,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_IConnectionCallbacks_ctor);
  (__this_03->fields).client = __this;
  Il2CppCodeGenWriteBarrier(&(__this_03->fields).client);
  (__this->fields).ConnectionCallbackTargets = __this_03;
  Il2CppCodeGenWriteBarrier(&(__this->fields).ConnectionCallbackTargets);
  __this_04 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_MatchMakingCallbacksContainer)
  ;
  if (Il2CppMethodInitialized_07544b0e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_List_IMatchmakingCallbacks);
    Il2CppMethodInitialized_07544b0e = '\x01';
  }
  if ((TypeInfo_System_Collections_Generic_List_IMatchmakingCallbacks->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init
              ((Il2CppClass *)TypeInfo_System_Collections_Generic_List_IMatchmakingCallbacks);
  }
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_04,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_ctor);
  (__this_04->fields).client = __this;
  Il2CppCodeGenWriteBarrier(&(__this_04->fields).client);
  (__this->fields).MatchMakingCallbackTargets = __this_04;
  Il2CppCodeGenWriteBarrier(&(__this->fields).MatchMakingCallbackTargets);
  __this_05 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_InRoomCallbacksContainer);
  if (Il2CppMethodInitialized_07544b16 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IInRoomCallbacks_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_IInRoomCallbacks);
    Il2CppMethodInitialized_07544b16 = '\x01';
  }
  if ((TypeInfo_System_Collections_Generic_List_IInRoomCallbacks->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init
              ((Il2CppClass *)TypeInfo_System_Collections_Generic_List_IInRoomCallbacks);
  }
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_05,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_IInRoomCallbacks_ctor);
  (__this_05->fields).client = __this;
  Il2CppCodeGenWriteBarrier(&(__this_05->fields).client);
  (__this->fields).InRoomCallbackTargets = __this_05;
  Il2CppCodeGenWriteBarrier(&(__this->fields).InRoomCallbackTargets);
  __this_06 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_LobbyCallbacksContainer);
  if (Il2CppMethodInitialized_07544b1c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_ILobbyCallbacks_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_ILobbyCallbacks);
    Il2CppMethodInitialized_07544b1c = '\x01';
  }
  if ((TypeInfo_System_Collections_Generic_List_ILobbyCallbacks->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Collections_Generic_List_ILobbyCallbacks)
    ;
  }
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_06,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_ILobbyCallbacks_ctor);
  (__this_06->fields).client = __this;
  Il2CppCodeGenWriteBarrier(&(__this_06->fields).client);
  (__this->fields).LobbyCallbackTargets = __this_06;
  Il2CppCodeGenWriteBarrier(&(__this->fields).LobbyCallbackTargets);
  __this_07 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_WebRpcCallbacksContainer);
  if (Il2CppMethodInitialized_07544b21 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IWebRpcCallback_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_IWebRpcCallback);
    Il2CppMethodInitialized_07544b21 = '\x01';
  }
  if ((TypeInfo_System_Collections_Generic_List_IWebRpcCallback->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Collections_Generic_List_IWebRpcCallback)
    ;
  }
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_07,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_IWebRpcCallback_ctor);
  (__this_07->fields).client = __this;
  Il2CppCodeGenWriteBarrier(&(__this_07->fields).client);
  (__this->fields).WebRpcCallbackTargets = __this_07;
  Il2CppCodeGenWriteBarrier(&(__this->fields).WebRpcCallbackTargets);
  __this_08 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_ErrorInfoCallbacksContainer);
  if (Il2CppMethodInitialized_07544b23 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IErrorInfoCallback_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_IErrorInfoCallback);
    Il2CppMethodInitialized_07544b23 = '\x01';
  }
  if ((TypeInfo_System_Collections_Generic_List_IErrorInfoCallback->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init
              ((Il2CppClass *)TypeInfo_System_Collections_Generic_List_IErrorInfoCallback);
  }
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_08,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_IErrorInfoCallback_ctor);
  (__this_08->fields).client = __this;
  Il2CppCodeGenWriteBarrier(&(__this_08->fields).client);
  (__this->fields).ErrorInfoCallbackTargets = __this_08;
  Il2CppCodeGenWriteBarrier(&(__this->fields).ErrorInfoCallbackTargets);
  pPVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingPeer);
  method_00 = extraout_RDX;
  if (Il2CppMethodInitialized_07544b29 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonPeer);
    Il2CppMethodInitialized_07544b29 = '\x01';
    method_00 = extraout_RDX_00;
  }
  Photon_Realtime_LoadBalancingPeer___ctor(pPVar3,protocol,method_00);
  if ((TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer);
  }
  (pPVar3->fields)._Listener_k__BackingField = (ExitGames_Client_Photon_IPhotonPeerListener_o *)__this;
  Il2CppCodeGenWriteBarrier(&(pPVar3->fields)._Listener_k__BackingField);
  (__this->fields)._LoadBalancingPeer_k__BackingField = pPVar3;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._LoadBalancingPeer_k__BackingField);
  pPVar3 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  __this_09 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_DisconnectMessage);
  System_Action_object____ctor
            ((System_Action_object__o *)__this_09,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_Photon_Realtime_LoadBalancingClient_OnDisconnectMessageReceived,
             (MethodInfo_4A81BE0 *)0x0);
  if (pPVar3 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    ExitGames_Client_Photon_PhotonPeer__add_OnDisconnectMessage
              ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar3,__this_09,(MethodInfo *)0x0);
    pPVar3 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar3 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      (pPVar3->fields)._SerializationProtocolType_k__BackingField = 1;
      pPVar4 = (*(__this->klass->vtable)._12_CreatePlayer.methodPtr)
                         (__this,(System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8),-1,true,
                          (ExitGames_Client_Photon_Hashtable_o *)0x0,
                          (__this->klass->vtable)._12_CreatePlayer.method);
      (__this->fields)._LocalPlayer_k__BackingField = pPVar4;
      Il2CppCodeGenWriteBarrier(&(__this->fields)._LocalPlayer_k__BackingField);
      if ((TypeInfo_Photon_Realtime_CustomTypesUnity->_2).cctor_finished_or_no_cctor == 0) {
        method_01 = TypeInfo_Photon_Realtime_CustomTypesUnity;
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_CustomTypesUnity);
        Photon_Realtime_CustomTypesUnity__Register((MethodInfo *)method_01);
        iVar1 = (__this->fields).state;
      }
      else {
        Photon_Realtime_CustomTypesUnity__Register((MethodInfo *)TypeInfo_Photon_Realtime_CustomTypesUnity);
        iVar1 = (__this->fields).state;
      }
      if (iVar1 != 0) {
        (__this->fields).state = 0;
        pSVar2 = (__this->fields).StateChanged;
        if (pSVar2 != (System_Action_ClientState__ClientState__o *)0x0) {
          vtableDispatch = (code *)(pSVar2->fields).invoke_impl;
          (*vtableDispatch)
                    ((pSVar2->fields).method_code,iVar1,0,(pSVar2->fields).method,vtableDispatch);
          return;
        }
      }
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$.ctor
// il2cpp: void Photon_Realtime_LoadBalancingClient___ctor (Photon_Realtime_LoadBalancingClient_o* __this, System_String_o* masterAddress, System_String_o* appId, System_Net_NetworkCredential_o* gameVersion, uint8_t protocol, const MethodInfo* method);
// 0x57ac1c0

void Photon_Realtime_LoadBalancingClient___ctor_56ac1c0
               (Photon_Realtime_LoadBalancingClient_o *__this,System_String_o *masterAddress,
               System_String_o *appId,System_Net_NetworkCredential_o *gameVersion,uint8_t protocol,
               MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient___ctor(__this,protocol,(MethodInfo *)appId);
  (__this->fields)._MasterServerAddress_k__BackingField = masterAddress;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._MasterServerAddress_k__BackingField);
  (__this->fields)._AppId_k__BackingField = appId;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._AppId_k__BackingField);
  (__this->fields).AppVersion = gameVersion;
  Il2CppCodeGenWriteBarrier(&(__this->fields).AppVersion);
  return;
}


// Photon.Realtime.LoadBalancingClient$$GetNameServerAddress
// il2cpp: System_String_o* Photon_Realtime_LoadBalancingClient__GetNameServerAddress (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57aacb0

System_String_o *
Photon_Realtime_LoadBalancingClient__GetNameServerAddress
          (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  Photon_Realtime_LoadBalancingPeer_o *pPVar4;
  System_Collections_Generic_Dictionary_ConnectionProtocol__int__o *__this_00;
  Il2CppObject *pIVar5;
  System_String_o *pSVar6;
  Il2CppClass *klass;
  System_ArgumentOutOfRangeException_o *__this_01;
  MethodInfo *lastManagedFrame;
  System_String_o **ppSVar7;
  uint local_20;
  uint local_1c;
  
  if (Il2CppMethodInitialized_07544ad5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_LoadBalancingClient);
    il2cpp_codegen_initialize_runtime_metadata(&"ws://{0}:{1}");
    il2cpp_codegen_initialize_runtime_metadata(&"Using NameServerPortInAppSettings: {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"{0}:{1}");
    il2cpp_codegen_initialize_runtime_metadata(&"wss://{0}:{1}");
    Il2CppMethodInitialized_07544ad5 = '\x01';
  }
  local_1c = 0;
  if ((TypeInfo_Photon_Realtime_LoadBalancingClient->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingClient);
  }
  pPVar4 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if ((pPVar4 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) &&
     (__this_00 = TypeInfo_Photon_Realtime_LoadBalancingClient->static_fields->ProtocolToNameServerPort,
     __this_00 != (System_Collections_Generic_Dictionary_ConnectionProtocol__int__o *)0x0)) {
    System_Collections_Generic_Dictionary_ByteEnum__int___TryGetValue
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (pPVar4->fields)._TransportProtocol_k__BackingField,(int32_t *)&local_1c,
               (MethodInfo_49CDFF0 *)
               MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_TryGetValue);
    uVar3 = (__this->fields).NameServerPortInAppSettings;
    if (uVar3 != 0) {
      local_20 = uVar3;
      pIVar5 = il2cpp_vm_Object_Box(g_data_07556710,&local_20);
      pSVar6 = System_String__Format("Using NameServerPortInAppSettings: {0}",pIVar5,(MethodInfo *)0x0);
      (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                (__this,3,pSVar6,(__this->klass->vtable)._14_DebugReturn.method);
      local_1c = (__this->fields).NameServerPortInAppSettings;
    }
    uVar2 = (__this->fields).ServerPortOverrides.fields.NameServerPort;
    if (uVar2 != 0) {
      local_1c = (uint)uVar2;
    }
    pPVar4 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar4 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      bVar1 = (pPVar4->fields)._TransportProtocol_k__BackingField;
      if (bVar1 < 2) {
        pSVar6 = (__this->fields).NameServerHost;
        local_20 = local_1c;
        pIVar5 = il2cpp_vm_Object_Box(g_data_07556710,&local_20);
        ppSVar7 = &"{0}:{1}";
      }
      else if (bVar1 == 4) {
        pSVar6 = (__this->fields).NameServerHost;
        local_20 = local_1c;
        pIVar5 = il2cpp_vm_Object_Box(g_data_07556710,&local_20);
        ppSVar7 = &"ws://{0}:{1}";
      }
      else {
        if (bVar1 != 5) {
          klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentOutOfRangeException);
          __this_01 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(klass);
          System_ArgumentOutOfRangeException___ctor(__this_01,(MethodInfo *)0x0);
          lastManagedFrame =
               il2cpp_codegen_get_runtime_metadata
                         (&MethodInfo_Photon_Realtime_LoadBalancingClient_GetNameServerAddress);
          il2cpp_codegen_raise_exception((Il2CppObject *)__this_01,lastManagedFrame);
        }
        pSVar6 = (__this->fields).NameServerHost;
        local_20 = local_1c;
        pIVar5 = il2cpp_vm_Object_Box(g_data_07556710,&local_20);
        ppSVar7 = &"wss://{0}:{1}";
      }
      pSVar6 = System_String__Format_5302c50(*ppSVar7,(Il2CppObject *)pSVar6,pIVar5,(MethodInfo *)0x0);
      return pSVar6;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$ConnectUsingSettings
// il2cpp: bool Photon_Realtime_LoadBalancingClient__ConnectUsingSettings (Photon_Realtime_LoadBalancingClient_o* __this, Photon_Realtime_AppSettings_o* appSettings, const MethodInfo* method);
// 0x57ac220
// asm: 12 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ac333: lea rax, [rip + 0x1b2bdd6]  ; "ConnectUsingSettings failed. The appSettings can't be null.'"
// asm:   0x57ac33a: mov rdx, qword ptr [rax]
// asm:   0x57ac33d: mov rax, qword ptr [r12]
// asm:   0x57ac341: mov rcx, qword ptr [rax + 0x220]
// asm:   0x57ac348: mov rdi, r12
// asm:   0x57ac34b: mov esi, 1
// asm:   0x57ac350: call qword ptr [rax + 0x218]  ; vtable slot 14
// asm:   0x57ac356: xor r14d, r14d
// asm:   0x57ac359: jmp 0x57ac306
// asm:   0x57ac4f8: jmp 0x57ac686
// asm:   0x57ac67e: call qword ptr [rax + 0x18]
// asm:   0x57ac681: jmp 0x57ac306

bool Photon_Realtime_LoadBalancingClient__ConnectUsingSettings
               (Photon_Realtime_LoadBalancingClient_o *__this,Photon_Realtime_AppSettings_o *appSettings,
               MethodInfo *method)

{
  int iVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  Photon_Realtime_AuthenticationValues_o *pPVar3;
  uint8_t uVar4;
  bool bVar5;
  System_Nullable_ConnectionProtocol__Fields SVar6;
  System_String_o *pSVar7;
  Il2CppObject *arg1;
  System_Action_ClientState__ClientState__o *pSVar8;
  int iVar9;
  intptr_t iVar10;
  undefined8 uVar11;
  MethodInfo *method_00;
  intptr_t iVar12;
  Il2CppObject *pIVar13;
  System_Enum_o local_38;
  uint8_t local_28;
  
  if (Il2CppMethodInitialized_07544ad6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Nullable_ConnectionProtocol_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&"ConnectUsingSettings() failed. Can only connect while in state 'Disconnected'. Current state: ");
    il2cpp_codegen_initialize_runtime_metadata(&"ConnectUsingSettings failed. The appSettings can't be null.'");
    il2cpp_codegen_initialize_runtime_metadata(&"{0}:{1}");
    Il2CppMethodInitialized_07544ad6 = '\x01';
  }
  pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar2 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057ac686;
  uVar4 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                    ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar2,(MethodInfo *)0x0);
  if (uVar4 != 0) {
    pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      local_28 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                           ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar2,(MethodInfo *)0x0);
      local_38.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_PeerStateValue;
      local_38.monitor = (void *)0xffffffffffffffff;
      pSVar7 = System_Enum__ToString(&local_38,(MethodInfo *)0x0);
      pSVar7 = System_String__Concat_52f0320("ConnectUsingSettings() failed. Can only connect while in state 'Disconnected'. Current state: ",pSVar7,(MethodInfo *)0x0);
      (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                (__this,2,pSVar7,(__this->klass->vtable)._14_DebugReturn.method);
      return false;
    }
    goto label_057ac686;
  }
  if (appSettings == (Photon_Realtime_AppSettings_o *)0x0) {
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,1,"ConnectUsingSettings failed. The appSettings can't be null.'",(__this->klass->vtable)._14_DebugReturn.method);
    return false;
  }
  iVar1 = (__this->fields)._ClientType_k__BackingField;
  if (iVar1 == 2) {
    pSVar7 = (appSettings->fields).AppIdFusion;
label_057ac365:
    (__this->fields)._AppId_k__BackingField = pSVar7;
    Il2CppCodeGenWriteBarrier(&(__this->fields)._AppId_k__BackingField);
  }
  else {
    if (iVar1 == 1) {
      pSVar7 = (appSettings->fields).AppIdVoice;
      goto label_057ac365;
    }
    if (iVar1 == 0) {
      pSVar7 = (appSettings->fields).AppIdRealtime;
      goto label_057ac365;
    }
  }
  (__this->fields)._IsUsingNameServer_k__BackingField = (appSettings->fields).UseNameServer;
  (__this->fields)._CloudRegion_k__BackingField = (appSettings->fields).FixedRegion;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._CloudRegion_k__BackingField);
  bVar5 = System_String__IsNullOrEmpty((__this->fields)._CloudRegion_k__BackingField,(MethodInfo *)0x0);
  (__this->fields).connectToBestRegion = bVar5;
  (__this->fields).EnableLobbyStatistics = (appSettings->fields).EnableLobbyStatistics;
  pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar2 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
label_057ac686:
    ThrowNullReferenceException();
  }
  (pPVar2->fields).DebugOut = (appSettings->fields).NetworkLogging;
  iVar1 = (appSettings->fields).AuthMode;
  (__this->fields).AuthMode = iVar1;
  if (iVar1 == 2) {
    (pPVar2->fields)._TransportProtocol_k__BackingField = 5;
    local_38.klass = (System_Enum_c *)((ulong)local_38.klass & 0xffffffffffff0000);
    System_Nullable_ByteEnum____ctor
              ((System_Nullable_T__o *)&local_38,(appSettings->fields).Protocol,
               (MethodInfo_3CD0560 *)MethodInfo_System_Nullable_ConnectionProtocol_ctor);
    SVar6 = local_38.klass._0_2_;
  }
  else {
    (pPVar2->fields)._TransportProtocol_k__BackingField = (appSettings->fields).Protocol;
    SVar6.hasValue = false;
    SVar6.value = 0;
  }
  (__this->fields)._ExpectedProtocol_k__BackingField.fields = SVar6;
  (__this->fields)._EnableProtocolFallback_k__BackingField = (appSettings->fields).EnableProtocolFallback;
  (__this->fields).bestRegionSummaryFromStorage = (appSettings->fields).BestRegionSummaryFromStorage;
  Il2CppCodeGenWriteBarrier(&(__this->fields).bestRegionSummaryFromStorage);
  (__this->fields)._DisconnectedCause_k__BackingField = 0;
  (__this->fields).SystemConnectionSummary = (Photon_Realtime_SystemConnectionSummary_o *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this->fields).SystemConnectionSummary);
  if ((__this->fields)._IsUsingNameServer_k__BackingField == false) {
    (__this->fields)._Server_k__BackingField = 0;
    iVar1 = (appSettings->fields).Port;
    iVar9 = 0x13bf;
    if (0 < iVar1) {
      iVar9 = iVar1;
    }
    pSVar7 = (appSettings->fields).Server;
    local_38.klass = (System_Enum_c *)CONCAT44(local_38.klass._4_4_,iVar9);
    arg1 = il2cpp_vm_Object_Box(g_data_07556710,&local_38);
    pIVar13 = (Il2CppObject *)0x0;
    pSVar7 = System_String__Format_5302c50
                       ("{0}:{1}",(Il2CppObject *)pSVar7,arg1,(MethodInfo *)0x0);
    (__this->fields)._MasterServerAddress_k__BackingField = pSVar7;
    Il2CppCodeGenWriteBarrier(&(__this->fields)._MasterServerAddress_k__BackingField);
    pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if ((__this->fields).AuthMode != 0) {
      pPVar3 = (__this->fields)._AuthValues_k__BackingField;
      if (pPVar3 == (Photon_Realtime_AuthenticationValues_o *)0x0) {
        pIVar13 = (Il2CppObject *)0x0;
      }
      else {
        pIVar13 = (pPVar3->fields)._Token_k__BackingField;
      }
    }
    if (pPVar2 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057ac686;
    bVar5 = (*(pPVar2->klass->vtable)._7_Connect.methodPtr)
                      (pPVar2,(__this->fields)._MasterServerAddress_k__BackingField,
                       (__this->fields).ProxyServerAddress,(__this->fields)._AppId_k__BackingField,pIVar13,
                       (Il2CppObject *)0x0,(pPVar2->klass->vtable)._7_Connect.method);
    if (!bVar5) {
      return false;
    }
    iVar1 = (__this->fields).state;
    if (iVar1 == 0xc) {
      return true;
    }
    (__this->fields).state = 0xc;
    pSVar8 = (__this->fields).StateChanged;
    if (pSVar8 == (System_Action_ClientState__ClientState__o *)0x0) {
      return true;
    }
    iVar10 = (pSVar8->fields).method;
    iVar12 = (pSVar8->fields).method_code;
    uVar11 = 0xc;
  }
  else {
    (__this->fields)._Server_k__BackingField = 2;
    if (((appSettings->fields).UseNameServer == false) ||
       (bVar5 = System_String__IsNullOrEmpty((appSettings->fields).Server,(MethodInfo *)0x0), !bVar5)) {
      (__this->fields).NameServerHost = (appSettings->fields).Server;
      Il2CppCodeGenWriteBarrier(&(__this->fields).NameServerHost);
    }
    method_00 = (MethodInfo *)(appSettings->fields).ProxyServer;
    (__this->fields).ProxyServerAddress = (System_String_o *)method_00;
    Il2CppCodeGenWriteBarrier(&(__this->fields).ProxyServerAddress);
    (__this->fields).NameServerPortInAppSettings = (appSettings->fields).Port;
    pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    pSVar7 = Photon_Realtime_LoadBalancingClient__GetNameServerAddress(__this,method_00);
    if (((__this->fields).AuthMode == 0) ||
       (pPVar3 = (__this->fields)._AuthValues_k__BackingField,
       pPVar3 == (Photon_Realtime_AuthenticationValues_o *)0x0)) {
      pIVar13 = (Il2CppObject *)0x0;
    }
    else {
      pIVar13 = (pPVar3->fields)._Token_k__BackingField;
    }
    if (pPVar2 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057ac686;
    bVar5 = (*(pPVar2->klass->vtable)._7_Connect.methodPtr)
                      (pPVar2,pSVar7,(__this->fields).ProxyServerAddress,
                       (__this->fields)._AppId_k__BackingField,pIVar13,(Il2CppObject *)0x0,
                       (pPVar2->klass->vtable)._7_Connect.method);
    if (!bVar5) {
      return false;
    }
    iVar1 = (__this->fields).state;
    if (iVar1 == 0x10) {
      return true;
    }
    (__this->fields).state = 0x10;
    pSVar8 = (__this->fields).StateChanged;
    if (pSVar8 == (System_Action_ClientState__ClientState__o *)0x0) {
      return true;
    }
    iVar10 = (pSVar8->fields).method;
    iVar12 = (pSVar8->fields).method_code;
    uVar11 = 0x10;
  }
  (*(code *)(pSVar8->fields).invoke_impl)(iVar12,iVar1,uVar11,iVar10);
  return true;
}


// Photon.Realtime.LoadBalancingClient$$Connect
// il2cpp: bool Photon_Realtime_LoadBalancingClient__Connect (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ac690

bool Photon_Realtime_LoadBalancingClient__Connect
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = (*(__this->klass->vtable)._9_ConnectToMasterServer.methodPtr)
                    (__this,(__this->klass->vtable)._9_ConnectToMasterServer.method);
  return bVar1;
}


// Photon.Realtime.LoadBalancingClient$$ConnectToMasterServer
// il2cpp: bool Photon_Realtime_LoadBalancingClient__ConnectToMasterServer (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ac6b0
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ac801: test rdi, rdi
// asm:   0x57ac804: je 0x57ac8f7
// asm:   0x57ac880: mov dword ptr [r12 + 0x80], 0
// asm:   0x57ac88c: mov r14b, 1
// asm:   0x57ac88f: jmp 0x57ac787

bool Photon_Realtime_LoadBalancingClient__ConnectToMasterServer
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  int iVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  Photon_Realtime_AuthenticationValues_o *pPVar3;
  System_Action_ClientState__ClientState__o *pSVar4;
  uint8_t uVar5;
  bool bVar6;
  System_String_o *pSVar7;
  MethodInfo *pMVar8;
  Photon_Realtime_LoadBalancingClient_c *pPVar9;
  Il2CppObject *pIVar10;
  System_Enum_o local_38;
  int local_28;
  
  if (Il2CppMethodInitialized_07544ad7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_AuthModeOption);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&"Connect() failed. Can't connect to MasterServer with Token == null in AuthMode: ");
    il2cpp_codegen_initialize_runtime_metadata(&"ConnectToMasterServer() failed. Can only connect while in state 'Disconnected'. Current state: ");
    Il2CppMethodInitialized_07544ad7 = '\x01';
  }
  pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar2 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
label_057ac8f7:
    ThrowNullReferenceException();
  }
  uVar5 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                    ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar2,(MethodInfo *)0x0);
  if (uVar5 == 0) {
    local_28 = (__this->fields).AuthMode;
    if ((local_28 == 0) ||
       ((pPVar3 = (__this->fields)._AuthValues_k__BackingField,
        pPVar3 != (Photon_Realtime_AuthenticationValues_o *)0x0 &&
        ((pPVar3->fields)._Token_k__BackingField != (Il2CppObject *)0x0)))) {
      (__this->fields)._DisconnectedCause_k__BackingField = 0;
      (__this->fields).SystemConnectionSummary = (Photon_Realtime_SystemConnectionSummary_o *)0x0;
      pIVar10 = (Il2CppObject *)0x0;
      Il2CppCodeGenWriteBarrier(&(__this->fields).SystemConnectionSummary);
      pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if ((__this->fields).AuthMode != 0) {
        pPVar3 = (__this->fields)._AuthValues_k__BackingField;
        if (pPVar3 == (Photon_Realtime_AuthenticationValues_o *)0x0) {
          pIVar10 = (Il2CppObject *)0x0;
        }
        else {
          pIVar10 = (pPVar3->fields)._Token_k__BackingField;
        }
      }
      if (pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
        bVar6 = (*(pPVar2->klass->vtable)._7_Connect.methodPtr)
                          (pPVar2,(__this->fields)._MasterServerAddress_k__BackingField,
                           (__this->fields).ProxyServerAddress,(__this->fields)._AppId_k__BackingField,pIVar10
                           ,(Il2CppObject *)0x0,(pPVar2->klass->vtable)._7_Connect.method);
        if (!bVar6) {
          return false;
        }
        (__this->fields).connectToBestRegion = false;
        iVar1 = (__this->fields).state;
        if (iVar1 != 0xc) {
          (__this->fields).state = 0xc;
          pSVar4 = (__this->fields).StateChanged;
          if (pSVar4 != (System_Action_ClientState__ClientState__o *)0x0) {
            (*(code *)(pSVar4->fields).invoke_impl)
                      ((pSVar4->fields).method_code,iVar1,0xc,(pSVar4->fields).method);
          }
        }
        (__this->fields)._Server_k__BackingField = 0;
        return true;
      }
      goto label_057ac8f7;
    }
    local_38.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_AuthModeOption;
    local_38.monitor = (void *)0xffffffffffffffff;
    pSVar7 = System_Enum__ToString(&local_38,(MethodInfo *)0x0);
    pSVar7 = System_String__Concat_52f0320("Connect() failed. Can't connect to MasterServer with Token == null in AuthMode: ",pSVar7,(MethodInfo *)0x0);
    pPVar9 = __this->klass;
    pMVar8 = (pPVar9->vtable)._14_DebugReturn.method;
    uVar5 = 1;
  }
  else {
    pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar2 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057ac8f7;
    uVar5 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                      ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar2,(MethodInfo *)0x0);
    local_38.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_PeerStateValue;
    local_38.monitor = (void *)0xffffffffffffffff;
    local_28 = CONCAT31(local_28._1_3_,uVar5);
    pSVar7 = System_Enum__ToString(&local_38,(MethodInfo *)0x0);
    pSVar7 = System_String__Concat_52f0320("ConnectToMasterServer() failed. Can only connect while in state 'Disconnected'. Current state: ",pSVar7,(MethodInfo *)0x0);
    pPVar9 = __this->klass;
    pMVar8 = (pPVar9->vtable)._14_DebugReturn.method;
    uVar5 = 2;
  }
  (*(pPVar9->vtable)._14_DebugReturn.methodPtr)(__this,uVar5,pSVar7,pMVar8);
  return false;
}


// Photon.Realtime.LoadBalancingClient$$ConnectToNameServer
// il2cpp: bool Photon_Realtime_LoadBalancingClient__ConnectToNameServer (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ac900
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57acaac: test r12, r12
// asm:   0x57acaaf: je 0x57acb54

bool Photon_Realtime_LoadBalancingClient__ConnectToNameServer
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  int iVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  Photon_Realtime_AuthenticationValues_o *pPVar3;
  System_Action_ClientState__ClientState__o *pSVar4;
  uint8_t uVar5;
  bool bVar6;
  System_String_o *pSVar7;
  MethodInfo *method_00;
  bool bVar8;
  Il2CppObject *pIVar9;
  System_Enum_o local_40;
  uint8_t local_30;
  
  if (Il2CppMethodInitialized_07544ad8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Nullable_ConnectionProtocol_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Nullable_ConnectionProtocol_get_HasValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&"NameServer");
    il2cpp_codegen_initialize_runtime_metadata(&"ConnectToNameServer() failed. Can only connect while in state 'Disconnected'. Current state: ");
    Il2CppMethodInitialized_07544ad8 = '\x01';
  }
  pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    uVar5 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                      ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar2,(MethodInfo *)0x0);
    if (uVar5 == 0) {
      (__this->fields)._IsUsingNameServer_k__BackingField = true;
      (__this->fields)._CloudRegion_k__BackingField = (System_String_o *)0x0;
      Il2CppCodeGenWriteBarrier(&(__this->fields)._CloudRegion_k__BackingField);
      if ((__this->fields).AuthMode == 2) {
        if ((__this->fields)._ExpectedProtocol_k__BackingField.fields.hasValue == false) {
          pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
          if (pPVar2 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057acb54;
          local_40.klass = (System_Enum_c *)((ulong)local_40.klass & 0xffffffffffff0000);
          System_Nullable_ByteEnum____ctor
                    ((System_Nullable_T__o *)&local_40,(pPVar2->fields)._TransportProtocol_k__BackingField,
                     (MethodInfo_3CD0560 *)MethodInfo_System_Nullable_ConnectionProtocol_ctor);
          (__this->fields)._ExpectedProtocol_k__BackingField.fields = local_40.klass._0_2_;
        }
        pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
        if (pPVar2 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057acb54;
        (pPVar2->fields)._TransportProtocol_k__BackingField = 5;
      }
      (__this->fields)._DisconnectedCause_k__BackingField = 0;
      (__this->fields).SystemConnectionSummary = (Photon_Realtime_SystemConnectionSummary_o *)0x0;
      pIVar9 = (Il2CppObject *)0x0;
      method_00 = (MethodInfo *)0x0;
      Il2CppCodeGenWriteBarrier(&(__this->fields).SystemConnectionSummary);
      pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      pSVar7 = Photon_Realtime_LoadBalancingClient__GetNameServerAddress(__this,method_00);
      if ((__this->fields).AuthMode != 0) {
        pPVar3 = (__this->fields)._AuthValues_k__BackingField;
        if (pPVar3 == (Photon_Realtime_AuthenticationValues_o *)0x0) {
          pIVar9 = (Il2CppObject *)0x0;
        }
        else {
          pIVar9 = (pPVar3->fields)._Token_k__BackingField;
        }
      }
      if (pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
        bVar8 = false;
        bVar6 = (*(pPVar2->klass->vtable)._7_Connect.methodPtr)
                          (pPVar2,pSVar7,(__this->fields).ProxyServerAddress,"NameServer",pIVar9,
                           (Il2CppObject *)0x0,(pPVar2->klass->vtable)._7_Connect.method);
        if (bVar6) {
          (__this->fields).connectToBestRegion = false;
          iVar1 = (__this->fields).state;
          if (iVar1 != 0x10) {
            (__this->fields).state = 0x10;
            pSVar4 = (__this->fields).StateChanged;
            if (pSVar4 != (System_Action_ClientState__ClientState__o *)0x0) {
              (*(code *)(pSVar4->fields).invoke_impl)
                        ((pSVar4->fields).method_code,iVar1,0x10,(pSVar4->fields).method);
            }
          }
          (__this->fields)._Server_k__BackingField = 2;
          bVar8 = true;
        }
        return bVar8;
      }
    }
    else {
      pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if (pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
        local_30 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                             ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar2,(MethodInfo *)0x0);
        local_40.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_PeerStateValue;
        local_40.monitor = (void *)0xffffffffffffffff;
        pSVar7 = System_Enum__ToString(&local_40,(MethodInfo *)0x0);
        pSVar7 = System_String__Concat_52f0320("ConnectToNameServer() failed. Can only connect while in state 'Disconnected'. Current state: ",pSVar7,(MethodInfo *)0x0);
        (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                  (__this,2,pSVar7,(__this->klass->vtable)._14_DebugReturn.method);
        return false;
      }
    }
  }
label_057acb54:
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$ConnectToRegionMaster
// il2cpp: bool Photon_Realtime_LoadBalancingClient__ConnectToRegionMaster (Photon_Realtime_LoadBalancingClient_o* __this, System_String_o* region, const MethodInfo* method);
// 0x57acb60
// asm: 16 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57acc28: lea rax, [rip + 0x1b2b4d9]  ; "ConnectToRegionMaster() will skip calling authenticate, as the current state is 'Authenticating'. Just wait for the result."
// asm:   0x57acc2f: mov rdx, qword ptr [rax]
// asm:   0x57acc32: mov rax, qword ptr [r14]
// asm:   0x57acc35: mov rcx, qword ptr [rax + 0x220]
// asm:   0x57acc3c: mov rdi, r14
// asm:   0x57acc3f: mov esi, 3
// asm:   0x57acc44: call qword ptr [rax + 0x218]  ; vtable slot 14
// asm:   0x57acc4a: jmp 0x57acbed
// asm:   0x57acc9f: mov rcx, qword ptr [rax + 0x28]
// asm:   0x57acca3: mov rdi, qword ptr [rax + 0x40]
// asm:   0x57acca7: mov edx, 1
// asm:   0x57accac: call qword ptr [rax + 0x18]
// asm:   0x57accaf: jmp 0x57acbed
// asm:   0x57acdf2: mov dword ptr [r14 + 0x80], 2
// asm:   0x57acdfd: mov bl, 1
// asm:   0x57acdff: jmp 0x57acbed

bool Photon_Realtime_LoadBalancingClient__ConnectToRegionMaster
               (Photon_Realtime_LoadBalancingClient_o *__this,System_String_o *region,MethodInfo *method)

{
  int iVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  System_Action_ClientState__ClientState__o *pSVar3;
  bool bVar4;
  System_String_o *pSVar5;
  MethodInfo *method_00;
  System_Nullable_ConnectionProtocol__Fields local_20 [4];
  
  if (Il2CppMethodInitialized_07544ad9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Nullable_ConnectionProtocol_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Nullable_ConnectionProtocol_get_HasValue);
    il2cpp_codegen_initialize_runtime_metadata(&"ConnectToRegionMaster() failed. The region can not be null or empty.");
    il2cpp_codegen_initialize_runtime_metadata(&"NameServer");
    il2cpp_codegen_initialize_runtime_metadata(&"ConnectToRegionMaster() will skip calling authenticate, as the current state is 'Authenticating'. Just wait for the result.");
    Il2CppMethodInitialized_07544ad9 = '\x01';
  }
  bVar4 = System_String__IsNullOrEmpty(region,(MethodInfo *)0x0);
  if (bVar4) {
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,1,"ConnectToRegionMaster() failed. The region can not be null or empty.",(__this->klass->vtable)._14_DebugReturn.method);
  }
  else {
    (__this->fields)._IsUsingNameServer_k__BackingField = true;
    iVar1 = (__this->fields).state;
    if (iVar1 != 0x11) {
      if (iVar1 == 1) {
        pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
        if (pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
          if ((pPVar2->fields).DebugOut < 3) {
            return true;
          }
          (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                    (__this,3,"ConnectToRegionMaster() will skip calling authenticate, as the current state is 'Authenticating'. Just wait for the result.",(__this->klass->vtable)._14_DebugReturn.method);
          return true;
        }
      }
      else {
        pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
        if (pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
          (*(pPVar2->klass->vtable)._8_Disconnect.methodPtr)
                    (pPVar2,(pPVar2->klass->vtable)._8_Disconnect.method);
          (__this->fields)._CloudRegion_k__BackingField = region;
          Il2CppCodeGenWriteBarrier(&(__this->fields)._CloudRegion_k__BackingField);
          if ((__this->fields).AuthMode == 2) {
            if ((__this->fields)._ExpectedProtocol_k__BackingField.fields.hasValue == false) {
              pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
              if (pPVar2 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057ace04;
              local_20[0].hasValue = false;
              local_20[0].value = 0;
              System_Nullable_ByteEnum____ctor
                        ((System_Nullable_T__o *)local_20,(pPVar2->fields)._TransportProtocol_k__BackingField,
                         (MethodInfo_3CD0560 *)MethodInfo_System_Nullable_ConnectionProtocol_ctor);
              (__this->fields)._ExpectedProtocol_k__BackingField.fields = local_20[0];
            }
            pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
            if (pPVar2 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057ace04;
            (pPVar2->fields)._TransportProtocol_k__BackingField = 5;
          }
          (__this->fields).connectToBestRegion = false;
          (__this->fields)._DisconnectedCause_k__BackingField = 0;
          (__this->fields).SystemConnectionSummary = (Photon_Realtime_SystemConnectionSummary_o *)0x0;
          method_00 = (MethodInfo *)0x0;
          Il2CppCodeGenWriteBarrier(&(__this->fields).SystemConnectionSummary);
          pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
          pSVar5 = Photon_Realtime_LoadBalancingClient__GetNameServerAddress(__this,method_00);
          if (pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
            bVar4 = (*(pPVar2->klass->vtable)._7_Connect.methodPtr)
                              (pPVar2,pSVar5,(__this->fields).ProxyServerAddress,"NameServer",
                               (Il2CppObject *)0x0,(Il2CppObject *)0x0,
                               (pPVar2->klass->vtable)._7_Connect.method);
            if (!bVar4) {
              return false;
            }
            iVar1 = (__this->fields).state;
            if (iVar1 != 0x10) {
              (__this->fields).state = 0x10;
              pSVar3 = (__this->fields).StateChanged;
              if (pSVar3 != (System_Action_ClientState__ClientState__o *)0x0) {
                (*(code *)(pSVar3->fields).invoke_impl)
                          ((pSVar3->fields).method_code,iVar1,0x10,(pSVar3->fields).method);
              }
            }
            (__this->fields)._Server_k__BackingField = 2;
            return true;
          }
        }
      }
label_057ace04:
      ThrowNullReferenceException();
    }
    (__this->fields)._CloudRegion_k__BackingField = region;
    Il2CppCodeGenWriteBarrier(&(__this->fields)._CloudRegion_k__BackingField);
    bVar4 = Photon_Realtime_LoadBalancingClient__CallAuthenticate(__this,(MethodInfo *)region);
    if (bVar4) {
      iVar1 = (__this->fields).state;
      if (iVar1 == 1) {
        return true;
      }
      (__this->fields).state = 1;
      pSVar3 = (__this->fields).StateChanged;
      if (pSVar3 == (System_Action_ClientState__ClientState__o *)0x0) {
        return true;
      }
      (*(code *)(pSVar3->fields).invoke_impl)((pSVar3->fields).method_code,iVar1,1,(pSVar3->fields).method);
      return true;
    }
  }
  return false;
}


// Photon.Realtime.LoadBalancingClient$$CheckConnectSetupWebGl
// il2cpp: void Photon_Realtime_LoadBalancingClient__CheckConnectSetupWebGl (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ad190

void Photon_Realtime_LoadBalancingClient__CheckConnectSetupWebGl
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Realtime.LoadBalancingClient$$Connect
// il2cpp: bool Photon_Realtime_LoadBalancingClient__Connect (Photon_Realtime_LoadBalancingClient_o* __this, System_String_o* serverAddress, System_String_o* proxyServerAddress, int32_t serverType, const MethodInfo* method);
// 0x57ad1a0
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ad2c7: test rdi, rdi
// asm:   0x57ad2ca: je 0x57ad415
// asm:   0x57ad478: call qword ptr [rax + 0x18]
// asm:   0x57ad47b: jmp 0x57ad3f8

bool Photon_Realtime_LoadBalancingClient__Connect_56ad1a0
               (Photon_Realtime_LoadBalancingClient_o *__this,System_String_o *serverAddress,
               System_String_o *proxyServerAddress,int32_t serverType,MethodInfo *method)

{
  Photon_Realtime_AuthenticationValues_o *pPVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  bool bVar3;
  System_String_o *pSVar4;
  System_String_o *str3;
  System_Action_ClientState__ClientState__o *pSVar5;
  intptr_t iVar6;
  undefined8 uVar7;
  Il2CppObject *pIVar8;
  int iVar9;
  intptr_t iVar10;
  System_Enum_o local_60;
  int32_t local_50;
  System_Enum_o local_48;
  int32_t local_38;
  
  if (Il2CppMethodInitialized_07544ada == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_AuthModeOption);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ServerConnection);
    il2cpp_codegen_initialize_runtime_metadata(&" with Token == null in AuthMode: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Connect() failed. Can't connect while disconnecting (still). Current state: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Connect() failed. Can't connect to ");
    Il2CppMethodInitialized_07544ada = '\x01';
  }
  if ((__this->fields).state == 0xd) {
    local_60.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
    local_60.monitor = (void *)0xffffffffffffffff;
    local_50 = 0xd;
    pSVar4 = System_Enum__ToString(&local_60,(MethodInfo *)0x0);
    pSVar4 = System_String__Concat_52f0320("Connect() failed. Can't connect while disconnecting (still). Current state: ",pSVar4,(MethodInfo *)0x0);
  }
  else {
    if (((serverType == 2) || ((__this->fields).AuthMode == 0)) ||
       ((pPVar1 = (__this->fields)._AuthValues_k__BackingField,
        pPVar1 != (Photon_Realtime_AuthenticationValues_o *)0x0 &&
        ((pPVar1->fields)._Token_k__BackingField != (Il2CppObject *)0x0)))) {
      (__this->fields)._DisconnectedCause_k__BackingField = 0;
      (__this->fields).SystemConnectionSummary = (Photon_Realtime_SystemConnectionSummary_o *)0x0;
      pIVar8 = (Il2CppObject *)0x0;
      Il2CppCodeGenWriteBarrier(&(__this->fields).SystemConnectionSummary);
      pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if ((__this->fields).AuthMode != 0) {
        pPVar1 = (__this->fields)._AuthValues_k__BackingField;
        if (pPVar1 == (Photon_Realtime_AuthenticationValues_o *)0x0) {
          pIVar8 = (Il2CppObject *)0x0;
        }
        else {
          pIVar8 = (pPVar1->fields)._Token_k__BackingField;
        }
      }
      if (pPVar2 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
        ThrowNullReferenceException();
      }
      bVar3 = (*(pPVar2->klass->vtable)._7_Connect.methodPtr)
                        (pPVar2,serverAddress,proxyServerAddress,(__this->fields)._AppId_k__BackingField,
                         pIVar8,(Il2CppObject *)0x0,(pPVar2->klass->vtable)._7_Connect.method);
      if (!bVar3) {
        return false;
      }
      (__this->fields)._Server_k__BackingField = serverType;
      if (serverType == 0) {
        iVar9 = (__this->fields).state;
        if (iVar9 == 0xc) {
          return true;
        }
        (__this->fields).state = 0xc;
        pSVar5 = (__this->fields).StateChanged;
        if (pSVar5 == (System_Action_ClientState__ClientState__o *)0x0) {
          return true;
        }
        iVar6 = (pSVar5->fields).method;
        iVar10 = (pSVar5->fields).method_code;
        uVar7 = 0xc;
      }
      else if (serverType == 1) {
        iVar9 = (__this->fields).state;
        if (iVar9 == 6) {
          return true;
        }
        (__this->fields).state = 6;
        pSVar5 = (__this->fields).StateChanged;
        if (pSVar5 == (System_Action_ClientState__ClientState__o *)0x0) {
          return true;
        }
        iVar6 = (pSVar5->fields).method;
        iVar10 = (pSVar5->fields).method_code;
        uVar7 = 6;
      }
      else {
        if (serverType != 2) {
          return true;
        }
        iVar9 = (__this->fields).state;
        if (iVar9 == 0x10) {
          return true;
        }
        (__this->fields).state = 0x10;
        pSVar5 = (__this->fields).StateChanged;
        if (pSVar5 == (System_Action_ClientState__ClientState__o *)0x0) {
          return true;
        }
        iVar6 = (pSVar5->fields).method;
        iVar10 = (pSVar5->fields).method_code;
        uVar7 = 0x10;
      }
      (*(code *)(pSVar5->fields).invoke_impl)(iVar10,iVar9,uVar7,iVar6);
      return true;
    }
    local_60.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ServerConnection;
    local_60.monitor = (void *)0xffffffffffffffff;
    local_50 = serverType;
    pSVar4 = System_Enum__ToString(&local_60,(MethodInfo *)0x0);
    local_48.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_AuthModeOption;
    local_48.monitor = (void *)0xffffffffffffffff;
    local_38 = (__this->fields).AuthMode;
    str3 = System_Enum__ToString(&local_48,(MethodInfo *)0x0);
    pSVar4 = System_String__Concat_5302810
                       ("Connect() failed. Can't connect to ",pSVar4," with Token == null in AuthMode: ",str3,(MethodInfo *)0x0);
  }
  (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
            (__this,1,pSVar4,(__this->klass->vtable)._14_DebugReturn.method);
  return false;
}


// Photon.Realtime.LoadBalancingClient$$ReconnectToMaster
// il2cpp: bool Photon_Realtime_LoadBalancingClient__ReconnectToMaster (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ad480

bool Photon_Realtime_LoadBalancingClient__ReconnectToMaster
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  uint8_t uVar2;
  bool bVar3;
  System_String_o *pSVar4;
  System_String_o **ppSVar5;
  Photon_Realtime_AuthenticationValues_o *pPVar6;
  Il2CppObject *pIVar7;
  MethodInfo *in_R8;
  System_Enum_o local_38;
  uint8_t local_28;
  
  if (Il2CppMethodInitialized_07544adb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_AuthenticationValues);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&"ReconnectToMaster() with AuthValues == null is not correct!");
    il2cpp_codegen_initialize_runtime_metadata(&"ReconnectToMaster() failed. It seems the client doesn't have any previous authentication token to re-connect.");
    il2cpp_codegen_initialize_runtime_metadata(&"ReconnectToMaster() failed. MasterServerAddress is null or empty.");
    il2cpp_codegen_initialize_runtime_metadata(&"ReconnectToMaster() failed. Can only connect while in state 'Disconnected'. Current state: ");
    Il2CppMethodInitialized_07544adb = '\x01';
  }
  pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
label_057ad669:
    ThrowNullReferenceException();
  }
  uVar2 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                    ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,(MethodInfo *)0x0);
  if (uVar2 == 0) {
    bVar3 = System_String__IsNullOrEmpty
                      ((__this->fields)._MasterServerAddress_k__BackingField,(MethodInfo *)0x0);
    if (bVar3) {
      ppSVar5 = &"ReconnectToMaster() failed. MasterServerAddress is null or empty.";
    }
    else {
      pIVar7 = (__this->fields).tokenCache;
      if (pIVar7 != (Il2CppObject *)0x0) {
        pPVar6 = (__this->fields)._AuthValues_k__BackingField;
        if (pPVar6 == (Photon_Realtime_AuthenticationValues_o *)0x0) {
          (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                    (__this,2,"ReconnectToMaster() with AuthValues == null is not correct!",(__this->klass->vtable)._14_DebugReturn.method);
          pPVar6 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_AuthenticationValues);
          (pPVar6->fields).authType = 0xff;
          System_Object___ctor((Il2CppObject *)pPVar6,(MethodInfo *)0x0);
          (__this->fields)._AuthValues_k__BackingField = pPVar6;
          Il2CppCodeGenWriteBarrier(&(__this->fields)._AuthValues_k__BackingField);
          pPVar6 = (__this->fields)._AuthValues_k__BackingField;
          if (pPVar6 == (Photon_Realtime_AuthenticationValues_o *)0x0) goto label_057ad669;
          pIVar7 = (__this->fields).tokenCache;
        }
        (pPVar6->fields)._Token_k__BackingField = pIVar7;
        Il2CppCodeGenWriteBarrier(&(pPVar6->fields)._Token_k__BackingField);
        bVar3 = Photon_Realtime_LoadBalancingClient__Connect_56ad1a0
                          (__this,(__this->fields)._MasterServerAddress_k__BackingField,
                           (__this->fields).ProxyServerAddress,0,in_R8);
        return bVar3;
      }
      ppSVar5 = &"ReconnectToMaster() failed. It seems the client doesn't have any previous authentication token to re-connect.";
    }
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,2,*ppSVar5,(__this->klass->vtable)._14_DebugReturn.method);
  }
  else {
    pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057ad669;
    local_28 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                         ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,(MethodInfo *)0x0);
    local_38.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_PeerStateValue;
    local_38.monitor = (void *)0xffffffffffffffff;
    pSVar4 = System_Enum__ToString(&local_38,(MethodInfo *)0x0);
    pSVar4 = System_String__Concat_52f0320("ReconnectToMaster() failed. Can only connect while in state 'Disconnected'. Current state: ",pSVar4,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,2,pSVar4,(__this->klass->vtable)._14_DebugReturn.method);
  }
  return false;
}


// Photon.Realtime.LoadBalancingClient$$ReconnectAndRejoin
// il2cpp: bool Photon_Realtime_LoadBalancingClient__ReconnectAndRejoin (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ad670

bool Photon_Realtime_LoadBalancingClient__ReconnectAndRejoin
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  Photon_Realtime_AuthenticationValues_o **targetAddress;
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  Photon_Realtime_EnterRoomParams_o *pPVar2;
  uint8_t uVar3;
  bool bVar4;
  System_String_o *pSVar5;
  System_String_o **ppSVar6;
  Photon_Realtime_AuthenticationValues_o *pPVar7;
  Il2CppObject *pIVar8;
  MethodInfo *in_R8;
  System_Enum_o SStack_38;
  uint8_t uStack_28;
  
  if (Il2CppMethodInitialized_07544adc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_AuthenticationValues);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&"ReconnectAndRejoin() failed. Can only connect while in state 'Disconnected'. Current state: ");
    il2cpp_codegen_initialize_runtime_metadata(&"ReconnectAndRejoin() failed. It seems the client doesn't have any previous authentication token to re-connect.");
    il2cpp_codegen_initialize_runtime_metadata(&"ReconnectAndRejoin() failed. It seems the client wasn't connected to a game server before (no address).");
    il2cpp_codegen_initialize_runtime_metadata(&"ReconnectAndRejoin() failed. It seems the client doesn't have any previous room to re-join.");
    Il2CppMethodInitialized_07544adc = '\x01';
  }
  pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
label_057ad87e:
    ThrowNullReferenceException();
  }
  uVar3 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                    ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,(MethodInfo *)0x0);
  if (uVar3 == 0) {
    bVar4 = System_String__IsNullOrEmpty
                      ((__this->fields)._GameServerAddress_k__BackingField,(MethodInfo *)0x0);
    if (bVar4) {
      ppSVar6 = &"ReconnectAndRejoin() failed. It seems the client wasn't connected to a game server before (no address).";
    }
    else if ((__this->fields).enterRoomParamsCache == (Photon_Realtime_EnterRoomParams_o *)0x0) {
      ppSVar6 = &"ReconnectAndRejoin() failed. It seems the client doesn't have any previous room to re-join.";
    }
    else {
      pIVar8 = (__this->fields).tokenCache;
      if (pIVar8 != (Il2CppObject *)0x0) {
        pPVar7 = (__this->fields)._AuthValues_k__BackingField;
        if (pPVar7 == (Photon_Realtime_AuthenticationValues_o *)0x0) {
          targetAddress = &(__this->fields)._AuthValues_k__BackingField;
          pPVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_AuthenticationValues);
          (pPVar7->fields).authType = 0xff;
          System_Object___ctor((Il2CppObject *)pPVar7,(MethodInfo *)0x0);
          *targetAddress = pPVar7;
          Il2CppCodeGenWriteBarrier(targetAddress);
          pPVar7 = *targetAddress;
          if (pPVar7 == (Photon_Realtime_AuthenticationValues_o *)0x0) goto label_057ad87e;
          pIVar8 = (__this->fields).tokenCache;
        }
        (pPVar7->fields)._Token_k__BackingField = pIVar8;
        Il2CppCodeGenWriteBarrier(&(pPVar7->fields)._Token_k__BackingField);
        bVar4 = System_String__IsNullOrEmpty
                          ((__this->fields)._GameServerAddress_k__BackingField,(MethodInfo *)0x0);
        if (bVar4) {
          return false;
        }
        pPVar2 = (__this->fields).enterRoomParamsCache;
        if (pPVar2 == (Photon_Realtime_EnterRoomParams_o *)0x0) {
          return false;
        }
        (__this->fields).lastJoinType = 1;
        (pPVar2->fields).JoinMode = 3;
        bVar4 = Photon_Realtime_LoadBalancingClient__Connect_56ad1a0
                          (__this,(__this->fields)._GameServerAddress_k__BackingField,
                           (__this->fields).ProxyServerAddress,1,in_R8);
        return bVar4;
      }
      ppSVar6 = &"ReconnectAndRejoin() failed. It seems the client doesn't have any previous authentication token to re-connect.";
    }
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,2,*ppSVar6,(__this->klass->vtable)._14_DebugReturn.method);
  }
  else {
    pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057ad87e;
    uStack_28 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                          ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,(MethodInfo *)0x0);
    SStack_38.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_PeerStateValue;
    SStack_38.monitor = (void *)0xffffffffffffffff;
    pSVar5 = System_Enum__ToString(&SStack_38,(MethodInfo *)0x0);
    pSVar5 = System_String__Concat_52f0320("ReconnectAndRejoin() failed. Can only connect while in state 'Disconnected'. Current state: ",pSVar5,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,2,pSVar5,(__this->klass->vtable)._14_DebugReturn.method);
  }
  return false;
}


// Photon.Realtime.LoadBalancingClient$$Disconnect
// il2cpp: void Photon_Realtime_LoadBalancingClient__Disconnect (Photon_Realtime_LoadBalancingClient_o* __this, int32_t cause, const MethodInfo* method);
// 0x57a71a0

void Photon_Realtime_LoadBalancingClient__Disconnect
               (Photon_Realtime_LoadBalancingClient_o *__this,int32_t cause,MethodInfo *method)

{
  int iVar1;
  System_Action_ClientState__ClientState__o *pSVar2;
  Photon_Realtime_LoadBalancingPeer_o *pPVar3;
  System_String_array *values;
  System_String_o *pSVar4;
  System_Enum_o local_68;
  int32_t local_58;
  System_Enum_o local_50;
  int32_t local_40;
  System_Enum_o local_38;
  int32_t local_28;
  
  if (Il2CppMethodInitialized_07544add == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_DisconnectCause);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&". DisconnectedCause: ");
    il2cpp_codegen_initialize_runtime_metadata(&" Parameter cause: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Disconnect() call gets skipped due to State ");
    Il2CppMethodInitialized_07544add = '\x01';
  }
  iVar1 = (__this->fields).state;
  if (iVar1 != 0) {
    if (iVar1 == 0xe) {
      return;
    }
    if (iVar1 != 0xd) {
      (__this->fields).state = 0xd;
      pSVar2 = (__this->fields).StateChanged;
      if (pSVar2 != (System_Action_ClientState__ClientState__o *)0x0) {
        (*(code *)(pSVar2->fields).invoke_impl)
                  ((pSVar2->fields).method_code,iVar1,0xd,(pSVar2->fields).method);
      }
      (__this->fields)._DisconnectedCause_k__BackingField = cause;
      pPVar3 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if (pPVar3 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
        (*(pPVar3->klass->vtable)._8_Disconnect.methodPtr)
                  (pPVar3,(pPVar3->klass->vtable)._8_Disconnect.method);
        return;
      }
      goto label_057a7401;
    }
  }
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
  if (values != (System_String_array *)0x0) {
    if ((int)values->max_length != 0) {
      values->m_Items[0] = "Disconnect() call gets skipped due to State ";
      Il2CppCodeGenWriteBarrier(values->m_Items);
      local_28 = (__this->fields).state;
      local_38.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
      local_38.monitor = (void *)0xffffffffffffffff;
      pSVar4 = System_Enum__ToString(&local_38,(MethodInfo *)0x0);
      if ((values->max_length & 0xfffffffe) != 0) {
        values->m_Items[1] = pSVar4;
        Il2CppCodeGenWriteBarrier(values->m_Items + 1);
        if (2 < (uint)values->max_length) {
          values->m_Items[2] = ". DisconnectedCause: ";
          Il2CppCodeGenWriteBarrier(values->m_Items + 2);
          local_40 = (__this->fields)._DisconnectedCause_k__BackingField;
          local_50.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_DisconnectCause;
          local_50.monitor = (void *)0xffffffffffffffff;
          pSVar4 = System_Enum__ToString(&local_50,(MethodInfo *)0x0);
          if ((values->max_length & 0xfffffffc) != 0) {
            values->m_Items[3] = pSVar4;
            Il2CppCodeGenWriteBarrier(values->m_Items + 3);
            if (4 < (uint)values->max_length) {
              values->m_Items[4] = " Parameter cause: ";
              Il2CppCodeGenWriteBarrier(values->m_Items + 4);
              local_68.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_DisconnectCause;
              local_68.monitor = (void *)0xffffffffffffffff;
              local_58 = cause;
              pSVar4 = System_Enum__ToString(&local_68,(MethodInfo *)0x0);
              if (5 < (uint)values->max_length) {
                values->m_Items[5] = pSVar4;
                Il2CppCodeGenWriteBarrier(values->m_Items + 5);
                pSVar4 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
                (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                          (__this,3,pSVar4,(__this->klass->vtable)._14_DebugReturn.method);
                return;
              }
            }
          }
        }
      }
    }
    ThrowIndexOutOfRangeException();
  }
label_057a7401:
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$DisconnectToReconnect
// il2cpp: void Photon_Realtime_LoadBalancingClient__DisconnectToReconnect (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ad890

void Photon_Realtime_LoadBalancingClient__DisconnectToReconnect
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  System_Action_ClientState__ClientState__o *pSVar2;
  intptr_t iVar3;
  undefined8 uVar4;
  int iVar5;
  intptr_t iVar6;
  
  iVar5 = (__this->fields)._Server_k__BackingField;
  if (iVar5 == 0) {
    iVar5 = (__this->fields).state;
    if (iVar5 == 5) goto label_057ad941;
    (__this->fields).state = 5;
    pSVar2 = (__this->fields).StateChanged;
    if (pSVar2 == (System_Action_ClientState__ClientState__o *)0x0) goto label_057ad941;
    iVar3 = (pSVar2->fields).method;
    iVar6 = (pSVar2->fields).method_code;
    uVar4 = 5;
  }
  else if (iVar5 == 1) {
    iVar5 = (__this->fields).state;
    if (iVar5 == 0xb) goto label_057ad941;
    (__this->fields).state = 0xb;
    pSVar2 = (__this->fields).StateChanged;
    if (pSVar2 == (System_Action_ClientState__ClientState__o *)0x0) goto label_057ad941;
    iVar3 = (pSVar2->fields).method;
    iVar6 = (pSVar2->fields).method_code;
    uVar4 = 0xb;
  }
  else {
    if ((iVar5 != 2) || (iVar5 = (__this->fields).state, iVar5 == 0x12)) goto label_057ad941;
    (__this->fields).state = 0x12;
    pSVar2 = (__this->fields).StateChanged;
    if (pSVar2 == (System_Action_ClientState__ClientState__o *)0x0) goto label_057ad941;
    iVar3 = (pSVar2->fields).method;
    iVar6 = (pSVar2->fields).method_code;
    uVar4 = 0x12;
  }
  (*(code *)(pSVar2->fields).invoke_impl)(iVar6,iVar5,uVar4,iVar3);
label_057ad941:
  pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  (*(pPVar1->klass->vtable)._8_Disconnect.methodPtr)(pPVar1,(pPVar1->klass->vtable)._8_Disconnect.method);
  return;
}


// Photon.Realtime.LoadBalancingClient$$SimulateConnectionLoss
// il2cpp: void Photon_Realtime_LoadBalancingClient__SimulateConnectionLoss (Photon_Realtime_LoadBalancingClient_o* __this, bool simulateTimeout, const MethodInfo* method);
// 0x57ad970

void Photon_Realtime_LoadBalancingClient__SimulateConnectionLoss
               (Photon_Realtime_LoadBalancingClient_o *__this,bool simulateTimeout,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  System_String_o *pSVar2;
  ExitGames_Client_Photon_NetworkSimulationSet_o *pEVar3;
  bool bStack_11;
  
  if (Il2CppMethodInitialized_07544ade == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"SimulateConnectionLoss() set to: ");
    Il2CppMethodInitialized_07544ade = '\x01';
  }
  if ((g_data_075566f0->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075566f0);
  }
  pSVar2 = System_Boolean__ToString(&bStack_11,(MethodInfo *)0x0);
  pSVar2 = System_String__Concat_52f0320("SimulateConnectionLoss() set to: ",pSVar2,(MethodInfo *)0x0);
  (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
            (__this,2,pSVar2,(__this->klass->vtable)._14_DebugReturn.method);
  if (simulateTimeout) {
    pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057ada61;
    pEVar3 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings
                       ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,(MethodInfo *)0x0);
    if (pEVar3 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) goto label_057ada61;
    ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLossPercentage(pEVar3,100,(MethodInfo *)0x0);
    pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057ada61;
    pEVar3 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings
                       ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,(MethodInfo *)0x0);
    if (pEVar3 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) goto label_057ada61;
    ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLossPercentage(pEVar3,100,(MethodInfo *)0x0);
  }
  pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar1 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    (*(pPVar1->klass->vtable)._5_set_IsSimulationEnabled.methodPtr)
              (pPVar1,simulateTimeout,(pPVar1->klass->vtable)._5_set_IsSimulationEnabled.method);
    return;
  }
label_057ada61:
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$CallAuthenticate
// il2cpp: bool Photon_Realtime_LoadBalancingClient__CallAuthenticate (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ace10
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57acf26: jmp 0x57ad180
// asm:   0x57acf6c: jmp 0x57ad180

bool Photon_Realtime_LoadBalancingClient__CallAuthenticate
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  System_Nullable_ConnectionProtocol__Fields SVar1;
  int32_t serverConnection;
  Photon_Realtime_AuthenticationValues_o *pPVar2;
  bool bVar3;
  uint8_t uVar4;
  System_String_array *values;
  System_String_o *pSVar5;
  Photon_Realtime_LoadBalancingPeer_o *pPVar6;
  MethodInfo *in_R8;
  System_Enum_o local_48;
  int32_t local_38;
  System_Enum_o local_30;
  int32_t local_20;
  
  if (Il2CppMethodInitialized_07544adf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Nullable_ConnectionProtocol_get_HasValue);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Nullable_ConnectionProtocol_get_Value);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ServerConnection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"AuthenticateOnce");
    il2cpp_codegen_initialize_runtime_metadata(&" on: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Authenticate without Token is only allowed on Name Server. Connecting to: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Authenticate");
    il2cpp_codegen_initialize_runtime_metadata(&". State: ");
    Il2CppMethodInitialized_07544adf = '\x01';
  }
  if ((((__this->fields)._IsUsingNameServer_k__BackingField == false) ||
      ((__this->fields)._Server_k__BackingField == 2)) ||
     ((pPVar2 = (__this->fields)._AuthValues_k__BackingField,
      pPVar2 != (Photon_Realtime_AuthenticationValues_o *)0x0 &&
      ((pPVar2->fields)._Token_k__BackingField != (Il2CppObject *)0x0)))) {
    serverConnection = (__this->fields)._Server_k__BackingField;
    if ((__this->fields).AuthMode == 0) {
      bVar3 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                        (__this,0xe6,serverConnection,"Authenticate",in_R8);
      if (bVar3) {
        pPVar6 = (__this->fields)._LoadBalancingPeer_k__BackingField;
        if ((__this->fields).EnableLobbyStatistics == false) {
          bVar3 = false;
        }
        else {
          bVar3 = (__this->fields)._Server_k__BackingField == 0;
        }
        if (pPVar6 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
          bVar3 = (*(pPVar6->klass->vtable)._27_OpAuthenticate.methodPtr)
                            (pPVar6,(__this->fields)._AppId_k__BackingField,(__this->fields).AppVersion,
                             (__this->fields)._AuthValues_k__BackingField,
                             (__this->fields)._CloudRegion_k__BackingField,bVar3,
                             (pPVar6->klass->vtable)._27_OpAuthenticate.method);
          return bVar3;
        }
        goto label_057ad180;
      }
    }
    else {
      bVar3 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                        (__this,0xe7,serverConnection,"AuthenticateOnce",in_R8);
      if (bVar3) {
        SVar1 = (__this->fields)._ExpectedProtocol_k__BackingField.fields;
        local_48.klass = (System_Enum_c *)CONCAT62(local_48.klass._2_6_,SVar1);
        if (SVar1.hasValue == false) {
          pPVar6 = (__this->fields)._LoadBalancingPeer_k__BackingField;
          if (pPVar6 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057ad180;
          uVar4 = (pPVar6->fields)._TransportProtocol_k__BackingField;
        }
        else {
          uVar4 = System_Nullable_ByteEnum___get_Value
                            ((System_Nullable_T__o *)&local_48,
                             (MethodInfo_3CD0580 *)MethodInfo_System_Nullable_ConnectionProtocol_get_Value);
          pPVar6 = (__this->fields)._LoadBalancingPeer_k__BackingField;
          if (pPVar6 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057ad180;
        }
        bVar3 = (*(pPVar6->klass->vtable)._28_OpAuthenticateOnce.methodPtr)
                          (pPVar6,(__this->fields)._AppId_k__BackingField,(__this->fields).AppVersion,
                           (__this->fields)._AuthValues_k__BackingField,
                           (__this->fields)._CloudRegion_k__BackingField,(__this->fields).EncryptionMode,uVar4
                           ,(pPVar6->klass->vtable)._28_OpAuthenticateOnce.method);
        return bVar3;
      }
    }
    return false;
  }
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
  if (values != (System_String_array *)0x0) {
    if ((int)values->max_length != 0) {
      values->m_Items[0] = "Authenticate without Token is only allowed on Name Server. Connecting to: ";
      Il2CppCodeGenWriteBarrier(values->m_Items);
      local_38 = (__this->fields)._Server_k__BackingField;
      local_48.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ServerConnection;
      local_48.monitor = (void *)0xffffffffffffffff;
      pSVar5 = System_Enum__ToString(&local_48,(MethodInfo *)0x0);
      if ((values->max_length & 0xfffffffe) != 0) {
        values->m_Items[1] = pSVar5;
        Il2CppCodeGenWriteBarrier(values->m_Items + 1);
        if (2 < (uint)values->max_length) {
          values->m_Items[2] = " on: ";
          Il2CppCodeGenWriteBarrier(values->m_Items + 2);
          pPVar6 = (__this->fields)._LoadBalancingPeer_k__BackingField;
          if (pPVar6 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057ad180;
          pSVar5 = ExitGames_Client_Photon_PhotonPeer__get_ServerAddress
                             ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar6,(MethodInfo *)0x0);
          if ((values->max_length & 0xfffffffc) != 0) {
            values->m_Items[3] = pSVar5;
            Il2CppCodeGenWriteBarrier(values->m_Items + 3);
            if (4 < (uint)values->max_length) {
              values->m_Items[4] = ". State: ";
              Il2CppCodeGenWriteBarrier(values->m_Items + 4);
              local_20 = (__this->fields).state;
              local_30.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
              local_30.monitor = (void *)0xffffffffffffffff;
              pSVar5 = System_Enum__ToString(&local_30,(MethodInfo *)0x0);
              if (5 < (uint)values->max_length) {
                values->m_Items[5] = pSVar5;
                Il2CppCodeGenWriteBarrier(values->m_Items + 5);
                pSVar5 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
                (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                          (__this,1,pSVar5,(__this->klass->vtable)._14_DebugReturn.method);
                return false;
              }
            }
          }
        }
      }
    }
    ThrowIndexOutOfRangeException();
  }
label_057ad180:
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$Service
// il2cpp: void Photon_Realtime_LoadBalancingClient__Service (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57add80

void Photon_Realtime_LoadBalancingClient__Service
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  
  pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    return;
  }
  (*(pPVar1->klass->vtable)._11_Service.methodPtr)(pPVar1,(pPVar1->klass->vtable)._11_Service.method);
  return;
}


// Photon.Realtime.LoadBalancingClient$$OpGetRegions
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpGetRegions (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57adda0

bool Photon_Realtime_LoadBalancingClient__OpGetRegions
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  bool bVar2;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544ae0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"GetRegions");
    Il2CppMethodInitialized_07544ae0 = '\x01';
  }
  bVar2 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                    (__this,0xdc,(__this->fields)._Server_k__BackingField,"GetRegions",in_R8);
  if (bVar2) {
    pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar2 = (*(pPVar1->klass->vtable)._17_OpGetRegions.methodPtr)
                      (pPVar1,(__this->fields)._AppId_k__BackingField,
                       (pPVar1->klass->vtable)._17_OpGetRegions.method);
    return bVar2;
  }
  return false;
}


// Photon.Realtime.LoadBalancingClient$$OpFindFriends
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpFindFriends (Photon_Realtime_LoadBalancingClient_o* __this, System_String_array* friendsToFind, Photon_Realtime_FindFriendsOptions_o* options, const MethodInfo* method);
// 0x57ade10
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ae01c: jmp 0x57ae216
// asm:   0x57ae1f5: mov qword ptr [rbx], rsi
// asm:   0x57ae1f8: mov rdi, rbx
// asm:   0x57ae1fb: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x57ae200: jmp 0x57ae141

bool Photon_Realtime_LoadBalancingClient__OpFindFriends
               (Photon_Realtime_LoadBalancingClient_o *__this,System_String_array *friendsToFind,
               Photon_Realtime_FindFriendsOptions_o *options,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Photon_Realtime_AuthenticationValues_o *pPVar3;
  Photon_Realtime_LoadBalancingPeer_o *pPVar4;
  bool bVar5;
  undefined8 in_RAX;
  System_Collections_Generic_List_string__o *__this_00;
  ulong uVar6;
  Il2CppObject *pIVar7;
  System_String_o *pSVar8;
  Photon_Realtime_LoadBalancingClient_c *pPVar9;
  System_String_array *pSVar10;
  System_String_o **ppSVar11;
  MethodInfo *pMVar12;
  System_String_array **targetAddress;
  uint8_t uVar13;
  System_String_o *value;
  System_String_array *pSVar14;
  MethodInfo *in_R8;
  undefined4 uVar15;
  ulong uVar16;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544ae1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_Contains);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_ToArray);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_string_ctor_7196950);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_string);
    il2cpp_codegen_initialize_runtime_metadata(&"FindFriends");
    il2cpp_codegen_initialize_runtime_metadata(&"friendsToFind array contains a null or empty UserId, element at position {0} skipped.");
    il2cpp_codegen_initialize_runtime_metadata(&"OpFindFriends skipped: friendsToFind array exceeds allowed length of {0}.");
    il2cpp_codegen_initialize_runtime_metadata(&"OpFindFriends skipped: friends list to find is empty.");
    il2cpp_codegen_initialize_runtime_metadata(&"OpFindFriends skipped: friendsToFind array is null or empty.");
    il2cpp_codegen_initialize_runtime_metadata(&"friendsToFind array contains duplicate UserId \"{0}\", element at position {1} skipped.");
    il2cpp_codegen_initialize_runtime_metadata(&"OpFindFriends skipped: already fetching friends list.");
    il2cpp_codegen_initialize_runtime_metadata(&"friendsToFind array contains local player's UserId \"{0}\", element at position {1} skipped.");
    Il2CppMethodInitialized_07544ae1 = '\x01';
  }
  bVar5 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                    (__this,0xde,(__this->fields)._Server_k__BackingField,"FindFriends",in_R8);
  if (bVar5) {
    if ((__this->fields).friendListRequested == (System_String_array *)0x0) {
      if ((friendsToFind == (System_String_array *)0x0) || (friendsToFind->max_length == 0)) {
        ppSVar11 = &"OpFindFriends skipped: friendsToFind array is null or empty.";
      }
      else {
        if (0x200 < (int)friendsToFind->max_length) {
          uStack_38 = CONCAT44(0x200,(undefined4)uStack_38);
          pIVar7 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_38 + 4));
          pSVar8 = System_String__Format("OpFindFriends skipped: friendsToFind array exceeds allowed length of {0}.",pIVar7,(MethodInfo *)0x0);
          (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                    (__this,1,pSVar8,(__this->klass->vtable)._14_DebugReturn.method);
          return false;
        }
        __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_string);
        System_Collections_Generic_List_object____ctor_395c990
                  ((System_Collections_Generic_List_object__o *)__this_00,(int32_t)friendsToFind->max_length,
                   (MethodInfo_395C990 *)MethodInfo_System_Collections_Generic_List_string_ctor_7196950);
        if (0 < (int)friendsToFind->max_length) {
          uVar6 = friendsToFind->max_length & 0xffffffff;
          uVar16 = 0;
          do {
            if (uVar6 <= uVar16) {
              ThrowIndexOutOfRangeException();
            }
            pSVar8 = friendsToFind->m_Items[uVar16];
            bVar5 = System_String__IsNullOrEmpty(pSVar8,(MethodInfo *)0x0);
            uVar15 = (undefined4)uVar16;
            if (bVar5) {
              uStack_38 = CONCAT44(uVar15,(undefined4)uStack_38);
              pIVar7 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_38 + 4));
              pSVar8 = System_String__Format("friendsToFind array contains a null or empty UserId, element at position {0} skipped.",pIVar7,(MethodInfo *)0x0);
label_057adfbe:
              (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                        (__this,2,pSVar8,(__this->klass->vtable)._14_DebugReturn.method);
            }
            else {
              pPVar3 = (__this->fields)._AuthValues_k__BackingField;
              if (pPVar3 == (Photon_Realtime_AuthenticationValues_o *)0x0) {
                value = (System_String_o *)0x0;
              }
              else {
                value = (pPVar3->fields)._UserId_k__BackingField;
              }
              if (pSVar8 == (System_String_o *)0x0) goto label_057ae216;
              bVar5 = System_String__Equals_52ffaf0(pSVar8,value,(MethodInfo *)0x0);
              if (bVar5) {
                uStack_38 = CONCAT44(uVar15,(undefined4)uStack_38);
                pIVar7 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_38 + 4));
                ppSVar11 = &"friendsToFind array contains local player's UserId \"{0}\", element at position {1} skipped.";
label_057ae0a0:
                pSVar8 = System_String__Format_5302c50
                                   (*ppSVar11,(Il2CppObject *)pSVar8,pIVar7,(MethodInfo *)0x0);
                goto label_057adfbe;
              }
              if (__this_00 == (System_Collections_Generic_List_string__o *)0x0) goto label_057ae216;
              bVar5 = System_Collections_Generic_List_object___Contains
                                ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pSVar8
                                 ,(MethodInfo_395D6D0 *)
                                  MethodInfo_System_Collections_Generic_List_string_Contains);
              pMVar12 = MethodInfo_System_Collections_Generic_List_string_Add;
              if (bVar5) {
                uStack_38 = CONCAT44(uVar15,(undefined4)uStack_38);
                pIVar7 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_38 + 4));
                ppSVar11 = &"friendsToFind array contains duplicate UserId \"{0}\", element at position {1} skipped.";
                goto label_057ae0a0;
              }
              piVar1 = &(__this_00->fields)._version;
              *piVar1 = *piVar1 + 1;
              pSVar10 = (__this_00->fields)._items;
              if (pSVar10 == (System_String_array *)0x0) goto label_057ae216;
              uVar2 = (__this_00->fields)._size;
              if (uVar2 < (uint)pSVar10->max_length) {
                (__this_00->fields)._size = uVar2 + 1;
                pSVar10->m_Items[(int)uVar2] = pSVar8;
                Il2CppCodeGenWriteBarrier(pSVar10->m_Items + (int)uVar2);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize
                          ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pSVar8,
                           (MethodInfo_395D230 *)pMVar12->klass->rgctx_data[0xe].method);
              }
            }
            uVar16 = uVar16 + 1;
            uVar2 = (uint)friendsToFind->max_length;
            uVar6 = (ulong)uVar2;
          } while ((long)uVar16 < (long)(int)uVar2);
        }
        if (__this_00 == (System_Collections_Generic_List_string__o *)0x0) {
label_057ae216:
          ThrowNullReferenceException();
        }
        if ((__this_00->fields)._size != 0) {
          pSVar10 = (System_String_array *)
                    System_Collections_Generic_List_object___ToArray
                              ((System_Collections_Generic_List_object__o *)__this_00,
                               (MethodInfo_395F5A0 *)MethodInfo_System_Collections_Generic_List_string_ToArray
                              );
          pPVar4 = (__this->fields)._LoadBalancingPeer_k__BackingField;
          if (pPVar4 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
            targetAddress = &(__this->fields).friendListRequested;
            bVar5 = (*(pPVar4->klass->vtable)._26_OpFindFriends.methodPtr)
                              (pPVar4,pSVar10,options,(pPVar4->klass->vtable)._26_OpFindFriends.method);
            pSVar14 = (System_String_array *)0x0;
            if (bVar5) {
              pSVar14 = pSVar10;
            }
            *targetAddress = pSVar14;
            Il2CppCodeGenWriteBarrier(targetAddress);
            return bVar5;
          }
          goto label_057ae216;
        }
        ppSVar11 = &"OpFindFriends skipped: friends list to find is empty.";
      }
      pSVar8 = *ppSVar11;
      pPVar9 = __this->klass;
      pMVar12 = (pPVar9->vtable)._14_DebugReturn.method;
      uVar13 = 1;
    }
    else {
      pPVar9 = __this->klass;
      pMVar12 = (pPVar9->vtable)._14_DebugReturn.method;
      uVar13 = 2;
      pSVar8 = "OpFindFriends skipped: already fetching friends list.";
    }
    (*(pPVar9->vtable)._14_DebugReturn.methodPtr)(__this,uVar13,pSVar8,pMVar12);
  }
  return false;
}


// Photon.Realtime.LoadBalancingClient$$OpJoinLobby
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpJoinLobby (Photon_Realtime_LoadBalancingClient_o* __this, Photon_Realtime_TypedLobby_o* lobby, const MethodInfo* method);
// 0x57ae220

bool Photon_Realtime_LoadBalancingClient__OpJoinLobby
               (Photon_Realtime_LoadBalancingClient_o *__this,Photon_Realtime_TypedLobby_o *lobby,
               MethodInfo *method)

{
  int iVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  System_Action_ClientState__ClientState__o *pSVar3;
  bool bVar4;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544ae2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_TypedLobby);
    il2cpp_codegen_initialize_runtime_metadata(&"JoinLobby");
    Il2CppMethodInitialized_07544ae2 = '\x01';
  }
  bVar4 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                    (__this,0xe5,(__this->fields)._Server_k__BackingField,"JoinLobby",in_R8);
  if (bVar4) {
    if (lobby == (Photon_Realtime_TypedLobby_o *)0x0) {
      if ((TypeInfo_Photon_Realtime_TypedLobby->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_TypedLobby);
      }
      lobby = TypeInfo_Photon_Realtime_TypedLobby->static_fields->Default;
    }
    pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar2 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar4 = (*(pPVar2->klass->vtable)._18_OpJoinLobby.methodPtr)
                      (pPVar2,lobby,(pPVar2->klass->vtable)._18_OpJoinLobby.method);
    if (bVar4) {
      (__this->fields)._CurrentLobby_k__BackingField = lobby;
      Il2CppCodeGenWriteBarrier(&(__this->fields)._CurrentLobby_k__BackingField);
      iVar1 = (__this->fields).state;
      if (iVar1 == 3) {
        return true;
      }
      (__this->fields).state = 3;
      pSVar3 = (__this->fields).StateChanged;
      if (pSVar3 == (System_Action_ClientState__ClientState__o *)0x0) {
        return true;
      }
      (*(code *)(pSVar3->fields).invoke_impl)((pSVar3->fields).method_code,iVar1,3,(pSVar3->fields).method);
      return true;
    }
  }
  return false;
}


// Photon.Realtime.LoadBalancingClient$$OpLeaveLobby
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpLeaveLobby (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57ae320

bool Photon_Realtime_LoadBalancingClient__OpLeaveLobby
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  bool bVar2;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544ae3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"LeaveLobby");
    Il2CppMethodInitialized_07544ae3 = '\x01';
  }
  bVar2 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                    (__this,0xe4,(__this->fields)._Server_k__BackingField,"LeaveLobby",in_R8);
  if (bVar2) {
    pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar2 = (*(pPVar1->klass->vtable)._19_OpLeaveLobby.methodPtr)
                      (pPVar1,(pPVar1->klass->vtable)._19_OpLeaveLobby.method);
    return bVar2;
  }
  return false;
}


// Photon.Realtime.LoadBalancingClient$$OpJoinRandomRoom
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpJoinRandomRoom (Photon_Realtime_LoadBalancingClient_o* __this, Photon_Realtime_OpJoinRandomRoomParams_o* opJoinRandomRoomParams, const MethodInfo* method);
// 0x57ae390

bool Photon_Realtime_LoadBalancingClient__OpJoinRandomRoom
               (Photon_Realtime_LoadBalancingClient_o *__this,
               Photon_Realtime_OpJoinRandomRoomParams_o *opJoinRandomRoomParams,MethodInfo *method)

{
  Photon_Realtime_EnterRoomParams_o **targetAddress;
  int iVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  System_Action_ClientState__ClientState__o *pSVar3;
  bool bVar4;
  Photon_Realtime_EnterRoomParams_o *pPVar5;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544ae4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_EnterRoomParams);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_OpJoinRandomRoomParams);
    il2cpp_codegen_initialize_runtime_metadata(&"JoinRandomGame");
    Il2CppMethodInitialized_07544ae4 = '\x01';
  }
  bVar4 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                    (__this,0xe1,(__this->fields)._Server_k__BackingField,"JoinRandomGame",in_R8);
  if (!bVar4) {
    return false;
  }
  if (opJoinRandomRoomParams == (Photon_Realtime_OpJoinRandomRoomParams_o *)0x0) {
    opJoinRandomRoomParams =
         il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_OpJoinRandomRoomParams);
    System_Object___ctor((Il2CppObject *)opJoinRandomRoomParams,(MethodInfo *)0x0);
  }
  pPVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_EnterRoomParams);
  (pPVar5->fields).OnGameServer = true;
  System_Object___ctor((Il2CppObject *)pPVar5,(MethodInfo *)0x0);
  targetAddress = &(__this->fields).enterRoomParamsCache;
  (__this->fields).enterRoomParamsCache = pPVar5;
  Il2CppCodeGenWriteBarrier(targetAddress);
  if ((opJoinRandomRoomParams != (Photon_Realtime_OpJoinRandomRoomParams_o *)0x0) &&
     (pPVar5 = (__this->fields).enterRoomParamsCache, pPVar5 != (Photon_Realtime_EnterRoomParams_o *)0x0)) {
    (pPVar5->fields).Lobby = (opJoinRandomRoomParams->fields).TypedLobby;
    Il2CppCodeGenWriteBarrier(&(pPVar5->fields).Lobby);
    pPVar5 = *targetAddress;
    if (pPVar5 != (Photon_Realtime_EnterRoomParams_o *)0x0) {
      (pPVar5->fields).ExpectedUsers = (opJoinRandomRoomParams->fields).ExpectedUsers;
      Il2CppCodeGenWriteBarrier(&(pPVar5->fields).ExpectedUsers);
      pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if (pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
        bVar4 = (*(pPVar2->klass->vtable)._22_OpJoinRandomRoom.methodPtr)
                          (pPVar2,opJoinRandomRoomParams,(pPVar2->klass->vtable)._22_OpJoinRandomRoom.method);
        if (!bVar4) {
          return false;
        }
        (__this->fields).lastJoinType = 2;
        iVar1 = (__this->fields).state;
        if (iVar1 == 8) {
          return true;
        }
        (__this->fields).state = 8;
        pSVar3 = (__this->fields).StateChanged;
        if (pSVar3 == (System_Action_ClientState__ClientState__o *)0x0) {
          return true;
        }
        (*(code *)(pSVar3->fields).invoke_impl)((pSVar3->fields).method_code,iVar1,8,(pSVar3->fields).method);
        return true;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$OpJoinRandomOrCreateRoom
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpJoinRandomOrCreateRoom (Photon_Realtime_LoadBalancingClient_o* __this, Photon_Realtime_OpJoinRandomRoomParams_o* opJoinRandomRoomParams, Photon_Realtime_EnterRoomParams_o* createRoomParams, const MethodInfo* method);
// 0x57ae530
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ae5a2: test r14, r14
// asm:   0x57ae5a5: je 0x57ae6ac

bool Photon_Realtime_LoadBalancingClient__OpJoinRandomOrCreateRoom
               (Photon_Realtime_LoadBalancingClient_o *__this,
               Photon_Realtime_OpJoinRandomRoomParams_o *opJoinRandomRoomParams,
               Photon_Realtime_EnterRoomParams_o *createRoomParams,MethodInfo *method)

{
  Photon_Realtime_EnterRoomParams_o **targetAddress;
  int iVar1;
  Photon_Realtime_EnterRoomParams_o *pPVar2;
  Photon_Realtime_LoadBalancingPeer_o *pPVar3;
  System_Action_ClientState__ClientState__o *pSVar4;
  bool bVar5;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544ae5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_EnterRoomParams);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_OpJoinRandomRoomParams);
    il2cpp_codegen_initialize_runtime_metadata(&"OpJoinRandomOrCreateRoom");
    Il2CppMethodInitialized_07544ae5 = '\x01';
  }
  bVar5 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                    (__this,0xe1,(__this->fields)._Server_k__BackingField,"OpJoinRandomOrCreateRoom",in_R8);
  if (!bVar5) {
    return false;
  }
  if (opJoinRandomRoomParams == (Photon_Realtime_OpJoinRandomRoomParams_o *)0x0) {
    opJoinRandomRoomParams =
         il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_OpJoinRandomRoomParams);
    System_Object___ctor((Il2CppObject *)opJoinRandomRoomParams,(MethodInfo *)0x0);
  }
  if (createRoomParams == (Photon_Realtime_EnterRoomParams_o *)0x0) {
    createRoomParams = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_EnterRoomParams);
    (createRoomParams->fields).OnGameServer = true;
    System_Object___ctor((Il2CppObject *)createRoomParams,(MethodInfo *)0x0);
  }
  (createRoomParams->fields).JoinMode = 1;
  targetAddress = &(__this->fields).enterRoomParamsCache;
  (__this->fields).enterRoomParamsCache = createRoomParams;
  Il2CppCodeGenWriteBarrier(targetAddress);
  if ((opJoinRandomRoomParams != (Photon_Realtime_OpJoinRandomRoomParams_o *)0x0) &&
     (pPVar2 = (__this->fields).enterRoomParamsCache, pPVar2 != (Photon_Realtime_EnterRoomParams_o *)0x0)) {
    (pPVar2->fields).Lobby = (opJoinRandomRoomParams->fields).TypedLobby;
    Il2CppCodeGenWriteBarrier(&(pPVar2->fields).Lobby);
    pPVar2 = *targetAddress;
    if (pPVar2 != (Photon_Realtime_EnterRoomParams_o *)0x0) {
      (pPVar2->fields).ExpectedUsers = (opJoinRandomRoomParams->fields).ExpectedUsers;
      Il2CppCodeGenWriteBarrier(&(pPVar2->fields).ExpectedUsers);
      pPVar3 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if (pPVar3 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
        bVar5 = (*(pPVar3->klass->vtable)._23_OpJoinRandomOrCreateRoom.methodPtr)
                          (pPVar3,opJoinRandomRoomParams,createRoomParams,
                           (pPVar3->klass->vtable)._23_OpJoinRandomOrCreateRoom.method);
        if (!bVar5) {
          return false;
        }
        (__this->fields).lastJoinType = 3;
        iVar1 = (__this->fields).state;
        if (iVar1 == 8) {
          return true;
        }
        (__this->fields).state = 8;
        pSVar4 = (__this->fields).StateChanged;
        if (pSVar4 == (System_Action_ClientState__ClientState__o *)0x0) {
          return true;
        }
        (*(code *)(pSVar4->fields).invoke_impl)((pSVar4->fields).method_code,iVar1,8,(pSVar4->fields).method);
        return true;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$OpCreateRoom
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpCreateRoom (Photon_Realtime_LoadBalancingClient_o* __this, Photon_Realtime_EnterRoomParams_o* enterRoomParams, const MethodInfo* method);
// 0x57ae6e0

bool Photon_Realtime_LoadBalancingClient__OpCreateRoom
               (Photon_Realtime_LoadBalancingClient_o *__this,
               Photon_Realtime_EnterRoomParams_o *enterRoomParams,MethodInfo *method)

{
  int iVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  System_Action_ClientState__ClientState__o *pSVar3;
  bool bVar4;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544ae6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"CreateGame");
    Il2CppMethodInitialized_07544ae6 = '\x01';
  }
  bVar4 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                    (__this,0xe3,(__this->fields)._Server_k__BackingField,"CreateGame",in_R8);
  if (!bVar4) {
    return false;
  }
  if (enterRoomParams != (Photon_Realtime_EnterRoomParams_o *)0x0) {
    bVar4 = (__this->fields)._Server_k__BackingField == 1;
    (enterRoomParams->fields).OnGameServer = bVar4;
    if (!bVar4) {
      (__this->fields).enterRoomParamsCache = enterRoomParams;
      Il2CppCodeGenWriteBarrier(&(__this->fields).enterRoomParamsCache);
    }
    pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      bVar4 = (*(pPVar2->klass->vtable)._20_OpCreateRoom.methodPtr)
                        (pPVar2,enterRoomParams,(pPVar2->klass->vtable)._20_OpCreateRoom.method);
      if (!bVar4) {
        return false;
      }
      (__this->fields).lastJoinType = 0;
      iVar1 = (__this->fields).state;
      if (iVar1 == 8) {
        return true;
      }
      (__this->fields).state = 8;
      pSVar3 = (__this->fields).StateChanged;
      if (pSVar3 == (System_Action_ClientState__ClientState__o *)0x0) {
        return true;
      }
      (*(code *)(pSVar3->fields).invoke_impl)((pSVar3->fields).method_code,iVar1,8,(pSVar3->fields).method);
      return true;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$OpJoinOrCreateRoom
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpJoinOrCreateRoom (Photon_Realtime_LoadBalancingClient_o* __this, Photon_Realtime_EnterRoomParams_o* enterRoomParams, const MethodInfo* method);
// 0x57ae7d0

bool Photon_Realtime_LoadBalancingClient__OpJoinOrCreateRoom
               (Photon_Realtime_LoadBalancingClient_o *__this,
               Photon_Realtime_EnterRoomParams_o *enterRoomParams,MethodInfo *method)

{
  int iVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  System_Action_ClientState__ClientState__o *pSVar3;
  bool bVar4;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544ae7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"JoinOrCreateRoom");
    Il2CppMethodInitialized_07544ae7 = '\x01';
  }
  bVar4 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                    (__this,0xe2,(__this->fields)._Server_k__BackingField,"JoinOrCreateRoom",in_R8);
  if (!bVar4) {
    return false;
  }
  if (enterRoomParams != (Photon_Realtime_EnterRoomParams_o *)0x0) {
    bVar4 = (__this->fields)._Server_k__BackingField == 1;
    (enterRoomParams->fields).JoinMode = 1;
    (enterRoomParams->fields).OnGameServer = bVar4;
    if (!bVar4) {
      (__this->fields).enterRoomParamsCache = enterRoomParams;
      Il2CppCodeGenWriteBarrier(&(__this->fields).enterRoomParamsCache);
    }
    pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      bVar4 = (*(pPVar2->klass->vtable)._21_OpJoinRoom.methodPtr)
                        (pPVar2,enterRoomParams,(pPVar2->klass->vtable)._21_OpJoinRoom.method);
      if (!bVar4) {
        return false;
      }
      (__this->fields).lastJoinType = 4;
      iVar1 = (__this->fields).state;
      if (iVar1 == 8) {
        return true;
      }
      (__this->fields).state = 8;
      pSVar3 = (__this->fields).StateChanged;
      if (pSVar3 == (System_Action_ClientState__ClientState__o *)0x0) {
        return true;
      }
      (*(code *)(pSVar3->fields).invoke_impl)((pSVar3->fields).method_code,iVar1,8,(pSVar3->fields).method);
      return true;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$OpJoinRoom
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpJoinRoom (Photon_Realtime_LoadBalancingClient_o* __this, Photon_Realtime_EnterRoomParams_o* enterRoomParams, const MethodInfo* method);
// 0x57ae8c0

bool Photon_Realtime_LoadBalancingClient__OpJoinRoom
               (Photon_Realtime_LoadBalancingClient_o *__this,
               Photon_Realtime_EnterRoomParams_o *enterRoomParams,MethodInfo *method)

{
  int iVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  System_Action_ClientState__ClientState__o *pSVar3;
  bool bVar4;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544ae8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"JoinRoom");
    Il2CppMethodInitialized_07544ae8 = '\x01';
  }
  bVar4 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                    (__this,0xe2,(__this->fields)._Server_k__BackingField,"JoinRoom",in_R8);
  if (!bVar4) {
    return false;
  }
  if (enterRoomParams != (Photon_Realtime_EnterRoomParams_o *)0x0) {
    bVar4 = (__this->fields)._Server_k__BackingField == 1;
    (enterRoomParams->fields).OnGameServer = bVar4;
    if (!bVar4) {
      (__this->fields).enterRoomParamsCache = enterRoomParams;
      Il2CppCodeGenWriteBarrier(&(__this->fields).enterRoomParamsCache);
    }
    pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar2 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      bVar4 = (*(pPVar2->klass->vtable)._21_OpJoinRoom.methodPtr)
                        (pPVar2,enterRoomParams,(pPVar2->klass->vtable)._21_OpJoinRoom.method);
      if (!bVar4) {
        return false;
      }
      (__this->fields).lastJoinType = (uint)((enterRoomParams->fields).JoinMode == 1) * 3 + 1;
      iVar1 = (__this->fields).state;
      if (iVar1 == 8) {
        return true;
      }
      (__this->fields).state = 8;
      pSVar3 = (__this->fields).StateChanged;
      if (pSVar3 == (System_Action_ClientState__ClientState__o *)0x0) {
        return true;
      }
      (*(code *)(pSVar3->fields).invoke_impl)((pSVar3->fields).method_code,iVar1,8,(pSVar3->fields).method);
      return true;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$OpRejoinRoom
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpRejoinRoom (Photon_Realtime_LoadBalancingClient_o* __this, System_String_o* roomName, const MethodInfo* method);
// 0x57ae9c0

bool Photon_Realtime_LoadBalancingClient__OpRejoinRoom
               (Photon_Realtime_LoadBalancingClient_o *__this,System_String_o *roomName,MethodInfo *method)

{
  int iVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  System_Action_ClientState__ClientState__o *pSVar3;
  bool bVar4;
  Photon_Realtime_EnterRoomParams_o *__this_00;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544ae9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_EnterRoomParams);
    il2cpp_codegen_initialize_runtime_metadata(&"RejoinRoom");
    Il2CppMethodInitialized_07544ae9 = '\x01';
  }
  bVar4 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                    (__this,0xe2,(__this->fields)._Server_k__BackingField,"RejoinRoom",in_R8);
  if (bVar4) {
    iVar1 = (__this->fields)._Server_k__BackingField;
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_EnterRoomParams);
    (__this_00->fields).OnGameServer = true;
    System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
    (__this->fields).enterRoomParamsCache = __this_00;
    Il2CppCodeGenWriteBarrier(&(__this->fields).enterRoomParamsCache);
    (__this_00->fields).RoomName = roomName;
    Il2CppCodeGenWriteBarrier(&(__this_00->fields).RoomName);
    (__this_00->fields).OnGameServer = iVar1 == 1;
    (__this_00->fields).JoinMode = 3;
    pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar2 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar4 = (*(pPVar2->klass->vtable)._21_OpJoinRoom.methodPtr)
                      (pPVar2,__this_00,(pPVar2->klass->vtable)._21_OpJoinRoom.method);
    if (bVar4) {
      (__this->fields).lastJoinType = 1;
      iVar1 = (__this->fields).state;
      if (iVar1 == 8) {
        return true;
      }
      (__this->fields).state = 8;
      pSVar3 = (__this->fields).StateChanged;
      if (pSVar3 == (System_Action_ClientState__ClientState__o *)0x0) {
        return true;
      }
      (*(code *)(pSVar3->fields).invoke_impl)((pSVar3->fields).method_code,iVar1,8,(pSVar3->fields).method);
      return true;
    }
  }
  return false;
}


// Photon.Realtime.LoadBalancingClient$$OpLeaveRoom
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpLeaveRoom (Photon_Realtime_LoadBalancingClient_o* __this, bool becomeInactive, bool sendAuthCookie, const MethodInfo* method);
// 0x57aeaf0

bool Photon_Realtime_LoadBalancingClient__OpLeaveRoom
               (Photon_Realtime_LoadBalancingClient_o *__this,bool becomeInactive,bool sendAuthCookie,
               MethodInfo *method)

{
  int iVar1;
  System_Action_ClientState__ClientState__o *pSVar2;
  Photon_Realtime_LoadBalancingPeer_o *pPVar3;
  bool bVar4;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544aea == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"LeaveRoom");
    Il2CppMethodInitialized_07544aea = '\x01';
  }
  bVar4 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                    (__this,0xfe,(__this->fields)._Server_k__BackingField,"LeaveRoom",in_R8);
  if (!bVar4) {
    return false;
  }
  iVar1 = (__this->fields).state;
  if (iVar1 != 10) {
    (__this->fields).state = 10;
    pSVar2 = (__this->fields).StateChanged;
    if (pSVar2 != (System_Action_ClientState__ClientState__o *)0x0) {
      (*(code *)(pSVar2->fields).invoke_impl)((pSVar2->fields).method_code,iVar1,10,(pSVar2->fields).method);
    }
  }
  (__this->fields)._GameServerAddress_k__BackingField =
       (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
  Il2CppCodeGenWriteBarrier(&(__this->fields)._GameServerAddress_k__BackingField);
  (__this->fields).enterRoomParamsCache = (Photon_Realtime_EnterRoomParams_o *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this->fields).enterRoomParamsCache);
  pPVar3 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar3 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar4 = (*(pPVar3->klass->vtable)._24_OpLeaveRoom.methodPtr)
                    (pPVar3,becomeInactive,sendAuthCookie,(pPVar3->klass->vtable)._24_OpLeaveRoom.method);
  return bVar4;
}


// Photon.Realtime.LoadBalancingClient$$OpGetGameList
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpGetGameList (Photon_Realtime_LoadBalancingClient_o* __this, Photon_Realtime_TypedLobby_o* typedLobby, System_String_o* sqlLobbyFilter, const MethodInfo* method);
// 0x57aebf0

bool Photon_Realtime_LoadBalancingClient__OpGetGameList
               (Photon_Realtime_LoadBalancingClient_o *__this,Photon_Realtime_TypedLobby_o *typedLobby,
               System_String_o *sqlLobbyFilter,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  bool bVar2;
  System_String_o **ppSVar3;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544aeb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"Operation GetGameList requires a filter.");
    il2cpp_codegen_initialize_runtime_metadata(&"Operation GetGameList can only be used for lobbies of type SqlLobby.");
    il2cpp_codegen_initialize_runtime_metadata(&"GetGameList");
    Il2CppMethodInitialized_07544aeb = '\x01';
  }
  bVar2 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                    (__this,0xd9,(__this->fields)._Server_k__BackingField,"GetGameList",in_R8);
  if (bVar2) {
    bVar2 = System_String__IsNullOrEmpty(sqlLobbyFilter,(MethodInfo *)0x0);
    if (bVar2) {
      ppSVar3 = &"Operation GetGameList requires a filter.";
    }
    else {
      if (typedLobby == (Photon_Realtime_TypedLobby_o *)0x0) {
label_057aecc8:
        ThrowNullReferenceException();
      }
      if ((typedLobby->fields).Type == 2) {
        pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
        if (pPVar1 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
          bVar2 = (*(pPVar1->klass->vtable)._25_OpGetGameList.methodPtr)
                            (pPVar1,typedLobby,sqlLobbyFilter,(pPVar1->klass->vtable)._25_OpGetGameList.method
                            );
          return bVar2;
        }
        goto label_057aecc8;
      }
      ppSVar3 = &"Operation GetGameList can only be used for lobbies of type SqlLobby.";
    }
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,1,*ppSVar3,(__this->klass->vtable)._14_DebugReturn.method);
  }
  return false;
}


// Photon.Realtime.LoadBalancingClient$$OpSetCustomPropertiesOfActor
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpSetCustomPropertiesOfActor (Photon_Realtime_LoadBalancingClient_o* __this, int32_t actorNr, ExitGames_Client_Photon_Hashtable_o* propertiesToSet, ExitGames_Client_Photon_Hashtable_o* expectedProperties, Photon_Realtime_WebFlags_o* webFlags, const MethodInfo* method);
// 0x57aecd0
// asm: 21 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57aee76: mov eax, dword ptr [r13 + 0x90]
// asm:   0x57aee7d: lea rcx, [rip + 0x1ac77c4]  ; TypeInfo_Photon_Realtime_ClientState
// asm:   0x57aee84: mov rcx, qword ptr [rcx]
// asm:   0x57aee87: mov qword ptr [rsp + 0x10], rcx
// asm:   0x57aee8c: mov qword ptr [rsp + 0x18], 0xffffffffffffffff
// asm:   0x57aee95: mov dword ptr [rsp + 0x20], eax
// asm:   0x57aee99: lea rdi, [rsp + 0x10]
// asm:   0x57aee9e: xor esi, esi
// asm:   0x57aeea0: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x57aeea5: lea rcx, [rip + 0x1b3594c]  ; "OpSetCustomPropertiesOfActor() failed. To use expectedProperties or webForward, you have to be in a room. State: "
// asm:   0x57aeeac: mov rdi, qword ptr [rcx]
// asm:   0x57aeeaf: mov rsi, rax
// asm:   0x57aeeb2: xor edx, edx
// asm:   0x57aeeb4: call 0x53f0320  ; System_String__Concat()
// asm:   0x57aeeb9: mov rbp, qword ptr [r13]
// asm:   0x57aeebd: mov rcx, qword ptr [rbp + 0x220]
// asm:   0x57aeec4: mov rdi, r13
// asm:   0x57aeec7: mov esi, 1
// asm:   0x57aeecc: mov rdx, rax
// asm:   0x57aeecf: call qword ptr [rbp + 0x218]  ; vtable slot 14
// asm:   0x57aeed5: jmp 0x57aee26

bool Photon_Realtime_LoadBalancingClient__OpSetCustomPropertiesOfActor
               (Photon_Realtime_LoadBalancingClient_o *__this,int32_t actorNr,
               ExitGames_Client_Photon_Hashtable_o *propertiesToSet,
               ExitGames_Client_Photon_Hashtable_o *expectedProperties,Photon_Realtime_WebFlags_o *webFlags,
               MethodInfo *method)

{
  Photon_Realtime_Player_o *__this_00;
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  bool bVar2;
  int32_t iVar3;
  ExitGames_Client_Photon_Hashtable_o *__this_01;
  System_String_o *pSVar4;
  System_String_o **ppSVar5;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *pMVar6;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  
  pMVar6 = (MethodInfo *)webFlags;
  if (Il2CppMethodInitialized_07544aec == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&"OpSetCustomPropertiesOfActor() failed. To use expectedProperties or webForward, you have to be in a room. State: ");
    il2cpp_codegen_initialize_runtime_metadata(&"OpSetCustomPropertiesOfActor() failed. Only string keys allowed for custom properties.");
    il2cpp_codegen_initialize_runtime_metadata(&"OpSetCustomPropertiesOfActor() failed. propertiesToSet must not be null nor empty.");
    Il2CppMethodInitialized_07544aec = '\x01';
  }
  if ((propertiesToSet == (ExitGames_Client_Photon_Hashtable_o *)0x0) ||
     (iVar3 = System_Collections_Generic_Dictionary_object__object___get_Count
                        ((System_Collections_Generic_Dictionary_object__object__o *)propertiesToSet,
                         (MethodInfo_4AAD0E0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count), iVar3 == 0
     )) {
    ppSVar5 = &"OpSetCustomPropertiesOfActor() failed. propertiesToSet must not be null nor empty.";
label_057aee0a:
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,1,*ppSVar5,(__this->klass->vtable)._14_DebugReturn.method);
    return false;
  }
  if ((__this->fields)._CurrentRoom_k__BackingField == (Photon_Realtime_Room_o *)0x0) {
    if (((expectedProperties == (ExitGames_Client_Photon_Hashtable_o *)0x0 &&
          webFlags == (Photon_Realtime_WebFlags_o *)0x0) &&
        (__this_00 = (__this->fields)._LocalPlayer_k__BackingField,
        __this_00 != (Photon_Realtime_Player_o *)0x0)) && ((__this_00->fields).actorNumber == actorNr)) {
      bVar2 = Photon_Realtime_Player__SetCustomProperties
                        (__this_00,propertiesToSet,(ExitGames_Client_Photon_Hashtable_o *)0x0,
                         (Photon_Realtime_WebFlags_o *)0x0,pMVar6);
      return bVar2;
    }
    pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar1 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      if ((pPVar1->fields).DebugOut == 0) {
        return false;
      }
      iStack_38 = (__this->fields).state;
      SStack_48.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
      SStack_48.monitor = (void *)0xffffffffffffffff;
      pSVar4 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
      pSVar4 = System_String__Concat_52f0320("OpSetCustomPropertiesOfActor() failed. To use expectedProperties or webForward, you have to be in a room. State: ",pSVar4,(MethodInfo *)0x0);
      (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                (__this,1,pSVar4,(__this->klass->vtable)._14_DebugReturn.method);
      return false;
    }
  }
  else {
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
    ExitGames_Client_Photon_Hashtable___ctor(__this_01,(MethodInfo *)0x0);
    pMVar6 = extraout_RDX;
    if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
      pMVar6 = extraout_RDX_00;
    }
    Photon_Realtime_Extensions__MergeStringKeys
              ((System_Collections_IDictionary_o *)__this_01,
               (System_Collections_IDictionary_o *)propertiesToSet,pMVar6);
    if (__this_01 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      iVar3 = System_Collections_Generic_Dictionary_object__object___get_Count
                        ((System_Collections_Generic_Dictionary_object__object__o *)__this_01,
                         (MethodInfo_4AAD0E0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
      if (iVar3 != 0) {
        bVar2 = Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfActor
                          (__this,actorNr,__this_01,expectedProperties,webFlags,method);
        return bVar2;
      }
      ppSVar5 = &"OpSetCustomPropertiesOfActor() failed. Only string keys allowed for custom properties.";
      goto label_057aee0a;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$OpSetPropertiesOfActor
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfActor (Photon_Realtime_LoadBalancingClient_o* __this, int32_t actorNr, ExitGames_Client_Photon_Hashtable_o* actorProperties, ExitGames_Client_Photon_Hashtable_o* expectedProperties, Photon_Realtime_WebFlags_o* webFlags, const MethodInfo* method);
// 0x57af0e0

bool Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfActor
               (Photon_Realtime_LoadBalancingClient_o *__this,int32_t actorNr,
               ExitGames_Client_Photon_Hashtable_o *actorProperties,
               ExitGames_Client_Photon_Hashtable_o *expectedProperties,Photon_Realtime_WebFlags_o *webFlags,
               MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *__this_00;
  Photon_Realtime_InRoomCallbacksContainer_o *__this_01;
  bool bVar1;
  int32_t iVar2;
  Photon_Realtime_Player_o *targetPlayer;
  MethodInfo *pMVar3;
  Photon_Realtime_Room_o *pPVar4;
  
  pMVar3 = (MethodInfo *)webFlags;
  if (Il2CppMethodInitialized_07544aed == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&"OpSetPropertiesOfActor() failed. actorProperties must not be null nor empty.");
    il2cpp_codegen_initialize_runtime_metadata(&"SetProperties");
    Il2CppMethodInitialized_07544aed = '\x01';
  }
  bVar1 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                    (__this,0xfc,(__this->fields)._Server_k__BackingField,"SetProperties",pMVar3);
  if (bVar1) {
    if ((actorProperties != (ExitGames_Client_Photon_Hashtable_o *)0x0) &&
       (iVar2 = System_Collections_Generic_Dictionary_object__object___get_Count
                          ((System_Collections_Generic_Dictionary_object__object__o *)actorProperties,
                           (MethodInfo_4AAD0E0 *)
                           MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count),
       iVar2 != 0)) {
      __this_00 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if (__this_00 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
        bVar1 = Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfActor
                          (__this_00,actorNr,actorProperties,expectedProperties,webFlags,method);
        if (!bVar1) {
          return false;
        }
        pPVar4 = (__this->fields)._CurrentRoom_k__BackingField;
        if (pPVar4 != (Photon_Realtime_Room_o *)0x0) {
          if ((pPVar4->fields)._BroadcastPropertiesChangeToAll_k__BackingField != false) {
            return true;
          }
          if (expectedProperties != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
            iVar2 = System_Collections_Generic_Dictionary_object__object___get_Count
                              ((System_Collections_Generic_Dictionary_object__object__o *)expectedProperties,
                               (MethodInfo_4AAD0E0 *)
                               MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
            if (iVar2 != 0) {
              return true;
            }
            pPVar4 = (__this->fields)._CurrentRoom_k__BackingField;
            if (pPVar4 == (Photon_Realtime_Room_o *)0x0) goto label_057af264;
          }
          pMVar3 = (pPVar4->klass->vtable)._10_GetPlayer.method;
          targetPlayer = (*(pPVar4->klass->vtable)._10_GetPlayer.methodPtr)(pPVar4,actorNr,false,pMVar3);
          if (targetPlayer == (Photon_Realtime_Player_o *)0x0) {
            return true;
          }
          (*(targetPlayer->klass->vtable)._4_InternalCacheProperties.methodPtr)
                    (targetPlayer,actorProperties,
                     (targetPlayer->klass->vtable)._4_InternalCacheProperties.method);
          __this_01 = (__this->fields).InRoomCallbackTargets;
          if (__this_01 != (Photon_Realtime_InRoomCallbacksContainer_o *)0x0) {
            Photon_Realtime_InRoomCallbacksContainer__OnPlayerPropertiesUpdate
                      (__this_01,targetPlayer,actorProperties,pMVar3);
            return true;
          }
        }
      }
label_057af264:
      ThrowNullReferenceException();
    }
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,1,"OpSetPropertiesOfActor() failed. actorProperties must not be null nor empty.",(__this->klass->vtable)._14_DebugReturn.method);
  }
  return false;
}


// Photon.Realtime.LoadBalancingClient$$OpSetCustomPropertiesOfRoom
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpSetCustomPropertiesOfRoom (Photon_Realtime_LoadBalancingClient_o* __this, ExitGames_Client_Photon_Hashtable_o* propertiesToSet, ExitGames_Client_Photon_Hashtable_o* expectedProperties, Photon_Realtime_WebFlags_o* webFlags, const MethodInfo* method);
// 0x57af7b0
// fidelity: the machine code has facts this C leaves out:
//   tail call to Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom

bool Photon_Realtime_LoadBalancingClient__OpSetCustomPropertiesOfRoom
               (Photon_Realtime_LoadBalancingClient_o *__this,
               ExitGames_Client_Photon_Hashtable_o *propertiesToSet,
               ExitGames_Client_Photon_Hashtable_o *expectedProperties,Photon_Realtime_WebFlags_o *webFlags,
               MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *__this_00;
  Photon_Realtime_InRoomCallbacksContainer_o *__this_01;
  bool bVar1;
  int32_t iVar2;
  ExitGames_Client_Photon_Hashtable_o *__this_02;
  System_String_o **ppSVar3;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  MethodInfo *method_01;
  Photon_Realtime_Room_o *pPVar4;
  
  if (Il2CppMethodInitialized_07544aee == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&"OpSetCustomPropertiesOfRoom() failed. propertiesToSet must not be null nor empty.");
    il2cpp_codegen_initialize_runtime_metadata(&"OpSetCustomPropertiesOfRoom() failed. Only string keys are allowed for custom properties.");
    Il2CppMethodInitialized_07544aee = '\x01';
  }
  if ((propertiesToSet == (ExitGames_Client_Photon_Hashtable_o *)0x0) ||
     (iVar2 = System_Collections_Generic_Dictionary_object__object___get_Count
                        ((System_Collections_Generic_Dictionary_object__object__o *)propertiesToSet,
                         (MethodInfo_4AAD0E0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count), iVar2 == 0
     )) {
    ppSVar3 = &"OpSetCustomPropertiesOfRoom() failed. propertiesToSet must not be null nor empty.";
  }
  else {
    __this_02 = (ExitGames_Client_Photon_Hashtable_o *)
                il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
    ExitGames_Client_Photon_Hashtable___ctor(__this_02,(MethodInfo *)0x0);
    method_00 = extraout_RDX;
    if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
      method_00 = extraout_RDX_00;
    }
    Photon_Realtime_Extensions__MergeStringKeys
              ((System_Collections_IDictionary_o *)__this_02,
               (System_Collections_IDictionary_o *)propertiesToSet,method_00);
    if (__this_02 == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      ThrowNullReferenceException();
    }
    iVar2 = System_Collections_Generic_Dictionary_object__object___get_Count
                      ((System_Collections_Generic_Dictionary_object__object__o *)__this_02,
                       (MethodInfo_4AAD0E0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    if (iVar2 != 0) {
      if (Il2CppMethodInitialized_07544af0 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata
                  (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
        il2cpp_codegen_initialize_runtime_metadata(&"OpSetPropertiesOfRoom() failed. gameProperties must not be null nor empty.");
        il2cpp_codegen_initialize_runtime_metadata(&"SetProperties");
        Il2CppMethodInitialized_07544af0 = '\x01';
      }
      bVar1 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                        (__this,0xfc,(__this->fields)._Server_k__BackingField,"SetProperties",method);
      if (bVar1) {
        if ((__this_02 != (ExitGames_Client_Photon_Hashtable_o *)0x0) &&
           (iVar2 = System_Collections_Generic_Dictionary_object__object___get_Count
                              ((System_Collections_Generic_Dictionary_object__object__o *)__this_02,
                               (MethodInfo_4AAD0E0 *)
                               MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count),
           iVar2 != 0)) {
          __this_00 = (__this->fields)._LoadBalancingPeer_k__BackingField;
          if (__this_00 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
            bVar1 = Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfRoom
                              (__this_00,__this_02,expectedProperties,webFlags,method);
            if (!bVar1) {
              return false;
            }
            pPVar4 = (__this->fields)._CurrentRoom_k__BackingField;
            if (pPVar4 != (Photon_Realtime_Room_o *)0x0) {
              if ((pPVar4->fields)._BroadcastPropertiesChangeToAll_k__BackingField != false) {
                return true;
              }
              if (expectedProperties != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
                iVar2 = System_Collections_Generic_Dictionary_object__object___get_Count
                                  ((System_Collections_Generic_Dictionary_object__object__o *)
                                   expectedProperties,
                                   (MethodInfo_4AAD0E0 *)
                                   MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
                if (iVar2 != 0) {
                  return true;
                }
                pPVar4 = (__this->fields)._CurrentRoom_k__BackingField;
                if (pPVar4 == (Photon_Realtime_Room_o *)0x0) goto label_057afa3f;
              }
              (*(pPVar4->klass->vtable)._4_InternalCacheProperties.methodPtr)
                        (pPVar4,__this_02,(pPVar4->klass->vtable)._4_InternalCacheProperties.method);
              __this_01 = (__this->fields).InRoomCallbackTargets;
              if (__this_01 != (Photon_Realtime_InRoomCallbacksContainer_o *)0x0) {
                Photon_Realtime_InRoomCallbacksContainer__OnRoomPropertiesUpdate
                          (__this_01,__this_02,method_01);
                return true;
              }
            }
          }
label_057afa3f:
          ThrowNullReferenceException();
        }
        (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                  (__this,1,"OpSetPropertiesOfRoom() failed. gameProperties must not be null nor empty.",(__this->klass->vtable)._14_DebugReturn.method);
      }
      return false;
    }
    ppSVar3 = &"OpSetCustomPropertiesOfRoom() failed. Only string keys are allowed for custom properties.";
  }
  (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
            (__this,1,*ppSVar3,(__this->klass->vtable)._14_DebugReturn.method);
  return false;
}


// Photon.Realtime.LoadBalancingClient$$OpSetPropertyOfRoom
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpSetPropertyOfRoom (Photon_Realtime_LoadBalancingClient_o* __this, uint8_t propCode, Il2CppObject* value, const MethodInfo* method);
// 0x57afa50

bool Photon_Realtime_LoadBalancingClient__OpSetPropertyOfRoom
               (Photon_Realtime_LoadBalancingClient_o *__this,uint8_t propCode,Il2CppObject *value,
               MethodInfo *method)

{
  bool bVar1;
  ExitGames_Client_Photon_Hashtable_o *__this_00;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544aef == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_07544aef = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_Hashtable__set_Item_564ebe0(__this_00,propCode,value,(MethodInfo *)0x0);
  bVar1 = Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom
                    (__this,__this_00,(ExitGames_Client_Photon_Hashtable_o *)0x0,
                     (Photon_Realtime_WebFlags_o *)0x0,in_R8);
  return bVar1;
}


// Photon.Realtime.LoadBalancingClient$$OpSetPropertiesOfRoom
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom (Photon_Realtime_LoadBalancingClient_o* __this, ExitGames_Client_Photon_Hashtable_o* gameProperties, ExitGames_Client_Photon_Hashtable_o* expectedProperties, Photon_Realtime_WebFlags_o* webFlags, const MethodInfo* method);
// 0x57af8f0

bool Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom
               (Photon_Realtime_LoadBalancingClient_o *__this,
               ExitGames_Client_Photon_Hashtable_o *gameProperties,
               ExitGames_Client_Photon_Hashtable_o *expectedProperties,Photon_Realtime_WebFlags_o *webFlags,
               MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *__this_00;
  Photon_Realtime_InRoomCallbacksContainer_o *__this_01;
  bool bVar1;
  int32_t iVar2;
  MethodInfo *method_00;
  Photon_Realtime_Room_o *pPVar3;
  
  if (Il2CppMethodInitialized_07544af0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&"OpSetPropertiesOfRoom() failed. gameProperties must not be null nor empty.");
    il2cpp_codegen_initialize_runtime_metadata(&"SetProperties");
    Il2CppMethodInitialized_07544af0 = '\x01';
  }
  bVar1 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                    (__this,0xfc,(__this->fields)._Server_k__BackingField,"SetProperties",method);
  if (bVar1) {
    if ((gameProperties != (ExitGames_Client_Photon_Hashtable_o *)0x0) &&
       (iVar2 = System_Collections_Generic_Dictionary_object__object___get_Count
                          ((System_Collections_Generic_Dictionary_object__object__o *)gameProperties,
                           (MethodInfo_4AAD0E0 *)
                           MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count),
       iVar2 != 0)) {
      __this_00 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if (__this_00 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
        bVar1 = Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfRoom
                          (__this_00,gameProperties,expectedProperties,webFlags,method);
        if (!bVar1) {
          return false;
        }
        pPVar3 = (__this->fields)._CurrentRoom_k__BackingField;
        if (pPVar3 != (Photon_Realtime_Room_o *)0x0) {
          if ((pPVar3->fields)._BroadcastPropertiesChangeToAll_k__BackingField != false) {
            return true;
          }
          if (expectedProperties != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
            iVar2 = System_Collections_Generic_Dictionary_object__object___get_Count
                              ((System_Collections_Generic_Dictionary_object__object__o *)expectedProperties,
                               (MethodInfo_4AAD0E0 *)
                               MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
            if (iVar2 != 0) {
              return true;
            }
            pPVar3 = (__this->fields)._CurrentRoom_k__BackingField;
            if (pPVar3 == (Photon_Realtime_Room_o *)0x0) goto label_057afa3f;
          }
          (*(pPVar3->klass->vtable)._4_InternalCacheProperties.methodPtr)
                    (pPVar3,gameProperties,(pPVar3->klass->vtable)._4_InternalCacheProperties.method);
          __this_01 = (__this->fields).InRoomCallbackTargets;
          if (__this_01 != (Photon_Realtime_InRoomCallbacksContainer_o *)0x0) {
            Photon_Realtime_InRoomCallbacksContainer__OnRoomPropertiesUpdate
                      (__this_01,gameProperties,method_00);
            return true;
          }
        }
      }
label_057afa3f:
      ThrowNullReferenceException();
    }
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,1,"OpSetPropertiesOfRoom() failed. gameProperties must not be null nor empty.",(__this->klass->vtable)._14_DebugReturn.method);
  }
  return false;
}


// Photon.Realtime.LoadBalancingClient$$OpRaiseEvent
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpRaiseEvent (Photon_Realtime_LoadBalancingClient_o* __this, uint8_t eventCode, Il2CppObject* customEventContent, Photon_Realtime_RaiseEventOptions_o* raiseEventOptions, ExitGames_Client_Photon_SendOptions_o sendOptions, const MethodInfo* method);
// 0x57affe0

bool Photon_Realtime_LoadBalancingClient__OpRaiseEvent
               (Photon_Realtime_LoadBalancingClient_o *__this,uint8_t eventCode,
               Il2CppObject *customEventContent,Photon_Realtime_RaiseEventOptions_o *raiseEventOptions,
               ExitGames_Client_Photon_SendOptions_o sendOptions,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  bool bVar2;
  ExitGames_Client_Photon_SendOptions_o method_00;
  
  method_00.fields = sendOptions.fields;
  if (Il2CppMethodInitialized_07544af1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"RaiseEvent");
    Il2CppMethodInitialized_07544af1 = '\x01';
  }
  bVar2 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                    (__this,0xfd,(__this->fields)._Server_k__BackingField,"RaiseEvent",
                     (MethodInfo *)method_00.fields);
  if (bVar2) {
    pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar2 = (*(pPVar1->klass->vtable)._30_OpRaiseEvent.methodPtr)
                      (pPVar1,eventCode,customEventContent,raiseEventOptions,
                       (ExitGames_Client_Photon_SendOptions_o)sendOptions.fields,
                       (pPVar1->klass->vtable)._30_OpRaiseEvent.method);
    return bVar2;
  }
  return false;
}


// Photon.Realtime.LoadBalancingClient$$OpChangeGroups
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpChangeGroups (Photon_Realtime_LoadBalancingClient_o* __this, System_Byte_array* groupsToRemove, System_Byte_array* groupsToAdd, const MethodInfo* method);
// 0x57b0080

bool Photon_Realtime_LoadBalancingClient__OpChangeGroups
               (Photon_Realtime_LoadBalancingClient_o *__this,System_Byte_array *groupsToRemove,
               System_Byte_array *groupsToAdd,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  bool bVar2;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544af2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"ChangeGroups");
    Il2CppMethodInitialized_07544af2 = '\x01';
  }
  bVar2 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                    (__this,0xf8,(__this->fields)._Server_k__BackingField,"ChangeGroups",in_R8);
  if (bVar2) {
    pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar2 = (*(pPVar1->klass->vtable)._29_OpChangeGroups.methodPtr)
                      (pPVar1,groupsToRemove,groupsToAdd,(pPVar1->klass->vtable)._29_OpChangeGroups.method);
    return bVar2;
  }
  return false;
}


// Photon.Realtime.LoadBalancingClient$$ReadoutProperties
// il2cpp: void Photon_Realtime_LoadBalancingClient__ReadoutProperties (Photon_Realtime_LoadBalancingClient_o* __this, ExitGames_Client_Photon_Hashtable_o* gameProperties, ExitGames_Client_Photon_Hashtable_o* actorProperties, int32_t targetActorNr, const MethodInfo* method);
// 0x57b0100
// eh: try 0x57b030a..0x57b04ba -> pad 0x57b04cd (+14 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b04f3..0x57b04f8 -> pad 0x57b051b cleanup
// eh: try 0x57b051e..0x57b0528 -> pad 0x57b0530 catch (...) [compiler noexcept guard]
// asm: 37 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b04bf: jmp 0x57b04db
// asm:   0x57b04c1: jmp 0x57b04db
// asm:   0x57b04c3: jmp 0x57b04db
// asm:   0x57b04c5: jmp 0x57b04db
// asm:   0x57b04c7: jmp 0x57b04db
// asm:   0x57b04c9: jmp 0x57b04db
// asm:   0x57b04cb: jmp 0x57b04db
// asm:   0x57b04cd: jmp 0x57b04db
// asm:   0x57b04cf: jmp 0x57b04db
// asm:   0x57b04d1: jmp 0x57b04db
// asm:   0x57b04d3: jmp 0x57b04db
// asm:   0x57b04d5: jmp 0x57b04db
// asm:   0x57b04d7: jmp 0x57b04db
// asm:   0x57b04d9: jmp 0x57b04db
// asm:   0x57b04db: mov rbx, rax
// asm:   0x57b04de: cmp edx, 1
// asm:   0x57b04e1: jne 0x57b051e
// asm:   0x57b04e3: mov rdi, rbx
// asm:   0x57b04e6: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b04eb: mov rbx, qword ptr [rax]
// asm:   0x57b04ee: mov qword ptr [rsp + 0x28], rbx
// asm:   0x57b04f3: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b04f8: lea rax, [rip + 0x1adf6f1]  ; MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
// asm:   0x57b04ff: mov rsi, qword ptr [rax]
// asm:   0x57b0502: mov rdi, rsp
// asm:   0x57b0505: call 0x4de7070  ; System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose()
// asm:   0x57b050a: test rbx, rbx
// asm:   0x57b050d: je 0x57b047f
// asm:   0x57b0513: mov rdi, rbx
// asm:   0x57b0516: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b051b: mov rbx, rax
// asm:   0x57b051e: lea rdi, [rsp + 0x28]
// asm:   0x57b0523: call 0x2fca7c0  ; il2cpp_runtime_helper_02fca7c0()
// asm:   0x57b0528: mov rdi, rbx
// asm:   0x57b052b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b0530: mov rdi, rax
// asm:   0x57b0533: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_LoadBalancingClient__ReadoutProperties
               (Photon_Realtime_LoadBalancingClient_o *__this,
               ExitGames_Client_Photon_Hashtable_o *gameProperties,
               ExitGames_Client_Photon_Hashtable_o *actorProperties,int32_t targetActorNr,MethodInfo *method)

{
  byte bVar1;
  Photon_Realtime_Room_o *pPVar2;
  Photon_Realtime_InRoomCallbacksContainer_o *pPVar3;
  Il2CppObject *key;
  bool bVar4;
  int32_t iVar5;
  undefined7 extraout_var;
  ExitGames_Client_Photon_Hashtable_o *pEVar6;
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *__this_00;
  int32_t *piVar7;
  System_String_o *pSVar8;
  Photon_Realtime_Player_o *pPVar9;
  MethodInfo *method_00;
  MethodInfo *method_01;
  Photon_Realtime_LoadBalancingClient_o *pPVar10;
  MethodInfo *in_R9;
  System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o local_78;
  Photon_Realtime_LoadBalancingClient_o *local_58;
  undefined1 local_50 [16];
  Il2CppObject *local_40;
  ExitGames_Client_Photon_Hashtable_o *local_38;
  
  if (Il2CppMethodInitialized_07544af3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Keys);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_MoveNext
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_object_object_GetEnumerator);
    Il2CppMethodInitialized_07544af3 = '\x01';
  }
  local_78.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  local_78.fields._index = 0;
  local_78.fields._version = 0;
  local_78.fields._currentKey = (Il2CppObject *)0x0;
  if ((((gameProperties != (ExitGames_Client_Photon_Hashtable_o *)0x0) &&
       (pPVar2 = (__this->fields)._CurrentRoom_k__BackingField, pPVar2 != (Photon_Realtime_Room_o *)0x0)) &&
      ((*(pPVar2->klass->vtable)._4_InternalCacheProperties.methodPtr)
                 (pPVar2,gameProperties,(pPVar2->klass->vtable)._4_InternalCacheProperties.method),
      (__this->fields).state == 9)) &&
     ((__this->fields)._CurrentRoom_k__BackingField != (Photon_Realtime_Room_o *)0x0)) {
    pPVar3 = (__this->fields).InRoomCallbackTargets;
    if (pPVar3 == (Photon_Realtime_InRoomCallbacksContainer_o *)0x0) goto label_057b04ba;
    Photon_Realtime_InRoomCallbacksContainer__OnRoomPropertiesUpdate(pPVar3,gameProperties,method_01);
  }
  if ((actorProperties == (ExitGames_Client_Photon_Hashtable_o *)0x0) ||
     (iVar5 = System_Collections_Generic_Dictionary_object__object___get_Count
                        ((System_Collections_Generic_Dictionary_object__object__o *)actorProperties,
                         (MethodInfo_4AAD0E0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count), iVar5 < 1)
     ) {
    return;
  }
  if (targetActorNr < 1) {
    local_58 = __this;
    __this_00 = System_Collections_Generic_Dictionary_object__object___get_Keys
                          ((System_Collections_Generic_Dictionary_object__object__o *)actorProperties,
                           (MethodInfo_4AAD0F0 *)
                           MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Keys);
    if (__this_00 != (System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *)0x0) {
      System_Collections_Generic_Dictionary_KeyCollection_object__object___GetEnumerator
                ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)local_50,
                 __this_00,
                 (MethodInfo_511A520 *)
                 MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_object_object_GetEnumerator);
      local_78.fields._currentKey = local_40;
      local_78.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)local_50._0_8_;
      local_78.fields._index = local_50._8_4_;
      local_78.fields._version = local_50._12_4_;
      local_50._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
      local_50._8_8_ = &local_78;
      local_38 = actorProperties;
      while( true ) {
        do {
          bVar4 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext
                            (&local_78,
                             (MethodInfo_4CE7080 *)
                             MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_MoveNext
                            );
          key = local_78.fields._currentKey;
          if (!bVar4) {
            System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose
                      (&local_78,
                       (MethodInfo_4CE7070 *)
                       MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
                      );
            return;
          }
          if (local_78.fields._currentKey == (Il2CppObject *)0x0) {
            ThrowNullReferenceException();
          }
          if (((local_78.fields._currentKey)->klass->_1).element_class !=
              *(Il2CppClass **)(g_data_07556710 + 0x40)) {
            il2cpp_codegen_raise_invalid_cast_exception(local_78.fields._currentKey);
          }
          piVar7 = il2cpp_vm_Object_Unbox(local_78.fields._currentKey);
          iVar5 = *piVar7;
        } while (iVar5 == 0);
        pEVar6 = (ExitGames_Client_Photon_Hashtable_o *)
                 ExitGames_Client_Photon_Hashtable__get_Item(actorProperties,key,(MethodInfo *)0x0);
        if (pEVar6 == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
          ThrowNullReferenceException();
        }
        bVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
        if (((pEVar6->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar6->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
            (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) break;
        pSVar8 = (System_String_o *)
                 ExitGames_Client_Photon_Hashtable__get_Item_564eb30(pEVar6,0xff,(MethodInfo *)0x0);
        if ((pSVar8 != (System_String_o *)0x0) && (pSVar8->klass != g_data_07556758)) {
          il2cpp_codegen_raise_invalid_cast_exception(pSVar8);
        }
        pPVar2 = (local_58->fields)._CurrentRoom_k__BackingField;
        if (pPVar2 == (Photon_Realtime_Room_o *)0x0) {
          ThrowNullReferenceException();
        }
        pPVar9 = (*(pPVar2->klass->vtable)._10_GetPlayer.methodPtr)
                           (pPVar2,iVar5,false,(pPVar2->klass->vtable)._10_GetPlayer.method);
        pPVar10 = local_58;
        if (pPVar9 == (Photon_Realtime_Player_o *)0x0) {
          pPVar9 = (*(local_58->klass->vtable)._12_CreatePlayer.methodPtr)
                             (local_58,pSVar8,iVar5,false,pEVar6,
                              (local_58->klass->vtable)._12_CreatePlayer.method);
          pPVar2 = (pPVar10->fields)._CurrentRoom_k__BackingField;
          if (pPVar2 == (Photon_Realtime_Room_o *)0x0) {
            ThrowNullReferenceException();
          }
          (*(pPVar2->klass->vtable)._9_StorePlayer.methodPtr)
                    (pPVar2,pPVar9,(pPVar2->klass->vtable)._9_StorePlayer.method);
          if (pPVar9 == (Photon_Realtime_Player_o *)0x0) {
            ThrowNullReferenceException();
          }
        }
        (*(pPVar9->klass->vtable)._4_InternalCacheProperties.methodPtr)
                  (pPVar9,pEVar6,(pPVar9->klass->vtable)._4_InternalCacheProperties.method);
        actorProperties = local_38;
      }
      il2cpp_codegen_raise_invalid_cast_exception(pEVar6);
    }
  }
  else {
    pPVar10 = (Photon_Realtime_LoadBalancingClient_o *)(__this->fields)._CurrentRoom_k__BackingField;
    if (pPVar10 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      method_00 = (pPVar10->klass->vtable)._10_OpRaiseEvent.method;
      bVar4 = (*(pPVar10->klass->vtable)._10_OpRaiseEvent.methodPtr)
                        (pPVar10,(uint8_t)targetActorNr,(Il2CppObject *)0x0,
                         (Photon_Realtime_RaiseEventOptions_o *)method_00,
                         (ExitGames_Client_Photon_SendOptions_o)method,in_R9);
      pPVar9 = (Photon_Realtime_Player_o *)CONCAT71(extraout_var,bVar4);
      if (pPVar9 == (Photon_Realtime_Player_o *)0x0) {
        return;
      }
      pEVar6 = Photon_Realtime_LoadBalancingClient__ReadoutPropertiesForActorNr
                         (pPVar10,actorProperties,targetActorNr,method_00);
      (*(pPVar9->klass->vtable)._4_InternalCacheProperties.methodPtr)
                (pPVar9,pEVar6,(pPVar9->klass->vtable)._4_InternalCacheProperties.method);
      pPVar3 = (__this->fields).InRoomCallbackTargets;
      if (pPVar3 != (Photon_Realtime_InRoomCallbacksContainer_o *)0x0) {
        Photon_Realtime_InRoomCallbacksContainer__OnPlayerPropertiesUpdate(pPVar3,pPVar9,pEVar6,method_00);
        return;
      }
    }
  }
label_057b04ba:
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$ReadoutPropertiesForActorNr
// il2cpp: ExitGames_Client_Photon_Hashtable_o* Photon_Realtime_LoadBalancingClient__ReadoutPropertiesForActorNr (Photon_Realtime_LoadBalancingClient_o* __this, ExitGames_Client_Photon_Hashtable_o* actorProperties, int32_t actorNr, const MethodInfo* method);
// 0x57b0540

ExitGames_Client_Photon_Hashtable_o *
Photon_Realtime_LoadBalancingClient__ReadoutPropertiesForActorNr
          (Photon_Realtime_LoadBalancingClient_o *__this,ExitGames_Client_Photon_Hashtable_o *actorProperties,
          int32_t actorNr,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Il2CppObject *pIVar3;
  int32_t local_20;
  int32_t local_1c;
  
  if (Il2CppMethodInitialized_07544af4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_07544af4 = '\x01';
  }
  local_1c = actorNr;
  pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_1c);
  if (actorProperties == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar2 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                    ((System_Collections_Generic_Dictionary_object__object__o *)actorProperties,pIVar3,
                     (MethodInfo_4AAD6F0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
  if (bVar2) {
    local_20 = actorNr;
    pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_20);
    actorProperties =
         (ExitGames_Client_Photon_Hashtable_o *)
         ExitGames_Client_Photon_Hashtable__get_Item(actorProperties,pIVar3,(MethodInfo *)0x0);
    if (actorProperties != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      bVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
      if (((((Il2CppClass *)actorProperties->klass)->_2).typeHierarchyDepth < bVar1) ||
         ((((Il2CppClass *)actorProperties->klass)->_2).typeHierarchy[(ulong)bVar1 - 1] !=
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) {
        il2cpp_codegen_raise_invalid_cast_exception(actorProperties);
      }
    }
  }
  return actorProperties;
}


// Photon.Realtime.LoadBalancingClient$$ChangeLocalID
// il2cpp: void Photon_Realtime_LoadBalancingClient__ChangeLocalID (Photon_Realtime_LoadBalancingClient_o* __this, int32_t newID, const MethodInfo* method);
// 0x57b0620

void Photon_Realtime_LoadBalancingClient__ChangeLocalID
               (Photon_Realtime_LoadBalancingClient_o *__this,int32_t newID,MethodInfo *method)

{
  Photon_Realtime_Player_o *pPVar1;
  Photon_Realtime_Room_o *pPVar2;
  undefined8 in_RAX;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *pSVar3;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544af5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"Local actor is null or not in mActors! mLocalActor: {0} mActors==null: {1} newID: {2}");
    Il2CppMethodInitialized_07544af5 = '\x01';
  }
  if ((__this->fields)._LocalPlayer_k__BackingField == (Photon_Realtime_Player_o *)0x0) {
    pPVar2 = (__this->fields)._CurrentRoom_k__BackingField;
    if (pPVar2 == (Photon_Realtime_Room_o *)0x0) goto label_057b077a;
    uStack_28._0_4_ =
         CONCAT13((pPVar2->fields).players == (System_Collections_Generic_Dictionary_int__Player__o *)0x0,
                  (undefined3)uStack_28);
    arg1 = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&uStack_28 + 3));
    uStack_28 = CONCAT44(newID,(undefined4)uStack_28);
    arg2 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_28 + 4));
    pSVar3 = System_String__Format_5302ca0
                       ("Local actor is null or not in mActors! mLocalActor: {0} mActors==null: {1} newID: {2}",(Il2CppObject *)0x0,arg1,arg2,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,2,pSVar3,(__this->klass->vtable)._14_DebugReturn.method);
    pPVar1 = (__this->fields)._LocalPlayer_k__BackingField;
    pPVar2 = (__this->fields)._CurrentRoom_k__BackingField;
  }
  else {
    pPVar1 = (__this->fields)._LocalPlayer_k__BackingField;
    pPVar2 = (__this->fields)._CurrentRoom_k__BackingField;
  }
  if (pPVar2 == (Photon_Realtime_Room_o *)0x0) {
    if (pPVar1 != (Photon_Realtime_Player_o *)0x0) {
      if ((pPVar1->fields).IsLocal != false) {
        (pPVar1->fields).actorNumber = newID;
      }
      (pPVar1->fields)._RoomReference_k__BackingField = (Photon_Realtime_Room_o *)0x0;
      Il2CppCodeGenWriteBarrier(&(pPVar1->fields)._RoomReference_k__BackingField);
      return;
    }
  }
  else {
    (*(pPVar2->klass->vtable)._6_RemovePlayer.methodPtr)
              (pPVar2,pPVar1,(pPVar2->klass->vtable)._6_RemovePlayer.method);
    pPVar1 = (__this->fields)._LocalPlayer_k__BackingField;
    if (pPVar1 != (Photon_Realtime_Player_o *)0x0) {
      if ((pPVar1->fields).IsLocal != false) {
        (pPVar1->fields).actorNumber = newID;
      }
      pPVar2 = (__this->fields)._CurrentRoom_k__BackingField;
      if (pPVar2 != (Photon_Realtime_Room_o *)0x0) {
        (*(pPVar2->klass->vtable)._9_StorePlayer.methodPtr)
                  (pPVar2,pPVar1,(pPVar2->klass->vtable)._9_StorePlayer.method);
        return;
      }
    }
  }
label_057b077a:
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$GameEnteredOnGameServer
// il2cpp: void Photon_Realtime_LoadBalancingClient__GameEnteredOnGameServer (Photon_Realtime_LoadBalancingClient_o* __this, ExitGames_Client_Photon_OperationResponse_o* operationResponse, const MethodInfo* method);
// 0x57b0790
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b0aa1: mov rdi, rbx

void Photon_Realtime_LoadBalancingClient__GameEnteredOnGameServer
               (Photon_Realtime_LoadBalancingClient_o *__this,
               ExitGames_Client_Photon_OperationResponse_o *operationResponse,MethodInfo *method)

{
  Photon_Realtime_Room_o **targetAddress;
  byte bVar1;
  uint uVar2;
  int iVar3;
  Photon_Realtime_EnterRoomParams_o *pPVar4;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar5;
  System_Action_ClientState__ClientState__o *pSVar6;
  Photon_Realtime_Player_o *pPVar7;
  Photon_Realtime_MatchMakingCallbacksContainer_o *pPVar8;
  Il2CppClass *pIVar9;
  bool bVar10;
  Photon_Realtime_Room_o *pPVar11;
  ExitGames_Client_Photon_Hashtable_o *gameProperties;
  int32_t *piVar12;
  Il2CppObject *obj;
  System_Int32_array *actorsInGame;
  ExitGames_Client_Photon_Hashtable_o *actorProperties;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *pMVar13;
  MethodInfo *in_R8;
  ExitGames_Client_Photon_Hashtable_o *local_38;
  
  if (Il2CppMethodInitialized_07544af6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    Il2CppMethodInitialized_07544af6 = '\x01';
  }
  local_38 = (ExitGames_Client_Photon_Hashtable_o *)0x0;
  pPVar4 = (__this->fields).enterRoomParamsCache;
  if (pPVar4 == (Photon_Realtime_EnterRoomParams_o *)0x0) goto label_057b0a94;
  pPVar11 = (*(__this->klass->vtable)._13_CreateRoom.methodPtr)
                      (__this,(pPVar4->fields).RoomName,(pPVar4->fields).RoomOptions,
                       (__this->klass->vtable)._13_CreateRoom.method);
  targetAddress = &(__this->fields)._CurrentRoom_k__BackingField;
  (__this->fields)._CurrentRoom_k__BackingField = pPVar11;
  Il2CppCodeGenWriteBarrier(targetAddress);
  pPVar11 = (__this->fields)._CurrentRoom_k__BackingField;
  if (pPVar11 == (Photon_Realtime_Room_o *)0x0) goto label_057b0a94;
  (pPVar11->fields)._LoadBalancingClient_k__BackingField = __this;
  Il2CppCodeGenWriteBarrier(&(pPVar11->fields)._LoadBalancingClient_k__BackingField);
  if ((operationResponse == (ExitGames_Client_Photon_OperationResponse_o *)0x0) ||
     (gameProperties =
           (ExitGames_Client_Photon_Hashtable_o *)
           ExitGames_Client_Photon_OperationResponse__get_Item(operationResponse,0xfe,(MethodInfo *)0x0),
     gameProperties == (ExitGames_Client_Photon_Hashtable_o *)0x0)) goto label_057b0a94;
  if ((((Il2CppClass *)gameProperties->klass)->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) {
label_057b0a99:
    il2cpp_codegen_raise_invalid_cast_exception(gameProperties);
  }
  piVar12 = il2cpp_vm_Object_Unbox((Il2CppObject *)gameProperties);
  Photon_Realtime_LoadBalancingClient__ChangeLocalID(__this,*piVar12,method_00);
  pEVar5 = (operationResponse->fields).Parameters;
  if (pEVar5 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057b0a94;
  bVar10 = ExitGames_Client_Photon_ParameterDictionary__ContainsKey(pEVar5,0xfc,(MethodInfo *)0x0);
  if (bVar10) {
    pEVar5 = (operationResponse->fields).Parameters;
    if (pEVar5 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057b0a94;
    actorsInGame = (System_Int32_array *)0x0;
    obj = ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar5,0xfc,(MethodInfo *)0x0);
    pIVar9 = TypeInfo_int_array;
    pMVar13 = extraout_RDX;
    if (obj != (Il2CppObject *)0x0) {
      actorsInGame = (System_Int32_array *)il2cpp_vm_Object_IsInst(obj,TypeInfo_int_array);
      pMVar13 = extraout_RDX_00;
      if (actorsInGame == (System_Int32_array *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pIVar9);
      }
    }
    Photon_Realtime_LoadBalancingClient__UpdatedActorList(__this,actorsInGame,pMVar13);
  }
  actorProperties =
       (ExitGames_Client_Photon_Hashtable_o *)
       ExitGames_Client_Photon_OperationResponse__get_Item(operationResponse,0xf9,(MethodInfo *)0x0);
  if (actorProperties != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    bVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
    if (((actorProperties->klass->_2).typeHierarchyDepth < bVar1) ||
       ((actorProperties->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
        (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) goto label_057b0aa4;
  }
  gameProperties =
       (ExitGames_Client_Photon_Hashtable_o *)
       ExitGames_Client_Photon_OperationResponse__get_Item(operationResponse,0xf8,(MethodInfo *)0x0);
  if (gameProperties != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    bVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
    if (((gameProperties->klass->_2).typeHierarchyDepth < bVar1) ||
       ((gameProperties->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
        (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) goto label_057b0a99;
  }
  Photon_Realtime_LoadBalancingClient__ReadoutProperties(__this,gameProperties,actorProperties,0,in_R8);
  pEVar5 = (operationResponse->fields).Parameters;
  if (pEVar5 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057b0a94;
  bVar10 = ExitGames_Client_Photon_ParameterDictionary__TryGetValue
                     (pEVar5,0xbf,(Il2CppObject **)&local_38,(MethodInfo *)0x0);
  if (bVar10) {
    pPVar11 = *targetAddress;
    if ((pPVar11 == (Photon_Realtime_Room_o *)0x0) || (local_38 == (ExitGames_Client_Photon_Hashtable_o *)0x0)
       ) goto label_057b0a94;
    actorProperties = local_38;
    if ((local_38->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) {
label_057b0aa4:
      il2cpp_codegen_raise_invalid_cast_exception(actorProperties);
    }
    piVar12 = il2cpp_vm_Object_Unbox((Il2CppObject *)local_38);
    Photon_Realtime_Room__InternalCacheRoomFlags(pPVar11,*piVar12,(MethodInfo *)0x0);
  }
  if (*targetAddress == (Photon_Realtime_Room_o *)0x0) goto label_057b0a94;
  if (((*targetAddress)->fields)._SuppressRoomEvents_k__BackingField == false) {
    return;
  }
  uVar2 = (__this->fields).state;
  pMVar13 = (MethodInfo *)(ulong)uVar2;
  if (uVar2 != 9) {
    (__this->fields).state = 9;
    pSVar6 = (__this->fields).StateChanged;
    if (pSVar6 != (System_Action_ClientState__ClientState__o *)0x0) {
      (*(code *)(pSVar6->fields).invoke_impl)((pSVar6->fields).method_code,pMVar13,9,(pSVar6->fields).method);
    }
  }
  iVar3 = (__this->fields).lastJoinType;
  if (iVar3 == 0) {
label_057b0a61:
    pPVar8 = (__this->fields).MatchMakingCallbackTargets;
    if (pPVar8 == (Photon_Realtime_MatchMakingCallbacksContainer_o *)0x0) goto label_057b0a94;
    Photon_Realtime_MatchMakingCallbacksContainer__OnCreatedRoom(pPVar8,pMVar13);
  }
  else if (iVar3 == 4) {
    pPVar7 = (__this->fields)._LocalPlayer_k__BackingField;
    if (pPVar7 == (Photon_Realtime_Player_o *)0x0) goto label_057b0a94;
    if ((pPVar7->fields).actorNumber == 1) goto label_057b0a61;
  }
  pPVar8 = (__this->fields).MatchMakingCallbackTargets;
  if (pPVar8 != (Photon_Realtime_MatchMakingCallbacksContainer_o *)0x0) {
    Photon_Realtime_MatchMakingCallbacksContainer__OnJoinedRoom(pPVar8,pMVar13);
    return;
  }
label_057b0a94:
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$UpdatedActorList
// il2cpp: void Photon_Realtime_LoadBalancingClient__UpdatedActorList (Photon_Realtime_LoadBalancingClient_o* __this, System_Int32_array* actorsInGame, const MethodInfo* method);
// 0x57b0ac0

void Photon_Realtime_LoadBalancingClient__UpdatedActorList
               (Photon_Realtime_LoadBalancingClient_o *__this,System_Int32_array *actorsInGame,
               MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  Photon_Realtime_Room_o *pPVar3;
  ulong uVar4;
  Photon_Realtime_Player_o *pPVar5;
  ulong uVar6;
  
  if ((actorsInGame != (System_Int32_array *)0x0) && (0 < (int)actorsInGame->max_length)) {
    uVar4 = actorsInGame->max_length & 0xffffffff;
    uVar6 = 0;
    do {
      if (uVar4 <= uVar6) {
        ThrowIndexOutOfRangeException();
      }
      iVar2 = actorsInGame->m_Items[uVar6];
      if (iVar2 != 0) {
        pPVar3 = (__this->fields)._CurrentRoom_k__BackingField;
        if (pPVar3 == (Photon_Realtime_Room_o *)0x0) {
label_057b0b96:
          ThrowNullReferenceException();
        }
        pPVar5 = (*(pPVar3->klass->vtable)._10_GetPlayer.methodPtr)
                           (pPVar3,iVar2,false,(pPVar3->klass->vtable)._10_GetPlayer.method);
        if (pPVar5 == (Photon_Realtime_Player_o *)0x0) {
          pPVar3 = (__this->fields)._CurrentRoom_k__BackingField;
          pPVar5 = (*(__this->klass->vtable)._12_CreatePlayer.methodPtr)
                             (__this,(System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8),iVar2,false,
                              (ExitGames_Client_Photon_Hashtable_o *)0x0,
                              (__this->klass->vtable)._12_CreatePlayer.method);
          if (pPVar3 == (Photon_Realtime_Room_o *)0x0) goto label_057b0b96;
          (*(pPVar3->klass->vtable)._9_StorePlayer.methodPtr)
                    (pPVar3,pPVar5,(pPVar3->klass->vtable)._9_StorePlayer.method);
        }
      }
      uVar6 = uVar6 + 1;
      uVar1 = (uint)actorsInGame->max_length;
      uVar4 = (ulong)uVar1;
    } while ((long)uVar6 < (long)(int)uVar1);
  }
  return;
}


// Photon.Realtime.LoadBalancingClient$$CreatePlayer
// il2cpp: Photon_Realtime_Player_o* Photon_Realtime_LoadBalancingClient__CreatePlayer (Photon_Realtime_LoadBalancingClient_o* __this, System_String_o* actorName, int32_t actorNumber, bool isLocal, ExitGames_Client_Photon_Hashtable_o* actorProperties, const MethodInfo* method);
// 0x57b0f50

Photon_Realtime_Player_o *
Photon_Realtime_LoadBalancingClient__CreatePlayer
          (Photon_Realtime_LoadBalancingClient_o *__this,System_String_o *actorName,int32_t actorNumber,
          bool isLocal,ExitGames_Client_Photon_Hashtable_o *actorProperties,MethodInfo *method)

{
  Photon_Realtime_Player_o *__this_00;
  
  if (Il2CppMethodInitialized_07544af7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Player);
    Il2CppMethodInitialized_07544af7 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_Player);
  Photon_Realtime_Player___ctor_56b0fc0(__this_00,actorName,actorNumber,isLocal,actorProperties,method);
  return __this_00;
}


// Photon.Realtime.LoadBalancingClient$$CreateRoom
// il2cpp: Photon_Realtime_Room_o* Photon_Realtime_LoadBalancingClient__CreateRoom (Photon_Realtime_LoadBalancingClient_o* __this, System_String_o* roomName, Photon_Realtime_RoomOptions_o* opt, const MethodInfo* method);
// 0x57b10d0

Photon_Realtime_Room_o *
Photon_Realtime_LoadBalancingClient__CreateRoom
          (Photon_Realtime_LoadBalancingClient_o *__this,System_String_o *roomName,
          Photon_Realtime_RoomOptions_o *opt,MethodInfo *method)

{
  Photon_Realtime_Room_o *__this_00;
  
  if (Il2CppMethodInitialized_07544af8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Room);
    Il2CppMethodInitialized_07544af8 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_Room);
  Photon_Realtime_Room___ctor(__this_00,roomName,opt,false,(MethodInfo *)0x0);
  return __this_00;
}


// Photon.Realtime.LoadBalancingClient$$CheckIfOpAllowedOnServer
// il2cpp: bool Photon_Realtime_LoadBalancingClient__CheckIfOpAllowedOnServer (Photon_Realtime_LoadBalancingClient_o* __this, uint8_t opCode, int32_t serverConnection, const MethodInfo* method);
// 0x57b1130

bool Photon_Realtime_LoadBalancingClient__CheckIfOpAllowedOnServer
               (Photon_Realtime_LoadBalancingClient_o *__this,uint8_t opCode,int32_t serverConnection,
               MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppObject *actualValue;
  System_ArgumentOutOfRangeException_o *__this_00;
  System_String_o *paramName;
  MethodInfo *lastManagedFrame;
  uint uVar2;
  undefined1 local_14 [4];
  
  if (serverConnection == 2) {
    if (((opCode == 0xda) || (opCode == 0xdc)) || ((opCode & 0xfe) == 0xe6)) {
      return true;
    }
  }
  else if (serverConnection == 1) {
    uVar2 = opCode & 0xfe;
    if (opCode < 0xe4) {
      return (uVar2 - 0xda & 0xfffffff6) == 0;
    }
    if (opCode == 0xf8) {
      return true;
    }
    if (uVar2 == 0xe6) {
      return true;
    }
    if (opCode - 0xfb < 4) {
      return true;
    }
  }
  else {
    if (serverConnection != 0) {
      pIVar1 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_Photon_Realtime_ServerConnection);
      actualValue = il2cpp_vm_Object_Box(pIVar1,local_14);
      pIVar1 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentOutOfRangeException);
      __this_00 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar1);
      paramName = il2cpp_codegen_get_runtime_metadata(&"serverConnection");
      System_ArgumentOutOfRangeException___ctor_5416650
                (__this_00,paramName,actualValue,(System_String_o *)0x0,(MethodInfo *)0x0);
      lastManagedFrame =
           il2cpp_codegen_get_runtime_metadata
                     (&MethodInfo_Photon_Realtime_LoadBalancingClient_CheckIfOpAllowedOnServer);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
    }
    if ((byte)(opCode + 0x27) < 0xf) {
      return (0x7f37U >> ((byte)(opCode + 0x27) & 0x1f) & 1) != 0;
    }
  }
  return false;
}


// Photon.Realtime.LoadBalancingClient$$CheckIfOpCanBeSent
// il2cpp: bool Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent (Photon_Realtime_LoadBalancingClient_o* __this, uint8_t opCode, int32_t serverConnection, System_String_o* opName, const MethodInfo* method);
// 0x57ada70

bool Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
               (Photon_Realtime_LoadBalancingClient_o *__this,uint8_t opCode,int32_t serverConnection,
               System_String_o *opName,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  Il2CppType *handle;
  bool bVar2;
  uint8_t uVar3;
  Il2CppObject *pIVar4;
  Il2CppObject *arg2;
  System_String_o *pSVar5;
  System_Type_o *enumType;
  uint uVar6;
  MethodInfo *pMVar7;
  MethodInfo *method_00;
  Photon_Realtime_LoadBalancingClient_c *pPVar8;
  System_String_o **__this_00;
  uint8_t local_45;
  uint8_t local_44;
  uint8_t local_43;
  uint8_t local_42;
  uint8_t local_41;
  int32_t local_40;
  int32_t local_3c;
  Il2CppObject *local_38;
  
  pMVar7 = (MethodInfo *)opName;
  __this_00 = (System_String_o **)__this;
  if (Il2CppMethodInitialized_07544af9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ServerConnection);
    il2cpp_codegen_initialize_runtime_metadata(&"Operation {0} ({1}) can't be sent because peer is not connected, peer state: {2}");
    il2cpp_codegen_initialize_runtime_metadata(&"Operation {0} ({1}) not allowed on current server ({2})");
    il2cpp_codegen_initialize_runtime_metadata(&"Operation {0} ({1}) not called because client is not connected or not ready yet, client state: {2}");
    __this_00 = &"Operation {0} ({1}) can't be sent because peer is null";
    il2cpp_codegen_initialize_runtime_metadata(&"Operation {0} ({1}) can't be sent because peer is null");
    Il2CppMethodInitialized_07544af9 = '\x01';
  }
  if ((__this->fields)._LoadBalancingPeer_k__BackingField == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    local_41 = opCode;
    pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,&local_41);
    pSVar5 = System_String__Format_5302c50
                       ("Operation {0} ({1}) can't be sent because peer is null",(Il2CppObject *)opName,pIVar4,(MethodInfo *)0x0);
  }
  else {
    bVar2 = Photon_Realtime_LoadBalancingClient__CheckIfOpAllowedOnServer
                      ((Photon_Realtime_LoadBalancingClient_o *)__this_00,opCode,serverConnection,pMVar7);
    if (bVar2) {
      bVar2 = Photon_Realtime_LoadBalancingClient__CheckIfClientIsReadyToCallOperation
                        (__this,opCode,method_00);
      if (!bVar2) {
        uVar3 = 1;
        if ((opCode == 0xfd) && (uVar6 = (__this->fields).state - 10, uVar6 < 4)) {
          uVar3 = (uint8_t)(0x3010303 >> ((char)uVar6 * '\b' & 0x1fU));
        }
        pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
        if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057add73;
        if ((pPVar1->fields).DebugOut < uVar3) {
          return false;
        }
        local_43 = opCode;
        local_38 = il2cpp_vm_Object_Box(g_data_075566e0,&local_43);
        handle = TypeRef_Photon_Realtime_ClientState;
        if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(g_data_075567a8);
        }
        enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
        local_40 = (__this->fields).state;
        pIVar4 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Realtime_ClientState,&local_40);
        if ((g_data_07556760->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(g_data_07556760);
        }
        pSVar5 = System_Enum__GetName(enumType,pIVar4,(MethodInfo *)0x0);
        pSVar5 = System_String__Format_5302ca0
                           ("Operation {0} ({1}) not called because client is not connected or not ready yet, client state: {2}",(Il2CppObject *)opName,local_38,(Il2CppObject *)pSVar5,
                            (MethodInfo *)0x0);
        pPVar8 = __this->klass;
        pMVar7 = (pPVar8->vtable)._14_DebugReturn.method;
        goto label_057adc53;
      }
      pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
label_057add73:
        ThrowNullReferenceException();
      }
      uVar3 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                        ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,(MethodInfo *)0x0);
      if (uVar3 == 3) {
        return true;
      }
      local_44 = opCode;
      pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,&local_44);
      pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057add73;
      local_45 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                           ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,(MethodInfo *)0x0);
      arg2 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerStateValue,&local_45);
      pSVar5 = "Operation {0} ({1}) can't be sent because peer is not connected, peer state: {2}";
    }
    else {
      pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if (pPVar1 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057add73;
      if ((pPVar1->fields).DebugOut == 0) {
        return false;
      }
      local_42 = opCode;
      pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,&local_42);
      local_3c = serverConnection;
      arg2 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Realtime_ServerConnection,&local_3c);
      pSVar5 = "Operation {0} ({1}) not allowed on current server ({2})";
    }
    pSVar5 = System_String__Format_5302ca0(pSVar5,(Il2CppObject *)opName,pIVar4,arg2,(MethodInfo *)0x0);
  }
  pPVar8 = __this->klass;
  pMVar7 = (pPVar8->vtable)._14_DebugReturn.method;
  uVar3 = 1;
label_057adc53:
  (*(pPVar8->vtable)._14_DebugReturn.methodPtr)(__this,uVar3,pSVar5,pMVar7);
  return false;
}


// Photon.Realtime.LoadBalancingClient$$CheckIfClientIsReadyToCallOperation
// il2cpp: bool Photon_Realtime_LoadBalancingClient__CheckIfClientIsReadyToCallOperation (Photon_Realtime_LoadBalancingClient_o* __this, uint8_t opCode, const MethodInfo* method);
// 0x57b1230

bool Photon_Realtime_LoadBalancingClient__CheckIfClientIsReadyToCallOperation
               (Photon_Realtime_LoadBalancingClient_o *__this,uint8_t opCode,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined7 in_register_00000031;
  
  switch((int)CONCAT71(in_register_00000031,opCode)) {
  case 0xd9:
  case 0xdd:
  case 0xde:
  case 0xe1:
  case 0xe5:
    iVar2 = (__this->fields).state;
    return iVar2 == 4 || iVar2 == 0xf;
  case 0xdc:
    return (__this->fields).state == 0x11;
  case 0xe2:
  case 0xe3:
    uVar1 = (__this->fields).state;
    if (0xf < uVar1) {
      return false;
    }
    uVar3 = 0x8090 >> (uVar1 & 0x1f);
    break;
  case 0xe4:
    return (__this->fields).state == 4;
  case 0xe6:
  case 0xe7:
    uVar1 = (__this->fields).state;
    if ((__this->fields)._LoadBalancingPeer_k__BackingField == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      if (0x10 < uVar1) {
        return false;
      }
      uVar3 = 0x11040;
    }
    else {
      if (0x12 < uVar1) {
        return true;
      }
      uVar3 = 0x392dc;
    }
    uVar3 = uVar3 >> (uVar1 & 0x1f);
    break;
  default:
    if ((opCode == 0xf8) || (0xfffffffb < opCode - 0xff)) {
      if ((__this->fields).state == 9) {
        return (__this->fields)._CurrentRoom_k__BackingField != (Photon_Realtime_Room_o *)0x0;
      }
      return false;
    }
  case 0xda:
  case 0xdb:
  case 0xdf:
  case 0xe0:
    if ((__this->fields)._LoadBalancingPeer_k__BackingField == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
      return false;
    }
    iVar2 = (__this->fields).state;
    return iVar2 != 0xe && iVar2 != 0;
  }
  return (uVar3 & 1) != 0;
}


// Photon.Realtime.LoadBalancingClient$$DebugReturn
// il2cpp: void Photon_Realtime_LoadBalancingClient__DebugReturn (Photon_Realtime_LoadBalancingClient_o* __this, uint8_t level, System_String_o* message, const MethodInfo* method);
// 0x57b1310

void Photon_Realtime_LoadBalancingClient__DebugReturn
               (Photon_Realtime_LoadBalancingClient_o *__this,uint8_t level,System_String_o *message,
               MethodInfo *method)

{
  byte bVar1;
  Photon_Realtime_LoadBalancingPeer_o *pPVar2;
  
  if (Il2CppMethodInitialized_07544afa == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    Il2CppMethodInitialized_07544afa = '\x01';
  }
  pPVar2 = (__this->fields)._LoadBalancingPeer_k__BackingField;
  if (pPVar2 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = (pPVar2->fields).DebugOut;
  if ((bVar1 == 5) || (level <= bVar1)) {
    switch(level) {
    case 1:
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogError((Il2CppObject *)message,(MethodInfo *)0x0);
      return;
    case 2:
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)message,(MethodInfo *)0x0);
      return;
    case 3:
    case 5:
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__Log((Il2CppObject *)message,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// Photon.Realtime.LoadBalancingClient$$CallbackRoomEnterFailed
// il2cpp: void Photon_Realtime_LoadBalancingClient__CallbackRoomEnterFailed (Photon_Realtime_LoadBalancingClient_o* __this, ExitGames_Client_Photon_OperationResponse_o* operationResponse, const MethodInfo* method);
// 0x57b13f0

void Photon_Realtime_LoadBalancingClient__CallbackRoomEnterFailed
               (Photon_Realtime_LoadBalancingClient_o *__this,
               ExitGames_Client_Photon_OperationResponse_o *operationResponse,MethodInfo *method)

{
  uint8_t uVar1;
  int16_t returnCode;
  Photon_Realtime_MatchMakingCallbacksContainer_o *pPVar2;
  
  if (operationResponse != (ExitGames_Client_Photon_OperationResponse_o *)0x0) {
    returnCode = (operationResponse->fields).ReturnCode;
    if (returnCode == 0) {
      return;
    }
    uVar1 = (operationResponse->fields).OperationCode;
    if (uVar1 == 0xe1) {
      pPVar2 = (__this->fields).MatchMakingCallbackTargets;
      if (pPVar2 != (Photon_Realtime_MatchMakingCallbacksContainer_o *)0x0) {
        Photon_Realtime_MatchMakingCallbacksContainer__OnJoinRandomFailed
                  (pPVar2,returnCode,(operationResponse->fields).DebugMessage,(MethodInfo *)0xe1);
        return;
      }
    }
    else if (uVar1 == 0xe3) {
      pPVar2 = (__this->fields).MatchMakingCallbackTargets;
      if (pPVar2 != (Photon_Realtime_MatchMakingCallbacksContainer_o *)0x0) {
        Photon_Realtime_MatchMakingCallbacksContainer__OnCreateRoomFailed
                  (pPVar2,returnCode,(operationResponse->fields).DebugMessage,(MethodInfo *)&g_data_000000e3);
        return;
      }
    }
    else {
      if (uVar1 != 0xe2) {
        return;
      }
      pPVar2 = (__this->fields).MatchMakingCallbackTargets;
      if (pPVar2 != (Photon_Realtime_MatchMakingCallbacksContainer_o *)0x0) {
        Photon_Realtime_MatchMakingCallbacksContainer__OnJoinRoomFailed
                  (pPVar2,returnCode,(operationResponse->fields).DebugMessage,(MethodInfo *)0xe2);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$OnOperationResponse
// il2cpp: void Photon_Realtime_LoadBalancingClient__OnOperationResponse (Photon_Realtime_LoadBalancingClient_o* __this, ExitGames_Client_Photon_OperationResponse_o* operationResponse, const MethodInfo* method);
// 0x57b1a40
// eh: try 0x57b23ff..0x57b30b3 -> pad 0x57b30c1 (+9 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b30d9..0x57b30de -> pad 0x57b3103 cleanup
// eh: try 0x57b3106..0x57b3110 -> pad 0x57b3118 catch (...) [compiler noexcept guard]
// asm: 37 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b2800: mov r14, qword ptr [rsp + 0x50]
// asm:   0x57b2805: mov rdi, qword ptr [r14 + 0xc8]
// asm:   0x57b280c: test rdi, rdi
// asm:   0x57b280f: je 0x57b2681
// asm:   0x57b2815: mov rsi, rbx
// asm:   0x57b2818: call 0x57b3cc0  ; Photon_Realtime_LobbyCallbacksContainer__OnRoomListUpdate()
// asm:   0x57b281d: jmp 0x57b2f35
// asm:   0x57b30b3: jmp 0x57b30c1
// asm:   0x57b30b5: jmp 0x57b30c1
// asm:   0x57b30b7: jmp 0x57b30c1
// asm:   0x57b30b9: jmp 0x57b30c1
// asm:   0x57b30bb: jmp 0x57b30c1
// asm:   0x57b30bd: jmp 0x57b30c1
// asm:   0x57b30bf: jmp 0x57b30c1
// asm:   0x57b30c1: mov rbp, rax
// asm:   0x57b30c4: cmp edx, 1
// asm:   0x57b30c7: jne 0x57b3106
// asm:   0x57b30c9: mov rdi, rbp
// asm:   0x57b30cc: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b30d1: mov rbp, qword ptr [rax]
// asm:   0x57b30d4: mov qword ptr [rsp + 0x10], rbp
// asm:   0x57b30d9: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b30de: lea rax, [rip + 0x1adcb0b]  ; MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
// asm:   0x57b30e5: mov rsi, qword ptr [rax]
// asm:   0x57b30e8: lea rdi, [rsp + 0x30]
// asm:   0x57b30ed: call 0x4de7070  ; System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose()
// asm:   0x57b30f2: test rbp, rbp
// asm:   0x57b30f5: je 0x57b2800
// asm:   0x57b30fb: mov rdi, rbp
// asm:   0x57b30fe: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b3103: mov rbp, rax
// asm:   0x57b3106: lea rdi, [rsp + 0x10]
// asm:   0x57b310b: call 0x2fca7f0  ; il2cpp_runtime_helper_02fca7f0()
// asm:   0x57b3110: mov rdi, rbp
// asm:   0x57b3113: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b3118: mov rdi, rax
// asm:   0x57b311b: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_LoadBalancingClient__OnOperationResponse
               (Photon_Realtime_LoadBalancingClient_o *__this,
               ExitGames_Client_Photon_OperationResponse_o *operationResponse,MethodInfo *method)

{
  Photon_Realtime_AuthenticationValues_o **targetAddress;
  int16_t *__this_00;
  System_String_o **ppSVar1;
  int32_t *piVar2;
  System_String_array **targetAddress_00;
  byte bVar3;
  uint16_t uVar4;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar5;
  Photon_Realtime_LoadBalancingPeer_o *pPVar6;
  Photon_Realtime_WebRpcCallbacksContainer_o *__this_01;
  Photon_Realtime_LobbyCallbacksContainer_o *pPVar7;
  Photon_Realtime_Player_o *pPVar8;
  Photon_Realtime_RoomInfo_array *pPVar9;
  Photon_Realtime_MatchMakingCallbacksContainer_o *__this_02;
  System_Action_ClientState__ClientState__o *pSVar10;
  ExitGames_Client_Photon_OperationResponse_o *operationResponse_00;
  Photon_Realtime_EnterRoomParams_o *pPVar11;
  Photon_Realtime_ConnectionCallbacksContainer_o *pPVar12;
  System_Action_OperationResponse__o *pSVar13;
  bool bVar14;
  uint8_t uVar15;
  uint uVar16;
  int iVar17;
  Photon_Realtime_AuthenticationValues_o *pPVar18;
  Il2CppObject *pIVar19;
  System_String_array *pSVar20;
  System_String_o *pSVar21;
  Il2CppClass *pIVar22;
  System_Collections_Generic_List_RoomInfo__o *roomList;
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *__this_03;
  ExitGames_Client_Photon_Hashtable_o *pEVar23;
  Photon_Realtime_RoomInfo_o *pPVar24;
  Il2CppObject *obj;
  Photon_Realtime_FriendInfo_o *pPVar25;
  Photon_Realtime_RegionHandler_o *pPVar26;
  System_Action_RegionHandler__o *__this_04;
  System_Collections_Generic_Dictionary_string__object__o *data;
  System_Collections_Generic_Dictionary_byte__object__o *encryptionData;
  System_String_o *pSVar27;
  MethodInfo *pMVar28;
  ExitGames_Client_Photon_Hashtable_o *pEVar29;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX_02;
  MethodInfo *method_01;
  MethodInfo *extraout_RDX_03;
  MethodInfo *extraout_RDX_04;
  MethodInfo *method_02;
  MethodInfo *method_03;
  MethodInfo *method_04;
  MethodInfo *extraout_RDX_05;
  MethodInfo *method_05;
  MethodInfo *method_06;
  MethodInfo *extraout_RDX_06;
  MethodInfo *method_07;
  MethodInfo *extraout_RDX_07;
  MethodInfo *extraout_RDX_08;
  MethodInfo *extraout_RDX_09;
  MethodInfo *extraout_RDX_10;
  MethodInfo *extraout_RDX_11;
  MethodInfo *extraout_RDX_12;
  ulong uVar30;
  MethodInfo *pMVar31;
  Photon_Realtime_EnterRoomParams_Fields *targetAddress_01;
  System_Nullable_ConnectionProtocol__Fields aSStack_88 [4];
  Il2CppObject *pIStack_80;
  undefined1 auStack_78 [8];
  undefined1 *puStack_70;
  int32_t iStack_68;
  undefined4 uStack_64;
  System_Collections_Generic_List_FriendInfo__o *pSStack_60;
  undefined1 auStack_58 [8];
  undefined1 *puStack_50;
  System_String_o *pSStack_48;
  Photon_Realtime_LoadBalancingClient_o *pPStack_38;
  
  if (Il2CppMethodInitialized_07544afb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_RegionHandler);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_AuthenticationValues);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_bool_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Keys);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_string_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_MoveNext
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_FriendInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_object_object_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_RoomInfo_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_FriendInfo_Insert);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_RoomInfo_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_FriendInfo_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_RoomInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_FriendInfo);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_LoadBalancingClient_OnRegionPingCompleted);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_LoadBalancingClient);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Nullable_ConnectionProtocol_get_HasValue);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Nullable_ConnectionProtocol_get_Value);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Nullable_ConnectionProtocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RoomInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ServerConnection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&": ");
    il2cpp_codegen_initialize_runtime_metadata(&"Received your NickName from server. Updating local value to: {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"GetRegions failed. Can't provide regions list. ReturnCode: ");
    il2cpp_codegen_initialize_runtime_metadata(&"GetRegions failed. AppId is unknown on the (cloud) server. ");
    il2cpp_codegen_initialize_runtime_metadata(&" Server: ");
    il2cpp_codegen_initialize_runtime_metadata(&" Address: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Received an response for OpGetRegions while the RegionHandler is pinging regions already. Skipping this response in favor of completing the current region-pinging.");
    il2cpp_codegen_initialize_runtime_metadata(&"AuthOnceWss mode. Auth response switches TransportProtocol to ExpectedProtocol: {0}.");
    il2cpp_codegen_initialize_runtime_metadata(&"GetGameList failed: ");
    il2cpp_codegen_initialize_runtime_metadata(&"OpFindFriends failed: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Received your UserID from server. Updating local value to: {0}");
    Il2CppMethodInitialized_07544afb = '\x01';
  }
  aSStack_88[0].hasValue = false;
  aSStack_88[0].value = 0;
  auStack_58 = (undefined1  [8])0x0;
  puStack_50 = (undefined1 *)0x0;
  pSStack_48 = (System_String_o *)0x0;
  if ((operationResponse == (ExitGames_Client_Photon_OperationResponse_o *)0x0) ||
     (pEVar5 = (operationResponse->fields).Parameters,
     pEVar5 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0)) goto label_057b2681;
  pMVar31 = (MethodInfo *)0xdd;
  bVar14 = ExitGames_Client_Photon_ParameterDictionary__ContainsKey(pEVar5,0xdd,(MethodInfo *)0x0);
  pMVar28 = extraout_RDX;
  if (bVar14) {
    targetAddress = &(__this->fields)._AuthValues_k__BackingField;
    pPVar18 = (__this->fields)._AuthValues_k__BackingField;
    if (pPVar18 == (Photon_Realtime_AuthenticationValues_o *)0x0) {
      pPVar18 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_AuthenticationValues);
      (pPVar18->fields).authType = 0xff;
      System_Object___ctor((Il2CppObject *)pPVar18,(MethodInfo *)0x0);
      *targetAddress = pPVar18;
      Il2CppCodeGenWriteBarrier(targetAddress);
      pPVar18 = *targetAddress;
    }
    pEVar5 = (operationResponse->fields).Parameters;
    if ((pEVar5 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) ||
       (pIVar19 = ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar5,0xdd,(MethodInfo *)0x0),
       pPVar18 == (Photon_Realtime_AuthenticationValues_o *)0x0)) goto label_057b2681;
    (pPVar18->fields)._Token_k__BackingField = pIVar19;
    Il2CppCodeGenWriteBarrier(&(pPVar18->fields)._Token_k__BackingField);
    if (*targetAddress == (Photon_Realtime_AuthenticationValues_o *)0x0) goto label_057b2681;
    pMVar31 = (MethodInfo *)((*targetAddress)->fields)._Token_k__BackingField;
    (__this->fields).tokenCache = (Il2CppObject *)pMVar31;
    Il2CppCodeGenWriteBarrier(&(__this->fields).tokenCache);
    pMVar28 = extraout_RDX_00;
  }
  if ((operationResponse->fields).ReturnCode == 0x7fe7) {
    pMVar31 = (MethodInfo *)&g_data_00000012;
    Photon_Realtime_LoadBalancingClient__Disconnect(__this,0x12,pMVar28);
    pMVar28 = extraout_RDX_01;
  }
  uVar16 = (uint)(operationResponse->fields).OperationCode;
  if (0x25 < uVar16 - 0xd9) goto switchD_057b1d57_caseD_da;
  __this_00 = &(operationResponse->fields).ReturnCode;
  switch(uVar16) {
  case 0xd9:
    if (*__this_00 == 0) {
      roomList = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_RoomInfo);
      System_Collections_Generic_List_object____ctor
                ((System_Collections_Generic_List_object__o *)roomList,
                 (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_RoomInfo_ctor);
      pEVar29 = (ExitGames_Client_Photon_Hashtable_o *)
                ExitGames_Client_Photon_OperationResponse__get_Item(operationResponse,0xde,(MethodInfo *)0x0);
      if (pEVar29 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
        bVar3 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
        if (((pEVar29->klass->_2).typeHierarchyDepth < bVar3) ||
           ((pEVar29->klass->_2).typeHierarchy[(ulong)bVar3 - 1] !=
            (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) {
          il2cpp_codegen_raise_invalid_cast_exception(pEVar29);
        }
        __this_03 = System_Collections_Generic_Dictionary_object__object___get_Keys
                              ((System_Collections_Generic_Dictionary_object__object__o *)pEVar29,
                               (MethodInfo_4AAD0F0 *)
                               MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Keys);
        if (__this_03 != (System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *)0x0) {
          System_Collections_Generic_Dictionary_KeyCollection_object__object___GetEnumerator
                    ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)
                     auStack_78,__this_03,
                     (MethodInfo_511A520 *)
                     MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_object_object_GetEnumerator
                    );
          pSStack_48 = (System_String_o *)CONCAT44(uStack_64,iStack_68);
          auStack_58 = auStack_78;
          puStack_50 = puStack_70;
          auStack_78 = (undefined1  [8])0x0;
          puStack_70 = auStack_58;
          pPStack_38 = __this;
          if (roomList == (System_Collections_Generic_List_RoomInfo__o *)0x0) {
            bVar14 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext
                               ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o
                                 *)auStack_58,
                                (MethodInfo_4CE7080 *)
                                MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_MoveNext
                               );
            if (bVar14) {
              if ((pSStack_48 == (System_String_o *)0x0) || ((Il2CppClass *)pSStack_48->klass == g_data_07556758)
                 ) {
                pEVar23 = (ExitGames_Client_Photon_Hashtable_o *)
                          ExitGames_Client_Photon_Hashtable__get_Item
                                    (pEVar29,(Il2CppObject *)pSStack_48,(MethodInfo *)0x0);
                pPVar24 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RoomInfo);
                if (pEVar23 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
                  bVar3 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
                  if (((pEVar23->klass->_2).typeHierarchyDepth < bVar3) ||
                     ((pEVar23->klass->_2).typeHierarchy[(ulong)bVar3 - 1] !=
                      (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) {
label_057b30ab:
                    il2cpp_codegen_raise_invalid_cast_exception(pEVar23);
                  }
                }
                Photon_Realtime_RoomInfo___ctor(pPVar24,pSStack_48,pEVar23,(MethodInfo *)0x0);
label_057b2fef:
                ThrowNullReferenceException();
              }
label_057b2ff4:
              il2cpp_codegen_raise_invalid_cast_exception(pSStack_48);
            }
          }
          else {
            while (bVar14 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext
                                      ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o
                                        *)auStack_58,
                                       (MethodInfo_4CE7080 *)
                                       MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_MoveNext
                                      ), pSVar21 = pSStack_48, bVar14) {
              if ((pSStack_48 != (System_String_o *)0x0) && ((Il2CppClass *)pSStack_48->klass != g_data_07556758)
                 ) goto label_057b2ff4;
              pEVar23 = (ExitGames_Client_Photon_Hashtable_o *)
                        ExitGames_Client_Photon_Hashtable__get_Item
                                  (pEVar29,(Il2CppObject *)pSStack_48,(MethodInfo *)0x0);
              pPVar24 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RoomInfo);
              if (pEVar23 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
                bVar3 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
                if (((pEVar23->klass->_2).typeHierarchyDepth < bVar3) ||
                   ((pEVar23->klass->_2).typeHierarchy[(ulong)bVar3 - 1] !=
                    (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) goto label_057b30ab;
              }
              Photon_Realtime_RoomInfo___ctor(pPVar24,pSVar21,pEVar23,(MethodInfo *)0x0);
              pMVar31 = MethodInfo_System_Collections_Generic_List_RoomInfo_Add;
              piVar2 = &(roomList->fields)._version;
              *piVar2 = *piVar2 + 1;
              pPVar9 = (roomList->fields)._items;
              if (pPVar9 == (Photon_Realtime_RoomInfo_array *)0x0) goto label_057b2fef;
              uVar16 = (roomList->fields)._size;
              if (uVar16 < (uint)pPVar9->max_length) {
                (roomList->fields)._size = uVar16 + 1;
                pPVar9->m_Items[(int)uVar16] = pPVar24;
                Il2CppCodeGenWriteBarrier(pPVar9->m_Items + (int)uVar16);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize
                          ((System_Collections_Generic_List_object__o *)roomList,(Il2CppObject *)pPVar24,
                           (MethodInfo_395D230 *)pMVar31->klass->rgctx_data[0xe].method);
              }
            }
          }
          System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose
                    ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)
                     auStack_58,
                     (MethodInfo_4CE7070 *)
                     MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
                    );
          __this = pPStack_38;
          pPVar7 = (pPStack_38->fields).LobbyCallbackTargets;
          if (pPVar7 != (Photon_Realtime_LobbyCallbacksContainer_o *)0x0) {
            Photon_Realtime_LobbyCallbacksContainer__OnRoomListUpdate(pPVar7,roomList,method_03);
            break;
          }
        }
      }
      goto label_057b2681;
    }
    pSVar21 = ExitGames_Client_Photon_OperationResponse__ToStringFull(operationResponse,(MethodInfo *)0x0);
    pSVar21 = System_String__Concat_52f0320("GetGameList failed: ",pSVar21,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,1,pSVar21,(__this->klass->vtable)._14_DebugReturn.method);
    break;
  case 0xdb:
    __this_01 = (__this->fields).WebRpcCallbackTargets;
    if (__this_01 == (Photon_Realtime_WebRpcCallbacksContainer_o *)0x0) goto label_057b2681;
    Photon_Realtime_WebRpcCallbacksContainer__OnWebRpcResponse(__this_01,operationResponse,pMVar28);
    break;
  case 0xdc:
    if (*__this_00 == 0) {
      pPVar26 = (__this->fields).RegionHandler;
      if (pPVar26 == (Photon_Realtime_RegionHandler_o *)0x0) {
        uVar4 = (__this->fields).ServerPortOverrides.fields.MasterServerPort;
        pPVar26 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RegionHandler);
        Photon_Realtime_RegionHandler___ctor(pPVar26,uVar4,(MethodInfo *)0x0);
        (__this->fields).RegionHandler = pPVar26;
        Il2CppCodeGenWriteBarrier(&(__this->fields).RegionHandler);
        pPVar26 = (__this->fields).RegionHandler;
        if (pPVar26 == (Photon_Realtime_RegionHandler_o *)0x0) goto label_057b2681;
      }
      if ((pPVar26->fields)._IsPinging_k__BackingField != false) {
        (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                  (__this,2,"Received an response for OpGetRegions while the RegionHandler is pinging regions already. Skipping this response in favor of completing the current region-pinging.",(__this->klass->vtable)._14_DebugReturn.method);
        return;
      }
      Photon_Realtime_RegionHandler__SetRegions(pPVar26,operationResponse,(MethodInfo *)0x0);
      pPVar12 = (__this->fields).ConnectionCallbackTargets;
      if (pPVar12 == (Photon_Realtime_ConnectionCallbacksContainer_o *)0x0) goto label_057b2681;
      Photon_Realtime_ConnectionCallbacksContainer__OnRegionListReceived
                (pPVar12,(__this->fields).RegionHandler,method_04);
      if ((__this->fields).connectToBestRegion != false) {
        pPVar26 = (__this->fields).RegionHandler;
        __this_04 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_RegionHandler);
        System_Action_object____ctor
                  ((System_Action_object__o *)__this_04,(Il2CppObject *)__this,
                   (intptr_t)MethodInfo_Photon_Realtime_LoadBalancingClient_OnRegionPingCompleted,
                   (MethodInfo_4A81BE0 *)0x0);
        if (pPVar26 == (Photon_Realtime_RegionHandler_o *)0x0) goto label_057b2681;
        Photon_Realtime_RegionHandler__PingMinimumOfRegions
                  (pPVar26,__this_04,(__this->fields).bestRegionSummaryFromStorage,(MethodInfo *)0x0);
      }
      break;
    }
    if (*__this_00 == 0x7fff) {
      pSVar21 = System_String__Concat_52f0320
                          ("GetRegions failed. AppId is unknown on the (cloud) server. ",(operationResponse->fields).DebugMessage,(MethodInfo *)0x0);
      pMVar31 = MethodInfo_System_Array_Empty_object;
      if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
        il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
        pIVar22 = *(Il2CppClass **)((long)(pMVar31->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar22->_2).bitflags1 & 1) == 0) goto label_057b283f;
label_057b1f6b:
        if ((pIVar22->_2).cctor_finished_or_no_cctor != 0) goto label_057b1f78;
label_057b2854:
        il2cpp_codegen_runtime_class_init(pIVar22);
        pIVar22 = (pMVar31->field7_0x38).rgctx_data[2].klass;
        bVar3 = (pIVar22->_2).bitflags1;
      }
      else {
        pIVar22 = *(Il2CppClass **)
                   ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar22->_2).bitflags1 & 1) != 0) goto label_057b1f6b;
label_057b283f:
        pIVar22 = il2cpp_codegen_class_init_checked(pIVar22);
        if ((pIVar22->_2).cctor_finished_or_no_cctor == 0) goto label_057b2854;
label_057b1f78:
        pIVar22 = (pMVar31->field7_0x38).rgctx_data[2].klass;
        bVar3 = (pIVar22->_2).bitflags1;
      }
      if ((bVar3 & 1) == 0) {
        pIVar22 = il2cpp_codegen_class_init_checked(pIVar22);
      }
      pSVar21 = System_String__Format_5302cf0
                          (pSVar21,*(System_Object_array **)pIVar22->static_fields,(MethodInfo *)0x0);
    }
    else {
      pSVar21 = System_Int16__ToString(__this_00,(MethodInfo *)0x0);
      pSVar21 = System_String__Concat_5302810
                          ("GetRegions failed. Can't provide regions list. ReturnCode: ",pSVar21,": ",
                           (operationResponse->fields).DebugMessage,(MethodInfo *)0x0);
    }
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,1,pSVar21,(__this->klass->vtable)._14_DebugReturn.method);
    Photon_Realtime_LoadBalancingClient__Disconnect(__this,0xb,method_02);
    break;
  case 0xde:
    if (*__this_00 == 0) {
      pIVar19 = ExitGames_Client_Photon_OperationResponse__get_Item(operationResponse,1,(MethodInfo *)0x0);
      pIVar19 = il2cpp_vm_Object_IsInst(pIVar19,TypeInfo_bool_array);
      obj = ExitGames_Client_Photon_OperationResponse__get_Item(operationResponse,2,(MethodInfo *)0x0);
      pIStack_80 = il2cpp_vm_Object_IsInst(obj,TypeInfo_string_array);
      pSVar20 = (__this->fields).friendListRequested;
      if (pSVar20 != (System_String_array *)0x0) {
        targetAddress_00 = &(__this->fields).friendListRequested;
        pSStack_60 = il2cpp_codegen_object_new
                               ((Il2CppClass *)TypeInfo_System_Collections_Generic_List_FriendInfo);
        System_Collections_Generic_List_object____ctor_395c990
                  ((System_Collections_Generic_List_object__o *)pSStack_60,(int32_t)pSVar20->max_length,
                   (MethodInfo_395C990 *)MethodInfo_System_Collections_Generic_List_FriendInfo_ctor);
        pSVar20 = *targetAddress_00;
        if (pSVar20 != (System_String_array *)0x0) {
          if (pIStack_80 == (Il2CppObject *)0x0) {
            if (0 < (int)pSVar20->max_length) {
              pPVar25 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_FriendInfo);
              System_Object___ctor((Il2CppObject *)pPVar25,(MethodInfo *)0x0);
              pSVar20 = *targetAddress_00;
              if (pSVar20 != (System_String_array *)0x0) {
                if ((int)pSVar20->max_length == 0) goto label_057b302a;
                if (pPVar25 != (Photon_Realtime_FriendInfo_o *)0x0) {
                  (pPVar25->fields)._UserId_k__BackingField = pSVar20->m_Items[0];
                  Il2CppCodeGenWriteBarrier(&(pPVar25->fields)._UserId_k__BackingField);
                  ThrowNullReferenceException();
                }
              }
              goto label_057b2681;
            }
          }
          else if (pIVar19 == (Il2CppObject *)0x0) {
            if (0 < (int)pSVar20->max_length) {
              pPVar25 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_FriendInfo);
              System_Object___ctor((Il2CppObject *)pPVar25,(MethodInfo *)0x0);
              pSVar20 = *targetAddress_00;
              if (pSVar20 != (System_String_array *)0x0) {
                if ((int)pSVar20->max_length != 0) {
                  if (pPVar25 == (Photon_Realtime_FriendInfo_o *)0x0) goto label_057b2681;
                  (pPVar25->fields)._UserId_k__BackingField = pSVar20->m_Items[0];
                  Il2CppCodeGenWriteBarrier(&(pPVar25->fields)._UserId_k__BackingField);
                  if (*(int *)&pIStack_80[1].monitor != 0) {
                    (pPVar25->fields)._Room_k__BackingField = (System_String_o *)pIStack_80[2].klass;
                    Il2CppCodeGenWriteBarrier(&(pPVar25->fields)._Room_k__BackingField);
                    ThrowNullReferenceException();
                  }
                }
label_057b302a:
                ThrowIndexOutOfRangeException();
              }
              goto label_057b2681;
            }
          }
          else {
            if (pSStack_60 != (System_Collections_Generic_List_FriendInfo__o *)0x0) {
              uVar30 = 0;
              do {
                if ((long)(int)pSVar20->max_length <= (long)uVar30) goto label_057b29e1;
                pPVar25 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_FriendInfo);
                System_Object___ctor((Il2CppObject *)pPVar25,(MethodInfo *)0x0);
                pSVar20 = *targetAddress_00;
                if (pSVar20 == (System_String_array *)0x0) break;
                if ((uint)pSVar20->max_length <= uVar30) goto label_057b302a;
                if (pPVar25 == (Photon_Realtime_FriendInfo_o *)0x0) break;
                (pPVar25->fields)._UserId_k__BackingField = pSVar20->m_Items[uVar30];
                Il2CppCodeGenWriteBarrier(&(pPVar25->fields)._UserId_k__BackingField);
                if (*(uint *)&pIStack_80[1].monitor <= uVar30) goto label_057b302a;
                (pPVar25->fields)._Room_k__BackingField = (System_String_o *)(&pIStack_80[2].klass)[uVar30];
                Il2CppCodeGenWriteBarrier(&(pPVar25->fields)._Room_k__BackingField);
                if (*(uint *)&pIVar19[1].monitor <= uVar30) goto label_057b302a;
                (pPVar25->fields)._IsOnline_k__BackingField = *(bool *)((long)&pIVar19[2].klass + uVar30);
                System_Collections_Generic_List_object___Insert
                          ((System_Collections_Generic_List_object__o *)pSStack_60,(int32_t)uVar30,
                           (Il2CppObject *)pPVar25,
                           (MethodInfo_395E3E0 *)MethodInfo_System_Collections_Generic_List_FriendInfo_Insert)
                ;
                uVar30 = uVar30 + 1;
                pSVar20 = *targetAddress_00;
              } while (pSVar20 != (System_String_array *)0x0);
              goto label_057b2681;
            }
            if (0 < (int)pSVar20->max_length) {
              pPVar25 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_FriendInfo);
              System_Object___ctor((Il2CppObject *)pPVar25,(MethodInfo *)0x0);
              pSVar20 = *targetAddress_00;
              if (pSVar20 != (System_String_array *)0x0) {
                if ((int)pSVar20->max_length != 0) {
                  if (pPVar25 == (Photon_Realtime_FriendInfo_o *)0x0) goto label_057b2681;
                  (pPVar25->fields)._UserId_k__BackingField = pSVar20->m_Items[0];
                  Il2CppCodeGenWriteBarrier(&(pPVar25->fields)._UserId_k__BackingField);
                  if (*(int *)&pIStack_80[1].monitor != 0) {
                    (pPVar25->fields)._Room_k__BackingField = (System_String_o *)pIStack_80[2].klass;
                    Il2CppCodeGenWriteBarrier(&(pPVar25->fields)._Room_k__BackingField);
                    if (*(int *)&pIVar19[1].monitor != 0) {
                      (pPVar25->fields)._IsOnline_k__BackingField = *(bool *)&pIVar19[2].klass;
                      ThrowNullReferenceException();
                    }
                  }
                }
                goto label_057b302a;
              }
              goto label_057b2681;
            }
          }
label_057b29e1:
          (__this->fields).friendListRequested = (System_String_array *)0x0;
          Il2CppCodeGenWriteBarrier(targetAddress_00);
          __this_02 = (__this->fields).MatchMakingCallbackTargets;
          if (__this_02 != (Photon_Realtime_MatchMakingCallbacksContainer_o *)0x0) {
            Photon_Realtime_MatchMakingCallbacksContainer__OnFriendListUpdate(__this_02,pSStack_60,method_05);
            break;
          }
        }
      }
      goto label_057b2681;
    }
    pSVar21 = ExitGames_Client_Photon_OperationResponse__ToStringFull(operationResponse,(MethodInfo *)0x0);
    pSVar21 = System_String__Concat_52f0320("OpFindFriends failed: ",pSVar21,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,1,pSVar21,(__this->klass->vtable)._14_DebugReturn.method);
    (__this->fields).friendListRequested = (System_String_array *)0x0;
    Il2CppCodeGenWriteBarrier(&(__this->fields).friendListRequested);
    break;
  case 0xe1:
  case 0xe2:
  case 0xe3:
    iVar17 = (__this->fields)._Server_k__BackingField;
    if (*__this_00 == 0) {
      if (iVar17 == 1) {
        Photon_Realtime_LoadBalancingClient__GameEnteredOnGameServer(__this,operationResponse,pMVar28);
        break;
      }
      data = (System_Collections_Generic_Dictionary_string__object__o *)
             ExitGames_Client_Photon_OperationResponse__get_Item(operationResponse,0xe6,(MethodInfo *)0x0);
      if ((data != (System_Collections_Generic_Dictionary_string__object__o *)0x0) &&
         ((Il2CppClass *)data->klass != g_data_07556758)) goto label_057b2f81;
      ppSVar1 = &(__this->fields)._GameServerAddress_k__BackingField;
      (__this->fields)._GameServerAddress_k__BackingField = (System_String_o *)data;
      Il2CppCodeGenWriteBarrier(ppSVar1);
      uVar4 = (__this->fields).ServerPortOverrides.fields.GameServerPort;
      if (uVar4 != 0) {
        pSVar21 = *ppSVar1;
        pMVar31 = extraout_RDX_03;
        if ((TypeInfo_Photon_Realtime_LoadBalancingClient->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingClient);
          pMVar31 = extraout_RDX_04;
        }
        pSVar21 = Photon_Realtime_LoadBalancingClient__ReplacePortWithAlternative(pSVar21,uVar4,pMVar31);
        *ppSVar1 = pSVar21;
        Il2CppCodeGenWriteBarrier(ppSVar1);
      }
      pMVar31 = (MethodInfo *)
                ExitGames_Client_Photon_OperationResponse__get_Item(operationResponse,0xff,(MethodInfo *)0x0);
      pMVar28 = (MethodInfo *)0x0;
      if ((pMVar31 != (MethodInfo *)0x0) &&
         (pMVar28 = (MethodInfo *)0x0, (Il2CppClass *)pMVar31->methodPointer == g_data_07556758)) {
        pMVar28 = pMVar31;
      }
      pMVar31 = (MethodInfo *)0x0;
      bVar14 = System_String__IsNullOrEmpty((System_String_o *)pMVar28,(MethodInfo *)0x0);
      if (bVar14) goto switchD_057b1d57_caseD_fe;
      pPVar11 = (__this->fields).enterRoomParamsCache;
      if (pPVar11 == (Photon_Realtime_EnterRoomParams_o *)0x0) goto label_057b2681;
      (pPVar11->fields).RoomName = (System_String_o *)pMVar28;
      targetAddress_01 = &pPVar11->fields;
    }
    else {
      if (iVar17 != 1) {
        iVar17 = (__this->fields).state;
        if ((iVar17 != 4) && (iVar17 != 0xf)) {
          (__this->fields).state = 0xf;
          pSVar10 = (__this->fields).StateChanged;
          if (pSVar10 != (System_Action_ClientState__ClientState__o *)0x0) {
            (*(code *)(pSVar10->fields).invoke_impl)
                      ((pSVar10->fields).method_code,iVar17,0xf,(pSVar10->fields).method);
            pMVar28 = extraout_RDX_02;
          }
        }
        Photon_Realtime_LoadBalancingClient__CallbackRoomEnterFailed(__this,operationResponse,pMVar28);
        break;
      }
      targetAddress_01 = (Photon_Realtime_EnterRoomParams_Fields *)&(__this->fields).failedRoomEntryOperation;
      (__this->fields).failedRoomEntryOperation = operationResponse;
      pMVar28 = (MethodInfo *)operationResponse;
    }
    Il2CppCodeGenWriteBarrier(&targetAddress_01->RoomName);
    pMVar31 = pMVar28;
  case 0xfe:
switchD_057b1d57_caseD_fe:
    Photon_Realtime_LoadBalancingClient__DisconnectToReconnect(__this,pMVar31);
    break;
  case 0xe4:
    uVar16 = (__this->fields).state;
    pMVar31 = (MethodInfo *)(ulong)uVar16;
    if (uVar16 != 0xf) {
      (__this->fields).state = 0xf;
      pSVar10 = (__this->fields).StateChanged;
      if (pSVar10 != (System_Action_ClientState__ClientState__o *)0x0) {
        (*(code *)(pSVar10->fields).invoke_impl)
                  ((pSVar10->fields).method_code,pMVar31,0xf,(pSVar10->fields).method);
      }
    }
    pPVar7 = (__this->fields).LobbyCallbackTargets;
    if (pPVar7 == (Photon_Realtime_LobbyCallbacksContainer_o *)0x0) goto label_057b2681;
    Photon_Realtime_LobbyCallbacksContainer__OnLeftLobby(pPVar7,pMVar31);
    break;
  case 0xe5:
    uVar16 = (__this->fields).state;
    pMVar31 = (MethodInfo *)(ulong)uVar16;
    if (uVar16 != 4) {
      (__this->fields).state = 4;
      pSVar10 = (__this->fields).StateChanged;
      if (pSVar10 != (System_Action_ClientState__ClientState__o *)0x0) {
        (*(code *)(pSVar10->fields).invoke_impl)
                  ((pSVar10->fields).method_code,pMVar31,4,(pSVar10->fields).method);
      }
    }
    pPVar7 = (__this->fields).LobbyCallbackTargets;
    if (pPVar7 == (Photon_Realtime_LobbyCallbacksContainer_o *)0x0) goto label_057b2681;
    Photon_Realtime_LobbyCallbacksContainer__OnJoinedLobby(pPVar7,pMVar31);
    break;
  case 0xe6:
  case 0xe7:
    if (*__this_00 != 0) {
      pSVar20 = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
      pSVar21 = ExitGames_Client_Photon_OperationResponse__ToStringFull(operationResponse,(MethodInfo *)0x0);
      if (pSVar20 != (System_String_array *)0x0) {
        if ((int)pSVar20->max_length != 0) {
          pSVar20->m_Items[0] = pSVar21;
          Il2CppCodeGenWriteBarrier(pSVar20->m_Items);
          if ((pSVar20->max_length & 0xfffffffe) != 0) {
            pSVar20->m_Items[1] = " Server: ";
            Il2CppCodeGenWriteBarrier(pSVar20->m_Items + 1);
            iStack_68 = (__this->fields)._Server_k__BackingField;
            auStack_78 = (undefined1  [8])TypeInfo_Photon_Realtime_ServerConnection;
            puStack_70 = (undefined1 *)0xffffffffffffffff;
            pSVar21 = System_Enum__ToString((System_Enum_o *)auStack_78,(MethodInfo *)0x0);
            if (2 < (uint)pSVar20->max_length) {
              pSVar20->m_Items[2] = pSVar21;
              Il2CppCodeGenWriteBarrier(pSVar20->m_Items + 2);
              if ((pSVar20->max_length & 0xfffffffc) != 0) {
                pSVar20->m_Items[3] = " Address: ";
                Il2CppCodeGenWriteBarrier(pSVar20->m_Items + 3);
                pPVar6 = (__this->fields)._LoadBalancingPeer_k__BackingField;
                if (pPVar6 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b2681;
                pSVar21 = ExitGames_Client_Photon_PhotonPeer__get_ServerAddress
                                    ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar6,(MethodInfo *)0x0);
                if (4 < (uint)pSVar20->max_length) {
                  pSVar20->m_Items[4] = pSVar21;
                  Il2CppCodeGenWriteBarrier(pSVar20->m_Items + 4);
                  pSVar21 = System_String__Concat_5302910(pSVar20,(MethodInfo *)0x0);
                  (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                            (__this,1,pSVar21,(__this->klass->vtable)._14_DebugReturn.method);
                  iVar17 = (int)*__this_00;
                  pMVar31 = method_00;
                  if (iVar17 + 1U < 0xfffffffe) {
                    switch(iVar17) {
                    case 0x7ff1:
                      (__this->fields)._DisconnectedCause_k__BackingField = 0xd;
                      break;
                    case 0x7ff2:
                      break;
                    case 0x7ff3:
                      (__this->fields)._DisconnectedCause_k__BackingField = 0xc;
                      pPVar12 = (__this->fields).ConnectionCallbackTargets;
                      if (pPVar12 == (Photon_Realtime_ConnectionCallbacksContainer_o *)0x0) goto label_057b2681;
                      Photon_Realtime_ConnectionCallbacksContainer__OnCustomAuthenticationFailed
                                (pPVar12,(operationResponse->fields).DebugMessage,method_00);
                      pMVar31 = extraout_RDX_05;
                      break;
                    case 0x7ff4:
                      (__this->fields)._DisconnectedCause_k__BackingField = 0xf;
                      break;
                    case 0x7ff5:
                      (__this->fields)._DisconnectedCause_k__BackingField = 0xe;
                      break;
                    default:
                      if (iVar17 == 0x7fff) {
                        (__this->fields)._DisconnectedCause_k__BackingField = 0xb;
                      }
                    }
                  }
                  else {
                    (__this->fields)._DisconnectedCause_k__BackingField = 0x10;
                  }
                  Photon_Realtime_LoadBalancingClient__Disconnect
                            (__this,(__this->fields)._DisconnectedCause_k__BackingField,pMVar31);
                  break;
                }
              }
            }
          }
        }
        goto label_057b302a;
      }
      goto label_057b2681;
    }
    uVar16 = (__this->fields)._Server_k__BackingField;
    if ((uVar16 & 0xfffffffd) == 0) {
      pEVar5 = (operationResponse->fields).Parameters;
      if (pEVar5 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057b2681;
      bVar14 = ExitGames_Client_Photon_ParameterDictionary__ContainsKey(pEVar5,0xe1,(MethodInfo *)0x0);
      if (bVar14) {
        pEVar5 = (operationResponse->fields).Parameters;
        if (pEVar5 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057b2681;
        pSVar21 = (System_String_o *)
                  ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar5,0xe1,(MethodInfo *)0x0);
        if ((pSVar21 != (System_String_o *)0x0) && ((Il2CppClass *)pSVar21->klass != g_data_07556758)) {
          il2cpp_codegen_raise_invalid_cast_exception(pSVar21);
        }
        bVar14 = System_String__IsNullOrEmpty(pSVar21,(MethodInfo *)0x0);
        if (!bVar14) {
          Photon_Realtime_LoadBalancingClient__set_UserId(__this,pSVar21,method_01);
          pPVar8 = (__this->fields)._LocalPlayer_k__BackingField;
          if (pPVar8 == (Photon_Realtime_Player_o *)0x0) goto label_057b2681;
          (pPVar8->fields)._UserId_k__BackingField = pSVar21;
          Il2CppCodeGenWriteBarrier(&(pPVar8->fields)._UserId_k__BackingField);
          pPVar18 = (__this->fields)._AuthValues_k__BackingField;
          if (pPVar18 == (Photon_Realtime_AuthenticationValues_o *)0x0) {
            pSVar21 = (System_String_o *)0x0;
          }
          else {
            pSVar21 = (pPVar18->fields)._UserId_k__BackingField;
          }
          pSVar21 = System_String__Format("Received your UserID from server. Updating local value to: {0}",(Il2CppObject *)pSVar21,(MethodInfo *)0x0);
          (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                    (__this,3,pSVar21,(__this->klass->vtable)._14_DebugReturn.method);
        }
      }
      pEVar5 = (operationResponse->fields).Parameters;
      if (pEVar5 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057b2681;
      bVar14 = ExitGames_Client_Photon_ParameterDictionary__ContainsKey(pEVar5,0xca,(MethodInfo *)0x0);
      if (bVar14) {
        pEVar5 = (operationResponse->fields).Parameters;
        if (pEVar5 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057b2681;
        data = (System_Collections_Generic_Dictionary_string__object__o *)
               ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar5,0xca,(MethodInfo *)0x0);
        if ((data != (System_Collections_Generic_Dictionary_string__object__o *)0x0) &&
           ((Il2CppClass *)data->klass != g_data_07556758)) goto label_057b2f81;
        Photon_Realtime_LoadBalancingClient__set_NickName(__this,(System_String_o *)data,method_06);
        pPVar8 = (__this->fields)._LocalPlayer_k__BackingField;
        if (pPVar8 == (Photon_Realtime_Player_o *)0x0) goto label_057b2681;
        pSVar21 = System_String__Format
                            ("Received your NickName from server. Updating local value to: {0}",(Il2CppObject *)(pPVar8->fields).nickName,(MethodInfo *)0x0
                            );
        (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                  (__this,3,pSVar21,(__this->klass->vtable)._14_DebugReturn.method);
      }
      pEVar5 = (operationResponse->fields).Parameters;
      if (pEVar5 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057b2681;
      bVar14 = ExitGames_Client_Photon_ParameterDictionary__ContainsKey(pEVar5,0xc0,(MethodInfo *)0x0);
      pMVar28 = extraout_RDX_06;
      if (bVar14) {
        pEVar5 = (operationResponse->fields).Parameters;
        if (pEVar5 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057b2681;
        pIVar19 = ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar5,0xc0,(MethodInfo *)0x0);
        encryptionData =
             (System_Collections_Generic_Dictionary_byte__object__o *)
             il2cpp_codegen_is_inst_class
                       (pIVar19,(Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
        Photon_Realtime_LoadBalancingClient__SetupEncryption(__this,encryptionData,method_07);
        pMVar28 = extraout_RDX_07;
      }
      uVar16 = (__this->fields)._Server_k__BackingField;
      if (uVar16 != 2) goto label_057b2cc2;
      pSVar27 = (System_String_o *)
                ExitGames_Client_Photon_OperationResponse__get_Item(operationResponse,0xc4,(MethodInfo *)0x0);
      pSVar21 = (System_String_o *)0x0;
      if ((pSVar27 != (System_String_o *)0x0) &&
         (pSVar21 = (System_String_o *)0x0, (Il2CppClass *)pSVar27->klass == g_data_07556758)) {
        pSVar21 = pSVar27;
      }
      bVar14 = System_String__IsNullOrEmpty(pSVar21,(MethodInfo *)0x0);
      if (!bVar14) {
        (__this->fields)._CurrentCluster_k__BackingField = pSVar21;
        Il2CppCodeGenWriteBarrier(&(__this->fields)._CurrentCluster_k__BackingField);
      }
      pMVar28 = (MethodInfo *)
                ExitGames_Client_Photon_OperationResponse__get_Item(operationResponse,0xe6,(MethodInfo *)0x0);
      pMVar31 = (MethodInfo *)0x0;
      if ((pMVar28 != (MethodInfo *)0x0) &&
         (pMVar31 = (MethodInfo *)0x0, (Il2CppClass *)pMVar28->methodPointer == g_data_07556758)) {
        pMVar31 = pMVar28;
      }
      ppSVar1 = &(__this->fields)._MasterServerAddress_k__BackingField;
      (__this->fields)._MasterServerAddress_k__BackingField = (System_String_o *)pMVar31;
      Il2CppCodeGenWriteBarrier(ppSVar1);
      uVar4 = (__this->fields).ServerPortOverrides.fields.MasterServerPort;
      if (uVar4 != 0) {
        pSVar21 = *ppSVar1;
        pMVar31 = extraout_RDX_08;
        if ((TypeInfo_Photon_Realtime_LoadBalancingClient->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingClient);
          pMVar31 = extraout_RDX_09;
        }
        pMVar31 = (MethodInfo *)
                  Photon_Realtime_LoadBalancingClient__ReplacePortWithAlternative(pSVar21,uVar4,pMVar31);
        *ppSVar1 = (System_String_o *)pMVar31;
        Il2CppCodeGenWriteBarrier(ppSVar1);
      }
      if (((__this->fields).AuthMode == 2) &&
         (aSStack_88[0] = (__this->fields)._ExpectedProtocol_k__BackingField.fields,
         aSStack_88[0].hasValue != false)) {
        auStack_78[0] = aSStack_88[0].hasValue;
        auStack_78[1] = aSStack_88[0].value;
        pIVar19 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_System_Nullable_ConnectionProtocol,auStack_78);
        pSVar21 = System_String__Format("AuthOnceWss mode. Auth response switches TransportProtocol to ExpectedProtocol: {0}.",pIVar19,(MethodInfo *)0x0);
        (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                  (__this,3,pSVar21,(__this->klass->vtable)._14_DebugReturn.method);
        pPVar6 = (__this->fields)._LoadBalancingPeer_k__BackingField;
        aSStack_88[0] = (__this->fields)._ExpectedProtocol_k__BackingField.fields;
        pMVar31 = MethodInfo_System_Nullable_ConnectionProtocol_get_Value;
        uVar15 = System_Nullable_ByteEnum___get_Value
                           ((System_Nullable_T__o *)aSStack_88,
                            (MethodInfo_3CD0580 *)MethodInfo_System_Nullable_ConnectionProtocol_get_Value);
        if (pPVar6 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b2681;
        (pPVar6->fields)._TransportProtocol_k__BackingField = uVar15;
        aSStack_88[0].hasValue = false;
        aSStack_88[0].value = 0;
        (__this->fields)._ExpectedProtocol_k__BackingField.fields =
             (System_Nullable_ConnectionProtocol__Fields)0x0;
      }
      Photon_Realtime_LoadBalancingClient__DisconnectToReconnect(__this,pMVar31);
    }
    else {
label_057b2cc2:
      if (uVar16 == 1) {
        iVar17 = (__this->fields).state;
        if (iVar17 != 8) {
          (__this->fields).state = 8;
          pSVar10 = (__this->fields).StateChanged;
          if (pSVar10 != (System_Action_ClientState__ClientState__o *)0x0) {
            (*(code *)(pSVar10->fields).invoke_impl)((pSVar10->fields).method_code,iVar17,8);
          }
        }
        pPVar11 = (__this->fields).enterRoomParamsCache;
        if (pPVar11 == (Photon_Realtime_EnterRoomParams_o *)0x0) goto label_057b2681;
        if ((pPVar11->fields).JoinMode == 3) {
          (pPVar11->fields).PlayerProperties = (ExitGames_Client_Photon_Hashtable_o *)0x0;
        }
        else {
          pEVar29 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
          ExitGames_Client_Photon_Hashtable___ctor(pEVar29,(MethodInfo *)0x0);
          pPVar8 = (__this->fields)._LocalPlayer_k__BackingField;
          if (pPVar8 == (Photon_Realtime_Player_o *)0x0) goto label_057b2681;
          pEVar23 = (pPVar8->fields)._CustomProperties_k__BackingField;
          pMVar31 = extraout_RDX_11;
          if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
            pMVar31 = extraout_RDX_12;
          }
          Photon_Realtime_Extensions__Merge
                    ((System_Collections_IDictionary_o *)pEVar29,(System_Collections_IDictionary_o *)pEVar23,
                     pMVar31);
          pPVar8 = (__this->fields)._LocalPlayer_k__BackingField;
          if (pPVar8 == (Photon_Realtime_Player_o *)0x0) goto label_057b2681;
          bVar14 = System_String__IsNullOrEmpty((pPVar8->fields).nickName,(MethodInfo *)0x0);
          if (!bVar14) {
            pPVar8 = (__this->fields)._LocalPlayer_k__BackingField;
            if ((pPVar8 == (Photon_Realtime_Player_o *)0x0) ||
               (pEVar29 == (ExitGames_Client_Photon_Hashtable_o *)0x0)) goto label_057b2681;
            ExitGames_Client_Photon_Hashtable__set_Item_564ebe0
                      (pEVar29,0xff,(Il2CppObject *)(pPVar8->fields).nickName,(MethodInfo *)0x0);
          }
          pPVar11 = (__this->fields).enterRoomParamsCache;
          if (pPVar11 == (Photon_Realtime_EnterRoomParams_o *)0x0) goto label_057b2681;
          (pPVar11->fields).PlayerProperties = pEVar29;
        }
        Il2CppCodeGenWriteBarrier(&(pPVar11->fields).PlayerProperties);
        pPVar11 = (__this->fields).enterRoomParamsCache;
        if (pPVar11 != (Photon_Realtime_EnterRoomParams_o *)0x0) {
          (pPVar11->fields).OnGameServer = true;
          iVar17 = (__this->fields).lastJoinType;
          if (iVar17 - 1U < 4) {
            pPVar6 = (__this->fields)._LoadBalancingPeer_k__BackingField;
            if (pPVar6 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b2681;
            (*(pPVar6->klass->vtable)._21_OpJoinRoom.methodPtr)
                      (pPVar6,pPVar11,(pPVar6->klass->vtable)._21_OpJoinRoom.method);
          }
          else if (iVar17 == 0) {
            pPVar6 = (__this->fields)._LoadBalancingPeer_k__BackingField;
            if (pPVar6 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b2681;
            (*(pPVar6->klass->vtable)._20_OpCreateRoom.methodPtr)
                      (pPVar6,pPVar11,(pPVar6->klass->vtable)._20_OpCreateRoom.method);
          }
          break;
        }
        goto label_057b2681;
      }
      if (uVar16 == 0) {
        iVar17 = (__this->fields).state;
        if (iVar17 != 0xf) {
          (__this->fields).state = 0xf;
          pSVar10 = (__this->fields).StateChanged;
          if (pSVar10 != (System_Action_ClientState__ClientState__o *)0x0) {
            (*(code *)(pSVar10->fields).invoke_impl)
                      ((pSVar10->fields).method_code,iVar17,0xf,(pSVar10->fields).method);
            pMVar28 = extraout_RDX_10;
          }
        }
        operationResponse_00 = (__this->fields).failedRoomEntryOperation;
        if (operationResponse_00 == (ExitGames_Client_Photon_OperationResponse_o *)0x0) {
          pPVar12 = (__this->fields).ConnectionCallbackTargets;
          if (pPVar12 == (Photon_Realtime_ConnectionCallbacksContainer_o *)0x0) goto label_057b2681;
          Photon_Realtime_ConnectionCallbacksContainer__OnConnectedToMaster(pPVar12,(MethodInfo *)0x0);
        }
        else {
          Photon_Realtime_LoadBalancingClient__CallbackRoomEnterFailed(__this,operationResponse_00,pMVar28);
          (__this->fields).failedRoomEntryOperation = (ExitGames_Client_Photon_OperationResponse_o *)0x0;
          Il2CppCodeGenWriteBarrier(&(__this->fields).failedRoomEntryOperation);
        }
        if ((__this->fields).AuthMode != 0) {
          pPVar6 = (__this->fields)._LoadBalancingPeer_k__BackingField;
          if (pPVar6 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b2681;
          (*(pPVar6->klass->vtable)._31_OpSettings.methodPtr)
                    (pPVar6,(__this->fields).EnableLobbyStatistics,
                     (pPVar6->klass->vtable)._31_OpSettings.method);
        }
      }
    }
    data = (System_Collections_Generic_Dictionary_string__object__o *)
           ExitGames_Client_Photon_OperationResponse__get_Item(operationResponse,0xf5,(MethodInfo *)0x0);
    if (data != (System_Collections_Generic_Dictionary_string__object__o *)0x0) {
      bVar3 = (TypeInfo_System_Collections_Generic_Dictionary_string_object->_2).typeHierarchyDepth;
      if (((data->klass->_2).typeHierarchyDepth < bVar3) ||
         ((data->klass->_2).typeHierarchy[(long)&((MethodInfo *)(ulong)bVar3)[-1].field_0x57] !=
          (Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_string_object)) {
label_057b2f81:
        il2cpp_codegen_raise_invalid_cast_exception(data);
      }
      pPVar12 = (__this->fields).ConnectionCallbackTargets;
      if (pPVar12 == (Photon_Realtime_ConnectionCallbacksContainer_o *)0x0) {
label_057b2681:
        ThrowNullReferenceException();
      }
      Photon_Realtime_ConnectionCallbacksContainer__OnCustomAuthenticationResponse
                (pPVar12,data,(MethodInfo *)(ulong)bVar3);
    }
  }
switchD_057b1d57_caseD_da:
  pSVar13 = (__this->fields).OpResponseReceived;
  if (pSVar13 != (System_Action_OperationResponse__o *)0x0) {
    (*(code *)(pSVar13->fields).invoke_impl)
              ((pSVar13->fields).method_code,operationResponse,(pSVar13->fields).method);
  }
  return;
}


// Photon.Realtime.LoadBalancingClient$$OnStatusChanged
// il2cpp: void Photon_Realtime_LoadBalancingClient__OnStatusChanged (Photon_Realtime_LoadBalancingClient_o* __this, int32_t statusCode, const MethodInfo* method);
// 0x57b45f0

void Photon_Realtime_LoadBalancingClient__OnStatusChanged
               (Photon_Realtime_LoadBalancingClient_o *__this,int32_t statusCode,MethodInfo *method)

{
  uint uVar1;
  Photon_Realtime_Room_o *pPVar2;
  Photon_Realtime_MatchMakingCallbacksContainer_o *__this_00;
  Photon_Realtime_AuthenticationValues_o *pPVar3;
  Photon_Realtime_ConnectionCallbacksContainer_o *pPVar4;
  bool bVar5;
  uint8_t uVar6;
  int iVar7;
  Photon_Realtime_SystemConnectionSummary_o *pPVar8;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  System_String_o *pSVar11;
  System_Action_ClientState__ClientState__o *pSVar12;
  System_String_array *values;
  System_String_o *pSVar13;
  System_Object_array *args;
  intptr_t iVar14;
  intptr_t iVar15;
  int iVar16;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *method_03;
  MethodInfo *method_04;
  undefined8 uVar17;
  MethodInfo *extraout_RDX_03;
  MethodInfo *extraout_RDX_04;
  MethodInfo *extraout_RDX_05;
  System_String_o *pSVar18;
  Photon_Realtime_LoadBalancingPeer_c *pPVar19;
  undefined4 in_register_00000034;
  MethodInfo *pMVar20;
  MethodInfo *pMVar21;
  Photon_Realtime_LoadBalancingPeer_o *pPVar22;
  MethodInfo *in_R8;
  code *vtableDispatch;
  System_Nullable_ConnectionProtocol__Fields local_58 [4];
  System_Enum_o local_50;
  int32_t local_40;
  System_Enum_o local_38;
  int32_t local_28;
  
  pMVar20 = (MethodInfo *)CONCAT44(in_register_00000034,statusCode);
  if (Il2CppMethodInitialized_07544afc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ConnectionProtocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_DisconnectCause);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Nullable_ConnectionProtocol_GetValueOrDefault);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Nullable_ConnectionProtocol_get_HasValue);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Nullable_ConnectionProtocol_get_Value);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Nullable_ConnectionProtocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ServerConnection);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StatusCode);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_SystemConnectionSummary);
    il2cpp_codegen_initialize_runtime_metadata(&"Connected to masterserver.");
    il2cpp_codegen_initialize_runtime_metadata(&"Connected to gameserver.");
    il2cpp_codegen_initialize_runtime_metadata(&"Connected to nameserver.");
    il2cpp_codegen_initialize_runtime_metadata(&"). Trying again with protocol: ");
    il2cpp_codegen_initialize_runtime_metadata(&"This connection was rejected due to the apps CCU limit.");
    il2cpp_codegen_initialize_runtime_metadata(&"Connection lost. OnStatusChanged to {0}. Client state was: {1}. {2}");
    il2cpp_codegen_initialize_runtime_metadata(&" Trace: ");
    il2cpp_codegen_initialize_runtime_metadata(&"On disconnect switches TransportProtocol to ExpectedProtocol: {0}.");
    il2cpp_codegen_initialize_runtime_metadata(&"Got a unexpected Disconnect in LoadBalancingClient State: ");
    il2cpp_codegen_initialize_runtime_metadata(&"OpAuthenticate failed. Check log output and AuthValues. State: ");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    il2cpp_codegen_initialize_runtime_metadata(&"AuthOnceWss failed (WSS connection could not be established: ");
    il2cpp_codegen_initialize_runtime_metadata(&". Server: ");
    Il2CppMethodInitialized_07544afc = '\x01';
  }
  local_58[0].hasValue = false;
  local_58[0].value = 0;
  switch(statusCode) {
  case 0x3fe:
  case 0x3ff:
  case 0x419:
    pPVar8 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_SystemConnectionSummary);
    Photon_Realtime_SystemConnectionSummary___ctor(pPVar8,__this,method_00);
    (__this->fields).SystemConnectionSummary = pPVar8;
    Il2CppCodeGenWriteBarrier(&(__this->fields).SystemConnectionSummary);
    local_50.klass = (System_Enum_c *)CONCAT44(local_50.klass._4_4_,statusCode);
    pIVar9 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StatusCode,&local_50);
    local_38.klass = (System_Enum_c *)CONCAT44(local_38.klass._4_4_,(__this->fields).state);
    pIVar10 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Realtime_ClientState,&local_38);
    pPVar8 = (__this->fields).SystemConnectionSummary;
    if (pPVar8 == (Photon_Realtime_SystemConnectionSummary_o *)0x0) goto label_057b54e9;
    pSVar11 = (*(pPVar8->klass->vtable)._3_ToString.methodPtr)
                        (pPVar8,(pPVar8->klass->vtable)._3_ToString.method);
    pSVar11 = System_String__Format_5302ca0
                        ("Connection lost. OnStatusChanged to {0}. Client state was: {1}. {2}",pIVar9,pIVar10,(Il2CppObject *)pSVar11,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,1,pSVar11,(__this->klass->vtable)._14_DebugReturn.method);
    (__this->fields)._DisconnectedCause_k__BackingField = 1;
    iVar7 = (__this->fields).state;
    if (iVar7 != 0x10) goto label_057b4e07;
label_057b484f:
    if ((__this->fields).AuthMode == 2) {
      local_58[0] = (__this->fields)._ExpectedProtocol_k__BackingField.fields;
      iVar16 = 0x14;
      if ((((ushort)local_58[0] & 0xff00) == 0x500) && (local_58[0].hasValue != 0)) goto label_057b487d;
    }
    else {
label_057b487d:
      iVar16 = 0x13;
      if ((__this->fields)._EnableProtocolFallback_k__BackingField == false) {
        iVar16 = 0xd;
      }
    }
    (__this->fields).AuthMode = 1;
    if (iVar7 == iVar16) {
      return;
    }
    goto label_057b4e0f;
  case 0x400:
    iVar7 = (__this->fields).state;
    if (iVar7 == 0x10) {
      pPVar22 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if (pPVar22 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b54e9;
      if (4 < (pPVar22->fields).DebugOut) {
        pMVar20 = (MethodInfo *)&g_data_00000005;
        (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                  (__this,5,"Connected to nameserver.",(__this->klass->vtable)._14_DebugReturn.method);
      }
      (__this->fields)._Server_k__BackingField = 2;
      pPVar3 = (__this->fields)._AuthValues_k__BackingField;
      if (pPVar3 != (Photon_Realtime_AuthenticationValues_o *)0x0) {
        (pPVar3->fields)._Token_k__BackingField = (Il2CppObject *)0x0;
        pMVar20 = (MethodInfo *)0x0;
        Il2CppCodeGenWriteBarrier(&(pPVar3->fields)._Token_k__BackingField);
      }
      iVar7 = (__this->fields).state;
    }
    if (iVar7 == 6) {
      pPVar22 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if (pPVar22 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b54e9;
      iVar7 = 6;
      if (4 < (pPVar22->fields).DebugOut) {
        pMVar20 = (MethodInfo *)&g_data_00000005;
        (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                  (__this,5,"Connected to gameserver.",(__this->klass->vtable)._14_DebugReturn.method);
        iVar7 = (__this->fields).state;
      }
      (__this->fields)._Server_k__BackingField = 1;
    }
    if (iVar7 == 0xc) {
      pPVar22 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if (pPVar22 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b54e9;
      if (4 < (pPVar22->fields).DebugOut) {
        pMVar20 = (MethodInfo *)&g_data_00000005;
        (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                  (__this,5,"Connected to masterserver.",(__this->klass->vtable)._14_DebugReturn.method);
      }
      (__this->fields)._Server_k__BackingField = 0;
      pPVar4 = (__this->fields).ConnectionCallbackTargets;
      if (pPVar4 == (Photon_Realtime_ConnectionCallbacksContainer_o *)0x0) goto label_057b54e9;
      Photon_Realtime_ConnectionCallbacksContainer__OnConnected(pPVar4,pMVar20);
    }
    pPVar22 = (__this->fields)._LoadBalancingPeer_k__BackingField;
    if (pPVar22 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b54e9;
    if ((pPVar22->fields)._TransportProtocol_k__BackingField != 5) {
      if (((__this->fields)._Server_k__BackingField == 2) || ((__this->fields).AuthMode == 0)) {
        ExitGames_Client_Photon_PhotonPeer__EstablishEncryption
                  ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar22,(MethodInfo *)0x0);
        return;
      }
      return;
    }
  case 0x418:
    if ((__this->fields)._Server_k__BackingField == 2) {
      iVar7 = (__this->fields).state;
      if (iVar7 != 0x11) {
        (__this->fields).state = 0x11;
        pSVar12 = (__this->fields).StateChanged;
        if (pSVar12 != (System_Action_ClientState__ClientState__o *)0x0) {
          (*(code *)(pSVar12->fields).invoke_impl)
                    ((pSVar12->fields).method_code,iVar7,0x11,(pSVar12->fields).method);
        }
      }
      pMVar20 = (MethodInfo *)0x0;
      bVar5 = System_String__IsNullOrEmpty((__this->fields)._CloudRegion_k__BackingField,(MethodInfo *)0x0);
      if (bVar5) {
        if (Il2CppMethodInitialized_07544ae0 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&"GetRegions");
          Il2CppMethodInitialized_07544ae0 = '\x01';
        }
        bVar5 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                          (__this,0xdc,(__this->fields)._Server_k__BackingField,"GetRegions",in_R8);
        if (!bVar5) {
          return;
        }
        pPVar22 = (__this->fields)._LoadBalancingPeer_k__BackingField;
        if (pPVar22 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
          (*(pPVar22->klass->vtable)._17_OpGetRegions.methodPtr)
                    (pPVar22,(__this->fields)._AppId_k__BackingField,
                     (pPVar22->klass->vtable)._17_OpGetRegions.method);
          return;
        }
label_057b54e9:
        ThrowNullReferenceException();
      }
    }
    else if ((__this->fields).AuthMode - 1U < 2) {
      return;
    }
    bVar5 = Photon_Realtime_LoadBalancingClient__CallAuthenticate(__this,pMVar20);
    local_40 = (__this->fields).state;
    if (!bVar5) {
      local_50.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
      local_50.monitor = (void *)0xffffffffffffffff;
      pSVar11 = System_Enum__ToString(&local_50,(MethodInfo *)0x0);
      pSVar11 = System_String__Concat_52f0320("OpAuthenticate failed. Check log output and AuthValues. State: ",pSVar11,(MethodInfo *)0x0);
      (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                (__this,1,pSVar11,(__this->klass->vtable)._14_DebugReturn.method);
      return;
    }
    if (local_40 == 1) {
      return;
    }
    (__this->fields).state = 1;
    pSVar12 = (__this->fields).StateChanged;
    if (pSVar12 == (System_Action_ClientState__ClientState__o *)0x0) {
      return;
    }
    iVar14 = (pSVar12->fields).method_code;
    vtableDispatch = (code *)(pSVar12->fields).invoke_impl;
    iVar15 = (pSVar12->fields).method;
    uVar17 = 1;
    goto label_057b5021;
  case 0x401:
    (__this->fields).friendListRequested = (System_String_array *)0x0;
    Il2CppCodeGenWriteBarrier(&(__this->fields).friendListRequested);
    pPVar2 = (__this->fields)._CurrentRoom_k__BackingField;
    (__this->fields)._CurrentRoom_k__BackingField = (Photon_Realtime_Room_o *)0x0;
    Il2CppCodeGenWriteBarrier(&(__this->fields)._CurrentRoom_k__BackingField);
    pMVar21 = (MethodInfo *)&g_data_ffffffff;
    Photon_Realtime_LoadBalancingClient__ChangeLocalID(__this,-1,method_02);
    pMVar20 = extraout_RDX;
    if ((pPVar2 != (Photon_Realtime_Room_o *)0x0) && ((__this->fields)._Server_k__BackingField == 1)) {
      __this_00 = (__this->fields).MatchMakingCallbackTargets;
      if (__this_00 == (Photon_Realtime_MatchMakingCallbacksContainer_o *)0x0) goto label_057b54e9;
      Photon_Realtime_MatchMakingCallbacksContainer__OnLeftRoom(__this_00,pMVar21);
      pMVar20 = extraout_RDX_00;
    }
    local_58[0] = (__this->fields)._ExpectedProtocol_k__BackingField.fields;
    if (local_58[0].hasValue != false) {
      pPVar22 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if (pPVar22 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b54e9;
      pMVar20 = (MethodInfo *)(ulong)((ushort)local_58[0] >> 8);
      if ((pPVar22->fields)._TransportProtocol_k__BackingField != local_58[0].value) {
        local_50.klass = (System_Enum_c *)CONCAT62(local_50.klass._2_6_,local_58[0]);
        pIVar9 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_System_Nullable_ConnectionProtocol,&local_50);
        pSVar11 = System_String__Format("On disconnect switches TransportProtocol to ExpectedProtocol: {0}.",pIVar9,(MethodInfo *)0x0);
        (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                  (__this,3,pSVar11,(__this->klass->vtable)._14_DebugReturn.method);
        pPVar22 = (__this->fields)._LoadBalancingPeer_k__BackingField;
        local_58[0] = (__this->fields)._ExpectedProtocol_k__BackingField.fields;
        uVar6 = System_Nullable_ByteEnum___get_Value
                          ((System_Nullable_T__o *)local_58,
                           (MethodInfo_3CD0580 *)MethodInfo_System_Nullable_ConnectionProtocol_get_Value);
        if (pPVar22 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b54e9;
        (pPVar22->fields)._TransportProtocol_k__BackingField = uVar6;
        local_58[0].hasValue = false;
        local_58[0].value = 0;
        (__this->fields)._ExpectedProtocol_k__BackingField.fields =
             (System_Nullable_ConnectionProtocol__Fields)0x0;
        pMVar20 = extraout_RDX_01;
      }
    }
    pSVar11 = "";
    pMVar21 = (MethodInfo *)(ulong)(uint)(__this->fields).state;
    switch(pMVar21) {
    case (MethodInfo *)0x0:
    case (MethodInfo *)0xd:
      pPVar3 = (__this->fields)._AuthValues_k__BackingField;
      if (pPVar3 != (Photon_Realtime_AuthenticationValues_o *)0x0) {
        (pPVar3->fields)._Token_k__BackingField = (Il2CppObject *)0x0;
        Il2CppCodeGenWriteBarrier(&(pPVar3->fields)._Token_k__BackingField);
        uVar1 = (__this->fields).state;
        pMVar21 = (MethodInfo *)(ulong)uVar1;
        pMVar20 = extraout_RDX_02;
        if (uVar1 == 0xe) break;
      }
      (__this->fields).state = 0xe;
      pSVar12 = (__this->fields).StateChanged;
      if (pSVar12 != (System_Action_ClientState__ClientState__o *)0x0) {
        iVar14 = (pSVar12->fields).method;
        iVar15 = (pSVar12->fields).method_code;
label_057b5289:
        (*(code *)(pSVar12->fields).invoke_impl)(iVar15,pMVar21,0xe,iVar14);
        pMVar20 = extraout_RDX_05;
      }
      break;
    default:
      values = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
      if (values == (System_String_array *)0x0) goto label_057b54e9;
      il2cpp_codegen_array_set_ref((System_Array_o *)values,0,(Il2CppObject *)"Got a unexpected Disconnect in LoadBalancingClient State: ");
      local_40 = (__this->fields).state;
      local_50.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
      local_50.monitor = (void *)0xffffffffffffffff;
      pSVar13 = System_Enum__ToString(&local_50,(MethodInfo *)0x0);
      il2cpp_codegen_array_set_ref((System_Array_o *)values,1,(Il2CppObject *)pSVar13);
      il2cpp_codegen_array_set_ref((System_Array_o *)values,2,(Il2CppObject *)". Server: ");
      local_28 = (__this->fields)._Server_k__BackingField;
      local_38.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ServerConnection;
      local_38.monitor = (void *)0xffffffffffffffff;
      pSVar13 = System_Enum__ToString(&local_38,(MethodInfo *)0x0);
      il2cpp_codegen_array_set_ref((System_Array_o *)values,3,(Il2CppObject *)pSVar13);
      il2cpp_codegen_array_set_ref((System_Array_o *)values,4,(Il2CppObject *)" Trace: ");
      il2cpp_codegen_array_set_ref((System_Array_o *)values,5,(Il2CppObject *)pSVar11);
      pSVar11 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
      (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                (__this,2,pSVar11,(__this->klass->vtable)._14_DebugReturn.method);
      pPVar3 = (__this->fields)._AuthValues_k__BackingField;
      pMVar20 = extraout_RDX_03;
      if (pPVar3 != (Photon_Realtime_AuthenticationValues_o *)0x0) {
        (pPVar3->fields)._Token_k__BackingField = (Il2CppObject *)0x0;
        Il2CppCodeGenWriteBarrier(&(pPVar3->fields)._Token_k__BackingField);
        pMVar20 = extraout_RDX_04;
      }
      uVar1 = (__this->fields).state;
      pMVar21 = (MethodInfo *)(ulong)uVar1;
      if (uVar1 != 0xe) {
        (__this->fields).state = 0xe;
        pSVar12 = (__this->fields).StateChanged;
        if (pSVar12 != (System_Action_ClientState__ClientState__o *)0x0) {
          iVar14 = (pSVar12->fields).method;
          iVar15 = (pSVar12->fields).method_code;
          goto label_057b5289;
        }
      }
      break;
    case (MethodInfo *)0x5:
      Photon_Realtime_LoadBalancingClient__Connect_56ad1a0
                (__this,(__this->fields)._GameServerAddress_k__BackingField,
                 (__this->fields).ProxyServerAddress,1,in_R8);
      return;
    case (MethodInfo *)0xb:
    case (MethodInfo *)0x12:
      (*(__this->klass->vtable)._9_ConnectToMasterServer.methodPtr)
                (__this,(__this->klass->vtable)._9_ConnectToMasterServer.method);
      return;
    case (MethodInfo *)0xe:
      return;
    case (MethodInfo *)0x13:
      (__this->fields)._EnableProtocolFallback_k__BackingField = false;
      pPVar22 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if (pPVar22 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b54e9;
      (pPVar22->fields)._TransportProtocol_k__BackingField =
           ((pPVar22->fields)._TransportProtocol_k__BackingField == 0) * '\x05';
      (__this->fields).NameServerPortInAppSettings = 0;
      (__this->fields).ServerPortOverrides.fields.NameServerPort = 0;
      (__this->fields).ServerPortOverrides.fields.MasterServerPort = 0;
      (__this->fields).ServerPortOverrides.fields.GameServerPort = 0;
      pSVar11 = Photon_Realtime_LoadBalancingClient__GetNameServerAddress(__this,pMVar21);
      pSVar13 = (__this->fields)._AppId_k__BackingField;
      pSVar18 = (__this->fields).ProxyServerAddress;
      if (((__this->fields).AuthMode == 0) ||
         (pPVar3 = (__this->fields)._AuthValues_k__BackingField,
         pPVar3 == (Photon_Realtime_AuthenticationValues_o *)0x0)) {
        pIVar9 = (Il2CppObject *)0x0;
      }
      else {
        pIVar9 = (pPVar3->fields)._Token_k__BackingField;
      }
      pPVar19 = pPVar22->klass;
      pMVar20 = (pPVar19->vtable)._7_Connect.method;
      goto label_057b549b;
    case (MethodInfo *)0x14:
      local_40 = (__this->fields)._DisconnectedCause_k__BackingField;
      local_50.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_DisconnectCause;
      local_50.monitor = (void *)0xffffffffffffffff;
      pSVar11 = System_Enum__ToString(&local_50,(MethodInfo *)0x0);
      pPVar22 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      if (pPVar22 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b54e9;
      local_38.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_ConnectionProtocol;
      local_38.monitor = (void *)0xffffffffffffffff;
      local_28 = CONCAT31(local_28._1_3_,(pPVar22->fields)._TransportProtocol_k__BackingField);
      pIVar9 = (Il2CppObject *)0x0;
      pSVar13 = System_Enum__ToString(&local_38,(MethodInfo *)0x0);
      pSVar11 = System_String__Concat_5302810
                          ("AuthOnceWss failed (WSS connection could not be established: ",pSVar11,"). Trying again with protocol: ",pSVar13,(MethodInfo *)0x0);
      args = (System_Object_array *)il2cpp_runtime_helper_02aee660(MethodInfo_System_Array_Empty_object);
      pSVar11 = System_String__Format_5302cf0(pSVar11,args,(MethodInfo *)0x0);
      pMVar20 = (MethodInfo *)0x3;
      (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
                (__this,3,pSVar11,(__this->klass->vtable)._14_DebugReturn.method);
      (__this->fields).AuthMode = 0;
      (__this->fields).NameServerPortInAppSettings = 0;
      (__this->fields).ServerPortOverrides.fields.NameServerPort = 0;
      (__this->fields).ServerPortOverrides.fields.MasterServerPort = 0;
      (__this->fields).ServerPortOverrides.fields.GameServerPort = 0;
      pPVar22 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      pSVar11 = Photon_Realtime_LoadBalancingClient__GetNameServerAddress(__this,pMVar20);
      if ((__this->fields).AuthMode != 0) {
        pPVar3 = (__this->fields)._AuthValues_k__BackingField;
        if (pPVar3 == (Photon_Realtime_AuthenticationValues_o *)0x0) {
          pIVar9 = (Il2CppObject *)0x0;
        }
        else {
          pIVar9 = (pPVar3->fields)._Token_k__BackingField;
        }
      }
      if (pPVar22 == (Photon_Realtime_LoadBalancingPeer_o *)0x0) goto label_057b54e9;
      pSVar13 = (__this->fields)._AppId_k__BackingField;
      pSVar18 = (__this->fields).ProxyServerAddress;
      pPVar19 = pPVar22->klass;
      pMVar20 = (pPVar19->vtable)._7_Connect.method;
label_057b549b:
      bVar5 = (*(pPVar19->vtable)._7_Connect.methodPtr)
                        (pPVar22,pSVar11,pSVar18,pSVar13,pIVar9,(Il2CppObject *)0x0,pMVar20);
      if (!bVar5) {
        return;
      }
      iVar7 = (__this->fields).state;
      if (iVar7 == 0x10) {
        return;
      }
      (__this->fields).state = 0x10;
      pSVar12 = (__this->fields).StateChanged;
      if (pSVar12 == (System_Action_ClientState__ClientState__o *)0x0) {
        return;
      }
      iVar14 = (pSVar12->fields).method;
      iVar15 = (pSVar12->fields).method_code;
      iVar16 = 0x10;
      goto label_057b4f40;
    }
    pPVar4 = (__this->fields).ConnectionCallbackTargets;
    if (pPVar4 != (Photon_Realtime_ConnectionCallbacksContainer_o *)0x0) {
      Photon_Realtime_ConnectionCallbacksContainer__OnDisconnected
                (pPVar4,(__this->fields)._DisconnectedCause_k__BackingField,pMVar20);
      return;
    }
    goto label_057b54e9;
  case 0x402:
  case 0x406:
  case 0x40f:
    pPVar8 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_SystemConnectionSummary);
    Photon_Realtime_SystemConnectionSummary___ctor(pPVar8,__this,method_01);
    (__this->fields).SystemConnectionSummary = pPVar8;
    Il2CppCodeGenWriteBarrier(&(__this->fields).SystemConnectionSummary);
    local_50.klass = (System_Enum_c *)CONCAT44(local_50.klass._4_4_,statusCode);
    pIVar9 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StatusCode,&local_50);
    local_38.klass = (System_Enum_c *)CONCAT44(local_38.klass._4_4_,(__this->fields).state);
    pIVar10 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Realtime_ClientState,&local_38);
    pPVar8 = (__this->fields).SystemConnectionSummary;
    if (pPVar8 == (Photon_Realtime_SystemConnectionSummary_o *)0x0) goto label_057b54e9;
    pSVar11 = (*(pPVar8->klass->vtable)._3_ToString.methodPtr)
                        (pPVar8,(pPVar8->klass->vtable)._3_ToString.method);
    pSVar11 = System_String__Format_5302ca0
                        ("Connection lost. OnStatusChanged to {0}. Client state was: {1}. {2}",pIVar9,pIVar10,(Il2CppObject *)pSVar11,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,1,pSVar11,(__this->klass->vtable)._14_DebugReturn.method);
    (__this->fields)._DisconnectedCause_k__BackingField = 4;
    iVar7 = (__this->fields).state;
    goto joined_r0x057b4f12;
  default:
    goto switchD_057b4766_caseD_5;
  case 0x410:
    pPVar8 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_SystemConnectionSummary);
    Photon_Realtime_SystemConnectionSummary___ctor(pPVar8,__this,method_03);
    (__this->fields).SystemConnectionSummary = pPVar8;
    Il2CppCodeGenWriteBarrier(&(__this->fields).SystemConnectionSummary);
    local_50.klass = (System_Enum_c *)CONCAT44(local_50.klass._4_4_,0x410);
    pIVar9 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StatusCode,&local_50);
    local_38.klass = (System_Enum_c *)CONCAT44(local_38.klass._4_4_,(__this->fields).state);
    pIVar10 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Realtime_ClientState,&local_38);
    pPVar8 = (__this->fields).SystemConnectionSummary;
    if (pPVar8 == (Photon_Realtime_SystemConnectionSummary_o *)0x0) goto label_057b54e9;
    pSVar11 = (*(pPVar8->klass->vtable)._3_ToString.methodPtr)
                        (pPVar8,(pPVar8->klass->vtable)._3_ToString.method);
    pSVar11 = System_String__Format_5302ca0
                        ("Connection lost. OnStatusChanged to {0}. Client state was: {1}. {2}",pIVar9,pIVar10,(Il2CppObject *)pSVar11,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,1,pSVar11,(__this->klass->vtable)._14_DebugReturn.method);
    (__this->fields)._DisconnectedCause_k__BackingField = 8;
    iVar7 = (__this->fields).state;
    if (iVar7 == 0x10) goto label_057b484f;
label_057b4e07:
    iVar16 = 0xd;
    if (iVar7 == 0xd) {
      return;
    }
label_057b4e0f:
    (__this->fields).state = iVar16;
    pSVar12 = (__this->fields).StateChanged;
    if (pSVar12 == (System_Action_ClientState__ClientState__o *)0x0) {
      return;
    }
    iVar14 = (pSVar12->fields).method;
    iVar15 = (pSVar12->fields).method_code;
label_057b4f40:
    (*(code *)(pSVar12->fields).invoke_impl)(iVar15,iVar7,iVar16,iVar14);
    return;
  case 0x411:
    pPVar8 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_SystemConnectionSummary);
    Photon_Realtime_SystemConnectionSummary___ctor(pPVar8,__this,method_04);
    (__this->fields).SystemConnectionSummary = pPVar8;
    Il2CppCodeGenWriteBarrier(&(__this->fields).SystemConnectionSummary);
    local_50.klass = (System_Enum_c *)CONCAT44(local_50.klass._4_4_,0x411);
    pIVar9 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StatusCode,&local_50);
    local_38.klass = (System_Enum_c *)CONCAT44(local_38.klass._4_4_,(__this->fields).state);
    pIVar10 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Realtime_ClientState,&local_38);
    pPVar8 = (__this->fields).SystemConnectionSummary;
    if (pPVar8 == (Photon_Realtime_SystemConnectionSummary_o *)0x0) goto label_057b54e9;
    pSVar11 = (*(pPVar8->klass->vtable)._3_ToString.methodPtr)
                        (pPVar8,(pPVar8->klass->vtable)._3_ToString.method);
    pSVar11 = System_String__Format_5302ca0
                        ("Connection lost. OnStatusChanged to {0}. Client state was: {1}. {2}",pIVar9,pIVar10,(Il2CppObject *)pSVar11,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,1,pSVar11,(__this->klass->vtable)._14_DebugReturn.method);
    (__this->fields)._DisconnectedCause_k__BackingField = 7;
    iVar7 = (__this->fields).state;
joined_r0x057b4f12:
    if (iVar7 == 0xd) {
      return;
    }
    (__this->fields).state = 0xd;
    pSVar12 = (__this->fields).StateChanged;
    if (pSVar12 == (System_Action_ClientState__ClientState__o *)0x0) {
      return;
    }
    iVar14 = (pSVar12->fields).method;
    iVar15 = (pSVar12->fields).method_code;
    iVar16 = 0xd;
    goto label_057b4f40;
  case 0x412:
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,1,"This connection was rejected due to the apps CCU limit.",(__this->klass->vtable)._14_DebugReturn.method);
    (__this->fields)._DisconnectedCause_k__BackingField = 0xe;
    local_40 = (__this->fields).state;
    break;
  case 0x413:
    (__this->fields)._DisconnectedCause_k__BackingField = 9;
    local_40 = (__this->fields).state;
    goto joined_r0x057b4fb7;
  case 0x414:
    (__this->fields)._DisconnectedCause_k__BackingField = 10;
    local_40 = (__this->fields).state;
joined_r0x057b4fb7:
    if (local_40 == 0xd) {
      return;
    }
    goto label_057b4ff5;
  case 0x41a:
    (__this->fields)._DisconnectedCause_k__BackingField = 3;
    local_40 = (__this->fields).state;
    break;
  case 0x41b:
    (__this->fields)._DisconnectedCause_k__BackingField = 2;
    local_40 = (__this->fields).state;
  }
  if (local_40 != 0xd) {
label_057b4ff5:
    (__this->fields).state = 0xd;
    pSVar12 = (__this->fields).StateChanged;
    if (pSVar12 != (System_Action_ClientState__ClientState__o *)0x0) {
      iVar14 = (pSVar12->fields).method_code;
      vtableDispatch = (code *)(pSVar12->fields).invoke_impl;
      iVar15 = (pSVar12->fields).method;
      uVar17 = 0xd;
label_057b5021:
      (*vtableDispatch)(iVar14,local_40,uVar17,iVar15,vtableDispatch);
      return;
    }
  }
switchD_057b4766_caseD_5:
  return;
}


// Photon.Realtime.LoadBalancingClient$$OnEvent
// il2cpp: void Photon_Realtime_LoadBalancingClient__OnEvent (Photon_Realtime_LoadBalancingClient_o* __this, ExitGames_Client_Photon_EventData_o* photonEvent, const MethodInfo* method);
// 0x57b5a80
// eh: try 0x57b5cef..0x57b699b -> pad 0x57b69e2 (+9 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b69fa..0x57b69ff -> pad 0x57b6a24 cleanup
// eh: try 0x57b6a27..0x57b6a31 -> pad 0x57b6a39 catch (...) [compiler noexcept guard]
// asm: 38 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b6392: mov r15, qword ptr [rsp + 8]
// asm:   0x57b6397: mov rdi, qword ptr [r15 + 0xc8]
// asm:   0x57b639e: test rdi, rdi
// asm:   0x57b63a1: mov r12, qword ptr [rsp + 0x18]
// asm:   0x57b63a6: je 0x57b6960
// asm:   0x57b63ac: mov rsi, rbx
// asm:   0x57b63af: call 0x57b3cc0  ; Photon_Realtime_LobbyCallbacksContainer__OnRoomListUpdate()
// asm:   0x57b63b4: jmp 0x57b683a
// asm:   0x57b69d4: jmp 0x57b69e2
// asm:   0x57b69d6: jmp 0x57b69e2
// asm:   0x57b69d8: jmp 0x57b69e2
// asm:   0x57b69da: jmp 0x57b69e2
// asm:   0x57b69dc: jmp 0x57b69e2
// asm:   0x57b69de: jmp 0x57b69e2
// asm:   0x57b69e0: jmp 0x57b69e2
// asm:   0x57b69e2: mov rbp, rax
// asm:   0x57b69e5: cmp edx, 1
// asm:   0x57b69e8: jne 0x57b6a27
// asm:   0x57b69ea: mov rdi, rbp
// asm:   0x57b69ed: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b69f2: mov rbp, qword ptr [rax]
// asm:   0x57b69f5: mov qword ptr [rsp + 0x38], rbp
// asm:   0x57b69fa: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b69ff: lea rax, [rip + 0x1ad91ea]  ; MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
// asm:   0x57b6a06: mov rsi, qword ptr [rax]
// asm:   0x57b6a09: lea rdi, [rsp + 0x20]
// asm:   0x57b6a0e: call 0x4de7070  ; System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose()
// asm:   0x57b6a13: test rbp, rbp
// asm:   0x57b6a16: je 0x57b6392
// asm:   0x57b6a1c: mov rdi, rbp
// asm:   0x57b6a1f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b6a24: mov rbp, rax
// asm:   0x57b6a27: lea rdi, [rsp + 0x38]
// asm:   0x57b6a2c: call 0x2fca820  ; il2cpp_runtime_helper_02fca820()
// asm:   0x57b6a31: mov rdi, rbp
// asm:   0x57b6a34: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b6a39: mov rdi, rax
// asm:   0x57b6a3c: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_LoadBalancingClient__OnEvent
               (Photon_Realtime_LoadBalancingClient_o *__this,ExitGames_Client_Photon_EventData_o *photonEvent
               ,MethodInfo *method)

{
  Photon_Realtime_AuthenticationValues_o **targetAddress;
  byte bVar1;
  int iVar2;
  Photon_Realtime_Room_o *pPVar3;
  Photon_Realtime_RoomInfo_array *pPVar4;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar5;
  System_Collections_Generic_List_TypedLobbyInfo__o *pSVar6;
  Photon_Realtime_TypedLobbyInfo_array *pPVar7;
  Photon_Realtime_Player_o *pPVar8;
  Photon_Realtime_ErrorInfoCallbacksContainer_o *__this_00;
  Photon_Realtime_LobbyCallbacksContainer_o *pPVar9;
  Photon_Realtime_EnterRoomParams_o *pPVar10;
  System_Action_ClientState__ClientState__o *pSVar11;
  Photon_Realtime_MatchMakingCallbacksContainer_o *pPVar12;
  Photon_Realtime_InRoomCallbacksContainer_o *pPVar13;
  System_Action_EventData__o *pSVar14;
  bool bVar15;
  uint uVar16;
  MethodInfo *pMVar17;
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *__this_01;
  ExitGames_Client_Photon_Hashtable_o *roomProperties;
  Photon_Realtime_RoomInfo_o *pPVar18;
  int32_t *piVar19;
  int *piVar20;
  char *pcVar21;
  Il2CppObject *pIVar22;
  Il2CppObject *pIVar23;
  ExitGames_Client_Photon_ByteArraySlice_o *pEVar24;
  Il2CppObject *obj;
  System_Byte_array *pSVar25;
  Photon_Realtime_TypedLobbyInfo_o *pPVar26;
  ExitGames_Client_Photon_Hashtable_o *pEVar27;
  System_String_o *pSVar28;
  MethodInfo *pMVar29;
  Photon_Realtime_AuthenticationValues_o *pPVar30;
  Il2CppObject *pIVar31;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *extraout_RDX_03;
  System_String_o *pSVar32;
  MethodInfo *extraout_RDX_04;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX_05;
  MethodInfo *extraout_RDX_06;
  MethodInfo *extraout_RDX_07;
  MethodInfo *extraout_RDX_08;
  MethodInfo *extraout_RDX_09;
  ulong uVar33;
  MethodInfo *in_R8;
  int iVar34;
  undefined1 auVar35 [16];
  undefined1 auStack_68 [8];
  undefined1 *puStack_60;
  System_String_o *pSStack_58;
  undefined1 auStack_50 [16];
  System_String_o *pSStack_40;
  ExitGames_Client_Photon_ByteArraySlice_o *pEStack_38;
  
  if (Il2CppMethodInitialized_07544afd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_AuthenticationValues);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ByteArraySlice);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Keys);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_MoveNext
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ErrorInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_object_object_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_TypedLobbyInfo_Add)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_RoomInfo_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_TypedLobbyInfo_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_RoomInfo_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_RoomInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RoomInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_TypedLobbyInfo);
    Il2CppMethodInitialized_07544afd = '\x01';
  }
  auStack_68 = (undefined1  [8])0x0;
  puStack_60 = (undefined1 *)0x0;
  pSStack_58 = (System_String_o *)0x0;
  if (photonEvent == (ExitGames_Client_Photon_EventData_o *)0x0) goto label_057b6960;
  pMVar17 = (MethodInfo *)0x0;
  pMVar29 = (MethodInfo *)0x0;
  uVar16 = ExitGames_Client_Photon_EventData__get_Sender(photonEvent,(MethodInfo *)0x0);
  pPVar3 = (__this->fields)._CurrentRoom_k__BackingField;
  if (pPVar3 != (Photon_Realtime_Room_o *)0x0) {
    pMVar29 = (MethodInfo *)(ulong)uVar16;
    pMVar17 = (MethodInfo *)
              (*(pPVar3->klass->vtable)._10_GetPlayer.methodPtr)
                        (pPVar3,uVar16,false,(pPVar3->klass->vtable)._10_GetPlayer.method);
  }
  switch((photonEvent->fields).Code) {
  case 0xdf:
    targetAddress = &(__this->fields)._AuthValues_k__BackingField;
    pPVar30 = (__this->fields)._AuthValues_k__BackingField;
    if (pPVar30 == (Photon_Realtime_AuthenticationValues_o *)0x0) {
      pPVar30 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_AuthenticationValues);
      (pPVar30->fields).authType = 0xff;
      System_Object___ctor((Il2CppObject *)pPVar30,(MethodInfo *)0x0);
      *targetAddress = pPVar30;
      Il2CppCodeGenWriteBarrier(targetAddress);
      pPVar30 = *targetAddress;
      pIVar31 = ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xdd,(MethodInfo *)0x0);
      if (pPVar30 == (Photon_Realtime_AuthenticationValues_o *)0x0) goto label_057b6960;
    }
    else {
      pIVar31 = ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xdd,(MethodInfo *)0x0);
    }
    (pPVar30->fields)._Token_k__BackingField = pIVar31;
    Il2CppCodeGenWriteBarrier(&(pPVar30->fields)._Token_k__BackingField);
    if (*targetAddress == (Photon_Realtime_AuthenticationValues_o *)0x0) goto label_057b6960;
    pMVar29 = (MethodInfo *)((*targetAddress)->fields)._Token_k__BackingField;
    (__this->fields).tokenCache = (Il2CppObject *)pMVar29;
    Il2CppCodeGenWriteBarrier(&(__this->fields).tokenCache);
    break;
  case 0xe0:
    pIVar31 = ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xd5,(MethodInfo *)0x0);
    pIVar31 = il2cpp_vm_Object_IsInst(pIVar31,TypeInfo_string_array);
    pIVar22 = ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xe5,(MethodInfo *)0x0);
    pIVar22 = il2cpp_vm_Object_IsInst(pIVar22,TypeInfo_int_array);
    pIVar23 = ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xe4,(MethodInfo *)0x0);
    pIVar23 = il2cpp_vm_Object_IsInst(pIVar23,TypeInfo_int_array);
    pEVar24 = (ExitGames_Client_Photon_ByteArraySlice_o *)
              ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xd4,(MethodInfo *)0x0);
    if (pEVar24 == (ExitGames_Client_Photon_ByteArraySlice_o *)0x0) {
label_057b606e:
      pEVar24 = (ExitGames_Client_Photon_ByteArraySlice_o *)0x0;
      obj = ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xd4,(MethodInfo *)0x0);
      pSVar25 = (System_Byte_array *)il2cpp_vm_Object_IsInst(obj,TypeInfo_byte_array);
      bVar15 = true;
      pSVar6 = (__this->fields).lobbyStatistics;
    }
    else {
      bVar1 = (TypeInfo_ExitGames_Client_Photon_ByteArraySlice->_2).typeHierarchyDepth;
      if (((((Il2CppClass *)pEVar24->klass)->_2).typeHierarchyDepth < bVar1) ||
         ((((Il2CppClass *)pEVar24->klass)->_2).typeHierarchy[(ulong)bVar1 - 1] !=
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ByteArraySlice)) goto label_057b606e;
      pSVar25 = (pEVar24->fields).Buffer;
      bVar15 = false;
      pSVar6 = (__this->fields).lobbyStatistics;
    }
    if (pSVar6 != (System_Collections_Generic_List_TypedLobbyInfo__o *)0x0) {
      piVar19 = &(pSVar6->fields)._version;
      *piVar19 = *piVar19 + 1;
      uVar16 = (pSVar6->fields)._size;
      pMVar17 = (MethodInfo *)(ulong)uVar16;
      (pSVar6->fields)._size = 0;
      if (0 < (int)uVar16) {
        System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,uVar16,(MethodInfo *)0x0);
        pMVar17 = extraout_RDX;
      }
      pEStack_38 = pEVar24;
      if (pIVar31 != (Il2CppObject *)0x0) {
        if (pSVar25 == (System_Byte_array *)0x0) {
          if (0 < *(int *)&pIVar31[1].monitor) {
            pPVar26 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_TypedLobbyInfo);
            if (Il2CppMethodInitialized_07544b48 == '\0') {
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_TypedLobby);
              Il2CppMethodInitialized_07544b48 = '\x01';
            }
            if ((TypeInfo_Photon_Realtime_TypedLobby->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_TypedLobby);
            }
            System_Object___ctor((Il2CppObject *)pPVar26,(MethodInfo *)0x0);
            if (*(int *)&pIVar31[1].monitor == 0) goto label_057b6956;
            if (pPVar26 != (Photon_Realtime_TypedLobbyInfo_o *)0x0) {
              (pPVar26->fields).Name = (System_String_o *)pIVar31[2].klass;
              Il2CppCodeGenWriteBarrier(&(pPVar26->fields).Name);
              ThrowNullReferenceException();
            }
            goto label_057b6960;
          }
        }
        else {
          iVar34 = *(int *)&pIVar31[1].monitor;
          if (pIVar22 == (Il2CppObject *)0x0) {
            if (0 < iVar34) {
              pPVar26 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_TypedLobbyInfo);
              if (Il2CppMethodInitialized_07544b48 == '\0') {
                il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_TypedLobby);
                Il2CppMethodInitialized_07544b48 = '\x01';
              }
              if ((TypeInfo_Photon_Realtime_TypedLobby->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_TypedLobby);
              }
              System_Object___ctor((Il2CppObject *)pPVar26,(MethodInfo *)0x0);
              if (*(int *)&pIVar31[1].monitor != 0) {
                if (pPVar26 == (Photon_Realtime_TypedLobbyInfo_o *)0x0) goto label_057b6960;
                (pPVar26->fields).Name = (System_String_o *)pIVar31[2].klass;
                Il2CppCodeGenWriteBarrier(&(pPVar26->fields).Name);
                if ((int)pSVar25->max_length != 0) {
                  (pPVar26->fields).Type = pSVar25->m_Items[0];
                  ThrowNullReferenceException();
                }
              }
label_057b6956:
              ThrowIndexOutOfRangeException();
            }
          }
          else if (pIVar23 == (Il2CppObject *)0x0) {
            if (0 < iVar34) {
              pPVar26 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_TypedLobbyInfo);
              if (Il2CppMethodInitialized_07544b48 == '\0') {
                il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_TypedLobby);
                Il2CppMethodInitialized_07544b48 = '\x01';
              }
              if ((TypeInfo_Photon_Realtime_TypedLobby->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_TypedLobby);
              }
              System_Object___ctor((Il2CppObject *)pPVar26,(MethodInfo *)0x0);
              if (*(int *)&pIVar31[1].monitor != 0) {
                if (pPVar26 == (Photon_Realtime_TypedLobbyInfo_o *)0x0) goto label_057b6960;
                (pPVar26->fields).Name = (System_String_o *)pIVar31[2].klass;
                Il2CppCodeGenWriteBarrier(&(pPVar26->fields).Name);
                if (((int)pSVar25->max_length != 0) &&
                   ((pPVar26->fields).Type = pSVar25->m_Items[0], *(int *)&pIVar22[1].monitor != 0)) {
                  (pPVar26->fields).PlayerCount = *(int32_t *)&pIVar22[2].klass;
                  ThrowNullReferenceException();
                }
              }
              goto label_057b6956;
            }
          }
          else if (0 < iVar34) {
            uVar33 = 0;
            do {
              while( true ) {
                pPVar26 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_TypedLobbyInfo);
                if (Il2CppMethodInitialized_07544b48 == '\0') {
                  il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_TypedLobby);
                  Il2CppMethodInitialized_07544b48 = '\x01';
                }
                if ((TypeInfo_Photon_Realtime_TypedLobby->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_TypedLobby);
                }
                System_Object___ctor((Il2CppObject *)pPVar26,(MethodInfo *)0x0);
                if (*(uint *)&pIVar31[1].monitor <= uVar33) goto label_057b6956;
                if (pPVar26 == (Photon_Realtime_TypedLobbyInfo_o *)0x0) goto label_057b6960;
                (pPVar26->fields).Name = (System_String_o *)(&pIVar31[2].klass)[uVar33];
                Il2CppCodeGenWriteBarrier(&(pPVar26->fields).Name);
                if ((((uint)pSVar25->max_length <= uVar33) ||
                    ((pPVar26->fields).Type = pSVar25->m_Items[uVar33], *(uint *)&pIVar22[1].monitor <= uVar33
                    )) || ((pPVar26->fields).PlayerCount = *(int32_t *)((long)&pIVar22[2].klass + uVar33 * 4),
                          *(uint *)&pIVar23[1].monitor <= uVar33)) goto label_057b6956;
                (pPVar26->fields).RoomCount = *(int32_t *)((long)&pIVar23[2].klass + uVar33 * 4);
                pMVar29 = MethodInfo_System_Collections_Generic_List_TypedLobbyInfo_Add;
                pSVar6 = (__this->fields).lobbyStatistics;
                if (pSVar6 == (System_Collections_Generic_List_TypedLobbyInfo__o *)0x0) goto label_057b6960;
                piVar19 = &(pSVar6->fields)._version;
                *piVar19 = *piVar19 + 1;
                pPVar7 = (pSVar6->fields)._items;
                if (pPVar7 == (Photon_Realtime_TypedLobbyInfo_array *)0x0) goto label_057b6960;
                uVar16 = (pSVar6->fields)._size;
                if ((uint)pPVar7->max_length <= uVar16) break;
                (pSVar6->fields)._size = uVar16 + 1;
                pPVar7->m_Items[(int)uVar16] = pPVar26;
                Il2CppCodeGenWriteBarrier(pPVar7->m_Items + (int)uVar16);
                uVar33 = uVar33 + 1;
                pMVar17 = extraout_RDX_01;
                if ((long)*(int *)&pIVar31[1].monitor <= (long)uVar33) goto label_057b66f9;
              }
              System_Collections_Generic_List_object___AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)pPVar26,
                         (MethodInfo_395D230 *)pMVar29->klass->rgctx_data[0xe].method);
              uVar33 = uVar33 + 1;
              pMVar17 = extraout_RDX_00;
            } while ((long)uVar33 < (long)*(int *)&pIVar31[1].monitor);
          }
        }
label_057b66f9:
        if (!bVar15) {
          ExitGames_Client_Photon_ByteArraySlice__Release(pEStack_38,(MethodInfo *)0x0);
          pMVar17 = extraout_RDX_09;
        }
        pPVar9 = (__this->fields).LobbyCallbackTargets;
        if (pPVar9 != (Photon_Realtime_LobbyCallbacksContainer_o *)0x0) {
          pMVar29 = (MethodInfo *)(__this->fields).lobbyStatistics;
          Photon_Realtime_LobbyCallbacksContainer__OnLobbyStatisticsUpdate
                    (pPVar9,(System_Collections_Generic_List_TypedLobbyInfo__o *)pMVar29,pMVar17);
          break;
        }
      }
    }
    goto label_057b6960;
  case 0xe2:
    pEVar27 = (ExitGames_Client_Photon_Hashtable_o *)
              ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xe5,(MethodInfo *)0x0);
    if (pEVar27 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      if ((((Il2CppClass *)pEVar27->klass)->_1).element_class == (g_data_07556710->field8_0x40).genericMethod) {
        piVar19 = il2cpp_vm_Object_Unbox((Il2CppObject *)pEVar27);
        (__this->fields)._PlayersInRoomsCount_k__BackingField = *piVar19;
        pEVar27 = (ExitGames_Client_Photon_Hashtable_o *)
                  ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xe4,(MethodInfo *)0x0);
        if (pEVar27 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057b6960;
        if ((((Il2CppClass *)pEVar27->klass)->_1).element_class == (g_data_07556710->field8_0x40).genericMethod)
        {
          piVar19 = il2cpp_vm_Object_Unbox((Il2CppObject *)pEVar27);
          (__this->fields)._RoomsCount_k__BackingField = *piVar19;
          pEVar27 = (ExitGames_Client_Photon_Hashtable_o *)
                    ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xe3,(MethodInfo *)0x0);
          if (pEVar27 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057b6960;
          if ((((Il2CppClass *)pEVar27->klass)->_1).element_class == (g_data_07556710->field8_0x40).genericMethod
             ) {
            pMVar29 = g_data_07556710;
            piVar19 = il2cpp_vm_Object_Unbox((Il2CppObject *)pEVar27);
            (__this->fields)._PlayersOnMasterCount_k__BackingField = *piVar19;
            break;
          }
        }
      }
label_057b688c:
      il2cpp_codegen_raise_invalid_cast_exception(pEVar27);
    }
    goto label_057b6960;
  case 0xe5:
  case 0xe6:
    pMVar29 = (MethodInfo *)
              il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_RoomInfo);
    System_Collections_Generic_List_object____ctor
              ((System_Collections_Generic_List_object__o *)pMVar29,
               (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_RoomInfo_ctor);
    pEVar27 = (ExitGames_Client_Photon_Hashtable_o *)
              ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xde,(MethodInfo *)0x0);
    if (pEVar27 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      bVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
      if (((pEVar27->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar27->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) {
        il2cpp_codegen_raise_invalid_cast_exception(pEVar27);
      }
      __this_01 = System_Collections_Generic_Dictionary_object__object___get_Keys
                            ((System_Collections_Generic_Dictionary_object__object__o *)pEVar27,
                             (MethodInfo_4AAD0F0 *)
                             MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Keys);
      if (__this_01 != (System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *)0x0) {
        System_Collections_Generic_Dictionary_KeyCollection_object__object___GetEnumerator
                  ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)
                   auStack_50,__this_01,
                   (MethodInfo_511A520 *)
                   MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_object_object_GetEnumerator)
        ;
        pSStack_58 = pSStack_40;
        auStack_68 = (undefined1  [8])auStack_50._0_8_;
        puStack_60 = (undefined1 *)auStack_50._8_8_;
        auStack_50._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
        auStack_50._8_8_ = auStack_68;
        if (pMVar29 == (MethodInfo *)0x0) {
          bVar15 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext
                             ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o
                               *)auStack_68,
                              (MethodInfo_4CE7080 *)
                              MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_MoveNext
                             );
          pSVar28 = pSStack_58;
          if (bVar15) {
            if ((pSStack_58 == (System_String_o *)0x0) || (pSStack_58->klass == g_data_07556758)) {
              roomProperties =
                   (ExitGames_Client_Photon_Hashtable_o *)
                   ExitGames_Client_Photon_Hashtable__get_Item
                             (pEVar27,(Il2CppObject *)pSStack_58,(MethodInfo *)0x0);
              pPVar18 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RoomInfo);
              if (roomProperties != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
                bVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
                if (((roomProperties->klass->_2).typeHierarchyDepth < bVar1) ||
                   ((roomProperties->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
                    (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) {
label_057b6993:
                  il2cpp_codegen_raise_invalid_cast_exception(roomProperties);
                }
              }
              Photon_Realtime_RoomInfo___ctor(pPVar18,pSVar28,roomProperties,(MethodInfo *)0x0);
label_057b68f2:
              ThrowNullReferenceException();
            }
label_057b68f7:
            il2cpp_codegen_raise_invalid_cast_exception(pSStack_58);
          }
        }
        else {
          while (bVar15 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext
                                    ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o
                                      *)auStack_68,
                                     (MethodInfo_4CE7080 *)
                                     MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_MoveNext
                                    ), pSVar28 = pSStack_58, bVar15) {
            if ((pSStack_58 != (System_String_o *)0x0) && (pSStack_58->klass != g_data_07556758))
            goto label_057b68f7;
            roomProperties =
                 (ExitGames_Client_Photon_Hashtable_o *)
                 ExitGames_Client_Photon_Hashtable__get_Item
                           (pEVar27,(Il2CppObject *)pSStack_58,(MethodInfo *)0x0);
            pPVar18 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RoomInfo);
            if (roomProperties != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
              bVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
              if (((roomProperties->klass->_2).typeHierarchyDepth < bVar1) ||
                 ((roomProperties->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
                  (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) goto label_057b6993;
            }
            Photon_Realtime_RoomInfo___ctor(pPVar18,pSVar28,roomProperties,(MethodInfo *)0x0);
            pMVar17 = MethodInfo_System_Collections_Generic_List_RoomInfo_Add;
            piVar19 = (int32_t *)((long)&pMVar29->name + 4);
            *piVar19 = *piVar19 + 1;
            pPVar4 = ((System_Collections_Generic_List_RoomInfo__Fields *)&pMVar29->invoker_method)->_items;
            if (pPVar4 == (Photon_Realtime_RoomInfo_array *)0x0) goto label_057b68f2;
            uVar16 = *(uint *)&pMVar29->name;
            if (uVar16 < (uint)pPVar4->max_length) {
              *(uint *)&pMVar29->name = uVar16 + 1;
              pPVar4->m_Items[(int)uVar16] = pPVar18;
              Il2CppCodeGenWriteBarrier(pPVar4->m_Items + (int)uVar16);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize
                        ((System_Collections_Generic_List_object__o *)pMVar29,(Il2CppObject *)pPVar18,
                         (MethodInfo_395D230 *)pMVar17->klass->rgctx_data[0xe].method);
            }
          }
        }
        System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose
                  ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)
                   auStack_68,
                   (MethodInfo_4CE7070 *)
                   MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
                  );
        pPVar9 = (__this->fields).LobbyCallbackTargets;
        if (pPVar9 != (Photon_Realtime_LobbyCallbacksContainer_o *)0x0) {
          Photon_Realtime_LobbyCallbacksContainer__OnRoomListUpdate
                    (pPVar9,(System_Collections_Generic_List_RoomInfo__o *)pMVar29,method_00);
          break;
        }
      }
    }
    goto label_057b6960;
  case 0xfb:
    __this_00 = (__this->fields).ErrorInfoCallbackTargets;
    pMVar29 = (MethodInfo *)il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_ErrorInfo);
    System_Object___ctor((Il2CppObject *)pMVar29,(MethodInfo *)0x0);
    pSVar28 = (System_String_o *)
              ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xda,(MethodInfo *)0x0);
    if (pSVar28 == (System_String_o *)0x0) {
      ((Photon_Realtime_ErrorInfo_Fields *)&pMVar29->invoker_method)->Info = (System_String_o *)0x0;
      Il2CppCodeGenWriteBarrier((void **)&pMVar29->invoker_method);
      pMVar17 = extraout_RDX_05;
    }
    else {
      pSVar32 = (System_String_o *)0x0;
      if (pSVar28->klass == g_data_07556758) {
        pSVar32 = pSVar28;
      }
      ((Photon_Realtime_ErrorInfo_Fields *)&pMVar29->invoker_method)->Info = pSVar32;
      Il2CppCodeGenWriteBarrier((void **)&pMVar29->invoker_method);
      pMVar17 = extraout_RDX_04;
    }
    if (__this_00 == (Photon_Realtime_ErrorInfoCallbacksContainer_o *)0x0) goto label_057b6960;
    Photon_Realtime_ErrorInfoCallbacksContainer__OnErrorInfo
              (__this_00,(Photon_Realtime_ErrorInfo_o *)pMVar29,pMVar17);
    break;
  case 0xfd:
    pEVar5 = (photonEvent->fields).Parameters;
    if (pEVar5 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057b6960;
    iVar34 = 0;
    bVar15 = ExitGames_Client_Photon_ParameterDictionary__ContainsKey(pEVar5,0xfd,(MethodInfo *)0x0);
    if (bVar15) {
      pIVar31 = ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xfd,(MethodInfo *)0x0);
      piVar20 = (int *)il2cpp_runtime_helper_02abd3a0(pIVar31,g_data_07556710);
      iVar2 = *piVar20;
      if (iVar2 == 0) goto label_057b63b9;
      pMVar29 = (MethodInfo *)0x0;
      pIVar31 = ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xfb,(MethodInfo *)0x0);
      pEVar27 = (ExitGames_Client_Photon_Hashtable_o *)
                il2cpp_codegen_is_inst_class
                          (pIVar31,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
      iVar34 = iVar2;
    }
    else {
label_057b63b9:
      pIVar31 = ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xfb,(MethodInfo *)0x0);
      pMVar29 = (MethodInfo *)
                il2cpp_codegen_is_inst_class
                          (pIVar31,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
      pEVar27 = (ExitGames_Client_Photon_Hashtable_o *)0x0;
    }
    Photon_Realtime_LoadBalancingClient__ReadoutProperties
              (__this,(ExitGames_Client_Photon_Hashtable_o *)pMVar29,pEVar27,iVar34,in_R8);
    break;
  case 0xfe:
    if (pMVar17 != (MethodInfo *)0x0) {
      pEVar5 = (photonEvent->fields).Parameters;
      if (pEVar5 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057b6960;
      bVar15 = ExitGames_Client_Photon_ParameterDictionary__ContainsKey(pEVar5,0xe9,(MethodInfo *)0x0);
      if (bVar15) {
        pEVar5 = (photonEvent->fields).Parameters;
        if (pEVar5 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057b6960;
        pIVar31 = ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar5,0xe9,(MethodInfo *)0x0);
        pcVar21 = (char *)il2cpp_runtime_helper_02abd3a0(pIVar31,g_data_075566f0);
        bVar15 = (bool)*pcVar21;
        *(bool *)&pMVar17->parameters = bVar15;
        *(bool *)((long)&pMVar17->name + 5) = false;
        if (bVar15 != false) goto label_057b65b6;
      }
      else {
        *(bool *)&pMVar17->parameters = false;
        *(bool *)((long)&pMVar17->name + 5) = false;
      }
      pPVar3 = (__this->fields)._CurrentRoom_k__BackingField;
      if (pPVar3 == (Photon_Realtime_Room_o *)0x0) goto label_057b6960;
      (*(pPVar3->klass->vtable)._7_RemovePlayer.methodPtr)
                (pPVar3,uVar16,(pPVar3->klass->vtable)._7_RemovePlayer.method);
    }
label_057b65b6:
    pEVar5 = (photonEvent->fields).Parameters;
    if (pEVar5 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
      bVar15 = ExitGames_Client_Photon_ParameterDictionary__ContainsKey(pEVar5,0xcb,(MethodInfo *)0x0);
      pMVar29 = extraout_RDX_07;
      if (bVar15) {
        pIVar31 = ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xcb,(MethodInfo *)0x0);
        auVar35 = il2cpp_runtime_helper_02abd3a0(pIVar31,g_data_07556710);
        pMVar29 = auVar35._8_8_;
        iVar34 = *auVar35._0_8_;
        if (iVar34 != 0) {
          pPVar3 = (__this->fields)._CurrentRoom_k__BackingField;
          if (pPVar3 == (Photon_Realtime_Room_o *)0x0) goto label_057b6960;
          (pPVar3->fields).masterClientId = iVar34;
          pPVar13 = (__this->fields).InRoomCallbackTargets;
          auVar35 = (undefined1  [16])
                    (*(pPVar3->klass->vtable)._10_GetPlayer.methodPtr)
                              (pPVar3,iVar34,false,(pPVar3->klass->vtable)._10_GetPlayer.method);
          if (pPVar13 == (Photon_Realtime_InRoomCallbacksContainer_o *)0x0) goto label_057b6960;
          Photon_Realtime_InRoomCallbacksContainer__OnMasterClientSwitched
                    (pPVar13,auVar35._0_8_,auVar35._8_8_);
          pMVar29 = extraout_RDX_08;
        }
      }
      pPVar13 = (__this->fields).InRoomCallbackTargets;
      if (pPVar13 != (Photon_Realtime_InRoomCallbacksContainer_o *)0x0) {
        Photon_Realtime_InRoomCallbacksContainer__OnPlayerLeftRoom
                  (pPVar13,(Photon_Realtime_Player_o *)pMVar17,pMVar29);
        pMVar29 = pMVar17;
        break;
      }
    }
label_057b6960:
    ThrowNullReferenceException();
  case 0xff:
    pEVar27 = (ExitGames_Client_Photon_Hashtable_o *)
              ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xf9,(MethodInfo *)0x0);
    pMVar29 = extraout_RDX_02;
    if (pEVar27 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      bVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
      pMVar29 = (MethodInfo *)(ulong)bVar1;
      if (((pEVar27->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar27->klass->_2).typeHierarchy[(long)&pMVar29[-1].field_0x57] !=
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) goto label_057b688c;
    }
    if (pMVar17 == (MethodInfo *)0x0) {
      if ((int)uVar16 < 1) {
        pMVar17 = (MethodInfo *)0x0;
      }
      else {
        pMVar17 = (MethodInfo *)
                  (*(__this->klass->vtable)._12_CreatePlayer.methodPtr)
                            (__this,g_data_07556758->static_fields->Empty,uVar16,false,pEVar27,
                             (__this->klass->vtable)._12_CreatePlayer.method);
        pPVar3 = (__this->fields)._CurrentRoom_k__BackingField;
        if (pPVar3 == (Photon_Realtime_Room_o *)0x0) goto label_057b6960;
        (*(pPVar3->klass->vtable)._9_StorePlayer.methodPtr)
                  (pPVar3,(Photon_Realtime_Player_o *)pMVar17,(pPVar3->klass->vtable)._9_StorePlayer.method);
        pMVar29 = extraout_RDX_06;
      }
    }
    else {
      (*(((Photon_Realtime_Player_c *)pMVar17->methodPointer)->vtable)._4_InternalCacheProperties.methodPtr)
                (pMVar17,pEVar27,
                 (((Photon_Realtime_Player_c *)pMVar17->methodPointer)->vtable)._4_InternalCacheProperties.
                 method);
      *(bool *)&pMVar17->parameters = false;
      pPVar8 = (__this->fields)._LocalPlayer_k__BackingField;
      if (pPVar8 == (Photon_Realtime_Player_o *)0x0) goto label_057b6960;
      *(bool *)((long)&pMVar17->name + 5) = uVar16 != (pPVar8->fields).actorNumber;
      pMVar29 = extraout_RDX_03;
    }
    pPVar8 = (__this->fields)._LocalPlayer_k__BackingField;
    if (pPVar8 == (Photon_Realtime_Player_o *)0x0) goto label_057b6960;
    if (uVar16 != (pPVar8->fields).actorNumber) {
      pPVar13 = (__this->fields).InRoomCallbackTargets;
      if (pPVar13 != (Photon_Realtime_InRoomCallbacksContainer_o *)0x0) {
        Photon_Realtime_InRoomCallbacksContainer__OnPlayerEnteredRoom
                  (pPVar13,(Photon_Realtime_Player_o *)pMVar17,pMVar29);
        pMVar29 = pMVar17;
        break;
      }
      goto label_057b6960;
    }
    pIVar31 = ExitGames_Client_Photon_EventData__get_Item(photonEvent,0xfc,(MethodInfo *)0x0);
    auVar35 = il2cpp_runtime_helper_02abd4f0(pIVar31,TypeInfo_int_array);
    Photon_Realtime_LoadBalancingClient__UpdatedActorList(__this,auVar35._0_8_,auVar35._8_8_);
    pPVar10 = (__this->fields).enterRoomParamsCache;
    if ((pPVar10 == (Photon_Realtime_EnterRoomParams_o *)0x0) || (pMVar17 == (MethodInfo *)0x0))
    goto label_057b6960;
    *(bool *)((long)&pMVar17->name + 5) = (pPVar10->fields).JoinMode == 3;
    uVar16 = (__this->fields).state;
    pMVar29 = (MethodInfo *)(ulong)uVar16;
    if (uVar16 != 9) {
      (__this->fields).state = 9;
      pSVar11 = (__this->fields).StateChanged;
      if (pSVar11 != (System_Action_ClientState__ClientState__o *)0x0) {
        (*(code *)(pSVar11->fields).invoke_impl)
                  ((pSVar11->fields).method_code,pMVar29,9,(pSVar11->fields).method);
      }
    }
    iVar34 = (__this->fields).lastJoinType;
    if (iVar34 == 0) {
label_057b67f6:
      pPVar12 = (__this->fields).MatchMakingCallbackTargets;
      if (pPVar12 == (Photon_Realtime_MatchMakingCallbacksContainer_o *)0x0) goto label_057b6960;
      Photon_Realtime_MatchMakingCallbacksContainer__OnCreatedRoom(pPVar12,pMVar29);
    }
    else if (iVar34 == 4) {
      pPVar8 = (__this->fields)._LocalPlayer_k__BackingField;
      if (pPVar8 == (Photon_Realtime_Player_o *)0x0) goto label_057b6960;
      if ((pPVar8->fields).actorNumber == 1) goto label_057b67f6;
    }
    pPVar12 = (__this->fields).MatchMakingCallbackTargets;
    if (pPVar12 == (Photon_Realtime_MatchMakingCallbacksContainer_o *)0x0) goto label_057b6960;
    Photon_Realtime_MatchMakingCallbacksContainer__OnJoinedRoom(pPVar12,pMVar29);
  }
  Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(__this,pMVar29);
  pSVar14 = (__this->fields).EventReceived;
  if (pSVar14 != (System_Action_EventData__o *)0x0) {
    (*(code *)(pSVar14->fields).invoke_impl)
              ((pSVar14->fields).method_code,photonEvent,(pSVar14->fields).method);
  }
  return;
}


// Photon.Realtime.LoadBalancingClient$$OnMessage
// il2cpp: void Photon_Realtime_LoadBalancingClient__OnMessage (Photon_Realtime_LoadBalancingClient_o* __this, Il2CppObject* message, const MethodInfo* method);
// 0x57b7920

void Photon_Realtime_LoadBalancingClient__OnMessage
               (Photon_Realtime_LoadBalancingClient_o *__this,Il2CppObject *message,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544afe == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"got OnMessage {0}");
    Il2CppMethodInitialized_07544afe = '\x01';
  }
  pSVar1 = System_String__Format("got OnMessage {0}",message,(MethodInfo *)0x0);
  (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
            (__this,5,pSVar1,(__this->klass->vtable)._14_DebugReturn.method);
  return;
}


// Photon.Realtime.LoadBalancingClient$$OnDisconnectMessageReceived
// il2cpp: void Photon_Realtime_LoadBalancingClient__OnDisconnectMessageReceived (Photon_Realtime_LoadBalancingClient_o* __this, ExitGames_Client_Photon_DisconnectMessage_o* obj, const MethodInfo* method);
// 0x57b7980
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b7a04: cmp byte ptr [rip + 0x1d8d0b9], 0
// asm:   0x57b7a0b: je 0x57b7a98

void Photon_Realtime_LoadBalancingClient__OnDisconnectMessageReceived
               (Photon_Realtime_LoadBalancingClient_o *__this,ExitGames_Client_Photon_DisconnectMessage_o *obj
               ,MethodInfo *method)

{
  uint32_t uVar1;
  System_Collections_Generic_Dictionary_byte__object__o *dictionary;
  Il2CppObject *arg0;
  System_String_o *arg2;
  System_String_o *pSVar2;
  MethodInfo *method_00;
  int16_t local_2a;
  
  if (Il2CppMethodInitialized_07544aff == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&"Got DisconnectMessage. Code: {0} Msg: \"{1}\". Debug Info: {2}");
    Il2CppMethodInitialized_07544aff = '\x01';
  }
  if (obj == (ExitGames_Client_Photon_DisconnectMessage_o *)0x0) {
    ThrowNullReferenceException();
  }
  local_2a = (obj->fields).Code;
  arg0 = il2cpp_vm_Object_Box(g_data_07556700,&local_2a);
  pSVar2 = (obj->fields).DebugMessage;
  dictionary = (obj->fields).Parameters;
  if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
  }
  if (Il2CppMethodInitialized_07544ac4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    Il2CppMethodInitialized_07544ac4 = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
  }
  arg2 = ExitGames_Client_Photon_SupportClass__DictionaryToString
                   ((System_Collections_IDictionary_o *)dictionary,false,(MethodInfo *)0x0);
  pSVar2 = System_String__Format_5302ca0
                     ("Got DisconnectMessage. Code: {0} Msg: \"{1}\". Debug Info: {2}",arg0,(Il2CppObject *)pSVar2,(Il2CppObject *)arg2,(MethodInfo *)0x0
                     );
  (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
            (__this,1,pSVar2,(__this->klass->vtable)._14_DebugReturn.method);
  Photon_Realtime_LoadBalancingClient__Disconnect(__this,0x13,method_00);
  return;
}


// Photon.Realtime.LoadBalancingClient$$OnRegionPingCompleted
// il2cpp: void Photon_Realtime_LoadBalancingClient__OnRegionPingCompleted (Photon_Realtime_LoadBalancingClient_o* __this, Photon_Realtime_RegionHandler_o* regionHandler, const MethodInfo* method);
// 0x57b7ae0

void Photon_Realtime_LoadBalancingClient__OnRegionPingCompleted
               (Photon_Realtime_LoadBalancingClient_o *__this,Photon_Realtime_RegionHandler_o *regionHandler,
               MethodInfo *method)

{
  System_String_o *pSVar1;
  Photon_Realtime_Region_o *pPVar2;
  MethodInfo *method_00;
  
  if (regionHandler != (Photon_Realtime_RegionHandler_o *)0x0) {
    pSVar1 = Photon_Realtime_RegionHandler__get_SummaryToCache(regionHandler,(MethodInfo *)0x0);
    (__this->fields).SummaryToCache = pSVar1;
    Il2CppCodeGenWriteBarrier(&(__this->fields).SummaryToCache);
    pPVar2 = Photon_Realtime_RegionHandler__get_BestRegion(regionHandler,(MethodInfo *)0x0);
    if (pPVar2 != (Photon_Realtime_Region_o *)0x0) {
      Photon_Realtime_LoadBalancingClient__ConnectToRegionMaster
                (__this,(pPVar2->fields)._Code_k__BackingField,method_00);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$ReplacePortWithAlternative
// il2cpp: System_String_o* Photon_Realtime_LoadBalancingClient__ReplacePortWithAlternative (System_String_o* address, uint16_t replacementPort, const MethodInfo* method);
// 0x57b35c0

System_String_o *
Photon_Realtime_LoadBalancingClient__ReplacePortWithAlternative
          (System_String_o *address,uint16_t replacementPort,MethodInfo *method)

{
  bool bVar1;
  System_UriBuilder_o *pSVar2;
  System_String_o *pSVar3;
  Il2CppObject *arg1;
  uint16_t local_1a;
  
  if (Il2CppMethodInitialized_07544b00 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_UriBuilder);
    il2cpp_codegen_initialize_runtime_metadata(&"ws");
    il2cpp_codegen_initialize_runtime_metadata(&"{0}:{1}");
    il2cpp_codegen_initialize_runtime_metadata(&"scheme://{0}");
    Il2CppMethodInitialized_07544b00 = '\x01';
  }
  if (address != (System_String_o *)0x0) {
    bVar1 = System_String__StartsWith(address,"ws",(MethodInfo *)0x0);
    if (bVar1) {
      pSVar2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_UriBuilder);
      System_UriBuilder___ctor(pSVar2,address,(MethodInfo *)0x0);
      if (pSVar2 != (System_UriBuilder_o *)0x0) {
        System_UriBuilder__set_Port(pSVar2,(uint)replacementPort,(MethodInfo *)0x0);
        pSVar3 = (*(pSVar2->klass->vtable)._3_ToString.methodPtr)
                           (pSVar2,(pSVar2->klass->vtable)._3_ToString.method);
        return pSVar3;
      }
    }
    else {
      pSVar3 = System_String__Format("scheme://{0}",(Il2CppObject *)address,(MethodInfo *)0x0);
      pSVar2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_UriBuilder);
      System_UriBuilder___ctor(pSVar2,pSVar3,(MethodInfo *)0x0);
      if (pSVar2 != (System_UriBuilder_o *)0x0) {
        pSVar3 = (pSVar2->fields)._host;
        local_1a = replacementPort;
        arg1 = il2cpp_vm_Object_Box(g_data_07556708,&local_1a);
        pSVar3 = System_String__Format_5302c50
                           ("{0}:{1}",(Il2CppObject *)pSVar3,arg1,(MethodInfo *)0x0);
        return pSVar3;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$SetupEncryption
// il2cpp: void Photon_Realtime_LoadBalancingClient__SetupEncryption (Photon_Realtime_LoadBalancingClient_o* __this, System_Collections_Generic_Dictionary_byte__object__o* encryptionData, const MethodInfo* method);
// 0x57b3310
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b343a: jmp 0x57b3558
// asm:   0x57b3494: jmp 0x57b3558
// asm:   0x57b3507: jmp 0x57b3558

void Photon_Realtime_LoadBalancingClient__SetupEncryption
               (Photon_Realtime_LoadBalancingClient_o *__this,
               System_Collections_Generic_Dictionary_byte__object__o *encryptionData,MethodInfo *method)

{
  byte bVar1;
  Il2CppObject *pIVar2;
  byte *pbVar3;
  System_Byte_array *pSVar4;
  System_Byte_array *hmacSecret;
  Il2CppClass *pIVar5;
  System_ArgumentOutOfRangeException_o *__this_00;
  MethodInfo *lastManagedFrame;
  Photon_Realtime_LoadBalancingPeer_o *pPVar6;
  bool chainingModeGCM;
  bool randomizedSequenceNumbers;
  
  if (Il2CppMethodInitialized_07544b01 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
    Il2CppMethodInitialized_07544b01 = '\x01';
  }
  if ((encryptionData != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) &&
     (pIVar2 = System_Collections_Generic_Dictionary_byte__object___get_Item
                         (encryptionData,0,
                          (MethodInfo_49C83F0 *)
                          MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item),
     pIVar2 != (Il2CppObject *)0x0)) {
    if ((pIVar2->klass->_1).element_class != *(Il2CppClass **)(g_data_075566e0 + 0x40)) {
      il2cpp_codegen_raise_invalid_cast_exception(pIVar2);
    }
    pbVar3 = il2cpp_vm_Object_Unbox(pIVar2);
    bVar1 = *pbVar3;
    if (bVar1 == 0) {
      pIVar2 = System_Collections_Generic_Dictionary_byte__object___get_Item
                         (encryptionData,1,
                          (MethodInfo_49C83F0 *)
                          MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
      pIVar5 = TypeInfo_byte_array;
      if (pIVar2 == (Il2CppObject *)0x0) {
        pSVar4 = (System_Byte_array *)0x0;
        pPVar6 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      }
      else {
        pSVar4 = (System_Byte_array *)il2cpp_vm_Object_IsInst(pIVar2,TypeInfo_byte_array);
        if (pSVar4 == (System_Byte_array *)0x0) {
label_057b3565:
          il2cpp_codegen_raise_invalid_cast_exception(pIVar2,pIVar5);
        }
        pPVar6 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      }
      if (pPVar6 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
        ExitGames_Client_Photon_PhotonPeer__InitPayloadEncryption
                  ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar6,pSVar4,(MethodInfo *)0x0);
        return;
      }
    }
    else if ((bVar1 & 0xfe) == 10) {
      pIVar2 = System_Collections_Generic_Dictionary_byte__object___get_Item
                         (encryptionData,1,
                          (MethodInfo_49C83F0 *)
                          MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
      pIVar5 = TypeInfo_byte_array;
      if (pIVar2 == (Il2CppObject *)0x0) {
        pSVar4 = (System_Byte_array *)0x0;
      }
      else {
        pSVar4 = (System_Byte_array *)il2cpp_vm_Object_IsInst(pIVar2,TypeInfo_byte_array);
        if (pSVar4 == (System_Byte_array *)0x0) {
          il2cpp_codegen_raise_invalid_cast_exception(pIVar2,pIVar5);
        }
      }
      pIVar2 = System_Collections_Generic_Dictionary_byte__object___get_Item
                         (encryptionData,2,
                          (MethodInfo_49C83F0 *)
                          MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
      pIVar5 = TypeInfo_byte_array;
      if (pIVar2 == (Il2CppObject *)0x0) {
        hmacSecret = (System_Byte_array *)0x0;
        pPVar6 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      }
      else {
        hmacSecret = (System_Byte_array *)il2cpp_vm_Object_IsInst(pIVar2,TypeInfo_byte_array);
        if (hmacSecret == (System_Byte_array *)0x0) {
          il2cpp_codegen_raise_invalid_cast_exception(pIVar2,pIVar5);
        }
        pPVar6 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      }
      if (pPVar6 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
        randomizedSequenceNumbers = bVar1 == 0xb;
        chainingModeGCM = false;
label_057b3542:
        ExitGames_Client_Photon_PhotonPeer__InitDatagramEncryption
                  ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar6,pSVar4,hmacSecret,randomizedSequenceNumbers,
                   chainingModeGCM,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      if (bVar1 != 0xd) {
        pIVar5 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentOutOfRangeException);
        __this_00 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar5);
        System_ArgumentOutOfRangeException___ctor(__this_00,(MethodInfo *)0x0);
        lastManagedFrame =
             il2cpp_codegen_get_runtime_metadata
                       (&MethodInfo_Photon_Realtime_LoadBalancingClient_SetupEncryption);
        il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
      }
      pIVar2 = System_Collections_Generic_Dictionary_byte__object___get_Item
                         (encryptionData,1,
                          (MethodInfo_49C83F0 *)
                          MethodInfo_System_Collections_Generic_Dictionary_byte_object_get_Item);
      pIVar5 = TypeInfo_byte_array;
      if (pIVar2 == (Il2CppObject *)0x0) {
        pSVar4 = (System_Byte_array *)0x0;
        pPVar6 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      }
      else {
        pSVar4 = (System_Byte_array *)il2cpp_vm_Object_IsInst(pIVar2,TypeInfo_byte_array);
        if (pSVar4 == (System_Byte_array *)0x0) goto label_057b3565;
        pPVar6 = (__this->fields)._LoadBalancingPeer_k__BackingField;
      }
      if (pPVar6 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
        hmacSecret = (System_Byte_array *)0x0;
        randomizedSequenceNumbers = true;
        chainingModeGCM = true;
        goto label_057b3542;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$OpWebRpc
// il2cpp: bool Photon_Realtime_LoadBalancingClient__OpWebRpc (Photon_Realtime_LoadBalancingClient_o* __this, System_String_o* uriPath, Il2CppObject* parameters, bool sendAuthCookie, const MethodInfo* method);
// 0x57b7b40

bool Photon_Realtime_LoadBalancingClient__OpWebRpc
               (Photon_Realtime_LoadBalancingClient_o *__this,System_String_o *uriPath,
               Il2CppObject *parameters,bool sendAuthCookie,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingPeer_o *pPVar1;
  bool bVar2;
  undefined8 in_RAX;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Il2CppObject *value;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544b02 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"WebRPC method name must not be null nor empty.");
    il2cpp_codegen_initialize_runtime_metadata(&"WebRpc");
    Il2CppMethodInitialized_07544b02 = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty(uriPath,(MethodInfo *)0x0);
  if (bVar2) {
    (*(__this->klass->vtable)._14_DebugReturn.methodPtr)
              (__this,1,"WebRPC method name must not be null nor empty.",(__this->klass->vtable)._14_DebugReturn.method);
  }
  else {
    bVar2 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent
                      (__this,0xdb,(__this->fields)._Server_k__BackingField,"WebRpc",method);
    if (bVar2) {
      __this_00 = il2cpp_codegen_object_new
                            ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
      System_Collections_Generic_Dictionary_byte__object____ctor
                (__this_00,
                 (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
      if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
        System_Collections_Generic_Dictionary_byte__object___Add
                  (__this_00,0xd1,(Il2CppObject *)uriPath,
                   (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
        if (parameters != (Il2CppObject *)0x0) {
          System_Collections_Generic_Dictionary_byte__object___Add
                    (__this_00,0xd0,parameters,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
        }
        if (sendAuthCookie) {
          uStack_38 = CONCAT17(2,(undefined7)uStack_38);
          value = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_38 + 7));
          System_Collections_Generic_Dictionary_byte__object___Add
                    (__this_00,0xea,value,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
        }
        pPVar1 = (__this->fields)._LoadBalancingPeer_k__BackingField;
        if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
        }
        if (pPVar1 != (Photon_Realtime_LoadBalancingPeer_o *)0x0) {
          bVar2 = (*(pPVar1->klass->vtable)._15_SendOperation.methodPtr)
                            (pPVar1,0xdb,__this_00,
                             (ExitGames_Client_Photon_SendOptions_o)
                             (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).
                             fields,(pPVar1->klass->vtable)._15_SendOperation.method);
          return bVar2;
        }
      }
      ThrowNullReferenceException();
    }
  }
  return false;
}


// Photon.Realtime.LoadBalancingClient$$AddCallbackTarget
// il2cpp: void Photon_Realtime_LoadBalancingClient__AddCallbackTarget (Photon_Realtime_LoadBalancingClient_o* __this, Il2CppObject* target, const MethodInfo* method);
// 0x57b7d00

void Photon_Realtime_LoadBalancingClient__AddCallbackTarget
               (Photon_Realtime_LoadBalancingClient_o *__this,Il2CppObject *target,MethodInfo *method)

{
  System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange__o *__this_00;
  Photon_Realtime_LoadBalancingClient_CallbackTargetChange_o *__this_01;
  
  if (Il2CppMethodInitialized_07544b03 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Realtime_LoadBalancingClient_CallbackTargetChange);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange_Enqueue);
    Il2CppMethodInitialized_07544b03 = '\x01';
  }
  __this_00 = (__this->fields).callbackTargetChanges;
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingClient_CallbackTargetChange);
  System_Object___ctor((Il2CppObject *)__this_01,(MethodInfo *)0x0);
  (__this_01->fields).Target = target;
  Il2CppCodeGenWriteBarrier(&(__this_01->fields).Target);
  (__this_01->fields).AddTarget = true;
  if (__this_00 == (System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Queue_object___Enqueue
            ((System_Collections_Generic_Queue_T__o *)__this_00,(Il2CppObject *)__this_01,
             (MethodInfo_3E73ED0 *)
             MethodInfo_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange_Enqueue);
  return;
}


// Photon.Realtime.LoadBalancingClient$$RemoveCallbackTarget
// il2cpp: void Photon_Realtime_LoadBalancingClient__RemoveCallbackTarget (Photon_Realtime_LoadBalancingClient_o* __this, Il2CppObject* target, const MethodInfo* method);
// 0x57b7dc0

void Photon_Realtime_LoadBalancingClient__RemoveCallbackTarget
               (Photon_Realtime_LoadBalancingClient_o *__this,Il2CppObject *target,MethodInfo *method)

{
  System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange__o *__this_00;
  Photon_Realtime_LoadBalancingClient_CallbackTargetChange_o *__this_01;
  
  if (Il2CppMethodInitialized_07544b04 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Realtime_LoadBalancingClient_CallbackTargetChange);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange_Enqueue);
    Il2CppMethodInitialized_07544b04 = '\x01';
  }
  __this_00 = (__this->fields).callbackTargetChanges;
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingClient_CallbackTargetChange);
  System_Object___ctor((Il2CppObject *)__this_01,(MethodInfo *)0x0);
  (__this_01->fields).Target = target;
  Il2CppCodeGenWriteBarrier(&(__this_01->fields).Target);
  (__this_01->fields).AddTarget = false;
  if (__this_00 == (System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Queue_object___Enqueue
            ((System_Collections_Generic_Queue_T__o *)__this_00,(Il2CppObject *)__this_01,
             (MethodInfo_3E73ED0 *)
             MethodInfo_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange_Enqueue);
  return;
}


// Photon.Realtime.LoadBalancingClient$$UpdateCallbackTargets
// il2cpp: void Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets (Photon_Realtime_LoadBalancingClient_o* __this, const MethodInfo* method);
// 0x57b74b0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b776f: nop 
// asm:   0x57b779d: nop dword ptr [rax]
// asm:   0x57b785e: jmp 0x57b78fe

void Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets
               (Photon_Realtime_LoadBalancingClient_o *__this,MethodInfo *method)

{
  System_Action_EventData__o **location;
  System_Collections_Generic_HashSet_object__o *pSVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  bool bVar4;
  Photon_Realtime_LoadBalancingClient_CallbackTargetChange_o *change;
  Il2CppObject *pIVar5;
  System_Action_EventData__o *__this_00;
  VirtualInvokeData *pVVar6;
  System_Action_EventData__o *pSVar7;
  System_Delegate_o *obj;
  ulong uVar8;
  System_Action_EventData__o *pSVar9;
  System_Action_EventData__c *pSVar10;
  System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange__o *__this_01;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544b05 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_EventData);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_object_Contains)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_object_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IOnEventCallback);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IConnectionCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IErrorInfoCallback);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IInRoomCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_ILobbyCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IMatchmakingCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IWebRpcCallback);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange_Dequeue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange_get_Count
              );
    Il2CppMethodInitialized_07544b05 = '\x01';
  }
  __this_01 = (__this->fields).callbackTargetChanges;
  if (__this_01 != (System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange__o *)0x0) {
    location = &(__this->fields).EventReceived;
    do {
      if ((__this_01->fields)._size < 1) {
        return;
      }
      change = (Photon_Realtime_LoadBalancingClient_CallbackTargetChange_o *)
               System_Collections_Generic_Queue_object___Dequeue
                         ((System_Collections_Generic_Queue_T__o *)__this_01,
                          (MethodInfo_3E74090 *)
                          MethodInfo_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange_Dequeue
                         );
      if (change == (Photon_Realtime_LoadBalancingClient_CallbackTargetChange_o *)0x0) break;
      pSVar1 = (__this->fields).callbackTargets;
      if ((change->fields).AddTarget == false) {
        if (pSVar1 == (System_Collections_Generic_HashSet_object__o *)0x0) break;
        bVar4 = System_Collections_Generic_HashSet_object___Contains
                          (pSVar1,(change->fields).Target,
                           (MethodInfo_4FB3720 *)MethodInfo_System_Collections_Generic_HashSet_object_Contains
                          );
        if (bVar4) {
          pSVar1 = (__this->fields).callbackTargets;
          if (pSVar1 != (System_Collections_Generic_HashSet_object__o *)0x0) {
            System_Collections_Generic_HashSet_object___Remove
                      (pSVar1,(change->fields).Target,
                       (MethodInfo_4FB39F0 *)MethodInfo_System_Collections_Generic_HashSet_object_Remove);
            goto label_057b7667;
          }
          break;
        }
      }
      else {
        if (pSVar1 == (System_Collections_Generic_HashSet_object__o *)0x0) break;
        bVar4 = System_Collections_Generic_HashSet_object___Contains
                          (pSVar1,(change->fields).Target,
                           (MethodInfo_4FB3720 *)MethodInfo_System_Collections_Generic_HashSet_object_Contains
                          );
        if (!bVar4) {
          pSVar1 = (__this->fields).callbackTargets;
          if (pSVar1 == (System_Collections_Generic_HashSet_object__o *)0x0) break;
          System_Collections_Generic_HashSet_object___Add
                    (pSVar1,(change->fields).Target,
                     (MethodInfo_4FB4450 *)MethodInfo_System_Collections_Generic_HashSet_object_Add);
label_057b7667:
          Photon_Realtime_LoadBalancingClient__UpdateCallbackTarget_object_
                    (__this,change,
                     (System_Collections_Generic_List_T__o *)(__this->fields).InRoomCallbackTargets,
                     (MethodInfo_3583990 *)
                     MethodInfo_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IInRoomCallbacks);
          Photon_Realtime_LoadBalancingClient__UpdateCallbackTarget_object_
                    (__this,change,
                     (System_Collections_Generic_List_T__o *)(__this->fields).ConnectionCallbackTargets,
                     (MethodInfo_3583990 *)
                     MethodInfo_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IConnectionCallbacks)
          ;
          Photon_Realtime_LoadBalancingClient__UpdateCallbackTarget_object_
                    (__this,change,
                     (System_Collections_Generic_List_T__o *)(__this->fields).MatchMakingCallbackTargets,
                     (MethodInfo_3583990 *)
                     MethodInfo_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IMatchmakingCallbacks
                    );
          Photon_Realtime_LoadBalancingClient__UpdateCallbackTarget_object_
                    (__this,change,
                     (System_Collections_Generic_List_T__o *)(__this->fields).LobbyCallbackTargets,
                     (MethodInfo_3583990 *)
                     MethodInfo_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_ILobbyCallbacks);
          Photon_Realtime_LoadBalancingClient__UpdateCallbackTarget_object_
                    (__this,change,
                     (System_Collections_Generic_List_T__o *)(__this->fields).WebRpcCallbackTargets,
                     (MethodInfo_3583990 *)
                     MethodInfo_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IWebRpcCallback);
          Photon_Realtime_LoadBalancingClient__UpdateCallbackTarget_object_
                    (__this,change,
                     (System_Collections_Generic_List_T__o *)(__this->fields).ErrorInfoCallbackTargets,
                     (MethodInfo_3583990 *)
                     MethodInfo_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IErrorInfoCallback);
          pIVar5 = il2cpp_vm_Object_IsInst
                             ((change->fields).Target,(Il2CppClass *)TypeInfo_Photon_Realtime_IOnEventCallback
                             );
          if (pIVar5 != (Il2CppObject *)0x0) {
            bVar4 = (change->fields).AddTarget;
            __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_EventData);
            pIVar2 = pIVar5->klass;
            uVar8 = (ulong)(pIVar2->_2).interface_offsets_count;
            if (bVar4 == false) {
              if (uVar8 != 0) {
                pIVar3 = (pIVar2->_1).interfaceOffsets;
                lVar11 = 0;
                do {
                  if (*(Photon_Realtime_IOnEventCallback_c **)((long)&pIVar3->interfaceType + lVar11) ==
                      TypeInfo_Photon_Realtime_IOnEventCallback) {
                    pVVar6 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar11);
                    goto label_057b7875;
                  }
                  lVar11 = lVar11 + 0x10;
                } while (uVar8 * 0x10 != lVar11);
              }
              pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                                 (pIVar5,(Il2CppClass *)TypeInfo_Photon_Realtime_IOnEventCallback,0);
label_057b7875:
              System_Action_object____ctor
                        ((System_Action_object__o *)__this_00,pIVar5,(intptr_t)pVVar6->method,
                         (MethodInfo_4A81BE0 *)0x0);
              if (Il2CppMethodInitialized_07544ad0 == '\0') {
                il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_EventData);
                Il2CppMethodInitialized_07544ad0 = '\x01';
              }
              pSVar9 = *location;
              do {
                obj = System_Delegate__Remove
                                ((System_Delegate_o *)pSVar9,(System_Delegate_o *)__this_00,(MethodInfo *)0x0)
                ;
                pSVar10 = TypeInfo_System_Action_EventData;
                pIVar5 = (Il2CppObject *)0x0;
                if ((obj != (System_Delegate_o *)0x0) &&
                   (pIVar5 = il2cpp_vm_Object_IsInst
                                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_EventData),
                   pIVar5 == (Il2CppObject *)0x0)) goto label_057b78fe;
                pSVar7 = il2cpp_codegen_interlocked_compare_exchange_ref(location,pIVar5,pSVar9);
                bVar4 = pSVar7 != pSVar9;
                pSVar9 = pSVar7;
              } while (bVar4);
            }
            else {
              if (uVar8 != 0) {
                pIVar3 = (pIVar2->_1).interfaceOffsets;
                lVar11 = 0;
                do {
                  if (*(Photon_Realtime_IOnEventCallback_c **)((long)&pIVar3->interfaceType + lVar11) ==
                      TypeInfo_Photon_Realtime_IOnEventCallback) {
                    pVVar6 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar11);
                    goto label_057b77d4;
                  }
                  lVar11 = lVar11 + 0x10;
                } while (uVar8 * 0x10 != lVar11);
              }
              pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                                 (pIVar5,(Il2CppClass *)TypeInfo_Photon_Realtime_IOnEventCallback,0);
label_057b77d4:
              System_Action_object____ctor
                        ((System_Action_object__o *)__this_00,pIVar5,(intptr_t)pVVar6->method,
                         (MethodInfo_4A81BE0 *)0x0);
              if (Il2CppMethodInitialized_07544acf == '\0') {
                il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_EventData);
                Il2CppMethodInitialized_07544acf = '\x01';
              }
              pSVar9 = *location;
              do {
                obj = System_Delegate__Combine
                                ((System_Delegate_o *)pSVar9,(System_Delegate_o *)__this_00,(MethodInfo *)0x0)
                ;
                pSVar10 = TypeInfo_System_Action_EventData;
                pIVar5 = (Il2CppObject *)0x0;
                if ((obj != (System_Delegate_o *)0x0) &&
                   (pIVar5 = il2cpp_vm_Object_IsInst
                                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_EventData),
                   pIVar5 == (Il2CppObject *)0x0)) {
label_057b78fe:
                  il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar10);
                }
                pSVar7 = il2cpp_codegen_interlocked_compare_exchange_ref(location,pIVar5,pSVar9);
                bVar4 = pSVar7 != pSVar9;
                pSVar9 = pSVar7;
              } while (bVar4);
            }
          }
        }
      }
      __this_01 = (__this->fields).callbackTargetChanges;
    } while (__this_01 != (System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange__o *)0x0)
    ;
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$UpdateCallbackTarget<object>
// il2cpp: void Photon_Realtime_LoadBalancingClient__UpdateCallbackTarget_object_ (Photon_Realtime_LoadBalancingClient_o* __this, Photon_Realtime_LoadBalancingClient_CallbackTargetChange_o* change, System_Collections_Generic_List_T__o* container, const MethodInfo_3583990* method);
// 0x3683990

void Photon_Realtime_LoadBalancingClient__UpdateCallbackTarget_object_
               (Photon_Realtime_LoadBalancingClient_o *__this,
               Photon_Realtime_LoadBalancingClient_CallbackTargetChange_o *change,
               System_Collections_Generic_List_T__o *container,MethodInfo_3583990 *method)

{
  int32_t *piVar1;
  uint uVar2;
  MethodInfo *pMVar3;
  System_Object_array *pSVar4;
  Il2CppClass *klass;
  Il2CppObject *pIVar5;
  
  if (method->rgctx_data == (MethodInfo_3583990_RGCTXs *)0x0) {
    il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
  }
  if (change != (Photon_Realtime_LoadBalancingClient_CallbackTargetChange_o *)0x0) {
    pIVar5 = (change->fields).Target;
    klass = method->rgctx_data->_0_T;
    if (((klass->_2).bitflags1 & 1) == 0) {
      klass = il2cpp_codegen_class_init_checked(klass);
    }
    pIVar5 = il2cpp_vm_Object_IsInst(pIVar5,klass);
    if (pIVar5 == (Il2CppObject *)0x0) {
      return;
    }
    if ((change->fields).AddTarget == false) {
      if (container != (System_Collections_Generic_List_T__o *)0x0) {
        System_Collections_Generic_List_object___Remove
                  ((System_Collections_Generic_List_object__o *)container,pIVar5,
                   (MethodInfo_395ED70 *)method->rgctx_data->_3_System_Collections_Generic_List_T__Remove);
        return;
      }
    }
    else if (container != (System_Collections_Generic_List_T__o *)0x0) {
      pMVar3 = method->rgctx_data->_2_System_Collections_Generic_List_T__Add;
      piVar1 = &(container->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (container->fields)._items;
      if (pSVar4 != (System_Object_array *)0x0) {
        uVar2 = (container->fields)._size;
        if (uVar2 < (uint)pSVar4->max_length) {
          (container->fields)._size = uVar2 + 1;
          pSVar4->m_Items[(int)uVar2] = pIVar5;
          Il2CppCodeGenWriteBarrier(pSVar4->m_Items + (int)uVar2);
          return;
        }
        System_Collections_Generic_List_object___AddWithResize
                  ((System_Collections_Generic_List_object__o *)container,pIVar5,
                   (MethodInfo_395D230 *)pMVar3->klass->rgctx_data[0xe].method);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.LoadBalancingClient$$.cctor
// il2cpp: void Photon_Realtime_LoadBalancingClient___cctor (const MethodInfo* method);
// 0x57b7e50

void Photon_Realtime_LoadBalancingClient___cctor(MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ConnectionProtocol__int__o *__this;
  
  if (Il2CppMethodInitialized_07544b06 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_LoadBalancingClient);
    Il2CppMethodInitialized_07544b06 = '\x01';
  }
  __this = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int);
  System_Collections_Generic_Dictionary_ByteEnum__int____ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
             (MethodInfo_49CB6C0 *)
             MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_ctor);
  if (__this == (System_Collections_Generic_Dictionary_ConnectionProtocol__int__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Dictionary_ByteEnum__int___Add
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,0,0x13c2,
             (MethodInfo_49CC300 *)MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_Add
            );
  System_Collections_Generic_Dictionary_ByteEnum__int___Add
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,1,0x11b5,
             (MethodInfo_49CC300 *)MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_Add
            );
  System_Collections_Generic_Dictionary_ByteEnum__int___Add
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,4,0x50,
             (MethodInfo_49CC300 *)MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_Add
            );
  System_Collections_Generic_Dictionary_ByteEnum__int___Add
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,5,0x1bb,
             (MethodInfo_49CC300 *)MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_int_Add
            );
  TypeInfo_Photon_Realtime_LoadBalancingClient->static_fields->ProtocolToNameServerPort = __this;
  Il2CppCodeGenWriteBarrier
            (&TypeInfo_Photon_Realtime_LoadBalancingClient->static_fields->ProtocolToNameServerPort);
  return;
}


