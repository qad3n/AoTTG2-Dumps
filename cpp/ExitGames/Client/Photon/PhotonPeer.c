// Type: ExitGames.Client.Photon.PhotonPeer
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/PhotonPeer.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.PhotonPeer$$get_CommandBufferSize
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_CommandBufferSize (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5763650

int32_t ExitGames_Client_Photon_PhotonPeer__get_CommandBufferSize
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields)._CommandBufferSize_k__BackingField;
}


// ExitGames.Client.Photon.PhotonPeer$$set_CommandBufferSize
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_CommandBufferSize (ExitGames_Client_Photon_PhotonPeer_o* __this, int32_t value, const MethodInfo* method);
// 0x5763660

void ExitGames_Client_Photon_PhotonPeer__set_CommandBufferSize
               (ExitGames_Client_Photon_PhotonPeer_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._CommandBufferSize_k__BackingField = value;
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_LimitOfUnreliableCommands
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_LimitOfUnreliableCommands (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5763670

int32_t ExitGames_Client_Photon_PhotonPeer__get_LimitOfUnreliableCommands
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields)._LimitOfUnreliableCommands_k__BackingField;
}


// ExitGames.Client.Photon.PhotonPeer$$set_LimitOfUnreliableCommands
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_LimitOfUnreliableCommands (ExitGames_Client_Photon_PhotonPeer_o* __this, int32_t value, const MethodInfo* method);
// 0x5763680

void ExitGames_Client_Photon_PhotonPeer__set_LimitOfUnreliableCommands
               (ExitGames_Client_Photon_PhotonPeer_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._LimitOfUnreliableCommands_k__BackingField = value;
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_LocalTimeInMilliSeconds
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_LocalTimeInMilliSeconds (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5763690

int32_t ExitGames_Client_Photon_PhotonPeer__get_LocalTimeInMilliSeconds
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  int32_t iVar2;
  
  if (Il2CppMethodInitialized_0754494d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    Il2CppMethodInitialized_0754494d = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    iVar2 = ExitGames_Client_Photon_SupportClass__GetTickCount((MethodInfo *)0x0);
    return iVar2;
  }
  iVar2 = ExitGames_Client_Photon_SupportClass__GetTickCount((MethodInfo *)0x0);
  return iVar2;
}


// ExitGames.Client.Photon.PhotonPeer$$CommandLogToString
// il2cpp: System_String_o* ExitGames_Client_Photon_PhotonPeer__CommandLogToString (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57636f0

System_String_o *
ExitGames_Client_Photon_PhotonPeer__CommandLogToString
          (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
}


// ExitGames.Client.Photon.PhotonPeer$$get_ClientSdkIdShifted
// il2cpp: uint8_t ExitGames_Client_Photon_PhotonPeer__get_ClientSdkIdShifted (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5763710

uint8_t ExitGames_Client_Photon_PhotonPeer__get_ClientSdkIdShifted
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields).ClientSdkId * '\x02';
}


// ExitGames.Client.Photon.PhotonPeer$$get_ClientVersion
// il2cpp: System_String_o* ExitGames_Client_Photon_PhotonPeer__get_ClientVersion (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5763720

System_String_o *
ExitGames_Client_Photon_PhotonPeer__get_ClientVersion
          (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  System_Byte_array *pSVar1;
  ExitGames_Client_Photon_PhotonPeer_StaticFields *pEVar2;
  bool bVar3;
  System_Object_array *args;
  Il2CppObject *pIVar4;
  Il2CppObject *pIVar5;
  System_String_o *pSVar6;
  uint8_t local_2c;
  uint8_t local_2b;
  uint8_t local_2a;
  uint8_t local_29;
  
  if (Il2CppMethodInitialized_0754494e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonPeer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Version);
    il2cpp_codegen_initialize_runtime_metadata(&"{0}.{1}.{2}.{3}");
    Il2CppMethodInitialized_0754494e = '\x01';
  }
  if ((TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer);
  }
  bVar3 = System_String__IsNullOrEmpty
                    (TypeInfo_ExitGames_Client_Photon_PhotonPeer->static_fields->clientVersion,
                     (MethodInfo *)0x0);
  if (!bVar3) {
label_057639fb:
    if ((TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer);
    }
    return TypeInfo_ExitGames_Client_Photon_PhotonPeer->static_fields->clientVersion;
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
  if ((TypeInfo_ExitGames_Client_Photon_Version->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Version);
  }
  pSVar1 = TypeInfo_ExitGames_Client_Photon_Version->static_fields->clientVersion;
  if (pSVar1 == (System_Byte_array *)0x0) {
label_05763a2d:
    ThrowNullReferenceException();
  }
  if ((int)pSVar1->max_length != 0) {
    local_29 = pSVar1->m_Items[0];
    pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,&local_29);
    if (args == (System_Object_array *)0x0) goto label_05763a2d;
    if (pIVar4 != (Il2CppObject *)0x0) {
      pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((args->obj).klass)->_1).element_class);
      if (pIVar5 == (Il2CppObject *)0x0) goto label_05763a32;
    }
    if ((int)args->max_length == 0) goto label_05763a28;
    args->m_Items[0] = pIVar4;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    pSVar1 = TypeInfo_ExitGames_Client_Photon_Version->static_fields->clientVersion;
    if (pSVar1 == (System_Byte_array *)0x0) goto label_05763a2d;
    if ((pSVar1->max_length & 0xfffffffe) == 0) goto label_05763a28;
    local_2a = pSVar1->m_Items[1];
    pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,&local_2a);
    if (pIVar4 != (Il2CppObject *)0x0) {
      pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((args->obj).klass)->_1).element_class);
      if (pIVar5 == (Il2CppObject *)0x0) goto label_05763a32;
    }
    if ((args->max_length & 0xfffffffe) == 0) goto label_05763a28;
    args->m_Items[1] = pIVar4;
    Il2CppCodeGenWriteBarrier(args->m_Items + 1);
    pSVar1 = TypeInfo_ExitGames_Client_Photon_Version->static_fields->clientVersion;
    if (pSVar1 == (System_Byte_array *)0x0) goto label_05763a2d;
    if ((uint)pSVar1->max_length < 3) goto label_05763a28;
    local_2b = pSVar1->m_Items[2];
    pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,&local_2b);
    if (pIVar4 != (Il2CppObject *)0x0) {
      pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((args->obj).klass)->_1).element_class);
      if (pIVar5 == (Il2CppObject *)0x0) goto label_05763a32;
    }
    if (2 < (uint)args->max_length) {
      args->m_Items[2] = pIVar4;
      Il2CppCodeGenWriteBarrier(args->m_Items + 2);
      pSVar1 = TypeInfo_ExitGames_Client_Photon_Version->static_fields->clientVersion;
      if (pSVar1 == (System_Byte_array *)0x0) goto label_05763a2d;
      if ((pSVar1->max_length & 0xfffffffc) != 0) {
        local_2c = pSVar1->m_Items[3];
        pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,&local_2c);
        if (pIVar4 != (Il2CppObject *)0x0) {
          pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((args->obj).klass)->_1).element_class);
          if (pIVar5 == (Il2CppObject *)0x0) {
label_05763a32:
            pIVar4 = il2cpp_codegen_get_array_type_mismatch_exception();
            il2cpp_codegen_raise_exception(pIVar4,(MethodInfo *)0x0);
          }
        }
        if ((args->max_length & 0xfffffffc) != 0) {
          args->m_Items[3] = pIVar4;
          Il2CppCodeGenWriteBarrier(args->m_Items + 3);
          pSVar6 = System_String__Format_5302cf0("{0}.{1}.{2}.{3}",args,(MethodInfo *)0x0);
          if ((TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer);
          }
          pEVar2 = TypeInfo_ExitGames_Client_Photon_PhotonPeer->static_fields;
          pEVar2->clientVersion = pSVar6;
          Il2CppCodeGenWriteBarrier(&pEVar2->clientVersion);
          goto label_057639fb;
        }
      }
    }
  }
label_05763a28:
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.PhotonPeer$$get_Version
// il2cpp: System_String_o* ExitGames_Client_Photon_PhotonPeer__get_Version (const MethodInfo* method);
// 0x5763a50

System_String_o * ExitGames_Client_Photon_PhotonPeer__get_Version(MethodInfo *method)

{
  System_Byte_array *pSVar1;
  ExitGames_Client_Photon_PhotonPeer_StaticFields *pEVar2;
  bool bVar3;
  System_Object_array *args;
  Il2CppObject *pIVar4;
  Il2CppObject *pIVar5;
  System_String_o *pSVar6;
  uint8_t local_2c;
  uint8_t local_2b;
  uint8_t local_2a;
  uint8_t local_29;
  
  if (Il2CppMethodInitialized_0754494f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonPeer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Version);
    il2cpp_codegen_initialize_runtime_metadata(&"{0}.{1}.{2}.{3}");
    Il2CppMethodInitialized_0754494f = '\x01';
  }
  if ((TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer);
  }
  bVar3 = System_String__IsNullOrEmpty
                    (TypeInfo_ExitGames_Client_Photon_PhotonPeer->static_fields->clientVersion,
                     (MethodInfo *)0x0);
  if (!bVar3) {
label_05763d2b:
    if ((TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer);
    }
    return TypeInfo_ExitGames_Client_Photon_PhotonPeer->static_fields->clientVersion;
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
  if ((TypeInfo_ExitGames_Client_Photon_Version->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Version);
  }
  pSVar1 = TypeInfo_ExitGames_Client_Photon_Version->static_fields->clientVersion;
  if (pSVar1 == (System_Byte_array *)0x0) {
label_05763d5d:
    ThrowNullReferenceException();
  }
  if ((int)pSVar1->max_length != 0) {
    local_29 = pSVar1->m_Items[0];
    pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,&local_29);
    if (args == (System_Object_array *)0x0) goto label_05763d5d;
    if (pIVar4 != (Il2CppObject *)0x0) {
      pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((args->obj).klass)->_1).element_class);
      if (pIVar5 == (Il2CppObject *)0x0) goto label_05763d62;
    }
    if ((int)args->max_length == 0) goto label_05763d58;
    args->m_Items[0] = pIVar4;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    pSVar1 = TypeInfo_ExitGames_Client_Photon_Version->static_fields->clientVersion;
    if (pSVar1 == (System_Byte_array *)0x0) goto label_05763d5d;
    if ((pSVar1->max_length & 0xfffffffe) == 0) goto label_05763d58;
    local_2a = pSVar1->m_Items[1];
    pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,&local_2a);
    if (pIVar4 != (Il2CppObject *)0x0) {
      pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((args->obj).klass)->_1).element_class);
      if (pIVar5 == (Il2CppObject *)0x0) goto label_05763d62;
    }
    if ((args->max_length & 0xfffffffe) == 0) goto label_05763d58;
    args->m_Items[1] = pIVar4;
    Il2CppCodeGenWriteBarrier(args->m_Items + 1);
    pSVar1 = TypeInfo_ExitGames_Client_Photon_Version->static_fields->clientVersion;
    if (pSVar1 == (System_Byte_array *)0x0) goto label_05763d5d;
    if ((uint)pSVar1->max_length < 3) goto label_05763d58;
    local_2b = pSVar1->m_Items[2];
    pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,&local_2b);
    if (pIVar4 != (Il2CppObject *)0x0) {
      pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((args->obj).klass)->_1).element_class);
      if (pIVar5 == (Il2CppObject *)0x0) goto label_05763d62;
    }
    if (2 < (uint)args->max_length) {
      args->m_Items[2] = pIVar4;
      Il2CppCodeGenWriteBarrier(args->m_Items + 2);
      pSVar1 = TypeInfo_ExitGames_Client_Photon_Version->static_fields->clientVersion;
      if (pSVar1 == (System_Byte_array *)0x0) goto label_05763d5d;
      if ((pSVar1->max_length & 0xfffffffc) != 0) {
        local_2c = pSVar1->m_Items[3];
        pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,&local_2c);
        if (pIVar4 != (Il2CppObject *)0x0) {
          pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((args->obj).klass)->_1).element_class);
          if (pIVar5 == (Il2CppObject *)0x0) {
label_05763d62:
            pIVar4 = il2cpp_codegen_get_array_type_mismatch_exception();
            il2cpp_codegen_raise_exception(pIVar4,(MethodInfo *)0x0);
          }
        }
        if ((args->max_length & 0xfffffffc) != 0) {
          args->m_Items[3] = pIVar4;
          Il2CppCodeGenWriteBarrier(args->m_Items + 3);
          pSVar6 = System_String__Format_5302cf0("{0}.{1}.{2}.{3}",args,(MethodInfo *)0x0);
          if ((TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer);
          }
          pEVar2 = TypeInfo_ExitGames_Client_Photon_PhotonPeer->static_fields;
          pEVar2->clientVersion = pSVar6;
          Il2CppCodeGenWriteBarrier(&pEVar2->clientVersion);
          goto label_05763d2b;
        }
      }
    }
  }
label_05763d58:
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.PhotonPeer$$get_SerializationProtocolType
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_SerializationProtocolType (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5763d80

int32_t ExitGames_Client_Photon_PhotonPeer__get_SerializationProtocolType
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields)._SerializationProtocolType_k__BackingField;
}


// ExitGames.Client.Photon.PhotonPeer$$set_SerializationProtocolType
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_SerializationProtocolType (ExitGames_Client_Photon_PhotonPeer_o* __this, int32_t value, const MethodInfo* method);
// 0x5763d90

void ExitGames_Client_Photon_PhotonPeer__set_SerializationProtocolType
               (ExitGames_Client_Photon_PhotonPeer_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._SerializationProtocolType_k__BackingField = value;
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_SocketImplementation
// il2cpp: System_Type_o* ExitGames_Client_Photon_PhotonPeer__get_SocketImplementation (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5763da0

System_Type_o *
ExitGames_Client_Photon_PhotonPeer__get_SocketImplementation
          (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields)._SocketImplementation_k__BackingField;
}


// ExitGames.Client.Photon.PhotonPeer$$set_SocketImplementation
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_SocketImplementation (ExitGames_Client_Photon_PhotonPeer_o* __this, System_Type_o* value, const MethodInfo* method);
// 0x5763db0

void ExitGames_Client_Photon_PhotonPeer__set_SocketImplementation
               (ExitGames_Client_Photon_PhotonPeer_o *__this,System_Type_o *value,MethodInfo *method)

{
  (__this->fields)._SocketImplementation_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._SocketImplementation_k__BackingField);
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_SocketErrorCode
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_SocketErrorCode (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5763dc0

int32_t ExitGames_Client_Photon_PhotonPeer__get_SocketErrorCode
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar2;
  int32_t iVar3;
  
  pEVar1 = (__this->fields).peerBase;
  iVar3 = 0;
  if ((pEVar1 != (ExitGames_Client_Photon_PeerBase_o *)0x0) &&
     (pEVar2 = (pEVar1->fields).PhotonSocket, pEVar2 != (ExitGames_Client_Photon_IPhotonSocket_o *)0x0)) {
    iVar3 = (pEVar2->fields)._SocketErrorCode_k__BackingField;
  }
  return iVar3;
}


// ExitGames.Client.Photon.PhotonPeer$$get_Listener
// il2cpp: ExitGames_Client_Photon_IPhotonPeerListener_o* ExitGames_Client_Photon_PhotonPeer__get_Listener (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5763de0

ExitGames_Client_Photon_IPhotonPeerListener_o *
ExitGames_Client_Photon_PhotonPeer__get_Listener
          (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields)._Listener_k__BackingField;
}


// ExitGames.Client.Photon.PhotonPeer$$set_Listener
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_Listener (ExitGames_Client_Photon_PhotonPeer_o* __this, ExitGames_Client_Photon_IPhotonPeerListener_o* value, const MethodInfo* method);
// 0x5763df0

void ExitGames_Client_Photon_PhotonPeer__set_Listener
               (ExitGames_Client_Photon_PhotonPeer_o *__this,
               ExitGames_Client_Photon_IPhotonPeerListener_o *value,MethodInfo *method)

{
  (__this->fields)._Listener_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Listener_k__BackingField);
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$add_OnDisconnectMessage
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__add_OnDisconnectMessage (ExitGames_Client_Photon_PhotonPeer_o* __this, System_Action_DisconnectMessage__o* value, const MethodInfo* method);
// 0x5763e00

void ExitGames_Client_Photon_PhotonPeer__add_OnDisconnectMessage
               (ExitGames_Client_Photon_PhotonPeer_o *__this,System_Action_DisconnectMessage__o *value,
               MethodInfo *method)

{
  System_Action_DisconnectMessage__c *pSVar1;
  System_Action_DisconnectMessage__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_DisconnectMessage__o *a;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544950 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_DisconnectMessage);
    Il2CppMethodInitialized_07544950 = '\x01';
  }
  a = (__this->fields).OnDisconnectMessage;
  do {
    obj = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_DisconnectMessage;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_DisconnectMessage);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref(&(__this->fields).OnDisconnectMessage,value_00,a)
    ;
    bVar3 = pSVar2 != a;
    a = pSVar2;
  } while (bVar3);
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$remove_OnDisconnectMessage
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__remove_OnDisconnectMessage (ExitGames_Client_Photon_PhotonPeer_o* __this, System_Action_DisconnectMessage__o* value, const MethodInfo* method);
// 0x5763ea0

void ExitGames_Client_Photon_PhotonPeer__remove_OnDisconnectMessage
               (ExitGames_Client_Photon_PhotonPeer_o *__this,System_Action_DisconnectMessage__o *value,
               MethodInfo *method)

{
  System_Action_DisconnectMessage__c *pSVar1;
  System_Action_DisconnectMessage__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_DisconnectMessage__o *source;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544951 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_DisconnectMessage);
    Il2CppMethodInitialized_07544951 = '\x01';
  }
  source = (__this->fields).OnDisconnectMessage;
  do {
    obj = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_DisconnectMessage;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_DisconnectMessage);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&(__this->fields).OnDisconnectMessage,value_00,source);
    bVar3 = pSVar2 != source;
    source = pSVar2;
  } while (bVar3);
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_ReuseEventInstance
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__get_ReuseEventInstance (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5763f40

bool ExitGames_Client_Photon_PhotonPeer__get_ReuseEventInstance
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields).reuseEventInstance;
}


// ExitGames.Client.Photon.PhotonPeer$$set_ReuseEventInstance
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_ReuseEventInstance (ExitGames_Client_Photon_PhotonPeer_o* __this, bool value, const MethodInfo* method);
// 0x5763f50
// eh: try 0x5763f89..0x5763ff0 -> pad 0x5763ff2 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576400a..0x576400f -> pad 0x5764011 cleanup
// eh: try 0x5764014..0x576401e -> pad 0x5764026 catch (...) [compiler noexcept guard]
// asm: 21 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5763f99: xor ebx, ebx
// asm:   0x5763f9b: jmp 0x5763fc4
// asm:   0x5763fe3: mov rdi, rbx
// asm:   0x5763fe6: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5763ff0: jmp 0x5763ff2
// asm:   0x5763ff2: mov rbx, rax
// asm:   0x5763ff5: cmp edx, 1
// asm:   0x5763ff8: jne 0x5764014
// asm:   0x5763ffa: mov rdi, rbx
// asm:   0x5763ffd: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5764002: mov rbx, qword ptr [rax]
// asm:   0x5764005: mov qword ptr [rsp + 0x10], rbx
// asm:   0x576400a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576400f: jmp 0x5763fc4
// asm:   0x5764011: mov rbx, rax
// asm:   0x5764014: lea rdi, [rsp + 0x10]
// asm:   0x5764019: call 0x2fc8940  ; il2cpp_runtime_helper_02fc8940()
// asm:   0x576401e: mov rdi, rbx
// asm:   0x5764021: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5764026: mov rdi, rax
// asm:   0x5764029: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_PhotonPeer__set_ReuseEventInstance
               (ExitGames_Client_Photon_PhotonPeer_o *__this,bool value,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  bool local_31;
  Il2CppObject *local_30;
  undefined8 local_28;
  bool *local_20;
  Il2CppObject **local_18;
  
  local_30 = (__this->fields).DispatchLockObject;
  local_31 = false;
  local_28 = 0;
  local_20 = &local_31;
  local_18 = &local_30;
  System_Threading_Monitor__Enter_552d580(local_30,local_20,(MethodInfo *)0x0);
  (__this->fields).reuseEventInstance = value;
  if (!value) {
    pEVar1 = (__this->fields).peerBase;
    if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      ThrowNullReferenceException();
    }
    (pEVar1->fields).reusableEventData = (ExitGames_Client_Photon_EventData_o *)0x0;
    Il2CppCodeGenWriteBarrier(&(pEVar1->fields).reusableEventData);
  }
  if (local_31 != false) {
    System_Threading_Monitor__Exit(local_30,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_UseByteArraySlicePoolForEvents
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__get_UseByteArraySlicePoolForEvents (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764030

bool ExitGames_Client_Photon_PhotonPeer__get_UseByteArraySlicePoolForEvents
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields).useByteArraySlicePoolForEvents;
}


// ExitGames.Client.Photon.PhotonPeer$$set_UseByteArraySlicePoolForEvents
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_UseByteArraySlicePoolForEvents (ExitGames_Client_Photon_PhotonPeer_o* __this, bool value, const MethodInfo* method);
// 0x5764040

void ExitGames_Client_Photon_PhotonPeer__set_UseByteArraySlicePoolForEvents
               (ExitGames_Client_Photon_PhotonPeer_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).useByteArraySlicePoolForEvents = value;
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_WrapIncomingStructs
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__get_WrapIncomingStructs (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764050

bool ExitGames_Client_Photon_PhotonPeer__get_WrapIncomingStructs
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields).wrapIncomingStructs;
}


// ExitGames.Client.Photon.PhotonPeer$$set_WrapIncomingStructs
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_WrapIncomingStructs (ExitGames_Client_Photon_PhotonPeer_o* __this, bool value, const MethodInfo* method);
// 0x5764060

void ExitGames_Client_Photon_PhotonPeer__set_WrapIncomingStructs
               (ExitGames_Client_Photon_PhotonPeer_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).wrapIncomingStructs = value;
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_ByteArraySlicePool
// il2cpp: ExitGames_Client_Photon_ByteArraySlicePool_o* ExitGames_Client_Photon_PhotonPeer__get_ByteArraySlicePool (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764070

ExitGames_Client_Photon_ByteArraySlicePool_o *
ExitGames_Client_Photon_PhotonPeer__get_ByteArraySlicePool
          (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  ExitGames_Client_Photon_IProtocol_o *pEVar2;
  
  pEVar1 = (__this->fields).peerBase;
  if ((pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) ||
     (pEVar2 = (pEVar1->fields).SerializationProtocol, pEVar2 == (ExitGames_Client_Photon_IProtocol_o *)0x0))
  {
    ThrowNullReferenceException();
  }
  return (pEVar2->fields).ByteArraySlicePool;
}


// ExitGames.Client.Photon.PhotonPeer$$get_BytesIn
// il2cpp: int64_t ExitGames_Client_Photon_PhotonPeer__get_BytesIn (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57640a0

int64_t ExitGames_Client_Photon_PhotonPeer__get_BytesIn
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *__this_00;
  int64_t iVar1;
  
  __this_00 = (__this->fields).peerBase;
  if (__this_00 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = ExitGames_Client_Photon_PeerBase__get_BytesIn(__this_00,(MethodInfo *)0x0);
  return iVar1;
}


// ExitGames.Client.Photon.PhotonPeer$$get_BytesOut
// il2cpp: int64_t ExitGames_Client_Photon_PhotonPeer__get_BytesOut (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57640c0

int64_t ExitGames_Client_Photon_PhotonPeer__get_BytesOut
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *__this_00;
  int64_t iVar1;
  
  __this_00 = (__this->fields).peerBase;
  if (__this_00 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = ExitGames_Client_Photon_PeerBase__get_BytesOut(__this_00,(MethodInfo *)0x0);
  return iVar1;
}


// ExitGames.Client.Photon.PhotonPeer$$get_ByteCountCurrentDispatch
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_ByteCountCurrentDispatch (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57640e0

int32_t ExitGames_Client_Photon_PhotonPeer__get_ByteCountCurrentDispatch
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields).ByteCountCurrentDispatch;
}


// ExitGames.Client.Photon.PhotonPeer$$get_CommandInfoCurrentDispatch
// il2cpp: System_String_o* ExitGames_Client_Photon_PhotonPeer__get_CommandInfoCurrentDispatch (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764100

System_String_o *
ExitGames_Client_Photon_PhotonPeer__get_CommandInfoCurrentDispatch
          (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  ExitGames_Client_Photon_NCommand_o *pEVar2;
  System_String_o *pSVar3;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  pEVar2 = (pEVar1->fields).CommandInCurrentDispatch;
  if (pEVar2 == (ExitGames_Client_Photon_NCommand_o *)0x0) {
    return (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
  }
  pSVar3 = (*(pEVar2->klass->vtable)._3_ToString.methodPtr)(pEVar2,(pEVar2->klass->vtable)._3_ToString.method)
  ;
  return pSVar3;
}


// ExitGames.Client.Photon.PhotonPeer$$get_ByteCountLastOperation
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_ByteCountLastOperation (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764150

int32_t ExitGames_Client_Photon_PhotonPeer__get_ByteCountLastOperation
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields).ByteCountLastOperation;
}


// ExitGames.Client.Photon.PhotonPeer$$get_EnableServerTracing
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__get_EnableServerTracing (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764170

bool ExitGames_Client_Photon_PhotonPeer__get_EnableServerTracing
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields)._EnableServerTracing_k__BackingField;
}


// ExitGames.Client.Photon.PhotonPeer$$set_EnableServerTracing
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_EnableServerTracing (ExitGames_Client_Photon_PhotonPeer_o* __this, bool value, const MethodInfo* method);
// 0x5764180

void ExitGames_Client_Photon_PhotonPeer__set_EnableServerTracing
               (ExitGames_Client_Photon_PhotonPeer_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._EnableServerTracing_k__BackingField = value;
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_QuickResendAttempts
// il2cpp: uint8_t ExitGames_Client_Photon_PhotonPeer__get_QuickResendAttempts (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764190

uint8_t ExitGames_Client_Photon_PhotonPeer__get_QuickResendAttempts
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields).quickResendAttempts;
}


// ExitGames.Client.Photon.PhotonPeer$$set_QuickResendAttempts
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_QuickResendAttempts (ExitGames_Client_Photon_PhotonPeer_o* __this, uint8_t value, const MethodInfo* method);
// 0x57641a0

void ExitGames_Client_Photon_PhotonPeer__set_QuickResendAttempts
               (ExitGames_Client_Photon_PhotonPeer_o *__this,uint8_t value,MethodInfo *method)

{
  uint8_t uVar1;
  
  uVar1 = 4;
  if (value < 4) {
    uVar1 = value;
  }
  (__this->fields).quickResendAttempts = uVar1;
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_PeerState
// il2cpp: uint8_t ExitGames_Client_Photon_PhotonPeer__get_PeerState (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57641b0

uint8_t ExitGames_Client_Photon_PhotonPeer__get_PeerState
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  ExitGames_Client_Photon_PeerBase_o *pEVar2;
  
  pEVar2 = (__this->fields).peerBase;
  if (pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  uVar1 = (pEVar2->fields).peerConnectionState;
  if ((uVar1 == 3) && ((pEVar2->fields).ApplicationIsInitialized == false)) {
    return 10;
  }
  return uVar1;
}


// ExitGames.Client.Photon.PhotonPeer$$get_PeerID
// il2cpp: System_String_o* ExitGames_Client_Photon_PhotonPeer__get_PeerID (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57641e0

System_String_o *
ExitGames_Client_Photon_PhotonPeer__get_PeerID
          (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  System_String_o *pSVar2;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar2 = (*(pEVar1->klass->vtable)._7_get_PeerID.methodPtr)
                     (pEVar1,(pEVar1->klass->vtable)._7_get_PeerID.method);
  return pSVar2;
}


// ExitGames.Client.Photon.PhotonPeer$$get_QueuedIncomingCommands
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_QueuedIncomingCommands (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764210

int32_t ExitGames_Client_Photon_PhotonPeer__get_QueuedIncomingCommands
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  Il2CppMethodPointer vtableDispatch;
  int32_t iVar2;
  undefined8 in_RDX;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  vtableDispatch = (pEVar1->klass->vtable)._4_unknown.methodPtr;
  iVar2 = (*vtableDispatch)
                    (pEVar1,(pEVar1->klass->vtable)._4_unknown.method,in_RDX,vtableDispatch);
  return iVar2;
}


// ExitGames.Client.Photon.PhotonPeer$$get_QueuedOutgoingCommands
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_QueuedOutgoingCommands (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764240

int32_t ExitGames_Client_Photon_PhotonPeer__get_QueuedOutgoingCommands
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  Il2CppMethodPointer vtableDispatch;
  int32_t iVar2;
  undefined8 in_RDX;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  vtableDispatch = (pEVar1->klass->vtable)._5_unknown.methodPtr;
  iVar2 = (*vtableDispatch)
                    (pEVar1,(pEVar1->klass->vtable)._5_unknown.method,in_RDX,vtableDispatch);
  return iVar2;
}


// ExitGames.Client.Photon.PhotonPeer$$MessageBufferPoolTrim
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__MessageBufferPoolTrim (int32_t countOfBuffers, const MethodInfo* method);
// 0x5764270
// eh: try 0x5764314..0x576445d -> pad 0x5764467 (+12 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5764487..0x576448c -> pad 0x576448e cleanup
// eh: try 0x5764491..0x576449b -> pad 0x57644a3 catch (...) [compiler noexcept guard]
// asm: 29 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5764355: lea r15, [rip + 0x1b37c8c]  ; MethodInfo_System_Collections_Generic_Queue_StreamBuffer_Dequeue
// asm:   0x576435c: jmp 0x5764368
// asm:   0x5764446: mov rdi, rbx
// asm:   0x5764449: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576445d: jmp 0x576446f
// asm:   0x576445f: jmp 0x576446f
// asm:   0x5764461: jmp 0x576446f
// asm:   0x5764463: jmp 0x576446f
// asm:   0x5764465: jmp 0x576446f
// asm:   0x5764467: jmp 0x576446f
// asm:   0x5764469: jmp 0x576446f
// asm:   0x576446b: jmp 0x576446f
// asm:   0x576446d: jmp 0x576446f
// asm:   0x576446f: mov rbx, rax
// asm:   0x5764472: cmp edx, 1
// asm:   0x5764475: jne 0x5764491
// asm:   0x5764477: mov rdi, rbx
// asm:   0x576447a: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576447f: mov rbx, qword ptr [rax]
// asm:   0x5764482: mov qword ptr [rsp + 0x18], rbx
// asm:   0x5764487: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576448c: jmp 0x576441f
// asm:   0x576448e: mov rbx, rax
// asm:   0x5764491: lea rdi, [rsp + 0x18]
// asm:   0x5764496: call 0x2fc8970  ; il2cpp_runtime_helper_02fc8970()
// asm:   0x576449b: mov rdi, rbx
// asm:   0x576449e: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57644a3: mov rdi, rax
// asm:   0x57644a6: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_PhotonPeer__MessageBufferPoolTrim(int32_t countOfBuffers,MethodInfo *method)

{
  uint32_t uVar1;
  System_Collections_Generic_Queue_StreamBuffer__o *pSVar2;
  bool bStack_39;
  System_Collections_Generic_Queue_StreamBuffer__o *pSStack_38;
  undefined8 uStack_30;
  bool *pbStack_28;
  System_Collections_Generic_Queue_StreamBuffer__o **ppSStack_20;
  
  if (Il2CppMethodInitialized_07544952 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_Clear);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_Dequeue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_TrimExcess);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_get_Count);
    Il2CppMethodInitialized_07544952 = '\x01';
  }
  if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
  }
  pSStack_38 = TypeInfo_ExitGames_Client_Photon_PeerBase->static_fields->MessageBufferPool;
  bStack_39 = false;
  uStack_30 = 0;
  pbStack_28 = &bStack_39;
  ppSStack_20 = &pSStack_38;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_38,pbStack_28,(MethodInfo *)0x0);
  uVar1 = (TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor;
  if (countOfBuffers < 1) {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
    }
    pSVar2 = TypeInfo_ExitGames_Client_Photon_PeerBase->static_fields->MessageBufferPool;
    if (pSVar2 == (System_Collections_Generic_Queue_StreamBuffer__o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Collections_Generic_Queue_object___Clear
              ((System_Collections_Generic_Queue_T__o *)pSVar2,
               (MethodInfo_3E73BA0 *)MethodInfo_System_Collections_Generic_Queue_StreamBuffer_Clear);
  }
  else {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
    }
    pSVar2 = TypeInfo_ExitGames_Client_Photon_PeerBase->static_fields->MessageBufferPool;
    if (pSVar2 == (System_Collections_Generic_Queue_StreamBuffer__o *)0x0) {
      ThrowNullReferenceException();
    }
    if (countOfBuffers < (pSVar2->fields)._size) {
      while( true ) {
        if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
        }
        pSVar2 = TypeInfo_ExitGames_Client_Photon_PeerBase->static_fields->MessageBufferPool;
        if (pSVar2 == (System_Collections_Generic_Queue_StreamBuffer__o *)0x0) {
          ThrowNullReferenceException();
        }
        uVar1 = (TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor;
        if ((pSVar2->fields)._size <= countOfBuffers) break;
        if (uVar1 == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
          pSVar2 = TypeInfo_ExitGames_Client_Photon_PeerBase->static_fields->MessageBufferPool;
          if (pSVar2 == (System_Collections_Generic_Queue_StreamBuffer__o *)0x0) {
            ThrowNullReferenceException();
          }
        }
        System_Collections_Generic_Queue_object___Dequeue
                  ((System_Collections_Generic_Queue_T__o *)pSVar2,
                   (MethodInfo_3E74090 *)MethodInfo_System_Collections_Generic_Queue_StreamBuffer_Dequeue);
      }
      if (uVar1 == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
        pSVar2 = TypeInfo_ExitGames_Client_Photon_PeerBase->static_fields->MessageBufferPool;
        if (pSVar2 == (System_Collections_Generic_Queue_StreamBuffer__o *)0x0) {
          ThrowNullReferenceException();
        }
      }
      System_Collections_Generic_Queue_object___TrimExcess
                ((System_Collections_Generic_Queue_T__o *)pSVar2,
                 (MethodInfo_3E744A0 *)MethodInfo_System_Collections_Generic_Queue_StreamBuffer_TrimExcess);
    }
  }
  if (bStack_39 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)pSStack_38,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$MessageBufferPoolSize
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__MessageBufferPoolSize (const MethodInfo* method);
// 0x57644b0

int32_t ExitGames_Client_Photon_PhotonPeer__MessageBufferPoolSize(MethodInfo *method)

{
  uint32_t uVar1;
  System_Collections_Generic_Queue_StreamBuffer__o *pSVar2;
  
  if (Il2CppMethodInitialized_07544953 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_get_Count);
    Il2CppMethodInitialized_07544953 = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
    pSVar2 = TypeInfo_ExitGames_Client_Photon_PeerBase->static_fields->MessageBufferPool;
  }
  else {
    pSVar2 = *(System_Collections_Generic_Queue_StreamBuffer__o **)
              ((long)((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase)->static_fields + 8);
  }
  if (pSVar2 == (System_Collections_Generic_Queue_StreamBuffer__o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pSVar2->fields)._size;
}


// ExitGames.Client.Photon.PhotonPeer$$get_CrcEnabled
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__get_CrcEnabled (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764540

bool ExitGames_Client_Photon_PhotonPeer__get_CrcEnabled
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields).crcEnabled;
}


// ExitGames.Client.Photon.PhotonPeer$$set_CrcEnabled
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_CrcEnabled (ExitGames_Client_Photon_PhotonPeer_o* __this, bool value, const MethodInfo* method);
// 0x5764550

void ExitGames_Client_Photon_PhotonPeer__set_CrcEnabled
               (ExitGames_Client_Photon_PhotonPeer_o *__this,bool value,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  Il2CppClass *klass;
  System_Exception_o *__this_00;
  System_String_o *message;
  MethodInfo *lastManagedFrame;
  
  if ((__this->fields).crcEnabled != value) {
    pEVar1 = (__this->fields).peerBase;
    if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      ThrowNullReferenceException();
    }
    if ((pEVar1->fields).peerConnectionState != 0) {
      klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
      __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(klass);
      message = il2cpp_codegen_get_runtime_metadata(&"CrcEnabled can only be set while disconnected.");
      System_Exception___ctor_54fa440(__this_00,message,(MethodInfo *)0x0);
      lastManagedFrame =
           il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_PhotonPeer_set_CrcEnabled);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
    }
    (__this->fields).crcEnabled = value;
  }
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_PacketLossByCrc
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_PacketLossByCrc (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57645c0

int32_t ExitGames_Client_Photon_PhotonPeer__get_PacketLossByCrc
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields).packetLossByCrc;
}


// ExitGames.Client.Photon.PhotonPeer$$get_PacketLossByChallenge
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_PacketLossByChallenge (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57645e0

int32_t ExitGames_Client_Photon_PhotonPeer__get_PacketLossByChallenge
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields).packetLossByChallenge;
}


// ExitGames.Client.Photon.PhotonPeer$$get_SentReliableCommandsCount
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_SentReliableCommandsCount (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764600

int32_t ExitGames_Client_Photon_PhotonPeer__get_SentReliableCommandsCount
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  int32_t iVar2;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar2 = (*(pEVar1->klass->vtable)._6_get_SentReliableCommandsCount.methodPtr)
                    (pEVar1,(pEVar1->klass->vtable)._6_get_SentReliableCommandsCount.method);
  return iVar2;
}


// ExitGames.Client.Photon.PhotonPeer$$get_ResentReliableCommands
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_ResentReliableCommands (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764630

int32_t ExitGames_Client_Photon_PhotonPeer__get_ResentReliableCommands
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  byte bVar1;
  ExitGames_Client_Photon_PeerBase_o *pEVar2;
  
  if (Il2CppMethodInitialized_07544954 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_EnetPeer);
    Il2CppMethodInitialized_07544954 = '\x01';
  }
  pEVar2 = (__this->fields).peerBase;
  if (pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  if ((pEVar2->fields).usedTransportProtocol != 0) {
    return 0;
  }
  bVar1 = (TypeInfo_ExitGames_Client_Photon_EnetPeer->_2).typeHierarchyDepth;
  if (((pEVar2->klass->_2).typeHierarchyDepth < bVar1) ||
     ((pEVar2->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
      (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_EnetPeer)) {
    il2cpp_codegen_raise_invalid_cast_exception();
  }
  return *(int32_t *)&(*(uint64_t *)((char *)pEVar2 + 0x170));
}


// ExitGames.Client.Photon.PhotonPeer$$get_DisconnectTimeout
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_DisconnectTimeout (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57646d0

int32_t ExitGames_Client_Photon_PhotonPeer__get_DisconnectTimeout
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields).disconnectTimeout;
}


// ExitGames.Client.Photon.PhotonPeer$$set_DisconnectTimeout
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_DisconnectTimeout (ExitGames_Client_Photon_PhotonPeer_o* __this, int32_t value, const MethodInfo* method);
// 0x57646e0

void ExitGames_Client_Photon_PhotonPeer__set_DisconnectTimeout
               (ExitGames_Client_Photon_PhotonPeer_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).disconnectTimeout = value;
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_ServerTimeInMilliSeconds
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_ServerTimeInMilliSeconds (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57646f0

int32_t ExitGames_Client_Photon_PhotonPeer__get_ServerTimeInMilliSeconds
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  int iVar1;
  ExitGames_Client_Photon_PeerBase_o *__this_00;
  int32_t iVar2;
  
  __this_00 = (__this->fields).peerBase;
  if (__this_00 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  if ((__this_00->fields).serverTimeOffsetIsAvailable == false) {
    return 0;
  }
  iVar1 = (__this_00->fields).serverTimeOffset;
  iVar2 = ExitGames_Client_Photon_PeerBase__get_timeInt(__this_00,(MethodInfo *)0x0);
  return iVar2 + iVar1;
}


// ExitGames.Client.Photon.PhotonPeer$$set_LocalMsTimestampDelegate
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_LocalMsTimestampDelegate (ExitGames_Client_Photon_PhotonPeer_o* __this, ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate_o* value, const MethodInfo* method);
// 0x5764740

void ExitGames_Client_Photon_PhotonPeer__set_LocalMsTimestampDelegate
               (ExitGames_Client_Photon_PhotonPeer_o *__this,
               ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate_o *value,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  ExitGames_Client_Photon_SupportClass_StaticFields *pEVar2;
  uint8_t uVar3;
  System_String_o *pSVar4;
  System_String_o *str0;
  Il2CppClass *klass;
  System_Exception_o *__this_00;
  MethodInfo *lastManagedFrame;
  ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate_o *method_00;
  System_Enum_o SStack_28;
  uint8_t uStack_18;
  
  method_00 = value;
  if (Il2CppMethodInitialized_07544955 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    Il2CppMethodInitialized_07544955 = '\x01';
  }
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  if ((pEVar1->fields).peerConnectionState != 0) {
    uVar3 = ExitGames_Client_Photon_PhotonPeer__get_PeerState(__this,(MethodInfo *)method_00);
    SStack_28.klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerStateValue);
    SStack_28.monitor = (void *)0xffffffffffffffff;
    uStack_18 = uVar3;
    pSVar4 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
    str0 = il2cpp_codegen_get_runtime_metadata(&"LocalMsTimestampDelegate only settable while disconnected. State: ");
    pSVar4 = System_String__Concat_52f0320(str0,pSVar4,(MethodInfo *)0x0);
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
    __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(klass);
    System_Exception___ctor_54fa440(__this_00,pSVar4,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata
                   (&MethodInfo_ExitGames_Client_Photon_PhotonPeer_set_LocalMsTimestampDelegate);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
  }
  if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
  }
  pEVar2 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields;
  pEVar2->IntegerMilliseconds = value;
  Il2CppCodeGenWriteBarrier(&pEVar2->IntegerMilliseconds);
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_ConnectionTime
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_ConnectionTime (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764720

int32_t ExitGames_Client_Photon_PhotonPeer__get_ConnectionTime
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *__this_00;
  int32_t iVar1;
  
  __this_00 = (__this->fields).peerBase;
  if (__this_00 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = ExitGames_Client_Photon_PeerBase__get_timeInt(__this_00,(MethodInfo *)0x0);
  return iVar1;
}


// ExitGames.Client.Photon.PhotonPeer$$get_LastSendAckTime
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_LastSendAckTime (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764850

int32_t ExitGames_Client_Photon_PhotonPeer__get_LastSendAckTime
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields).timeLastSendAck;
}


// ExitGames.Client.Photon.PhotonPeer$$get_LastSendOutgoingTime
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_LastSendOutgoingTime (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764870

int32_t ExitGames_Client_Photon_PhotonPeer__get_LastSendOutgoingTime
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields).timeLastSendOutgoing;
}


// ExitGames.Client.Photon.PhotonPeer$$get_LongestSentCall
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_LongestSentCall (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764890

int32_t ExitGames_Client_Photon_PhotonPeer__get_LongestSentCall
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields).longestSentCall;
}


// ExitGames.Client.Photon.PhotonPeer$$set_LongestSentCall
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_LongestSentCall (ExitGames_Client_Photon_PhotonPeer_o* __this, int32_t value, const MethodInfo* method);
// 0x57648b0

void ExitGames_Client_Photon_PhotonPeer__set_LongestSentCall
               (ExitGames_Client_Photon_PhotonPeer_o *__this,int32_t value,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  (pEVar1->fields).longestSentCall = value;
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_RoundTripTime
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57648d0

int32_t ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields).roundTripTime;
}


// ExitGames.Client.Photon.PhotonPeer$$get_RoundTripTimeVariance
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_RoundTripTimeVariance (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57648f0

int32_t ExitGames_Client_Photon_PhotonPeer__get_RoundTripTimeVariance
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields).roundTripTimeVariance;
}


// ExitGames.Client.Photon.PhotonPeer$$get_LastRoundTripTime
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_LastRoundTripTime (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764910

int32_t ExitGames_Client_Photon_PhotonPeer__get_LastRoundTripTime
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields).lastRoundTripTime;
}


// ExitGames.Client.Photon.PhotonPeer$$get_TimestampOfLastSocketReceive
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_TimestampOfLastSocketReceive (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764930

int32_t ExitGames_Client_Photon_PhotonPeer__get_TimestampOfLastSocketReceive
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields).timestampOfLastReceive;
}


// ExitGames.Client.Photon.PhotonPeer$$get_ServerAddress
// il2cpp: System_String_o* ExitGames_Client_Photon_PhotonPeer__get_ServerAddress (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764950

System_String_o *
ExitGames_Client_Photon_PhotonPeer__get_ServerAddress
          (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields)._ServerAddress_k__BackingField;
}


// ExitGames.Client.Photon.PhotonPeer$$get_ServerIpAddress
// il2cpp: System_String_o* ExitGames_Client_Photon_PhotonPeer__get_ServerIpAddress (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764970

System_String_o *
ExitGames_Client_Photon_PhotonPeer__get_ServerIpAddress
          (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_075449c5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonSocket);
    Il2CppMethodInitialized_075449c5 = '\x01';
  }
  return TypeInfo_ExitGames_Client_Photon_IPhotonSocket->static_fields->_ServerIpAddress_k__BackingField;
}


// ExitGames.Client.Photon.PhotonPeer$$get_UsedProtocol
// il2cpp: uint8_t ExitGames_Client_Photon_PhotonPeer__get_UsedProtocol (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57646b0

uint8_t ExitGames_Client_Photon_PhotonPeer__get_UsedProtocol
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields).usedTransportProtocol;
}


// ExitGames.Client.Photon.PhotonPeer$$get_TransportProtocol
// il2cpp: uint8_t ExitGames_Client_Photon_PhotonPeer__get_TransportProtocol (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57649b0

uint8_t ExitGames_Client_Photon_PhotonPeer__get_TransportProtocol
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields)._TransportProtocol_k__BackingField;
}


// ExitGames.Client.Photon.PhotonPeer$$set_TransportProtocol
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_TransportProtocol (ExitGames_Client_Photon_PhotonPeer_o* __this, uint8_t value, const MethodInfo* method);
// 0x57649c0

void ExitGames_Client_Photon_PhotonPeer__set_TransportProtocol
               (ExitGames_Client_Photon_PhotonPeer_o *__this,uint8_t value,MethodInfo *method)

{
  (__this->fields)._TransportProtocol_k__BackingField = value;
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_IsSimulationEnabled
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__get_IsSimulationEnabled (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57649d0

bool ExitGames_Client_Photon_PhotonPeer__get_IsSimulationEnabled
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *__this_00;
  bool bVar1;
  ExitGames_Client_Photon_NetworkSimulationSet_o *__this_01;
  
  __this_00 = (__this->fields).peerBase;
  if (__this_00 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    __this_01 = ExitGames_Client_Photon_PeerBase__get_NetworkSimulationSettings(__this_00,(MethodInfo *)0x0);
    if (__this_01 != (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) {
      bVar1 = ExitGames_Client_Photon_NetworkSimulationSet__get_IsSimulationEnabled
                        (__this_01,(MethodInfo *)0x0);
      return bVar1;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PhotonPeer$$set_IsSimulationEnabled
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_IsSimulationEnabled (ExitGames_Client_Photon_PhotonPeer_o* __this, bool value, const MethodInfo* method);
// 0x5764a20
// eh: try 0x5764a88..0x5764aed -> pad 0x5764aed (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5764b09..0x5764b0e -> pad 0x5764b10 cleanup
// eh: try 0x5764b13..0x5764b1d -> pad 0x5764b25 catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5764aca: test rbx, rbx
// asm:   0x5764acd: jne 0x5764adb
// asm:   0x5764adb: mov rdi, rbx
// asm:   0x5764ade: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5764aed: jmp 0x5764af1
// asm:   0x5764aef: jmp 0x5764af1
// asm:   0x5764af1: mov rbx, rax
// asm:   0x5764af4: cmp edx, 1
// asm:   0x5764af7: jne 0x5764b13
// asm:   0x5764af9: mov rdi, rbx
// asm:   0x5764afc: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5764b01: mov rbx, qword ptr [rax]
// asm:   0x5764b04: mov qword ptr [rsp + 0x10], rbx
// asm:   0x5764b09: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5764b0e: jmp 0x5764ab7
// asm:   0x5764b10: mov rbx, rax
// asm:   0x5764b13: lea rdi, [rsp + 0x10]
// asm:   0x5764b18: call 0x2fc89a0  ; il2cpp_runtime_helper_02fc89a0()
// asm:   0x5764b1d: mov rdi, rbx
// asm:   0x5764b20: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5764b25: mov rdi, rax
// asm:   0x5764b28: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_PhotonPeer__set_IsSimulationEnabled
               (ExitGames_Client_Photon_PhotonPeer_o *__this,bool value,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  bool bVar2;
  ExitGames_Client_Photon_NetworkSimulationSet_o *pEVar3;
  bool bStack_31;
  Il2CppObject *pIStack_30;
  undefined8 uStack_28;
  bool *pbStack_20;
  Il2CppObject **ppIStack_18;
  
  pEVar1 = (__this->fields).peerBase;
  if ((pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) ||
     (pEVar3 = ExitGames_Client_Photon_PeerBase__get_NetworkSimulationSettings(pEVar1,(MethodInfo *)0x0),
     pEVar3 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) {
    ThrowNullReferenceException();
  }
  bVar2 = ExitGames_Client_Photon_NetworkSimulationSet__get_IsSimulationEnabled(pEVar3,(MethodInfo *)0x0);
  if (bVar2 != value) {
    pIStack_30 = (__this->fields).SendOutgoingLockObject;
    bStack_31 = false;
    uStack_28 = 0;
    pbStack_20 = &bStack_31;
    ppIStack_18 = &pIStack_30;
    System_Threading_Monitor__Enter_552d580(pIStack_30,pbStack_20,(MethodInfo *)0x0);
    pEVar1 = (__this->fields).peerBase;
    if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      ThrowNullReferenceException();
    }
    pEVar3 = ExitGames_Client_Photon_PeerBase__get_NetworkSimulationSettings(pEVar1,(MethodInfo *)0x0);
    if (pEVar3 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_NetworkSimulationSet__set_IsSimulationEnabled(pEVar3,value,(MethodInfo *)0x0);
    if (bStack_31 != false) {
      System_Threading_Monitor__Exit(pIStack_30,(MethodInfo *)0x0);
    }
  }
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_NetworkSimulationSettings
// il2cpp: ExitGames_Client_Photon_NetworkSimulationSet_o* ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764a00

ExitGames_Client_Photon_NetworkSimulationSet_o *
ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings
          (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *__this_00;
  ExitGames_Client_Photon_NetworkSimulationSet_o *pEVar1;
  
  __this_00 = (__this->fields).peerBase;
  if (__this_00 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  pEVar1 = ExitGames_Client_Photon_PeerBase__get_NetworkSimulationSettings(__this_00,(MethodInfo *)0x0);
  return pEVar1;
}


// ExitGames.Client.Photon.PhotonPeer$$get_MaximumTransferUnit
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764b30

int32_t ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields).mtu;
}


// ExitGames.Client.Photon.PhotonPeer$$set_MaximumTransferUnit
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_MaximumTransferUnit (ExitGames_Client_Photon_PhotonPeer_o* __this, int32_t value, const MethodInfo* method);
// 0x5764b40

void ExitGames_Client_Photon_PhotonPeer__set_MaximumTransferUnit
               (ExitGames_Client_Photon_PhotonPeer_o *__this,int32_t value,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  uint8_t uVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  System_String_o *str0;
  Il2CppClass *klass;
  System_Exception_o *__this_00;
  MethodInfo *lastManagedFrame;
  undefined4 in_register_00000034;
  System_Enum_o SStack_28;
  uint8_t uStack_18;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  if ((pEVar1->fields).peerConnectionState != 0) {
    uVar2 = ExitGames_Client_Photon_PhotonPeer__get_PeerState
                      (__this,(MethodInfo *)CONCAT44(in_register_00000034,value));
    SStack_28.klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerStateValue);
    SStack_28.monitor = (void *)0xffffffffffffffff;
    uStack_18 = uVar2;
    pSVar4 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
    str0 = il2cpp_codegen_get_runtime_metadata(&"MaximumTransferUnit is only settable while disconnected. State: ");
    pSVar4 = System_String__Concat_52f0320(str0,pSVar4,(MethodInfo *)0x0);
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
    __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(klass);
    System_Exception___ctor_54fa440(__this_00,pSVar4,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata
                   (&MethodInfo_ExitGames_Client_Photon_PhotonPeer_set_MaximumTransferUnit);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
  }
  iVar3 = 0x240;
  if (0x240 < value) {
    iVar3 = value;
  }
  (__this->fields).mtu = iVar3;
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_IsEncryptionAvailable
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__get_IsEncryptionAvailable (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764c10

bool ExitGames_Client_Photon_PhotonPeer__get_IsEncryptionAvailable
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pEVar1->fields).isEncryptionAvailable;
}


// ExitGames.Client.Photon.PhotonPeer$$get_IsSendingOnlyAcks
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__get_IsSendingOnlyAcks (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764c30

bool ExitGames_Client_Photon_PhotonPeer__get_IsSendingOnlyAcks
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields)._IsSendingOnlyAcks_k__BackingField;
}


// ExitGames.Client.Photon.PhotonPeer$$set_IsSendingOnlyAcks
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_IsSendingOnlyAcks (ExitGames_Client_Photon_PhotonPeer_o* __this, bool value, const MethodInfo* method);
// 0x5764c40

void ExitGames_Client_Photon_PhotonPeer__set_IsSendingOnlyAcks
               (ExitGames_Client_Photon_PhotonPeer_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._IsSendingOnlyAcks_k__BackingField = value;
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_TrafficStatsIncoming
// il2cpp: ExitGames_Client_Photon_TrafficStats_o* ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsIncoming (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764c50

ExitGames_Client_Photon_TrafficStats_o *
ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsIncoming
          (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields)._TrafficStatsIncoming_k__BackingField;
}


// ExitGames.Client.Photon.PhotonPeer$$set_TrafficStatsIncoming
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsIncoming (ExitGames_Client_Photon_PhotonPeer_o* __this, ExitGames_Client_Photon_TrafficStats_o* value, const MethodInfo* method);
// 0x5764c60

void ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsIncoming
               (ExitGames_Client_Photon_PhotonPeer_o *__this,ExitGames_Client_Photon_TrafficStats_o *value,
               MethodInfo *method)

{
  (__this->fields)._TrafficStatsIncoming_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._TrafficStatsIncoming_k__BackingField);
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_TrafficStatsOutgoing
// il2cpp: ExitGames_Client_Photon_TrafficStats_o* ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsOutgoing (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764c80

ExitGames_Client_Photon_TrafficStats_o *
ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsOutgoing
          (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields)._TrafficStatsOutgoing_k__BackingField;
}


// ExitGames.Client.Photon.PhotonPeer$$set_TrafficStatsOutgoing
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsOutgoing (ExitGames_Client_Photon_PhotonPeer_o* __this, ExitGames_Client_Photon_TrafficStats_o* value, const MethodInfo* method);
// 0x5764c90

void ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsOutgoing
               (ExitGames_Client_Photon_PhotonPeer_o *__this,ExitGames_Client_Photon_TrafficStats_o *value,
               MethodInfo *method)

{
  (__this->fields)._TrafficStatsOutgoing_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._TrafficStatsOutgoing_k__BackingField);
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_TrafficStatsGameLevel
// il2cpp: ExitGames_Client_Photon_TrafficStatsGameLevel_o* ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsGameLevel (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764cb0

ExitGames_Client_Photon_TrafficStatsGameLevel_o *
ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsGameLevel
          (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields)._TrafficStatsGameLevel_k__BackingField;
}


// ExitGames.Client.Photon.PhotonPeer$$set_TrafficStatsGameLevel
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsGameLevel (ExitGames_Client_Photon_PhotonPeer_o* __this, ExitGames_Client_Photon_TrafficStatsGameLevel_o* value, const MethodInfo* method);
// 0x5764cc0

void ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsGameLevel
               (ExitGames_Client_Photon_PhotonPeer_o *__this,
               ExitGames_Client_Photon_TrafficStatsGameLevel_o *value,MethodInfo *method)

{
  (__this->fields)._TrafficStatsGameLevel_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._TrafficStatsGameLevel_k__BackingField);
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_TrafficStatsElapsedMs
// il2cpp: int64_t ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsElapsedMs (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764ce0

int64_t ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsElapsedMs
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  System_Diagnostics_Stopwatch_o *__this_00;
  int64_t iVar1;
  
  __this_00 = (__this->fields).trafficStatsStopwatch;
  if (__this_00 == (System_Diagnostics_Stopwatch_o *)0x0) {
    return 0;
  }
  iVar1 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(__this_00,(MethodInfo *)0x0);
  return iVar1;
}


// ExitGames.Client.Photon.PhotonPeer$$get_TrafficStatsEnabled
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764d00

bool ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields).trafficStatsEnabled;
}


// ExitGames.Client.Photon.PhotonPeer$$set_TrafficStatsEnabled
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled (ExitGames_Client_Photon_PhotonPeer_o* __this, bool value, const MethodInfo* method);
// 0x5764d10

void ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled
               (ExitGames_Client_Photon_PhotonPeer_o *__this,bool value,MethodInfo *method)

{
  undefined7 in_register_00000031;
  System_Diagnostics_Stopwatch_o *__this_00;
  
  if ((__this->fields).trafficStatsEnabled != value) {
    (__this->fields).trafficStatsEnabled = value;
    __this_00 = (__this->fields).trafficStatsStopwatch;
    if (value) {
      if (__this_00 == (System_Diagnostics_Stopwatch_o *)0x0) {
        ExitGames_Client_Photon_PhotonPeer__InitializeTrafficStats
                  (__this,(MethodInfo *)CONCAT71(in_register_00000031,value));
        __this_00 = (__this->fields).trafficStatsStopwatch;
        if (__this_00 == (System_Diagnostics_Stopwatch_o *)0x0) {
          ThrowNullReferenceException();
        }
      }
      System_Diagnostics_Stopwatch__Start(__this_00,(MethodInfo *)0x0);
      return;
    }
    if (__this_00 != (System_Diagnostics_Stopwatch_o *)0x0) {
      System_Diagnostics_Stopwatch__Stop(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$TrafficStatsReset
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__TrafficStatsReset (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764f10

void ExitGames_Client_Photon_PhotonPeer__TrafficStatsReset
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  System_Diagnostics_Stopwatch_o *pSVar1;
  
  if ((__this->fields).trafficStatsEnabled != false) {
    (__this->fields).trafficStatsEnabled = false;
    pSVar1 = (__this->fields).trafficStatsStopwatch;
    if (pSVar1 != (System_Diagnostics_Stopwatch_o *)0x0) {
      method = (MethodInfo *)0x0;
      System_Diagnostics_Stopwatch__Stop(pSVar1,(MethodInfo *)0x0);
    }
  }
  ExitGames_Client_Photon_PhotonPeer__InitializeTrafficStats(__this,method);
  if ((__this->fields).trafficStatsEnabled == true) {
    return;
  }
  (__this->fields).trafficStatsEnabled = true;
  pSVar1 = (__this->fields).trafficStatsStopwatch;
  if (pSVar1 == (System_Diagnostics_Stopwatch_o *)0x0) {
    ExitGames_Client_Photon_PhotonPeer__InitializeTrafficStats(__this,method);
    pSVar1 = (__this->fields).trafficStatsStopwatch;
    if (pSVar1 == (System_Diagnostics_Stopwatch_o *)0x0) {
      ThrowNullReferenceException();
    }
  }
  System_Diagnostics_Stopwatch__Start(pSVar1,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$InitializeTrafficStats
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__InitializeTrafficStats (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5764d70
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5764dd5: jmp 0x5764efc

void ExitGames_Client_Photon_PhotonPeer__InitializeTrafficStats
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  System_Diagnostics_Stopwatch_o **targetAddress;
  int32_t iVar1;
  ExitGames_Client_Photon_PeerBase_o *pEVar2;
  System_Diagnostics_Stopwatch_o *pSVar3;
  ExitGames_Client_Photon_TrafficStats_o *pEVar4;
  ExitGames_Client_Photon_TrafficStatsGameLevel_o *__this_00;
  
  if (Il2CppMethodInitialized_07544956 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Diagnostics_Stopwatch);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_TrafficStatsGameLevel);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_TrafficStats);
    Il2CppMethodInitialized_07544956 = '\x01';
  }
  targetAddress = &(__this->fields).trafficStatsStopwatch;
  pSVar3 = (__this->fields).trafficStatsStopwatch;
  if (pSVar3 == (System_Diagnostics_Stopwatch_o *)0x0) {
    pSVar3 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Diagnostics_Stopwatch);
    System_Diagnostics_Stopwatch___ctor(pSVar3,(MethodInfo *)0x0);
    *targetAddress = pSVar3;
    Il2CppCodeGenWriteBarrier(targetAddress);
    pEVar2 = (__this->fields).peerBase;
  }
  else {
    System_Diagnostics_Stopwatch__Reset(pSVar3,(MethodInfo *)0x0);
    pEVar2 = (__this->fields).peerBase;
  }
  if (pEVar2 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    iVar1 = (pEVar2->fields).TrafficPackageHeaderSize;
    pEVar4 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_TrafficStats);
    ExitGames_Client_Photon_TrafficStats___ctor(pEVar4,iVar1,(MethodInfo *)0x0);
    (__this->fields)._TrafficStatsIncoming_k__BackingField = pEVar4;
    Il2CppCodeGenWriteBarrier(&(__this->fields)._TrafficStatsIncoming_k__BackingField);
    pEVar2 = (__this->fields).peerBase;
    if (pEVar2 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      iVar1 = (pEVar2->fields).TrafficPackageHeaderSize;
      pEVar4 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_TrafficStats);
      ExitGames_Client_Photon_TrafficStats___ctor(pEVar4,iVar1,(MethodInfo *)0x0);
      (__this->fields)._TrafficStatsOutgoing_k__BackingField = pEVar4;
      Il2CppCodeGenWriteBarrier(&(__this->fields)._TrafficStatsOutgoing_k__BackingField);
      pSVar3 = (__this->fields).trafficStatsStopwatch;
      __this_00 = il2cpp_codegen_object_new
                            ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_TrafficStatsGameLevel);
      ExitGames_Client_Photon_TrafficStatsGameLevel___ctor(__this_00,pSVar3,(MethodInfo *)0x0);
      (__this->fields)._TrafficStatsGameLevel_k__BackingField = __this_00;
      Il2CppCodeGenWriteBarrier(&(__this->fields)._TrafficStatsGameLevel_k__BackingField);
      if ((__this->fields).trafficStatsEnabled == false) {
        return;
      }
      if (*targetAddress != (System_Diagnostics_Stopwatch_o *)0x0) {
        System_Diagnostics_Stopwatch__Start(*targetAddress,(MethodInfo *)0x0);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PhotonPeer$$VitalStatsToString
// il2cpp: System_String_o* ExitGames_Client_Photon_PhotonPeer__VitalStatsToString (ExitGames_Client_Photon_PhotonPeer_o* __this, bool all, const MethodInfo* method);
// 0x5764f80
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576524f: lea rax, [rip + 0x1b687d2]  ; ""
// asm:   0x5765256: mov r14, qword ptr [rax]
// asm:   0x5765259: lea rax, [rip + 0x1b0f448]  ; TypeInfo_object_array
// asm:   0x5765260: mov rdi, qword ptr [rax]
// asm:   0x5765263: test bl, bl

System_String_o *
ExitGames_Client_Photon_PhotonPeer__VitalStatsToString
          (ExitGames_Client_Photon_PhotonPeer_o *__this,bool all,MethodInfo *method)

{
  ExitGames_Client_Photon_TrafficStatsGameLevel_o *__this_00;
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  ExitGames_Client_Photon_TrafficStats_o *pEVar2;
  System_Diagnostics_Stopwatch_o *pSVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  System_Object_array *args;
  Il2CppObject *pIVar6;
  Il2CppObject *pIVar7;
  int64_t iVar8;
  int32_t local_48;
  int local_44;
  int32_t local_40;
  int32_t local_3c;
  long local_38;
  
  if (Il2CppMethodInitialized_07544957 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Rtt(variance): {0}({1}). Since receive: {2}ms. Longest send: {7}ms. Stats elapsed: {6}sec.\n{3}\n{4}\n{5}");
    il2cpp_codegen_initialize_runtime_metadata(&"Rtt(variance): {0}({1}). Since receive: {2}ms. Longest send: {5}ms. Stats elapsed: {4}sec.\n{3}");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_07544957 = '\x01';
  }
  __this_00 = (__this->fields)._TrafficStatsGameLevel_k__BackingField;
  pSVar5 = "";
  if (__this_00 != (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0) {
    pSVar5 = ExitGames_Client_Photon_TrafficStatsGameLevel__ToStringVitalStats(__this_00,(MethodInfo *)0x0);
  }
  if (all) {
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,8);
    pEVar1 = (__this->fields).peerBase;
    if (pEVar1 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      local_3c = (pEVar1->fields).roundTripTime;
      pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&local_3c);
      if (args != (System_Object_array *)0x0) {
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (pIVar7 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
           pIVar7 == (Il2CppObject *)0x0)) goto label_057655e5;
        if ((int)args->max_length == 0) goto label_057655db;
        args->m_Items[0] = pIVar6;
        Il2CppCodeGenWriteBarrier(args->m_Items);
        pEVar1 = (__this->fields).peerBase;
        if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) goto label_057655e0;
        local_40 = (pEVar1->fields).roundTripTimeVariance;
        pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&local_40);
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (pIVar7 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
           pIVar7 == (Il2CppObject *)0x0)) goto label_057655e5;
        if ((args->max_length & 0xfffffffe) == 0) goto label_057655db;
        args->m_Items[1] = pIVar6;
        Il2CppCodeGenWriteBarrier(args->m_Items + 1);
        pEVar1 = (__this->fields).peerBase;
        if (pEVar1 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
          iVar4 = ExitGames_Client_Photon_PeerBase__get_timeInt(pEVar1,(MethodInfo *)0x0);
          pEVar1 = (__this->fields).peerBase;
          if (pEVar1 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
            local_44 = iVar4 - (pEVar1->fields).timestampOfLastReceive;
            pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&local_44);
            if ((pIVar6 != (Il2CppObject *)0x0) &&
               (pIVar7 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
               pIVar7 == (Il2CppObject *)0x0)) {
label_057655e5:
              pIVar6 = il2cpp_codegen_get_array_type_mismatch_exception();
              il2cpp_codegen_raise_exception(pIVar6,(MethodInfo *)0x0);
            }
            if (2 < (uint)args->max_length) {
              args->m_Items[2] = pIVar6;
              Il2CppCodeGenWriteBarrier(args->m_Items + 2);
              if ((pSVar5 != (System_String_o *)0x0) &&
                 (pIVar6 = il2cpp_vm_Object_IsInst
                                     ((Il2CppObject *)pSVar5,(((args->obj).klass)->_1).element_class),
                 pIVar6 == (Il2CppObject *)0x0)) goto label_057655e5;
              if ((args->max_length & 0xfffffffc) != 0) {
                args->m_Items[3] = (Il2CppObject *)pSVar5;
                Il2CppCodeGenWriteBarrier(args->m_Items + 3);
                pEVar2 = (__this->fields)._TrafficStatsIncoming_k__BackingField;
                if ((pEVar2 != (ExitGames_Client_Photon_TrafficStats_o *)0x0) &&
                   (pIVar6 = il2cpp_vm_Object_IsInst
                                       ((Il2CppObject *)pEVar2,(((args->obj).klass)->_1).element_class),
                   pIVar6 == (Il2CppObject *)0x0)) goto label_057655e5;
                if (4 < (uint)args->max_length) {
                  args->m_Items[4] = (Il2CppObject *)pEVar2;
                  Il2CppCodeGenWriteBarrier(args->m_Items + 4);
                  pEVar2 = (__this->fields)._TrafficStatsOutgoing_k__BackingField;
                  if ((pEVar2 != (ExitGames_Client_Photon_TrafficStats_o *)0x0) &&
                     (pIVar6 = il2cpp_vm_Object_IsInst
                                         ((Il2CppObject *)pEVar2,(((args->obj).klass)->_1).element_class),
                     pIVar6 == (Il2CppObject *)0x0)) goto label_057655e5;
                  if (5 < (uint)args->max_length) {
                    args->m_Items[5] = (Il2CppObject *)pEVar2;
                    Il2CppCodeGenWriteBarrier(args->m_Items + 5);
                    pSVar3 = (__this->fields).trafficStatsStopwatch;
                    if (pSVar3 == (System_Diagnostics_Stopwatch_o *)0x0) {
                      local_38 = 0;
                    }
                    else {
                      iVar8 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar3,(MethodInfo *)0x0);
                      local_38 = iVar8 / 1000;
                    }
                    pIVar6 = il2cpp_vm_Object_Box(g_data_07556730,&local_38);
                    if ((pIVar6 != (Il2CppObject *)0x0) &&
                       (pIVar7 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
                       pIVar7 == (Il2CppObject *)0x0)) goto label_057655e5;
                    if (6 < (uint)args->max_length) {
                      args->m_Items[6] = pIVar6;
                      Il2CppCodeGenWriteBarrier(args->m_Items + 6);
                      pEVar1 = (__this->fields).peerBase;
                      if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) goto label_057655e0;
                      local_48 = (pEVar1->fields).longestSentCall;
                      pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&local_48);
                      if ((pIVar6 != (Il2CppObject *)0x0) &&
                         (pIVar7 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
                         pIVar7 == (Il2CppObject *)0x0)) goto label_057655e5;
                      if ((args->max_length & 0xfffffff8) != 0) {
                        args->m_Items[7] = pIVar6;
                        Il2CppCodeGenWriteBarrier(args->m_Items + 7);
                        pSVar5 = "Rtt(variance): {0}({1}). Since receive: {2}ms. Longest send: {7}ms. Stats elapsed: {6}sec.\n{3}\n{4}\n{5}";
                        goto label_057655c5;
                      }
                    }
                  }
                }
              }
            }
label_057655db:
            ThrowIndexOutOfRangeException();
          }
        }
      }
    }
  }
  else {
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
    pEVar1 = (__this->fields).peerBase;
    if (pEVar1 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      local_3c = (pEVar1->fields).roundTripTime;
      pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&local_3c);
      if (args != (System_Object_array *)0x0) {
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (pIVar7 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
           pIVar7 == (Il2CppObject *)0x0)) goto label_057655e5;
        if ((int)args->max_length == 0) goto label_057655db;
        args->m_Items[0] = pIVar6;
        Il2CppCodeGenWriteBarrier(args->m_Items);
        pEVar1 = (__this->fields).peerBase;
        if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) goto label_057655e0;
        local_40 = (pEVar1->fields).roundTripTimeVariance;
        pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&local_40);
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (pIVar7 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
           pIVar7 == (Il2CppObject *)0x0)) goto label_057655e5;
        if ((args->max_length & 0xfffffffe) == 0) goto label_057655db;
        args->m_Items[1] = pIVar6;
        Il2CppCodeGenWriteBarrier(args->m_Items + 1);
        pEVar1 = (__this->fields).peerBase;
        if (pEVar1 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
          iVar4 = ExitGames_Client_Photon_PeerBase__get_timeInt(pEVar1,(MethodInfo *)0x0);
          pEVar1 = (__this->fields).peerBase;
          if (pEVar1 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
            local_44 = iVar4 - (pEVar1->fields).timestampOfLastReceive;
            pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&local_44);
            if ((pIVar6 == (Il2CppObject *)0x0) ||
               (pIVar7 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
               pIVar7 != (Il2CppObject *)0x0)) {
              if (2 < (uint)args->max_length) {
                args->m_Items[2] = pIVar6;
                Il2CppCodeGenWriteBarrier(args->m_Items + 2);
                if ((pSVar5 != (System_String_o *)0x0) &&
                   (pIVar6 = il2cpp_vm_Object_IsInst
                                       ((Il2CppObject *)pSVar5,(((args->obj).klass)->_1).element_class),
                   pIVar6 == (Il2CppObject *)0x0)) goto label_057655e5;
                if ((args->max_length & 0xfffffffc) != 0) {
                  args->m_Items[3] = (Il2CppObject *)pSVar5;
                  Il2CppCodeGenWriteBarrier(args->m_Items + 3);
                  pSVar3 = (__this->fields).trafficStatsStopwatch;
                  if (pSVar3 == (System_Diagnostics_Stopwatch_o *)0x0) {
                    local_38 = 0;
                  }
                  else {
                    iVar8 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar3,(MethodInfo *)0x0);
                    local_38 = iVar8 / 1000;
                  }
                  pIVar6 = il2cpp_vm_Object_Box(g_data_07556730,&local_38);
                  if ((pIVar6 != (Il2CppObject *)0x0) &&
                     (pIVar7 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
                     pIVar7 == (Il2CppObject *)0x0)) goto label_057655e5;
                  if (4 < (uint)args->max_length) {
                    args->m_Items[4] = pIVar6;
                    Il2CppCodeGenWriteBarrier(args->m_Items + 4);
                    pEVar1 = (__this->fields).peerBase;
                    if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) goto label_057655e0;
                    local_48 = (pEVar1->fields).longestSentCall;
                    pIVar6 = il2cpp_vm_Object_Box(g_data_07556710,&local_48);
                    if ((pIVar6 != (Il2CppObject *)0x0) &&
                       (pIVar7 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
                       pIVar7 == (Il2CppObject *)0x0)) goto label_057655e5;
                    if (5 < (uint)args->max_length) {
                      args->m_Items[5] = pIVar6;
                      Il2CppCodeGenWriteBarrier(args->m_Items + 5);
                      pSVar5 = "Rtt(variance): {0}({1}). Since receive: {2}ms. Longest send: {5}ms. Stats elapsed: {4}sec.\n{3}";
label_057655c5:
                      pSVar5 = System_String__Format_5302cf0(pSVar5,args,(MethodInfo *)0x0);
                      return pSVar5;
                    }
                  }
                }
              }
              goto label_057655db;
            }
            goto label_057655e5;
          }
        }
      }
    }
  }
label_057655e0:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PhotonPeer$$get_PayloadEncryptorType
// il2cpp: System_Type_o* ExitGames_Client_Photon_PhotonPeer__get_PayloadEncryptorType (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5765600

System_Type_o *
ExitGames_Client_Photon_PhotonPeer__get_PayloadEncryptorType
          (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields).payloadEncryptorType;
}


// ExitGames.Client.Photon.PhotonPeer$$set_PayloadEncryptorType
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_PayloadEncryptorType (ExitGames_Client_Photon_PhotonPeer_o* __this, System_Type_o* value, const MethodInfo* method);
// 0x5765610
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576572d: nop dword ptr [rax]

void ExitGames_Client_Photon_PhotonPeer__set_PayloadEncryptorType
               (ExitGames_Client_Photon_PhotonPeer_o *__this,System_Type_o *value,MethodInfo *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppType *handle;
  System_String_o *message;
  bool bVar3;
  System_Type_o *pSVar4;
  VirtualInvokeData *pVVar5;
  ulong uVar6;
  long lVar7;
  
  if (Il2CppMethodInitialized_07544958 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_Photon_SocketServer_Security_ICryptoProvider);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&"Failed to set the EncryptorType. Type must implement IPhotonEncryptor.");
    Il2CppMethodInitialized_07544958 = '\x01';
  }
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  bVar3 = System_Type__op_Equality(value,(System_Type_o *)0x0,(MethodInfo *)0x0);
  handle = TypeRef_Photon_SocketServer_Security_ICryptoProvider;
  if (bVar3) {
label_057656cc:
    (__this->fields).payloadEncryptorType = value;
    Il2CppCodeGenWriteBarrier(&(__this->fields).payloadEncryptorType);
    return;
  }
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar4 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if (pSVar4 != (System_Type_o *)0x0) {
    bVar3 = (*(pSVar4->klass->vtable)._22_IsAssignableFrom.methodPtr)
                      (pSVar4,value,(pSVar4->klass->vtable)._22_IsAssignableFrom.method);
    message = "Failed to set the EncryptorType. Type must implement IPhotonEncryptor.";
    if (bVar3) goto label_057656cc;
    obj = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (obj != (Il2CppObject *)0x0) {
      pIVar1 = obj->klass;
      uVar6 = (ulong)(pIVar1->_2).interface_offsets_count;
      if (uVar6 != 0) {
        pIVar2 = (pIVar1->_1).interfaceOffsets;
        lVar7 = 0;
        do {
          if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar7) ==
              TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
            pVVar5 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar7);
            goto label_0576575d;
          }
          lVar7 = lVar7 + 0x10;
        } while (uVar6 * 0x10 != lVar7);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_0576575d:
      (*pVVar5->methodPtr)(obj,2,message,pVVar5->method);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PhotonPeer$$get_EncryptorType
// il2cpp: System_Type_o* ExitGames_Client_Photon_PhotonPeer__get_EncryptorType (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5765790

System_Type_o *
ExitGames_Client_Photon_PhotonPeer__get_EncryptorType
          (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields).encryptorType;
}


// ExitGames.Client.Photon.PhotonPeer$$set_EncryptorType
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_EncryptorType (ExitGames_Client_Photon_PhotonPeer_o* __this, System_Type_o* value, const MethodInfo* method);
// 0x57657a0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57658bd: nop dword ptr [rax]

void ExitGames_Client_Photon_PhotonPeer__set_EncryptorType
               (ExitGames_Client_Photon_PhotonPeer_o *__this,System_Type_o *value,MethodInfo *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppType *handle;
  System_String_o *message;
  bool bVar3;
  System_Type_o *pSVar4;
  VirtualInvokeData *pVVar5;
  ulong uVar6;
  long lVar7;
  
  if (Il2CppMethodInitialized_07544959 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_Encryption_IPhotonEncryptor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&"Failed to set the EncryptorType. Type must implement IPhotonEncryptor.");
    Il2CppMethodInitialized_07544959 = '\x01';
  }
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  bVar3 = System_Type__op_Equality(value,(System_Type_o *)0x0,(MethodInfo *)0x0);
  handle = TypeRef_ExitGames_Client_Photon_Encryption_IPhotonEncryptor;
  if (bVar3) {
label_0576585c:
    (__this->fields).encryptorType = value;
    Il2CppCodeGenWriteBarrier(&(__this->fields).encryptorType);
    return;
  }
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar4 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if (pSVar4 != (System_Type_o *)0x0) {
    bVar3 = (*(pSVar4->klass->vtable)._22_IsAssignableFrom.methodPtr)
                      (pSVar4,value,(pSVar4->klass->vtable)._22_IsAssignableFrom.method);
    message = "Failed to set the EncryptorType. Type must implement IPhotonEncryptor.";
    if (bVar3) goto label_0576585c;
    obj = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (obj != (Il2CppObject *)0x0) {
      pIVar1 = obj->klass;
      uVar6 = (ulong)(pIVar1->_2).interface_offsets_count;
      if (uVar6 != 0) {
        pIVar2 = (pIVar1->_1).interfaceOffsets;
        lVar7 = 0;
        do {
          if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar7) ==
              TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
            pVVar5 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar7);
            goto label_057658ed;
          }
          lVar7 = lVar7 + 0x10;
        } while (uVar6 * 0x10 != lVar7);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057658ed:
      (*pVVar5->methodPtr)(obj,2,message,pVVar5->method);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PhotonPeer$$get_CountDiscarded
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_CountDiscarded (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5765920

int32_t ExitGames_Client_Photon_PhotonPeer__get_CountDiscarded
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields)._CountDiscarded_k__BackingField;
}


// ExitGames.Client.Photon.PhotonPeer$$set_CountDiscarded
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_CountDiscarded (ExitGames_Client_Photon_PhotonPeer_o* __this, int32_t value, const MethodInfo* method);
// 0x5765930

void ExitGames_Client_Photon_PhotonPeer__set_CountDiscarded
               (ExitGames_Client_Photon_PhotonPeer_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._CountDiscarded_k__BackingField = value;
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$get_DeltaUnreliableNumber
// il2cpp: int32_t ExitGames_Client_Photon_PhotonPeer__get_DeltaUnreliableNumber (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5765940

int32_t ExitGames_Client_Photon_PhotonPeer__get_DeltaUnreliableNumber
                  (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  return (__this->fields)._DeltaUnreliableNumber_k__BackingField;
}


// ExitGames.Client.Photon.PhotonPeer$$set_DeltaUnreliableNumber
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__set_DeltaUnreliableNumber (ExitGames_Client_Photon_PhotonPeer_o* __this, int32_t value, const MethodInfo* method);
// 0x5765950

void ExitGames_Client_Photon_PhotonPeer__set_DeltaUnreliableNumber
               (ExitGames_Client_Photon_PhotonPeer_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._DeltaUnreliableNumber_k__BackingField = value;
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$.ctor
// il2cpp: void ExitGames_Client_Photon_PhotonPeer___ctor (ExitGames_Client_Photon_PhotonPeer_o* __this, uint8_t protocolType, const MethodInfo* method);
// 0x5765960

void ExitGames_Client_Photon_PhotonPeer___ctor
               (ExitGames_Client_Photon_PhotonPeer_o *__this,uint8_t protocolType,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ConnectionProtocol__Type__o **targetAddress;
  Il2CppType *handle;
  Il2CppObject *pIVar1;
  System_Collections_Generic_Dictionary_ConnectionProtocol__Type__o *pSVar2;
  System_Type_o *pSVar3;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_0754495a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_Type_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_Type_set_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_Type);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_PhotonClientWebSocket);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_SocketTcp);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_SocketUdp);
    Il2CppMethodInitialized_0754495a = '\x01';
  }
  (__this->fields).TargetFramework = 2;
  (__this->fields).ClientSdkId = 0xf;
  (__this->fields).DebugOut = 1;
  (__this->fields).useByteArraySlicePoolForEvents = false;
  (__this->fields).wrapIncomingStructs = false;
  (__this->fields).SendInCreationOrder = true;
  (__this->fields).SequenceDeltaLimitResends = 100;
  (__this->fields).SequenceDeltaLimitSends = 0x4b;
  (__this->fields).ChannelCount = 2;
  (__this->fields).EnableEncryptedFlag = false;
  (__this->fields).SentCountAllowance = 7;
  (__this->fields).InitialResendTimeMax = 400;
  (__this->fields).TimePingInterval = 1000;
  (__this->fields).PingUsedAsInit = false;
  (__this->fields).disconnectTimeout = 10000;
  (__this->fields).mtu = 0x4b0;
  (__this->fields).trafficStatsEnabled = false;
  pIVar1 = (Il2CppObject *)il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_object);
  System_Object___ctor(pIVar1,(MethodInfo *)0x0);
  (__this->fields).SendOutgoingLockObject = pIVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).SendOutgoingLockObject);
  pIVar1 = (Il2CppObject *)il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_object);
  System_Object___ctor(pIVar1,(MethodInfo *)0x0);
  (__this->fields).DispatchLockObject = pIVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).DispatchLockObject);
  pIVar1 = (Il2CppObject *)il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_object);
  System_Object___ctor(pIVar1,(MethodInfo *)0x0);
  (__this->fields).EnqueueLock = pIVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).EnqueueLock);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._TransportProtocol_k__BackingField = protocolType;
  pSVar2 = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_Type);
  System_Collections_Generic_Dictionary_ByteEnum__object____ctor_49cf4c0
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,5,
             (MethodInfo_49CF4C0 *)
             MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_Type_ctor);
  targetAddress = &(__this->fields).SocketImplementationConfig;
  (__this->fields).SocketImplementationConfig = pSVar2;
  Il2CppCodeGenWriteBarrier(targetAddress);
  handle = TypeRef_ExitGames_Client_Photon_SocketUdp;
  pSVar2 = (__this->fields).SocketImplementationConfig;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  pSVar3 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if (pSVar2 != (System_Collections_Generic_Dictionary_ConnectionProtocol__Type__o *)0x0) {
    System_Collections_Generic_Dictionary_ByteEnum__object___set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,0,(Il2CppObject *)pSVar3,
               (MethodInfo_49D0070 *)
               MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_Type_set_Item);
    pSVar2 = *targetAddress;
    pSVar3 = System_Type__GetTypeFromHandle
                       ((System_RuntimeTypeHandle_o)TypeRef_ExitGames_Client_Photon_SocketTcp,
                        (MethodInfo *)0x0);
    if (pSVar2 != (System_Collections_Generic_Dictionary_ConnectionProtocol__Type__o *)0x0) {
      System_Collections_Generic_Dictionary_ByteEnum__object___set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,1,(Il2CppObject *)pSVar3,
                 (MethodInfo_49D0070 *)
                 MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_Type_set_Item);
      pSVar2 = *targetAddress;
      pSVar3 = System_Type__GetTypeFromHandle
                         ((System_RuntimeTypeHandle_o)TypeRef_ExitGames_Client_Photon_PhotonClientWebSocket,
                          (MethodInfo *)0x0);
      if (pSVar2 != (System_Collections_Generic_Dictionary_ConnectionProtocol__Type__o *)0x0) {
        System_Collections_Generic_Dictionary_ByteEnum__object___set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,4,(Il2CppObject *)pSVar3,
                   (MethodInfo_49D0070 *)
                   MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_Type_set_Item);
        pSVar2 = *targetAddress;
        pSVar3 = System_Type__GetTypeFromHandle
                           ((System_RuntimeTypeHandle_o)TypeRef_ExitGames_Client_Photon_PhotonClientWebSocket,
                            (MethodInfo *)0x0);
        if (pSVar2 != (System_Collections_Generic_Dictionary_ConnectionProtocol__Type__o *)0x0) {
          method_00 = (MethodInfo *)&g_data_00000005;
          System_Collections_Generic_Dictionary_ByteEnum__object___set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,5,(Il2CppObject *)pSVar3,
                     (MethodInfo_49D0070 *)
                     MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_Type_set_Item);
          ExitGames_Client_Photon_PhotonPeer__CreatePeerBase(__this,method_00);
          return;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PhotonPeer$$.ctor
// il2cpp: void ExitGames_Client_Photon_PhotonPeer___ctor (ExitGames_Client_Photon_PhotonPeer_o* __this, ExitGames_Client_Photon_IPhotonPeerListener_o* listener, uint8_t protocolType, const MethodInfo* method);
// 0x5765d60

void ExitGames_Client_Photon_PhotonPeer___ctor_5665d60
               (ExitGames_Client_Photon_PhotonPeer_o *__this,
               ExitGames_Client_Photon_IPhotonPeerListener_o *listener,uint8_t protocolType,MethodInfo *method
               )

{
  undefined3 in_register_00000011;
  undefined4 in_register_00000014;
  
  ExitGames_Client_Photon_PhotonPeer___ctor
            (__this,protocolType,
             (MethodInfo *)CONCAT44(in_register_00000014,CONCAT31(in_register_00000011,protocolType)));
  (__this->fields)._Listener_k__BackingField = listener;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Listener_k__BackingField);
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$Connect
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__Connect (ExitGames_Client_Photon_PhotonPeer_o* __this, System_String_o* serverAddress, System_String_o* appId, Il2CppObject* photonToken, Il2CppObject* customInitData, const MethodInfo* method);
// 0x5765d90

bool ExitGames_Client_Photon_PhotonPeer__Connect
               (ExitGames_Client_Photon_PhotonPeer_o *__this,System_String_o *serverAddress,
               System_String_o *appId,Il2CppObject *photonToken,Il2CppObject *customInitData,
               MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = (*(__this->klass->vtable)._7_Connect.methodPtr)
                    (__this,serverAddress,(System_String_o *)0x0,appId,photonToken,customInitData,
                     (__this->klass->vtable)._7_Connect.method);
  return bVar1;
}


// ExitGames.Client.Photon.PhotonPeer$$Connect
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__Connect (ExitGames_Client_Photon_PhotonPeer_o* __this, System_String_o* serverAddress, System_String_o* proxyServerAddress, System_String_o* appId, Il2CppObject* photonToken, Il2CppObject* customInitData, const MethodInfo* method);
// 0x5765dc0
// eh: try 0x5765ea9..0x57660d5 -> pad 0x57663e8 (+11 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57660f4..0x57661c4 -> pad 0x57663c8 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x57661ee..0x5766287 -> pad 0x57663ca (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57662a9..0x57662b4 -> pad 0x5766423 catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x57662ce..0x576638c -> pad 0x57663b9 (+10 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576638c..0x5766391 -> pad 0x5766416 catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5766391..0x5766396 -> pad 0x57663de catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5766396..0x57663a0 -> pad 0x5766416 (+1 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x57663a0..0x57663a5 -> pad 0x57663be catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57663a5..0x57663b4 -> pad 0x5766416 catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x576643e..0x576660c -> pad 0x5766620 (+15 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5766626..0x576662b -> pad 0x57666b0 catch (...) [compiler noexcept guard]
// eh: try 0x576664b..0x5766650 -> pad 0x5766668 catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576666e..0x5766678 -> pad 0x57666b0 catch (...) [compiler noexcept guard]
// eh: try 0x5766691..0x5766696 -> pad 0x576669b cleanup
// eh: try 0x576669e..0x57666a8 -> pad 0x57666b0 catch (...) [compiler noexcept guard]
// asm: 195 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576629b: jmp 0x5766306
// asm:   0x5766354: mov rdi, rbp
// asm:   0x5766357: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576635c: mov rdi, rbp
// asm:   0x576635f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57663b4: jmp 0x576662f
// asm:   0x57663b9: jmp 0x576662f
// asm:   0x57663be: jmp 0x576662f
// asm:   0x57663c3: jmp 0x576662f
// asm:   0x57663c8: jmp 0x5766423
// asm:   0x57663ca: jmp 0x576662f
// asm:   0x57663cf: jmp 0x576662f
// asm:   0x57663d4: jmp 0x576662f
// asm:   0x57663d9: jmp 0x576662f
// asm:   0x57663de: jmp 0x576662f
// asm:   0x57663e3: jmp 0x576662f
// asm:   0x57663e8: mov r14, rdx
// asm:   0x57663eb: mov r15, rax
// asm:   0x57663ee: jmp 0x5766678
// asm:   0x57663f3: jmp 0x576662f
// asm:   0x57663f8: jmp 0x576662f
// asm:   0x57663fd: jmp 0x576662f
// asm:   0x5766402: jmp 0x576662f
// asm:   0x5766407: jmp 0x576662f
// asm:   0x576640c: jmp 0x576662f
// asm:   0x5766411: jmp 0x576662f
// asm:   0x5766416: jmp 0x5766423
// asm:   0x5766418: mov r14, rdx
// asm:   0x576641b: mov r15, rax
// asm:   0x576641e: jmp 0x576667b
// asm:   0x5766423: mov r14, rdx
// asm:   0x5766426: mov r15, rax
// asm:   0x5766429: cmp r14d, 1
// asm:   0x576642d: jne 0x5766635
// asm:   0x5766433: mov rdi, r15
// asm:   0x5766436: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576643b: mov rbp, rax
// asm:   0x576643e: lea rdi, [rip + 0x1b11c7b]  ; TypeInfo_System_Exception
// asm:   0x5766445: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576644a: mov rcx, qword ptr [rbp]
// asm:   0x576644e: mov rsi, qword ptr [rcx]
// asm:   0x5766451: mov rdi, rax
// asm:   0x5766454: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5766459: test al, al
// asm:   0x576645b: je 0x57665e0
// asm:   0x5766461: mov r15, qword ptr [rbp]
// asm:   0x5766465: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576646a: mov r14, qword ptr [rbx + 0x48]
// asm:   0x576646e: lea rdi, [rip + 0x1b0e4c3]  ; TypeInfo_string_array
// asm:   0x5766475: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576647a: mov rdi, rax
// asm:   0x576647d: mov esi, 6
// asm:   0x5766482: call 0x30d6180  ; SZArrayNew()
// asm:   0x5766487: mov rbp, rax
// asm:   0x576648a: test rax, rax
// asm:   0x576648d: je 0x5766602
// asm:   0x5766493: lea rdi, [rip + 0x1b71bee]  ; "Connect() failed to create a IPhotonSocket instance for "
// asm:   0x576649a: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576649f: mov rdi, rbp
// asm:   0x57664a2: xor esi, esi
// asm:   0x57664a4: mov rdx, rax
// asm:   0x57664a7: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57664ac: movzx r12d, byte ptr [rbx + 0x8c]
// asm:   0x57664b4: lea rdi, [rip + 0x1b10465]  ; TypeInfo_ExitGames_Client_Photon_ConnectionProtocol
// asm:   0x57664bb: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57664c0: mov qword ptr [rsp + 0x30], rax
// asm:   0x57664c5: mov qword ptr [rsp + 0x38], 0xffffffffffffffff
// asm:   0x57664ce: mov byte ptr [rsp + 0x40], r12b
// asm:   0x57664d3: lea rdi, [rsp + 0x30]
// asm:   0x57664d8: xor esi, esi
// asm:   0x57664da: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x57664df: mov esi, 1
// asm:   0x57664e4: mov rdi, rbp
// asm:   0x57664e7: mov rdx, rax
// asm:   0x57664ea: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57664ef: lea rdi, [rip + 0x1b6abba]  ; ". SocketImplementationConfig: "
// asm:   0x57664f6: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57664fb: mov esi, 2
// asm:   0x5766500: mov rdi, rbp
// asm:   0x5766503: mov rdx, rax
// asm:   0x5766506: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x576650b: mov rbx, qword ptr [rbx + 0x30]
// asm:   0x576650f: lea rdi, [rip + 0x1b16f6a]  ; TypeInfo_ExitGames_Client_Photon_SupportClass
// asm:   0x5766516: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576651b: cmp dword ptr [rax + 0xe4], 0
// asm:   0x5766522: jne 0x576652c
// asm:   0x5766524: mov rdi, rax
// asm:   0x5766527: call 0x30d6240  ; il2cpp_codegen_runtime_class_init()
// asm:   0x576652c: mov rdi, rbx
// asm:   0x576652f: xor esi, esi
// asm:   0x5766531: xor edx, edx
// asm:   0x5766533: call 0x57844a0  ; ExitGames_Client_Photon_SupportClass__DictionaryToString()
// asm:   0x5766538: mov esi, 3
// asm:   0x576653d: mov rdi, rbp
// asm:   0x5766540: mov rdx, rax
// asm:   0x5766543: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5766548: lea rdi, [rip + 0x1b67b59]  ; " Exception: "
// asm:   0x576654f: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5766554: mov esi, 4
// asm:   0x5766559: mov rdi, rbp
// asm:   0x576655c: mov rdx, rax
// asm:   0x576655f: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5766564: test r15, r15
// asm:   0x5766567: je 0x5766581
// asm:   0x5766569: mov rax, qword ptr [r15]
// asm:   0x576656c: mov rsi, qword ptr [rax + 0x170]
// asm:   0x5766573: mov rdi, r15
// asm:   0x5766576: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x576657c: mov rdx, rax
// asm:   0x576657f: jmp 0x5766583
// asm:   0x5766581: xor edx, edx
// asm:   0x5766583: mov esi, 5
// asm:   0x5766588: mov rdi, rbp
// asm:   0x576658b: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5766590: mov rdi, rbp
// asm:   0x5766593: xor esi, esi
// asm:   0x5766595: call 0x5402910  ; System_String__Concat()
// asm:   0x576659a: test r14, r14
// asm:   0x576659d: je 0x5766607
// asm:   0x576659f: mov rbx, rax
// asm:   0x57665a2: lea rdi, [rip + 0x1b13217]  ; TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener
// asm:   0x57665a9: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57665ae: xor ebp, ebp
// asm:   0x57665b0: xor edi, edi
// asm:   0x57665b2: mov rsi, rax
// asm:   0x57665b5: mov rdx, r14
// asm:   0x57665b8: mov ecx, 1
// asm:   0x57665bd: mov r8, rbx
// asm:   0x57665c0: call 0x2fc8170  ; il2cpp_runtime_helper_02fc8170()
// asm:   0x57665c5: mov r14d, 5
// asm:   0x57665cb: xor ebx, ebx
// asm:   0x57665cd: xor r12d, r12d
// asm:   0x57665d0: cmp byte ptr [rsp + 0xe], 0
// asm:   0x57665d5: jne 0x57662fa
// asm:   0x57665db: jmp 0x5766306
// asm:   0x57665e0: mov edi, 8
// asm:   0x57665e5: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57665ea: mov rcx, qword ptr [rbp]
// asm:   0x57665ee: mov qword ptr [rax], rcx
// asm:   0x57665f1: lea rsi, [rip + 0x16c6f08]
// asm:   0x57665f8: mov rdi, rax
// asm:   0x57665fb: xor edx, edx
// asm:   0x57665fd: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5766602: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x5766607: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x576660c: jmp 0x576662f
// asm:   0x576660e: jmp 0x576662f
// asm:   0x5766610: jmp 0x576662f
// asm:   0x5766612: jmp 0x576662f
// asm:   0x5766614: jmp 0x576662f
// asm:   0x5766616: jmp 0x576662f
// asm:   0x5766618: jmp 0x576662f
// asm:   0x576661a: jmp 0x576662f
// asm:   0x576661c: jmp 0x576662f
// asm:   0x576661e: jmp 0x576662f
// asm:   0x5766620: mov r14, rdx
// asm:   0x5766623: mov r15, rax
// asm:   0x5766626: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576662b: jmp 0x5766635
// asm:   0x576662d: jmp 0x576662f
// asm:   0x576662f: mov r14, rdx
// asm:   0x5766632: mov r15, rax
// asm:   0x5766635: cmp r14d, 1
// asm:   0x5766639: jne 0x576666e
// asm:   0x576663b: mov rdi, r15
// asm:   0x576663e: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5766643: mov rbp, qword ptr [rax]
// asm:   0x5766646: mov qword ptr [rsp + 0x58], rbp
// asm:   0x576664b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5766650: xor r14d, r14d
// asm:   0x5766653: mov bl, 1
// asm:   0x5766655: xor r12d, r12d
// asm:   0x5766658: cmp byte ptr [rsp + 0xe], 0
// asm:   0x576665d: jne 0x57662fa
// asm:   0x5766663: jmp 0x5766306
// asm:   0x5766668: mov r14, rdx
// asm:   0x576666b: mov r15, rax
// asm:   0x576666e: lea rdi, [rsp + 0x58]
// asm:   0x5766673: call 0x2fc89d0  ; il2cpp_runtime_helper_02fc89d0()
// asm:   0x5766678: xor r12d, r12d
// asm:   0x576667b: cmp r14d, 1
// asm:   0x576667f: jne 0x576669e
// asm:   0x5766681: mov rdi, r15
// asm:   0x5766684: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5766689: mov rbp, qword ptr [rax]
// asm:   0x576668c: mov qword ptr [rsp + 0x70], rbp
// asm:   0x5766691: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5766696: jmp 0x5766311
// asm:   0x576669b: mov r15, rax
// asm:   0x576669e: lea rdi, [rsp + 0x70]
// asm:   0x57666a3: call 0x2fc8a00  ; il2cpp_runtime_helper_02fc8a00()
// asm:   0x57666a8: mov rdi, r15
// asm:   0x57666ab: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57666b0: mov rdi, rax
// asm:   0x57666b3: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_PhotonPeer__Connect_5665dc0
               (ExitGames_Client_Photon_PhotonPeer_o *__this,System_String_o *serverAddress,
               System_String_o *proxyServerAddress,System_String_o *appId,Il2CppObject *photonToken,
               Il2CppObject *customInitData,MethodInfo *method)

{
  byte bVar1;
  ExitGames_Client_Photon_PeerBase_o *pEVar2;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_Collections_Generic_Dictionary_ConnectionProtocol__Type__o *pSVar5;
  System_Type_o *type;
  ExitGames_Client_Photon_PeerBase_o *obj;
  ExitGames_Client_Photon_IPhotonSocket_c *pEVar6;
  bool bVar7;
  char cVar8;
  VirtualInvokeData *pVVar9;
  System_Object_array *args;
  Il2CppObject *pIVar10;
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar11;
  System_String_o *pSVar12;
  System_String_o *str3;
  ulong uVar13;
  MethodInfo *method_00;
  long lVar14;
  undefined1 uStack_aa;
  bool bStack_a9;
  System_Type_o *pSStack_a8;
  Il2CppObject *pIStack_a0;
  System_String_o *pSStack_98;
  Il2CppObject *pIStack_90;
  System_Enum_o SStack_88;
  uint8_t uStack_78;
  System_String_o *pSStack_70;
  Il2CppObject *pIStack_68;
  undefined8 uStack_60;
  MethodInfo *pMStack_58;
  Il2CppObject **ppIStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  Il2CppObject **ppIStack_38;
  
  pSStack_98 = serverAddress;
  if (Il2CppMethodInitialized_0754495b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ConnectionProtocol);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_Type_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonSocket);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    il2cpp_codegen_initialize_runtime_metadata(&": ");
    il2cpp_codegen_initialize_runtime_metadata(&"Connect() can't be called if peer is not Disconnected. Not connecting.");
    il2cpp_codegen_initialize_runtime_metadata(&"Connect failed. SocketImplementationConfig is not set for protocol ");
    Il2CppMethodInitialized_0754495b = '\x01';
  }
  pIStack_a0 = (Il2CppObject *)0x0;
  uStack_aa = 0;
  pSStack_a8 = (System_Type_o *)0x0;
  pIStack_90 = (__this->fields).DispatchLockObject;
  bStack_a9 = false;
  uStack_48 = 0;
  pbStack_40 = &bStack_a9;
  ppIStack_38 = &pIStack_90;
  System_Threading_Monitor__Enter_552d580(pIStack_90,pbStack_40,(MethodInfo *)0x0);
  pIStack_a0 = (__this->fields).SendOutgoingLockObject;
  uStack_aa = '\0';
  uStack_60 = 0;
  method_00 = (MethodInfo *)&uStack_aa;
  ppIStack_50 = &pIStack_a0;
  pMStack_58 = method_00;
  System_Threading_Monitor__Enter_552d580(pIStack_a0,(bool *)method_00,(MethodInfo *)0x0);
  pSVar12 = "Connect() can't be called if peer is not Disconnected. Not connecting.";
  pEVar2 = (__this->fields).peerBase;
  if ((pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) || ((pEVar2->fields).peerConnectionState == 0)) {
    if (photonToken == (Il2CppObject *)0x0) {
      (__this->fields).Encryptor = (ExitGames_Client_Photon_Encryption_IPhotonEncryptor_o *)0x0;
      Il2CppCodeGenWriteBarrier(&(__this->fields).Encryptor);
      (__this->fields).RandomizedSequenceNumbers = (System_Byte_array *)0x0;
      method_00 = (MethodInfo *)0x0;
      Il2CppCodeGenWriteBarrier(&(__this->fields).RandomizedSequenceNumbers);
      (__this->fields).RandomizeSequenceNumbers = false;
      (__this->fields).GcmDatagramEncryption = false;
    }
    ExitGames_Client_Photon_PhotonPeer__CreatePeerBase(__this,method_00);
    pEVar2 = (__this->fields).peerBase;
    if (pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      ThrowNullReferenceException();
    }
    (*(pEVar2->klass->vtable)._8_Reset.methodPtr)(pEVar2,(pEVar2->klass->vtable)._8_Reset.method);
    (__this->fields).PingUsedAsInit = false;
    pEVar2 = (__this->fields).peerBase;
    if (pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      ThrowNullReferenceException();
    }
    (pEVar2->fields)._ServerAddress_k__BackingField = pSStack_98;
    Il2CppCodeGenWriteBarrier(&(pEVar2->fields)._ServerAddress_k__BackingField);
    pEVar2 = (__this->fields).peerBase;
    if (pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      ThrowNullReferenceException();
    }
    (pEVar2->fields)._ProxyServerAddress_k__BackingField = proxyServerAddress;
    Il2CppCodeGenWriteBarrier(&(pEVar2->fields)._ProxyServerAddress_k__BackingField);
    pEVar2 = (__this->fields).peerBase;
    if (pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      ThrowNullReferenceException();
    }
    (pEVar2->fields).AppId = appId;
    Il2CppCodeGenWriteBarrier(&(pEVar2->fields).AppId);
    pEVar2 = (__this->fields).peerBase;
    if (pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      ThrowNullReferenceException();
    }
    (pEVar2->fields).PhotonToken = photonToken;
    Il2CppCodeGenWriteBarrier(&(pEVar2->fields).PhotonToken);
    pEVar2 = (__this->fields).peerBase;
    if (pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      ThrowNullReferenceException();
    }
    (pEVar2->fields).CustomInitData = customInitData;
    Il2CppCodeGenWriteBarrier(&(pEVar2->fields).CustomInitData);
    pSStack_a8 = (System_Type_o *)0x0;
    pSVar5 = (__this->fields).SocketImplementationConfig;
    if (pSVar5 == (System_Collections_Generic_Dictionary_ConnectionProtocol__Type__o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar7 = System_Collections_Generic_Dictionary_ByteEnum__object___TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,
                       (__this->fields)._TransportProtocol_k__BackingField,(Il2CppObject **)&pSStack_a8,
                       (MethodInfo_49D1E20 *)
                       MethodInfo_System_Collections_Generic_Dictionary_ConnectionProtocol_Type_TryGetValue);
    if (bVar7) {
      (__this->fields)._SocketImplementation_k__BackingField = pSStack_a8;
      Il2CppCodeGenWriteBarrier(&(__this->fields)._SocketImplementation_k__BackingField);
      type = (__this->fields)._SocketImplementation_k__BackingField;
      pEVar2 = (__this->fields).peerBase;
      pSStack_70 = proxyServerAddress;
      pIStack_68 = photonToken;
      args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
      if (args == (System_Object_array *)0x0) {
        ThrowNullReferenceException();
      }
      obj = (__this->fields).peerBase;
      if ((obj != (ExitGames_Client_Photon_PeerBase_o *)0x0) &&
         (pIVar10 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(((args->obj).klass)->_1).element_class),
         pIVar10 == (Il2CppObject *)0x0)) {
        pIVar10 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar10,(MethodInfo *)0x0);
      }
      if ((int)args->max_length == 0) {
        ThrowIndexOutOfRangeException();
      }
      args->m_Items[0] = (Il2CppObject *)obj;
      Il2CppCodeGenWriteBarrier(args->m_Items);
      pEVar11 = (ExitGames_Client_Photon_IPhotonSocket_o *)
                System_Activator__CreateInstance_54ec010(type,args,(MethodInfo *)0x0);
      pEVar6 = TypeInfo_ExitGames_Client_Photon_IPhotonSocket;
      if (pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
        ThrowNullReferenceException();
      }
      if (pEVar11 == (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) {
        (pEVar2->fields).PhotonSocket = (ExitGames_Client_Photon_IPhotonSocket_o *)0x0;
      }
      else {
        bVar1 = (TypeInfo_ExitGames_Client_Photon_IPhotonSocket->_2).typeHierarchyDepth;
        if (((((Il2CppClass *)pEVar11->klass)->_2).typeHierarchyDepth < bVar1) ||
           ((((Il2CppClass *)pEVar11->klass)->_2).typeHierarchy[(ulong)bVar1 - 1] !=
            (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonSocket)) {
label_057661bc:
          il2cpp_codegen_raise_invalid_cast_exception(pEVar11);
        }
        (pEVar2->fields).PhotonSocket = pEVar11;
        if (((((Il2CppClass *)pEVar11->klass)->_2).typeHierarchyDepth < bVar1) ||
           ((((Il2CppClass *)pEVar11->klass)->_2).typeHierarchy[(ulong)bVar1 - 1] != (Il2CppClass *)pEVar6))
        goto label_057661bc;
      }
      Il2CppCodeGenWriteBarrier(&(pEVar2->fields).PhotonSocket);
      pEVar2 = (__this->fields).peerBase;
      if (pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
        ThrowNullReferenceException();
      }
      cVar8 = (*(pEVar2->klass->vtable)._9_unknown.methodPtr)
                        (pEVar2,pSStack_98,pSStack_70,appId,pIStack_68,
                         (pEVar2->klass->vtable)._9_unknown.method);
      goto joined_r0x057662f8;
    }
    pEVar2 = (__this->fields).peerBase;
    uStack_78 = (__this->fields)._TransportProtocol_k__BackingField;
    SStack_88.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_ConnectionProtocol;
    SStack_88.monitor = (void *)0xffffffffffffffff;
    pSVar12 = System_Enum__ToString(&SStack_88,(MethodInfo *)0x0);
    pSVar5 = (__this->fields).SocketImplementationConfig;
    if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    }
    str3 = ExitGames_Client_Photon_SupportClass__DictionaryToString
                     ((System_Collections_IDictionary_o *)pSVar5,false,(MethodInfo *)0x0);
    pSVar12 = System_String__Concat_5302810
                        ("Connect failed. SocketImplementationConfig is not set for protocol ",pSVar12,": ",str3,(MethodInfo *)0x0);
    if (pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(pEVar2,1,pSVar12,(MethodInfo *)0x0);
  }
  else {
    pIVar10 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar10 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar3 = pIVar10->klass;
    uVar13 = (ulong)(pIVar3->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar4 = (pIVar3->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar4->interfaceType + lVar14) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar9 = pIVar3->vtable + *(int *)((long)&pIVar4->offset + lVar14);
          goto label_05766276;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar13 * 0x10 != lVar14);
    }
    pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar10,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_05766276:
    (*pVVar9->methodPtr)(pIVar10,2,pSVar12,pVVar9->method);
  }
  cVar8 = '\0';
joined_r0x057662f8:
  if (uStack_aa != '\0') {
    System_Threading_Monitor__Exit(pIStack_a0,(MethodInfo *)0x0);
  }
  if (bStack_a9 != false) {
    System_Threading_Monitor__Exit(pIStack_90,(MethodInfo *)0x0);
  }
  return cVar8 != '\0';
}


// ExitGames.Client.Photon.PhotonPeer$$CreatePeerBase
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__CreatePeerBase (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5765c00

void ExitGames_Client_Photon_PhotonPeer__CreatePeerBase
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o **ppEVar1;
  byte bVar2;
  ExitGames_Client_Photon_PeerBase_c *pEVar3;
  ExitGames_Client_Photon_PeerBase_o *pEVar4;
  byte bVar5;
  ExitGames_Client_Photon_TPeer_o *__this_00;
  ExitGames_Client_Photon_EnetPeer_o *__this_01;
  
  if (Il2CppMethodInitialized_0754495c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_EnetPeer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_TPeer);
    Il2CppMethodInitialized_0754495c = '\x01';
  }
  bVar5 = (__this->fields)._TransportProtocol_k__BackingField;
  if ((bVar5 < 6) && ((0x32U >> (bVar5 & 0x1f) & 1) != 0)) {
    __this_00 = (ExitGames_Client_Photon_TPeer_o *)(__this->fields).peerBase;
    if (__this_00 == (ExitGames_Client_Photon_TPeer_o *)0x0) {
label_05765c81:
      ppEVar1 = &(__this->fields).peerBase;
      __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_TPeer);
      ExitGames_Client_Photon_TPeer___ctor(__this_00,(MethodInfo *)0x0);
      *ppEVar1 = (ExitGames_Client_Photon_PeerBase_o *)__this_00;
      Il2CppCodeGenWriteBarrier(ppEVar1);
      if (__this_00 == (ExitGames_Client_Photon_TPeer_o *)0x0) goto label_05765d5a;
      bVar5 = (__this->fields)._TransportProtocol_k__BackingField;
    }
    else {
      bVar2 = (TypeInfo_ExitGames_Client_Photon_TPeer->_2).typeHierarchyDepth;
      if (((__this_00->klass->_2).typeHierarchyDepth < bVar2) ||
         ((__this_00->klass->_2).typeHierarchy[(ulong)bVar2 - 1] !=
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_TPeer)) goto label_05765c81;
    }
    (__this_00->fields).DoFraming = bVar5 == 1;
  }
  else {
    pEVar4 = (__this->fields).peerBase;
    if (pEVar4 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
label_05765cfa:
      ppEVar1 = &(__this->fields).peerBase;
      __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_EnetPeer);
      ExitGames_Client_Photon_EnetPeer___ctor(__this_01,(MethodInfo *)0x0);
      *ppEVar1 = (ExitGames_Client_Photon_PeerBase_o *)__this_01;
      Il2CppCodeGenWriteBarrier(ppEVar1);
    }
    else {
      pEVar3 = pEVar4->klass;
      bVar5 = (TypeInfo_ExitGames_Client_Photon_EnetPeer->_2).typeHierarchyDepth;
      if (((pEVar3->_2).typeHierarchyDepth < bVar5) ||
         ((pEVar3->_2).typeHierarchy[(ulong)bVar5 - 1] !=
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_EnetPeer)) goto label_05765cfa;
    }
  }
  pEVar4 = (__this->fields).peerBase;
  if (pEVar4 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    (pEVar4->fields).photonPeer = __this;
    Il2CppCodeGenWriteBarrier(&(pEVar4->fields).photonPeer);
    pEVar4 = (__this->fields).peerBase;
    if (pEVar4 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      (pEVar4->fields).usedTransportProtocol = (__this->fields)._TransportProtocol_k__BackingField;
      return;
    }
  }
label_05765d5a:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PhotonPeer$$Disconnect
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__Disconnect (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57666c0
// eh: try 0x5766706..0x57667db -> pad 0x57667b1 (+6 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57667e3..0x57667ed -> pad 0x5766821 catch (...) [compiler noexcept guard]
// eh: try 0x5766802..0x5766807 -> pad 0x576680c cleanup
// eh: try 0x576680f..0x5766819 -> pad 0x5766821 catch (...) [compiler noexcept guard]
// asm: 38 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576679a: mov rdi, rbx
// asm:   0x576679d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57667a7: mov rdi, rbx
// asm:   0x57667aa: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57667af: jmp 0x57667bb
// asm:   0x57667b1: jmp 0x57667b3
// asm:   0x57667b3: mov rbx, rdx
// asm:   0x57667b6: mov r14, rax
// asm:   0x57667b9: jmp 0x57667ed
// asm:   0x57667bb: mov rbx, rdx
// asm:   0x57667be: mov r14, rax
// asm:   0x57667c1: cmp ebx, 1
// asm:   0x57667c4: jne 0x57667e3
// asm:   0x57667c6: mov rdi, r14
// asm:   0x57667c9: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57667ce: mov rbx, qword ptr [rax]
// asm:   0x57667d1: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57667d6: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57667db: jmp 0x5766760
// asm:   0x57667dd: mov rbx, rdx
// asm:   0x57667e0: mov r14, rax
// asm:   0x57667e3: lea rdi, [rsp + 0x18]
// asm:   0x57667e8: call 0x2fc8a60  ; il2cpp_runtime_helper_02fc8a60()
// asm:   0x57667ed: cmp ebx, 1
// asm:   0x57667f0: jne 0x576680f
// asm:   0x57667f2: mov rdi, r14
// asm:   0x57667f5: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57667fa: mov rbx, qword ptr [rax]
// asm:   0x57667fd: mov qword ptr [rsp + 0x30], rbx
// asm:   0x5766802: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5766807: jmp 0x576677a
// asm:   0x576680c: mov r14, rax
// asm:   0x576680f: lea rdi, [rsp + 0x30]
// asm:   0x5766814: call 0x2fc8a90  ; il2cpp_runtime_helper_02fc8a90()
// asm:   0x5766819: mov rdi, r14
// asm:   0x576681c: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5766821: mov rdi, rax
// asm:   0x5766824: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_PhotonPeer__Disconnect
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  bool bStack_52;
  bool bStack_51;
  Il2CppObject *pIStack_50;
  Il2CppObject *pIStack_48;
  undefined8 uStack_40;
  bool *pbStack_38;
  Il2CppObject **ppIStack_30;
  undefined8 uStack_28;
  bool *pbStack_20;
  Il2CppObject **ppIStack_18;
  
  pIStack_50 = (Il2CppObject *)0x0;
  bStack_52 = false;
  pIStack_48 = (__this->fields).DispatchLockObject;
  bStack_51 = false;
  uStack_28 = 0;
  pbStack_20 = &bStack_51;
  ppIStack_18 = &pIStack_48;
  System_Threading_Monitor__Enter_552d580(pIStack_48,pbStack_20,(MethodInfo *)0x0);
  pIStack_50 = (__this->fields).SendOutgoingLockObject;
  bStack_52 = false;
  uStack_40 = 0;
  pbStack_38 = &bStack_52;
  ppIStack_30 = &pIStack_50;
  System_Threading_Monitor__Enter_552d580(pIStack_50,pbStack_38,(MethodInfo *)0x0);
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  (*(pEVar1->klass->vtable)._11_unknown.methodPtr)();
  if (bStack_52 != false) {
    System_Threading_Monitor__Exit(pIStack_50,(MethodInfo *)0x0);
  }
  if (bStack_51 != false) {
    System_Threading_Monitor__Exit(pIStack_48,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$OnDisconnectMessageCall
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__OnDisconnectMessageCall (ExitGames_Client_Photon_PhotonPeer_o* __this, ExitGames_Client_Photon_DisconnectMessage_o* dm, const MethodInfo* method);
// 0x5766830

void ExitGames_Client_Photon_PhotonPeer__OnDisconnectMessageCall
               (ExitGames_Client_Photon_PhotonPeer_o *__this,ExitGames_Client_Photon_DisconnectMessage_o *dm,
               MethodInfo *method)

{
  System_Action_DisconnectMessage__o *pSVar1;
  code *vtableDispatch;
  
  pSVar1 = (__this->fields).OnDisconnectMessage;
  if (pSVar1 == (System_Action_DisconnectMessage__o *)0x0) {
    return;
  }
  vtableDispatch = (code *)(pSVar1->fields).invoke_impl;
  (*vtableDispatch)((pSVar1->fields).method_code,dm,(pSVar1->fields).method,vtableDispatch);
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$StopThread
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__StopThread (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5766850
// eh: try 0x5766896..0x576696b -> pad 0x5766941 (+6 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5766973..0x576697d -> pad 0x57669b1 catch (...) [compiler noexcept guard]
// eh: try 0x5766992..0x5766997 -> pad 0x576699c cleanup
// eh: try 0x576699f..0x57669a9 -> pad 0x57669b1 catch (...) [compiler noexcept guard]
// asm: 38 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576692a: mov rdi, rbx
// asm:   0x576692d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5766937: mov rdi, rbx
// asm:   0x576693a: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x576693f: jmp 0x576694b
// asm:   0x5766941: jmp 0x5766943
// asm:   0x5766943: mov rbx, rdx
// asm:   0x5766946: mov r14, rax
// asm:   0x5766949: jmp 0x576697d
// asm:   0x576694b: mov rbx, rdx
// asm:   0x576694e: mov r14, rax
// asm:   0x5766951: cmp ebx, 1
// asm:   0x5766954: jne 0x5766973
// asm:   0x5766956: mov rdi, r14
// asm:   0x5766959: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576695e: mov rbx, qword ptr [rax]
// asm:   0x5766961: mov qword ptr [rsp + 0x18], rbx
// asm:   0x5766966: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576696b: jmp 0x57668f0
// asm:   0x576696d: mov rbx, rdx
// asm:   0x5766970: mov r14, rax
// asm:   0x5766973: lea rdi, [rsp + 0x18]
// asm:   0x5766978: call 0x2fc8ac0  ; il2cpp_runtime_helper_02fc8ac0()
// asm:   0x576697d: cmp ebx, 1
// asm:   0x5766980: jne 0x576699f
// asm:   0x5766982: mov rdi, r14
// asm:   0x5766985: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576698a: mov rbx, qword ptr [rax]
// asm:   0x576698d: mov qword ptr [rsp + 0x30], rbx
// asm:   0x5766992: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5766997: jmp 0x576690a
// asm:   0x576699c: mov r14, rax
// asm:   0x576699f: lea rdi, [rsp + 0x30]
// asm:   0x57669a4: call 0x2fc8af0  ; il2cpp_runtime_helper_02fc8af0()
// asm:   0x57669a9: mov rdi, r14
// asm:   0x57669ac: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57669b1: mov rdi, rax
// asm:   0x57669b4: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_PhotonPeer__StopThread
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  bool bStack_52;
  bool bStack_51;
  Il2CppObject *pIStack_50;
  Il2CppObject *pIStack_48;
  undefined8 uStack_40;
  bool *pbStack_38;
  Il2CppObject **ppIStack_30;
  undefined8 uStack_28;
  bool *pbStack_20;
  Il2CppObject **ppIStack_18;
  
  pIStack_50 = (Il2CppObject *)0x0;
  bStack_52 = false;
  pIStack_48 = (__this->fields).DispatchLockObject;
  bStack_51 = false;
  uStack_28 = 0;
  pbStack_20 = &bStack_51;
  ppIStack_18 = &pIStack_48;
  System_Threading_Monitor__Enter_552d580(pIStack_48,pbStack_20,(MethodInfo *)0x0);
  pIStack_50 = (__this->fields).SendOutgoingLockObject;
  bStack_52 = false;
  uStack_40 = 0;
  pbStack_38 = &bStack_52;
  ppIStack_30 = &pIStack_50;
  System_Threading_Monitor__Enter_552d580(pIStack_50,pbStack_38,(MethodInfo *)0x0);
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  (*(pEVar1->klass->vtable)._12_unknown.methodPtr)();
  if (bStack_52 != false) {
    System_Threading_Monitor__Exit(pIStack_50,(MethodInfo *)0x0);
  }
  if (bStack_51 != false) {
    System_Threading_Monitor__Exit(pIStack_48,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$FetchServerTimestamp
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__FetchServerTimestamp (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57669c0

void ExitGames_Client_Photon_PhotonPeer__FetchServerTimestamp
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  Il2CppMethodPointer vtableDispatch;
  undefined8 in_RDX;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  vtableDispatch = (pEVar1->klass->vtable)._13_unknown.methodPtr;
  (*vtableDispatch)(pEVar1,(pEVar1->klass->vtable)._13_unknown.method,in_RDX,vtableDispatch);
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$EstablishEncryption
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__EstablishEncryption (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57669f0

bool ExitGames_Client_Photon_PhotonPeer__EstablishEncryption
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  ExitGames_Client_Photon_PeerBase_o *__this_00;
  bool bVar3;
  System_Func_bool__o *__this_01;
  
  if (Il2CppMethodInitialized_0754495d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_bool);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_PhotonPeer_EstablishEncryption_b__223_0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonPeer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_0754495d = '\x01';
    uVar2 = (TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (TypeInfo_ExitGames_Client_Photon_PhotonPeer->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer);
    cVar1 = TypeInfo_ExitGames_Client_Photon_PhotonPeer->static_fields->AsyncKeyExchange;
  }
  else {
    cVar1 = *(char *)((long)((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonPeer)->static_fields + 0x18
                     );
  }
  if (cVar1 == '\0') {
    __this_00 = (__this->fields).peerBase;
    if (__this_00 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar3 = ExitGames_Client_Photon_PeerBase__ExchangeKeysForEncryption
                      (__this_00,(__this->fields).SendOutgoingLockObject,(MethodInfo *)0x0);
    return bVar3;
  }
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_bool);
  System_Func_bool____ctor
            (__this_01,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_ExitGames_Client_Photon_PhotonPeer_EstablishEncryption_b__223_0,
             (MethodInfo_4F0BCE0 *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
  }
  ExitGames_Client_Photon_SupportClass__StartBackgroundCalls
            (__this_01,100,"",(MethodInfo *)0x0);
  return true;
}


// ExitGames.Client.Photon.PhotonPeer$$InitDatagramEncryption
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__InitDatagramEncryption (ExitGames_Client_Photon_PhotonPeer_o* __this, System_Byte_array* encryptionSecret, System_Byte_array* hmacSecret, bool randomizedSequenceNumbers, bool chainingModeGCM, const MethodInfo* method);
// 0x5766b30
// eh: try 0x5766c0a..0x5767028 -> pad 0x576702a (+3 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5767041..0x576710d -> pad 0x576710d (+1 call sites) cleanup
// eh: try 0x5767110..0x5767115 -> pad 0x576711d catch (...) [compiler noexcept guard]
// asm: 66 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5766c5b: lea rbx, [r12 + 0x108]
// asm:   0x5766c63: jmp 0x5766c7b
// asm:   0x5766dee: nop 
// asm:   0x5766eae: nop 
// asm:   0x5767028: jmp 0x576702a
// asm:   0x576702a: mov rbx, rax
// asm:   0x576702d: cmp edx, 1
// asm:   0x5767030: jne 0x5767115
// asm:   0x5767036: mov rdi, rbx
// asm:   0x5767039: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576703e: mov rbx, rax
// asm:   0x5767041: lea rdi, [rip + 0x1b11078]  ; TypeInfo_System_Exception
// asm:   0x5767048: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576704d: mov rcx, qword ptr [rbx]
// asm:   0x5767050: mov rsi, qword ptr [rcx]
// asm:   0x5767053: mov rdi, rax
// asm:   0x5767056: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x576705b: test al, al
// asm:   0x576705d: je 0x57670ec
// asm:   0x5767063: mov rbx, qword ptr [rbx]
// asm:   0x5767066: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576706b: mov r13, qword ptr [r12 + 0x48]
// asm:   0x5767070: lea rdi, [rip + 0x1b725a1]  ; "Datagram encryptor creation by type failed: "
// asm:   0x5767077: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576707c: mov rbp, rax
// asm:   0x576707f: test rbx, rbx
// asm:   0x5767082: je 0x576709c
// asm:   0x5767084: mov rax, qword ptr [rbx]
// asm:   0x5767087: mov rsi, qword ptr [rax + 0x170]
// asm:   0x576708e: mov rdi, rbx
// asm:   0x5767091: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x5767097: mov rsi, rax
// asm:   0x576709a: jmp 0x576709e
// asm:   0x576709c: xor esi, esi
// asm:   0x576709e: mov rdi, rbp
// asm:   0x57670a1: xor edx, edx
// asm:   0x57670a3: call 0x53f0320  ; System_String__Concat()
// asm:   0x57670a8: test r13, r13
// asm:   0x57670ab: je 0x57670e7
// asm:   0x57670ad: mov rbp, rax
// asm:   0x57670b0: lea rdi, [rip + 0x1b12709]  ; TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener
// asm:   0x57670b7: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57670bc: xor edi, edi
// asm:   0x57670be: mov rsi, rax
// asm:   0x57670c1: mov rdx, r13
// asm:   0x57670c4: mov ecx, 2
// asm:   0x57670c9: mov r8, rbp
// asm:   0x57670cc: call 0x2fc8170  ; il2cpp_runtime_helper_02fc8170()
// asm:   0x57670d1: mov rdi, qword ptr [r12 + 0x108]
// asm:   0x57670d9: test rdi, rdi
// asm:   0x57670dc: jne 0x5766d59
// asm:   0x57670e2: jmp 0x5766d1b
// asm:   0x57670ec: mov edi, 8
// asm:   0x57670f1: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57670f6: mov rcx, qword ptr [rbx]
// asm:   0x57670f9: mov qword ptr [rax], rcx
// asm:   0x57670fc: lea rsi, [rip + 0x16c63fd]
// asm:   0x5767103: mov rdi, rax
// asm:   0x5767106: xor edx, edx
// asm:   0x5767108: call 0x6e255c0  ; __cxa_throw()
// asm:   0x576710d: mov rbx, rax
// asm:   0x5767110: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5767115: mov rdi, rbx
// asm:   0x5767118: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x576711d: mov rdi, rax
// asm:   0x5767120: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_PhotonPeer__InitDatagramEncryption
               (ExitGames_Client_Photon_PhotonPeer_o *__this,System_Byte_array *encryptionSecret,
               System_Byte_array *hmacSecret,bool randomizedSequenceNumbers,bool chainingModeGCM,
               MethodInfo *method)

{
  int32_t mtu;
  Il2CppRuntimeInterfaceOffsetPair *pIVar1;
  bool bVar2;
  Il2CppObject *pIVar3;
  Il2CppObject *pIVar4;
  VirtualInvokeData *pVVar5;
  ExitGames_Client_Photon_Encryption_EncryptorNet_o *__this_00;
  System_Type_o *pSVar6;
  System_String_o *pSVar7;
  System_String_o *str3;
  System_String_o *pSVar8;
  Il2CppClass *pIVar9;
  System_NullReferenceException_o *__this_01;
  MethodInfo *lastManagedFrame;
  ulong uVar10;
  ExitGames_Client_Photon_Encryption_IPhotonEncryptor_o **ppEVar11;
  ExitGames_Client_Photon_Encryption_IPhotonEncryptor_c *pEVar12;
  long lVar13;
  bool bStack_3e;
  bool bStack_3d;
  int32_t iStack_3c;
  System_Byte_array *pSStack_38;
  
  bStack_3e = chainingModeGCM;
  bStack_3d = randomizedSequenceNumbers;
  pSStack_38 = hmacSecret;
  if (Il2CppMethodInitialized_0754495e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Encryption_EncryptorNet);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&" created. Api version: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Datagram encryptor initialization: GCM = ");
    il2cpp_codegen_initialize_runtime_metadata(&"Datagram encryptor creation by type failed, Activator.CreateInstance() returned null");
    il2cpp_codegen_initialize_runtime_metadata(&"Datagram encryptor of type ");
    il2cpp_codegen_initialize_runtime_metadata(&", random seq num = ");
    Il2CppMethodInitialized_0754495e = '\x01';
  }
  iStack_3c = 0;
  pSVar6 = (__this->fields).encryptorType;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  bVar2 = System_Type__op_Inequality(pSVar6,(System_Type_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pIVar3 = System_Activator__CreateInstance_54ec050((__this->fields).encryptorType,(MethodInfo *)0x0);
    pEVar12 = TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor;
    if (pIVar3 == (Il2CppObject *)0x0) {
      (__this->fields).Encryptor = (ExitGames_Client_Photon_Encryption_IPhotonEncryptor_o *)0x0;
    }
    else {
      pIVar4 = il2cpp_vm_Object_IsInst
                         (pIVar3,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor);
      if (pIVar4 == (Il2CppObject *)0x0) {
label_05766fd1:
        il2cpp_codegen_raise_invalid_cast_exception(pIVar3,pEVar12);
      }
      (__this->fields).Encryptor = (ExitGames_Client_Photon_Encryption_IPhotonEncryptor_o *)pIVar4;
      pEVar12 = TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor;
      pIVar4 = il2cpp_vm_Object_IsInst
                         (pIVar3,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor);
      if (pIVar4 == (Il2CppObject *)0x0) goto label_05766fd1;
    }
    ppEVar11 = &(__this->fields).Encryptor;
    Il2CppCodeGenWriteBarrier(ppEVar11);
    pSVar8 = "Datagram encryptor creation by type failed, Activator.CreateInstance() returned null";
    if (*ppEVar11 == (ExitGames_Client_Photon_Encryption_IPhotonEncryptor_o *)0x0) {
      pIVar3 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
      if (pIVar3 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar9 = pIVar3->klass;
      uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
      if (uVar10 != 0) {
        pIVar1 = (pIVar9->_1).interfaceOffsets;
        lVar13 = 0;
        do {
          if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar1->interfaceType + lVar13) ==
              TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
            pVVar5 = pIVar9->vtable + *(int *)((long)&pIVar1->offset + lVar13);
            goto label_05766cfd;
          }
          lVar13 = lVar13 + 0x10;
        } while (uVar10 * 0x10 != lVar13);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar3,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_05766cfd:
      (*pVVar5->methodPtr)(pIVar3,2,pSVar8,pVVar5->method);
    }
  }
  pIVar3 = (Il2CppObject *)(__this->fields).Encryptor;
  if (pIVar3 == (Il2CppObject *)0x0) {
    ppEVar11 = &(__this->fields).Encryptor;
    __this_00 = il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Encryption_EncryptorNet);
    ExitGames_Client_Photon_Encryption_EncryptorNet___ctor(__this_00,(MethodInfo *)0x0);
    *ppEVar11 = (ExitGames_Client_Photon_Encryption_IPhotonEncryptor_o *)__this_00;
    Il2CppCodeGenWriteBarrier(ppEVar11);
    pIVar3 = (Il2CppObject *)*ppEVar11;
    if (pIVar3 == (Il2CppObject *)0x0) {
      pIVar9 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NullReferenceException);
      __this_01 = (System_NullReferenceException_o *)il2cpp_codegen_object_new(pIVar9);
      pSVar8 = il2cpp_codegen_get_runtime_metadata(&"Can not init datagram encryption. No suitable encryptor found or provided.");
      System_NullReferenceException___ctor_54bcbd0(__this_01,pSVar8,(MethodInfo *)0x0);
      lastManagedFrame =
           il2cpp_codegen_get_runtime_metadata
                     (&MethodInfo_ExitGames_Client_Photon_PhotonPeer_InitDatagramEncryption);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_01,lastManagedFrame);
    }
  }
  pIVar4 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
  pSVar7 = (System_String_o *)0x0;
  pSVar6 = System_Object__GetType(pIVar3,(MethodInfo *)0x0);
  pSVar8 = "Datagram encryptor of type ";
  if (pSVar6 != (System_Type_o *)0x0) {
    pSVar7 = (*(pSVar6->klass->vtable)._3_ToString.methodPtr)
                       (pSVar6,(pSVar6->klass->vtable)._3_ToString.method);
  }
  iStack_3c = 2;
  str3 = System_Int32__ToString(&iStack_3c,(MethodInfo *)0x0);
  pSVar8 = System_String__Concat_5302810(pSVar8,pSVar7," created. Api version: ",str3,(MethodInfo *)0x0);
  if (pIVar4 != (Il2CppObject *)0x0) {
    pIVar9 = pIVar4->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar1 = (pIVar9->_1).interfaceOffsets;
      lVar13 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar1->interfaceType + lVar13) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar5 = pIVar9->vtable + *(int *)((long)&pIVar1->offset + lVar13);
          goto label_05766e1d;
        }
        lVar13 = lVar13 + 0x10;
      } while (uVar10 * 0x10 != lVar13);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar4,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_05766e1d:
    (*pVVar5->methodPtr)(pIVar4,3,pSVar8,pVVar5->method);
    pIVar3 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if ((g_data_075566f0->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075566f0);
    }
    pSVar8 = System_Boolean__ToString(&bStack_3e,(MethodInfo *)0x0);
    pSVar7 = System_Boolean__ToString(&bStack_3d,(MethodInfo *)0x0);
    pSVar8 = System_String__Concat_5302810
                       ("Datagram encryptor initialization: GCM = ",pSVar8,", random seq num = ",pSVar7,(MethodInfo *)0x0);
    if (pIVar3 != (Il2CppObject *)0x0) {
      pIVar9 = pIVar3->klass;
      uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
      if (uVar10 != 0) {
        pIVar1 = (pIVar9->_1).interfaceOffsets;
        lVar13 = 0;
        do {
          if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar1->interfaceType + lVar13) ==
              TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
            pVVar5 = pIVar9->vtable + *(int *)((long)&pIVar1->offset + lVar13);
            goto label_05766edd;
          }
          lVar13 = lVar13 + 0x10;
        } while (uVar10 * 0x10 != lVar13);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar3,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_05766edd:
      (*pVVar5->methodPtr)(pIVar3,3,pSVar8,pVVar5->method);
      bVar2 = bStack_3e;
      pIVar3 = (Il2CppObject *)(__this->fields).Encryptor;
      if (pIVar3 != (Il2CppObject *)0x0) {
        mtu = (__this->fields).mtu;
        pIVar9 = pIVar3->klass;
        uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
        if (uVar10 != 0) {
          pIVar1 = (pIVar9->_1).interfaceOffsets;
          lVar13 = 0;
          do {
            if (*(ExitGames_Client_Photon_Encryption_IPhotonEncryptor_c **)
                 ((long)&pIVar1->interfaceType + lVar13) ==
                TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor) {
              pVVar5 = pIVar9->vtable + *(int *)((long)&pIVar1->offset + lVar13);
              goto label_05766f6d;
            }
            lVar13 = lVar13 + 0x10;
          } while (uVar10 * 0x10 != lVar13);
        }
        pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                           (pIVar3,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor
                            ,0);
label_05766f6d:
        (*pVVar5->methodPtr)
                  (pIVar3,encryptionSecret,pSStack_38,(System_Byte_array *)0x0,bVar2,mtu,pVVar5->method);
        if (bStack_3d != false) {
          (__this->fields).RandomizedSequenceNumbers = encryptionSecret;
          Il2CppCodeGenWriteBarrier(&(__this->fields).RandomizedSequenceNumbers);
          (__this->fields).RandomizeSequenceNumbers = true;
          (__this->fields).GcmDatagramEncryption = bStack_3e;
        }
        return true;
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PhotonPeer$$InitPayloadEncryption
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__InitPayloadEncryption (ExitGames_Client_Photon_PhotonPeer_o* __this, System_Byte_array* secret, const MethodInfo* method);
// 0x5767130

void ExitGames_Client_Photon_PhotonPeer__InitPayloadEncryption
               (ExitGames_Client_Photon_PhotonPeer_o *__this,System_Byte_array *secret,MethodInfo *method)

{
  (__this->fields).PayloadEncryptionSecret = secret;
  Il2CppCodeGenWriteBarrier(&(__this->fields).PayloadEncryptionSecret);
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$Service
// il2cpp: void ExitGames_Client_Photon_PhotonPeer__Service (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5767150
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5767177: nop word ptr [rax + rax]

void ExitGames_Client_Photon_PhotonPeer__Service
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  do {
    bVar1 = (*(__this->klass->vtable)._14_DispatchIncomingCommands.methodPtr)
                      (__this,(__this->klass->vtable)._14_DispatchIncomingCommands.method);
  } while (bVar1);
  do {
    bVar1 = (*(__this->klass->vtable)._12_SendOutgoingCommands.methodPtr)
                      (__this,(__this->klass->vtable)._12_SendOutgoingCommands.method);
  } while (bVar1);
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$SendOutgoingCommands
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__SendOutgoingCommands (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57671a0
// eh: try 0x57671f7..0x576724c -> pad 0x5767255 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576726d..0x5767272 -> pad 0x576727d cleanup
// eh: try 0x5767280..0x576728a -> pad 0x5767292 catch (...) [compiler noexcept guard]
// asm: 23 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576723f: mov rdi, rbx
// asm:   0x5767242: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5767251: jmp 0x5767255
// asm:   0x5767253: jmp 0x5767255
// asm:   0x5767255: mov rbx, rax
// asm:   0x5767258: cmp edx, 1
// asm:   0x576725b: jne 0x5767280
// asm:   0x576725d: mov rdi, rbx
// asm:   0x5767260: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5767265: mov rbx, qword ptr [rax]
// asm:   0x5767268: mov qword ptr [rsp + 0x10], rbx
// asm:   0x576726d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5767272: xor ebp, ebp
// asm:   0x5767274: cmp byte ptr [rsp + 7], 0
// asm:   0x5767279: jne 0x5767225
// asm:   0x576727b: jmp 0x5767231
// asm:   0x576727d: mov rbx, rax
// asm:   0x5767280: lea rdi, [rsp + 0x10]
// asm:   0x5767285: call 0x2fc8b20  ; il2cpp_runtime_helper_02fc8b20()
// asm:   0x576728a: mov rdi, rbx
// asm:   0x576728d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5767292: mov rdi, rax
// asm:   0x5767295: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_PhotonPeer__SendOutgoingCommands
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_TrafficStatsGameLevel_o *__this_00;
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  undefined1 uVar2;
  bool bStack_31;
  Il2CppObject *pIStack_30;
  undefined8 uStack_28;
  bool *pbStack_20;
  Il2CppObject **ppIStack_18;
  
  if ((__this->fields).trafficStatsEnabled != false) {
    __this_00 = (__this->fields)._TrafficStatsGameLevel_k__BackingField;
    if (__this_00 == (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_TrafficStatsGameLevel__SendOutgoingCommandsCalled(__this_00,(MethodInfo *)0x0);
  }
  pIStack_30 = (__this->fields).SendOutgoingLockObject;
  bStack_31 = false;
  uStack_28 = 0;
  pbStack_20 = &bStack_31;
  ppIStack_18 = &pIStack_30;
  System_Threading_Monitor__Enter_552d580(pIStack_30,pbStack_20,(MethodInfo *)0x0);
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  uVar2 = (*(pEVar1->klass->vtable)._16_unknown.methodPtr)();
  if (bStack_31 != false) {
    System_Threading_Monitor__Exit(pIStack_30,(MethodInfo *)0x0);
  }
  return (bool)uVar2;
}


// ExitGames.Client.Photon.PhotonPeer$$SendAcksOnly
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__SendAcksOnly (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57672a0
// eh: try 0x57672f7..0x576734c -> pad 0x5767355 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x576736d..0x5767372 -> pad 0x576737d cleanup
// eh: try 0x5767380..0x576738a -> pad 0x5767392 catch (...) [compiler noexcept guard]
// asm: 23 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576733f: mov rdi, rbx
// asm:   0x5767342: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5767351: jmp 0x5767355
// asm:   0x5767353: jmp 0x5767355
// asm:   0x5767355: mov rbx, rax
// asm:   0x5767358: cmp edx, 1
// asm:   0x576735b: jne 0x5767380
// asm:   0x576735d: mov rdi, rbx
// asm:   0x5767360: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5767365: mov rbx, qword ptr [rax]
// asm:   0x5767368: mov qword ptr [rsp + 0x10], rbx
// asm:   0x576736d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5767372: xor ebp, ebp
// asm:   0x5767374: cmp byte ptr [rsp + 7], 0
// asm:   0x5767379: jne 0x5767325
// asm:   0x576737b: jmp 0x5767331
// asm:   0x576737d: mov rbx, rax
// asm:   0x5767380: lea rdi, [rsp + 0x10]
// asm:   0x5767385: call 0x2fc8b50  ; il2cpp_runtime_helper_02fc8b50()
// asm:   0x576738a: mov rdi, rbx
// asm:   0x576738d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5767392: mov rdi, rax
// asm:   0x5767395: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_PhotonPeer__SendAcksOnly
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_TrafficStatsGameLevel_o *__this_00;
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  bool bVar2;
  bool bStack_31;
  Il2CppObject *pIStack_30;
  undefined8 uStack_28;
  bool *pbStack_20;
  Il2CppObject **ppIStack_18;
  
  if ((__this->fields).trafficStatsEnabled != false) {
    __this_00 = (__this->fields)._TrafficStatsGameLevel_k__BackingField;
    if (__this_00 == (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_TrafficStatsGameLevel__SendOutgoingCommandsCalled(__this_00,(MethodInfo *)0x0);
  }
  pIStack_30 = (__this->fields).SendOutgoingLockObject;
  bStack_31 = false;
  uStack_28 = 0;
  pbStack_20 = &bStack_31;
  ppIStack_18 = &pIStack_30;
  System_Threading_Monitor__Enter_552d580(pIStack_30,pbStack_20,(MethodInfo *)0x0);
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar2 = (*(pEVar1->klass->vtable)._17_SendAcksOnly.methodPtr)
                    (pEVar1,(pEVar1->klass->vtable)._17_SendAcksOnly.method);
  if (bStack_31 != false) {
    System_Threading_Monitor__Exit(pIStack_30,(MethodInfo *)0x0);
  }
  return bVar2;
}


// ExitGames.Client.Photon.PhotonPeer$$DispatchIncomingCommands
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__DispatchIncomingCommands (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x57673a0
// eh: try 0x57673f7..0x5767453 -> pad 0x576745c (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5767474..0x5767479 -> pad 0x5767484 cleanup
// eh: try 0x5767487..0x5767491 -> pad 0x5767499 catch (...) [compiler noexcept guard]
// asm: 23 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5767446: mov rdi, rbx
// asm:   0x5767449: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5767458: jmp 0x576745c
// asm:   0x576745a: jmp 0x576745c
// asm:   0x576745c: mov rbx, rax
// asm:   0x576745f: cmp edx, 1
// asm:   0x5767462: jne 0x5767487
// asm:   0x5767464: mov rdi, rbx
// asm:   0x5767467: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576746c: mov rbx, qword ptr [rax]
// asm:   0x576746f: mov qword ptr [rsp + 0x10], rbx
// asm:   0x5767474: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5767479: xor ebp, ebp
// asm:   0x576747b: cmp byte ptr [rsp + 7], 0
// asm:   0x5767480: jne 0x576742c
// asm:   0x5767482: jmp 0x5767438
// asm:   0x5767484: mov rbx, rax
// asm:   0x5767487: lea rdi, [rsp + 0x10]
// asm:   0x576748c: call 0x2fc8b80  ; il2cpp_runtime_helper_02fc8b80()
// asm:   0x5767491: mov rdi, rbx
// asm:   0x5767494: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5767499: mov rdi, rax
// asm:   0x576749c: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_PhotonPeer__DispatchIncomingCommands
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_TrafficStatsGameLevel_o *__this_00;
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  undefined1 uVar2;
  bool bStack_31;
  Il2CppObject *pIStack_30;
  undefined8 uStack_28;
  bool *pbStack_20;
  Il2CppObject **ppIStack_18;
  
  if ((__this->fields).trafficStatsEnabled != false) {
    __this_00 = (__this->fields)._TrafficStatsGameLevel_k__BackingField;
    if (__this_00 == (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_TrafficStatsGameLevel__DispatchIncomingCommandsCalled(__this_00,(MethodInfo *)0x0)
    ;
  }
  pIStack_30 = (__this->fields).DispatchLockObject;
  bStack_31 = false;
  uStack_28 = 0;
  pbStack_20 = &bStack_31;
  ppIStack_18 = &pIStack_30;
  System_Threading_Monitor__Enter_552d580(pIStack_30,pbStack_20,(MethodInfo *)0x0);
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  (pEVar1->fields).ByteCountCurrentDispatch = 0;
  uVar2 = (*(pEVar1->klass->vtable)._19_unknown.methodPtr)();
  if (bStack_31 != false) {
    System_Threading_Monitor__Exit(pIStack_30,(MethodInfo *)0x0);
  }
  return (bool)uVar2;
}


// ExitGames.Client.Photon.PhotonPeer$$SendOperation
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__SendOperation (ExitGames_Client_Photon_PhotonPeer_o* __this, uint8_t operationCode, System_Collections_Generic_Dictionary_byte__object__o* operationParameters, ExitGames_Client_Photon_SendOptions_o sendOptions, const MethodInfo* method);
// 0x57674b0
// eh: try 0x57675c4..0x57679c8 -> pad 0x5767a17 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5767a31..0x5767a36 -> pad 0x5767a3d cleanup
// eh: try 0x5767a40..0x5767a4a -> pad 0x5767a52 catch (...) [compiler noexcept guard]
// asm: 34 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576755a: jmp 0x57679ac
// asm:   0x5767639: test r14, r14
// asm:   0x576763c: jne 0x57679b6
// asm:   0x5767642: test ebp, ebp
// asm:   0x5767644: je 0x5767995
// asm:   0x576764a: cmp ebp, 9
// asm:   0x576764d: je 0x5767995
// asm:   0x5767653: jmp 0x576799a
// asm:   0x57678dc: nop dword ptr [rax]
// asm:   0x57678f3: jmp 0x576795f
// asm:   0x57679b6: mov rdi, r14
// asm:   0x57679b9: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5767a0f: jmp 0x5767a17
// asm:   0x5767a11: jmp 0x5767a17
// asm:   0x5767a13: jmp 0x5767a17
// asm:   0x5767a15: jmp 0x5767a17
// asm:   0x5767a17: mov rbx, rax
// asm:   0x5767a1a: cmp edx, 1
// asm:   0x5767a1d: jne 0x5767a40
// asm:   0x5767a1f: mov rdi, rbx
// asm:   0x5767a22: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5767a27: mov r14, qword ptr [rax]
// asm:   0x5767a2a: mov qword ptr [rsp + 8], r14
// asm:   0x5767a2f: xor ebp, ebp
// asm:   0x5767a31: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5767a36: xor ebx, ebx
// asm:   0x5767a38: jmp 0x5767626
// asm:   0x5767a3d: mov rbx, rax
// asm:   0x5767a40: lea rdi, [rsp + 8]
// asm:   0x5767a45: call 0x2fc8bb0  ; il2cpp_runtime_helper_02fc8bb0()
// asm:   0x5767a4a: mov rdi, rbx
// asm:   0x5767a4d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5767a52: mov rdi, rax
// asm:   0x5767a55: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_PhotonPeer__SendOperation
               (ExitGames_Client_Photon_PhotonPeer_o *__this,uint8_t operationCode,
               System_Collections_Generic_Dictionary_byte__object__o *operationParameters,
               ExitGames_Client_Photon_SendOptions_o sendOptions,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  char cVar2;
  ExitGames_Client_Photon_StreamBuffer_o *pEVar3;
  System_String_o *str3;
  System_String_array *values;
  System_String_o *pSVar4;
  VirtualInvokeData *pVVar5;
  Il2CppClass *pIVar6;
  System_ArgumentException_o *__this_00;
  MethodInfo *lastManagedFrame;
  ulong uVar7;
  Il2CppRuntimeInterfaceOffsetPair *pIVar8;
  Il2CppObject *pIVar9;
  long lVar10;
  bool bStack_52;
  uint8_t uStack_51;
  System_Enum_o SStack_50;
  Il2CppObject **ppIStack_40;
  Il2CppObject *pIStack_38;
  ExitGames_Client_Photon_SendOptions_o EStack_30;
  
  uStack_51 = operationCode;
  EStack_30.fields = sendOptions.fields;
  if (Il2CppMethodInitialized_0754495f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ConnectionStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&").");
    il2cpp_codegen_initialize_runtime_metadata(&" Not connected. PeerState: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Cannot send op: Selected channel (");
    il2cpp_codegen_initialize_runtime_metadata(&")>= channelCount (");
    il2cpp_codegen_initialize_runtime_metadata(&"Cannot send op: ");
    Il2CppMethodInitialized_0754495f = '\x01';
  }
  pEVar1 = (__this->fields).peerBase;
  if (((ulong)sendOptions.fields >> 0x20 & 1) == 0) {
    if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) goto label_057679ac;
  }
  else {
    if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) goto label_057679ac;
    if (((pEVar1->fields).isEncryptionAvailable == false) && ((pEVar1->fields).usedTransportProtocol != 5)) {
      pIVar6 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentException);
      __this_00 = (System_ArgumentException_o *)il2cpp_codegen_object_new(pIVar6);
      pSVar4 = il2cpp_codegen_get_runtime_metadata(&"Can't use encryption yet. Exchange keys first.");
      System_ArgumentException___ctor_54186d0(__this_00,pSVar4,(MethodInfo *)0x0);
      lastManagedFrame =
           il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_PhotonPeer_SendOperation);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
    }
  }
  if ((pEVar1->fields).peerConnectionState == 3) {
    if (sendOptions.fields.Channel < (__this->fields).ChannelCount) {
      pIStack_38 = (__this->fields).EnqueueLock;
      bStack_52 = false;
      SStack_50.klass = (System_Enum_c *)0x0;
      SStack_50.monitor = &bStack_52;
      ppIStack_40 = &pIStack_38;
      System_Threading_Monitor__Enter_552d580(pIStack_38,SStack_50.monitor,(MethodInfo *)0x0);
      pEVar1 = (__this->fields).peerBase;
      if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
        ThrowNullReferenceException();
      }
      pEVar3 = ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage
                         (pEVar1,operationCode,operationParameters,2,(bool)(sendOptions.fields.Encrypt & 1),
                          (MethodInfo *)0x0);
      pEVar1 = (__this->fields).peerBase;
      if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
        ThrowNullReferenceException();
      }
      cVar2 = (*(pEVar1->klass->vtable)._15_unknown.methodPtr)(pEVar1,pEVar3,sendOptions.fields);
      if (bStack_52 != false) {
        System_Threading_Monitor__Exit(pIStack_38,(MethodInfo *)0x0);
      }
      goto label_05767995;
    }
    if ((__this->fields).DebugOut != 0) {
      pIVar9 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
      values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
      if (values == (System_String_array *)0x0) goto label_057679ac;
      if ((int)values->max_length == 0) {
label_057679b1:
        ThrowIndexOutOfRangeException();
      }
      values->m_Items[0] = "Cannot send op: Selected channel (";
      Il2CppCodeGenWriteBarrier(values->m_Items);
      pSVar4 = System_Byte__ToString(&EStack_30.fields.Channel,(MethodInfo *)0x0);
      if ((values->max_length & 0xfffffffe) == 0) goto label_057679b1;
      values->m_Items[1] = pSVar4;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if ((uint)values->max_length < 3) goto label_057679b1;
      values->m_Items[2] = ")>= channelCount (";
      Il2CppCodeGenWriteBarrier(values->m_Items + 2);
      pSVar4 = System_Byte__ToString(&(__this->fields).ChannelCount,(MethodInfo *)0x0);
      if ((values->max_length & 0xfffffffc) == 0) goto label_057679b1;
      values->m_Items[3] = pSVar4;
      Il2CppCodeGenWriteBarrier(values->m_Items + 3);
      if ((uint)values->max_length < 5) goto label_057679b1;
      values->m_Items[4] = ").";
      Il2CppCodeGenWriteBarrier(values->m_Items + 4);
      pSVar4 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
      if (pIVar9 == (Il2CppObject *)0x0) goto label_057679ac;
      pIVar6 = pIVar9->klass;
      uVar7 = (ulong)(pIVar6->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar8 = (pIVar6->_1).interfaceOffsets;
        lVar10 = 0;
        do {
          if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar8->interfaceType + lVar10) ==
              TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
            pVVar5 = pIVar6->vtable + *(int *)((long)&pIVar8->offset + lVar10);
            goto label_05767907;
          }
          lVar10 = lVar10 + 0x10;
        } while (uVar7 * 0x10 != lVar10);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar9,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_05767907:
      (*pVVar5->methodPtr)(pIVar9,1,pSVar4,pVVar5->method);
    }
    pIVar9 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar9 == (Il2CppObject *)0x0) goto label_057679ac;
    pIVar6 = pIVar9->klass;
    uVar7 = (ulong)(pIVar6->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar8 = (pIVar6->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar8->interfaceType + lVar10) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) goto label_0576796e;
        lVar10 = lVar10 + 0x10;
      } while (uVar7 * 0x10 != lVar10);
    }
  }
  else {
    if ((__this->fields).DebugOut != 0) {
      pIVar9 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
      pSVar4 = System_Byte__ToString(&uStack_51,(MethodInfo *)0x0);
      pEVar1 = (__this->fields).peerBase;
      if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) goto label_057679ac;
      SStack_50.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_ConnectionStateValue;
      SStack_50.monitor = (void *)0xffffffffffffffff;
      ppIStack_40 = (Il2CppObject **)CONCAT71(ppIStack_40._1_7_,(pEVar1->fields).peerConnectionState);
      str3 = System_Enum__ToString(&SStack_50,(MethodInfo *)0x0);
      pSVar4 = System_String__Concat_5302810
                         ("Cannot send op: ",pSVar4," Not connected. PeerState: ",str3,(MethodInfo *)0x0);
      if (pIVar9 == (Il2CppObject *)0x0) goto label_057679ac;
      pIVar6 = pIVar9->klass;
      uVar7 = (ulong)(pIVar6->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar8 = (pIVar6->_1).interfaceOffsets;
        lVar10 = 0;
        do {
          if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar8->interfaceType + lVar10) ==
              TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
            pVVar5 = pIVar6->vtable + *(int *)((long)&pIVar8->offset + lVar10);
            goto label_05767894;
          }
          lVar10 = lVar10 + 0x10;
        } while (uVar7 * 0x10 != lVar10);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar9,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_05767894:
      (*pVVar5->methodPtr)(pIVar9,1,pSVar4,pVVar5->method);
    }
    pIVar9 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar9 == (Il2CppObject *)0x0) {
label_057679ac:
      ThrowNullReferenceException();
    }
    pIVar6 = pIVar9->klass;
    uVar7 = (ulong)(pIVar6->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar8 = (pIVar6->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar8->interfaceType + lVar10) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) goto label_0576796e;
        lVar10 = lVar10 + 0x10;
      } while (uVar7 * 0x10 != lVar10);
    }
  }
  pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar9,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,2);
label_05767985:
  (*pVVar5->methodPtr)(pIVar9,0x406,pVVar5->method);
  cVar2 = '\0';
label_05767995:
  return cVar2 != '\0';
label_0576796e:
  pVVar5 = pIVar6->vtable + (*(int *)((long)&pIVar8->offset + lVar10) + 2);
  goto label_05767985;
}


// ExitGames.Client.Photon.PhotonPeer$$SendOperation
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__SendOperation (ExitGames_Client_Photon_PhotonPeer_o* __this, uint8_t operationCode, ExitGames_Client_Photon_ParameterDictionary_o* operationParameters, ExitGames_Client_Photon_SendOptions_o sendOptions, const MethodInfo* method);
// 0x5767a60
// eh: try 0x5767b74..0x5767f78 -> pad 0x5767fc7 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5767fe1..0x5767fe6 -> pad 0x5767fed cleanup
// eh: try 0x5767ff0..0x5767ffa -> pad 0x5768002 catch (...) [compiler noexcept guard]
// asm: 34 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5767b0a: jmp 0x5767f5c
// asm:   0x5767be9: test r14, r14
// asm:   0x5767bec: jne 0x5767f66
// asm:   0x5767bf2: test ebp, ebp
// asm:   0x5767bf4: je 0x5767f45
// asm:   0x5767bfa: cmp ebp, 9
// asm:   0x5767bfd: je 0x5767f45
// asm:   0x5767c03: jmp 0x5767f4a
// asm:   0x5767e8c: nop dword ptr [rax]
// asm:   0x5767ea3: jmp 0x5767f0f
// asm:   0x5767f66: mov rdi, r14
// asm:   0x5767f69: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5767fbf: jmp 0x5767fc7
// asm:   0x5767fc1: jmp 0x5767fc7
// asm:   0x5767fc3: jmp 0x5767fc7
// asm:   0x5767fc5: jmp 0x5767fc7
// asm:   0x5767fc7: mov rbx, rax
// asm:   0x5767fca: cmp edx, 1
// asm:   0x5767fcd: jne 0x5767ff0
// asm:   0x5767fcf: mov rdi, rbx
// asm:   0x5767fd2: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5767fd7: mov r14, qword ptr [rax]
// asm:   0x5767fda: mov qword ptr [rsp + 8], r14
// asm:   0x5767fdf: xor ebp, ebp
// asm:   0x5767fe1: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5767fe6: xor ebx, ebx
// asm:   0x5767fe8: jmp 0x5767bd6
// asm:   0x5767fed: mov rbx, rax
// asm:   0x5767ff0: lea rdi, [rsp + 8]
// asm:   0x5767ff5: call 0x2fc8be0  ; il2cpp_runtime_helper_02fc8be0()
// asm:   0x5767ffa: mov rdi, rbx
// asm:   0x5767ffd: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5768002: mov rdi, rax
// asm:   0x5768005: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_PhotonPeer__SendOperation_5667a60
               (ExitGames_Client_Photon_PhotonPeer_o *__this,uint8_t operationCode,
               ExitGames_Client_Photon_ParameterDictionary_o *operationParameters,
               ExitGames_Client_Photon_SendOptions_o sendOptions,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  char cVar2;
  ExitGames_Client_Photon_StreamBuffer_o *pEVar3;
  System_String_o *str3;
  System_String_array *values;
  System_String_o *pSVar4;
  VirtualInvokeData *pVVar5;
  Il2CppClass *pIVar6;
  System_ArgumentException_o *__this_00;
  MethodInfo *lastManagedFrame;
  ulong uVar7;
  Il2CppRuntimeInterfaceOffsetPair *pIVar8;
  Il2CppObject *pIVar9;
  long lVar10;
  bool bStack_52;
  uint8_t uStack_51;
  System_Enum_o SStack_50;
  Il2CppObject **ppIStack_40;
  Il2CppObject *pIStack_38;
  ExitGames_Client_Photon_SendOptions_o EStack_30;
  
  uStack_51 = operationCode;
  EStack_30.fields = sendOptions.fields;
  if (Il2CppMethodInitialized_07544960 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ConnectionStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&").");
    il2cpp_codegen_initialize_runtime_metadata(&" Not connected. PeerState: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Cannot send op: Selected channel (");
    il2cpp_codegen_initialize_runtime_metadata(&")>= channelCount (");
    il2cpp_codegen_initialize_runtime_metadata(&"Cannot send op: ");
    Il2CppMethodInitialized_07544960 = '\x01';
  }
  pEVar1 = (__this->fields).peerBase;
  if (((ulong)sendOptions.fields >> 0x20 & 1) == 0) {
    if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) goto label_05767f5c;
  }
  else {
    if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) goto label_05767f5c;
    if (((pEVar1->fields).isEncryptionAvailable == false) && ((pEVar1->fields).usedTransportProtocol != 5)) {
      pIVar6 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentException);
      __this_00 = (System_ArgumentException_o *)il2cpp_codegen_object_new(pIVar6);
      pSVar4 = il2cpp_codegen_get_runtime_metadata(&"Can't use encryption yet. Exchange keys first.");
      System_ArgumentException___ctor_54186d0(__this_00,pSVar4,(MethodInfo *)0x0);
      lastManagedFrame =
           il2cpp_codegen_get_runtime_metadata
                     (&MethodInfo_ExitGames_Client_Photon_PhotonPeer_SendOperation_71aff30);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
    }
  }
  if ((pEVar1->fields).peerConnectionState == 3) {
    if (sendOptions.fields.Channel < (__this->fields).ChannelCount) {
      pIStack_38 = (__this->fields).EnqueueLock;
      bStack_52 = false;
      SStack_50.klass = (System_Enum_c *)0x0;
      SStack_50.monitor = &bStack_52;
      ppIStack_40 = &pIStack_38;
      System_Threading_Monitor__Enter_552d580(pIStack_38,SStack_50.monitor,(MethodInfo *)0x0);
      pEVar1 = (__this->fields).peerBase;
      if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
        ThrowNullReferenceException();
      }
      pEVar3 = ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage_565f5e0
                         (pEVar1,operationCode,operationParameters,2,(bool)(sendOptions.fields.Encrypt & 1),
                          (MethodInfo *)0x0);
      pEVar1 = (__this->fields).peerBase;
      if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
        ThrowNullReferenceException();
      }
      cVar2 = (*(pEVar1->klass->vtable)._15_unknown.methodPtr)(pEVar1,pEVar3,sendOptions.fields);
      if (bStack_52 != false) {
        System_Threading_Monitor__Exit(pIStack_38,(MethodInfo *)0x0);
      }
      goto label_05767f45;
    }
    if ((__this->fields).DebugOut != 0) {
      pIVar9 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
      values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
      if (values == (System_String_array *)0x0) goto label_05767f5c;
      if ((int)values->max_length == 0) {
label_05767f61:
        ThrowIndexOutOfRangeException();
      }
      values->m_Items[0] = "Cannot send op: Selected channel (";
      Il2CppCodeGenWriteBarrier(values->m_Items);
      pSVar4 = System_Byte__ToString(&EStack_30.fields.Channel,(MethodInfo *)0x0);
      if ((values->max_length & 0xfffffffe) == 0) goto label_05767f61;
      values->m_Items[1] = pSVar4;
      Il2CppCodeGenWriteBarrier(values->m_Items + 1);
      if ((uint)values->max_length < 3) goto label_05767f61;
      values->m_Items[2] = ")>= channelCount (";
      Il2CppCodeGenWriteBarrier(values->m_Items + 2);
      pSVar4 = System_Byte__ToString(&(__this->fields).ChannelCount,(MethodInfo *)0x0);
      if ((values->max_length & 0xfffffffc) == 0) goto label_05767f61;
      values->m_Items[3] = pSVar4;
      Il2CppCodeGenWriteBarrier(values->m_Items + 3);
      if ((uint)values->max_length < 5) goto label_05767f61;
      values->m_Items[4] = ").";
      Il2CppCodeGenWriteBarrier(values->m_Items + 4);
      pSVar4 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
      if (pIVar9 == (Il2CppObject *)0x0) goto label_05767f5c;
      pIVar6 = pIVar9->klass;
      uVar7 = (ulong)(pIVar6->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar8 = (pIVar6->_1).interfaceOffsets;
        lVar10 = 0;
        do {
          if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar8->interfaceType + lVar10) ==
              TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
            pVVar5 = pIVar6->vtable + *(int *)((long)&pIVar8->offset + lVar10);
            goto label_05767eb7;
          }
          lVar10 = lVar10 + 0x10;
        } while (uVar7 * 0x10 != lVar10);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar9,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_05767eb7:
      (*pVVar5->methodPtr)(pIVar9,1,pSVar4,pVVar5->method);
    }
    pIVar9 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar9 == (Il2CppObject *)0x0) goto label_05767f5c;
    pIVar6 = pIVar9->klass;
    uVar7 = (ulong)(pIVar6->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar8 = (pIVar6->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar8->interfaceType + lVar10) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) goto label_05767f1e;
        lVar10 = lVar10 + 0x10;
      } while (uVar7 * 0x10 != lVar10);
    }
  }
  else {
    if ((__this->fields).DebugOut != 0) {
      pIVar9 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
      pSVar4 = System_Byte__ToString(&uStack_51,(MethodInfo *)0x0);
      pEVar1 = (__this->fields).peerBase;
      if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) goto label_05767f5c;
      SStack_50.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_ConnectionStateValue;
      SStack_50.monitor = (void *)0xffffffffffffffff;
      ppIStack_40 = (Il2CppObject **)CONCAT71(ppIStack_40._1_7_,(pEVar1->fields).peerConnectionState);
      str3 = System_Enum__ToString(&SStack_50,(MethodInfo *)0x0);
      pSVar4 = System_String__Concat_5302810
                         ("Cannot send op: ",pSVar4," Not connected. PeerState: ",str3,(MethodInfo *)0x0);
      if (pIVar9 == (Il2CppObject *)0x0) goto label_05767f5c;
      pIVar6 = pIVar9->klass;
      uVar7 = (ulong)(pIVar6->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar8 = (pIVar6->_1).interfaceOffsets;
        lVar10 = 0;
        do {
          if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar8->interfaceType + lVar10) ==
              TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
            pVVar5 = pIVar6->vtable + *(int *)((long)&pIVar8->offset + lVar10);
            goto label_05767e44;
          }
          lVar10 = lVar10 + 0x10;
        } while (uVar7 * 0x10 != lVar10);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar9,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_05767e44:
      (*pVVar5->methodPtr)(pIVar9,1,pSVar4,pVVar5->method);
    }
    pIVar9 = (Il2CppObject *)(__this->fields)._Listener_k__BackingField;
    if (pIVar9 == (Il2CppObject *)0x0) {
label_05767f5c:
      ThrowNullReferenceException();
    }
    pIVar6 = pIVar9->klass;
    uVar7 = (ulong)(pIVar6->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar8 = (pIVar6->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar8->interfaceType + lVar10) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) goto label_05767f1e;
        lVar10 = lVar10 + 0x10;
      } while (uVar7 * 0x10 != lVar10);
    }
  }
  pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar9,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,2);
label_05767f35:
  (*pVVar5->methodPtr)(pIVar9,0x406,pVVar5->method);
  cVar2 = '\0';
label_05767f45:
  return cVar2 != '\0';
label_05767f1e:
  pVVar5 = pIVar6->vtable + (*(int *)((long)&pIVar8->offset + lVar10) + 2);
  goto label_05767f35;
}


// ExitGames.Client.Photon.PhotonPeer$$RegisterType
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__RegisterType (System_Type_o* customType, uint8_t code, ExitGames_Client_Photon_SerializeMethod_o* serializeMethod, ExitGames_Client_Photon_DeserializeMethod_o* constructor, const MethodInfo* method);
// 0x5768010

bool ExitGames_Client_Photon_PhotonPeer__RegisterType
               (System_Type_o *customType,uint8_t code,
               ExitGames_Client_Photon_SerializeMethod_o *serializeMethod,
               ExitGames_Client_Photon_DeserializeMethod_o *constructor,MethodInfo *method)

{
  bool bVar1;
  
  if (Il2CppMethodInitialized_07544961 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_07544961 = '\x01';
  }
  if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  bVar1 = ExitGames_Client_Photon_Protocol__TryRegisterType
                    (customType,code,serializeMethod,constructor,method);
  return bVar1;
}


// ExitGames.Client.Photon.PhotonPeer$$RegisterType
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer__RegisterType (System_Type_o* customType, uint8_t code, ExitGames_Client_Photon_SerializeStreamMethod_o* serializeMethod, ExitGames_Client_Photon_DeserializeStreamMethod_o* constructor, const MethodInfo* method);
// 0x5768280

bool ExitGames_Client_Photon_PhotonPeer__RegisterType_5668280
               (System_Type_o *customType,uint8_t code,
               ExitGames_Client_Photon_SerializeStreamMethod_o *serializeMethod,
               ExitGames_Client_Photon_DeserializeStreamMethod_o *constructor,MethodInfo *method)

{
  bool bVar1;
  
  if (Il2CppMethodInitialized_07544962 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_07544962 = '\x01';
  }
  if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  bVar1 = ExitGames_Client_Photon_Protocol__TryRegisterType_56682f0
                    (customType,code,serializeMethod,constructor,method);
  return bVar1;
}


// ExitGames.Client.Photon.PhotonPeer$$.cctor
// il2cpp: void ExitGames_Client_Photon_PhotonPeer___cctor (const MethodInfo* method);
// 0x57684f0

void ExitGames_Client_Photon_PhotonPeer___cctor(MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_StaticFields *pEVar1;
  
  if (Il2CppMethodInitialized_07544963 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonPeer);
    Il2CppMethodInitialized_07544963 = '\x01';
  }
  pEVar1 = TypeInfo_ExitGames_Client_Photon_PhotonPeer->static_fields;
  pEVar1->NativeSocketLibAvailable = false;
  pEVar1->NativePayloadEncryptionLibAvailable = false;
  pEVar1->NativeDatagramEncryptionLibAvailable = false;
  pEVar1->OutgoingStreamBufferSize = 0x4b0;
  pEVar1->AsyncKeyExchange = false;
  return;
}


// ExitGames.Client.Photon.PhotonPeer$$<EstablishEncryption>b__223_0
// il2cpp: bool ExitGames_Client_Photon_PhotonPeer___EstablishEncryption_b__223_0 (ExitGames_Client_Photon_PhotonPeer_o* __this, const MethodInfo* method);
// 0x5768540

bool ExitGames_Client_Photon_PhotonPeer___EstablishEncryption_b__223_0
               (ExitGames_Client_Photon_PhotonPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *__this_00;
  
  __this_00 = (__this->fields).peerBase;
  if (__this_00 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_PeerBase__ExchangeKeysForEncryption
            (__this_00,(__this->fields).SendOutgoingLockObject,(MethodInfo *)0x0);
  return false;
}


