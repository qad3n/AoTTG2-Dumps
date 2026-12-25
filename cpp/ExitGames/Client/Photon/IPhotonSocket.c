// Type: ExitGames.Client.Photon.IPhotonSocket
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/IPhotonSocket.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.IPhotonSocket.<>c$$.cctor
// il2cpp: void ExitGames_Client_Photon_IPhotonSocket___c___cctor (const MethodInfo* method);
// 0x575c3a0

void ExitGames_Client_Photon_IPhotonSocket___c___cctor(MethodInfo *method)

{
  Il2CppObject *__this;
  
  if (Il2CppMethodInitialized_07544903 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonSocket_c);
    Il2CppMethodInitialized_07544903 = '\x01';
  }
  __this = (Il2CppObject *)
           il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonSocket_c);
  System_Object___ctor(__this,(MethodInfo *)0x0);
  TypeInfo_ExitGames_Client_Photon_IPhotonSocket_c->static_fields->__9 =
       (ExitGames_Client_Photon_IPhotonSocket___c_o *)__this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_ExitGames_Client_Photon_IPhotonSocket_c->static_fields->__9);
  return;
}


// ExitGames.Client.Photon.IPhotonSocket.<>c$$.ctor
// il2cpp: void ExitGames_Client_Photon_IPhotonSocket___c___ctor (ExitGames_Client_Photon_IPhotonSocket___c_o* __this, const MethodInfo* method);
// 0x575c410

void ExitGames_Client_Photon_IPhotonSocket___c___ctor
               (ExitGames_Client_Photon_IPhotonSocket___c_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.IPhotonSocket.<>c$$<GetIpAddresses>b__59_0
// il2cpp: System_String_o* ExitGames_Client_Photon_IPhotonSocket___c___GetIpAddresses_b__59_0 (ExitGames_Client_Photon_IPhotonSocket___c_o* __this, System_Net_IPAddress_o* x, const MethodInfo* method);
// 0x575c420

System_String_o *
ExitGames_Client_Photon_IPhotonSocket___c___GetIpAddresses_b__59_0
          (ExitGames_Client_Photon_IPhotonSocket___c_o *__this,System_Net_IPAddress_o *x,MethodInfo *method)

{
  System_String_array *values;
  System_String_o *pSVar1;
  int32_t iStack_2c;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (Il2CppMethodInitialized_07544904 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Net_Sockets_AddressFamily);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"))");
    il2cpp_codegen_initialize_runtime_metadata(&"(");
    il2cpp_codegen_initialize_runtime_metadata(&" (");
    Il2CppMethodInitialized_07544904 = '\x01';
  }
  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
  if (x != (System_Net_IPAddress_o *)0x0) {
    pSVar1 = (*(x->klass->vtable)._3_ToString.methodPtr)(x,(x->klass->vtable)._3_ToString.method);
    if (values != (System_String_array *)0x0) {
      if ((int)values->max_length != 0) {
        values->m_Items[0] = pSVar1;
        Il2CppCodeGenWriteBarrier(values->m_Items);
        if ((values->max_length & 0xfffffffe) != 0) {
          values->m_Items[1] = " (";
          Il2CppCodeGenWriteBarrier(values->m_Items + 1);
          iStack_18 = System_Net_IPAddress__get_AddressFamily(x,(MethodInfo *)0x0);
          SStack_28.klass = (System_Enum_c *)TypeInfo_System_Net_Sockets_AddressFamily;
          SStack_28.monitor = (void *)0xffffffffffffffff;
          pSVar1 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
          if (2 < (uint)values->max_length) {
            values->m_Items[2] = pSVar1;
            Il2CppCodeGenWriteBarrier(values->m_Items + 2);
            if ((values->max_length & 0xfffffffc) != 0) {
              values->m_Items[3] = "(";
              Il2CppCodeGenWriteBarrier(values->m_Items + 3);
              iStack_2c = System_Net_IPAddress__get_AddressFamily(x,(MethodInfo *)0x0);
              pSVar1 = System_Int32__ToString(&iStack_2c,(MethodInfo *)0x0);
              if (4 < (uint)values->max_length) {
                values->m_Items[4] = pSVar1;
                Il2CppCodeGenWriteBarrier(values->m_Items + 4);
                if (5 < (uint)values->max_length) {
                  values->m_Items[5] = "))";
                  Il2CppCodeGenWriteBarrier(values->m_Items + 5);
                  pSVar1 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
                  return pSVar1;
                }
              }
            }
          }
        }
      }
      ThrowIndexOutOfRangeException();
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.IPhotonSocket$$get_Listener
// il2cpp: ExitGames_Client_Photon_IPhotonPeerListener_o* ExitGames_Client_Photon_IPhotonSocket__get_Listener (ExitGames_Client_Photon_IPhotonSocket_o* __this, const MethodInfo* method);
// 0x575a7d0

ExitGames_Client_Photon_IPhotonPeerListener_o *
ExitGames_Client_Photon_IPhotonSocket__get_Listener
          (ExitGames_Client_Photon_IPhotonSocket_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar2;
  
  pEVar1 = (__this->fields).peerBase;
  if ((pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) ||
     (pEVar2 = (pEVar1->fields).photonPeer, pEVar2 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0)) {
    ThrowNullReferenceException();
  }
  return (pEVar2->fields)._Listener_k__BackingField;
}


// ExitGames.Client.Photon.IPhotonSocket$$get_MTU
// il2cpp: int32_t ExitGames_Client_Photon_IPhotonSocket__get_MTU (ExitGames_Client_Photon_IPhotonSocket_o* __this, const MethodInfo* method);
// 0x575a7f0

int32_t ExitGames_Client_Photon_IPhotonSocket__get_MTU
                  (ExitGames_Client_Photon_IPhotonSocket_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  ExitGames_Client_Photon_PhotonPeer_o *__this_00;
  int32_t iVar2;
  
  pEVar1 = (__this->fields).peerBase;
  if ((pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) ||
     (__this_00 = (pEVar1->fields).photonPeer, __this_00 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0)) {
    ThrowNullReferenceException();
  }
  iVar2 = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(__this_00,(MethodInfo *)0x0);
  return iVar2;
}


// ExitGames.Client.Photon.IPhotonSocket$$get_State
// il2cpp: int32_t ExitGames_Client_Photon_IPhotonSocket__get_State (ExitGames_Client_Photon_IPhotonSocket_o* __this, const MethodInfo* method);
// 0x575a810

int32_t ExitGames_Client_Photon_IPhotonSocket__get_State
                  (ExitGames_Client_Photon_IPhotonSocket_o *__this,MethodInfo *method)

{
  return (__this->fields)._State_k__BackingField;
}


// ExitGames.Client.Photon.IPhotonSocket$$set_State
// il2cpp: void ExitGames_Client_Photon_IPhotonSocket__set_State (ExitGames_Client_Photon_IPhotonSocket_o* __this, int32_t value, const MethodInfo* method);
// 0x575a820

void ExitGames_Client_Photon_IPhotonSocket__set_State
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._State_k__BackingField = value;
  return;
}


// ExitGames.Client.Photon.IPhotonSocket$$get_SocketErrorCode
// il2cpp: int32_t ExitGames_Client_Photon_IPhotonSocket__get_SocketErrorCode (ExitGames_Client_Photon_IPhotonSocket_o* __this, const MethodInfo* method);
// 0x575a830

int32_t ExitGames_Client_Photon_IPhotonSocket__get_SocketErrorCode
                  (ExitGames_Client_Photon_IPhotonSocket_o *__this,MethodInfo *method)

{
  return (__this->fields)._SocketErrorCode_k__BackingField;
}


// ExitGames.Client.Photon.IPhotonSocket$$set_SocketErrorCode
// il2cpp: void ExitGames_Client_Photon_IPhotonSocket__set_SocketErrorCode (ExitGames_Client_Photon_IPhotonSocket_o* __this, int32_t value, const MethodInfo* method);
// 0x575a840

void ExitGames_Client_Photon_IPhotonSocket__set_SocketErrorCode
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._SocketErrorCode_k__BackingField = value;
  return;
}


// ExitGames.Client.Photon.IPhotonSocket$$get_Connected
// il2cpp: bool ExitGames_Client_Photon_IPhotonSocket__get_Connected (ExitGames_Client_Photon_IPhotonSocket_o* __this, const MethodInfo* method);
// 0x57557b0

bool ExitGames_Client_Photon_IPhotonSocket__get_Connected
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,MethodInfo *method)

{
  return (__this->fields)._State_k__BackingField == 2;
}


// ExitGames.Client.Photon.IPhotonSocket$$get_ServerAddress
// il2cpp: System_String_o* ExitGames_Client_Photon_IPhotonSocket__get_ServerAddress (ExitGames_Client_Photon_IPhotonSocket_o* __this, const MethodInfo* method);
// 0x575a850

System_String_o *
ExitGames_Client_Photon_IPhotonSocket__get_ServerAddress
          (ExitGames_Client_Photon_IPhotonSocket_o *__this,MethodInfo *method)

{
  return (__this->fields)._ServerAddress_k__BackingField;
}


// ExitGames.Client.Photon.IPhotonSocket$$set_ServerAddress
// il2cpp: void ExitGames_Client_Photon_IPhotonSocket__set_ServerAddress (ExitGames_Client_Photon_IPhotonSocket_o* __this, System_String_o* value, const MethodInfo* method);
// 0x575a860

void ExitGames_Client_Photon_IPhotonSocket__set_ServerAddress
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._ServerAddress_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._ServerAddress_k__BackingField);
  return;
}


// ExitGames.Client.Photon.IPhotonSocket$$get_ProxyServerAddress
// il2cpp: System_String_o* ExitGames_Client_Photon_IPhotonSocket__get_ProxyServerAddress (ExitGames_Client_Photon_IPhotonSocket_o* __this, const MethodInfo* method);
// 0x575a870

System_String_o *
ExitGames_Client_Photon_IPhotonSocket__get_ProxyServerAddress
          (ExitGames_Client_Photon_IPhotonSocket_o *__this,MethodInfo *method)

{
  return (__this->fields)._ProxyServerAddress_k__BackingField;
}


// ExitGames.Client.Photon.IPhotonSocket$$set_ProxyServerAddress
// il2cpp: void ExitGames_Client_Photon_IPhotonSocket__set_ProxyServerAddress (ExitGames_Client_Photon_IPhotonSocket_o* __this, System_String_o* value, const MethodInfo* method);
// 0x575a880

void ExitGames_Client_Photon_IPhotonSocket__set_ProxyServerAddress
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._ProxyServerAddress_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._ProxyServerAddress_k__BackingField);
  return;
}


// ExitGames.Client.Photon.IPhotonSocket$$get_ServerIpAddress
// il2cpp: System_String_o* ExitGames_Client_Photon_IPhotonSocket__get_ServerIpAddress (const MethodInfo* method);
// 0x575a890

System_String_o * ExitGames_Client_Photon_IPhotonSocket__get_ServerIpAddress(MethodInfo *method)

{
  if (Il2CppMethodInitialized_075448f9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonSocket);
    Il2CppMethodInitialized_075448f9 = '\x01';
  }
  return TypeInfo_ExitGames_Client_Photon_IPhotonSocket->static_fields->_ServerIpAddress_k__BackingField;
}


// ExitGames.Client.Photon.IPhotonSocket$$set_ServerIpAddress
// il2cpp: void ExitGames_Client_Photon_IPhotonSocket__set_ServerIpAddress (System_String_o* value, const MethodInfo* method);
// 0x575a8d0

void ExitGames_Client_Photon_IPhotonSocket__set_ServerIpAddress(System_String_o *value,MethodInfo *method)

{
  if (Il2CppMethodInitialized_075448fa == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonSocket);
    Il2CppMethodInitialized_075448fa = '\x01';
  }
  TypeInfo_ExitGames_Client_Photon_IPhotonSocket->static_fields->_ServerIpAddress_k__BackingField = value;
  Il2CppCodeGenWriteBarrier
            (&TypeInfo_ExitGames_Client_Photon_IPhotonSocket->static_fields->_ServerIpAddress_k__BackingField)
  ;
  return;
}


// ExitGames.Client.Photon.IPhotonSocket$$get_ServerPort
// il2cpp: int32_t ExitGames_Client_Photon_IPhotonSocket__get_ServerPort (ExitGames_Client_Photon_IPhotonSocket_o* __this, const MethodInfo* method);
// 0x575a920

int32_t ExitGames_Client_Photon_IPhotonSocket__get_ServerPort
                  (ExitGames_Client_Photon_IPhotonSocket_o *__this,MethodInfo *method)

{
  return (__this->fields)._ServerPort_k__BackingField;
}


// ExitGames.Client.Photon.IPhotonSocket$$set_ServerPort
// il2cpp: void ExitGames_Client_Photon_IPhotonSocket__set_ServerPort (ExitGames_Client_Photon_IPhotonSocket_o* __this, int32_t value, const MethodInfo* method);
// 0x575a930

void ExitGames_Client_Photon_IPhotonSocket__set_ServerPort
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._ServerPort_k__BackingField = value;
  return;
}


// ExitGames.Client.Photon.IPhotonSocket$$get_AddressResolvedAsIpv6
// il2cpp: bool ExitGames_Client_Photon_IPhotonSocket__get_AddressResolvedAsIpv6 (ExitGames_Client_Photon_IPhotonSocket_o* __this, const MethodInfo* method);
// 0x575a940

bool ExitGames_Client_Photon_IPhotonSocket__get_AddressResolvedAsIpv6
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,MethodInfo *method)

{
  return (__this->fields)._AddressResolvedAsIpv6_k__BackingField;
}


// ExitGames.Client.Photon.IPhotonSocket$$set_AddressResolvedAsIpv6
// il2cpp: void ExitGames_Client_Photon_IPhotonSocket__set_AddressResolvedAsIpv6 (ExitGames_Client_Photon_IPhotonSocket_o* __this, bool value, const MethodInfo* method);
// 0x575a950

void ExitGames_Client_Photon_IPhotonSocket__set_AddressResolvedAsIpv6
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._AddressResolvedAsIpv6_k__BackingField = value;
  return;
}


// ExitGames.Client.Photon.IPhotonSocket$$get_UrlProtocol
// il2cpp: System_String_o* ExitGames_Client_Photon_IPhotonSocket__get_UrlProtocol (ExitGames_Client_Photon_IPhotonSocket_o* __this, const MethodInfo* method);
// 0x575a960

System_String_o *
ExitGames_Client_Photon_IPhotonSocket__get_UrlProtocol
          (ExitGames_Client_Photon_IPhotonSocket_o *__this,MethodInfo *method)

{
  return (__this->fields)._UrlProtocol_k__BackingField;
}


// ExitGames.Client.Photon.IPhotonSocket$$set_UrlProtocol
// il2cpp: void ExitGames_Client_Photon_IPhotonSocket__set_UrlProtocol (ExitGames_Client_Photon_IPhotonSocket_o* __this, System_String_o* value, const MethodInfo* method);
// 0x575a970

void ExitGames_Client_Photon_IPhotonSocket__set_UrlProtocol
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._UrlProtocol_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._UrlProtocol_k__BackingField);
  return;
}


// ExitGames.Client.Photon.IPhotonSocket$$get_UrlPath
// il2cpp: System_String_o* ExitGames_Client_Photon_IPhotonSocket__get_UrlPath (ExitGames_Client_Photon_IPhotonSocket_o* __this, const MethodInfo* method);
// 0x575a980

System_String_o *
ExitGames_Client_Photon_IPhotonSocket__get_UrlPath
          (ExitGames_Client_Photon_IPhotonSocket_o *__this,MethodInfo *method)

{
  return (__this->fields)._UrlPath_k__BackingField;
}


// ExitGames.Client.Photon.IPhotonSocket$$set_UrlPath
// il2cpp: void ExitGames_Client_Photon_IPhotonSocket__set_UrlPath (ExitGames_Client_Photon_IPhotonSocket_o* __this, System_String_o* value, const MethodInfo* method);
// 0x575a990

void ExitGames_Client_Photon_IPhotonSocket__set_UrlPath
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._UrlPath_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._UrlPath_k__BackingField);
  return;
}


// ExitGames.Client.Photon.IPhotonSocket$$get_SerializationProtocol
// il2cpp: System_String_o* ExitGames_Client_Photon_IPhotonSocket__get_SerializationProtocol (ExitGames_Client_Photon_IPhotonSocket_o* __this, const MethodInfo* method);
// 0x575a9a0

System_String_o *
ExitGames_Client_Photon_IPhotonSocket__get_SerializationProtocol
          (ExitGames_Client_Photon_IPhotonSocket_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar2;
  Il2CppType *handle;
  System_Type_o *enumType;
  Il2CppObject *value;
  System_String_o *pSVar3;
  int32_t local_1c;
  
  if (Il2CppMethodInitialized_075448fb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_SerializationProtocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SerializationProtocol);
    il2cpp_codegen_initialize_runtime_metadata(&"GpBinaryV18");
    Il2CppMethodInitialized_075448fb = '\x01';
  }
  handle = TypeRef_ExitGames_Client_Photon_SerializationProtocol;
  pEVar1 = (__this->fields).peerBase;
  if ((pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) ||
     ((pEVar1->fields).photonPeer == (ExitGames_Client_Photon_PhotonPeer_o *)0x0)) {
    pSVar3 = "GpBinaryV18";
  }
  else {
    if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_075567a8);
    }
    enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
    pEVar1 = (__this->fields).peerBase;
    if ((pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) ||
       (pEVar2 = (pEVar1->fields).photonPeer, pEVar2 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0)) {
      ThrowNullReferenceException();
    }
    local_1c = (pEVar2->fields)._SerializationProtocolType_k__BackingField;
    value = il2cpp_vm_Object_Box
                      ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SerializationProtocol,&local_1c);
    if ((g_data_07556760->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init(g_data_07556760);
    }
    pSVar3 = System_Enum__GetName(enumType,value,(MethodInfo *)0x0);
  }
  return pSVar3;
}


// ExitGames.Client.Photon.IPhotonSocket$$.ctor
// il2cpp: void ExitGames_Client_Photon_IPhotonSocket___ctor (ExitGames_Client_Photon_IPhotonSocket_o* __this, ExitGames_Client_Photon_PeerBase_o* peerBase, const MethodInfo* method);
// 0x575aaa0

void ExitGames_Client_Photon_IPhotonSocket___ctor
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,ExitGames_Client_Photon_PeerBase_o *peerBase,
               MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  Il2CppClass *klass;
  System_Exception_o *__this_00;
  System_String_o *message;
  MethodInfo *lastManagedFrame;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (peerBase == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
    __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(klass);
    message = il2cpp_codegen_get_runtime_metadata(&"Can't init without peer");
    System_Exception___ctor_54fa440(__this_00,message,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_IPhotonSocket_ctor);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
  }
  (__this->fields).Protocol = (peerBase->fields).usedTransportProtocol;
  (__this->fields).peerBase = peerBase;
  Il2CppCodeGenWriteBarrier(&(__this->fields).peerBase);
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this->fields).ConnectAddress = (pEVar1->fields)._ServerAddress_k__BackingField;
  Il2CppCodeGenWriteBarrier(&(__this->fields).ConnectAddress);
  return;
}


// ExitGames.Client.Photon.IPhotonSocket$$Connect
// il2cpp: bool ExitGames_Client_Photon_IPhotonSocket__Connect (ExitGames_Client_Photon_IPhotonSocket_o* __this, const MethodInfo* method);
// 0x575ab40
// asm: 9 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575ac8e: nop 
// asm:   0x575af0e: nop 
// asm:   0x575afbf: jmp 0x575aca3
// asm:   0x575b00a: mov rcx, qword ptr [rax + 8]
// asm:   0x575b00e: mov rdi, r14
// asm:   0x575b011: mov esi, 5
// asm:   0x575b016: mov rdx, rbx
// asm:   0x575b019: call qword ptr [rax]
// asm:   0x575b01b: jmp 0x575afe9

bool ExitGames_Client_Photon_IPhotonSocket__Connect
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,MethodInfo *method)

{
  int iVar1;
  ExitGames_Client_Photon_PeerBase_o *pEVar2;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar3;
  bool bVar4;
  System_String_o *pSVar5;
  VirtualInvokeData *pVVar6;
  System_String_array *values;
  Il2CppClass *pIVar7;
  ulong uVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  Il2CppObject *pIVar10;
  System_String_o **ppSVar11;
  long lVar12;
  MethodInfo *in_stack_ffffffffffffff98;
  uint16_t local_5e;
  int32_t local_5c;
  System_String_o *local_58;
  System_String_o *local_50;
  System_String_o *local_48;
  System_Enum_o local_40;
  int local_30;
  
  ppSVar11 = (System_String_o **)__this;
  if (Il2CppMethodInitialized_075448fc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ConnectionProtocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonSocketState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" this.Protocol: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Failed parsing address: ");
    il2cpp_codegen_initialize_runtime_metadata(&"IPhotonSocket.Connect() ");
    il2cpp_codegen_initialize_runtime_metadata(&":");
    ppSVar11 = &"Connect() failed: connection in State: ";
    il2cpp_codegen_initialize_runtime_metadata(&"Connect() failed: connection in State: ");
    Il2CppMethodInitialized_075448fc = '\x01';
  }
  local_48 = (System_String_o *)0x0;
  local_5e = 0;
  local_50 = (System_String_o *)0x0;
  local_58 = (System_String_o *)0x0;
  iVar1 = (__this->fields)._State_k__BackingField;
  pEVar2 = (__this->fields).peerBase;
  if (iVar1 == 0) {
    if (pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      return false;
    }
    if ((__this->fields).Protocol != (pEVar2->fields).usedTransportProtocol) {
      return false;
    }
    bVar4 = ExitGames_Client_Photon_IPhotonSocket__TryParseAddress
                      ((ExitGames_Client_Photon_IPhotonSocket_o *)ppSVar11,
                       (pEVar2->fields)._ServerAddress_k__BackingField,&local_48,&local_5e,&local_50,&local_58
                       ,in_stack_ffffffffffffff98);
    if (bVar4) {
      pSVar5 = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
      if (Il2CppMethodInitialized_07544945 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonSocket);
        Il2CppMethodInitialized_07544945 = '\x01';
      }
      TypeInfo_ExitGames_Client_Photon_IPhotonSocket->static_fields->_ServerIpAddress_k__BackingField = pSVar5
      ;
      Il2CppCodeGenWriteBarrier
                (&TypeInfo_ExitGames_Client_Photon_IPhotonSocket->static_fields->
                  _ServerIpAddress_k__BackingField);
      ppSVar11 = &(__this->fields)._ServerAddress_k__BackingField;
      (__this->fields)._ServerAddress_k__BackingField = local_48;
      Il2CppCodeGenWriteBarrier(ppSVar11);
      (__this->fields)._ServerPort_k__BackingField = (uint)local_5e;
      (__this->fields)._UrlProtocol_k__BackingField = local_50;
      Il2CppCodeGenWriteBarrier(&(__this->fields)._UrlProtocol_k__BackingField);
      (__this->fields)._UrlPath_k__BackingField = local_58;
      Il2CppCodeGenWriteBarrier(&(__this->fields)._UrlPath_k__BackingField);
      pEVar2 = (__this->fields).peerBase;
      if ((pEVar2 != (ExitGames_Client_Photon_PeerBase_o *)0x0) &&
         (pEVar3 = (pEVar2->fields).photonPeer, pEVar3 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0)) {
        if ((pEVar3->fields).DebugOut < 5) {
          return true;
        }
        pIVar10 = (Il2CppObject *)(pEVar3->fields)._Listener_k__BackingField;
        values = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
        if (values != (System_String_array *)0x0) {
          if ((int)values->max_length != 0) {
            values->m_Items[0] = "IPhotonSocket.Connect() ";
            Il2CppCodeGenWriteBarrier(values->m_Items);
            if ((values->max_length & 0xfffffffe) != 0) {
              values->m_Items[1] = *ppSVar11;
              Il2CppCodeGenWriteBarrier(values->m_Items + 1);
              if (2 < (uint)values->max_length) {
                values->m_Items[2] = ":";
                Il2CppCodeGenWriteBarrier(values->m_Items + 2);
                local_5c = (__this->fields)._ServerPort_k__BackingField;
                pSVar5 = System_Int32__ToString(&local_5c,(MethodInfo *)0x0);
                if ((values->max_length & 0xfffffffc) != 0) {
                  values->m_Items[3] = pSVar5;
                  Il2CppCodeGenWriteBarrier(values->m_Items + 3);
                  if (4 < (uint)values->max_length) {
                    values->m_Items[4] = " this.Protocol: ";
                    Il2CppCodeGenWriteBarrier(values->m_Items + 4);
                    local_40.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_ConnectionProtocol;
                    local_40.monitor = (void *)0xffffffffffffffff;
                    local_30 = CONCAT31(local_30._1_3_,(__this->fields).Protocol);
                    pSVar5 = System_Enum__ToString(&local_40,(MethodInfo *)0x0);
                    if (5 < (uint)values->max_length) {
                      values->m_Items[5] = pSVar5;
                      Il2CppCodeGenWriteBarrier(values->m_Items + 5);
                      pSVar5 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
                      if (pIVar10 != (Il2CppObject *)0x0) {
                        pIVar7 = pIVar10->klass;
                        uVar8 = (ulong)(pIVar7->_2).interface_offsets_count;
                        if (uVar8 != 0) {
                          pIVar9 = (pIVar7->_1).interfaceOffsets;
                          lVar12 = 0;
                          do {
                            if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)
                                 ((long)&pIVar9->interfaceType + lVar12) ==
                                TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
                              pVVar6 = pIVar7->vtable + *(int *)((long)&pIVar9->offset + lVar12);
                              goto label_0575b00a;
                            }
                            lVar12 = lVar12 + 0x10;
                          } while (uVar8 * 0x10 != lVar12);
                        }
                        pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                                           (pIVar10,(Il2CppClass *)
                                                    TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_0575b00a:
                        (*pVVar6->methodPtr)(pIVar10,5,pSVar5,pVVar6->method);
                        return true;
                      }
                      goto label_0575b01d;
                    }
                  }
                }
              }
            }
          }
          ThrowIndexOutOfRangeException();
        }
      }
      goto label_0575b01d;
    }
    pEVar2 = (__this->fields).peerBase;
    if ((pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) ||
       (pEVar3 = (pEVar2->fields).photonPeer, pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0))
    goto label_0575b01d;
    if ((pEVar3->fields).DebugOut == 0) {
      return false;
    }
    pIVar10 = (Il2CppObject *)(pEVar3->fields)._Listener_k__BackingField;
    pSVar5 = System_String__Concat_52f0320
                       ("Failed parsing address: ",(pEVar2->fields)._ServerAddress_k__BackingField,
                        (MethodInfo *)0x0);
    if (pIVar10 == (Il2CppObject *)0x0) goto label_0575b01d;
    pIVar7 = pIVar10->klass;
    uVar8 = (ulong)(pIVar7->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar9 = (pIVar7->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar9->interfaceType + lVar12) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) goto label_0575afc4;
        lVar12 = lVar12 + 0x10;
      } while (uVar8 * 0x10 != lVar12);
    }
  }
  else {
    if ((pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) ||
       (pEVar3 = (pEVar2->fields).photonPeer, pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0)) {
label_0575b01d:
      ThrowNullReferenceException();
    }
    if ((pEVar3->fields).DebugOut == 0) {
      return false;
    }
    pIVar10 = (Il2CppObject *)(pEVar3->fields)._Listener_k__BackingField;
    local_40.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_PhotonSocketState;
    local_40.monitor = (void *)0xffffffffffffffff;
    local_30 = iVar1;
    pSVar5 = System_Enum__ToString(&local_40,(MethodInfo *)0x0);
    pSVar5 = System_String__Concat_52f0320("Connect() failed: connection in State: ",pSVar5,(MethodInfo *)0x0);
    if (pIVar10 == (Il2CppObject *)0x0) goto label_0575b01d;
    pIVar7 = pIVar10->klass;
    uVar8 = (ulong)(pIVar7->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar9 = (pIVar7->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar9->interfaceType + lVar12) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) goto label_0575afc4;
        lVar12 = lVar12 + 0x10;
      } while (uVar8 * 0x10 != lVar12);
    }
  }
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar10,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_0575afd6:
  (*pVVar6->methodPtr)(pIVar10,1,pSVar5,pVVar6->method);
  return false;
label_0575afc4:
  pVVar6 = pIVar7->vtable + *(int *)((long)&pIVar9->offset + lVar12);
  goto label_0575afd6;
}


// ExitGames.Client.Photon.IPhotonSocket$$HandleReceivedDatagram
// il2cpp: void ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram (ExitGames_Client_Photon_IPhotonSocket_o* __this, System_Byte_array* inBuffer, int32_t length, bool willBeReused, const MethodInfo* method);
// 0x575b260
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575b2ed: nop dword ptr [rax]
// asm:   0x575b452: mov rsi, r12

void ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,System_Byte_array *inBuffer,int32_t length,
               bool willBeReused,MethodInfo *method)

{
  int16_t iVar1;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar2;
  Il2CppObject *obj;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  ExitGames_Client_Photon_NetworkSimulationSet_o *pEVar5;
  Il2CppMethodPointer vtableDispatch;
  bool bVar6;
  VirtualInvokeData *pVVar7;
  System_Byte_array *dst;
  ulong uVar8;
  undefined4 in_register_00000014;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  long lVar9;
  ExitGames_Client_Photon_PeerBase_o *pEVar10;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000014,length);
  if (Il2CppMethodInitialized_075448fd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ITrafficRecorder);
    Il2CppMethodInitialized_075448fd = '\x01';
    method_00 = extraout_RDX;
  }
  pEVar10 = (__this->fields).peerBase;
  if ((pEVar10 != (ExitGames_Client_Photon_PeerBase_o *)0x0) &&
     (pEVar2 = (pEVar10->fields).photonPeer, pEVar2 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0)) {
    obj = (Il2CppObject *)(pEVar2->fields).TrafficRecorder;
    if (obj != (Il2CppObject *)0x0) {
      pIVar3 = obj->klass;
      uVar8 = (ulong)(pIVar3->_2).interface_offsets_count;
      if (uVar8 != 0) {
        pIVar4 = (pIVar3->_1).interfaceOffsets;
        lVar9 = 0;
        do {
          if (*(ExitGames_Client_Photon_ITrafficRecorder_c **)((long)&pIVar4->interfaceType + lVar9) ==
              TypeInfo_ExitGames_Client_Photon_ITrafficRecorder) {
            pVVar7 = pIVar3->vtable + *(int *)((long)&pIVar4->offset + lVar9);
            goto label_0575b321;
          }
          lVar9 = lVar9 + 0x10;
        } while (uVar8 * 0x10 != lVar9);
      }
      pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ITrafficRecorder,0);
label_0575b321:
      bVar6 = (*pVVar7->methodPtr)(obj,pVVar7->method);
      method_00 = extraout_RDX_00;
      if (bVar6) {
        pEVar10 = (__this->fields).peerBase;
        if (pEVar10 == (ExitGames_Client_Photon_PeerBase_o *)0x0) goto label_0575b468;
        iVar1 = (pEVar10->fields).peerID;
        pIVar3 = obj->klass;
        uVar8 = (ulong)(pIVar3->_2).interface_offsets_count;
        if (uVar8 != 0) {
          pIVar4 = (pIVar3->_1).interfaceOffsets;
          lVar9 = 0;
          do {
            if (*(ExitGames_Client_Photon_ITrafficRecorder_c **)((long)&pIVar4->interfaceType + lVar9) ==
                TypeInfo_ExitGames_Client_Photon_ITrafficRecorder) {
              pVVar7 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar9) + 2);
              goto label_0575b3ab;
            }
            lVar9 = lVar9 + 0x10;
          } while (uVar8 * 0x10 != lVar9);
        }
        pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                           (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ITrafficRecorder,2);
label_0575b3ab:
        (*pVVar7->methodPtr)(obj,&inBuffer->obj,length,true,iVar1,(Il2CppObject *)__this,pVVar7->method);
        method_00 = extraout_RDX_01;
      }
    }
    pEVar10 = (__this->fields).peerBase;
    if ((pEVar10 != (ExitGames_Client_Photon_PeerBase_o *)0x0) &&
       (pEVar5 = (pEVar10->fields).networkSimulationSettings,
       pEVar5 != (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0)) {
      if ((pEVar5->fields).isSimulationEnabled == false) {
        vtableDispatch = (pEVar10->klass->vtable)._18_unknown.methodPtr;
        (*vtableDispatch)
                  (pEVar10,inBuffer,(ulong)(uint)length,(pEVar10->klass->vtable)._18_unknown.method,
                   vtableDispatch);
        return;
      }
      if (willBeReused) {
        dst = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
        System_Buffer__BlockCopy
                  ((System_Array_o *)inBuffer,0,(System_Array_o *)dst,0,length,(MethodInfo *)0x0);
        pEVar10 = (__this->fields).peerBase;
        if (pEVar10 == (ExitGames_Client_Photon_PeerBase_o *)0x0) goto label_0575b468;
        method_00 = extraout_RDX_02;
        inBuffer = dst;
      }
      ExitGames_Client_Photon_PeerBase__ReceiveNetworkSimulated(pEVar10,inBuffer,method_00);
      return;
    }
  }
label_0575b468:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.IPhotonSocket$$ReportDebugOfLevel
// il2cpp: bool ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel (ExitGames_Client_Photon_IPhotonSocket_o* __this, uint8_t levelOfMessage, const MethodInfo* method);
// 0x575b7e0

bool ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,uint8_t levelOfMessage,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar2;
  
  pEVar1 = (__this->fields).peerBase;
  if ((pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) ||
     (pEVar2 = (pEVar1->fields).photonPeer, pEVar2 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0)) {
    ThrowNullReferenceException();
  }
  return levelOfMessage <= (pEVar2->fields).DebugOut;
}


// ExitGames.Client.Photon.IPhotonSocket$$EnqueueDebugReturn
// il2cpp: void ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn (ExitGames_Client_Photon_IPhotonSocket_o* __this, uint8_t debugLevel, System_String_o* message, const MethodInfo* method);
// 0x575b810

void ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,uint8_t debugLevel,System_String_o *message,
               MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *__this_00;
  
  __this_00 = (__this->fields).peerBase;
  if (__this_00 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(__this_00,debugLevel,message,method);
  return;
}


// ExitGames.Client.Photon.IPhotonSocket$$HandleException
// il2cpp: void ExitGames_Client_Photon_IPhotonSocket__HandleException (ExitGames_Client_Photon_IPhotonSocket_o* __this, int32_t statusCode, const MethodInfo* method);
// 0x575b830

void ExitGames_Client_Photon_IPhotonSocket__HandleException
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,int32_t statusCode,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  ExitGames_Client_Photon_PeerBase_MyAction_o *__this_00;
  MethodInfo *extraout_RDX;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_075448fe == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_IPhotonSocket_HandleException_b__56_0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase_MyAction);
    Il2CppMethodInitialized_075448fe = '\x01';
    method = extraout_RDX;
  }
  (__this->fields)._State_k__BackingField = 3;
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback(pEVar1,statusCode,method);
    pEVar1 = (__this->fields).peerBase;
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase_MyAction);
    ExitGames_Client_Photon_PeerBase_MyAction___ctor
              (__this_00,(Il2CppObject *)__this,
               (intptr_t)MethodInfo_ExitGames_Client_Photon_IPhotonSocket_HandleException_b__56_0,
               (MethodInfo *)0x0);
    if (pEVar1 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      ExitGames_Client_Photon_PeerBase__EnqueueActionForDispatch(pEVar1,__this_00,method_00);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.IPhotonSocket$$TryParseAddress
// il2cpp: bool ExitGames_Client_Photon_IPhotonSocket__TryParseAddress (ExitGames_Client_Photon_IPhotonSocket_o* __this, System_String_o* url, System_String_o** address, uint16_t* port, System_String_o** urlProtocol, System_String_o** urlPath, const MethodInfo* method);
// 0x575b030

bool ExitGames_Client_Photon_IPhotonSocket__TryParseAddress
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,System_String_o *url,System_String_o **address
               ,uint16_t *port,System_String_o **urlProtocol,System_String_o **urlPath,MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  
  if (Il2CppMethodInitialized_075448ff == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"://");
    il2cpp_codegen_initialize_runtime_metadata(&"/");
    il2cpp_codegen_initialize_runtime_metadata(&"[");
    il2cpp_codegen_initialize_runtime_metadata(&"]");
    Il2CppMethodInitialized_075448ff = '\x01';
  }
  *address = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
  Il2CppCodeGenWriteBarrier(address);
  *port = 0;
  *urlProtocol = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
  Il2CppCodeGenWriteBarrier(urlProtocol);
  *urlPath = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
  Il2CppCodeGenWriteBarrier(urlPath);
  bVar1 = System_String__IsNullOrEmpty(url,(MethodInfo *)0x0);
  if (!bVar1) {
    if (url == (System_String_o *)0x0) {
label_0575b259:
      ThrowNullReferenceException();
    }
    iVar2 = System_String__IndexOf_5307930(url,"://",(MethodInfo *)0x0);
    if (-1 < iVar2) {
      pSVar4 = System_String__Substring_53042f0(url,0,iVar2,(MethodInfo *)0x0);
      *urlProtocol = pSVar4;
      Il2CppCodeGenWriteBarrier(urlProtocol);
      url = System_String__Substring(url,iVar2 + 3,(MethodInfo *)0x0);
      if (url == (System_String_o *)0x0) goto label_0575b259;
    }
    iVar2 = System_String__IndexOf_5307930(url,"/",(MethodInfo *)0x0);
    if (-1 < iVar2) {
      pSVar4 = System_String__Substring(url,iVar2,(MethodInfo *)0x0);
      *urlPath = pSVar4;
      Il2CppCodeGenWriteBarrier(urlPath);
      url = System_String__Substring_53042f0(url,0,iVar2,(MethodInfo *)0x0);
      if (url == (System_String_o *)0x0) goto label_0575b259;
    }
    iVar2 = System_String__LastIndexOf(url,0x3a,(MethodInfo *)0x0);
    if (-1 < iVar2) {
      iVar3 = System_String__IndexOf(url,0x3a,(MethodInfo *)0x0);
      if (iVar3 == iVar2) {
label_0575b1d3:
        pSVar4 = System_String__Substring_53042f0(url,0,iVar2,(MethodInfo *)0x0);
        *address = pSVar4;
        Il2CppCodeGenWriteBarrier(address);
        pSVar4 = System_String__Substring(url,iVar2 + 1,(MethodInfo *)0x0);
        bVar1 = System_UInt16__TryParse(pSVar4,port,(MethodInfo *)0x0);
        return bVar1;
      }
      bVar1 = System_String__Contains(url,"[",(MethodInfo *)0x0);
      if (bVar1) {
        bVar1 = System_String__Contains(url,"]",(MethodInfo *)0x0);
        if (bVar1) goto label_0575b1d3;
      }
    }
  }
  return false;
}


// ExitGames.Client.Photon.IPhotonSocket$$IpAddressTryParse
// il2cpp: bool ExitGames_Client_Photon_IPhotonSocket__IpAddressTryParse (ExitGames_Client_Photon_IPhotonSocket_o* __this, System_String_o* strIP, System_Net_IPAddress_o** address, const MethodInfo* method);
// 0x575b8c0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575ba0c: jmp 0x575ba13

bool ExitGames_Client_Photon_IPhotonSocket__IpAddressTryParse
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,System_String_o *strIP,
               System_Net_IPAddress_o **address,MethodInfo *method)

{
  uint uVar1;
  bool bVar2;
  ulong in_RAX;
  System_Char_array *separator;
  System_String_array *pSVar3;
  System_Byte_array *address_00;
  ulong uVar4;
  System_Net_IPAddress_o *__this_00;
  ulong uVar5;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544900 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_char_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Net_IPAddress);
    Il2CppMethodInitialized_07544900 = '\x01';
  }
  uStack_38 = uStack_38 & 0xffffffffffffff;
  *address = (System_Net_IPAddress_o *)0x0;
  Il2CppCodeGenWriteBarrier(address);
  bVar2 = System_String__IsNullOrEmpty(strIP,(MethodInfo *)0x0);
  if (bVar2) {
    return false;
  }
  separator = (System_Char_array *)SZArrayNew(TypeInfo_char_array,1);
  if (separator != (System_Char_array *)0x0) {
    if ((int)separator->max_length == 0) {
label_0575ba86:
      ThrowIndexOutOfRangeException();
    }
    separator->m_Items[0] = 0x2e;
    if ((strIP != (System_String_o *)0x0) &&
       (pSVar3 = System_String__Split_5304f50(strIP,separator,(MethodInfo *)0x0),
       pSVar3 != (System_String_array *)0x0)) {
      if ((int)pSVar3->max_length == 4) {
        address_00 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,4);
        if ((int)pSVar3->max_length < 1) {
          if (address_00 == (System_Byte_array *)0x0) goto label_0575ba81;
        }
        else {
          if (address_00 == (System_Byte_array *)0x0) {
            uStack_38 = uStack_38 & 0xffffffffffffff;
            bVar2 = System_Byte__TryParse
                              (pSVar3->m_Items[0],(uint8_t *)((long)&uStack_38 + 7),(MethodInfo *)0x0);
            if (!bVar2) {
              return false;
            }
            goto label_0575ba81;
          }
          uVar4 = pSVar3->max_length & 0xffffffff;
          uVar5 = 0;
          do {
            if (uVar4 <= uVar5) goto label_0575ba86;
            uStack_38 = uStack_38 & 0xffffffffffffff;
            bVar2 = System_Byte__TryParse
                              (pSVar3->m_Items[uVar5],(uint8_t *)((long)&uStack_38 + 7),(MethodInfo *)0x0);
            if (!bVar2) {
              return false;
            }
            if ((uint)address_00->max_length <= uVar5) goto label_0575ba86;
            address_00->m_Items[uVar5] = uStack_38._7_1_;
            uVar5 = uVar5 + 1;
            uVar1 = (uint)pSVar3->max_length;
            uVar4 = (ulong)uVar1;
          } while ((long)uVar5 < (long)(int)uVar1);
        }
        if ((int)address_00->max_length == 0) goto label_0575ba86;
        if (address_00->m_Items[0] != 0) {
          __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Net_IPAddress);
          System_Net_IPAddress___ctor_6292a30(__this_00,address_00,(MethodInfo *)0x0);
          *address = __this_00;
          Il2CppCodeGenWriteBarrier(address);
          return true;
        }
      }
      return false;
    }
  }
label_0575ba81:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.IPhotonSocket$$GetIpAddresses
// il2cpp: System_Net_IPAddress_array* ExitGames_Client_Photon_IPhotonSocket__GetIpAddresses (ExitGames_Client_Photon_IPhotonSocket_o* __this, System_String_o* hostname, const MethodInfo* method);
// 0x575ba90
// eh: try 0x575bc3a..0x575bc41 -> pad 0x575bed7 catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x575bef2..0x575bf0c -> pad 0x575c0ec cleanup
// eh: try 0x575bf1c..0x575bf23 -> pad 0x575bf5e catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x575bf41..0x575bf52 -> pad 0x575c0ec cleanup
// eh: try 0x575bf57..0x575bf5c -> pad 0x575bf5c catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x575bf75..0x575c0e2 -> pad 0x575c0e2 (+1 call sites) cleanup
// eh: try 0x575c0e5..0x575c0f4 -> pad 0x575c0fc catch (...) [compiler noexcept guard]
// asm: 138 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575bcce: jmp 0x575bcfe
// asm:   0x575bed7: mov r15, rdx
// asm:   0x575beda: mov rbx, rax
// asm:   0x575bedd: cmp r15d, 1
// asm:   0x575bee1: jne 0x575c0f4
// asm:   0x575bee7: mov rdi, rbx
// asm:   0x575beea: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x575beef: mov rbx, rax
// asm:   0x575bef2: lea rdi, [rip + 0x1b1c1c7]  ; TypeInfo_System_Exception
// asm:   0x575bef9: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x575befe: mov rcx, qword ptr [rbx]
// asm:   0x575bf01: mov rsi, qword ptr [rcx]
// asm:   0x575bf04: mov rdi, rax
// asm:   0x575bf07: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x575bf0c: test al, al
// asm:   0x575bf0e: je 0x575bf31
// asm:   0x575bf10: mov r13, qword ptr [rbx]
// asm:   0x575bf13: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x575bf18: mov rdi, qword ptr [r14 + 0x30]
// asm:   0x575bf1c: xor esi, esi
// asm:   0x575bf1e: call 0x6283b80  ; System_Net_Dns__GetHostByName()
// asm:   0x575bf23: test rax, rax
// asm:   0x575bf26: je 0x575bf57
// asm:   0x575bf28: mov r12, qword ptr [rax + 0x20]
// asm:   0x575bf2c: jmp 0x575bc44
// asm:   0x575bf31: mov edi, 8
// asm:   0x575bf36: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x575bf3b: mov rcx, qword ptr [rbx]
// asm:   0x575bf3e: mov qword ptr [rax], rcx
// asm:   0x575bf41: lea rsi, [rip + 0x16d15b8]
// asm:   0x575bf48: mov rdi, rax
// asm:   0x575bf4b: xor edx, edx
// asm:   0x575bf4d: call 0x6e255c0  ; __cxa_throw()
// asm:   0x575bf52: jmp 0x575c0e2
// asm:   0x575bf57: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x575bf5c: jmp 0x575bf5e
// asm:   0x575bf5e: mov rbx, rax
// asm:   0x575bf61: cmp edx, r15d
// asm:   0x575bf64: jne 0x575c0f4
// asm:   0x575bf6a: mov rdi, rbx
// asm:   0x575bf6d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x575bf72: mov rbx, rax
// asm:   0x575bf75: lea rdi, [rip + 0x1b1c144]  ; TypeInfo_System_Exception
// asm:   0x575bf7c: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x575bf81: mov rcx, qword ptr [rbx]
// asm:   0x575bf84: mov rsi, qword ptr [rcx]
// asm:   0x575bf87: mov rdi, rax
// asm:   0x575bf8a: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x575bf8f: test al, al
// asm:   0x575bf91: je 0x575c0c1
// asm:   0x575bf97: mov r15, qword ptr [rbx]
// asm:   0x575bf9a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x575bf9f: mov rdi, r14
// asm:   0x575bfa2: mov esi, 2
// asm:   0x575bfa7: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x575bfac: test al, al
// asm:   0x575bfae: je 0x575c0b4
// asm:   0x575bfb4: lea rdi, [rip + 0x1b1897d]  ; TypeInfo_string_array
// asm:   0x575bfbb: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x575bfc0: mov rdi, rax
// asm:   0x575bfc3: mov esi, 6
// asm:   0x575bfc8: call 0x30d6180  ; SZArrayNew()
// asm:   0x575bfcd: test rax, rax
// asm:   0x575bfd0: je 0x575c086
// asm:   0x575bfd6: mov r12, rax
// asm:   0x575bfd9: lea rdi, [rip + 0x1b81048]  ; "GetHostAddresses and GetHostEntry() failed for: "
// asm:   0x575bfe0: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x575bfe5: xor ebx, ebx
// asm:   0x575bfe7: mov rdi, r12
// asm:   0x575bfea: xor esi, esi
// asm:   0x575bfec: mov rdx, rax
// asm:   0x575bfef: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x575bff4: mov rdx, qword ptr [r14 + 0x30]
// asm:   0x575bff8: mov esi, 1
// asm:   0x575bffd: mov rdi, r12
// asm:   0x575c000: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x575c005: lea rdi, [rip + 0x1b74ff4]  ; ". Caught and handled exceptions:\n"
// asm:   0x575c00c: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x575c011: mov esi, 2
// asm:   0x575c016: mov rdi, r12
// asm:   0x575c019: mov rdx, rax
// asm:   0x575c01c: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x575c021: test r13, r13
// asm:   0x575c024: je 0x575c03d
// asm:   0x575c026: mov rax, qword ptr [r13]
// asm:   0x575c02a: mov rsi, qword ptr [rax + 0x170]
// asm:   0x575c031: mov rdi, r13
// asm:   0x575c034: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x575c03a: mov rbx, rax
// asm:   0x575c03d: mov esi, 3
// asm:   0x575c042: mov rdi, r12
// asm:   0x575c045: mov rdx, rbx
// asm:   0x575c048: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x575c04d: lea rdi, [rip + 0x1b71b2c]  ; "\n"
// asm:   0x575c054: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x575c059: mov esi, 4
// asm:   0x575c05e: mov rdi, r12
// asm:   0x575c061: mov rdx, rax
// asm:   0x575c064: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x575c069: test r15, r15
// asm:   0x575c06c: je 0x575c08b
// asm:   0x575c06e: mov rax, qword ptr [r15]
// asm:   0x575c071: mov rsi, qword ptr [rax + 0x170]
// asm:   0x575c078: mov rdi, r15
// asm:   0x575c07b: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x575c081: mov rdx, rax
// asm:   0x575c084: jmp 0x575c08d
// asm:   0x575c08b: xor edx, edx
// asm:   0x575c08d: mov esi, 5
// asm:   0x575c092: mov rdi, r12
// asm:   0x575c095: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x575c09a: mov rdi, r12
// asm:   0x575c09d: xor esi, esi
// asm:   0x575c09f: call 0x5402910  ; System_String__Concat()
// asm:   0x575c0a4: mov rdi, r14
// asm:   0x575c0a7: mov esi, 2
// asm:   0x575c0ac: mov rdx, rax
// asm:   0x575c0af: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x575c0b4: mov rdi, r14
// asm:   0x575c0b7: mov esi, 0x41b
// asm:   0x575c0bc: jmp 0x575bcd8
// asm:   0x575c0c1: mov edi, 8
// asm:   0x575c0c6: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x575c0cb: mov rcx, qword ptr [rbx]
// asm:   0x575c0ce: mov qword ptr [rax], rcx
// asm:   0x575c0d1: lea rsi, [rip + 0x16d1428]
// asm:   0x575c0d8: mov rdi, rax
// asm:   0x575c0db: xor edx, edx
// asm:   0x575c0dd: call 0x6e255c0  ; __cxa_throw()
// asm:   0x575c0e2: mov rbx, rax
// asm:   0x575c0e5: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x575c0ea: jmp 0x575c0f4
// asm:   0x575c0ec: mov rbx, rax
// asm:   0x575c0ef: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x575c0f4: mov rdi, rbx
// asm:   0x575c0f7: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x575c0fc: mov rdi, rax
// asm:   0x575c0ff: call 0x2ab61e0  ; __clang_call_terminate()

System_Net_IPAddress_array *
ExitGames_Client_Photon_IPhotonSocket__GetIpAddresses
          (ExitGames_Client_Photon_IPhotonSocket_o *__this,System_String_o *hostname,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar2;
  bool bVar3;
  int32_t iVar4;
  System_Net_IPAddress_array *pSVar5;
  Il2CppObject *pIVar6;
  System_Comparison_T__o *comparison;
  ExitGames_Client_Photon_IPhotonSocket___c_StaticFields *pEVar7;
  System_Func_IPAddress__string__o *__this_00;
  System_Collections_Generic_IEnumerable_TResult__o *source;
  System_String_array *value;
  System_String_o *pSVar8;
  System_String_array *values;
  System_String_o *pSVar9;
  MethodInfo *in_RCX;
  MethodInfo **method_00;
  MethodInfo *method_01;
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar10;
  int32_t local_34;
  ExitGames_Client_Photon_IPhotonSocket_o *local_30;
  
  if (Il2CppMethodInitialized_07544901 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Sort_IPAddress);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Comparison_IPAddress);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_Select_IPAddress_string);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_ToArray_string);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_IPAddress_string);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Net_IPAddress_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Net_IPAddress);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_IPhotonSocket_AddressSortComparer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_IPhotonSocket_c_GetIpAddresses_b__59_0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonSocket_c);
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    il2cpp_codegen_initialize_runtime_metadata(&" address(es): ");
    il2cpp_codegen_initialize_runtime_metadata(&" resolved to ");
    Il2CppMethodInitialized_07544901 = '\x01';
  }
  local_34 = 0;
  local_30 = (ExitGames_Client_Photon_IPhotonSocket_o *)0x0;
  if ((TypeInfo_System_Net_IPAddress->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Net_IPAddress);
  }
  bVar3 = System_Net_IPAddress__TryParse(hostname,(System_Net_IPAddress_o **)&local_30,(MethodInfo *)0x0);
  if (bVar3) {
    if (local_30 != (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) {
      pEVar10 = local_30;
      iVar4 = System_Net_IPAddress__get_AddressFamily((System_Net_IPAddress_o *)local_30,(MethodInfo *)0x0);
      if ((iVar4 == 0x17) ||
         (bVar3 = ExitGames_Client_Photon_IPhotonSocket__IpAddressTryParse
                            (pEVar10,hostname,(System_Net_IPAddress_o **)&local_30,in_RCX), bVar3)) {
        pSVar5 = (System_Net_IPAddress_array *)SZArrayNew(TypeInfo_System_Net_IPAddress_array,1);
        pEVar10 = local_30;
        if (pSVar5 == (System_Net_IPAddress_array *)0x0) goto label_0575c086;
        if ((local_30 != (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) &&
           (pIVar6 = il2cpp_vm_Object_IsInst
                               ((Il2CppObject *)local_30,(((pSVar5->obj).klass)->_1).element_class),
           pIVar6 == (Il2CppObject *)0x0)) {
          pIVar6 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar6,(MethodInfo *)0x0);
        }
        if ((int)pSVar5->max_length == 0) goto label_0575bec3;
        pSVar5->m_Items[0] = (System_Net_IPAddress_o *)pEVar10;
        Il2CppCodeGenWriteBarrier(pSVar5->m_Items);
      }
      else {
        ExitGames_Client_Photon_IPhotonSocket__HandleException(__this,0x41a,method_01);
        pSVar5 = (System_Net_IPAddress_array *)0x0;
      }
      return pSVar5;
    }
  }
  else {
    pSVar5 = System_Net_Dns__GetHostAddresses
                       ((__this->fields)._ServerAddress_k__BackingField,(MethodInfo *)0x0);
    comparison = (System_Comparison_T__o *)
                 il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Comparison_IPAddress);
    System_Comparison_object____ctor
              ((System_Comparison_object__o *)comparison,(Il2CppObject *)__this,
               (intptr_t)MethodInfo_ExitGames_Client_Photon_IPhotonSocket_AddressSortComparer,
               (MethodInfo_48E28F0 *)0x0);
    System_Array__Sort_object__33d4270
              ((System_Object_array *)pSVar5,comparison,
               (MethodInfo_33D4270 *)MethodInfo_System_Array_Sort_IPAddress);
    pEVar1 = (__this->fields).peerBase;
    if ((pEVar1 != (ExitGames_Client_Photon_PeerBase_o *)0x0) &&
       (pEVar2 = (pEVar1->fields).photonPeer, pEVar2 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0)) {
      if ((pEVar2->fields).DebugOut < 3) {
        return pSVar5;
      }
      if ((TypeInfo_ExitGames_Client_Photon_IPhotonSocket_c->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonSocket_c);
        pEVar7 = TypeInfo_ExitGames_Client_Photon_IPhotonSocket_c->static_fields;
        __this_00 = pEVar7->__9__59_0;
      }
      else {
        pEVar7 = TypeInfo_ExitGames_Client_Photon_IPhotonSocket_c->static_fields;
        __this_00 = pEVar7->__9__59_0;
      }
      if (__this_00 == (System_Func_IPAddress__string__o *)0x0) {
        if ((((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonSocket_c)->_2).cctor_finished_or_no_cctor
            == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonSocket_c);
          pEVar7 = TypeInfo_ExitGames_Client_Photon_IPhotonSocket_c->static_fields;
        }
        pIVar6 = (Il2CppObject *)pEVar7->__9;
        __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_IPAddress_string);
        System_Func_object__object____ctor
                  ((System_Func_object__object__o *)__this_00,pIVar6,
                   (intptr_t)MethodInfo_ExitGames_Client_Photon_IPhotonSocket_c_GetIpAddresses_b__59_0,
                   (MethodInfo_4F19B50 *)0x0);
        pEVar7 = TypeInfo_ExitGames_Client_Photon_IPhotonSocket_c->static_fields;
        pEVar7->__9__59_0 = __this_00;
        Il2CppCodeGenWriteBarrier(&pEVar7->__9__59_0);
      }
      source = System_Linq_Enumerable__Select_object__object_
                         ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar5,
                          (System_Func_TSource__TResult__o *)__this_00,
                          (MethodInfo_34F60F0 *)MethodInfo_System_Linq_Enumerable_Select_IPAddress_string);
      method_00 = &MethodInfo_System_Linq_Enumerable_ToArray_string;
      value = (System_String_array *)
              System_Linq_Enumerable__ToArray_object_
                        ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                         (MethodInfo_34FEA80 *)MethodInfo_System_Linq_Enumerable_ToArray_string);
      pSVar8 = System_String__Join(", ",value,(MethodInfo *)0x0);
      pEVar1 = (__this->fields).peerBase;
      if ((pEVar1 != (ExitGames_Client_Photon_PeerBase_o *)0x0) &&
         (pEVar2 = (pEVar1->fields).photonPeer, pEVar2 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0)) {
        if ((pEVar2->fields).DebugOut < 3) {
          return pSVar5;
        }
        values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
        if (values != (System_String_array *)0x0) {
          if ((int)values->max_length != 0) {
            values->m_Items[0] = (__this->fields)._ServerAddress_k__BackingField;
            Il2CppCodeGenWriteBarrier(values->m_Items);
            if ((values->max_length & 0xfffffffe) != 0) {
              values->m_Items[1] = " resolved to ";
              Il2CppCodeGenWriteBarrier(values->m_Items + 1);
              if (value == (System_String_array *)0x0) goto label_0575c086;
              local_34 = (int32_t)value->max_length;
              pSVar9 = System_Int32__ToString(&local_34,(MethodInfo *)0x0);
              if (2 < (uint)values->max_length) {
                values->m_Items[2] = pSVar9;
                Il2CppCodeGenWriteBarrier(values->m_Items + 2);
                if ((values->max_length & 0xfffffffc) != 0) {
                  values->m_Items[3] = " address(es): ";
                  Il2CppCodeGenWriteBarrier(values->m_Items + 3);
                  if (4 < (uint)values->max_length) {
                    values->m_Items[4] = pSVar8;
                    Il2CppCodeGenWriteBarrier(values->m_Items + 4);
                    pSVar8 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
                    pEVar1 = (__this->fields).peerBase;
                    if (pEVar1 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
                      ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn
                                (pEVar1,3,pSVar8,(MethodInfo *)method_00);
                      return pSVar5;
                    }
                    goto label_0575c086;
                  }
                }
              }
            }
          }
label_0575bec3:
          ThrowIndexOutOfRangeException();
        }
      }
    }
  }
label_0575c086:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.IPhotonSocket$$AddressSortComparer
// il2cpp: int32_t ExitGames_Client_Photon_IPhotonSocket__AddressSortComparer (ExitGames_Client_Photon_IPhotonSocket_o* __this, System_Net_IPAddress_o* x, System_Net_IPAddress_o* y, const MethodInfo* method);
// 0x575c110

int32_t ExitGames_Client_Photon_IPhotonSocket__AddressSortComparer
                  (ExitGames_Client_Photon_IPhotonSocket_o *__this,System_Net_IPAddress_o *x,
                  System_Net_IPAddress_o *y,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  
  if (x != (System_Net_IPAddress_o *)0x0) {
    iVar3 = 0;
    iVar1 = System_Net_IPAddress__get_AddressFamily(x,(MethodInfo *)0x0);
    if (y != (System_Net_IPAddress_o *)0x0) {
      iVar2 = System_Net_IPAddress__get_AddressFamily(y,(MethodInfo *)0x0);
      if (iVar1 != iVar2) {
        iVar1 = System_Net_IPAddress__get_AddressFamily(x,(MethodInfo *)0x0);
        iVar3 = (uint)(iVar1 != 0x17) * 2 + -1;
      }
      return iVar3;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.IPhotonSocket$$GetIpAddress
// il2cpp: System_Net_IPAddress_o* ExitGames_Client_Photon_IPhotonSocket__GetIpAddress (System_String_o* address, const MethodInfo* method);
// 0x575c170
// asm: 10 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575c30a: lea rax, [rip + 0x1b1d4b7]  ; TypeInfo_ExitGames_Client_Photon_IPhotonSocket
// asm:   0x575c311: mov rcx, qword ptr [rax]
// asm:   0x575c314: mov rcx, qword ptr [rcx + 0xb8]
// asm:   0x575c31b: mov qword ptr [rcx], r14
// asm:   0x575c31e: mov rax, qword ptr [rax]
// asm:   0x575c321: mov rdi, qword ptr [rax + 0xb8]
// asm:   0x575c328: mov rsi, r14
// asm:   0x575c32b: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x575c330: jmp 0x575c2c8
// asm:   0x575c356: jmp 0x575c28b

System_Net_IPAddress_o *
ExitGames_Client_Photon_IPhotonSocket__GetIpAddress(System_String_o *address,MethodInfo *method)

{
  System_Net_IPAddress_array *pSVar1;
  System_Net_IPAddress_o *__this;
  bool bVar2;
  uint uVar3;
  int32_t iVar4;
  System_Net_IPHostEntry_o *pSVar5;
  System_String_o *pSVar6;
  uint uVar7;
  System_Net_IPAddress_o *pSStack_28;
  
  if (Il2CppMethodInitialized_07544902 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Net_IPAddress);
    il2cpp_codegen_initialize_runtime_metadata(&" not resolved");
    Il2CppMethodInitialized_07544902 = '\x01';
  }
  pSStack_28 = (System_Net_IPAddress_o *)0x0;
  if ((TypeInfo_System_Net_IPAddress->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Net_IPAddress);
  }
  bVar2 = System_Net_IPAddress__TryParse(address,&pSStack_28,(MethodInfo *)0x0);
  if (!bVar2) {
    pSVar5 = System_Net_Dns__GetHostEntry(address,(MethodInfo *)0x0);
    if ((pSVar5 == (System_Net_IPHostEntry_o *)0x0) ||
       (pSVar1 = (pSVar5->fields).addressList, pSVar1 == (System_Net_IPAddress_array *)0x0)) {
label_0575c35b:
      ThrowNullReferenceException();
    }
    uVar3 = (uint)pSVar1->max_length;
    if (0 < (int)uVar3) {
      uVar7 = 0;
      do {
        if (uVar3 <= uVar7) {
          ThrowIndexOutOfRangeException();
        }
        __this = pSVar1->m_Items[(int)uVar7];
        if (__this == (System_Net_IPAddress_o *)0x0) goto label_0575c35b;
        iVar4 = System_Net_IPAddress__get_AddressFamily(__this,(MethodInfo *)0x0);
        if (iVar4 == 0x17) {
          pSVar6 = (*(__this->klass->vtable)._3_ToString.methodPtr)
                             (__this,(__this->klass->vtable)._3_ToString.method);
          if (Il2CppMethodInitialized_07544945 == '\0') {
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonSocket);
            Il2CppMethodInitialized_07544945 = '\x01';
          }
          TypeInfo_ExitGames_Client_Photon_IPhotonSocket->static_fields->_ServerIpAddress_k__BackingField =
               pSVar6;
          Il2CppCodeGenWriteBarrier
                    (&TypeInfo_ExitGames_Client_Photon_IPhotonSocket->static_fields->
                      _ServerIpAddress_k__BackingField);
          return __this;
        }
        if ((pSStack_28 == (System_Net_IPAddress_o *)0x0) &&
           (iVar4 = System_Net_IPAddress__get_AddressFamily(__this,(MethodInfo *)0x0), iVar4 == 2)) {
          pSStack_28 = __this;
        }
        uVar7 = uVar7 + 1;
        uVar3 = (uint)pSVar1->max_length;
      } while ((int)uVar7 < (int)uVar3);
    }
    if (pSStack_28 == (System_Net_IPAddress_o *)0x0) {
      pSVar6 = System_String__Concat_52f0320(address," not resolved",(MethodInfo *)0x0);
    }
    else {
      pSVar6 = (*(pSStack_28->klass->vtable)._3_ToString.methodPtr)
                         (pSStack_28,(pSStack_28->klass->vtable)._3_ToString.method);
    }
    if (Il2CppMethodInitialized_07544945 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonSocket);
      Il2CppMethodInitialized_07544945 = '\x01';
    }
    TypeInfo_ExitGames_Client_Photon_IPhotonSocket->static_fields->_ServerIpAddress_k__BackingField = pSVar6;
    Il2CppCodeGenWriteBarrier
              (&TypeInfo_ExitGames_Client_Photon_IPhotonSocket->static_fields->
                _ServerIpAddress_k__BackingField);
  }
  return pSStack_28;
}


// ExitGames.Client.Photon.IPhotonSocket$$<HandleException>b__56_0
// il2cpp: void ExitGames_Client_Photon_IPhotonSocket___HandleException_b__56_0 (ExitGames_Client_Photon_IPhotonSocket_o* __this, const MethodInfo* method);
// 0x575c370

void ExitGames_Client_Photon_IPhotonSocket___HandleException_b__56_0
               (ExitGames_Client_Photon_IPhotonSocket_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  Il2CppMethodPointer vtableDispatch;
  undefined8 in_RDX;
  
  pEVar1 = (__this->fields).peerBase;
  if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
    ThrowNullReferenceException();
  }
  vtableDispatch = (pEVar1->klass->vtable)._11_unknown.methodPtr;
  (*vtableDispatch)(pEVar1,(pEVar1->klass->vtable)._11_unknown.method,in_RDX,vtableDispatch);
  return;
}


