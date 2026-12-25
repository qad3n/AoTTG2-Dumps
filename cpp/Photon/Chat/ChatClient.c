// Type: Photon.Chat.ChatClient
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonChat/Photon.Chat/ChatClient.cs
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChatClient.cs
// --------------------------------

// Photon.Chat.ChatClient$$get_EnableProtocolFallback
// il2cpp: bool Photon_Chat_ChatClient__get_EnableProtocolFallback (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x579f3f0

bool Photon_Chat_ChatClient__get_EnableProtocolFallback(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._EnableProtocolFallback_k__BackingField;
}


// Photon.Chat.ChatClient$$set_EnableProtocolFallback
// il2cpp: void Photon_Chat_ChatClient__set_EnableProtocolFallback (Photon_Chat_ChatClient_o* __this, bool value, const MethodInfo* method);
// 0x579f400

void Photon_Chat_ChatClient__set_EnableProtocolFallback
               (Photon_Chat_ChatClient_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._EnableProtocolFallback_k__BackingField = value;
  return;
}


// Photon.Chat.ChatClient$$get_NameServerAddress
// il2cpp: System_String_o* Photon_Chat_ChatClient__get_NameServerAddress (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x579f410

System_String_o *
Photon_Chat_ChatClient__get_NameServerAddress(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._NameServerAddress_k__BackingField;
}


// Photon.Chat.ChatClient$$set_NameServerAddress
// il2cpp: void Photon_Chat_ChatClient__set_NameServerAddress (Photon_Chat_ChatClient_o* __this, System_String_o* value, const MethodInfo* method);
// 0x579f420

void Photon_Chat_ChatClient__set_NameServerAddress
               (Photon_Chat_ChatClient_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._NameServerAddress_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._NameServerAddress_k__BackingField);
  return;
}


// Photon.Chat.ChatClient$$get_FrontendAddress
// il2cpp: System_String_o* Photon_Chat_ChatClient__get_FrontendAddress (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x579f430

System_String_o *
Photon_Chat_ChatClient__get_FrontendAddress(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._FrontendAddress_k__BackingField;
}


// Photon.Chat.ChatClient$$set_FrontendAddress
// il2cpp: void Photon_Chat_ChatClient__set_FrontendAddress (Photon_Chat_ChatClient_o* __this, System_String_o* value, const MethodInfo* method);
// 0x579f440

void Photon_Chat_ChatClient__set_FrontendAddress
               (Photon_Chat_ChatClient_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._FrontendAddress_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._FrontendAddress_k__BackingField);
  return;
}


// Photon.Chat.ChatClient$$get_ChatRegion
// il2cpp: System_String_o* Photon_Chat_ChatClient__get_ChatRegion (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x579f450

System_String_o * Photon_Chat_ChatClient__get_ChatRegion(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  return (__this->fields).chatRegion;
}


// Photon.Chat.ChatClient$$set_ChatRegion
// il2cpp: void Photon_Chat_ChatClient__set_ChatRegion (Photon_Chat_ChatClient_o* __this, System_String_o* value, const MethodInfo* method);
// 0x579f460

void Photon_Chat_ChatClient__set_ChatRegion
               (Photon_Chat_ChatClient_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields).chatRegion = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields).chatRegion);
  return;
}


// Photon.Chat.ChatClient$$get_State
// il2cpp: int32_t Photon_Chat_ChatClient__get_State (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x579f470

int32_t Photon_Chat_ChatClient__get_State(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._State_k__BackingField;
}


// Photon.Chat.ChatClient$$set_State
// il2cpp: void Photon_Chat_ChatClient__set_State (Photon_Chat_ChatClient_o* __this, int32_t value, const MethodInfo* method);
// 0x579f480

void Photon_Chat_ChatClient__set_State(Photon_Chat_ChatClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._State_k__BackingField = value;
  return;
}


// Photon.Chat.ChatClient$$get_DisconnectedCause
// il2cpp: int32_t Photon_Chat_ChatClient__get_DisconnectedCause (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x579f490

int32_t Photon_Chat_ChatClient__get_DisconnectedCause(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._DisconnectedCause_k__BackingField;
}


// Photon.Chat.ChatClient$$set_DisconnectedCause
// il2cpp: void Photon_Chat_ChatClient__set_DisconnectedCause (Photon_Chat_ChatClient_o* __this, int32_t value, const MethodInfo* method);
// 0x579f4a0

void Photon_Chat_ChatClient__set_DisconnectedCause
               (Photon_Chat_ChatClient_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._DisconnectedCause_k__BackingField = value;
  return;
}


// Photon.Chat.ChatClient$$get_CanChat
// il2cpp: bool Photon_Chat_ChatClient__get_CanChat (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x579f4b0

bool Photon_Chat_ChatClient__get_CanChat(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  if ((__this->fields)._State_k__BackingField == 7) {
    return (__this->fields).chatPeer != (Photon_Chat_ChatPeer_o *)0x0;
  }
  return false;
}


// Photon.Chat.ChatClient$$CanChatInChannel
// il2cpp: bool Photon_Chat_ChatClient__CanChatInChannel (Photon_Chat_ChatClient_o* __this, System_String_o* channelName, const MethodInfo* method);
// 0x579f4e0

bool Photon_Chat_ChatClient__CanChatInChannel
               (Photon_Chat_ChatClient_o *__this,System_String_o *channelName,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_Collections_Generic_HashSet_object__o *__this_01;
  bool bVar1;
  
  if (Il2CppMethodInitialized_07544a7e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_string_Contains)
    ;
    Il2CppMethodInitialized_07544a7e = '\x01';
  }
  if (((__this->fields)._State_k__BackingField != 7) ||
     ((__this->fields).chatPeer == (Photon_Chat_ChatPeer_o *)0x0)) {
    return false;
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).PublicChannels;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar1 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                      (__this_00,(Il2CppObject *)channelName,
                       (MethodInfo_4AAD6F0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_ContainsKey);
    if (!bVar1) {
      return false;
    }
    __this_01 = (System_Collections_Generic_HashSet_object__o *)(__this->fields).PublicChannelsUnsubscribing;
    if (__this_01 != (System_Collections_Generic_HashSet_object__o *)0x0) {
      bVar1 = System_Collections_Generic_HashSet_object___Contains
                        (__this_01,(Il2CppObject *)channelName,
                         (MethodInfo_4FB3720 *)MethodInfo_System_Collections_Generic_HashSet_string_Contains);
      return !bVar1;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$get_HasPeer
// il2cpp: bool Photon_Chat_ChatClient__get_HasPeer (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x579f4d0

bool Photon_Chat_ChatClient__get_HasPeer(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  return (__this->fields).chatPeer != (Photon_Chat_ChatPeer_o *)0x0;
}


// Photon.Chat.ChatClient$$get_AppVersion
// il2cpp: System_String_o* Photon_Chat_ChatClient__get_AppVersion (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x579f580

System_String_o * Photon_Chat_ChatClient__get_AppVersion(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._AppVersion_k__BackingField;
}


// Photon.Chat.ChatClient$$set_AppVersion
// il2cpp: void Photon_Chat_ChatClient__set_AppVersion (Photon_Chat_ChatClient_o* __this, System_String_o* value, const MethodInfo* method);
// 0x579f590

void Photon_Chat_ChatClient__set_AppVersion
               (Photon_Chat_ChatClient_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._AppVersion_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._AppVersion_k__BackingField);
  return;
}


// Photon.Chat.ChatClient$$get_AppId
// il2cpp: System_String_o* Photon_Chat_ChatClient__get_AppId (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x579f5a0

System_String_o * Photon_Chat_ChatClient__get_AppId(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._AppId_k__BackingField;
}


// Photon.Chat.ChatClient$$set_AppId
// il2cpp: void Photon_Chat_ChatClient__set_AppId (Photon_Chat_ChatClient_o* __this, System_String_o* value, const MethodInfo* method);
// 0x579f5b0

void Photon_Chat_ChatClient__set_AppId
               (Photon_Chat_ChatClient_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._AppId_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._AppId_k__BackingField);
  return;
}


// Photon.Chat.ChatClient$$get_AuthValues
// il2cpp: Photon_Chat_AuthenticationValues_o* Photon_Chat_ChatClient__get_AuthValues (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x579f5c0

Photon_Chat_AuthenticationValues_o *
Photon_Chat_ChatClient__get_AuthValues(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._AuthValues_k__BackingField;
}


// Photon.Chat.ChatClient$$set_AuthValues
// il2cpp: void Photon_Chat_ChatClient__set_AuthValues (Photon_Chat_ChatClient_o* __this, Photon_Chat_AuthenticationValues_o* value, const MethodInfo* method);
// 0x579f5d0

void Photon_Chat_ChatClient__set_AuthValues
               (Photon_Chat_ChatClient_o *__this,Photon_Chat_AuthenticationValues_o *value,MethodInfo *method)

{
  (__this->fields)._AuthValues_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._AuthValues_k__BackingField);
  return;
}


// Photon.Chat.ChatClient$$get_UserId
// il2cpp: System_String_o* Photon_Chat_ChatClient__get_UserId (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x579f5e0

System_String_o * Photon_Chat_ChatClient__get_UserId(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  Photon_Chat_AuthenticationValues_o *pPVar1;
  
  pPVar1 = (__this->fields)._AuthValues_k__BackingField;
  if (pPVar1 == (Photon_Chat_AuthenticationValues_o *)0x0) {
    return (System_String_o *)0x0;
  }
  return (pPVar1->fields)._UserId_k__BackingField;
}


// Photon.Chat.ChatClient$$set_UserId
// il2cpp: void Photon_Chat_ChatClient__set_UserId (Photon_Chat_ChatClient_o* __this, System_String_o* value, const MethodInfo* method);
// 0x579f600

void Photon_Chat_ChatClient__set_UserId
               (Photon_Chat_ChatClient_o *__this,System_String_o *value,MethodInfo *method)

{
  Photon_Chat_AuthenticationValues_o *pPVar1;
  Photon_Chat_AuthenticationValues_o **targetAddress;
  
  if (Il2CppMethodInitialized_07544a7f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_AuthenticationValues);
    Il2CppMethodInitialized_07544a7f = '\x01';
  }
  pPVar1 = (__this->fields)._AuthValues_k__BackingField;
  if (pPVar1 == (Photon_Chat_AuthenticationValues_o *)0x0) {
    targetAddress = &(__this->fields)._AuthValues_k__BackingField;
    pPVar1 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Chat_AuthenticationValues);
    (pPVar1->fields).authType = 0xff;
    System_Object___ctor((Il2CppObject *)pPVar1,(MethodInfo *)0x0);
    *targetAddress = pPVar1;
    Il2CppCodeGenWriteBarrier(targetAddress);
    pPVar1 = *targetAddress;
    if (pPVar1 == (Photon_Chat_AuthenticationValues_o *)0x0) {
      ThrowNullReferenceException();
    }
  }
  (pPVar1->fields)._UserId_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(pPVar1->fields)._UserId_k__BackingField);
  return;
}


// Photon.Chat.ChatClient$$get_UseBackgroundWorkerForSending
// il2cpp: bool Photon_Chat_ChatClient__get_UseBackgroundWorkerForSending (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x579f6a0

bool Photon_Chat_ChatClient__get_UseBackgroundWorkerForSending
               (Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  return (__this->fields)._UseBackgroundWorkerForSending_k__BackingField;
}


// Photon.Chat.ChatClient$$set_UseBackgroundWorkerForSending
// il2cpp: void Photon_Chat_ChatClient__set_UseBackgroundWorkerForSending (Photon_Chat_ChatClient_o* __this, bool value, const MethodInfo* method);
// 0x579f6b0

void Photon_Chat_ChatClient__set_UseBackgroundWorkerForSending
               (Photon_Chat_ChatClient_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._UseBackgroundWorkerForSending_k__BackingField = value;
  return;
}


// Photon.Chat.ChatClient$$get_TransportProtocol
// il2cpp: uint8_t Photon_Chat_ChatClient__get_TransportProtocol (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x579f6c0

uint8_t Photon_Chat_ChatClient__get_TransportProtocol(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  
  pPVar1 = (__this->fields).chatPeer;
  if (pPVar1 == (Photon_Chat_ChatPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar1->fields)._TransportProtocol_k__BackingField;
}


// Photon.Chat.ChatClient$$set_TransportProtocol
// il2cpp: void Photon_Chat_ChatClient__set_TransportProtocol (Photon_Chat_ChatClient_o* __this, uint8_t value, const MethodInfo* method);
// 0x579f6e0

void Photon_Chat_ChatClient__set_TransportProtocol
               (Photon_Chat_ChatClient_o *__this,uint8_t value,MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  uint8_t uVar4;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  VirtualInvokeData *pVVar7;
  ulong uVar8;
  Il2CppObject *obj;
  long lVar9;
  System_Enum_o local_30;
  uint8_t local_20;
  
  if (Il2CppMethodInitialized_07544a80 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&"PeerState: ");
    il2cpp_codegen_initialize_runtime_metadata(&"The chatPeer is null.");
    il2cpp_codegen_initialize_runtime_metadata(&"Can't set TransportProtocol. Disconnect first! ");
    Il2CppMethodInitialized_07544a80 = '\x01';
  }
  pPVar1 = (__this->fields).chatPeer;
  if (pPVar1 == (Photon_Chat_ChatPeer_o *)0x0) {
    obj = (Il2CppObject *)(__this->fields).listener;
label_0579f7ba:
    pSVar6 = "Can't set TransportProtocol. Disconnect first! ";
    pSVar5 = "The chatPeer is null.";
  }
  else {
    uVar4 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                      ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,(MethodInfo *)0x0);
    pSVar6 = "Can't set TransportProtocol. Disconnect first! ";
    pPVar1 = (__this->fields).chatPeer;
    if (uVar4 == 0) {
      if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
        (pPVar1->fields)._TransportProtocol_k__BackingField = value;
        return;
      }
      goto label_0579f865;
    }
    obj = (Il2CppObject *)(__this->fields).listener;
    if (pPVar1 == (Photon_Chat_ChatPeer_o *)0x0) goto label_0579f7ba;
    local_20 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                         ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,(MethodInfo *)0x0);
    local_30.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_PeerStateValue;
    local_30.monitor = (void *)0xffffffffffffffff;
    pSVar5 = System_Enum__ToString(&local_30,(MethodInfo *)0x0);
    pSVar5 = System_String__Concat_52f0320("PeerState: ",pSVar5,(MethodInfo *)0x0);
  }
  pSVar6 = System_String__Concat_52f0320(pSVar6,pSVar5,(MethodInfo *)0x0);
  if (obj != (Il2CppObject *)0x0) {
    pIVar2 = obj->klass;
    uVar8 = (ulong)(pIVar2->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar3 = (pIVar2->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar9) ==
            TypeInfo_Photon_Chat_IChatClientListener) {
          pVVar7 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar9);
          goto label_0579f83d;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar8 * 0x10 != lVar9);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       (obj,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_0579f83d:
    (*pVVar7->methodPtr)(obj,2,pSVar6,pVVar7->method);
    return;
  }
label_0579f865:
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$get_SocketImplementationConfig
// il2cpp: System_Collections_Generic_Dictionary_ConnectionProtocol__Type__o* Photon_Chat_ChatClient__get_SocketImplementationConfig (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x579f870

System_Collections_Generic_Dictionary_ConnectionProtocol__Type__o *
Photon_Chat_ChatClient__get_SocketImplementationConfig(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  
  pPVar1 = (__this->fields).chatPeer;
  if (pPVar1 == (Photon_Chat_ChatPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar1->fields).SocketImplementationConfig;
}


// Photon.Chat.ChatClient$$.ctor
// il2cpp: void Photon_Chat_ChatClient___ctor (Photon_Chat_ChatClient_o* __this, Photon_Chat_IChatClientListener_o* listener, uint8_t protocol, const MethodInfo* method);
// 0x579f890

void Photon_Chat_ChatClient___ctor
               (Photon_Chat_ChatClient_o *__this,Photon_Chat_IChatClientListener_o *listener,uint8_t protocol,
               MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  System_Collections_Generic_Dictionary_string__ChatChannel__o *pSVar2;
  System_Collections_Generic_HashSet_string__o *__this_00;
  Photon_Chat_ChatClient_o *method_00;
  
  if (Il2CppMethodInitialized_07544a81 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_ChatPeer);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_string_ChatChannel);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_string_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_HashSet_string);
    il2cpp_codegen_initialize_runtime_metadata(&"EU");
    Il2CppMethodInitialized_07544a81 = '\x01';
  }
  (__this->fields).chatRegion = "EU";
  Il2CppCodeGenWriteBarrier(&(__this->fields).chatRegion);
  (__this->fields).PrivateChatHistoryLength = -1;
  (__this->fields).msDeltaForServiceCalls = 0x32;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).listener = listener;
  Il2CppCodeGenWriteBarrier(&(__this->fields).listener);
  (__this->fields)._State_k__BackingField = 0;
  pPVar1 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Chat_ChatPeer);
  if (Il2CppMethodInitialized_07544aa0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonPeer);
    il2cpp_codegen_initialize_runtime_metadata(&"ns.photonengine.io");
    Il2CppMethodInitialized_07544aa0 = '\x01';
  }
  (pPVar1->fields).NameServerHost = "ns.photonengine.io";
  Il2CppCodeGenWriteBarrier(&(pPVar1->fields).NameServerHost);
  if ((TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer);
  }
  method_00 = __this;
  ExitGames_Client_Photon_PhotonPeer___ctor_5665d60
            ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,
             (ExitGames_Client_Photon_IPhotonPeerListener_o *)__this,protocol,(MethodInfo *)0x0);
  Photon_Chat_ChatPeer__ConfigUnitySockets(pPVar1,(MethodInfo *)method_00);
  (__this->fields).chatPeer = pPVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).chatPeer);
  pPVar1 = (__this->fields).chatPeer;
  if (pPVar1 == (Photon_Chat_ChatPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  (pPVar1->fields)._SerializationProtocolType_k__BackingField = 1;
  pSVar2 = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_string_ChatChannel);
  System_Collections_Generic_Dictionary_object__object____ctor
            ((System_Collections_Generic_Dictionary_object__object__o *)pSVar2,
             (MethodInfo_4AAC8D0 *)MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_ctor);
  (__this->fields).PublicChannels = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).PublicChannels);
  pSVar2 = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_string_ChatChannel);
  System_Collections_Generic_Dictionary_object__object____ctor
            ((System_Collections_Generic_Dictionary_object__object__o *)pSVar2,
             (MethodInfo_4AAC8D0 *)MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_ctor);
  (__this->fields).PrivateChannels = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).PrivateChannels);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_HashSet_string);
  System_Collections_Generic_HashSet_object____ctor
            ((System_Collections_Generic_HashSet_object__o *)__this_00,
             (MethodInfo_4FB2EA0 *)MethodInfo_System_Collections_Generic_HashSet_string_ctor);
  (__this->fields).PublicChannelsUnsubscribing = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).PublicChannelsUnsubscribing);
  return;
}


// Photon.Chat.ChatClient$$ConnectUsingSettings
// il2cpp: bool Photon_Chat_ChatClient__ConnectUsingSettings (Photon_Chat_ChatClient_o* __this, Photon_Chat_ChatAppSettings_o* appSettings, const MethodInfo* method);
// 0x579fb30
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579fc6c: nop dword ptr [rax]

bool Photon_Chat_ChatClient__ConnectUsingSettings
               (Photon_Chat_ChatClient_o *__this,Photon_Chat_ChatAppSettings_o *appSettings,MethodInfo *method
               )

{
  Photon_Chat_ChatPeer_o *pPVar1;
  Il2CppObject *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_String_o *pSVar4;
  bool bVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  long lVar8;
  MethodInfo *in_R8;
  
  if (Il2CppMethodInitialized_07544a82 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&"ConnectUsingSettings failed. The appSettings can't be null.'");
    Il2CppMethodInitialized_07544a82 = '\x01';
  }
  pSVar4 = "ConnectUsingSettings failed. The appSettings can't be null.'";
  if (appSettings == (Photon_Chat_ChatAppSettings_o *)0x0) {
    obj = (Il2CppObject *)(__this->fields).listener;
    if (obj != (Il2CppObject *)0x0) {
      pIVar2 = obj->klass;
      uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar8 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar8) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar6 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar8);
            goto label_0579fc9d;
          }
          lVar8 = lVar8 + 0x10;
        } while (uVar7 * 0x10 != lVar8);
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_0579fc9d:
      (*pVVar6->methodPtr)(obj,1,pSVar4,pVVar6->method);
      return false;
    }
  }
  else {
    bVar5 = System_String__IsNullOrEmpty((appSettings->fields).FixedRegion,(MethodInfo *)0x0);
    method_00 = extraout_RDX;
    if (!bVar5) {
      (__this->fields).chatRegion = (appSettings->fields).FixedRegion;
      Il2CppCodeGenWriteBarrier(&(__this->fields).chatRegion);
      method_00 = extraout_RDX_00;
    }
    pPVar1 = (__this->fields).chatPeer;
    if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
      (pPVar1->fields).DebugOut = (appSettings->fields).NetworkLogging;
      Photon_Chat_ChatClient__set_TransportProtocol(__this,(appSettings->fields).Protocol,method_00);
      (__this->fields)._EnableProtocolFallback_k__BackingField = (appSettings->fields).EnableProtocolFallback;
      bVar5 = System_String__IsNullOrEmpty((appSettings->fields).Server,(MethodInfo *)0x0);
      if (bVar5) {
label_0579fc07:
        (__this->fields).ProxyServerAddress = (appSettings->fields).ProxyServer;
        Il2CppCodeGenWriteBarrier(&(__this->fields).ProxyServerAddress);
        bVar5 = Photon_Chat_ChatClient__Connect
                          (__this,(appSettings->fields).AppIdChat,(appSettings->fields).AppVersion,
                           (__this->fields)._AuthValues_k__BackingField,in_R8);
        return bVar5;
      }
      pPVar1 = (__this->fields).chatPeer;
      if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
        (pPVar1->fields).NameServerHost = (appSettings->fields).Server;
        Il2CppCodeGenWriteBarrier(&(pPVar1->fields).NameServerHost);
        pPVar1 = (__this->fields).chatPeer;
        if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
          (pPVar1->fields).NameServerPortOverride = (appSettings->fields).Port;
          goto label_0579fc07;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$Connect
// il2cpp: bool Photon_Chat_ChatClient__Connect (Photon_Chat_ChatClient_o* __this, System_String_o* appId, System_String_o* appVersion, Photon_Chat_AuthenticationValues_o* authValues, const MethodInfo* method);
// 0x579fce0

bool Photon_Chat_ChatClient__Connect
               (Photon_Chat_ChatClient_o *__this,System_String_o *appId,System_String_o *appVersion,
               Photon_Chat_AuthenticationValues_o *authValues,MethodInfo *method)

{
  int32_t millisecondsInterval;
  Photon_Chat_ChatPeer_o *pPVar1;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  System_Collections_Generic_HashSet_object__o *__this_00;
  bool bVar3;
  System_String_o *pSVar4;
  System_Func_bool__o *__this_01;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544a83 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Chat_ChatClient_SendOutgoingInBackground);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_bool);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_string_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    il2cpp_codegen_initialize_runtime_metadata(&"NameServer");
    il2cpp_codegen_initialize_runtime_metadata(&"ChatClient Service Thread");
    Il2CppMethodInitialized_07544a83 = '\x01';
  }
  pPVar1 = (__this->fields).chatPeer;
  if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
    (pPVar1->fields).TimePingInterval = 3000;
    (__this->fields)._DisconnectedCause_k__BackingField = 0;
    if (authValues != (Photon_Chat_AuthenticationValues_o *)0x0) {
      (__this->fields)._AuthValues_k__BackingField = authValues;
      Il2CppCodeGenWriteBarrier(&(__this->fields)._AuthValues_k__BackingField);
    }
    (__this->fields)._AppId_k__BackingField = appId;
    Il2CppCodeGenWriteBarrier(&(__this->fields)._AppId_k__BackingField);
    (__this->fields)._AppVersion_k__BackingField = appVersion;
    Il2CppCodeGenWriteBarrier(&(__this->fields)._AppVersion_k__BackingField);
    (__this->fields).didAuthenticate = false;
    pPVar1 = (__this->fields).chatPeer;
    if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
      ExitGames_Client_Photon_PhotonPeer__set_QuickResendAttempts
                ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,2,(MethodInfo *)0x0);
      pPVar1 = (__this->fields).chatPeer;
      if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
        (pPVar1->fields).SentCountAllowance = 7;
        pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).PublicChannels;
        if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          System_Collections_Generic_Dictionary_object__object___Clear
                    (pSVar2,(MethodInfo_4AAD690 *)
                            MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_Clear);
          pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).PrivateChannels
          ;
          if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
            System_Collections_Generic_Dictionary_object__object___Clear
                      (pSVar2,(MethodInfo_4AAD690 *)
                              MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_Clear);
            __this_00 = (System_Collections_Generic_HashSet_object__o *)
                        (__this->fields).PublicChannelsUnsubscribing;
            if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
              method_00 = MethodInfo_System_Collections_Generic_HashSet_string_Clear;
              System_Collections_Generic_HashSet_object___Clear
                        (__this_00,
                         (MethodInfo_4FB36D0 *)MethodInfo_System_Collections_Generic_HashSet_string_Clear);
              pPVar1 = (__this->fields).chatPeer;
              if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
                pSVar4 = Photon_Chat_ChatPeer__GetNameServerAddress(pPVar1,method_00);
                (__this->fields)._NameServerAddress_k__BackingField = pSVar4;
                Il2CppCodeGenWriteBarrier(&(__this->fields)._NameServerAddress_k__BackingField);
                pPVar1 = (__this->fields).chatPeer;
                if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
                  bVar3 = (*(pPVar1->klass->vtable)._7_Connect.methodPtr)
                                    (pPVar1,(__this->fields)._NameServerAddress_k__BackingField,
                                     (__this->fields).ProxyServerAddress,"NameServer",
                                     (Il2CppObject *)0x0,(Il2CppObject *)0x0,
                                     (pPVar1->klass->vtable)._7_Connect.method);
                  if (bVar3) {
                    (__this->fields)._State_k__BackingField = 1;
                  }
                  if ((__this->fields)._UseBackgroundWorkerForSending_k__BackingField != false) {
                    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_bool);
                    System_Func_bool____ctor
                              (__this_01,(Il2CppObject *)__this,
                               (intptr_t)MethodInfo_Photon_Chat_ChatClient_SendOutgoingInBackground,
                               (MethodInfo_4F0BCE0 *)0x0);
                    millisecondsInterval = (__this->fields).msDeltaForServiceCalls;
                    if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
                      il2cpp_codegen_runtime_class_init
                                ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
                    }
                    ExitGames_Client_Photon_SupportClass__StartBackgroundCalls
                              (__this_01,millisecondsInterval,"ChatClient Service Thread",(MethodInfo *)0x0);
                  }
                  return bVar3;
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


// Photon.Chat.ChatClient$$ConnectAndSetStatus
// il2cpp: bool Photon_Chat_ChatClient__ConnectAndSetStatus (Photon_Chat_ChatClient_o* __this, System_String_o* appId, System_String_o* appVersion, Photon_Chat_AuthenticationValues_o* authValues, int32_t status, Il2CppObject* message, const MethodInfo* method);
// 0x579ff40

bool Photon_Chat_ChatClient__ConnectAndSetStatus
               (Photon_Chat_ChatClient_o *__this,System_String_o *appId,System_String_o *appVersion,
               Photon_Chat_AuthenticationValues_o *authValues,int32_t status,Il2CppObject *message,
               MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  undefined4 in_register_00000084;
  System_Nullable_int__Fields SStack_38;
  
  iVar2 = status;
  if (Il2CppMethodInitialized_07544a84 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Nullable_int_ctor);
    Il2CppMethodInitialized_07544a84 = '\x01';
  }
  SStack_38.hasValue = false;
  SStack_38._1_3_ = 0;
  SStack_38.value = 0;
  System_Nullable_int____ctor
            ((System_Nullable_int__o *)&SStack_38,status,
             (MethodInfo_3CD4BA0 *)MethodInfo_System_Nullable_int_ctor);
  (__this->fields).statusToSetWhenConnected.fields = SStack_38;
  (__this->fields).messageToSetWhenConnected = message;
  Il2CppCodeGenWriteBarrier(&(__this->fields).messageToSetWhenConnected);
  bVar1 = Photon_Chat_ChatClient__Connect
                    (__this,appId,appVersion,authValues,(MethodInfo *)CONCAT44(in_register_00000084,iVar2));
  return bVar1;
}


// Photon.Chat.ChatClient$$Service
// il2cpp: void Photon_Chat_ChatClient__Service (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x579ffe0

void Photon_Chat_ChatClient__Service(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  int iVar1;
  Photon_Chat_ChatPeer_o *pPVar2;
  bool bVar3;
  int32_t iVar4;
  
  do {
    pPVar2 = (__this->fields).chatPeer;
    if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) break;
    bVar3 = (*(pPVar2->klass->vtable)._14_DispatchIncomingCommands.methodPtr)
                      (pPVar2,(pPVar2->klass->vtable)._14_DispatchIncomingCommands.method);
  } while (bVar3);
  if ((__this->fields)._UseBackgroundWorkerForSending_k__BackingField == false) {
    iVar4 = System_Environment__get_TickCount((MethodInfo *)0x0);
    iVar1 = (__this->fields).msTimestampOfLastServiceCall;
    if ((iVar1 == 0) || ((__this->fields).msDeltaForServiceCalls < iVar4 - iVar1)) {
      iVar4 = System_Environment__get_TickCount((MethodInfo *)0x0);
      (__this->fields).msTimestampOfLastServiceCall = iVar4;
      do {
        pPVar2 = (__this->fields).chatPeer;
        if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) {
          return;
        }
        bVar3 = (*(pPVar2->klass->vtable)._12_SendOutgoingCommands.methodPtr)
                          (pPVar2,(pPVar2->klass->vtable)._12_SendOutgoingCommands.method);
      } while (bVar3);
    }
  }
  return;
}


// Photon.Chat.ChatClient$$SendOutgoingInBackground
// il2cpp: bool Photon_Chat_ChatClient__SendOutgoingInBackground (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x57a0080

bool Photon_Chat_ChatClient__SendOutgoingInBackground(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  bool bVar2;
  
  do {
    pPVar1 = (__this->fields).chatPeer;
    if (pPVar1 == (Photon_Chat_ChatPeer_o *)0x0) break;
    bVar2 = (*(pPVar1->klass->vtable)._12_SendOutgoingCommands.methodPtr)
                      (pPVar1,(pPVar1->klass->vtable)._12_SendOutgoingCommands.method);
  } while (bVar2);
  return (__this->fields)._State_k__BackingField != 0xb;
}


// Photon.Chat.ChatClient$$SendAcksOnly
// il2cpp: void Photon_Chat_ChatClient__SendAcksOnly (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x57a00c0

void Photon_Chat_ChatClient__SendAcksOnly(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  
  pPVar1 = (__this->fields).chatPeer;
  if (pPVar1 == (Photon_Chat_ChatPeer_o *)0x0) {
    return;
  }
  (*(pPVar1->klass->vtable)._13_SendAcksOnly.methodPtr)
            (pPVar1,(pPVar1->klass->vtable)._13_SendAcksOnly.method);
  return;
}


// Photon.Chat.ChatClient$$Disconnect
// il2cpp: void Photon_Chat_ChatClient__Disconnect (Photon_Chat_ChatClient_o* __this, int32_t cause, const MethodInfo* method);
// 0x57a00e0

void Photon_Chat_ChatClient__Disconnect(Photon_Chat_ChatClient_o *__this,int32_t cause,MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  uint8_t uVar2;
  
  pPVar1 = (__this->fields).chatPeer;
  if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
    uVar2 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                      ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar1,(MethodInfo *)0x0);
    if (uVar2 != 0) {
      (__this->fields)._State_k__BackingField = 10;
      (__this->fields)._DisconnectedCause_k__BackingField = cause;
      pPVar1 = (__this->fields).chatPeer;
      if (pPVar1 == (Photon_Chat_ChatPeer_o *)0x0) {
        ThrowNullReferenceException();
      }
      (*(pPVar1->klass->vtable)._8_Disconnect.methodPtr)(pPVar1,(pPVar1->klass->vtable)._8_Disconnect.method);
      return;
    }
  }
  return;
}


// Photon.Chat.ChatClient$$StopThread
// il2cpp: void Photon_Chat_ChatClient__StopThread (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x57a0140

void Photon_Chat_ChatClient__StopThread(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  
  pPVar1 = (__this->fields).chatPeer;
  if (pPVar1 == (Photon_Chat_ChatPeer_o *)0x0) {
    return;
  }
  (*(pPVar1->klass->vtable)._9_StopThread.methodPtr)(pPVar1,(pPVar1->klass->vtable)._9_StopThread.method);
  return;
}


// Photon.Chat.ChatClient$$Subscribe
// il2cpp: bool Photon_Chat_ChatClient__Subscribe (Photon_Chat_ChatClient_o* __this, System_String_array* channels, const MethodInfo* method);
// 0x57a0160

bool Photon_Chat_ChatClient__Subscribe
               (Photon_Chat_ChatClient_o *__this,System_String_array *channels,MethodInfo *method)

{
  bool bVar1;
  MethodInfo *in_RCX;
  
  bVar1 = Photon_Chat_ChatClient__Subscribe_56a0170(__this,channels,0,in_RCX);
  return bVar1;
}


// Photon.Chat.ChatClient$$Subscribe
// il2cpp: bool Photon_Chat_ChatClient__Subscribe (Photon_Chat_ChatClient_o* __this, System_String_array* channels, System_Int32_array* lastMsgIds, const MethodInfo* method);
// 0x57a0320
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a03e9: nop dword ptr [rax]
// asm:   0x57a05c9: nop dword ptr [rax]
// asm:   0x57a064d: nop dword ptr [rax]
// asm:   0x57a065f: jmp 0x57a0573

bool Photon_Chat_ChatClient__Subscribe_56a0320
               (Photon_Chat_ChatClient_o *__this,System_String_array *channels,System_Int32_array *lastMsgIds,
               MethodInfo *method)

{
  uint uVar1;
  Photon_Chat_ChatPeer_o *pPVar2;
  bool bVar3;
  ulong uVar4;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Il2CppObject *pIVar5;
  VirtualInvokeData *pVVar6;
  Il2CppClass *pIVar7;
  Il2CppObject *arg0;
  System_String_o *pSVar8;
  MethodInfo *method_00;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  ulong uVar10;
  uint8_t uVar11;
  long lVar12;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (Il2CppMethodInitialized_07544a85 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"Subscribe can't be called for empty or null channels-list.");
    il2cpp_codegen_initialize_runtime_metadata(&"Subscribe called while not connected to front end server.");
    il2cpp_codegen_initialize_runtime_metadata(&"Subscribe can't be called with a null or empty channel name at index {0}.");
    il2cpp_codegen_initialize_runtime_metadata(&"Subscribe can't be called when \"lastMsgIds\" array is null or does not have the same length as \"channels\" array.");
    Il2CppMethodInitialized_07544a85 = '\x01';
  }
  pSVar8 = "Subscribe can't be called for empty or null channels-list.";
  pPVar2 = (__this->fields).chatPeer;
  if ((__this->fields)._State_k__BackingField == 7) {
    if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a0781;
    if ((channels == (System_String_array *)0x0) || (uVar4 = channels->max_length, uVar4 == 0)) {
      if ((pPVar2->fields).DebugOut < 2) {
        return false;
      }
      pIVar5 = (Il2CppObject *)(__this->fields).listener;
      if (pIVar5 == (Il2CppObject *)0x0) goto label_057a0781;
      pIVar7 = pIVar5->klass;
      uVar4 = (ulong)(pIVar7->_2).interface_offsets_count;
      if (uVar4 != 0) {
        pIVar9 = (pIVar7->_1).interfaceOffsets;
        lVar12 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar9->interfaceType + lVar12) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar6 = pIVar7->vtable + *(int *)((long)&pIVar9->offset + lVar12);
            goto label_057a073d;
          }
          lVar12 = lVar12 + 0x10;
        } while (uVar4 * 0x10 != lVar12);
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar5,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a073d:
      method_00 = pVVar6->method;
      uVar11 = 2;
      goto label_057a0749;
    }
    if (0 < (int)uVar4) {
      uVar10 = 0;
      do {
        if ((uVar4 & 0xffffffff) <= uVar10) {
          ThrowIndexOutOfRangeException();
        }
        bVar3 = System_String__IsNullOrEmpty(channels->m_Items[uVar10],(MethodInfo *)0x0);
        if (bVar3) {
          pPVar2 = (__this->fields).chatPeer;
          if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a0781;
          if ((pPVar2->fields).DebugOut == 0) {
            return false;
          }
          pIVar5 = (Il2CppObject *)(__this->fields).listener;
          local_2c = (undefined4)uVar10;
          arg0 = il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
          pSVar8 = System_String__Format("Subscribe can't be called with a null or empty channel name at index {0}.",arg0,(MethodInfo *)0x0);
          if (pIVar5 == (Il2CppObject *)0x0) goto label_057a0781;
          pIVar7 = pIVar5->klass;
          uVar4 = (ulong)(pIVar7->_2).interface_offsets_count;
          if (uVar4 == 0) goto label_057a071f;
          pIVar9 = (pIVar7->_1).interfaceOffsets;
          lVar12 = 0;
          goto label_057a0710;
        }
        uVar10 = uVar10 + 1;
        uVar1 = (uint)channels->max_length;
        uVar4 = (ulong)uVar1;
      } while ((long)uVar10 < (long)(int)uVar1);
    }
    if ((lastMsgIds != (System_Int32_array *)0x0) && ((int)lastMsgIds->max_length == (int)uVar4)) {
      __this_00 = il2cpp_codegen_object_new
                            ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
      System_Collections_Generic_Dictionary_byte__object____ctor
                (__this_00,
                 (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
      if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
        System_Collections_Generic_Dictionary_byte__object___Add
                  (__this_00,0,&channels->obj,
                   (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
        System_Collections_Generic_Dictionary_byte__object___Add
                  (__this_00,9,&lastMsgIds->obj,
                   (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
        local_30 = 0xffffffff;
        pIVar5 = il2cpp_vm_Object_Box(g_data_07556710,&local_30);
        System_Collections_Generic_Dictionary_byte__object___Add
                  (__this_00,0xe,pIVar5,
                   (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
        pPVar2 = (__this->fields).chatPeer;
        if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
        }
        if (pPVar2 != (Photon_Chat_ChatPeer_o *)0x0) {
          bVar3 = (*(pPVar2->klass->vtable)._15_SendOperation.methodPtr)
                            (pPVar2,0,__this_00,
                             (ExitGames_Client_Photon_SendOptions_o)
                             (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).
                             fields,(pPVar2->klass->vtable)._15_SendOperation.method);
          return bVar3;
        }
      }
      goto label_057a0781;
    }
    pPVar2 = (__this->fields).chatPeer;
    if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a0781;
    if ((pPVar2->fields).DebugOut == 0) {
      return false;
    }
    pIVar5 = (Il2CppObject *)(__this->fields).listener;
    if (pIVar5 == (Il2CppObject *)0x0) goto label_057a0781;
    pIVar7 = pIVar5->klass;
    uVar4 = (ulong)(pIVar7->_2).interface_offsets_count;
    pSVar8 = "Subscribe can't be called when \"lastMsgIds\" array is null or does not have the same length as \"channels\" array.";
    if (uVar4 != 0) {
      pIVar9 = (pIVar7->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar9->interfaceType + lVar12) ==
            TypeInfo_Photon_Chat_IChatClientListener) goto label_057a0664;
        lVar12 = lVar12 + 0x10;
      } while (uVar4 * 0x10 != lVar12);
    }
  }
  else {
    if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) {
label_057a0781:
      ThrowNullReferenceException();
    }
    if ((pPVar2->fields).DebugOut == 0) {
      return false;
    }
    pIVar5 = (Il2CppObject *)(__this->fields).listener;
    if (pIVar5 == (Il2CppObject *)0x0) goto label_057a0781;
    pIVar7 = pIVar5->klass;
    uVar4 = (ulong)(pIVar7->_2).interface_offsets_count;
    pSVar8 = "Subscribe called while not connected to front end server.";
    if (uVar4 != 0) {
      pIVar9 = (pIVar7->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        pSVar8 = "Subscribe called while not connected to front end server.";
        if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar9->interfaceType + lVar12) ==
            TypeInfo_Photon_Chat_IChatClientListener) goto label_057a0664;
        lVar12 = lVar12 + 0x10;
        pSVar8 = "Subscribe called while not connected to front end server.";
      } while (uVar4 * 0x10 != lVar12);
    }
  }
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar5,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a0676:
  method_00 = pVVar6->method;
label_057a067d:
  uVar11 = 1;
label_057a0749:
  (*pVVar6->methodPtr)(pIVar5,uVar11,pSVar8,method_00);
  return false;
  while (lVar12 = lVar12 + 0x10, uVar4 * 0x10 != lVar12) {
label_057a0710:
    if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar9->interfaceType + lVar12) ==
        TypeInfo_Photon_Chat_IChatClientListener) {
      pVVar6 = pIVar7->vtable + *(int *)((long)&pIVar9->offset + lVar12);
      goto label_057a0770;
    }
  }
label_057a071f:
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar5,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a0770:
  method_00 = pVVar6->method;
  goto label_057a067d;
label_057a0664:
  pVVar6 = pIVar7->vtable + *(int *)((long)&pIVar9->offset + lVar12);
  goto label_057a0676;
}


// Photon.Chat.ChatClient$$Subscribe
// il2cpp: bool Photon_Chat_ChatClient__Subscribe (Photon_Chat_ChatClient_o* __this, System_String_array* channels, int32_t messagesFromHistory, const MethodInfo* method);
// 0x57a0170
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a023f: nop 
// asm:   0x57a02a9: nop dword ptr [rax]

bool Photon_Chat_ChatClient__Subscribe_56a0170
               (Photon_Chat_ChatClient_o *__this,System_String_array *channels,int32_t messagesFromHistory,
               MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_String_o *pSVar4;
  bool bVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  MethodInfo *method_00;
  uint8_t uVar8;
  long lVar9;
  Il2CppObject *obj;
  MethodInfo *in_R8;
  System_String_o *pSVar10;
  
  if (Il2CppMethodInitialized_07544a86 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&"Subscribe can't be called for empty or null channels-list.");
    il2cpp_codegen_initialize_runtime_metadata(&"Subscribe called while not connected to front end server.");
    Il2CppMethodInitialized_07544a86 = '\x01';
  }
  pSVar4 = "Subscribe can't be called for empty or null channels-list.";
  pSVar10 = "Subscribe called while not connected to front end server.";
  pPVar1 = (__this->fields).chatPeer;
  if ((__this->fields)._State_k__BackingField == 7) {
    if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
      if ((channels != (System_String_array *)0x0) && (channels->max_length != 0)) {
        bVar5 = Photon_Chat_ChatClient__SendChannelOperation(__this,channels,0,messagesFromHistory,in_R8);
        return bVar5;
      }
      if ((pPVar1->fields).DebugOut < 2) {
        return false;
      }
      obj = (Il2CppObject *)(__this->fields).listener;
      if (obj != (Il2CppObject *)0x0) {
        pIVar2 = obj->klass;
        uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
        if (uVar7 != 0) {
          pIVar3 = (pIVar2->_1).interfaceOffsets;
          lVar9 = 0;
          do {
            if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar9) ==
                TypeInfo_Photon_Chat_IChatClientListener) {
              pVVar6 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar9);
              goto label_057a02fd;
            }
            lVar9 = lVar9 + 0x10;
          } while (uVar7 * 0x10 != lVar9);
        }
        pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                           (obj,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a02fd:
        method_00 = pVVar6->method;
        uVar8 = 2;
        pSVar10 = pSVar4;
label_057a0309:
        (*pVVar6->methodPtr)(obj,uVar8,pSVar10,method_00);
        return false;
      }
    }
  }
  else if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
    if ((pPVar1->fields).DebugOut == 0) {
      return false;
    }
    obj = (Il2CppObject *)(__this->fields).listener;
    if (obj != (Il2CppObject *)0x0) {
      pIVar2 = obj->klass;
      uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar9 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar9) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar6 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar9);
            goto label_057a02dd;
          }
          lVar9 = lVar9 + 0x10;
        } while (uVar7 * 0x10 != lVar9);
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a02dd:
      method_00 = pVVar6->method;
      uVar8 = 1;
      goto label_057a0309;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$Unsubscribe
// il2cpp: bool Photon_Chat_ChatClient__Unsubscribe (Photon_Chat_ChatClient_o* __this, System_String_array* channels, const MethodInfo* method);
// 0x57a08e0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a096c: nop dword ptr [rax]
// asm:   0x57a0a89: nop dword ptr [rax]

bool Photon_Chat_ChatClient__Unsubscribe
               (Photon_Chat_ChatClient_o *__this,System_String_array *channels,MethodInfo *method)

{
  uint uVar1;
  Photon_Chat_ChatPeer_o *pPVar2;
  System_Collections_Generic_HashSet_object__o *__this_00;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_String_o *pSVar5;
  bool bVar6;
  ulong uVar7;
  VirtualInvokeData *pVVar8;
  MethodInfo *method_00;
  ulong uVar9;
  uint8_t uVar10;
  long lVar11;
  Il2CppObject *obj;
  MethodInfo *in_R8;
  System_String_o *pSVar12;
  
  if (Il2CppMethodInitialized_07544a87 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_string_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&"Unsubscribe can't be called for empty or null channels-list.");
    il2cpp_codegen_initialize_runtime_metadata(&"Unsubscribe called while not connected to front end server.");
    Il2CppMethodInitialized_07544a87 = '\x01';
  }
  pSVar5 = "Unsubscribe can't be called for empty or null channels-list.";
  pSVar12 = "Unsubscribe called while not connected to front end server.";
  pPVar2 = (__this->fields).chatPeer;
  if ((__this->fields)._State_k__BackingField == 7) {
    if (pPVar2 != (Photon_Chat_ChatPeer_o *)0x0) {
      if ((channels != (System_String_array *)0x0) && (uVar7 = channels->max_length, uVar7 != 0)) {
        if (0 < (int)uVar7) {
          uVar9 = 0;
          do {
            if ((uVar7 & 0xffffffff) <= uVar9) {
              ThrowIndexOutOfRangeException();
            }
            __this_00 = (System_Collections_Generic_HashSet_object__o *)
                        (__this->fields).PublicChannelsUnsubscribing;
            if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) goto label_057a0afc;
            System_Collections_Generic_HashSet_object___Add
                      (__this_00,(Il2CppObject *)channels->m_Items[uVar9],
                       (MethodInfo_4FB4450 *)MethodInfo_System_Collections_Generic_HashSet_string_Add);
            uVar9 = uVar9 + 1;
            uVar1 = (uint)channels->max_length;
            uVar7 = (ulong)uVar1;
          } while ((long)uVar9 < (long)(int)uVar1);
        }
        bVar6 = Photon_Chat_ChatClient__SendChannelOperation(__this,channels,1,0,in_R8);
        return bVar6;
      }
      if ((pPVar2->fields).DebugOut < 2) {
        return false;
      }
      obj = (Il2CppObject *)(__this->fields).listener;
      if (obj != (Il2CppObject *)0x0) {
        pIVar3 = obj->klass;
        uVar7 = (ulong)(pIVar3->_2).interface_offsets_count;
        if (uVar7 != 0) {
          pIVar4 = (pIVar3->_1).interfaceOffsets;
          lVar11 = 0;
          do {
            if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar4->interfaceType + lVar11) ==
                TypeInfo_Photon_Chat_IChatClientListener) {
              pVVar8 = pIVar3->vtable + *(int *)((long)&pIVar4->offset + lVar11);
              goto label_057a0add;
            }
            lVar11 = lVar11 + 0x10;
          } while (uVar7 * 0x10 != lVar11);
        }
        pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                           (obj,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a0add:
        method_00 = pVVar8->method;
        uVar10 = 2;
        pSVar12 = pSVar5;
label_057a0ae9:
        (*pVVar8->methodPtr)(obj,uVar10,pSVar12,method_00);
        return false;
      }
    }
  }
  else if (pPVar2 != (Photon_Chat_ChatPeer_o *)0x0) {
    if ((pPVar2->fields).DebugOut == 0) {
      return false;
    }
    obj = (Il2CppObject *)(__this->fields).listener;
    if (obj != (Il2CppObject *)0x0) {
      pIVar3 = obj->klass;
      uVar7 = (ulong)(pIVar3->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar4 = (pIVar3->_1).interfaceOffsets;
        lVar11 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar4->interfaceType + lVar11) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar8 = pIVar3->vtable + *(int *)((long)&pIVar4->offset + lVar11);
            goto label_057a0abd;
          }
          lVar11 = lVar11 + 0x10;
        } while (uVar7 * 0x10 != lVar11);
      }
      pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a0abd:
      method_00 = pVVar8->method;
      uVar10 = 1;
      goto label_057a0ae9;
    }
  }
label_057a0afc:
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$PublishMessage
// il2cpp: bool Photon_Chat_ChatClient__PublishMessage (Photon_Chat_ChatClient_o* __this, System_String_o* channelName, Il2CppObject* message, bool forwardAsWebhook, const MethodInfo* method);
// 0x57a0b10

bool Photon_Chat_ChatClient__PublishMessage
               (Photon_Chat_ChatClient_o *__this,System_String_o *channelName,Il2CppObject *message,
               bool forwardAsWebhook,MethodInfo *method)

{
  bool bVar1;
  MethodInfo *in_R9;
  
  bVar1 = Photon_Chat_ChatClient__publishMessage(__this,channelName,message,true,forwardAsWebhook,in_R9);
  return bVar1;
}


// Photon.Chat.ChatClient$$PublishMessageUnreliable
// il2cpp: bool Photon_Chat_ChatClient__PublishMessageUnreliable (Photon_Chat_ChatClient_o* __this, System_String_o* channelName, Il2CppObject* message, bool forwardAsWebhook, const MethodInfo* method);
// 0x57a0e20

bool Photon_Chat_ChatClient__PublishMessageUnreliable
               (Photon_Chat_ChatClient_o *__this,System_String_o *channelName,Il2CppObject *message,
               bool forwardAsWebhook,MethodInfo *method)

{
  bool bVar1;
  MethodInfo *in_R9;
  
  bVar1 = Photon_Chat_ChatClient__publishMessage(__this,channelName,message,false,forwardAsWebhook,in_R9);
  return bVar1;
}


// Photon.Chat.ChatClient$$publishMessage
// il2cpp: bool Photon_Chat_ChatClient__publishMessage (Photon_Chat_ChatClient_o* __this, System_String_o* channelName, Il2CppObject* message, bool reliable, bool forwardAsWebhook, const MethodInfo* method);
// 0x57a0b20
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a0d1e: nop 
// asm:   0x57a0d99: nop dword ptr [rax]

bool Photon_Chat_ChatClient__publishMessage
               (Photon_Chat_ChatClient_o *__this,System_String_o *channelName,Il2CppObject *message,
               bool reliable,bool forwardAsWebhook,MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  bool bVar4;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Il2CppObject *pIVar5;
  VirtualInvokeData *pVVar6;
  undefined7 in_register_00000009;
  ulong uVar7;
  MethodInfo *method_00;
  System_String_o *pSVar8;
  uint8_t uVar9;
  long lVar10;
  undefined1 uStack_3d;
  undefined4 uStack_3c;
  ExitGames_Client_Photon_SendOptions_Fields EStack_38;
  
  if (Il2CppMethodInitialized_07544a88 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"PublishMessage called while not connected to front end server.");
    il2cpp_codegen_initialize_runtime_metadata(&"PublishMessage parameters must be non-null and not empty.");
    Il2CppMethodInitialized_07544a88 = '\x01';
  }
  pSVar8 = "PublishMessage called while not connected to front end server.";
  pPVar1 = (__this->fields).chatPeer;
  if ((__this->fields)._State_k__BackingField == 7) {
    if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
      bVar4 = System_String__IsNullOrEmpty(channelName,(MethodInfo *)0x0);
      pSVar8 = "PublishMessage parameters must be non-null and not empty.";
      if ((message == (Il2CppObject *)0x0) || (bVar4)) {
        pPVar1 = (__this->fields).chatPeer;
        if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
          if ((pPVar1->fields).DebugOut < 2) {
            return false;
          }
          pIVar5 = (Il2CppObject *)(__this->fields).listener;
          if (pIVar5 != (Il2CppObject *)0x0) {
            pIVar2 = pIVar5->klass;
            uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
            if (uVar7 != 0) {
              pIVar3 = (pIVar2->_1).interfaceOffsets;
              lVar10 = 0;
              do {
                if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar10) ==
                    TypeInfo_Photon_Chat_IChatClientListener) {
                  pVVar6 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar10);
                  goto label_057a0ded;
                }
                lVar10 = lVar10 + 0x10;
              } while (uVar7 * 0x10 != lVar10);
            }
            pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                               (pIVar5,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a0ded:
            method_00 = pVVar6->method;
            uVar9 = 2;
            goto label_057a0df9;
          }
        }
      }
      else {
        uStack_3c = (undefined4)CONCAT71(in_register_00000009,reliable);
        __this_00 = il2cpp_codegen_object_new
                              ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
        System_Collections_Generic_Dictionary_byte__object____ctor
                  (__this_00,
                   (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
        if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
          System_Collections_Generic_Dictionary_byte__object___Add
                    (__this_00,1,(Il2CppObject *)channelName,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          System_Collections_Generic_Dictionary_byte__object___Add
                    (__this_00,3,message,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          if (forwardAsWebhook) {
            uStack_3d = 1;
            pIVar5 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_3d);
            System_Collections_Generic_Dictionary_byte__object___Add
                      (__this_00,0x15,pIVar5,
                       (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add)
            ;
          }
          pPVar1 = (__this->fields).chatPeer;
          EStack_38.DeliveryMode = 0;
          EStack_38.Encrypt = false;
          EStack_38.Channel = 0;
          EStack_38._6_2_ = 0;
          if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
          }
          ExitGames_Client_Photon_SendOptions__set_Reliability
                    ((ExitGames_Client_Photon_SendOptions_o *)&EStack_38,uStack_3c._0_1_,(MethodInfo *)0x0);
          if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
            bVar4 = (*(pPVar1->klass->vtable)._15_SendOperation.methodPtr)
                              (pPVar1,2,__this_00,(ExitGames_Client_Photon_SendOptions_o)EStack_38,
                               (pPVar1->klass->vtable)._15_SendOperation.method);
            return bVar4;
          }
        }
      }
    }
  }
  else if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
    if ((pPVar1->fields).DebugOut == 0) {
      return false;
    }
    pIVar5 = (Il2CppObject *)(__this->fields).listener;
    if (pIVar5 != (Il2CppObject *)0x0) {
      pIVar2 = pIVar5->klass;
      uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar10 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar10) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar6 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar10);
            goto label_057a0dcd;
          }
          lVar10 = lVar10 + 0x10;
        } while (uVar7 * 0x10 != lVar10);
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar5,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a0dcd:
      method_00 = pVVar6->method;
      uVar9 = 1;
label_057a0df9:
      (*pVVar6->methodPtr)(pIVar5,uVar9,pSVar8,method_00);
      return false;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$SendPrivateMessage
// il2cpp: bool Photon_Chat_ChatClient__SendPrivateMessage (Photon_Chat_ChatClient_o* __this, System_String_o* target, Il2CppObject* message, bool forwardAsWebhook, const MethodInfo* method);
// 0x57a0e30

bool Photon_Chat_ChatClient__SendPrivateMessage
               (Photon_Chat_ChatClient_o *__this,System_String_o *target,Il2CppObject *message,
               bool forwardAsWebhook,MethodInfo *method)

{
  undefined1 in_AL;
  bool bVar1;
  undefined7 in_register_00000001;
  
  bVar1 = Photon_Chat_ChatClient__sendPrivateMessage
                    (__this,target,message,false,true,forwardAsWebhook,
                     (MethodInfo *)CONCAT71(in_register_00000001,in_AL));
  return bVar1;
}


// Photon.Chat.ChatClient$$SendPrivateMessage
// il2cpp: bool Photon_Chat_ChatClient__SendPrivateMessage (Photon_Chat_ChatClient_o* __this, System_String_o* target, Il2CppObject* message, bool encrypt, bool forwardAsWebhook, const MethodInfo* method);
// 0x57a0e50

bool Photon_Chat_ChatClient__SendPrivateMessage_56a0e50
               (Photon_Chat_ChatClient_o *__this,System_String_o *target,Il2CppObject *message,bool encrypt,
               bool forwardAsWebhook,MethodInfo *method)

{
  undefined1 in_AL;
  bool bVar1;
  undefined7 in_register_00000001;
  
  bVar1 = Photon_Chat_ChatClient__sendPrivateMessage
                    (__this,target,message,encrypt,true,forwardAsWebhook,
                     (MethodInfo *)CONCAT71(in_register_00000001,in_AL));
  return bVar1;
}


// Photon.Chat.ChatClient$$SendPrivateMessageUnreliable
// il2cpp: bool Photon_Chat_ChatClient__SendPrivateMessageUnreliable (Photon_Chat_ChatClient_o* __this, System_String_o* target, Il2CppObject* message, bool encrypt, bool forwardAsWebhook, const MethodInfo* method);
// 0x57a1180

bool Photon_Chat_ChatClient__SendPrivateMessageUnreliable
               (Photon_Chat_ChatClient_o *__this,System_String_o *target,Il2CppObject *message,bool encrypt,
               bool forwardAsWebhook,MethodInfo *method)

{
  undefined1 in_AL;
  bool bVar1;
  undefined7 in_register_00000001;
  
  bVar1 = Photon_Chat_ChatClient__sendPrivateMessage
                    (__this,target,message,encrypt,false,forwardAsWebhook,
                     (MethodInfo *)CONCAT71(in_register_00000001,in_AL));
  return bVar1;
}


// Photon.Chat.ChatClient$$sendPrivateMessage
// il2cpp: bool Photon_Chat_ChatClient__sendPrivateMessage (Photon_Chat_ChatClient_o* __this, System_String_o* target, Il2CppObject* message, bool encrypt, bool reliable, bool forwardAsWebhook, const MethodInfo* method);
// 0x57a0e70
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a107c: nop dword ptr [rax]
// asm:   0x57a10f9: nop dword ptr [rax]

bool Photon_Chat_ChatClient__sendPrivateMessage
               (Photon_Chat_ChatClient_o *__this,System_String_o *target,Il2CppObject *message,bool encrypt,
               bool reliable,bool forwardAsWebhook,MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  bool bVar4;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Il2CppObject *pIVar5;
  VirtualInvokeData *pVVar6;
  undefined7 in_register_00000009;
  ulong uVar7;
  MethodInfo *method_00;
  System_String_o *pSVar8;
  uint8_t uVar9;
  long lVar10;
  undefined7 in_register_00000081;
  undefined1 local_41;
  ExitGames_Client_Photon_SendOptions_Fields local_40;
  undefined4 local_38;
  undefined4 local_34;
  
  if (Il2CppMethodInitialized_07544a89 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"SendPrivateMessage parameters must be non-null and not empty.");
    il2cpp_codegen_initialize_runtime_metadata(&"SendPrivateMessage called while not connected to front end server.");
    Il2CppMethodInitialized_07544a89 = '\x01';
  }
  pSVar8 = "SendPrivateMessage called while not connected to front end server.";
  pPVar1 = (__this->fields).chatPeer;
  if ((__this->fields)._State_k__BackingField == 7) {
    if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
      bVar4 = System_String__IsNullOrEmpty(target,(MethodInfo *)0x0);
      pSVar8 = "SendPrivateMessage parameters must be non-null and not empty.";
      if ((message == (Il2CppObject *)0x0) || (bVar4)) {
        pPVar1 = (__this->fields).chatPeer;
        if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
          if ((pPVar1->fields).DebugOut < 2) {
            return false;
          }
          pIVar5 = (Il2CppObject *)(__this->fields).listener;
          if (pIVar5 != (Il2CppObject *)0x0) {
            pIVar2 = pIVar5->klass;
            uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
            if (uVar7 != 0) {
              pIVar3 = (pIVar2->_1).interfaceOffsets;
              lVar10 = 0;
              do {
                if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar10) ==
                    TypeInfo_Photon_Chat_IChatClientListener) {
                  pVVar6 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar10);
                  goto label_057a114d;
                }
                lVar10 = lVar10 + 0x10;
              } while (uVar7 * 0x10 != lVar10);
            }
            pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                               (pIVar5,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a114d:
            method_00 = pVVar6->method;
            uVar9 = 2;
            goto label_057a1159;
          }
        }
      }
      else {
        local_38 = (undefined4)CONCAT71(in_register_00000081,reliable);
        local_34 = (undefined4)CONCAT71(in_register_00000009,encrypt);
        __this_00 = il2cpp_codegen_object_new
                              ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
        System_Collections_Generic_Dictionary_byte__object____ctor
                  (__this_00,
                   (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
        if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
          System_Collections_Generic_Dictionary_byte__object___Add
                    (__this_00,0xe1,(Il2CppObject *)target,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          System_Collections_Generic_Dictionary_byte__object___Add
                    (__this_00,3,message,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          if (forwardAsWebhook) {
            local_41 = 1;
            pIVar5 = il2cpp_vm_Object_Box(g_data_075566e0,&local_41);
            System_Collections_Generic_Dictionary_byte__object___Add
                      (__this_00,0x15,pIVar5,
                       (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add)
            ;
          }
          pPVar1 = (__this->fields).chatPeer;
          local_40.DeliveryMode = 0;
          local_40.Encrypt = false;
          local_40.Channel = 0;
          local_40._6_2_ = 0;
          if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
          }
          ExitGames_Client_Photon_SendOptions__set_Reliability
                    ((ExitGames_Client_Photon_SendOptions_o *)&local_40,local_38._0_1_,(MethodInfo *)0x0);
          local_40.Encrypt = SUB41(local_34,0);
          if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
            bVar4 = (*(pPVar1->klass->vtable)._15_SendOperation.methodPtr)
                              (pPVar1,3,__this_00,(ExitGames_Client_Photon_SendOptions_o)local_40,
                               (pPVar1->klass->vtable)._15_SendOperation.method);
            return bVar4;
          }
        }
      }
    }
  }
  else if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
    if ((pPVar1->fields).DebugOut == 0) {
      return false;
    }
    pIVar5 = (Il2CppObject *)(__this->fields).listener;
    if (pIVar5 != (Il2CppObject *)0x0) {
      pIVar2 = pIVar5->klass;
      uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar10 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar10) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar6 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar10);
            goto label_057a112d;
          }
          lVar10 = lVar10 + 0x10;
        } while (uVar7 * 0x10 != lVar10);
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar5,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a112d:
      method_00 = pVVar6->method;
      uVar9 = 1;
label_057a1159:
      (*pVVar6->methodPtr)(pIVar5,uVar9,pSVar8,method_00);
      return false;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$SetOnlineStatus
// il2cpp: bool Photon_Chat_ChatClient__SetOnlineStatus (Photon_Chat_ChatClient_o* __this, int32_t status, Il2CppObject* message, bool skipMessage, const MethodInfo* method);
// 0x57a1190
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a130c: nop dword ptr [rax]

bool Photon_Chat_ChatClient__SetOnlineStatus
               (Photon_Chat_ChatClient_o *__this,int32_t status,Il2CppObject *message,bool skipMessage,
               MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_String_o *pSVar4;
  bool bVar5;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Il2CppObject *pIVar6;
  VirtualInvokeData *pVVar7;
  ulong uVar8;
  uint8_t key;
  long lVar9;
  undefined1 local_2d;
  int32_t local_2c;
  
  if (Il2CppMethodInitialized_07544a8a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"SetOnlineStatus called while not connected to front end server.");
    Il2CppMethodInitialized_07544a8a = '\x01';
  }
  pSVar4 = "SetOnlineStatus called while not connected to front end server.";
  pPVar1 = (__this->fields).chatPeer;
  if ((__this->fields)._State_k__BackingField == 7) {
    if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
      __this_00 = il2cpp_codegen_object_new
                            ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
      System_Collections_Generic_Dictionary_byte__object____ctor
                (__this_00,
                 (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
      local_2c = status;
      pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
      if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
        System_Collections_Generic_Dictionary_byte__object___Add
                  (__this_00,10,pIVar6,
                   (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
        if (skipMessage) {
          local_2d = 1;
          message = il2cpp_vm_Object_Box(g_data_075566f0,&local_2d);
          key = 0xc;
        }
        else {
          key = 3;
        }
        System_Collections_Generic_Dictionary_byte__object___set_Item
                  (__this_00,key,message,
                   (MethodInfo_49C8480 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item
                  );
        pPVar1 = (__this->fields).chatPeer;
        if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
        }
        if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
          bVar5 = (*(pPVar1->klass->vtable)._15_SendOperation.methodPtr)
                            (pPVar1,5,__this_00,
                             (ExitGames_Client_Photon_SendOptions_o)
                             (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).
                             fields,(pPVar1->klass->vtable)._15_SendOperation.method);
          return bVar5;
        }
      }
    }
  }
  else if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
    if ((pPVar1->fields).DebugOut != 0) {
      pIVar6 = (Il2CppObject *)(__this->fields).listener;
      if (pIVar6 == (Il2CppObject *)0x0) goto label_057a13c6;
      pIVar2 = pIVar6->klass;
      uVar8 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar8 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar9 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar9) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar7 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar9);
            goto label_057a13a6;
          }
          lVar9 = lVar9 + 0x10;
        } while (uVar8 * 0x10 != lVar9);
      }
      pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar6,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a13a6:
      (*pVVar7->methodPtr)(pIVar6,1,pSVar4,pVVar7->method);
    }
    return false;
  }
label_057a13c6:
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$SetOnlineStatus
// il2cpp: bool Photon_Chat_ChatClient__SetOnlineStatus (Photon_Chat_ChatClient_o* __this, int32_t status, const MethodInfo* method);
// 0x57a13d0

bool Photon_Chat_ChatClient__SetOnlineStatus_56a13d0
               (Photon_Chat_ChatClient_o *__this,int32_t status,MethodInfo *method)

{
  bool bVar1;
  MethodInfo *in_R8;
  
  bVar1 = Photon_Chat_ChatClient__SetOnlineStatus(__this,status,(Il2CppObject *)0x0,true,in_R8);
  return bVar1;
}


// Photon.Chat.ChatClient$$SetOnlineStatus
// il2cpp: bool Photon_Chat_ChatClient__SetOnlineStatus (Photon_Chat_ChatClient_o* __this, int32_t status, Il2CppObject* message, const MethodInfo* method);
// 0x57a13e0

bool Photon_Chat_ChatClient__SetOnlineStatus_56a13e0
               (Photon_Chat_ChatClient_o *__this,int32_t status,Il2CppObject *message,MethodInfo *method)

{
  bool bVar1;
  MethodInfo *in_R8;
  
  bVar1 = Photon_Chat_ChatClient__SetOnlineStatus(__this,status,message,false,in_R8);
  return bVar1;
}


// Photon.Chat.ChatClient$$AddFriends
// il2cpp: bool Photon_Chat_ChatClient__AddFriends (Photon_Chat_ChatClient_o* __this, System_String_array* friends, const MethodInfo* method);
// 0x57a13f0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a1619: nop dword ptr [rax]
// asm:   0x57a16ef: nop 

bool Photon_Chat_ChatClient__AddFriends
               (Photon_Chat_ChatClient_o *__this,System_String_array *friends,MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  bool bVar4;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  VirtualInvokeData *pVVar7;
  int iVar8;
  ulong uVar9;
  MethodInfo *method_00;
  uint8_t uVar10;
  long lVar11;
  Il2CppObject *obj;
  int32_t local_1c;
  
  if (Il2CppMethodInitialized_07544a8b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"AddFriends max list size exceeded: ");
    il2cpp_codegen_initialize_runtime_metadata(&"AddFriends called while not connected to front end server.");
    il2cpp_codegen_initialize_runtime_metadata(&" > ");
    il2cpp_codegen_initialize_runtime_metadata(&"AddFriends can't be called for empty or null list.");
    Il2CppMethodInitialized_07544a8b = '\x01';
  }
  pSVar6 = "AddFriends can't be called for empty or null list.";
  pSVar5 = "AddFriends called while not connected to front end server.";
  pPVar1 = (__this->fields).chatPeer;
  if ((__this->fields)._State_k__BackingField == 7) {
    if (pPVar1 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a1755;
    if ((friends == (System_String_array *)0x0) || (friends->max_length == 0)) {
      if ((pPVar1->fields).DebugOut < 2) {
        return false;
      }
      obj = (Il2CppObject *)(__this->fields).listener;
      if (obj == (Il2CppObject *)0x0) goto label_057a1755;
      pIVar2 = obj->klass;
      uVar9 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar9 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar11 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar11) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar7 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar11);
            goto label_057a171d;
          }
          lVar11 = lVar11 + 0x10;
        } while (uVar9 * 0x10 != lVar11);
      }
      pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a171d:
      method_00 = pVVar7->method;
    }
    else {
      iVar8 = (int)friends->max_length;
      if (iVar8 < 0x401) {
        __this_00 = il2cpp_codegen_object_new
                              ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
        System_Collections_Generic_Dictionary_byte__object____ctor
                  (__this_00,
                   (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
        if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
          System_Collections_Generic_Dictionary_byte__object___Add
                    (__this_00,0xb,&friends->obj,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          pPVar1 = (__this->fields).chatPeer;
          if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
          }
          if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
            bVar4 = (*(pPVar1->klass->vtable)._15_SendOperation.methodPtr)
                              (pPVar1,6,__this_00,
                               (ExitGames_Client_Photon_SendOptions_o)
                               (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).
                               fields,(pPVar1->klass->vtable)._15_SendOperation.method);
            return bVar4;
          }
        }
        goto label_057a1755;
      }
      if ((pPVar1->fields).DebugOut < 2) {
        return false;
      }
      obj = (Il2CppObject *)(__this->fields).listener;
      local_1c = iVar8;
      pSVar5 = System_Int32__ToString(&local_1c,(MethodInfo *)0x0);
      local_1c = 0x400;
      pSVar6 = System_Int32__ToString(&local_1c,(MethodInfo *)0x0);
      pSVar6 = System_String__Concat_5302810
                         ("AddFriends max list size exceeded: ",pSVar5," > ",pSVar6,(MethodInfo *)0x0);
      if (obj == (Il2CppObject *)0x0) goto label_057a1755;
      pIVar2 = obj->klass;
      uVar9 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar9 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar11 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar11) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar7 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar11);
            goto label_057a1738;
          }
          lVar11 = lVar11 + 0x10;
        } while (uVar9 * 0x10 != lVar11);
      }
      pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a1738:
      method_00 = pVVar7->method;
    }
    uVar10 = 2;
    pSVar5 = pSVar6;
label_057a1744:
    (*pVVar7->methodPtr)(obj,uVar10,pSVar5,method_00);
    return false;
  }
  if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
    if ((pPVar1->fields).DebugOut == 0) {
      return false;
    }
    obj = (Il2CppObject *)(__this->fields).listener;
    if (obj != (Il2CppObject *)0x0) {
      pIVar2 = obj->klass;
      uVar9 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar9 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar11 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar11) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar7 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar11);
            goto label_057a1654;
          }
          lVar11 = lVar11 + 0x10;
        } while (uVar9 * 0x10 != lVar11);
      }
      pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a1654:
      method_00 = pVVar7->method;
      uVar10 = 1;
      goto label_057a1744;
    }
  }
label_057a1755:
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$RemoveFriends
// il2cpp: bool Photon_Chat_ChatClient__RemoveFriends (Photon_Chat_ChatClient_o* __this, System_String_array* friends, const MethodInfo* method);
// 0x57a1760
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a1989: nop dword ptr [rax]
// asm:   0x57a1a5f: nop 

bool Photon_Chat_ChatClient__RemoveFriends
               (Photon_Chat_ChatClient_o *__this,System_String_array *friends,MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  bool bVar4;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  VirtualInvokeData *pVVar7;
  int iVar8;
  ulong uVar9;
  MethodInfo *method_00;
  uint8_t uVar10;
  long lVar11;
  Il2CppObject *obj;
  int32_t iStack_1c;
  
  if (Il2CppMethodInitialized_07544a8c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"RemoveFriends can't be called for empty or null list.");
    il2cpp_codegen_initialize_runtime_metadata(&"RemoveFriends max list size exceeded: ");
    il2cpp_codegen_initialize_runtime_metadata(&" > ");
    il2cpp_codegen_initialize_runtime_metadata(&"RemoveFriends called while not connected to front end server.");
    Il2CppMethodInitialized_07544a8c = '\x01';
  }
  pSVar6 = "RemoveFriends can't be called for empty or null list.";
  pSVar5 = "RemoveFriends called while not connected to front end server.";
  pPVar1 = (__this->fields).chatPeer;
  if ((__this->fields)._State_k__BackingField == 7) {
    if (pPVar1 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a1ac5;
    if ((friends == (System_String_array *)0x0) || (friends->max_length == 0)) {
      if ((pPVar1->fields).DebugOut < 2) {
        return false;
      }
      obj = (Il2CppObject *)(__this->fields).listener;
      if (obj == (Il2CppObject *)0x0) goto label_057a1ac5;
      pIVar2 = obj->klass;
      uVar9 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar9 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar11 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar11) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar7 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar11);
            goto label_057a1a8d;
          }
          lVar11 = lVar11 + 0x10;
        } while (uVar9 * 0x10 != lVar11);
      }
      pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a1a8d:
      method_00 = pVVar7->method;
    }
    else {
      iVar8 = (int)friends->max_length;
      if (iVar8 < 0x401) {
        __this_00 = il2cpp_codegen_object_new
                              ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
        System_Collections_Generic_Dictionary_byte__object____ctor
                  (__this_00,
                   (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
        if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
          System_Collections_Generic_Dictionary_byte__object___Add
                    (__this_00,0xb,&friends->obj,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          pPVar1 = (__this->fields).chatPeer;
          if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
          }
          if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
            bVar4 = (*(pPVar1->klass->vtable)._15_SendOperation.methodPtr)
                              (pPVar1,7,__this_00,
                               (ExitGames_Client_Photon_SendOptions_o)
                               (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).
                               fields,(pPVar1->klass->vtable)._15_SendOperation.method);
            return bVar4;
          }
        }
        goto label_057a1ac5;
      }
      if ((pPVar1->fields).DebugOut < 2) {
        return false;
      }
      obj = (Il2CppObject *)(__this->fields).listener;
      iStack_1c = iVar8;
      pSVar5 = System_Int32__ToString(&iStack_1c,(MethodInfo *)0x0);
      iStack_1c = 0x400;
      pSVar6 = System_Int32__ToString(&iStack_1c,(MethodInfo *)0x0);
      pSVar6 = System_String__Concat_5302810
                         ("RemoveFriends max list size exceeded: ",pSVar5," > ",pSVar6,(MethodInfo *)0x0);
      if (obj == (Il2CppObject *)0x0) goto label_057a1ac5;
      pIVar2 = obj->klass;
      uVar9 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar9 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar11 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar11) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar7 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar11);
            goto label_057a1aa8;
          }
          lVar11 = lVar11 + 0x10;
        } while (uVar9 * 0x10 != lVar11);
      }
      pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a1aa8:
      method_00 = pVVar7->method;
    }
    uVar10 = 2;
    pSVar5 = pSVar6;
label_057a1ab4:
    (*pVVar7->methodPtr)(obj,uVar10,pSVar5,method_00);
    return false;
  }
  if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
    if ((pPVar1->fields).DebugOut == 0) {
      return false;
    }
    obj = (Il2CppObject *)(__this->fields).listener;
    if (obj != (Il2CppObject *)0x0) {
      pIVar2 = obj->klass;
      uVar9 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar9 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar11 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar11) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar7 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar11);
            goto label_057a19c4;
          }
          lVar11 = lVar11 + 0x10;
        } while (uVar9 * 0x10 != lVar11);
      }
      pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a19c4:
      method_00 = pVVar7->method;
      uVar10 = 1;
      goto label_057a1ab4;
    }
  }
label_057a1ac5:
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$GetPrivateChannelNameByUser
// il2cpp: System_String_o* Photon_Chat_ChatClient__GetPrivateChannelNameByUser (Photon_Chat_ChatClient_o* __this, System_String_o* userName, const MethodInfo* method);
// 0x57a1ad0

System_String_o *
Photon_Chat_ChatClient__GetPrivateChannelNameByUser
          (Photon_Chat_ChatClient_o *__this,System_String_o *userName,MethodInfo *method)

{
  Photon_Chat_AuthenticationValues_o *pPVar1;
  System_String_o *pSVar2;
  
  if (Il2CppMethodInitialized_07544a8d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"{0}:{1}");
    Il2CppMethodInitialized_07544a8d = '\x01';
  }
  pPVar1 = (__this->fields)._AuthValues_k__BackingField;
  if (pPVar1 == (Photon_Chat_AuthenticationValues_o *)0x0) {
    pSVar2 = (System_String_o *)0x0;
  }
  else {
    pSVar2 = (pPVar1->fields)._UserId_k__BackingField;
  }
  pSVar2 = System_String__Format_5302c50
                     ("{0}:{1}",(Il2CppObject *)pSVar2,(Il2CppObject *)userName,(MethodInfo *)0x0)
  ;
  return pSVar2;
}


// Photon.Chat.ChatClient$$TryGetChannel
// il2cpp: bool Photon_Chat_ChatClient__TryGetChannel (Photon_Chat_ChatClient_o* __this, System_String_o* channelName, bool isPrivate, Photon_Chat_ChatChannel_o** channel, const MethodInfo* method);
// 0x57a1b30

bool Photon_Chat_ChatClient__TryGetChannel
               (Photon_Chat_ChatClient_o *__this,System_String_o *channelName,bool isPrivate,
               Photon_Chat_ChatChannel_o **channel,MethodInfo *method)

{
  bool bVar1;
  System_Collections_Generic_Dictionary_string__ChatChannel__o *__this_00;
  
  if (Il2CppMethodInitialized_07544a8e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_TryGetValue);
    Il2CppMethodInitialized_07544a8e = '\x01';
  }
  if (isPrivate) {
    __this_00 = (__this->fields).PrivateChannels;
  }
  else {
    __this_00 = (__this->fields).PublicChannels;
  }
  if (__this_00 == (System_Collections_Generic_Dictionary_string__ChatChannel__o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                     (Il2CppObject *)channelName,(Il2CppObject **)channel,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_TryGetValue);
  return bVar1;
}


// Photon.Chat.ChatClient$$TryGetChannel
// il2cpp: bool Photon_Chat_ChatClient__TryGetChannel (Photon_Chat_ChatClient_o* __this, System_String_o* channelName, Photon_Chat_ChatChannel_o** channel, const MethodInfo* method);
// 0x57a1ba0

bool Photon_Chat_ChatClient__TryGetChannel_56a1ba0
               (Photon_Chat_ChatClient_o *__this,System_String_o *channelName,
               Photon_Chat_ChatChannel_o **channel,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544a8f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_TryGetValue);
    Il2CppMethodInitialized_07544a8f = '\x01';
  }
  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).PublicChannels;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                      (pSVar1,(Il2CppObject *)channelName,(Il2CppObject **)channel,
                       (MethodInfo_4AAF440 *)
                       MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_TryGetValue);
    if (bVar2) {
      return true;
    }
    pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).PrivateChannels;
    if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      bVar2 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                        (pSVar1,(Il2CppObject *)channelName,(Il2CppObject **)channel,
                         (MethodInfo_4AAF440 *)
                         MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_TryGetValue);
      return bVar2;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$TryGetPrivateChannelByUser
// il2cpp: bool Photon_Chat_ChatClient__TryGetPrivateChannelByUser (Photon_Chat_ChatClient_o* __this, System_String_o* userId, Photon_Chat_ChatChannel_o** channel, const MethodInfo* method);
// 0x57a1c30

bool Photon_Chat_ChatClient__TryGetPrivateChannelByUser
               (Photon_Chat_ChatClient_o *__this,System_String_o *userId,Photon_Chat_ChatChannel_o **channel,
               MethodInfo *method)

{
  Photon_Chat_AuthenticationValues_o *pPVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  bool bVar2;
  System_String_o *pSVar3;
  
  *channel = (Photon_Chat_ChatChannel_o *)0x0;
  Il2CppCodeGenWriteBarrier(channel);
  bVar2 = System_String__IsNullOrEmpty(userId,(MethodInfo *)0x0);
  if (bVar2) {
    return false;
  }
  if (Il2CppMethodInitialized_07544a8d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"{0}:{1}");
    Il2CppMethodInitialized_07544a8d = '\x01';
  }
  pPVar1 = (__this->fields)._AuthValues_k__BackingField;
  if (pPVar1 == (Photon_Chat_AuthenticationValues_o *)0x0) {
    pSVar3 = (System_String_o *)0x0;
  }
  else {
    pSVar3 = (pPVar1->fields)._UserId_k__BackingField;
  }
  pSVar3 = System_String__Format_5302c50
                     ("{0}:{1}",(Il2CppObject *)pSVar3,(Il2CppObject *)userId,(MethodInfo *)0x0);
  if (Il2CppMethodInitialized_07544a8e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_TryGetValue);
    Il2CppMethodInitialized_07544a8e = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).PrivateChannels;
  if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar2 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    (__this_00,(Il2CppObject *)pSVar3,(Il2CppObject **)channel,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_TryGetValue);
  return bVar2;
}


// Photon.Chat.ChatClient$$set_DebugOut
// il2cpp: void Photon_Chat_ChatClient__set_DebugOut (Photon_Chat_ChatClient_o* __this, uint8_t value, const MethodInfo* method);
// 0x579fcc0

void Photon_Chat_ChatClient__set_DebugOut(Photon_Chat_ChatClient_o *__this,uint8_t value,MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  
  pPVar1 = (__this->fields).chatPeer;
  if (pPVar1 == (Photon_Chat_ChatPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  (pPVar1->fields).DebugOut = value;
  return;
}


// Photon.Chat.ChatClient$$get_DebugOut
// il2cpp: uint8_t Photon_Chat_ChatClient__get_DebugOut (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x57a0790

uint8_t Photon_Chat_ChatClient__get_DebugOut(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  
  pPVar1 = (__this->fields).chatPeer;
  if (pPVar1 == (Photon_Chat_ChatPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar1->fields).DebugOut;
}


// Photon.Chat.ChatClient$$ExitGames.Client.Photon.IPhotonPeerListener.DebugReturn
// il2cpp: void Photon_Chat_ChatClient__ExitGames_Client_Photon_IPhotonPeerListener_DebugReturn (Photon_Chat_ChatClient_o* __this, uint8_t level, System_String_o* message, const MethodInfo* method);
// 0x57a1cf0

void Photon_Chat_ChatClient__ExitGames_Client_Photon_IPhotonPeerListener_DebugReturn
               (Photon_Chat_ChatClient_o *__this,uint8_t level,System_String_o *message,MethodInfo *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  VirtualInvokeData *pVVar3;
  ulong uVar4;
  long lVar5;
  
  if (Il2CppMethodInitialized_07544a90 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    Il2CppMethodInitialized_07544a90 = '\x01';
  }
  obj = (Il2CppObject *)(__this->fields).listener;
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1 = obj->klass;
  uVar4 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar4 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar5 = 0;
    do {
      if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar2->interfaceType + lVar5) ==
          TypeInfo_Photon_Chat_IChatClientListener) {
        pVVar3 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar5);
        goto label_057a1d7d;
      }
      lVar5 = lVar5 + 0x10;
    } while (uVar4 * 0x10 != lVar5);
  }
  pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath
                     (obj,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a1d7d:
  (*pVVar3->methodPtr)(obj,level,message,pVVar3->method);
  return;
}


// Photon.Chat.ChatClient$$ExitGames.Client.Photon.IPhotonPeerListener.OnEvent
// il2cpp: void Photon_Chat_ChatClient__ExitGames_Client_Photon_IPhotonPeerListener_OnEvent (Photon_Chat_ChatClient_o* __this, ExitGames_Client_Photon_EventData_o* eventData, const MethodInfo* method);
// 0x57a1da0

void Photon_Chat_ChatClient__ExitGames_Client_Photon_IPhotonPeerListener_OnEvent
               (Photon_Chat_ChatClient_o *__this,ExitGames_Client_Photon_EventData_o *eventData,
               MethodInfo *method)

{
  if (eventData == (ExitGames_Client_Photon_EventData_o *)0x0) {
    ThrowNullReferenceException();
  }
  switch((eventData->fields).Code) {
  case 0:
    Photon_Chat_ChatClient__HandleChatMessagesEvent(__this,eventData,method);
    return;
  default:
    return;
  case 2:
    Photon_Chat_ChatClient__HandlePrivateMessageEvent(__this,eventData,method);
    return;
  case 4:
    Photon_Chat_ChatClient__HandleStatusUpdate(__this,eventData,method);
    return;
  case 5:
    Photon_Chat_ChatClient__HandleSubscribeEvent(__this,eventData,method);
    return;
  case 6:
    Photon_Chat_ChatClient__HandleUnsubscribeEvent(__this,eventData,method);
    return;
  case 8:
    Photon_Chat_ChatClient__HandleUserSubscribedEvent(__this,eventData,method);
    return;
  case 9:
    Photon_Chat_ChatClient__HandleUserUnsubscribedEvent(__this,eventData,method);
    return;
  }
}


// Photon.Chat.ChatClient$$ExitGames.Client.Photon.IPhotonPeerListener.OnOperationResponse
// il2cpp: void Photon_Chat_ChatClient__ExitGames_Client_Photon_IPhotonPeerListener_OnOperationResponse (Photon_Chat_ChatClient_o* __this, ExitGames_Client_Photon_OperationResponse_o* operationResponse, const MethodInfo* method);
// 0x57a35f0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a36ed: nop dword ptr [rax]
// asm:   0x57a3703: jmp 0x57a379f

void Photon_Chat_ChatClient__ExitGames_Client_Photon_IPhotonPeerListener_OnOperationResponse
               (Photon_Chat_ChatClient_o *__this,
               ExitGames_Client_Photon_OperationResponse_o *operationResponse,MethodInfo *method)

{
  uint8_t uVar1;
  short sVar2;
  Photon_Chat_ChatPeer_o *pPVar3;
  Il2CppObject *obj;
  undefined8 in_RAX;
  Il2CppObject *pIVar4;
  System_String_o *pSVar5;
  Il2CppObject *arg1;
  VirtualInvokeData *pVVar6;
  Il2CppClass *pIVar7;
  ulong uVar8;
  MethodInfo *extraout_RDX;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  long lVar10;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544a91 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&"Chat Operation {0} failed (Code: {1}). Debug Message: {2}");
    il2cpp_codegen_initialize_runtime_metadata(&"Chat Operation {0} unknown on server. Check your AppId and make sure it's for a Chat application.");
    Il2CppMethodInitialized_07544a91 = '\x01';
    method = extraout_RDX;
  }
  if (operationResponse != (ExitGames_Client_Photon_OperationResponse_o *)0x0) {
    uVar1 = (operationResponse->fields).OperationCode;
    if (uVar1 == 0xe6) {
      Photon_Chat_ChatClient__HandleAuthResponse(__this,operationResponse,method);
      return;
    }
    sVar2 = (operationResponse->fields).ReturnCode;
    if (sVar2 == 0) {
      return;
    }
    pPVar3 = (__this->fields).chatPeer;
    if (pPVar3 != (Photon_Chat_ChatPeer_o *)0x0) {
      if ((pPVar3->fields).DebugOut == 0) {
        return;
      }
      obj = (Il2CppObject *)(__this->fields).listener;
      if (sVar2 == -2) {
        uStack_28._0_6_ = CONCAT15(uVar1,(undefined5)uStack_28);
        pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_28 + 5));
        pSVar5 = System_String__Format("Chat Operation {0} unknown on server. Check your AppId and make sure it's for a Chat application.",pIVar4,(MethodInfo *)0x0);
        if (obj == (Il2CppObject *)0x0) goto label_057a37da;
        pIVar7 = obj->klass;
        uVar8 = (ulong)(pIVar7->_2).interface_offsets_count;
        if (uVar8 != 0) {
          pIVar9 = (pIVar7->_1).interfaceOffsets;
          lVar10 = 0;
          do {
            if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar9->interfaceType + lVar10) ==
                TypeInfo_Photon_Chat_IChatClientListener) goto label_057a37ab;
            lVar10 = lVar10 + 0x10;
          } while (uVar8 * 0x10 != lVar10);
        }
      }
      else {
        uStack_28._0_5_ = CONCAT14(uVar1,(undefined4)uStack_28);
        pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_28 + 4));
        uStack_28 = CONCAT26((operationResponse->fields).ReturnCode,(undefined6)uStack_28);
        arg1 = il2cpp_vm_Object_Box(g_data_07556700,(void *)((long)&uStack_28 + 6));
        pSVar5 = System_String__Format_5302ca0
                           ("Chat Operation {0} failed (Code: {1}). Debug Message: {2}",pIVar4,arg1,
                            (Il2CppObject *)(operationResponse->fields).DebugMessage,(MethodInfo *)0x0);
        if (obj == (Il2CppObject *)0x0) goto label_057a37da;
        pIVar7 = obj->klass;
        uVar8 = (ulong)(pIVar7->_2).interface_offsets_count;
        if (uVar8 != 0) {
          pIVar9 = (pIVar7->_1).interfaceOffsets;
          lVar10 = 0;
          do {
            if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar9->interfaceType + lVar10) ==
                TypeInfo_Photon_Chat_IChatClientListener) goto label_057a37ab;
            lVar10 = lVar10 + 0x10;
          } while (uVar8 * 0x10 != lVar10);
        }
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
      goto label_057a37bd;
    }
  }
label_057a37da:
  ThrowNullReferenceException();
label_057a37ab:
  pVVar6 = pIVar7->vtable + *(int *)((long)&pIVar9->offset + lVar10);
label_057a37bd:
  (*pVVar6->methodPtr)(obj,1,pSVar5,pVVar6->method);
  return;
}


// Photon.Chat.ChatClient$$ExitGames.Client.Photon.IPhotonPeerListener.OnStatusChanged
// il2cpp: void Photon_Chat_ChatClient__ExitGames_Client_Photon_IPhotonPeerListener_OnStatusChanged (Photon_Chat_ChatClient_o* __this, int32_t statusCode, const MethodInfo* method);
// 0x57a4040

void Photon_Chat_ChatClient__ExitGames_Client_Photon_IPhotonPeerListener_OnStatusChanged
               (Photon_Chat_ChatClient_o *__this,int32_t statusCode,MethodInfo *method)

{
  int iVar1;
  Photon_Chat_ChatPeer_o *pPVar2;
  Photon_Chat_IChatClientListener_o *pPVar3;
  Il2CppObject *obj;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  Photon_Chat_AuthenticationValues_o *pPVar6;
  uint8_t uVar7;
  bool bVar8;
  undefined8 in_RAX;
  undefined8 uVar9;
  Il2CppObject *arg0;
  System_String_o *pSVar10;
  VirtualInvokeData *pVVar11;
  Il2CppObject *pIVar12;
  ulong uVar13;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  int32_t cause;
  undefined4 in_register_00000034;
  MethodInfo *pMVar14;
  long lVar15;
  MethodInfo *in_R8;
  undefined8 uStack_28;
  
  pMVar14 = (MethodInfo *)CONCAT44(in_register_00000034,statusCode);
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544a92 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_ChatState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&"Got a unexpected Disconnect in ChatState: {0}. Server: {1} Trace: {2}");
    il2cpp_codegen_initialize_runtime_metadata(&"Error authenticating on frontend! Check log output, AuthValues and if you're connected. State: {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"This connection was rejected due to the apps CCU limit.");
    il2cpp_codegen_initialize_runtime_metadata(&"Error establishing encryption");
    Il2CppMethodInitialized_07544a92 = '\x01';
    method = extraout_RDX;
  }
  switch(statusCode) {
  case 0x3fe:
  case 0x3ff:
  case 0x419:
    (__this->fields)._DisconnectedCause_k__BackingField = 1;
    if (((__this->fields)._EnableProtocolFallback_k__BackingField != false) &&
       ((__this->fields)._State_k__BackingField == 1)) {
label_057a4227:
      (__this->fields)._State_k__BackingField = 0xc;
      return;
    }
    pPVar2 = (__this->fields).chatPeer;
    if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) {
      return;
    }
    uVar7 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                      ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar2,(MethodInfo *)0x0);
    if (uVar7 == 0) {
      return;
    }
    uVar9 = 0x10000000a;
    goto label_057a4137;
  case 0x400:
    pPVar2 = (__this->fields).chatPeer;
    if (pPVar2 != (Photon_Chat_ChatPeer_o *)0x0) {
      pMVar14 = (pPVar2->klass->vtable)._17_get_IsProtocolSecure.method;
      bVar8 = (*(pPVar2->klass->vtable)._17_get_IsProtocolSecure.methodPtr)(pPVar2,pMVar14);
      if (bVar8) {
        Photon_Chat_ChatClient__TryAuthenticateOnNameServer(__this,pMVar14);
      }
      else {
        pPVar2 = (__this->fields).chatPeer;
        if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) break;
        pMVar14 = (MethodInfo *)0x0;
        bVar8 = ExitGames_Client_Photon_PhotonPeer__EstablishEncryption
                          ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar2,(MethodInfo *)0x0);
        pSVar10 = "Error establishing encryption";
        if (!bVar8) {
          pPVar2 = (__this->fields).chatPeer;
          if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) break;
          if ((pPVar2->fields).DebugOut != 0) {
            pIVar12 = (Il2CppObject *)(__this->fields).listener;
            if (pIVar12 == (Il2CppObject *)0x0) break;
            pIVar4 = pIVar12->klass;
            uVar13 = (ulong)(pIVar4->_2).interface_offsets_count;
            if (uVar13 != 0) {
              pIVar5 = (pIVar4->_1).interfaceOffsets;
              lVar15 = 0;
              do {
                if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar5->interfaceType + lVar15) ==
                    TypeInfo_Photon_Chat_IChatClientListener) {
                  pVVar11 = pIVar4->vtable + *(int *)((long)&pIVar5->offset + lVar15);
                  goto label_057a4564;
                }
                lVar15 = lVar15 + 0x10;
              } while (uVar13 * 0x10 != lVar15);
            }
            pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                                (pIVar12,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a4564:
            pMVar14 = (MethodInfo *)0x1;
            (*pVVar11->methodPtr)(pIVar12,1,pSVar10,pVVar11->method);
          }
        }
      }
      iVar1 = (__this->fields)._State_k__BackingField;
      if (iVar1 == 6) {
        bVar8 = Photon_Chat_ChatClient__AuthenticateOnFrontEnd(__this,pMVar14);
        if (bVar8) {
          return;
        }
        pPVar2 = (__this->fields).chatPeer;
        if (pPVar2 != (Photon_Chat_ChatPeer_o *)0x0) {
          if ((pPVar2->fields).DebugOut == 0) {
            return;
          }
          pPVar3 = (__this->fields).listener;
          uStack_28 = CONCAT44((__this->fields)._State_k__BackingField,(undefined4)uStack_28);
          pIVar12 = il2cpp_vm_Object_Box
                              ((Il2CppClass *)TypeInfo_Photon_Chat_ChatState,(void *)((long)&uStack_28 + 4));
          pSVar10 = System_String__Format("Error authenticating on frontend! Check log output, AuthValues and if you're connected. State: {0}",pIVar12,(MethodInfo *)0x0);
          if (pPVar3 != (Photon_Chat_IChatClientListener_o *)0x0) {
            il2cpp_runtime_helper_02fc8170(0,TypeInfo_Photon_Chat_IChatClientListener,pPVar3,1,pSVar10);
            return;
          }
        }
      }
      else {
        if (iVar1 != 1) {
          return;
        }
        (__this->fields)._State_k__BackingField = 2;
        pIVar12 = (Il2CppObject *)(__this->fields).listener;
        if (pIVar12 != (Il2CppObject *)0x0) {
          pIVar4 = pIVar12->klass;
          uVar13 = (ulong)(pIVar4->_2).interface_offsets_count;
          if (uVar13 != 0) {
            pIVar5 = (pIVar4->_1).interfaceOffsets;
            lVar15 = 0;
            do {
              if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar5->interfaceType + lVar15) ==
                  TypeInfo_Photon_Chat_IChatClientListener) {
                pVVar11 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar15) + 3);
                goto label_057a4692;
              }
              lVar15 = lVar15 + 0x10;
            } while (uVar13 * 0x10 != lVar15);
          }
          pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                              (pIVar12,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,3);
label_057a4692:
          (*pVVar11->methodPtr)(pIVar12,2,pVVar11->method);
          return;
        }
      }
    }
    break;
  case 0x401:
    iVar1 = (__this->fields)._State_k__BackingField;
    if (iVar1 == 4) {
      Photon_Chat_ChatClient__ConnectToFrontEnd(__this,pMVar14);
      return;
    }
    if (iVar1 != 10) {
      if (iVar1 == 0xc) {
        (__this->fields)._EnableProtocolFallback_k__BackingField = false;
        pPVar2 = (__this->fields).chatPeer;
        if (pPVar2 != (Photon_Chat_ChatPeer_o *)0x0) {
          (pPVar2->fields).NameServerPortOverride = 0;
          (pPVar2->fields)._TransportProtocol_k__BackingField =
               (pPVar2->fields)._TransportProtocol_k__BackingField != 1;
          Photon_Chat_ChatClient__Connect
                    (__this,(__this->fields)._AppId_k__BackingField,
                     (__this->fields)._AppVersion_k__BackingField,(Photon_Chat_AuthenticationValues_o *)0x0,
                     in_R8);
          return;
        }
        break;
      }
      pIVar12 = (Il2CppObject *)**(undefined8 **)(g_data_07556758 + 0xb8);
      obj = (Il2CppObject *)(__this->fields).listener;
      uStack_28 = CONCAT44(uStack_28._4_4_,iVar1);
      arg0 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Chat_ChatState,&uStack_28);
      pPVar2 = (__this->fields).chatPeer;
      if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) break;
      pSVar10 = ExitGames_Client_Photon_PhotonPeer__get_ServerAddress
                          ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar2,(MethodInfo *)0x0);
      pSVar10 = System_String__Format_5302ca0
                          ("Got a unexpected Disconnect in ChatState: {0}. Server: {1} Trace: {2}",arg0,(Il2CppObject *)pSVar10,pIVar12,(MethodInfo *)0x0);
      if (obj == (Il2CppObject *)0x0) break;
      pIVar4 = obj->klass;
      uVar13 = (ulong)(pIVar4->_2).interface_offsets_count;
      if (uVar13 != 0) {
        pIVar5 = (pIVar4->_1).interfaceOffsets;
        lVar15 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar5->interfaceType + lVar15) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar11 = pIVar4->vtable + *(int *)((long)&pIVar5->offset + lVar15);
            goto label_057a442b;
          }
          lVar15 = lVar15 + 0x10;
        } while (uVar13 * 0x10 != lVar15);
      }
      pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                          (obj,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a442b:
      (*pVVar11->methodPtr)(obj,2,pSVar10,pVVar11->method);
    }
    pPVar6 = (__this->fields)._AuthValues_k__BackingField;
    if (pPVar6 != (Photon_Chat_AuthenticationValues_o *)0x0) {
      (pPVar6->fields)._Token_k__BackingField = (Il2CppObject *)0x0;
      Il2CppCodeGenWriteBarrier(&(pPVar6->fields)._Token_k__BackingField);
    }
    (__this->fields)._State_k__BackingField = 0xb;
    pIVar12 = (Il2CppObject *)(__this->fields).listener;
    if (pIVar12 != (Il2CppObject *)0x0) {
      pIVar4 = pIVar12->klass;
      uVar13 = (ulong)(pIVar4->_2).interface_offsets_count;
      if (uVar13 != 0) {
        pIVar5 = (pIVar4->_1).interfaceOffsets;
        lVar15 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar5->interfaceType + lVar15) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar11 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar15) + 3);
            goto label_057a44d5;
          }
          lVar15 = lVar15 + 0x10;
        } while (uVar13 * 0x10 != lVar15);
      }
      pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar12,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,3);
label_057a44d5:
      (*pVVar11->methodPtr)(pIVar12,0xb,pVVar11->method);
      pIVar12 = (Il2CppObject *)(__this->fields).listener;
      if (pIVar12 != (Il2CppObject *)0x0) {
        pIVar4 = pIVar12->klass;
        uVar13 = (ulong)(pIVar4->_2).interface_offsets_count;
        if (uVar13 != 0) {
          pIVar5 = (pIVar4->_1).interfaceOffsets;
          lVar15 = 0;
          do {
            if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar5->interfaceType + lVar15) ==
                TypeInfo_Photon_Chat_IChatClientListener) {
              pVVar11 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar15) + 1);
              goto label_057a4544;
            }
            lVar15 = lVar15 + 0x10;
          } while (uVar13 * 0x10 != lVar15);
        }
        pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar12,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,1);
label_057a4544:
        (*pVVar11->methodPtr)(pIVar12,pVVar11->method);
        return;
      }
    }
    break;
  case 0x402:
  case 0x40f:
    pPVar2 = (__this->fields).chatPeer;
    if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) {
      return;
    }
    uVar7 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                      ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar2,(MethodInfo *)0x0);
    if (uVar7 == 0) {
      return;
    }
    uVar9 = 0x60000000a;
label_057a4137:
    (__this->fields)._State_k__BackingField = (int)uVar9;
    (__this->fields)._DisconnectedCause_k__BackingField = (int)((ulong)uVar9 >> 0x20);
    pPVar2 = (__this->fields).chatPeer;
    if (pPVar2 != (Photon_Chat_ChatPeer_o *)0x0) {
      (*(pPVar2->klass->vtable)._8_Disconnect.methodPtr)(pPVar2,(pPVar2->klass->vtable)._8_Disconnect.method);
      return;
    }
    break;
  default:
    return;
  case 0x410:
    (__this->fields)._DisconnectedCause_k__BackingField = 5;
    if (((__this->fields)._EnableProtocolFallback_k__BackingField != false) &&
       ((__this->fields)._State_k__BackingField == 1)) goto label_057a4227;
    cause = 5;
    goto label_057a42a6;
  case 0x411:
    cause = 4;
    goto label_057a42a6;
  case 0x412:
    pPVar3 = (__this->fields).listener;
    if (pPVar3 != (Photon_Chat_IChatClientListener_o *)0x0) {
      il2cpp_runtime_helper_02fc8170(0,TypeInfo_Photon_Chat_IChatClientListener,pPVar3,1,"This connection was rejected due to the apps CCU limit.");
      cause = 8;
      method = extraout_RDX_00;
      goto label_057a42a6;
    }
    break;
  case 0x413:
    cause = 2;
    goto label_057a42a6;
  case 0x414:
    cause = 3;
label_057a42a6:
    Photon_Chat_ChatClient__Disconnect(__this,cause,method);
    return;
  case 0x418:
    Photon_Chat_ChatClient__TryAuthenticateOnNameServer(__this,pMVar14);
    return;
  }
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$TryAuthenticateOnNameServer
// il2cpp: void Photon_Chat_ChatClient__TryAuthenticateOnNameServer (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x57a46c0

void Photon_Chat_ChatClient__TryAuthenticateOnNameServer(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  Il2CppObject *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  bool bVar4;
  undefined8 in_RAX;
  Il2CppObject *arg0;
  System_String_o *pSVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  long lVar8;
  MethodInfo *in_R9;
  undefined8 uStack_18;
  
  uStack_18 = in_RAX;
  if (Il2CppMethodInitialized_07544a93 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_ChatState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&"Error calling OpAuthenticate! Did not work on NameServer. Check log output, AuthValues and if you're connected. State: {0}");
    Il2CppMethodInitialized_07544a93 = '\x01';
  }
  if ((__this->fields).didAuthenticate != false) {
    return;
  }
  pPVar1 = (__this->fields).chatPeer;
  if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
    bVar4 = Photon_Chat_ChatPeer__AuthenticateOnNameServer
                      (pPVar1,(__this->fields)._AppId_k__BackingField,
                       (__this->fields)._AppVersion_k__BackingField,(__this->fields).chatRegion,
                       (__this->fields)._AuthValues_k__BackingField,in_R9);
    (__this->fields).didAuthenticate = bVar4;
    if (bVar4) {
      return;
    }
    pPVar1 = (__this->fields).chatPeer;
    if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
      if ((pPVar1->fields).DebugOut == 0) {
        return;
      }
      obj = (Il2CppObject *)(__this->fields).listener;
      uStack_18 = CONCAT44((__this->fields)._State_k__BackingField,(undefined4)uStack_18);
      arg0 = il2cpp_vm_Object_Box
                       ((Il2CppClass *)TypeInfo_Photon_Chat_ChatState,(void *)((long)&uStack_18 + 4));
      pSVar5 = System_String__Format("Error calling OpAuthenticate! Did not work on NameServer. Check log output, AuthValues and if you're connected. State: {0}",arg0,(MethodInfo *)0x0);
      if (obj != (Il2CppObject *)0x0) {
        pIVar2 = obj->klass;
        uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
        if (uVar7 != 0) {
          pIVar3 = (pIVar2->_1).interfaceOffsets;
          lVar8 = 0;
          do {
            if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar8) ==
                TypeInfo_Photon_Chat_IChatClientListener) {
              pVVar6 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar8);
              goto label_057a47ed;
            }
            lVar8 = lVar8 + 0x10;
          } while (uVar7 * 0x10 != lVar8);
        }
        pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                           (obj,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a47ed:
        (*pVVar6->methodPtr)(obj,1,pSVar5,pVVar6->method);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$SendChannelOperation
// il2cpp: bool Photon_Chat_ChatClient__SendChannelOperation (Photon_Chat_ChatClient_o* __this, System_String_array* channels, uint8_t operation, int32_t historyLength, const MethodInfo* method);
// 0x57a07b0

bool Photon_Chat_ChatClient__SendChannelOperation
               (Photon_Chat_ChatClient_o *__this,System_String_array *channels,uint8_t operation,
               int32_t historyLength,MethodInfo *method)

{
  Photon_Chat_ChatPeer_o *pPVar1;
  bool bVar2;
  undefined8 in_RAX;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Il2CppObject *value;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544a94 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_07544a94 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
  System_Collections_Generic_Dictionary_byte__object____ctor
            (__this_00,(MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor
            );
  if (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    System_Collections_Generic_Dictionary_byte__object___Add
              (__this_00,0,&channels->obj,
               (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    if (historyLength != 0) {
      uStack_38 = CONCAT44(historyLength,(undefined4)uStack_38);
      value = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_38 + 4));
      System_Collections_Generic_Dictionary_byte__object___Add
                (__this_00,0xe,value,
                 (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    }
    pPVar1 = (__this->fields).chatPeer;
    if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
    }
    if (pPVar1 != (Photon_Chat_ChatPeer_o *)0x0) {
      bVar2 = (*(pPVar1->klass->vtable)._15_SendOperation.methodPtr)
                        (pPVar1,operation,__this_00,
                         (ExitGames_Client_Photon_SendOptions_o)
                         (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields,
                         (pPVar1->klass->vtable)._15_SendOperation.method);
      return bVar2;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$HandlePrivateMessageEvent
// il2cpp: void Photon_Chat_ChatClient__HandlePrivateMessageEvent (Photon_Chat_ChatClient_o* __this, ExitGames_Client_Photon_EventData_o* eventData, const MethodInfo* method);
// 0x57a2150
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a23dc: nop dword ptr [rax]

void Photon_Chat_ChatClient__HandlePrivateMessageEvent
               (Photon_Chat_ChatClient_o *__this,ExitGames_Client_Photon_EventData_o *eventData,
               MethodInfo *method)

{
  int32_t msgId;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar1;
  Photon_Chat_AuthenticationValues_o *pPVar2;
  System_Collections_Generic_Dictionary_object__object__o *pSVar3;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  bool bVar6;
  Il2CppObject *message;
  System_String_o *value;
  Il2CppObject *pIVar7;
  int32_t *piVar8;
  System_String_o *arg1;
  System_String_o *pSVar9;
  Photon_Chat_ChatChannel_o *__this_00;
  VirtualInvokeData *pVVar10;
  ulong uVar11;
  MethodInfo *method_00;
  long lVar12;
  MethodInfo *in_R8;
  Photon_Chat_ChatChannel_o *pPStack_38;
  
  if (Il2CppMethodInitialized_07544a95 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_ChatChannel);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    Il2CppMethodInitialized_07544a95 = '\x01';
  }
  pPStack_38 = (Photon_Chat_ChatChannel_o *)0x0;
  if ((eventData == (ExitGames_Client_Photon_EventData_o *)0x0) ||
     (pEVar1 = (eventData->fields).Parameters, pEVar1 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0)
     ) goto label_057a244a;
  message = ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar1,3,(MethodInfo *)0x0);
  pEVar1 = (eventData->fields).Parameters;
  if (pEVar1 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057a244a;
  value = (System_String_o *)ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar1,5,(MethodInfo *)0x0)
  ;
  if ((value != (System_String_o *)0x0) && (value->klass != g_data_07556758)) {
    il2cpp_codegen_raise_invalid_cast_exception(value);
  }
  pEVar1 = (eventData->fields).Parameters;
  if (pEVar1 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057a244a;
  pIVar7 = ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar1,8,(MethodInfo *)0x0);
  if (pIVar7 == (Il2CppObject *)0x0) goto label_057a244a;
  if ((pIVar7->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) {
    il2cpp_codegen_raise_invalid_cast_exception(pIVar7);
  }
  piVar8 = il2cpp_vm_Object_Unbox(pIVar7);
  msgId = *piVar8;
  pPVar2 = (__this->fields)._AuthValues_k__BackingField;
  if ((pPVar2 == (Photon_Chat_AuthenticationValues_o *)0x0) ||
     (pSVar9 = (pPVar2->fields)._UserId_k__BackingField, pSVar9 == (System_String_o *)0x0)) {
label_057a22cc:
    if (Il2CppMethodInitialized_07544a8d == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&"{0}:{1}");
      Il2CppMethodInitialized_07544a8d = '\x01';
    }
    pPVar2 = (__this->fields)._AuthValues_k__BackingField;
    if (pPVar2 == (Photon_Chat_AuthenticationValues_o *)0x0) {
      pSVar9 = (System_String_o *)0x0;
    }
    else {
      pSVar9 = (pPVar2->fields)._UserId_k__BackingField;
    }
    arg1 = value;
  }
  else {
    bVar6 = System_String__Equals_52ffaf0(pSVar9,value,(MethodInfo *)0x0);
    if (!bVar6) goto label_057a22cc;
    pEVar1 = (eventData->fields).Parameters;
    if (pEVar1 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057a244a;
    arg1 = (System_String_o *)
           ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar1,0xe1,(MethodInfo *)0x0);
    if ((arg1 != (System_String_o *)0x0) && (arg1->klass != g_data_07556758)) {
      il2cpp_codegen_raise_invalid_cast_exception(arg1);
    }
    if (Il2CppMethodInitialized_07544a8d == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&"{0}:{1}");
      Il2CppMethodInitialized_07544a8d = '\x01';
    }
    pPVar2 = (__this->fields)._AuthValues_k__BackingField;
    if (pPVar2 == (Photon_Chat_AuthenticationValues_o *)0x0) {
      pSVar9 = (System_String_o *)0x0;
    }
    else {
      pSVar9 = (pPVar2->fields)._UserId_k__BackingField;
    }
  }
  pSVar9 = System_String__Format_5302c50
                     ("{0}:{1}",(Il2CppObject *)pSVar9,(Il2CppObject *)arg1,(MethodInfo *)0x0);
  pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).PrivateChannels;
  if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_057a244a;
  bVar6 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    (pSVar3,(Il2CppObject *)pSVar9,(Il2CppObject **)&pPStack_38,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_TryGetValue);
  if (!bVar6) {
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Chat_ChatChannel);
    Photon_Chat_ChatChannel___ctor(__this_00,pSVar9,method_00);
    pPStack_38 = __this_00;
    if (__this_00 == (Photon_Chat_ChatChannel_o *)0x0) goto label_057a244a;
    (__this_00->fields)._IsPrivate_k__BackingField = true;
    (__this_00->fields).MessageLimit = (__this->fields).MessageLimit;
    pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).PrivateChannels;
    if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_057a244a;
    System_Collections_Generic_Dictionary_object__object___Add
              (pSVar3,(Il2CppObject *)(__this_00->fields).Name,(Il2CppObject *)__this_00,
               (MethodInfo_4AAD4E0 *)MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_Add);
  }
  if (pPStack_38 != (Photon_Chat_ChatChannel_o *)0x0) {
    Photon_Chat_ChatChannel__Add(pPStack_38,value,message,msgId,in_R8);
    pIVar7 = (Il2CppObject *)(__this->fields).listener;
    if (pIVar7 != (Il2CppObject *)0x0) {
      pIVar4 = pIVar7->klass;
      uVar11 = (ulong)(pIVar4->_2).interface_offsets_count;
      if (uVar11 != 0) {
        pIVar5 = (pIVar4->_1).interfaceOffsets;
        lVar12 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar5->interfaceType + lVar12) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar10 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar12) + 5);
            goto label_057a2415;
          }
          lVar12 = lVar12 + 0x10;
        } while (uVar11 * 0x10 != lVar12);
      }
      pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar7,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,5);
label_057a2415:
      (*pVVar10->methodPtr)(pIVar7,value,message,pSVar9,pVVar10->method);
      return;
    }
  }
label_057a244a:
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$HandleChatMessagesEvent
// il2cpp: void Photon_Chat_ChatClient__HandleChatMessagesEvent (Photon_Chat_ChatClient_o* __this, ExitGames_Client_Photon_EventData_o* eventData, const MethodInfo* method);
// 0x57a1e00

void Photon_Chat_ChatClient__HandleChatMessagesEvent
               (Photon_Chat_ChatClient_o *__this,ExitGames_Client_Photon_EventData_o *eventData,
               MethodInfo *method)

{
  int32_t lastMsgId;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Photon_Chat_ChatPeer_o *pPVar4;
  bool bVar5;
  Il2CppObject *pIVar6;
  System_Object_array *messages;
  System_String_array *senders;
  System_String_o *pSVar7;
  int32_t *piVar8;
  VirtualInvokeData *pVVar9;
  ulong uVar10;
  long lVar11;
  MethodInfo *in_R8;
  Photon_Chat_ChatChannel_o *pPStack_38;
  
  if (Il2CppMethodInitialized_07544a96 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" for incoming message event not found.");
    il2cpp_codegen_initialize_runtime_metadata(&"Channel ");
    Il2CppMethodInitialized_07544a96 = '\x01';
  }
  pPStack_38 = (Photon_Chat_ChatChannel_o *)0x0;
  if ((eventData != (ExitGames_Client_Photon_EventData_o *)0x0) &&
     (pEVar1 = (eventData->fields).Parameters, pEVar1 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0)
     ) {
    messages = (System_Object_array *)0x0;
    pIVar6 = ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar1,2,(MethodInfo *)0x0);
    pIVar2 = TypeInfo_object_array;
    if ((pIVar6 != (Il2CppObject *)0x0) &&
       (messages = (System_Object_array *)il2cpp_vm_Object_IsInst(pIVar6,TypeInfo_object_array),
       messages == (System_Object_array *)0x0)) {
      il2cpp_codegen_raise_invalid_cast_exception(pIVar6,pIVar2);
    }
    pEVar1 = (eventData->fields).Parameters;
    if (pEVar1 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
      senders = (System_String_array *)0x0;
      pIVar6 = ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar1,4,(MethodInfo *)0x0);
      pIVar2 = TypeInfo_string_array;
      if ((pIVar6 != (Il2CppObject *)0x0) &&
         (senders = (System_String_array *)il2cpp_vm_Object_IsInst(pIVar6,TypeInfo_string_array),
         senders == (System_String_array *)0x0)) {
        il2cpp_codegen_raise_invalid_cast_exception(pIVar6,pIVar2);
      }
      pEVar1 = (eventData->fields).Parameters;
      if (pEVar1 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
        pSVar7 = (System_String_o *)
                 ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar1,1,(MethodInfo *)0x0);
        if ((pSVar7 != (System_String_o *)0x0) && (pSVar7->klass != g_data_07556758)) {
          il2cpp_codegen_raise_invalid_cast_exception(pSVar7);
        }
        pEVar1 = (eventData->fields).Parameters;
        if ((pEVar1 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) &&
           (pIVar6 = ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar1,8,(MethodInfo *)0x0),
           pIVar6 != (Il2CppObject *)0x0)) {
          if ((pIVar6->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) {
            il2cpp_codegen_raise_invalid_cast_exception(pIVar6);
          }
          piVar8 = il2cpp_vm_Object_Unbox(pIVar6);
          __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                      (__this->fields).PublicChannels;
          if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
            lastMsgId = *piVar8;
            bVar5 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                              (__this_00,(Il2CppObject *)pSVar7,(Il2CppObject **)&pPStack_38,
                               (MethodInfo_4AAF440 *)
                               MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_TryGetValue
                              );
            if (bVar5) {
              if (pPStack_38 != (Photon_Chat_ChatChannel_o *)0x0) {
                Photon_Chat_ChatChannel__Add_569ec50(pPStack_38,senders,messages,lastMsgId,in_R8);
                pIVar6 = (Il2CppObject *)(__this->fields).listener;
                if (pIVar6 != (Il2CppObject *)0x0) {
                  pIVar2 = pIVar6->klass;
                  uVar10 = (ulong)(pIVar2->_2).interface_offsets_count;
                  if (uVar10 != 0) {
                    pIVar3 = (pIVar2->_1).interfaceOffsets;
                    lVar11 = 0;
                    do {
                      if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar11) ==
                          TypeInfo_Photon_Chat_IChatClientListener) {
                        pVVar9 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar11) + 4);
                        goto label_057a20d2;
                      }
                      lVar11 = lVar11 + 0x10;
                    } while (uVar10 * 0x10 != lVar11);
                  }
                  pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                                     (pIVar6,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,4);
label_057a20d2:
                  (*pVVar9->methodPtr)(pIVar6,pSVar7,&senders->obj,&messages->obj,pVVar9->method);
                  return;
                }
              }
            }
            else {
              pPVar4 = (__this->fields).chatPeer;
              if (pPVar4 != (Photon_Chat_ChatPeer_o *)0x0) {
                if (1 < (pPVar4->fields).DebugOut) {
                  pIVar6 = (Il2CppObject *)(__this->fields).listener;
                  pSVar7 = System_String__Concat_5301f10
                                     ("Channel ",pSVar7," for incoming message event not found.",(MethodInfo *)0x0);
                  if (pIVar6 == (Il2CppObject *)0x0) goto label_057a2118;
                  pIVar2 = pIVar6->klass;
                  uVar10 = (ulong)(pIVar2->_2).interface_offsets_count;
                  if (uVar10 != 0) {
                    pIVar3 = (pIVar2->_1).interfaceOffsets;
                    lVar11 = 0;
                    do {
                      if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar11) ==
                          TypeInfo_Photon_Chat_IChatClientListener) {
                        pVVar9 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar11);
                        goto label_057a20f8;
                      }
                      lVar11 = lVar11 + 0x10;
                    } while (uVar10 * 0x10 != lVar11);
                  }
                  pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                                     (pIVar6,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a20f8:
                  (*pVVar9->methodPtr)(pIVar6,2,pSVar7,pVVar9->method);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
label_057a2118:
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$HandleSubscribeEvent
// il2cpp: void Photon_Chat_ChatClient__HandleSubscribeEvent (Photon_Chat_ChatClient_o* __this, ExitGames_Client_Photon_EventData_o* eventData, const MethodInfo* method);
// 0x57a2620
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a288d: jmp 0x57a2a93
// asm:   0x57a28a7: mov rdi, qword ptr [rsp]
// asm:   0x57a28ab: test rdi, rdi
// asm:   0x57a28ae: je 0x57a2a93
// asm:   0x57a298e: nop 
// asm:   0x57a29c4: jmp 0x57a2770
// asm:   0x57a29d9: jmp 0x57a28fa

void Photon_Chat_ChatClient__HandleSubscribeEvent
               (Photon_Chat_ChatClient_o *__this,ExitGames_Client_Photon_EventData_o *eventData,
               MethodInfo *method)

{
  byte bVar1;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar2;
  Il2CppClass *pIVar3;
  Photon_Chat_AuthenticationValues_o *pPVar4;
  System_Collections_Generic_HashSet_object__o *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  ExitGames_Client_Photon_EventData_o *pEVar7;
  bool bVar8;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  Il2CppObject *pIVar11;
  ulong uVar12;
  Photon_Chat_ChatChannel_o *pPVar13;
  VirtualInvokeData *pVVar14;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *method_01;
  ulong uVar15;
  System_Collections_Generic_Dictionary_object__object__o *pSVar16;
  long lVar17;
  ulong uVar18;
  System_String_o *item;
  Photon_Chat_ChatChannel_o *pPStack_58;
  Photon_Chat_ChatClient_o *pPStack_50;
  System_Collections_Generic_Dictionary_object__object__o *pSStack_48;
  Il2CppObject *pIStack_40;
  ExitGames_Client_Photon_EventData_o *pEStack_38;
  
  pPStack_50 = __this;
  if (Il2CppMethodInitialized_07544a97 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_bool_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_ChatChannel);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_object_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    Il2CppMethodInitialized_07544a97 = '\x01';
  }
  pPStack_58 = (Photon_Chat_ChatChannel_o *)0x0;
  pSStack_48 = (System_Collections_Generic_Dictionary_object__object__o *)0x0;
  if ((eventData != (ExitGames_Client_Photon_EventData_o *)0x0) &&
     (pEVar2 = (eventData->fields).Parameters, pEVar2 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0)
     ) {
    pIVar10 = (Il2CppObject *)0x0;
    pIVar9 = ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar2,0,(MethodInfo *)0x0);
    pIVar3 = TypeInfo_string_array;
    if ((pIVar9 != (Il2CppObject *)0x0) &&
       (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,TypeInfo_string_array), pIVar10 == (Il2CppObject *)0x0)) {
      il2cpp_codegen_raise_invalid_cast_exception(pIVar9,pIVar3);
    }
    pEVar2 = (eventData->fields).Parameters;
    if (pEVar2 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
      pIVar9 = ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar2,0xf,(MethodInfo *)0x0);
      pIVar3 = TypeInfo_bool_array;
      if (pIVar9 == (Il2CppObject *)0x0) {
        if ((pIVar10 == (Il2CppObject *)0x0) || (0 < *(int *)&pIVar10[1].monitor)) goto label_057a2a93;
        pIVar11 = (Il2CppObject *)0x0;
      }
      else {
        pEStack_38 = eventData;
        pIVar11 = il2cpp_vm_Object_IsInst(pIVar9,TypeInfo_bool_array);
        if (pIVar11 == (Il2CppObject *)0x0) {
          il2cpp_codegen_raise_invalid_cast_exception(pIVar9,pIVar3);
        }
        if (pIVar10 == (Il2CppObject *)0x0) goto label_057a2a93;
        if (0 < (int)pIVar10[1].monitor) {
          uVar12 = (ulong)pIVar10[1].monitor & 0xffffffff;
          uVar18 = 0;
          pIStack_40 = pIVar10;
          do {
            if (*(uint *)&pIVar11[1].monitor <= uVar18) {
label_057a2a98:
              ThrowIndexOutOfRangeException();
            }
            if (*(char *)((long)&pIVar11[2].klass + uVar18) != '\0') {
              if (uVar12 <= uVar18) goto label_057a2a98;
              pSVar16 = (System_Collections_Generic_Dictionary_object__object__o *)
                        (pPStack_50->fields).PublicChannels;
              if (pSVar16 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
              goto label_057a2a93;
              pIVar3 = (&pIStack_40[2].klass)[uVar18];
              bVar8 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                                (pSVar16,(Il2CppObject *)pIVar3,(Il2CppObject **)&pPStack_58,
                                 (MethodInfo_4AAF440 *)
                                 MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_TryGetValue
                                );
              if (!bVar8) {
                pPVar13 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Chat_ChatChannel);
                Photon_Chat_ChatChannel___ctor(pPVar13,(System_String_o *)pIVar3,method_00);
                pPStack_58 = pPVar13;
                if (pPVar13 == (Photon_Chat_ChatChannel_o *)0x0) goto label_057a2a93;
                (pPVar13->fields).MessageLimit = (pPStack_50->fields).MessageLimit;
                pSVar16 = (System_Collections_Generic_Dictionary_object__object__o *)
                          (pPStack_50->fields).PublicChannels;
                if (pSVar16 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
                goto label_057a2a93;
                System_Collections_Generic_Dictionary_object__object___Add
                          (pSVar16,(Il2CppObject *)(pPVar13->fields).Name,(Il2CppObject *)pPVar13,
                           (MethodInfo_4AAD4E0 *)
                           MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_Add);
              }
              pEVar7 = pEStack_38;
              pEVar2 = (pEStack_38->fields).Parameters;
              if (pEVar2 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057a2a93;
              bVar8 = ExitGames_Client_Photon_ParameterDictionary__TryGetValue
                                (pEVar2,0x16,(Il2CppObject **)&pSStack_48,(MethodInfo *)0x0);
              if (bVar8) {
                method_01 = extraout_RDX;
                if (pSStack_48 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
label_057a2882:
                  pSVar16 = (System_Collections_Generic_Dictionary_object__object__o *)0x0;
                }
                else {
                  bVar1 = (TypeInfo_System_Collections_Generic_Dictionary_object_object->_2).
                          typeHierarchyDepth;
                  method_01 = (MethodInfo *)(ulong)bVar1;
                  if ((pSStack_48->klass->_2).typeHierarchyDepth < bVar1) goto label_057a2882;
                  pSVar16 = pSStack_48;
                  if ((pSStack_48->klass->_2).typeHierarchy[(long)&method_01[-1].field_0x57] !=
                      (Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_object_object) {
                    pSVar16 = (System_Collections_Generic_Dictionary_object__object__o *)0x0;
                  }
                }
                if (pPStack_58 == (Photon_Chat_ChatChannel_o *)0x0) goto label_057a2a93;
                Photon_Chat_ChatChannel__ReadChannelProperties(pPStack_58,pSVar16,method_01);
              }
              pPVar13 = pPStack_58;
              if (pPStack_58 == (Photon_Chat_ChatChannel_o *)0x0) goto label_057a2a93;
              if ((pPStack_58->fields)._PublishSubscribers_k__BackingField != false) {
                pPVar4 = (pPStack_50->fields)._AuthValues_k__BackingField;
                if (pPVar4 == (Photon_Chat_AuthenticationValues_o *)0x0) {
                  item = (System_String_o *)0x0;
                }
                else {
                  item = (pPVar4->fields)._UserId_k__BackingField;
                }
                if (Il2CppMethodInitialized_07544a7c == '\0') {
                  il2cpp_codegen_initialize_runtime_metadata
                            (&MethodInfo_System_Collections_Generic_HashSet_string_Add);
                  Il2CppMethodInitialized_07544a7c = '\x01';
                }
                pSVar5 = (System_Collections_Generic_HashSet_object__o *)(pPVar13->fields).Subscribers;
                if (pSVar5 == (System_Collections_Generic_HashSet_object__o *)0x0) goto label_057a2a93;
                System_Collections_Generic_HashSet_object___Add
                          (pSVar5,(Il2CppObject *)item,
                           (MethodInfo_4FB4450 *)MethodInfo_System_Collections_Generic_HashSet_string_Add);
              }
              pEVar2 = (pEVar7->fields).Parameters;
              if (pEVar2 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057a2a93;
              bVar8 = ExitGames_Client_Photon_ParameterDictionary__TryGetValue
                                (pEVar2,0x17,(Il2CppObject **)&pSStack_48,(MethodInfo *)0x0);
              if (bVar8) {
                pIVar10 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSStack_48,TypeInfo_string_array);
                pPVar13 = pPStack_58;
                if (pPStack_58 == (Photon_Chat_ChatChannel_o *)0x0) goto label_057a2a93;
                if (Il2CppMethodInitialized_07544a7b == '\0') {
                  il2cpp_codegen_initialize_runtime_metadata
                            (&MethodInfo_System_Collections_Generic_HashSet_string_Add);
                  Il2CppMethodInitialized_07544a7b = '\x01';
                }
                if ((pIVar10 != (Il2CppObject *)0x0) && (0 < (int)pIVar10[1].monitor)) {
                  uVar12 = (ulong)pIVar10[1].monitor & 0xffffffff;
                  uVar15 = 0;
                  do {
                    if (uVar12 <= uVar15) goto label_057a2a98;
                    pSVar5 = (System_Collections_Generic_HashSet_object__o *)(pPVar13->fields).Subscribers;
                    if (pSVar5 == (System_Collections_Generic_HashSet_object__o *)0x0) goto label_057a2a93;
                    System_Collections_Generic_HashSet_object___Add
                              (pSVar5,(Il2CppObject *)(&pIVar10[2].klass)[uVar15],
                               (MethodInfo_4FB4450 *)MethodInfo_System_Collections_Generic_HashSet_string_Add)
                    ;
                    uVar15 = uVar15 + 1;
                    uVar12 = (ulong)*(uint *)&pIVar10[1].monitor;
                  } while ((long)uVar15 < (long)(int)*(uint *)&pIVar10[1].monitor);
                }
              }
            }
            uVar18 = uVar18 + 1;
            uVar12 = (ulong)*(uint *)&pIStack_40[1].monitor;
          } while ((long)uVar18 < (long)(int)*(uint *)&pIStack_40[1].monitor);
          pIVar10 = pIStack_40;
        }
      }
      pIVar9 = (Il2CppObject *)(pPStack_50->fields).listener;
      if (pIVar9 != (Il2CppObject *)0x0) {
        pIVar3 = pIVar9->klass;
        uVar12 = (ulong)(pIVar3->_2).interface_offsets_count;
        if (uVar12 != 0) {
          pIVar6 = (pIVar3->_1).interfaceOffsets;
          lVar17 = 0;
          do {
            if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar6->interfaceType + lVar17) ==
                TypeInfo_Photon_Chat_IChatClientListener) {
              pVVar14 = pIVar3->vtable + (*(int *)((long)&pIVar6->offset + lVar17) + 6);
              goto label_057a2a75;
            }
            lVar17 = lVar17 + 0x10;
          } while (uVar12 * 0x10 != lVar17);
        }
        pVVar14 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar9,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,6);
label_057a2a75:
        (*pVVar14->methodPtr)(pIVar9,pIVar10,pIVar11,pVVar14->method);
        return;
      }
    }
  }
label_057a2a93:
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$HandleUnsubscribeEvent
// il2cpp: void Photon_Chat_ChatClient__HandleUnsubscribeEvent (Photon_Chat_ChatClient_o* __this, ExitGames_Client_Photon_EventData_o* eventData, const MethodInfo* method);
// 0x57a2ac0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a2b6e: nop 

void Photon_Chat_ChatClient__HandleUnsubscribeEvent
               (Photon_Chat_ChatClient_o *__this,ExitGames_Client_Photon_EventData_o *eventData,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *pIVar1;
  System_Collections_Generic_HashSet_object__o *__this_01;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppObject *pIVar3;
  Il2CppObject *pIVar4;
  ulong uVar5;
  VirtualInvokeData *pVVar6;
  long lVar7;
  ulong uVar8;
  
  if (Il2CppMethodInitialized_07544a98 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_string_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    Il2CppMethodInitialized_07544a98 = '\x01';
  }
  if (eventData != (ExitGames_Client_Photon_EventData_o *)0x0) {
    pIVar3 = ExitGames_Client_Photon_EventData__get_Item(eventData,0,(MethodInfo *)0x0);
    pIVar1 = TypeInfo_string_array;
    if (pIVar3 != (Il2CppObject *)0x0) {
      pIVar4 = il2cpp_vm_Object_IsInst(pIVar3,TypeInfo_string_array);
      if (pIVar4 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(pIVar3,pIVar1);
      }
      if (0 < (int)pIVar4[1].monitor) {
        uVar5 = (ulong)pIVar4[1].monitor & 0xffffffff;
        uVar8 = 0;
        do {
          if (uVar5 <= uVar8) {
            ThrowIndexOutOfRangeException();
          }
          __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                      (__this->fields).PublicChannels;
          if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_057a2c52;
          pIVar1 = (&pIVar4[2].klass)[uVar8];
          System_Collections_Generic_Dictionary_object__object___Remove
                    (__this_00,(Il2CppObject *)pIVar1,
                     (MethodInfo_4AAED10 *)
                     MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_Remove);
          __this_01 = (System_Collections_Generic_HashSet_object__o *)
                      (__this->fields).PublicChannelsUnsubscribing;
          if (__this_01 == (System_Collections_Generic_HashSet_object__o *)0x0) goto label_057a2c52;
          System_Collections_Generic_HashSet_object___Remove
                    (__this_01,(Il2CppObject *)pIVar1,
                     (MethodInfo_4FB39F0 *)MethodInfo_System_Collections_Generic_HashSet_string_Remove);
          uVar8 = uVar8 + 1;
          uVar5 = (ulong)*(uint *)&pIVar4[1].monitor;
        } while ((long)uVar8 < (long)(int)*(uint *)&pIVar4[1].monitor);
      }
      pIVar3 = (Il2CppObject *)(__this->fields).listener;
      if (pIVar3 != (Il2CppObject *)0x0) {
        pIVar1 = pIVar3->klass;
        uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
        if (uVar5 != 0) {
          pIVar2 = (pIVar1->_1).interfaceOffsets;
          lVar7 = 0;
          do {
            if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar2->interfaceType + lVar7) ==
                TypeInfo_Photon_Chat_IChatClientListener) {
              pVVar6 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar7) + 7);
              goto label_057a2c35;
            }
            lVar7 = lVar7 + 0x10;
          } while (uVar5 * 0x10 != lVar7);
        }
        pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                           (pIVar3,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,7);
label_057a2c35:
        (*pVVar6->methodPtr)(pIVar3,pIVar4,pVVar6->method);
        return;
      }
    }
  }
label_057a2c52:
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$HandleAuthResponse
// il2cpp: void Photon_Chat_ChatClient__HandleAuthResponse (Photon_Chat_ChatClient_o* __this, ExitGames_Client_Photon_OperationResponse_o* operationResponse, const MethodInfo* method);
// 0x57a37e0
// asm: 16 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a3aad: nop dword ptr [rax]
// asm:   0x57a3baf: nop 
// asm:   0x57a3be6: jmp 0x57a39fe
// asm:   0x57a3d8c: lea rdi, [r15 + 0x8c]
// asm:   0x57a3d93: lea rax, [rip + 0x1af70a6]  ; MethodInfo_System_Nullable_int_get_Value
// asm:   0x57a3d9a: mov rsi, qword ptr [rax]
// asm:   0x57a3d9d: call 0x3dd4bc0  ; System_Nullable_int___get_Value()
// asm:   0x57a3da2: mov rdx, qword ptr [r15 + 0x98]
// asm:   0x57a3da9: mov rdi, r15
// asm:   0x57a3dac: mov esi, eax
// asm:   0x57a3dae: xor ecx, ecx
// asm:   0x57a3db0: call 0x57a1190  ; Photon_Chat_ChatClient__SetOnlineStatus()
// asm:   0x57a3db5: mov qword ptr [r15 + 0x8c], 0
// asm:   0x57a3dc0: jmp 0x57a3b66
// asm:   0x57a3e8b: jmp 0x57a402f
// asm:   0x57a3fde: nop 

void Photon_Chat_ChatClient__HandleAuthResponse
               (Photon_Chat_ChatClient_o *__this,
               ExitGames_Client_Photon_OperationResponse_o *operationResponse,MethodInfo *method)

{
  Photon_Chat_AuthenticationValues_o **ppPVar1;
  short sVar2;
  int iVar3;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar6;
  uint8_t uVar7;
  bool bVar8;
  int32_t iVar9;
  System_String_o *pSVar10;
  System_String_o *pSVar11;
  VirtualInvokeData *pVVar12;
  Il2CppObject *arg1;
  Il2CppObject *pIVar13;
  Photon_Chat_AuthenticationValues_o *pPVar14;
  ulong uVar15;
  MethodInfo *method_00;
  long lVar16;
  Photon_Chat_ChatPeer_o *pPVar17;
  MethodInfo *in_R8;
  int32_t iStack_2c;
  
  if (Il2CppMethodInitialized_07544a99 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_AuthenticationValues);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_ChatState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Nullable_int_get_HasValue);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Nullable_int_get_Value);
    il2cpp_codegen_initialize_runtime_metadata(&" on: ");
    il2cpp_codegen_initialize_runtime_metadata(&"{0} ClientState: {1} ServerAddress: {2}");
    il2cpp_codegen_initialize_runtime_metadata(&"Received your UserID from server. Updating local value to: {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"No secret in authentication response.");
    Il2CppMethodInitialized_07544a99 = '\x01';
  }
  pPVar17 = (__this->fields).chatPeer;
  if (pPVar17 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a402f;
  if (2 < (pPVar17->fields).DebugOut) {
    if (operationResponse == (ExitGames_Client_Photon_OperationResponse_o *)0x0) goto label_057a402f;
    pIVar13 = (Il2CppObject *)(__this->fields).listener;
    method_00 = (MethodInfo *)0x0;
    pSVar10 = ExitGames_Client_Photon_OperationResponse__ToStringFull(operationResponse,(MethodInfo *)0x0);
    pPVar17 = (__this->fields).chatPeer;
    if (pPVar17 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a402f;
    pSVar11 = Photon_Chat_ChatPeer__GetNameServerAddress(pPVar17,method_00);
    pSVar10 = System_String__Concat_5301f10(pSVar10," on: ",pSVar11,(MethodInfo *)0x0);
    if (pIVar13 == (Il2CppObject *)0x0) goto label_057a402f;
    pIVar4 = pIVar13->klass;
    uVar15 = (ulong)(pIVar4->_2).interface_offsets_count;
    if (uVar15 != 0) {
      pIVar5 = (pIVar4->_1).interfaceOffsets;
      lVar16 = 0;
      do {
        if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar5->interfaceType + lVar16) ==
            TypeInfo_Photon_Chat_IChatClientListener) {
          pVVar12 = pIVar4->vtable + *(int *)((long)&pIVar5->offset + lVar16);
          goto label_057a393d;
        }
        lVar16 = lVar16 + 0x10;
      } while (uVar15 * 0x10 != lVar16);
    }
    pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIVar13,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a393d:
    (*pVVar12->methodPtr)(pIVar13,3,pSVar10,pVVar12->method);
  }
  if (operationResponse == (ExitGames_Client_Photon_OperationResponse_o *)0x0) goto label_057a402f;
  sVar2 = (operationResponse->fields).ReturnCode;
  if (sVar2 == -3) {
    iVar9 = 10;
    goto switchD_057a3af0_caseD_7ff3;
  }
  if (sVar2 == 0) {
    iVar3 = (__this->fields)._State_k__BackingField;
    if (iVar3 == 6) {
      (__this->fields)._State_k__BackingField = 7;
      pIVar13 = (Il2CppObject *)(__this->fields).listener;
      if (pIVar13 != (Il2CppObject *)0x0) {
        pIVar4 = pIVar13->klass;
        uVar15 = (ulong)(pIVar4->_2).interface_offsets_count;
        if (uVar15 != 0) {
          pIVar5 = (pIVar4->_1).interfaceOffsets;
          lVar16 = 0;
          do {
            if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar5->interfaceType + lVar16) ==
                TypeInfo_Photon_Chat_IChatClientListener) {
              pVVar12 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar16) + 3);
              goto label_057a3cf9;
            }
            lVar16 = lVar16 + 0x10;
          } while (uVar15 * 0x10 != lVar16);
        }
        pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar13,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,3);
label_057a3cf9:
        (*pVVar12->methodPtr)(pIVar13,7,pVVar12->method);
        pIVar13 = (Il2CppObject *)(__this->fields).listener;
        if (pIVar13 != (Il2CppObject *)0x0) {
          pIVar4 = pIVar13->klass;
          uVar15 = (ulong)(pIVar4->_2).interface_offsets_count;
          if (uVar15 != 0) {
            pIVar5 = (pIVar4->_1).interfaceOffsets;
            lVar16 = 0;
            do {
              if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar5->interfaceType + lVar16) ==
                  TypeInfo_Photon_Chat_IChatClientListener) {
                pVVar12 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar16) + 2);
                goto label_057a3d75;
              }
              lVar16 = lVar16 + 0x10;
            } while (uVar15 * 0x10 != lVar16);
          }
          pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                              (pIVar13,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,2);
label_057a3d75:
          (*pVVar12->methodPtr)(pIVar13,pVVar12->method);
          if ((__this->fields).statusToSetWhenConnected.fields.hasValue == false) {
            return;
          }
          iVar9 = System_Nullable_int___get_Value
                            (&(__this->fields).statusToSetWhenConnected,
                             (MethodInfo_3CD4BC0 *)MethodInfo_System_Nullable_int_get_Value);
          Photon_Chat_ChatClient__SetOnlineStatus
                    (__this,iVar9,(__this->fields).messageToSetWhenConnected,false,in_R8);
          (__this->fields).statusToSetWhenConnected.fields = (System_Nullable_int__Fields)0x0;
          return;
        }
      }
      goto label_057a402f;
    }
    if (iVar3 != 2) {
      return;
    }
    (__this->fields)._State_k__BackingField = 4;
    pIVar13 = (Il2CppObject *)(__this->fields).listener;
    if (pIVar13 == (Il2CppObject *)0x0) goto label_057a402f;
    pIVar4 = pIVar13->klass;
    uVar15 = (ulong)(pIVar4->_2).interface_offsets_count;
    if (uVar15 != 0) {
      pIVar5 = (pIVar4->_1).interfaceOffsets;
      lVar16 = 0;
      do {
        if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar5->interfaceType + lVar16) ==
            TypeInfo_Photon_Chat_IChatClientListener) {
          pVVar12 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar16) + 3);
          goto label_057a3c16;
        }
        lVar16 = lVar16 + 0x10;
      } while (uVar15 * 0x10 != lVar16);
    }
    pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIVar13,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,3);
label_057a3c16:
    (*pVVar12->methodPtr)(pIVar13,4,pVVar12->method);
    pEVar6 = (operationResponse->fields).Parameters;
    if (pEVar6 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057a402f;
    bVar8 = ExitGames_Client_Photon_ParameterDictionary__ContainsKey(pEVar6,0xdd,(MethodInfo *)0x0);
    pSVar10 = "No secret in authentication response.";
    if (bVar8) {
      pPVar14 = (__this->fields)._AuthValues_k__BackingField;
      if (pPVar14 == (Photon_Chat_AuthenticationValues_o *)0x0) {
        ppPVar1 = &(__this->fields)._AuthValues_k__BackingField;
        pPVar14 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Chat_AuthenticationValues);
        (pPVar14->fields).authType = 0xff;
        System_Object___ctor((Il2CppObject *)pPVar14,(MethodInfo *)0x0);
        *ppPVar1 = pPVar14;
        Il2CppCodeGenWriteBarrier(ppPVar1);
        pPVar14 = *ppPVar1;
        pIVar13 = ExitGames_Client_Photon_OperationResponse__get_Item
                            (operationResponse,0xdd,(MethodInfo *)0x0);
        if (pPVar14 == (Photon_Chat_AuthenticationValues_o *)0x0) goto label_057a402f;
      }
      else {
        pIVar13 = ExitGames_Client_Photon_OperationResponse__get_Item
                            (operationResponse,0xdd,(MethodInfo *)0x0);
      }
      (pPVar14->fields)._Token_k__BackingField = pIVar13;
      Il2CppCodeGenWriteBarrier(&(pPVar14->fields)._Token_k__BackingField);
      pSVar10 = (System_String_o *)
                ExitGames_Client_Photon_OperationResponse__get_Item(operationResponse,0xe6,(MethodInfo *)0x0);
      if ((pSVar10 != (System_String_o *)0x0) && ((Il2CppClass *)pSVar10->klass != g_data_07556758)) {
        il2cpp_codegen_raise_invalid_cast_exception(pSVar10);
      }
      (__this->fields)._FrontendAddress_k__BackingField = pSVar10;
      Il2CppCodeGenWriteBarrier(&(__this->fields)._FrontendAddress_k__BackingField);
      pPVar17 = (__this->fields).chatPeer;
      if (pPVar17 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a402f;
      (*(pPVar17->klass->vtable)._8_Disconnect.methodPtr)
                (pPVar17,(pPVar17->klass->vtable)._8_Disconnect.method);
label_057a3e82:
      pEVar6 = (operationResponse->fields).Parameters;
    }
    else {
      pPVar17 = (__this->fields).chatPeer;
      if (pPVar17 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a402f;
      if ((pPVar17->fields).DebugOut == 0) goto label_057a3e82;
      pIVar13 = (Il2CppObject *)(__this->fields).listener;
      if (pIVar13 == (Il2CppObject *)0x0) goto label_057a402f;
      pIVar4 = pIVar13->klass;
      uVar15 = (ulong)(pIVar4->_2).interface_offsets_count;
      if (uVar15 != 0) {
        pIVar5 = (pIVar4->_1).interfaceOffsets;
        lVar16 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar5->interfaceType + lVar16) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar12 = pIVar4->vtable + *(int *)((long)&pIVar5->offset + lVar16);
            goto label_057a3ea2;
          }
          lVar16 = lVar16 + 0x10;
        } while (uVar15 * 0x10 != lVar16);
      }
      pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar13,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a3ea2:
      (*pVVar12->methodPtr)(pIVar13,1,pSVar10,pVVar12->method);
      pEVar6 = (operationResponse->fields).Parameters;
    }
    if (pEVar6 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
      bVar8 = ExitGames_Client_Photon_ParameterDictionary__ContainsKey(pEVar6,0xe1,(MethodInfo *)0x0);
      if (!bVar8) {
        return;
      }
      pEVar6 = (operationResponse->fields).Parameters;
      if (pEVar6 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
        pSVar11 = (System_String_o *)
                  ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar6,0xe1,(MethodInfo *)0x0);
        pSVar10 = (System_String_o *)0x0;
        if ((pSVar11 != (System_String_o *)0x0) &&
           (pSVar10 = (System_String_o *)0x0, (Il2CppClass *)pSVar11->klass == g_data_07556758)) {
          pSVar10 = pSVar11;
        }
        bVar8 = System_String__IsNullOrEmpty(pSVar10,(MethodInfo *)0x0);
        if (bVar8) {
          return;
        }
        if (Il2CppMethodInitialized_07544a7f == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_AuthenticationValues);
          Il2CppMethodInitialized_07544a7f = '\x01';
        }
        pPVar14 = (__this->fields)._AuthValues_k__BackingField;
        if (pPVar14 == (Photon_Chat_AuthenticationValues_o *)0x0) {
          ppPVar1 = &(__this->fields)._AuthValues_k__BackingField;
          pPVar14 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Chat_AuthenticationValues);
          (pPVar14->fields).authType = 0xff;
          System_Object___ctor((Il2CppObject *)pPVar14,(MethodInfo *)0x0);
          *ppPVar1 = pPVar14;
          Il2CppCodeGenWriteBarrier(ppPVar1);
          pPVar14 = *ppPVar1;
          if (pPVar14 == (Photon_Chat_AuthenticationValues_o *)0x0) goto label_057a402f;
        }
        (pPVar14->fields)._UserId_k__BackingField = pSVar10;
        Il2CppCodeGenWriteBarrier(&(pPVar14->fields)._UserId_k__BackingField);
        pPVar14 = (__this->fields)._AuthValues_k__BackingField;
        pIVar13 = (Il2CppObject *)(__this->fields).listener;
        if (pPVar14 == (Photon_Chat_AuthenticationValues_o *)0x0) {
          pSVar10 = (System_String_o *)0x0;
        }
        else {
          pSVar10 = (pPVar14->fields)._UserId_k__BackingField;
        }
        pSVar10 = System_String__Format("Received your UserID from server. Updating local value to: {0}",(Il2CppObject *)pSVar10,(MethodInfo *)0x0);
        if (pIVar13 != (Il2CppObject *)0x0) {
          pIVar4 = pIVar13->klass;
          uVar15 = (ulong)(pIVar4->_2).interface_offsets_count;
          if (uVar15 != 0) {
            pIVar5 = (pIVar4->_1).interfaceOffsets;
            lVar16 = 0;
            do {
              if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar5->interfaceType + lVar16) ==
                  TypeInfo_Photon_Chat_IChatClientListener) {
                pVVar12 = pIVar4->vtable + *(int *)((long)&pIVar5->offset + lVar16);
                goto label_057a400d;
              }
              lVar16 = lVar16 + 0x10;
            } while (uVar15 * 0x10 != lVar16);
          }
          pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                              (pIVar13,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a400d:
          (*pVVar12->methodPtr)(pIVar13,3,pSVar10,pVVar12->method);
          return;
        }
      }
    }
    goto label_057a402f;
  }
  iVar9 = 0xb;
  switch((int)sVar2) {
  case 0x7ff1:
    iVar9 = 0xc;
    break;
  case 0x7ff2:
    goto switchD_057a3af0_caseD_7ff2;
  case 0x7ff3:
    break;
  case 0x7ff4:
    iVar9 = 9;
    break;
  case 0x7ff5:
    iVar9 = 8;
    break;
  default:
    iVar9 = 7;
    if (sVar2 == 0x7fff) break;
    goto switchD_057a3af0_caseD_7ff2;
  }
switchD_057a3af0_caseD_7ff3:
  (__this->fields)._DisconnectedCause_k__BackingField = iVar9;
switchD_057a3af0_caseD_7ff2:
  pPVar17 = (__this->fields).chatPeer;
  if (pPVar17 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a402f;
  if ((pPVar17->fields).DebugOut != 0) {
    pIVar13 = (Il2CppObject *)(__this->fields).listener;
    pSVar10 = ExitGames_Client_Photon_OperationResponse__ToStringFull(operationResponse,(MethodInfo *)0x0);
    iStack_2c = (__this->fields)._State_k__BackingField;
    arg1 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Chat_ChatState,&iStack_2c);
    pPVar17 = (__this->fields).chatPeer;
    if (pPVar17 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a402f;
    pSVar11 = ExitGames_Client_Photon_PhotonPeer__get_ServerAddress
                        ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar17,(MethodInfo *)0x0);
    pSVar10 = System_String__Format_5302ca0
                        ("{0} ClientState: {1} ServerAddress: {2}",(Il2CppObject *)pSVar10,arg1,(Il2CppObject *)pSVar11,
                         (MethodInfo *)0x0);
    if (pIVar13 == (Il2CppObject *)0x0) goto label_057a402f;
    pIVar4 = pIVar13->klass;
    uVar15 = (ulong)(pIVar4->_2).interface_offsets_count;
    if (uVar15 != 0) {
      pIVar5 = (pIVar4->_1).interfaceOffsets;
      lVar16 = 0;
      do {
        if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar5->interfaceType + lVar16) ==
            TypeInfo_Photon_Chat_IChatClientListener) {
          pVVar12 = pIVar4->vtable + *(int *)((long)&pIVar5->offset + lVar16);
          goto label_057a3b0e;
        }
        lVar16 = lVar16 + 0x10;
      } while (uVar15 * 0x10 != lVar16);
    }
    pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIVar13,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a3b0e:
    (*pVVar12->methodPtr)(pIVar13,1,pSVar10,pVVar12->method);
    pPVar17 = (__this->fields).chatPeer;
    if (pPVar17 == (Photon_Chat_ChatPeer_o *)0x0) {
      return;
    }
  }
  iVar9 = (__this->fields)._DisconnectedCause_k__BackingField;
  uVar7 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                    ((ExitGames_Client_Photon_PhotonPeer_o *)pPVar17,(MethodInfo *)0x0);
  if (uVar7 != 0) {
    (__this->fields)._State_k__BackingField = 10;
    (__this->fields)._DisconnectedCause_k__BackingField = iVar9;
    pPVar17 = (__this->fields).chatPeer;
    if (pPVar17 == (Photon_Chat_ChatPeer_o *)0x0) {
label_057a402f:
      ThrowNullReferenceException();
    }
    (*(pPVar17->klass->vtable)._8_Disconnect.methodPtr)(pPVar17,(pPVar17->klass->vtable)._8_Disconnect.method)
    ;
  }
  return;
}


// Photon.Chat.ChatClient$$HandleStatusUpdate
// il2cpp: void Photon_Chat_ChatClient__HandleStatusUpdate (Photon_Chat_ChatClient_o* __this, ExitGames_Client_Photon_EventData_o* eventData, const MethodInfo* method);
// 0x57a2470

void Photon_Chat_ChatClient__HandleStatusUpdate
               (Photon_Chat_ChatClient_o *__this,ExitGames_Client_Photon_EventData_o *eventData,
               MethodInfo *method)

{
  int32_t iVar1;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar2;
  Il2CppObject *obj;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  bool bVar5;
  System_String_o *pSVar6;
  Il2CppObject *pIVar7;
  int32_t *piVar8;
  VirtualInvokeData *pVVar9;
  ulong uVar10;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544a9a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    Il2CppMethodInitialized_07544a9a = '\x01';
  }
  if ((eventData != (ExitGames_Client_Photon_EventData_o *)0x0) &&
     (pEVar2 = (eventData->fields).Parameters, pEVar2 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0)
     ) {
    pSVar6 = (System_String_o *)
             ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar2,5,(MethodInfo *)0x0);
    if ((pSVar6 != (System_String_o *)0x0) && (pSVar6->klass != g_data_07556758)) {
      il2cpp_codegen_raise_invalid_cast_exception(pSVar6);
    }
    pEVar2 = (eventData->fields).Parameters;
    if (pEVar2 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
      pIVar7 = ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar2,10,(MethodInfo *)0x0);
      if (pIVar7 != (Il2CppObject *)0x0) {
        if ((pIVar7->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) {
          il2cpp_codegen_raise_invalid_cast_exception(pIVar7);
        }
        piVar8 = il2cpp_vm_Object_Unbox(pIVar7);
        pEVar2 = (eventData->fields).Parameters;
        if (pEVar2 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
          iVar1 = *piVar8;
          pIVar7 = (Il2CppObject *)0x0;
          bVar5 = ExitGames_Client_Photon_ParameterDictionary__ContainsKey(pEVar2,3,(MethodInfo *)0x0);
          if (bVar5) {
            pEVar2 = (eventData->fields).Parameters;
            if (pEVar2 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057a25fc;
            pIVar7 = ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar2,3,(MethodInfo *)0x0);
          }
          obj = (Il2CppObject *)(__this->fields).listener;
          if (obj != (Il2CppObject *)0x0) {
            pIVar3 = obj->klass;
            uVar10 = (ulong)(pIVar3->_2).interface_offsets_count;
            if (uVar10 != 0) {
              pIVar4 = (pIVar3->_1).interfaceOffsets;
              lVar11 = 0;
              do {
                if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar4->interfaceType + lVar11) ==
                    TypeInfo_Photon_Chat_IChatClientListener) {
                  pVVar9 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar11) + 8);
                  goto label_057a25d5;
                }
                lVar11 = lVar11 + 0x10;
              } while (uVar10 * 0x10 != lVar11);
            }
            pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                               (obj,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,8);
label_057a25d5:
            (*pVVar9->methodPtr)(obj,pSVar6,iVar1,bVar5,pIVar7,pVVar9->method);
            return;
          }
        }
      }
    }
  }
label_057a25fc:
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$ConnectToFrontEnd
// il2cpp: bool Photon_Chat_ChatClient__ConnectToFrontEnd (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x57a4aa0

bool Photon_Chat_ChatClient__ConnectToFrontEnd(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  bool bVar4;
  System_String_o *pSVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  long lVar8;
  Photon_Chat_ChatPeer_o *pPVar9;
  
  if (Il2CppMethodInitialized_07544a9b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&"chat");
    il2cpp_codegen_initialize_runtime_metadata(&"Connecting to frontend ");
    il2cpp_codegen_initialize_runtime_metadata(&"Connecting to frontend {0} failed.");
    Il2CppMethodInitialized_07544a9b = '\x01';
  }
  (__this->fields)._State_k__BackingField = 6;
  pPVar9 = (__this->fields).chatPeer;
  if (pPVar9 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a4c99;
  if (2 < (pPVar9->fields).DebugOut) {
    pIVar1 = (Il2CppObject *)(__this->fields).listener;
    pSVar5 = System_String__Concat_52f0320
                       ("Connecting to frontend ",(__this->fields)._FrontendAddress_k__BackingField,
                        (MethodInfo *)0x0);
    if (pIVar1 == (Il2CppObject *)0x0) goto label_057a4c99;
    pIVar2 = pIVar1->klass;
    uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar3 = (pIVar2->_1).interfaceOffsets;
      lVar8 = 0;
      do {
        if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar8) ==
            TypeInfo_Photon_Chat_IChatClientListener) {
          pVVar6 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar8);
          goto label_057a4b8d;
        }
        lVar8 = lVar8 + 0x10;
      } while (uVar7 * 0x10 != lVar8);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar1,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a4b8d:
    (*pVVar6->methodPtr)(pIVar1,3,pSVar5,pVVar6->method);
    pPVar9 = (__this->fields).chatPeer;
    if (pPVar9 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a4c99;
  }
  bVar4 = (*(pPVar9->klass->vtable)._7_Connect.methodPtr)
                    (pPVar9,(__this->fields)._FrontendAddress_k__BackingField,
                     (__this->fields).ProxyServerAddress,"chat",(Il2CppObject *)0x0,
                     (Il2CppObject *)0x0,(pPVar9->klass->vtable)._7_Connect.method);
  if (!bVar4) {
    pPVar9 = (__this->fields).chatPeer;
    if (pPVar9 == (Photon_Chat_ChatPeer_o *)0x0) {
label_057a4c99:
      ThrowNullReferenceException();
    }
    if ((pPVar9->fields).DebugOut != 0) {
      pIVar1 = (Il2CppObject *)(__this->fields).listener;
      pSVar5 = System_String__Format
                         ("Connecting to frontend {0} failed.",
                          (Il2CppObject *)(__this->fields)._FrontendAddress_k__BackingField,(MethodInfo *)0x0)
      ;
      if (pIVar1 == (Il2CppObject *)0x0) goto label_057a4c99;
      pIVar2 = pIVar1->klass;
      uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar8 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar3->interfaceType + lVar8) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar6 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar8);
            goto label_057a4c7d;
          }
          lVar8 = lVar8 + 0x10;
        } while (uVar7 * 0x10 != lVar8);
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar1,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a4c7d:
      (*pVVar6->methodPtr)(pIVar1,1,pSVar5,pVVar6->method);
    }
  }
  return bVar4;
}


// Photon.Chat.ChatClient$$AuthenticateOnFrontEnd
// il2cpp: bool Photon_Chat_ChatClient__AuthenticateOnFrontEnd (Photon_Chat_ChatClient_o* __this, const MethodInfo* method);
// 0x57a4810
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a49ff: jmp 0x57a4a5f

bool Photon_Chat_ChatClient__AuthenticateOnFrontEnd(Photon_Chat_ChatClient_o *__this,MethodInfo *method)

{
  int iVar1;
  Photon_Chat_AuthenticationValues_o *pPVar2;
  Photon_Chat_ChatPeer_o *pPVar3;
  bool bVar4;
  System_Collections_Generic_Dictionary_byte__object__o *__this_00;
  Il2CppObject *pIVar5;
  VirtualInvokeData *pVVar6;
  Il2CppClass *pIVar7;
  ulong uVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  long lVar10;
  System_String_o *pSVar11;
  int local_1c;
  
  if (Il2CppMethodInitialized_07544a9c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"Can't authenticate on front end server. Secret (AuthValues.Token) is not set");
    il2cpp_codegen_initialize_runtime_metadata(&"Can't authenticate on front end server. Authentication Values are not set");
    Il2CppMethodInitialized_07544a9c = '\x01';
  }
  pPVar2 = (__this->fields)._AuthValues_k__BackingField;
  if (pPVar2 == (Photon_Chat_AuthenticationValues_o *)0x0) {
    pPVar3 = (__this->fields).chatPeer;
    if (pPVar3 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a4a9a;
    if ((pPVar3->fields).DebugOut == 0) {
      return false;
    }
    pIVar5 = (Il2CppObject *)(__this->fields).listener;
    if (pIVar5 == (Il2CppObject *)0x0) goto label_057a4a9a;
    pIVar7 = pIVar5->klass;
    uVar8 = (ulong)(pIVar7->_2).interface_offsets_count;
    pSVar11 = "Can't authenticate on front end server. Authentication Values are not set";
    if (uVar8 != 0) {
      pIVar9 = (pIVar7->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar9->interfaceType + lVar10) ==
            TypeInfo_Photon_Chat_IChatClientListener) goto label_057a4a6b;
        lVar10 = lVar10 + 0x10;
      } while (uVar8 * 0x10 != lVar10);
    }
  }
  else {
    if ((pPVar2->fields)._Token_k__BackingField != (Il2CppObject *)0x0) {
      __this_00 = il2cpp_codegen_object_new
                            ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
      System_Collections_Generic_Dictionary_byte__object____ctor
                (__this_00,
                 (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
      pPVar2 = (__this->fields)._AuthValues_k__BackingField;
      if ((pPVar2 != (Photon_Chat_AuthenticationValues_o *)0x0) &&
         (__this_00 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0)) {
        System_Collections_Generic_Dictionary_byte__object___Add
                  (__this_00,0xdd,(pPVar2->fields)._Token_k__BackingField,
                   (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
        iVar1 = (__this->fields).PrivateChatHistoryLength;
        if (-1 < iVar1) {
          local_1c = iVar1;
          pIVar5 = il2cpp_vm_Object_Box(g_data_07556710,&local_1c);
          System_Collections_Generic_Dictionary_byte__object___set_Item
                    (__this_00,0xe,pIVar5,
                     (MethodInfo_49C8480 *)
                     MethodInfo_System_Collections_Generic_Dictionary_byte_object_set_Item);
        }
        pPVar3 = (__this->fields).chatPeer;
        if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
        }
        if (pPVar3 != (Photon_Chat_ChatPeer_o *)0x0) {
          bVar4 = (*(pPVar3->klass->vtable)._15_SendOperation.methodPtr)
                            (pPVar3,0xe6,__this_00,
                             (ExitGames_Client_Photon_SendOptions_o)
                             (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).
                             fields,(pPVar3->klass->vtable)._15_SendOperation.method);
          return bVar4;
        }
      }
label_057a4a9a:
      ThrowNullReferenceException();
    }
    pPVar3 = (__this->fields).chatPeer;
    if (pPVar3 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a4a9a;
    if ((pPVar3->fields).DebugOut == 0) {
      return false;
    }
    pIVar5 = (Il2CppObject *)(__this->fields).listener;
    if (pIVar5 == (Il2CppObject *)0x0) goto label_057a4a9a;
    pIVar7 = pIVar5->klass;
    uVar8 = (ulong)(pIVar7->_2).interface_offsets_count;
    pSVar11 = "Can't authenticate on front end server. Secret (AuthValues.Token) is not set";
    if (uVar8 != 0) {
      pIVar9 = (pIVar7->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar9->interfaceType + lVar10) ==
            TypeInfo_Photon_Chat_IChatClientListener) goto label_057a4a6b;
        lVar10 = lVar10 + 0x10;
      } while (uVar8 * 0x10 != lVar10);
    }
  }
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar5,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a4a7d:
  (*pVVar6->methodPtr)(pIVar5,1,pSVar11,pVVar6->method);
  return false;
label_057a4a6b:
  pVVar6 = pIVar7->vtable + *(int *)((long)&pIVar9->offset + lVar10);
  goto label_057a4a7d;
}


// Photon.Chat.ChatClient$$HandleUserUnsubscribedEvent
// il2cpp: void Photon_Chat_ChatClient__HandleUserUnsubscribedEvent (Photon_Chat_ChatClient_o* __this, ExitGames_Client_Photon_EventData_o* eventData, const MethodInfo* method);
// 0x57a31b0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a333f: nop 
// asm:   0x57a33c9: nop dword ptr [rax]
// asm:   0x57a358d: nop dword ptr [rax]

void Photon_Chat_ChatClient__HandleUserUnsubscribedEvent
               (Photon_Chat_ChatClient_o *__this,ExitGames_Client_Photon_EventData_o *eventData,
               MethodInfo *method)

{
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Photon_Chat_ChatPeer_o *pPVar2;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_Collections_Generic_HashSet_object__o *__this_01;
  bool bVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  VirtualInvokeData *pVVar8;
  ulong uVar9;
  MethodInfo *method_00;
  long lVar10;
  Il2CppObject *pIVar11;
  System_String_o *key;
  Il2CppObject *local_30;
  
  if (Il2CppMethodInitialized_07544a9d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&"Channel \"{0}\" for incoming UserUnsubscribed (\"{1}\") event does not have PublishSubscribers enabled.");
    il2cpp_codegen_initialize_runtime_metadata(&"Channel \"{0}\" not found for incoming UserUnsubscribed (\"{1}\") event.");
    il2cpp_codegen_initialize_runtime_metadata(&"Channel \"{0}\" does not contain unsubscribed user \"{1}\".");
    Il2CppMethodInitialized_07544a9d = '\x01';
  }
  local_30 = (Il2CppObject *)0x0;
  if ((eventData == (ExitGames_Client_Photon_EventData_o *)0x0) ||
     (pEVar1 = (eventData->fields).Parameters, pEVar1 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0)
     ) goto label_057a35e2;
  pSVar6 = (System_String_o *)
           ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar1,1,(MethodInfo *)0x0);
  key = (System_String_o *)0x0;
  if ((pSVar6 != (System_String_o *)0x0) &&
     (key = (System_String_o *)0x0, (Il2CppClass *)pSVar6->klass == g_data_07556758)) {
    key = pSVar6;
  }
  pEVar1 = (eventData->fields).Parameters;
  if (pEVar1 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057a35e2;
  pSVar7 = (System_String_o *)
           ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar1,0xe1,(MethodInfo *)0x0);
  pSVar6 = (System_String_o *)0x0;
  if ((pSVar7 != (System_String_o *)0x0) &&
     (pSVar6 = (System_String_o *)0x0, (Il2CppClass *)pSVar7->klass == g_data_07556758)) {
    pSVar6 = pSVar7;
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).PublicChannels;
  if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_057a35e2;
  bVar5 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    (__this_00,(Il2CppObject *)key,&local_30,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_TryGetValue);
  if (bVar5) {
    if (local_30 == (Il2CppObject *)0x0) goto label_057a35e2;
    if (*(char *)&local_30[4].klass == '\0') {
      pPVar2 = (__this->fields).chatPeer;
      if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a35e2;
      if (1 < (pPVar2->fields).DebugOut) {
        pIVar11 = (Il2CppObject *)(__this->fields).listener;
        pSVar7 = System_String__Format_5302c50
                           ("Channel \"{0}\" for incoming UserUnsubscribed (\"{1}\") event does not have PublishSubscribers enabled.",(Il2CppObject *)key,(Il2CppObject *)pSVar6,(MethodInfo *)0x0
                           );
        if (pIVar11 == (Il2CppObject *)0x0) goto label_057a35e2;
        pIVar3 = pIVar11->klass;
        uVar9 = (ulong)(pIVar3->_2).interface_offsets_count;
        if (uVar9 != 0) {
          pIVar4 = (pIVar3->_1).interfaceOffsets;
          lVar10 = 0;
          do {
            if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar4->interfaceType + lVar10) ==
                TypeInfo_Photon_Chat_IChatClientListener) {
              pVVar8 = pIVar3->vtable + *(int *)((long)&pIVar4->offset + lVar10);
              goto label_057a3423;
            }
            lVar10 = lVar10 + 0x10;
          } while (uVar9 * 0x10 != lVar10);
        }
        pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                           (pIVar11,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a3423:
        (*pVVar8->methodPtr)(pIVar11,2,pSVar7,pVVar8->method);
        if (local_30 == (Il2CppObject *)0x0) goto label_057a35e2;
      }
    }
    pIVar11 = local_30;
    if (Il2CppMethodInitialized_07544a7d == '\0') {
      il2cpp_codegen_initialize_runtime_metadata
                (&MethodInfo_System_Collections_Generic_Dictionary_string_Dictionary_object_object_Remove);
      il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_string_Remove)
      ;
      Il2CppMethodInitialized_07544a7d = '\x01';
    }
    pIVar3 = pIVar11[5].klass;
    if (pIVar3 != (Il2CppClass *)0x0) {
      System_Collections_Generic_Dictionary_object__object___Remove
                ((System_Collections_Generic_Dictionary_object__object__o *)pIVar3,(Il2CppObject *)pSVar6,
                 (MethodInfo_4AAED10 *)
                 MethodInfo_System_Collections_Generic_Dictionary_string_Dictionary_object_object_Remove);
    }
    __this_01 = pIVar11[4].monitor;
    if (__this_01 == (System_Collections_Generic_HashSet_object__o *)0x0) goto label_057a35e2;
    bVar5 = System_Collections_Generic_HashSet_object___Remove
                      (__this_01,(Il2CppObject *)pSVar6,
                       (MethodInfo_4FB39F0 *)MethodInfo_System_Collections_Generic_HashSet_string_Remove);
    if (!bVar5) {
      pPVar2 = (__this->fields).chatPeer;
      if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a35e2;
      if (1 < (pPVar2->fields).DebugOut) {
        pIVar11 = (Il2CppObject *)(__this->fields).listener;
        pSVar7 = System_String__Format_5302c50
                           ("Channel \"{0}\" does not contain unsubscribed user \"{1}\".",(Il2CppObject *)key,(Il2CppObject *)pSVar6,(MethodInfo *)0x0
                           );
        if (pIVar11 == (Il2CppObject *)0x0) goto label_057a35e2;
        pIVar3 = pIVar11->klass;
        uVar9 = (ulong)(pIVar3->_2).interface_offsets_count;
        if (uVar9 != 0) {
          pIVar4 = (pIVar3->_1).interfaceOffsets;
          lVar10 = 0;
          do {
            if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar4->interfaceType + lVar10) ==
                TypeInfo_Photon_Chat_IChatClientListener) {
              pVVar8 = pIVar3->vtable + *(int *)((long)&pIVar4->offset + lVar10);
              goto label_057a354d;
            }
            lVar10 = lVar10 + 0x10;
          } while (uVar9 * 0x10 != lVar10);
        }
        pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                           (pIVar11,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a354d:
        method_00 = pVVar8->method;
        goto override_prt_57a355c_de603691;
      }
    }
  }
  else {
    pPVar2 = (__this->fields).chatPeer;
    if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a35e2;
    if (1 < (pPVar2->fields).DebugOut) {
      pIVar11 = (Il2CppObject *)(__this->fields).listener;
      pSVar7 = System_String__Format_5302c50
                         ("Channel \"{0}\" not found for incoming UserUnsubscribed (\"{1}\") event.",(Il2CppObject *)key,(Il2CppObject *)pSVar6,(MethodInfo *)0x0);
      if (pIVar11 == (Il2CppObject *)0x0) goto label_057a35e2;
      pIVar3 = pIVar11->klass;
      uVar9 = (ulong)(pIVar3->_2).interface_offsets_count;
      if (uVar9 != 0) {
        pIVar4 = (pIVar3->_1).interfaceOffsets;
        lVar10 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar4->interfaceType + lVar10) ==
              TypeInfo_Photon_Chat_IChatClientListener) {
            pVVar8 = pIVar3->vtable + *(int *)((long)&pIVar4->offset + lVar10);
            goto label_057a33fd;
          }
          lVar10 = lVar10 + 0x10;
        } while (uVar9 * 0x10 != lVar10);
      }
      pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar11,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a33fd:
      method_00 = pVVar8->method;
override_prt_57a355c_de603691:
      (*pVVar8->methodPtr)(pIVar11,2,pSVar7,method_00);
    }
  }
  pIVar11 = (Il2CppObject *)(__this->fields).listener;
  if (pIVar11 != (Il2CppObject *)0x0) {
    pIVar3 = pIVar11->klass;
    uVar9 = (ulong)(pIVar3->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar4 = (pIVar3->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar4->interfaceType + lVar10) ==
            TypeInfo_Photon_Chat_IChatClientListener) {
          pVVar8 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar10) + 10);
          goto label_057a35c5;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar11,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,10);
label_057a35c5:
    (*pVVar8->methodPtr)(pIVar11,key,pSVar6,pVVar8->method);
    return;
  }
label_057a35e2:
  ThrowNullReferenceException();
}


// Photon.Chat.ChatClient$$HandleUserSubscribedEvent
// il2cpp: void Photon_Chat_ChatClient__HandleUserSubscribedEvent (Photon_Chat_ChatClient_o* __this, ExitGames_Client_Photon_EventData_o* eventData, const MethodInfo* method);
// 0x57a2c70
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a2ead: nop dword ptr [rax]
// asm:   0x57a2ec3: jmp 0x57a30bf
// asm:   0x57a30a9: nop dword ptr [rax]

void Photon_Chat_ChatClient__HandleUserSubscribedEvent
               (Photon_Chat_ChatClient_o *__this,ExitGames_Client_Photon_EventData_o *eventData,
               MethodInfo *method)

{
  int iVar1;
  int iVar2;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar3;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Photon_Chat_ChatPeer_o *pPVar4;
  bool bVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  VirtualInvokeData *pVVar8;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  Il2CppClass *pIVar9;
  ulong uVar10;
  MethodInfo *method_00;
  Il2CppRuntimeInterfaceOffsetPair *pIVar11;
  Il2CppObject *pIVar12;
  long lVar13;
  System_String_o *key;
  Il2CppObject *pIStack_40;
  undefined4 uStack_38;
  int iStack_34;
  
  if (Il2CppMethodInitialized_07544a9e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_string_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&"Channel \"{0}\" already contains newly subscribed user \"{1}\".");
    il2cpp_codegen_initialize_runtime_metadata(&"Channel \"{0}\"'s MaxSubscribers exceeded. count={1} > MaxSubscribers={2}.");
    il2cpp_codegen_initialize_runtime_metadata(&"Channel \"{0}\" for incoming UserSubscribed (\"{1}\") event does not have PublishSubscribers enabled.");
    il2cpp_codegen_initialize_runtime_metadata(&"Channel \"{0}\" not found for incoming UserSubscribed (\"{1}\") event.");
    Il2CppMethodInitialized_07544a9e = '\x01';
  }
  pIStack_40 = (Il2CppObject *)0x0;
  if ((eventData == (ExitGames_Client_Photon_EventData_o *)0x0) ||
     (pEVar3 = (eventData->fields).Parameters, pEVar3 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0)
     ) goto label_057a31a9;
  pSVar6 = (System_String_o *)
           ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar3,1,(MethodInfo *)0x0);
  key = (System_String_o *)0x0;
  if ((pSVar6 != (System_String_o *)0x0) &&
     (key = (System_String_o *)0x0, (Il2CppClass *)pSVar6->klass == g_data_07556758)) {
    key = pSVar6;
  }
  pEVar3 = (eventData->fields).Parameters;
  if (pEVar3 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057a31a9;
  pSVar7 = (System_String_o *)
           ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar3,0xe1,(MethodInfo *)0x0);
  pSVar6 = (System_String_o *)0x0;
  if ((pSVar7 != (System_String_o *)0x0) &&
     (pSVar6 = (System_String_o *)0x0, (Il2CppClass *)pSVar7->klass == g_data_07556758)) {
    pSVar6 = pSVar7;
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).PublicChannels;
  if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_057a31a9;
  bVar5 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    (__this_00,(Il2CppObject *)key,&pIStack_40,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_string_ChatChannel_TryGetValue);
  if (bVar5) {
    if (pIStack_40 == (Il2CppObject *)0x0) goto label_057a31a9;
    if (*(char *)&pIStack_40[4].klass == '\0') {
      pPVar4 = (__this->fields).chatPeer;
      if (pPVar4 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a31a9;
      if (1 < (pPVar4->fields).DebugOut) {
        pIVar12 = (Il2CppObject *)(__this->fields).listener;
        pSVar7 = System_String__Format_5302c50
                           ("Channel \"{0}\" for incoming UserSubscribed (\"{1}\") event does not have PublishSubscribers enabled.",(Il2CppObject *)key,(Il2CppObject *)pSVar6,(MethodInfo *)0x0
                           );
        if (pIVar12 == (Il2CppObject *)0x0) goto label_057a31a9;
        pIVar9 = pIVar12->klass;
        uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
        if (uVar10 != 0) {
          pIVar11 = (pIVar9->_1).interfaceOffsets;
          lVar13 = 0;
          do {
            if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar11->interfaceType + lVar13) ==
                TypeInfo_Photon_Chat_IChatClientListener) {
              pVVar8 = pIVar9->vtable + *(int *)((long)&pIVar11->offset + lVar13);
              goto label_057a2eda;
            }
            lVar13 = lVar13 + 0x10;
          } while (uVar10 * 0x10 != lVar13);
        }
        pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                           (pIVar12,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a2eda:
        (*pVVar8->methodPtr)(pIVar12,2,pSVar7,pVVar8->method);
        if (pIStack_40 == (Il2CppObject *)0x0) goto label_057a31a9;
      }
    }
    pIVar12 = pIStack_40;
    if (Il2CppMethodInitialized_07544a7c == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_string_Add);
      Il2CppMethodInitialized_07544a7c = '\x01';
    }
    if (pIVar12[4].monitor == (System_Collections_Generic_HashSet_object__o *)0x0) goto label_057a31a9;
    bVar5 = System_Collections_Generic_HashSet_object___Add
                      (pIVar12[4].monitor,(Il2CppObject *)pSVar6,
                       (MethodInfo_4FB4450 *)MethodInfo_System_Collections_Generic_HashSet_string_Add);
    if (bVar5) {
      if (pIStack_40 == (Il2CppObject *)0x0) goto label_057a31a9;
      iVar1 = *(int *)((long)&pIStack_40[4].klass + 4);
      if (0 < iVar1) {
        if (pIStack_40[4].monitor == (void *)0x0) goto label_057a31a9;
        iVar2 = *(int *)((long)pIStack_40[4].monitor + 0x20);
        if (iVar1 < iVar2) {
          pPVar4 = (__this->fields).chatPeer;
          if (pPVar4 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a31a9;
          if (1 < (pPVar4->fields).DebugOut) {
            pIVar12 = (Il2CppObject *)(__this->fields).listener;
            iStack_34 = iVar2;
            arg1 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_34);
            if (pIStack_40 == (Il2CppObject *)0x0) goto label_057a31a9;
            uStack_38 = *(undefined4 *)((long)&pIStack_40[4].klass + 4);
            arg2 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_38);
            pSVar7 = System_String__Format_5302ca0
                               ("Channel \"{0}\"'s MaxSubscribers exceeded. count={1} > MaxSubscribers={2}.",(Il2CppObject *)key,arg1,arg2,(MethodInfo *)0x0);
            if (pIVar12 == (Il2CppObject *)0x0) goto label_057a31a9;
            pIVar9 = pIVar12->klass;
            uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
            if (uVar10 != 0) {
              pIVar11 = (pIVar9->_1).interfaceOffsets;
              lVar13 = 0;
              do {
                if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar11->interfaceType + lVar13) ==
                    TypeInfo_Photon_Chat_IChatClientListener) {
                  pVVar8 = pIVar9->vtable + *(int *)((long)&pIVar11->offset + lVar13);
                  goto label_057a3195;
                }
                lVar13 = lVar13 + 0x10;
              } while (uVar10 * 0x10 != lVar13);
            }
            pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                               (pIVar12,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a3195:
            method_00 = pVVar8->method;
            goto override_prt_57a30ec_de603691;
          }
        }
      }
    }
    else {
      pPVar4 = (__this->fields).chatPeer;
      if (pPVar4 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a31a9;
      if (1 < (pPVar4->fields).DebugOut) {
        pIVar12 = (Il2CppObject *)(__this->fields).listener;
        pSVar7 = System_String__Format_5302c50
                           ("Channel \"{0}\" already contains newly subscribed user \"{1}\".",(Il2CppObject *)key,(Il2CppObject *)pSVar6,(MethodInfo *)0x0
                           );
        if (pIVar12 == (Il2CppObject *)0x0) goto label_057a31a9;
        pIVar9 = pIVar12->klass;
        uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
        if (uVar10 != 0) {
          pIVar11 = (pIVar9->_1).interfaceOffsets;
          lVar13 = 0;
          do {
            if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar11->interfaceType + lVar13) ==
                TypeInfo_Photon_Chat_IChatClientListener) goto label_057a30cb;
            lVar13 = lVar13 + 0x10;
          } while (uVar10 * 0x10 != lVar13);
        }
        goto label_057a30bf;
      }
    }
  }
  else {
    pPVar4 = (__this->fields).chatPeer;
    if (pPVar4 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a31a9;
    if (1 < (pPVar4->fields).DebugOut) {
      pIVar12 = (Il2CppObject *)(__this->fields).listener;
      pSVar7 = System_String__Format_5302c50
                         ("Channel \"{0}\" not found for incoming UserSubscribed (\"{1}\") event.",(Il2CppObject *)key,(Il2CppObject *)pSVar6,(MethodInfo *)0x0);
      if (pIVar12 == (Il2CppObject *)0x0) goto label_057a31a9;
      pIVar9 = pIVar12->klass;
      uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
      if (uVar10 != 0) {
        pIVar11 = (pIVar9->_1).interfaceOffsets;
        lVar13 = 0;
        do {
          if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar11->interfaceType + lVar13) ==
              TypeInfo_Photon_Chat_IChatClientListener) goto label_057a30cb;
          lVar13 = lVar13 + 0x10;
        } while (uVar10 * 0x10 != lVar13);
      }
label_057a30bf:
      pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar12,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
      goto label_057a30dd;
    }
  }
label_057a30ee:
  pIVar12 = (Il2CppObject *)(__this->fields).listener;
  if (pIVar12 != (Il2CppObject *)0x0) {
    pIVar9 = pIVar12->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar11 = (pIVar9->_1).interfaceOffsets;
      lVar13 = 0;
      do {
        if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar11->interfaceType + lVar13) ==
            TypeInfo_Photon_Chat_IChatClientListener) {
          pVVar8 = pIVar9->vtable + (*(int *)((long)&pIVar11->offset + lVar13) + 9);
          goto label_057a3165;
        }
        lVar13 = lVar13 + 0x10;
      } while (uVar10 * 0x10 != lVar13);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar12,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,9);
label_057a3165:
    (*pVVar8->methodPtr)(pIVar12,key,pSVar6,pVVar8->method);
    return;
  }
label_057a31a9:
  ThrowNullReferenceException();
label_057a30cb:
  pVVar8 = pIVar9->vtable + *(int *)((long)&pIVar11->offset + lVar13);
label_057a30dd:
  method_00 = pVVar8->method;
override_prt_57a30ec_de603691:
  (*pVVar8->methodPtr)(pIVar12,2,pSVar7,method_00);
  goto label_057a30ee;
}


// Photon.Chat.ChatClient$$Subscribe
// il2cpp: bool Photon_Chat_ChatClient__Subscribe (Photon_Chat_ChatClient_o* __this, System_String_o* channel, int32_t lastMsgId, int32_t messagesFromHistory, Photon_Chat_ChannelCreationOptions_o* creationOptions, const MethodInfo* method);
// 0x57a4f50
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a50f2: jmp 0x57a5220
// asm:   0x57a5173: jmp 0x57a565f
// asm:   0x57a51f3: jmp 0x57a565f
// asm:   0x57a5299: nop dword ptr [rax]
// asm:   0x57a535d: test bpl, bpl
// asm:   0x57a564e: nop 
// asm:   0x57a56d8: jmp 0x57a5220

bool Photon_Chat_ChatClient__Subscribe_56a4f50
               (Photon_Chat_ChatClient_o *__this,System_String_o *channel,int32_t lastMsgId,
               int32_t messagesFromHistory,Photon_Chat_ChannelCreationOptions_o *creationOptions,
               MethodInfo *method)

{
  int iVar1;
  Photon_Chat_ChatPeer_o *pPVar2;
  System_String_o *pSVar3;
  bool bVar4;
  int32_t iVar5;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppObject *pIVar6;
  Il2CppObject *pIVar7;
  System_Collections_Generic_Dictionary_byte__object__o *__this_01;
  System_String_o *pSVar8;
  VirtualInvokeData *pVVar9;
  Il2CppClass *pIVar10;
  undefined4 uVar11;
  ulong uVar12;
  undefined7 uVar13;
  MethodInfo *method_00;
  Il2CppRuntimeInterfaceOffsetPair *pIVar14;
  long lVar15;
  undefined1 uStack_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  int32_t iStack_50;
  int32_t iStack_4c;
  undefined4 uStack_48;
  int32_t iStack_44;
  int iStack_40;
  int iStack_3c;
  Il2CppClass *pIStack_38;
  
  uVar12 = (ulong)(uint)messagesFromHistory;
  if (Il2CppMethodInitialized_07544a9f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_ChannelCreationOptions);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_object_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_IChatClientListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"messagesFromHistory < -1, setting it to -1");
    il2cpp_codegen_initialize_runtime_metadata(&"lastMsgId cannot be < 0.");
    il2cpp_codegen_initialize_runtime_metadata(&"Cannot set MaxSubscribers < 0.");
    il2cpp_codegen_initialize_runtime_metadata(&"Cannot set MaxSubscribers > {0} when PublishSubscribers == true.");
    il2cpp_codegen_initialize_runtime_metadata(&"lastMsgId will be ignored because messagesFromHistory == 0");
    Il2CppMethodInitialized_07544a9f = '\x01';
  }
  if (creationOptions == (Photon_Chat_ChannelCreationOptions_o *)0x0) {
    if ((TypeInfo_Photon_Chat_ChannelCreationOptions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Chat_ChannelCreationOptions);
    }
    creationOptions = TypeInfo_Photon_Chat_ChannelCreationOptions->static_fields->Default;
    if (creationOptions == (Photon_Chat_ChannelCreationOptions_o *)0x0) goto label_057a56dd;
  }
  pSVar3 = "messagesFromHistory < -1, setting it to -1";
  pSVar8 = "lastMsgId will be ignored because messagesFromHistory == 0";
  iVar1 = (creationOptions->fields)._MaxSubscribers_k__BackingField;
  if (iVar1 < 0) {
    pPVar2 = (__this->fields).chatPeer;
    if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a56dd;
    if ((pPVar2->fields).DebugOut == 0) {
      return false;
    }
    pIVar6 = (Il2CppObject *)(__this->fields).listener;
    if (pIVar6 == (Il2CppObject *)0x0) goto label_057a56dd;
    pIVar10 = pIVar6->klass;
    uVar12 = (ulong)(pIVar10->_2).interface_offsets_count;
    pSVar8 = "Cannot set MaxSubscribers < 0.";
    if (uVar12 != 0) {
      pIVar14 = (pIVar10->_1).interfaceOffsets;
      lVar15 = 0;
      do {
        pSVar8 = "Cannot set MaxSubscribers < 0.";
        if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar14->interfaceType + lVar15) ==
            TypeInfo_Photon_Chat_IChatClientListener) goto label_057a566b;
        lVar15 = lVar15 + 0x10;
        pSVar8 = "Cannot set MaxSubscribers < 0.";
      } while (uVar12 * 0x10 != lVar15);
    }
  }
  else {
    if (-1 < lastMsgId) {
      bVar4 = (creationOptions->fields)._PublishSubscribers_k__BackingField;
      iStack_50 = lastMsgId;
      pIStack_38 = (Il2CppClass *)channel;
      if (messagesFromHistory < -1) {
        pPVar2 = (__this->fields).chatPeer;
        if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a56dd;
        messagesFromHistory = -1;
        if (1 < (pPVar2->fields).DebugOut) {
          pIVar6 = (Il2CppObject *)(__this->fields).listener;
          if (pIVar6 == (Il2CppObject *)0x0) goto label_057a56dd;
          pIVar10 = pIVar6->klass;
          uVar12 = (ulong)(pIVar10->_2).interface_offsets_count;
          if (uVar12 != 0) {
            pIVar14 = (pIVar10->_1).interfaceOffsets;
            lVar15 = 0;
            do {
              if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar14->interfaceType + lVar15) ==
                  TypeInfo_Photon_Chat_IChatClientListener) {
                pVVar9 = pIVar10->vtable + *(int *)((long)&pIVar14->offset + lVar15);
                goto label_057a5344;
              }
              lVar15 = lVar15 + 0x10;
            } while (uVar12 * 0x10 != lVar15);
          }
          pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                             (pIVar6,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a5344:
          (*pVVar9->methodPtr)(pIVar6,2,pSVar3,pVVar9->method);
          uVar11 = 0;
          messagesFromHistory = -1;
          goto joined_r0x057a5360;
        }
        uVar11 = 0;
joined_r0x057a521a:
        if (bVar4 == false) goto label_057a5220;
label_057a5366:
        if (100 < iVar1) {
          pPVar2 = (__this->fields).chatPeer;
          if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a56dd;
          if ((pPVar2->fields).DebugOut == 0) {
            return false;
          }
          pIVar6 = (Il2CppObject *)(__this->fields).listener;
          iStack_3c = 100;
          pIVar7 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_3c);
          pSVar8 = System_String__Format("Cannot set MaxSubscribers > {0} when PublishSubscribers == true.",pIVar7,(MethodInfo *)0x0);
          if (pIVar6 == (Il2CppObject *)0x0) goto label_057a56dd;
          pIVar10 = pIVar6->klass;
          uVar12 = (ulong)(pIVar10->_2).interface_offsets_count;
          if (uVar12 != 0) {
            pIVar14 = (pIVar10->_1).interfaceOffsets;
            lVar15 = 0;
            do {
              if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar14->interfaceType + lVar15) ==
                  TypeInfo_Photon_Chat_IChatClientListener) goto label_057a566b;
              lVar15 = lVar15 + 0x10;
            } while (uVar12 * 0x10 != lVar15);
          }
          goto label_057a565f;
        }
        iStack_4c = messagesFromHistory;
        uStack_48 = uVar11;
        __this_00 = il2cpp_codegen_object_new
                              ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_object_object);
        System_Collections_Generic_Dictionary_object__object____ctor
                  (__this_00,
                   (MethodInfo_4AAC8D0 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_ctor);
        uStack_51 = 0xfe;
        pIVar6 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_51);
        uStack_52 = 1;
        pIVar7 = il2cpp_vm_Object_Box(g_data_075566f0,&uStack_52);
        if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_057a56dd;
        System_Collections_Generic_Dictionary_object__object___set_Item
                  (__this_00,pIVar6,pIVar7,
                   (MethodInfo_4AAD4C0 *)
                   MethodInfo_System_Collections_Generic_Dictionary_object_object_set_Item);
        if (0 < iVar1) goto label_057a53f3;
      }
      else {
        uVar13 = (undefined7)(uVar12 >> 8);
        uVar11 = (undefined4)CONCAT71(uVar13,messagesFromHistory == 0);
        if ((lastMsgId != 0) && (messagesFromHistory == 0)) {
          pPVar2 = (__this->fields).chatPeer;
          if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a56dd;
          messagesFromHistory = 0;
          uVar11 = (undefined4)CONCAT71(uVar13,1);
          if (1 < (pPVar2->fields).DebugOut) {
            pIVar6 = (Il2CppObject *)(__this->fields).listener;
            if (pIVar6 == (Il2CppObject *)0x0) goto label_057a56dd;
            pIVar10 = pIVar6->klass;
            uVar12 = (ulong)(pIVar10->_2).interface_offsets_count;
            if (uVar12 != 0) {
              pIVar14 = (pIVar10->_1).interfaceOffsets;
              lVar15 = 0;
              do {
                if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar14->interfaceType + lVar15) ==
                    TypeInfo_Photon_Chat_IChatClientListener) {
                  pVVar9 = pIVar10->vtable + *(int *)((long)&pIVar14->offset + lVar15);
                  goto label_057a56b1;
                }
                lVar15 = lVar15 + 0x10;
              } while (uVar12 * 0x10 != lVar15);
            }
            pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                               (pIVar6,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a56b1:
            method_00 = pVVar9->method;
            (*pVVar9->methodPtr)(pIVar6,2,pSVar8,method_00);
            iStack_50 = 0;
            messagesFromHistory = 0;
            uVar11 = (undefined4)CONCAT71((int7)((ulong)method_00 >> 8),1);
            goto joined_r0x057a521a;
          }
          iStack_50 = 0;
        }
joined_r0x057a5360:
        if (bVar4 != false) goto label_057a5366;
label_057a5220:
        iStack_4c = messagesFromHistory;
        uStack_48 = uVar11;
        if (iVar1 < 1) {
          __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)0x0;
        }
        else {
          __this_00 = il2cpp_codegen_object_new
                                ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_object_object);
          System_Collections_Generic_Dictionary_object__object____ctor
                    (__this_00,
                     (MethodInfo_4AAC8D0 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_ctor
                    );
label_057a53f3:
          uStack_53 = 0xff;
          pIVar6 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_53);
          iStack_40 = iVar1;
          pIVar7 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_40);
          if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto label_057a56dd;
          System_Collections_Generic_Dictionary_object__object___set_Item
                    (__this_00,pIVar6,pIVar7,
                     (MethodInfo_4AAD4C0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_object_object_set_Item);
        }
      }
      __this_01 = il2cpp_codegen_object_new
                            ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_object);
      System_Collections_Generic_Dictionary_byte__object____ctor
                (__this_01,
                 (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_ctor);
      pIVar6 = SZArrayNew(TypeInfo_string_array,1);
      if (pIVar6 != (Il2CppObject *)0x0) {
        if (*(int *)&pIVar6[1].monitor == 0) {
label_057a56e2:
          ThrowIndexOutOfRangeException();
        }
        pIVar6[2].klass = pIStack_38;
        Il2CppCodeGenWriteBarrier(&pIVar6[2].klass);
        if (__this_01 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
          System_Collections_Generic_Dictionary_byte__object___Add
                    (__this_01,0,pIVar6,
                     (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add);
          if ((char)uStack_48 == '\0') {
            iStack_44 = iStack_4c;
            pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_44);
            System_Collections_Generic_Dictionary_byte__object___Add
                      (__this_01,0xe,pIVar6,
                       (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add)
            ;
          }
          if (0 < iStack_50) {
            pIVar6 = SZArrayNew(TypeInfo_int_array,1);
            if (pIVar6 == (Il2CppObject *)0x0) goto label_057a56dd;
            if (*(int *)&pIVar6[1].monitor == 0) goto label_057a56e2;
            *(int32_t *)&pIVar6[2].klass = iStack_50;
            System_Collections_Generic_Dictionary_byte__object___Add
                      (__this_01,9,pIVar6,
                       (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add)
            ;
          }
          if ((__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
             (iVar5 = System_Collections_Generic_Dictionary_object__object___get_Count
                                (__this_00,
                                 (MethodInfo_4AAD0E0 *)
                                 MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count),
             0 < iVar5)) {
            System_Collections_Generic_Dictionary_byte__object___Add
                      (__this_01,0x16,(Il2CppObject *)__this_00,
                       (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_object_Add)
            ;
          }
          pPVar2 = (__this->fields).chatPeer;
          if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
          }
          if (pPVar2 != (Photon_Chat_ChatPeer_o *)0x0) {
            bVar4 = (*(pPVar2->klass->vtable)._15_SendOperation.methodPtr)
                              (pPVar2,0,__this_01,
                               (ExitGames_Client_Photon_SendOptions_o)
                               (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).
                               fields,(pPVar2->klass->vtable)._15_SendOperation.method);
            return bVar4;
          }
        }
      }
label_057a56dd:
      ThrowNullReferenceException();
    }
    pPVar2 = (__this->fields).chatPeer;
    if (pPVar2 == (Photon_Chat_ChatPeer_o *)0x0) goto label_057a56dd;
    if ((pPVar2->fields).DebugOut == 0) {
      return false;
    }
    pIVar6 = (Il2CppObject *)(__this->fields).listener;
    if (pIVar6 == (Il2CppObject *)0x0) goto label_057a56dd;
    pIVar10 = pIVar6->klass;
    uVar12 = (ulong)(pIVar10->_2).interface_offsets_count;
    pSVar8 = "lastMsgId cannot be < 0.";
    if (uVar12 != 0) {
      pIVar14 = (pIVar10->_1).interfaceOffsets;
      lVar15 = 0;
      do {
        if (*(Photon_Chat_IChatClientListener_c **)((long)&pIVar14->interfaceType + lVar15) ==
            TypeInfo_Photon_Chat_IChatClientListener) goto label_057a566b;
        lVar15 = lVar15 + 0x10;
      } while (uVar12 * 0x10 != lVar15);
    }
  }
label_057a565f:
  pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar6,(Il2CppClass *)TypeInfo_Photon_Chat_IChatClientListener,0);
label_057a567d:
  (*pVVar9->methodPtr)(pIVar6,1,pSVar8,pVVar9->method);
  return false;
label_057a566b:
  pVVar9 = pIVar10->vtable + *(int *)((long)&pIVar14->offset + lVar15);
  goto label_057a567d;
}


