// Type: ExitGames.Client.Photon.TPeer
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/TPeer.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.TPeer$$get_QueuedIncomingCommandsCount
// il2cpp: int32_t ExitGames_Client_Photon_TPeer__get_QueuedIncomingCommandsCount (ExitGames_Client_Photon_TPeer_o* __this, const MethodInfo* method);
// 0x57869c0

int32_t ExitGames_Client_Photon_TPeer__get_QueuedIncomingCommandsCount
                  (ExitGames_Client_Photon_TPeer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Queue_StreamBuffer__o *pSVar1;
  
  if (Il2CppMethodInitialized_075449f5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_get_Count);
    Il2CppMethodInitialized_075449f5 = '\x01';
  }
  pSVar1 = (__this->fields).incomingList;
  if (pSVar1 == (System_Collections_Generic_Queue_StreamBuffer__o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pSVar1->fields)._size;
}


// ExitGames.Client.Photon.TPeer$$get_QueuedOutgoingCommandsCount
// il2cpp: int32_t ExitGames_Client_Photon_TPeer__get_QueuedOutgoingCommandsCount (ExitGames_Client_Photon_TPeer_o* __this, const MethodInfo* method);
// 0x5786a00

int32_t ExitGames_Client_Photon_TPeer__get_QueuedOutgoingCommandsCount
                  (ExitGames_Client_Photon_TPeer_o *__this,MethodInfo *method)

{
  return (__this->fields).outgoingCommandsInStream;
}


// ExitGames.Client.Photon.TPeer$$.ctor
// il2cpp: void ExitGames_Client_Photon_TPeer___ctor (ExitGames_Client_Photon_TPeer_o* __this, const MethodInfo* method);
// 0x5786a10

void ExitGames_Client_Photon_TPeer___ctor(ExitGames_Client_Photon_TPeer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Queue_StreamBuffer__o *__this_00;
  System_Byte_array *pSVar1;
  
  if (Il2CppMethodInitialized_075449f6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_ctor)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Queue_StreamBuffer);
    Il2CppMethodInitialized_075449f6 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_Queue_StreamBuffer)
  ;
  System_Collections_Generic_Queue_object____ctor_3e73990
            ((System_Collections_Generic_Queue_T__o *)__this_00,0x20,
             (MethodInfo_3E73990 *)MethodInfo_System_Collections_Generic_Queue_StreamBuffer_ctor);
  (__this->fields).incomingList = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).incomingList);
  pSVar1 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,5);
  if (pSVar1 == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)pSVar1->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar1->m_Items[0] = 0xf0;
  (__this->fields).pingRequest = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pingRequest);
  (__this->fields).DoFraming = true;
  if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
  }
  ExitGames_Client_Photon_PeerBase___ctor((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
  (__this->fields).TrafficPackageHeaderSize = 0;
  return;
}


// ExitGames.Client.Photon.TPeer$$IsTransportEncrypted
// il2cpp: bool ExitGames_Client_Photon_TPeer__IsTransportEncrypted (ExitGames_Client_Photon_TPeer_o* __this, const MethodInfo* method);
// 0x5786b20

bool ExitGames_Client_Photon_TPeer__IsTransportEncrypted
               (ExitGames_Client_Photon_TPeer_o *__this,MethodInfo *method)

{
  return (__this->fields).usedTransportProtocol == 5;
}


// ExitGames.Client.Photon.TPeer$$Reset
// il2cpp: void ExitGames_Client_Photon_TPeer__Reset (ExitGames_Client_Photon_TPeer_o* __this, const MethodInfo* method);
// 0x5786b30

void ExitGames_Client_Photon_TPeer__Reset(ExitGames_Client_Photon_TPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *pEVar1;
  System_Byte_array *pSVar2;
  int32_t iVar3;
  System_Collections_Generic_Queue_StreamBuffer__o *__this_00;
  
  if (Il2CppMethodInitialized_075449f7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_ctor)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Queue_StreamBuffer);
    Il2CppMethodInitialized_075449f7 = '\x01';
  }
  ExitGames_Client_Photon_PeerBase__Reset((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
  pEVar1 = (__this->fields).photonPeer;
  if (pEVar1 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar2 = (pEVar1->fields).PayloadEncryptionSecret;
  if ((pSVar2 != (System_Byte_array *)0x0) && ((__this->fields).usedTransportProtocol != 5)) {
    (*(__this->klass->vtable)._21_InitEncryption.methodPtr)
              (__this,pSVar2,(__this->klass->vtable)._21_InitEncryption.method);
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_Queue_StreamBuffer)
  ;
  System_Collections_Generic_Queue_object____ctor_3e73990
            ((System_Collections_Generic_Queue_T__o *)__this_00,0x20,
             (MethodInfo_3E73990 *)MethodInfo_System_Collections_Generic_Queue_StreamBuffer_ctor);
  (__this->fields).incomingList = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).incomingList);
  iVar3 = ExitGames_Client_Photon_PeerBase__get_timeInt
                    ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
  (__this->fields).timestampOfLastReceive = iVar3;
  return;
}


// ExitGames.Client.Photon.TPeer$$Connect
// il2cpp: bool ExitGames_Client_Photon_TPeer__Connect (ExitGames_Client_Photon_TPeer_o* __this, System_String_o* serverAddress, System_String_o* proxyServerAddress, System_String_o* appID, Il2CppObject* photonToken, const MethodInfo* method);
// 0x5786c00

bool ExitGames_Client_Photon_TPeer__Connect
               (ExitGames_Client_Photon_TPeer_o *__this,System_String_o *serverAddress,
               System_String_o *proxyServerAddress,System_String_o *appID,Il2CppObject *photonToken,
               MethodInfo *method)

{
  uint32_t uVar1;
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar2;
  bool bVar3;
  System_Collections_Generic_List_StreamBuffer__o *__this_00;
  ExitGames_Client_Photon_TPeer_StaticFields *pEVar4;
  System_String_o *pSVar5;
  
  if (Il2CppMethodInitialized_075449f8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_StreamBuffer_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_StreamBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_TPeer);
    Il2CppMethodInitialized_075449f8 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_StreamBuffer);
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_00,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_StreamBuffer_ctor);
  (__this->fields).outgoingStream = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).outgoingStream);
  uVar1 = (TypeInfo_ExitGames_Client_Photon_TPeer->_2).cctor_finished_or_no_cctor;
  if ((__this->fields).DoFraming == false) {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_TPeer);
    }
    pEVar4 = (ExitGames_Client_Photon_TPeer_StaticFields *)
             &TypeInfo_ExitGames_Client_Photon_TPeer->static_fields->tcpMsgHead;
  }
  else {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_TPeer);
    }
    pEVar4 = TypeInfo_ExitGames_Client_Photon_TPeer->static_fields;
  }
  (__this->fields).messageHeader = pEVar4->tcpFramedMessageHead;
  Il2CppCodeGenWriteBarrier(&(__this->fields).messageHeader);
  if (((__this->fields).usedTransportProtocol & 0xfe) == 4) {
    pEVar2 = (__this->fields).PhotonSocket;
    pSVar5 = ExitGames_Client_Photon_PeerBase__PepareWebSocketUrl
                       ((ExitGames_Client_Photon_PeerBase_o *)__this,serverAddress,appID,photonToken,
                        (MethodInfo *)0x0);
    if (pEVar2 == (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) goto label_05786d46;
    (pEVar2->fields).ConnectAddress = pSVar5;
    Il2CppCodeGenWriteBarrier(&(pEVar2->fields).ConnectAddress);
  }
  pEVar2 = (__this->fields).PhotonSocket;
  if (pEVar2 != (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) {
    bVar3 = (*(pEVar2->klass->vtable)._4_Connect.methodPtr)(pEVar2,(pEVar2->klass->vtable)._4_Connect.method);
    if (bVar3) {
      (__this->fields).peerConnectionState = 1;
    }
    return bVar3;
  }
label_05786d46:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.TPeer$$OnConnect
// il2cpp: void ExitGames_Client_Photon_TPeer__OnConnect (ExitGames_Client_Photon_TPeer_o* __this, const MethodInfo* method);
// 0x5786d50

void ExitGames_Client_Photon_TPeer__OnConnect(ExitGames_Client_Photon_TPeer_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_Byte_array *data;
  MethodInfo *method_00;
  
  iVar1 = ExitGames_Client_Photon_PeerBase__get_timeInt
                    ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
  (__this->fields).lastPingResult = iVar1;
  if (((__this->fields).DoFraming != false) || ((__this->fields).PhotonToken != (Il2CppObject *)0x0)) {
    data = ExitGames_Client_Photon_PeerBase__WriteInitRequest
                     ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
    ExitGames_Client_Photon_TPeer__EnqueueInit(__this,data,method_00);
  }
  (*(__this->klass->vtable)._16_SendOutgoingCommands.methodPtr)
            (__this,(__this->klass->vtable)._16_SendOutgoingCommands.method);
  return;
}


// ExitGames.Client.Photon.TPeer$$Disconnect
// il2cpp: void ExitGames_Client_Photon_TPeer__Disconnect (ExitGames_Client_Photon_TPeer_o* __this, const MethodInfo* method);
// 0x5786fa0

void ExitGames_Client_Photon_TPeer__Disconnect(ExitGames_Client_Photon_TPeer_o *__this,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_String_o *message;
  uint8_t uVar3;
  Il2CppObject *obj;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  long lVar6;
  
  if (Il2CppMethodInitialized_075449f9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&"TPeer.Disconnect()");
    Il2CppMethodInitialized_075449f9 = '\x01';
  }
  if (((__this->fields).peerConnectionState & 0xfb) == 0) {
    return;
  }
  uVar3 = ExitGames_Client_Photon_PeerBase__get_debugOut
                    ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
  if (4 < uVar3) {
    obj = (Il2CppObject *)
          ExitGames_Client_Photon_PeerBase__get_Listener
                    ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
    message = "TPeer.Disconnect()";
    if (obj == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar1 = obj->klass;
    uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar5 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar6 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar4 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar6);
          goto label_0578706d;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_0578706d:
    (*pVVar4->methodPtr)(obj,5,message,pVVar4->method);
  }
  (*(__this->klass->vtable)._12_StopConnection.methodPtr)
            (__this,(__this->klass->vtable)._12_StopConnection.method);
  return;
}


// ExitGames.Client.Photon.TPeer$$StopConnection
// il2cpp: void ExitGames_Client_Photon_TPeer__StopConnection (ExitGames_Client_Photon_TPeer_o* __this, const MethodInfo* method);
// 0x57870a0
// eh: try 0x5787112..0x5787186 -> pad 0x5787186 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57871a2..0x57871a7 -> pad 0x57871a9 cleanup
// eh: try 0x57871ac..0x57871b6 -> pad 0x57871be catch (...) [compiler noexcept guard]
// asm: 20 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5787179: mov rdi, r14
// asm:   0x578717c: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5787186: jmp 0x5787188
// asm:   0x5787188: mov r14, rax
// asm:   0x578718b: cmp edx, 1
// asm:   0x578718e: jne 0x57871ac
// asm:   0x5787190: mov rdi, r14
// asm:   0x5787193: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5787198: mov r14, qword ptr [rax]
// asm:   0x578719b: mov qword ptr [rsp + 0x18], r14
// asm:   0x57871a0: xor ebp, ebp
// asm:   0x57871a2: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57871a7: jmp 0x578713c
// asm:   0x57871a9: mov r14, rax
// asm:   0x57871ac: lea rdi, [rsp + 0x18]
// asm:   0x57871b1: call 0x2fc9fc0  ; il2cpp_runtime_helper_02fc9fc0()
// asm:   0x57871b6: mov rdi, r14
// asm:   0x57871b9: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57871be: mov rdi, rax
// asm:   0x57871c1: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_TPeer__StopConnection(ExitGames_Client_Photon_TPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar1;
  System_Collections_Generic_Queue_StreamBuffer__o *__this_00;
  bool bStack_39;
  System_Collections_Generic_Queue_StreamBuffer__o *pSStack_38;
  undefined8 uStack_30;
  bool *pbStack_28;
  System_Collections_Generic_Queue_StreamBuffer__o **ppSStack_20;
  
  if (Il2CppMethodInitialized_075449fa == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_Clear);
    Il2CppMethodInitialized_075449fa = '\x01';
  }
  (__this->fields).peerConnectionState = 4;
  pEVar1 = (__this->fields).PhotonSocket;
  if (pEVar1 != (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) {
    (*(pEVar1->klass->vtable)._5_Disconnect.methodPtr)(pEVar1,(pEVar1->klass->vtable)._5_Disconnect.method);
  }
  pSStack_38 = (__this->fields).incomingList;
  bStack_39 = false;
  uStack_30 = 0;
  pbStack_28 = &bStack_39;
  ppSStack_20 = &pSStack_38;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_38,pbStack_28,(MethodInfo *)0x0);
  __this_00 = (__this->fields).incomingList;
  if (__this_00 == (System_Collections_Generic_Queue_StreamBuffer__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Queue_object___Clear
            ((System_Collections_Generic_Queue_T__o *)__this_00,
             (MethodInfo_3E73BA0 *)MethodInfo_System_Collections_Generic_Queue_StreamBuffer_Clear);
  if (bStack_39 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)pSStack_38,(MethodInfo *)0x0);
  }
  (__this->fields).peerConnectionState = 0;
  ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback
            ((ExitGames_Client_Photon_PeerBase_o *)__this,0x401,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.TPeer$$FetchServerTimestamp
// il2cpp: void ExitGames_Client_Photon_TPeer__FetchServerTimestamp (ExitGames_Client_Photon_TPeer_o* __this, const MethodInfo* method);
// 0x57871d0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57872bd: nop dword ptr [rax]

void ExitGames_Client_Photon_TPeer__FetchServerTimestamp
               (ExitGames_Client_Photon_TPeer_o *__this,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  uint8_t uVar3;
  Il2CppObject *obj;
  System_String_o *pSVar4;
  VirtualInvokeData *pVVar5;
  ulong uVar6;
  long lVar7;
  System_Enum_o local_30;
  uint8_t local_20;
  
  if (Il2CppMethodInitialized_075449fb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ConnectionStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&"FetchServerTimestamp() was skipped, as the client is not connected. Current ConnectionState: ");
    Il2CppMethodInitialized_075449fb = '\x01';
  }
  if (((__this->fields).peerConnectionState == 3) && ((__this->fields).ApplicationIsInitialized != false)) {
    ExitGames_Client_Photon_TPeer__SendPing(__this,method);
    (__this->fields).serverTimeOffsetIsAvailable = false;
  }
  else {
    uVar3 = ExitGames_Client_Photon_PeerBase__get_debugOut
                      ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
    if (2 < uVar3) {
      obj = (Il2CppObject *)
            ExitGames_Client_Photon_PeerBase__get_Listener
                      ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
      local_30.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_ConnectionStateValue;
      local_30.monitor = (void *)0xffffffffffffffff;
      local_20 = (__this->fields).peerConnectionState;
      pSVar4 = System_Enum__ToString(&local_30,(MethodInfo *)0x0);
      pSVar4 = System_String__Concat_52f0320("FetchServerTimestamp() was skipped, as the client is not connected. Current ConnectionState: ",pSVar4,(MethodInfo *)0x0);
      if (obj == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar1 = obj->klass;
      uVar6 = (ulong)(pIVar1->_2).interface_offsets_count;
      if (uVar6 != 0) {
        pIVar2 = (pIVar1->_1).interfaceOffsets;
        lVar7 = 0;
        do {
          if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar7) ==
              TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
            pVVar5 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar7);
            goto label_057872ed;
          }
          lVar7 = lVar7 + 0x10;
        } while (uVar6 * 0x10 != lVar7);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057872ed:
      (*pVVar5->methodPtr)(obj,3,pSVar4,pVVar5->method);
    }
  }
  return;
}


// ExitGames.Client.Photon.TPeer$$EnqueueInit
// il2cpp: void ExitGames_Client_Photon_TPeer__EnqueueInit (ExitGames_Client_Photon_TPeer_o* __this, System_Byte_array* data, const MethodInfo* method);
// 0x5786da0

void ExitGames_Client_Photon_TPeer__EnqueueInit
               (ExitGames_Client_Photon_TPeer_o *__this,System_Byte_array *data,MethodInfo *method)

{
  int32_t *piVar1;
  int count;
  il2cpp_array_size_t iVar2;
  bool bVar3;
  undefined8 in_RAX;
  ExitGames_Client_Photon_StreamBuffer_o *__this_00;
  System_Byte_array *pSVar4;
  ExitGames_Client_Photon_TrafficStats_o *pEVar5;
  MethodInfo *method_00;
  MethodInfo *method_01;
  int iVar6;
  uint uVar7;
  MethodInfo *method_02;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_075449fc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StreamBuffer);
    Il2CppMethodInitialized_075449fc = '\x01';
  }
  if (data != (System_Byte_array *)0x0) {
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StreamBuffer);
    iVar2 = data->max_length;
    if (Il2CppMethodInitialized_075449e2 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
      Il2CppMethodInitialized_075449e2 = '\x01';
    }
    System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
    pSVar4 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,(int)iVar2 + 0x20);
    (__this_00->fields).buf = pSVar4;
    Il2CppCodeGenWriteBarrier(&(__this_00->fields).buf);
    pSVar4 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,7);
    if (pSVar4 != (System_Byte_array *)0x0) {
      uVar7 = (uint)pSVar4->max_length;
      if ((uVar7 == 0) || (pSVar4->m_Items[0] = 0xfb, uVar7 < 7)) {
        ThrowIndexOutOfRangeException();
      }
      pSVar4->m_Items[6] = 1;
      uStack_38 = CONCAT44(1,(undefined4)uStack_38);
      if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
        uVar7 = (uint)pSVar4->max_length;
      }
      ExitGames_Client_Photon_Protocol__Serialize_5669790
                (uVar7 + (int)data->max_length,pSVar4,(int32_t *)((long)&uStack_38 + 4),(MethodInfo *)0x0);
      count = (int)pSVar4->max_length;
      iVar6 = (__this_00->fields).pos + count;
      ExitGames_Client_Photon_StreamBuffer__CheckSize(__this_00,iVar6,method_00);
      if ((__this_00->fields).len < iVar6) {
        (__this_00->fields).len = iVar6;
      }
      System_Buffer__BlockCopy
                ((System_Array_o *)pSVar4,0,(System_Array_o *)(__this_00->fields).buf,(__this_00->fields).pos,
                 count,(MethodInfo *)0x0);
      (__this_00->fields).pos = iVar6;
      uVar7 = (uint)data->max_length;
      iVar6 = iVar6 + uVar7;
      ExitGames_Client_Photon_StreamBuffer__CheckSize(__this_00,iVar6,method_01);
      if ((__this_00->fields).len < iVar6) {
        (__this_00->fields).len = iVar6;
      }
      method_02 = (MethodInfo *)(ulong)uVar7;
      System_Buffer__BlockCopy
                ((System_Array_o *)data,0,(System_Array_o *)(__this_00->fields).buf,(__this_00->fields).pos,
                 uVar7,(MethodInfo *)0x0);
      (__this_00->fields).pos = iVar6;
      bVar3 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled
                        ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
      if (bVar3) {
        pEVar5 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsOutgoing
                           ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
        if (pEVar5 == (ExitGames_Client_Photon_TrafficStats_o *)0x0) goto label_05786f87;
        piVar1 = &(pEVar5->fields)._ControlCommandBytes_k__BackingField;
        *piVar1 = *piVar1 + (__this_00->fields).len;
        piVar1 = &(pEVar5->fields)._ControlCommandCount_k__BackingField;
        *piVar1 = *piVar1 + 1;
      }
      ExitGames_Client_Photon_TPeer__EnqueueMessageAsPayload(__this,1,__this_00,0,method_02);
      return;
    }
  }
label_05786f87:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.TPeer$$DispatchIncomingCommands
// il2cpp: bool ExitGames_Client_Photon_TPeer__DispatchIncomingCommands (ExitGames_Client_Photon_TPeer_o* __this, const MethodInfo* method);
// 0x5787860
// eh: try 0x5787981..0x5787a0e -> pad 0x5787a17 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5787a36..0x5787a3b -> pad 0x5787b66 cleanup
// eh: try 0x5787a75..0x5787b66 -> pad 0x5787b7f (+2 call sites) catch Il2CppExceptionWrapper, cleanup
// eh: try 0x5787b69..0x5787b73 -> pad 0x5787bbf catch (...) [compiler noexcept guard]
// eh: try 0x5787b97..0x5787b9c -> pad 0x5787bb0 cleanup
// eh: try 0x5787bb3..0x5787bbd -> pad 0x5787bbf catch (...) [compiler noexcept guard]
// asm: 44 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5787a13: jmp 0x5787a17
// asm:   0x5787a15: jmp 0x5787a17
// asm:   0x5787a17: mov rbx, rax
// asm:   0x5787a1a: cmp edx, 1
// asm:   0x5787a1d: jne 0x5787b69
// asm:   0x5787a23: mov rdi, rbx
// asm:   0x5787a26: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5787a2b: mov rbx, qword ptr [rax]
// asm:   0x5787a2e: mov qword ptr [rsp + 0x20], rbx
// asm:   0x5787a33: xor r13d, r13d
// asm:   0x5787a36: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5787a3b: jmp 0x57879c8
// asm:   0x5787b20: jmp 0x5787b37
// asm:   0x5787b33: jmp 0x5787ac3
// asm:   0x5787b4c: mov rdi, rbx
// asm:   0x5787b4f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5787b59: mov rdi, r15
// asm:   0x5787b5c: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5787b66: mov rbx, rax
// asm:   0x5787b69: lea rdi, [rsp + 0x20]
// asm:   0x5787b6e: call 0x2fc9ff0  ; il2cpp_runtime_helper_02fc9ff0()
// asm:   0x5787b73: mov rdi, rbx
// asm:   0x5787b76: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5787b7b: jmp 0x5787b7f
// asm:   0x5787b7d: jmp 0x5787b7f
// asm:   0x5787b7f: mov rbx, rax
// asm:   0x5787b82: cmp edx, 1
// asm:   0x5787b85: jne 0x5787bb3
// asm:   0x5787b87: mov rdi, rbx
// asm:   0x5787b8a: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5787b8f: mov r15, qword ptr [rax]
// asm:   0x5787b92: mov qword ptr [rsp + 0x20], r15
// asm:   0x5787b97: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5787b9c: xor ebp, ebp
// asm:   0x5787b9e: xor ebx, ebx
// asm:   0x5787ba0: cmp byte ptr [rsp + 0xe], 0
// asm:   0x5787ba5: jne 0x5787ab7
// asm:   0x5787bab: jmp 0x5787ac3
// asm:   0x5787bb0: mov rbx, rax
// asm:   0x5787bb3: lea rdi, [rsp + 0x20]
// asm:   0x5787bb8: call 0x2fca020  ; il2cpp_runtime_helper_02fca020()
// asm:   0x5787bbd: jmp 0x5787b73
// asm:   0x5787bbf: mov rdi, rax
// asm:   0x5787bc2: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_TPeer__DispatchIncomingCommands
               (ExitGames_Client_Photon_TPeer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Queue_PeerBase_MyAction__o *__this_00;
  System_Collections_Generic_Queue_StreamBuffer__o *__this_01;
  bool bVar1;
  int32_t iVar2;
  int32_t iVar3;
  ExitGames_Client_Photon_PeerBase_MyAction_o *__this_02;
  Il2CppObject *pIVar4;
  ExitGames_Client_Photon_StreamBuffer_o *buff;
  int iVar5;
  System_Collections_Generic_Queue_PeerBase_MyAction__o **ppSVar6;
  int iVar7;
  bool bStack_5a;
  bool bStack_59;
  System_Collections_Generic_Queue_PeerBase_MyAction__o *pSStack_58;
  System_Collections_Generic_Queue_PeerBase_MyAction__o *pSStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  System_Collections_Generic_Queue_PeerBase_MyAction__o **ppSStack_38;
  
  if (Il2CppMethodInitialized_075449fd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase_MyAction);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_Dequeue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_PeerBase_MyAction_Dequeue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_PeerBase_MyAction_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_get_Count);
    Il2CppMethodInitialized_075449fd = '\x01';
  }
  pSStack_50 = (System_Collections_Generic_Queue_PeerBase_MyAction__o *)0x0;
  pSStack_58 = (System_Collections_Generic_Queue_PeerBase_MyAction__o *)0x0;
  bStack_5a = false;
  if ((__this->fields).peerConnectionState == 3) {
    iVar2 = ExitGames_Client_Photon_PeerBase__get_timeInt
                      ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
    iVar7 = (__this->fields).timestampOfLastReceive;
    iVar3 = ExitGames_Client_Photon_PeerBase__get_DisconnectTimeout
                      ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
    if (iVar3 < iVar2 - iVar7) {
      ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback
                ((ExitGames_Client_Photon_PeerBase_o *)__this,0x410,(MethodInfo *)0x0);
      __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase_MyAction)
      ;
      ExitGames_Client_Photon_PeerBase_MyAction___ctor
                (__this_02,(Il2CppObject *)__this,(intptr_t)(__this->klass->vtable)._11_Disconnect.method,
                 (MethodInfo *)0x0);
      ExitGames_Client_Photon_PeerBase__EnqueueActionForDispatch
                ((ExitGames_Client_Photon_PeerBase_o *)__this,__this_02,(MethodInfo *)0x0);
    }
  }
  pIVar4 = (Il2CppObject *)0x0;
  ppSVar6 = &pSStack_50;
  while( true ) {
    pSStack_50 = (__this->fields).ActionQueue;
    bStack_59 = false;
    uStack_48 = 0;
    pbStack_40 = &bStack_59;
    ppSStack_38 = ppSVar6;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_50,&bStack_59,(MethodInfo *)0x0);
    __this_00 = (__this->fields).ActionQueue;
    if (__this_00 == (System_Collections_Generic_Queue_PeerBase_MyAction__o *)0x0) {
      ThrowNullReferenceException();
    }
    if ((__this_00->fields)._size < 1) {
      iVar7 = 8;
    }
    else {
      pIVar4 = System_Collections_Generic_Queue_object___Dequeue
                         ((System_Collections_Generic_Queue_T__o *)__this_00,
                          (MethodInfo_3E74090 *)
                          MethodInfo_System_Collections_Generic_Queue_PeerBase_MyAction_Dequeue);
      iVar7 = 9;
    }
    if (bStack_59 != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)pSStack_50,(MethodInfo *)0x0);
    }
    if ((iVar7 != 0) && (iVar7 != 9)) break;
    if (pIVar4 == (Il2CppObject *)0x0) {
label_05787b54:
      ThrowNullReferenceException();
    }
    (*pIVar4[1].monitor)(pIVar4[4].klass,pIVar4[2].monitor);
  }
  if (iVar7 == 8) {
    pSStack_58 = (System_Collections_Generic_Queue_PeerBase_MyAction__o *)(__this->fields).incomingList;
    bStack_5a = false;
    uStack_48 = 0;
    pbStack_40 = &bStack_5a;
    ppSStack_38 = &pSStack_58;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_58,pbStack_40,(MethodInfo *)0x0);
    __this_01 = (__this->fields).incomingList;
    if (__this_01 == (System_Collections_Generic_Queue_StreamBuffer__o *)0x0) {
      ThrowNullReferenceException();
    }
    if ((__this_01->fields)._size < 1) {
      iVar5 = 0xb;
      iVar7 = 0xb;
      buff = (ExitGames_Client_Photon_StreamBuffer_o *)0x0;
    }
    else {
      buff = System_Collections_Generic_Queue_object___Dequeue
                       ((System_Collections_Generic_Queue_T__o *)__this_01,
                        (MethodInfo_3E74090 *)MethodInfo_System_Collections_Generic_Queue_StreamBuffer_Dequeue
                       );
      iVar5 = 0xc;
      iVar7 = 0xc;
    }
    if (bStack_5a != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)pSStack_58,(MethodInfo *)0x0);
      iVar7 = iVar5;
    }
    if ((iVar7 == 0xc) || (iVar7 == 0)) {
      if (buff == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05787b54;
      (__this->fields).ByteCountCurrentDispatch = (buff->fields).len + 3;
      bVar1 = (*(__this->klass->vtable)._20_DeserializeMessageAndCallback.methodPtr)
                        (__this,buff,(__this->klass->vtable)._20_DeserializeMessageAndCallback.method);
      ppSVar6 = (System_Collections_Generic_Queue_PeerBase_MyAction__o **)(ulong)bVar1;
      if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
      }
      ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut(buff,(MethodInfo *)0x0);
    }
    else {
      ppSVar6 = (System_Collections_Generic_Queue_PeerBase_MyAction__o **)0x0;
    }
  }
  return (bool)((byte)ppSVar6 & 1);
}


// ExitGames.Client.Photon.TPeer$$SendOutgoingCommands
// il2cpp: bool ExitGames_Client_Photon_TPeer__SendOutgoingCommands (ExitGames_Client_Photon_TPeer_o* __this, const MethodInfo* method);
// 0x5787bd0
// eh: try 0x5787cb2..0x5787e54 -> pad 0x5787e56 (+9 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5787e7e..0x5787e83 -> pad 0x5787e8a cleanup
// eh: try 0x5787e8d..0x5787e97 -> pad 0x5787e9f catch (...) [compiler noexcept guard]
// asm: 36 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5787cdf: nop 
// asm:   0x5787d7f: jmp 0x5787e33
// asm:   0x5787df6: test r14, r14
// asm:   0x5787df9: jne 0x5787e47
// asm:   0x5787dfb: cmp ebx, 3
// asm:   0x5787dfe: je 0x5787e04
// asm:   0x5787e00: test ebx, ebx
// asm:   0x5787e02: jne 0x5787e0a
// asm:   0x5787e47: mov rdi, r14
// asm:   0x5787e4a: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5787e54: jmp 0x5787e64
// asm:   0x5787e56: jmp 0x5787e64
// asm:   0x5787e58: jmp 0x5787e64
// asm:   0x5787e5a: jmp 0x5787e64
// asm:   0x5787e5c: jmp 0x5787e64
// asm:   0x5787e5e: jmp 0x5787e64
// asm:   0x5787e60: jmp 0x5787e64
// asm:   0x5787e62: jmp 0x5787e64
// asm:   0x5787e64: mov rbx, rax
// asm:   0x5787e67: cmp edx, 1
// asm:   0x5787e6a: jne 0x5787e8d
// asm:   0x5787e6c: mov rdi, rbx
// asm:   0x5787e6f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5787e74: mov r14, qword ptr [rax]
// asm:   0x5787e77: mov qword ptr [rsp + 0x10], r14
// asm:   0x5787e7c: xor ebx, ebx
// asm:   0x5787e7e: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5787e83: xor ebp, ebp
// asm:   0x5787e85: jmp 0x5787de3
// asm:   0x5787e8a: mov rbx, rax
// asm:   0x5787e8d: lea rdi, [rsp + 0x10]
// asm:   0x5787e92: call 0x2fca050  ; il2cpp_runtime_helper_02fca050()
// asm:   0x5787e97: mov rdi, rbx
// asm:   0x5787e9a: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5787e9f: mov rdi, rax
// asm:   0x5787ea2: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_TPeer__SendOutgoingCommands
               (ExitGames_Client_Photon_TPeer_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ExitGames_Client_Photon_IPhotonSocket_o *__this_00;
  bool bVar2;
  bool bVar3;
  int32_t iVar4;
  int32_t iVar5;
  ExitGames_Client_Photon_StreamBuffer_o *buff;
  MethodInfo *in_RCX;
  MethodInfo *method_00;
  System_Collections_Generic_List_StreamBuffer__o *pSVar6;
  int iVar7;
  int iVar8;
  bool bStack_51;
  System_Collections_Generic_List_StreamBuffer__o *pSStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  System_Collections_Generic_List_StreamBuffer__o **ppSStack_38;
  
  if (Il2CppMethodInitialized_075449fe == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_StreamBuffer_RemoveRange);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_StreamBuffer_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_StreamBuffer_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    Il2CppMethodInitialized_075449fe = '\x01';
  }
  if ((__this->fields).peerConnectionState == 0) {
    bVar2 = false;
  }
  else {
    __this_00 = (__this->fields).PhotonSocket;
    if (__this_00 == (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar2 = false;
    bVar3 = ExitGames_Client_Photon_IPhotonSocket__get_Connected(__this_00,(MethodInfo *)0x0);
    if (bVar3) {
      iVar4 = ExitGames_Client_Photon_PeerBase__get_timeInt
                        ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
      (__this->fields).timeLastSendOutgoing = iVar4;
      iVar4 = ExitGames_Client_Photon_PeerBase__get_timeInt
                        ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
      iVar8 = (__this->fields).lastPingResult;
      method_00 = (MethodInfo *)0x0;
      iVar5 = ExitGames_Client_Photon_PeerBase__get_timePingInterval
                        ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
      if (iVar5 < iVar4 - iVar8) {
        ExitGames_Client_Photon_TPeer__SendPing(__this,method_00);
      }
      pSStack_50 = (__this->fields).outgoingStream;
      bStack_51 = false;
      uStack_48 = 0;
      pbStack_40 = &bStack_51;
      ppSStack_38 = &pSStack_50;
      System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_50,pbStack_40,(MethodInfo *)0x0);
      pSVar6 = (__this->fields).outgoingStream;
      if (pSVar6 == (System_Collections_Generic_List_StreamBuffer__o *)0x0) {
label_05787e38:
        ThrowNullReferenceException();
      }
      if ((pSVar6->fields)._size < 1) {
        iVar4 = 0;
        iVar8 = 0;
        pSVar6 = (__this->fields).outgoingStream;
      }
      else {
        iVar7 = 0;
        iVar5 = 0;
        do {
          iVar8 = iVar5;
          buff = System_Collections_Generic_List_object___get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar6,iVar8,
                            (MethodInfo_395CF20 *)
                            MethodInfo_System_Collections_Generic_List_StreamBuffer_get_Item);
          if (buff == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
            ThrowNullReferenceException();
          }
          iVar4 = ExitGames_Client_Photon_TPeer__SendData(__this,(buff->fields).buf,(buff->fields).len,in_RCX)
          ;
          if (iVar4 == 4) {
            iVar4 = 4;
            pSVar6 = (__this->fields).outgoingStream;
            if (pSVar6 != (System_Collections_Generic_List_StreamBuffer__o *)0x0) goto label_05787d9d;
            goto label_05787e33;
          }
          iVar7 = iVar7 + (buff->fields).len;
          if (iVar4 != 5) {
            if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
            }
            ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut(buff,(MethodInfo *)0x0);
          }
          iVar5 = ExitGames_Client_Photon_PeerBase__get_mtu
                            ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
          if ((iVar5 <= iVar7) || (iVar4 == 5)) break;
          pSVar6 = (__this->fields).outgoingStream;
          if (pSVar6 == (System_Collections_Generic_List_StreamBuffer__o *)0x0) goto label_05787e38;
          iVar5 = iVar8 + 1;
        } while (iVar8 + 1 < (pSVar6->fields)._size);
        iVar8 = iVar8 + 1;
        pSVar6 = (__this->fields).outgoingStream;
      }
      if (pSVar6 == (System_Collections_Generic_List_StreamBuffer__o *)0x0) {
label_05787e33:
        ThrowNullReferenceException();
      }
label_05787d9d:
      System_Collections_Generic_List_object___RemoveRange
                ((System_Collections_Generic_List_object__o *)pSVar6,0,iVar8,
                 (MethodInfo_395F1A0 *)MethodInfo_System_Collections_Generic_List_StreamBuffer_RemoveRange);
      piVar1 = &(__this->fields).outgoingCommandsInStream;
      *piVar1 = *piVar1 - iVar8;
      if (iVar4 - 6U < 0xfffffffe) {
        pSVar6 = (__this->fields).outgoingStream;
        if (pSVar6 == (System_Collections_Generic_List_StreamBuffer__o *)0x0) {
          ThrowNullReferenceException();
        }
        bVar2 = 0 < (pSVar6->fields)._size;
      }
      else {
        bVar2 = false;
      }
      if (bStack_51 != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)pSStack_50,(MethodInfo *)0x0);
      }
    }
  }
  return bVar2;
}


// ExitGames.Client.Photon.TPeer$$SendAcksOnly
// il2cpp: bool ExitGames_Client_Photon_TPeer__SendAcksOnly (ExitGames_Client_Photon_TPeer_o* __this, const MethodInfo* method);
// 0x5788140

bool ExitGames_Client_Photon_TPeer__SendAcksOnly(ExitGames_Client_Photon_TPeer_o *__this,MethodInfo *method)

{
  int iVar1;
  ExitGames_Client_Photon_IPhotonSocket_o *__this_00;
  bool bVar2;
  int32_t iVar3;
  int32_t iVar4;
  MethodInfo *method_00;
  
  __this_00 = (__this->fields).PhotonSocket;
  if (__this_00 != (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) {
    bVar2 = ExitGames_Client_Photon_IPhotonSocket__get_Connected(__this_00,(MethodInfo *)0x0);
    if ((bVar2) && ((__this->fields).peerConnectionState == 3)) {
      iVar3 = ExitGames_Client_Photon_PeerBase__get_timeInt
                        ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
      iVar1 = (__this->fields).lastPingResult;
      method_00 = (MethodInfo *)0x0;
      iVar4 = ExitGames_Client_Photon_PeerBase__get_timePingInterval
                        ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
      if (iVar4 < iVar3 - iVar1) {
        ExitGames_Client_Photon_TPeer__SendPing(__this,method_00);
      }
    }
  }
  return false;
}


// ExitGames.Client.Photon.TPeer$$EnqueuePhotonMessage
// il2cpp: bool ExitGames_Client_Photon_TPeer__EnqueuePhotonMessage (ExitGames_Client_Photon_TPeer_o* __this, ExitGames_Client_Photon_StreamBuffer_o* opBytes, ExitGames_Client_Photon_SendOptions_o sendParams, const MethodInfo* method);
// 0x57881a0

bool ExitGames_Client_Photon_TPeer__EnqueuePhotonMessage
               (ExitGames_Client_Photon_TPeer_o *__this,ExitGames_Client_Photon_StreamBuffer_o *opBytes,
               ExitGames_Client_Photon_SendOptions_o sendParams,MethodInfo *method)

{
  bool bVar1;
  MethodInfo *in_R8;
  
  bVar1 = ExitGames_Client_Photon_TPeer__EnqueueMessageAsPayload
                    (__this,sendParams.fields.DeliveryMode,opBytes,sendParams.fields.Channel,in_R8);
  return bVar1;
}


// ExitGames.Client.Photon.TPeer$$EnqueueMessageAsPayload
// il2cpp: bool ExitGames_Client_Photon_TPeer__EnqueueMessageAsPayload (ExitGames_Client_Photon_TPeer_o* __this, int32_t deliveryMode, ExitGames_Client_Photon_StreamBuffer_o* opMessage, uint8_t channelId, const MethodInfo* method);
// 0x5787510
// eh: try 0x5787648..0x5787790 -> pad 0x5787810 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x578782c..0x5787831 -> pad 0x5787836 cleanup
// eh: try 0x5787839..0x5787843 -> pad 0x578784b catch (...) [compiler noexcept guard]
// asm: 20 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x578779a: mov rdi, rbx
// asm:   0x578779d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5787810: jmp 0x5787812
// asm:   0x5787812: mov rbx, rax
// asm:   0x5787815: cmp edx, 1
// asm:   0x5787818: jne 0x5787839
// asm:   0x578781a: mov rdi, rbx
// asm:   0x578781d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5787822: mov rbx, qword ptr [rax]
// asm:   0x5787825: mov qword ptr [rsp + 0x10], rbx
// asm:   0x578782a: xor ebp, ebp
// asm:   0x578782c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5787831: jmp 0x57876c4
// asm:   0x5787836: mov rbx, rax
// asm:   0x5787839: lea rdi, [rsp + 0x10]
// asm:   0x578783e: call 0x2fca080  ; il2cpp_runtime_helper_02fca080()
// asm:   0x5787843: mov rdi, rbx
// asm:   0x5787846: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x578784b: mov rdi, rax
// asm:   0x578784e: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_TPeer__EnqueueMessageAsPayload
               (ExitGames_Client_Photon_TPeer_o *__this,int32_t deliveryMode,
               ExitGames_Client_Photon_StreamBuffer_o *opMessage,uint8_t channelId,MethodInfo *method)

{
  int32_t *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int32_t value;
  uint uVar4;
  int iVar5;
  System_Byte_array *target;
  System_Collections_Generic_List_StreamBuffer__o *__this_00;
  ExitGames_Client_Photon_StreamBuffer_array *pEVar6;
  bool bVar7;
  ExitGames_Client_Photon_TrafficStats_o *pEVar8;
  ExitGames_Client_Photon_TrafficStatsGameLevel_o *pEVar9;
  Il2CppClass *pIVar10;
  Il2CppObject *actualValue;
  System_ArgumentOutOfRangeException_o *__this_01;
  System_String_o *paramName;
  MethodInfo *pMVar11;
  uint8_t uVar12;
  bool local_55;
  int32_t local_54;
  System_Collections_Generic_List_StreamBuffer__o *local_50;
  int32_t local_48 [2];
  bool *local_40;
  System_Collections_Generic_List_StreamBuffer__o **local_38;
  
  if (Il2CppMethodInitialized_075449ff == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_StreamBuffer_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_075449ff = '\x01';
  }
  local_54 = 0;
  local_50 = (System_Collections_Generic_List_StreamBuffer__o *)0x0;
  local_55 = false;
  if (opMessage == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    return false;
  }
  if ((__this->fields).DoFraming != false) {
    target = (opMessage->fields).buf;
    local_54 = 1;
    value = (opMessage->fields).len;
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    ExitGames_Client_Photon_Protocol__Serialize_5669790(value,target,&local_54,(MethodInfo *)0x0);
    if (target == (System_Byte_array *)0x0) goto label_05787795;
    uVar4 = (uint)target->max_length;
    if (uVar4 < 6) goto label_05787790;
    target->m_Items[5] = channelId;
    switch(deliveryMode) {
    case 0:
      if (uVar4 < 7) goto label_05787790;
      uVar12 = 0;
      goto label_05787617;
    case 1:
      uVar12 = 1;
      break;
    case 2:
      uVar12 = 2;
      break;
    case 3:
      uVar12 = 3;
      break;
    default:
      local_48[0] = deliveryMode;
      pIVar10 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_DeliveryMode);
      actualValue = il2cpp_vm_Object_Box(pIVar10,local_48);
      pIVar10 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentOutOfRangeException);
      __this_01 = (System_ArgumentOutOfRangeException_o *)il2cpp_codegen_object_new(pIVar10);
      paramName = il2cpp_codegen_get_runtime_metadata(&"DeliveryMode");
      System_ArgumentOutOfRangeException___ctor_5416650
                (__this_01,paramName,actualValue,(System_String_o *)0x0,(MethodInfo *)0x0);
      pMVar11 = il2cpp_codegen_get_runtime_metadata
                          (&MethodInfo_ExitGames_Client_Photon_TPeer_EnqueueMessageAsPayload);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_01,pMVar11);
    }
    if (uVar4 < 7) {
label_05787790:
      ThrowIndexOutOfRangeException();
    }
label_05787617:
    target->m_Items[6] = uVar12;
  }
  local_50 = (__this->fields).outgoingStream;
  local_55 = false;
  local_48[0] = 0;
  local_48[1] = 0;
  local_40 = &local_55;
  local_38 = &local_50;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_50,local_40,(MethodInfo *)0x0);
  pMVar11 = MethodInfo_System_Collections_Generic_List_StreamBuffer_Add;
  __this_00 = (__this->fields).outgoingStream;
  if (__this_00 == (System_Collections_Generic_List_StreamBuffer__o *)0x0) {
label_0578778b:
    ThrowNullReferenceException();
  }
  piVar1 = &(__this_00->fields)._version;
  *piVar1 = *piVar1 + 1;
  pEVar6 = (__this_00->fields)._items;
  if (pEVar6 == (ExitGames_Client_Photon_StreamBuffer_array *)0x0) goto label_0578778b;
  uVar4 = (__this_00->fields)._size;
  if (uVar4 < (uint)pEVar6->max_length) {
    (__this_00->fields)._size = uVar4 + 1;
    pEVar6->m_Items[(int)uVar4] = opMessage;
    Il2CppCodeGenWriteBarrier(pEVar6->m_Items + (int)uVar4);
  }
  else {
    System_Collections_Generic_List_object___AddWithResize
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)opMessage,
               (MethodInfo_395D230 *)pMVar11->klass->rgctx_data[0xe].method);
  }
  piVar1 = &(__this->fields).outgoingCommandsInStream;
  *piVar1 = *piVar1 + 1;
  if (local_55 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_50,(MethodInfo *)0x0);
  }
  iVar5 = (opMessage->fields).len;
  (__this->fields).ByteCountLastOperation = iVar5;
  bVar7 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled
                    ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
  if (bVar7) {
    switch(deliveryMode) {
    case 0:
    case 2:
      pEVar8 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsOutgoing
                         ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
      if (pEVar8 == (ExitGames_Client_Photon_TrafficStats_o *)0x0) goto label_05787795;
      piVar1 = &(pEVar8->fields)._UnreliableCommandBytes_k__BackingField;
      *piVar1 = *piVar1 + iVar5;
      piVar1 = &(pEVar8->fields)._UnreliableCommandCount_k__BackingField;
      *piVar1 = *piVar1 + 1;
      break;
    case 1:
    case 3:
      pEVar8 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsOutgoing
                         ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
      if (pEVar8 == (ExitGames_Client_Photon_TrafficStats_o *)0x0) goto label_05787795;
      piVar1 = &(pEVar8->fields)._ReliableCommandBytes_k__BackingField;
      *piVar1 = *piVar1 + iVar5;
      piVar1 = &(pEVar8->fields)._ReliableCommandCount_k__BackingField;
      *piVar1 = *piVar1 + 1;
    }
    pEVar9 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsGameLevel
                       ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
    if (pEVar9 == (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0) {
label_05787795:
      ThrowNullReferenceException();
    }
    uVar2 = (pEVar9->fields)._OperationByteCount_k__BackingField;
    uVar3 = (pEVar9->fields)._OperationCount_k__BackingField;
    (pEVar9->fields)._OperationByteCount_k__BackingField = iVar5 + uVar2;
    (pEVar9->fields)._OperationCount_k__BackingField = uVar3 + 1;
  }
  return true;
}


// ExitGames.Client.Photon.TPeer$$SendPing
// il2cpp: void ExitGames_Client_Photon_TPeer__SendPing (ExitGames_Client_Photon_TPeer_o* __this, const MethodInfo* method);
// 0x5787310

void ExitGames_Client_Photon_TPeer__SendPing(ExitGames_Client_Photon_TPeer_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  bool bVar3;
  int32_t value;
  ExitGames_Client_Photon_TrafficStats_o *pEVar4;
  ExitGames_Client_Photon_ParameterDictionary_o *__this_00;
  ExitGames_Client_Photon_StreamBuffer_o *buff;
  MethodInfo *pMVar5;
  System_Byte_array *pSVar6;
  int32_t local_1c;
  
  if (Il2CppMethodInitialized_07544a00 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ParameterDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonCodes);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_07544a00 = '\x01';
  }
  value = ExitGames_Client_Photon_PeerBase__get_timeInt
                    ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
  (__this->fields).lastPingResult = value;
  if ((__this->fields).DoFraming != false) {
    local_1c = 1;
    pSVar6 = (__this->fields).pingRequest;
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    pMVar5 = (MethodInfo *)0x0;
    ExitGames_Client_Photon_Protocol__Serialize_5669790(value,pSVar6,&local_1c,(MethodInfo *)0x0);
    bVar3 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled
                      ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
    if (bVar3) {
      pEVar4 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsOutgoing
                         ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
      pSVar6 = (__this->fields).pingRequest;
      if ((pSVar6 == (System_Byte_array *)0x0) || (pEVar4 == (ExitGames_Client_Photon_TrafficStats_o *)0x0))
      goto label_057874f1;
      uVar2 = (uint)pSVar6->max_length;
      pMVar5 = (MethodInfo *)(ulong)uVar2;
      piVar1 = &(pEVar4->fields)._ControlCommandBytes_k__BackingField;
      *piVar1 = *piVar1 + uVar2;
      piVar1 = &(pEVar4->fields)._ControlCommandCount_k__BackingField;
      *piVar1 = *piVar1 + 1;
    }
    else {
      pSVar6 = (__this->fields).pingRequest;
      if (pSVar6 == (System_Byte_array *)0x0) goto label_057874f1;
    }
    ExitGames_Client_Photon_TPeer__SendData(__this,pSVar6,(int32_t)pSVar6->max_length,pMVar5);
    return;
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ParameterDictionary);
  ExitGames_Client_Photon_ParameterDictionary___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
    ExitGames_Client_Photon_ParameterDictionary__Add_565e430(__this_00,1,value,(MethodInfo *)0x0);
    if ((TypeInfo_ExitGames_Client_Photon_PhotonCodes->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonCodes);
    }
    pMVar5 = (MethodInfo *)&g_data_00000006;
    buff = ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage_565f5e0
                     ((ExitGames_Client_Photon_PeerBase_o *)__this,
                      TypeInfo_ExitGames_Client_Photon_PhotonCodes->static_fields->Ping,__this_00,6,false,
                      (MethodInfo *)0x0);
    if (buff != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      ExitGames_Client_Photon_TPeer__SendData(__this,(buff->fields).buf,(buff->fields).len,pMVar5);
      bVar3 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled
                        ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
      if (bVar3) {
        pEVar4 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsOutgoing
                           ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
        if (pEVar4 == (ExitGames_Client_Photon_TrafficStats_o *)0x0) goto label_057874f1;
        piVar1 = &(pEVar4->fields)._ControlCommandBytes_k__BackingField;
        *piVar1 = *piVar1 + (buff->fields).len;
        piVar1 = &(pEVar4->fields)._ControlCommandCount_k__BackingField;
        *piVar1 = *piVar1 + 1;
      }
      if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
      }
      ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut(buff,(MethodInfo *)0x0);
      return;
    }
  }
label_057874f1:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.TPeer$$SendData
// il2cpp: int32_t ExitGames_Client_Photon_TPeer__SendData (ExitGames_Client_Photon_TPeer_o* __this, System_Byte_array* data, int32_t length, const MethodInfo* method);
// 0x5787eb0
// eh: try 0x5787ee9..0x5788007 -> pad 0x578802b (+14 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5788044..0x578811e -> pad 0x578811e (+1 call sites) cleanup
// eh: try 0x5788121..0x5788126 -> pad 0x578812e catch (...) [compiler noexcept guard]
// asm: 84 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5787fde: mov r14d, ebp
// asm:   0x5788007: mov r15, rax
// asm:   0x578800a: mov r14d, ebp
// asm:   0x578800d: jmp 0x5788030
// asm:   0x578800f: jmp 0x578802d
// asm:   0x5788011: mov r15, rax
// asm:   0x5788014: xor r14d, r14d
// asm:   0x5788017: jmp 0x5788030
// asm:   0x5788019: jmp 0x578802d
// asm:   0x578801b: jmp 0x578802d
// asm:   0x578801d: jmp 0x578802d
// asm:   0x578801f: jmp 0x578802d
// asm:   0x5788021: jmp 0x578802d
// asm:   0x5788023: jmp 0x578802d
// asm:   0x5788025: jmp 0x578802d
// asm:   0x5788027: jmp 0x578802d
// asm:   0x5788029: jmp 0x578802d
// asm:   0x578802b: jmp 0x578802d
// asm:   0x578802d: mov r15, rax
// asm:   0x5788030: cmp edx, 1
// asm:   0x5788033: jne 0x5788126
// asm:   0x5788039: mov rdi, r15
// asm:   0x578803c: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5788041: mov rbp, rax
// asm:   0x5788044: lea rdi, [rip + 0x1af0075]  ; TypeInfo_System_Exception
// asm:   0x578804b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5788050: mov rcx, qword ptr [rbp]
// asm:   0x5788054: mov rsi, qword ptr [rcx]
// asm:   0x5788057: mov rdi, rax
// asm:   0x578805a: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x578805f: test al, al
// asm:   0x5788061: je 0x57880fc
// asm:   0x5788067: mov rbp, qword ptr [rbp]
// asm:   0x578806b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5788070: mov rdi, r13
// asm:   0x5788073: xor esi, esi
// asm:   0x5788075: call 0x5752910  ; ExitGames_Client_Photon_PeerBase__get_debugOut()
// asm:   0x578807a: test al, al
// asm:   0x578807c: je 0x57880cd
// asm:   0x578807e: mov rdi, r13
// asm:   0x5788081: xor esi, esi
// asm:   0x5788083: call 0x5752830  ; ExitGames_Client_Photon_PeerBase__get_Listener()
// asm:   0x5788088: test rbp, rbp
// asm:   0x578808b: je 0x57880f7
// asm:   0x578808d: mov rbx, rax
// asm:   0x5788090: mov rax, qword ptr [rbp]
// asm:   0x5788094: mov rsi, qword ptr [rax + 0x170]
// asm:   0x578809b: mov rdi, rbp
// asm:   0x578809e: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x57880a4: test rbx, rbx
// asm:   0x57880a7: je 0x57880f7
// asm:   0x57880a9: mov r15, rax
// asm:   0x57880ac: lea rdi, [rip + 0x1af170d]  ; TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener
// asm:   0x57880b3: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57880b8: xor edi, edi
// asm:   0x57880ba: mov rsi, rax
// asm:   0x57880bd: mov rdx, rbx
// asm:   0x57880c0: mov ecx, 1
// asm:   0x57880c5: mov r8, r15
// asm:   0x57880c8: call 0x2fc8170  ; il2cpp_runtime_helper_02fc8170()
// asm:   0x57880cd: lea rdi, [rip + 0x1af53ac]  ; TypeInfo_ExitGames_Client_Photon_SupportClass
// asm:   0x57880d4: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57880d9: cmp dword ptr [rax + 0xe4], 0
// asm:   0x57880e0: jne 0x57880ea
// asm:   0x57880e2: mov rdi, rax
// asm:   0x57880e5: call 0x30d6240  ; il2cpp_codegen_runtime_class_init()
// asm:   0x57880ea: mov rdi, rbp
// asm:   0x57880ed: call 0x5784400  ; ExitGames_Client_Photon_SupportClass__WriteStackTrace()
// asm:   0x57880f2: jmp 0x5787fe1
// asm:   0x57880f7: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x57880fc: mov edi, 8
// asm:   0x5788101: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5788106: mov rcx, qword ptr [rbp]
// asm:   0x578810a: mov qword ptr [rax], rcx
// asm:   0x578810d: lea rsi, [rip + 0x16a53ec]
// asm:   0x5788114: mov rdi, rax
// asm:   0x5788117: xor edx, edx
// asm:   0x5788119: call 0x6e255c0  ; __cxa_throw()
// asm:   0x578811e: mov r15, rax
// asm:   0x5788121: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5788126: mov rdi, r15
// asm:   0x5788129: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x578812e: mov rdi, rax
// asm:   0x5788131: call 0x2ab61e0  ; __clang_call_terminate()

int32_t ExitGames_Client_Photon_TPeer__SendData
                  (ExitGames_Client_Photon_TPeer_o *__this,System_Byte_array *data,int32_t length,
                  MethodInfo *method)

{
  int32_t *piVar1;
  int64_t *piVar2;
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar3;
  bool bVar4;
  int32_t iVar5;
  int32_t iVar6;
  int32_t iVar7;
  ExitGames_Client_Photon_TrafficStats_o *pEVar8;
  ExitGames_Client_Photon_NetworkSimulationSet_o *__this_00;
  System_Byte_array *dataToSend;
  
  if (Il2CppMethodInitialized_07544a01 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_07544a01 = '\x01';
  }
  piVar2 = &(__this->fields).bytesOut;
  *piVar2 = *piVar2 + (long)length;
  bVar4 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled
                    ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
  if (bVar4) {
    pEVar8 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsOutgoing
                       ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
    if (pEVar8 == (ExitGames_Client_Photon_TrafficStats_o *)0x0) {
      ThrowNullReferenceException();
    }
    piVar1 = &(pEVar8->fields)._TotalPacketCount_k__BackingField;
    *piVar1 = *piVar1 + 1;
    pEVar8 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsOutgoing
                       ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
    if (pEVar8 == (ExitGames_Client_Photon_TrafficStats_o *)0x0) {
      ThrowNullReferenceException();
    }
    piVar1 = &(pEVar8->fields)._TotalCommandsInPackets_k__BackingField;
    *piVar1 = *piVar1 + 1;
  }
  __this_00 = ExitGames_Client_Photon_PeerBase__get_NetworkSimulationSettings
                        ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
  if (__this_00 == (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar4 = ExitGames_Client_Photon_NetworkSimulationSet__get_IsSimulationEnabled(__this_00,(MethodInfo *)0x0);
  if (bVar4) {
    dataToSend = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
    System_Buffer__BlockCopy((System_Array_o *)data,0,(System_Array_o *)dataToSend,0,length,(MethodInfo *)0x0)
    ;
    iVar6 = 0;
    ExitGames_Client_Photon_PeerBase__SendNetworkSimulated
              ((ExitGames_Client_Photon_PeerBase_o *)__this,dataToSend,(MethodInfo *)0x0);
  }
  else {
    iVar5 = ExitGames_Client_Photon_PeerBase__get_timeInt
                      ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
    pEVar3 = (__this->fields).PhotonSocket;
    if (pEVar3 == (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) {
      ThrowNullReferenceException();
    }
    iVar6 = (*(pEVar3->klass->vtable)._6_Send.methodPtr)
                      (pEVar3,data,length,(pEVar3->klass->vtable)._6_Send.method);
    iVar7 = ExitGames_Client_Photon_PeerBase__get_timeInt
                      ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
    if ((__this->fields).longestSentCall < iVar7 - iVar5) {
      (__this->fields).longestSentCall = iVar7 - iVar5;
    }
  }
  return iVar6;
}


// ExitGames.Client.Photon.TPeer$$ReceiveIncomingCommands
// il2cpp: void ExitGames_Client_Photon_TPeer__ReceiveIncomingCommands (ExitGames_Client_Photon_TPeer_o* __this, System_Byte_array* inbuff, int32_t dataLength, const MethodInfo* method);
// 0x57881e0
// eh: try 0x5788531..0x5788594 -> pad 0x5788594 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57885ae..0x57885b3 -> pad 0x57885b5 cleanup
// eh: try 0x57885b8..0x57885c2 -> pad 0x57885ca catch (...) [compiler noexcept guard]
// asm: 21 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x578856b: test rbx, rbx
// asm:   0x578856e: jne 0x5788587
// asm:   0x5788587: mov rdi, rbx
// asm:   0x578858a: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5788594: jmp 0x5788596
// asm:   0x5788596: mov rbx, rax
// asm:   0x5788599: cmp edx, 1
// asm:   0x578859c: jne 0x57885b8
// asm:   0x578859e: mov rdi, rbx
// asm:   0x57885a1: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57885a6: mov rbx, qword ptr [rax]
// asm:   0x57885a9: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57885ae: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57885b3: jmp 0x5788558
// asm:   0x57885b5: mov rbx, rax
// asm:   0x57885b8: lea rdi, [rsp + 0x18]
// asm:   0x57885bd: call 0x2fca0b0  ; il2cpp_runtime_helper_02fca0b0()
// asm:   0x57885c2: mov rdi, rbx
// asm:   0x57885c5: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57885ca: mov rdi, rax
// asm:   0x57885cd: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_TPeer__ReceiveIncomingCommands
               (ExitGames_Client_Photon_TPeer_o *__this,System_Byte_array *inbuff,int32_t dataLength,
               MethodInfo *method)

{
  int32_t *piVar1;
  int64_t *piVar2;
  uint8_t uVar3;
  uint uVar4;
  System_Collections_Generic_Queue_StreamBuffer__o *__this_00;
  bool bVar5;
  uint8_t uVar6;
  int32_t iVar7;
  ExitGames_Client_Photon_TrafficStats_o *pEVar8;
  ExitGames_Client_Photon_StreamBuffer_o *pEVar9;
  System_String_o *pSVar10;
  System_String_o *str3;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  int size;
  bool bStack_4d;
  int32_t iStack_4c;
  System_Collections_Generic_Queue_StreamBuffer__o *pSStack_48;
  undefined8 uStack_40;
  bool *pbStack_38;
  System_Collections_Generic_Queue_StreamBuffer__o **ppSStack_30;
  
  iStack_4c = dataLength;
  if (Il2CppMethodInitialized_07544a02 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonCodes);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_StreamBuffer_Enqueue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StreamBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&"receiveIncomingCommands() MagicNumber should be 0xF0 or 0xF3. Is: ");
    il2cpp_codegen_initialize_runtime_metadata(&"checkAndQueueIncomingCommands() inBuff: null");
    il2cpp_codegen_initialize_runtime_metadata(&" dataLength: ");
    Il2CppMethodInitialized_07544a02 = '\x01';
  }
  if (inbuff == (System_Byte_array *)0x0) {
    uVar6 = ExitGames_Client_Photon_PeerBase__get_debugOut
                      ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
    if (uVar6 == 0) {
      return;
    }
    ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn
              ((ExitGames_Client_Photon_PeerBase_o *)__this,1,"checkAndQueueIncomingCommands() inBuff: null",(MethodInfo *)0x0);
    return;
  }
  iVar7 = ExitGames_Client_Photon_PeerBase__get_timeInt
                    ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
  (__this->fields).timestampOfLastReceive = iVar7;
  piVar2 = &(__this->fields).bytesIn;
  *piVar2 = *piVar2 + (long)(dataLength + 7);
  bVar5 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled
                    ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
  if (bVar5) {
    pEVar8 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsIncoming
                       ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
    if (pEVar8 == (ExitGames_Client_Photon_TrafficStats_o *)0x0) goto label_05788582;
    piVar1 = &(pEVar8->fields)._TotalPacketCount_k__BackingField;
    *piVar1 = *piVar1 + 1;
    pEVar8 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsIncoming
                       ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
    if (pEVar8 == (ExitGames_Client_Photon_TrafficStats_o *)0x0) goto label_05788582;
    piVar1 = &(pEVar8->fields)._TotalCommandsInPackets_k__BackingField;
    *piVar1 = *piVar1 + 1;
  }
  uVar4 = (uint)inbuff->max_length;
  if (uVar4 == 0) {
label_0578857d:
    ThrowIndexOutOfRangeException();
  }
  if (inbuff->m_Items[0] == 0xf0) {
    pEVar8 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsIncoming
                       ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
    if (pEVar8 != (ExitGames_Client_Photon_TrafficStats_o *)0x0) {
      piVar1 = &(pEVar8->fields)._ControlCommandBytes_k__BackingField;
      *piVar1 = *piVar1 + dataLength;
      piVar1 = &(pEVar8->fields)._ControlCommandCount_k__BackingField;
      *piVar1 = *piVar1 + 1;
      ExitGames_Client_Photon_TPeer__ReadPingResult(__this,inbuff,method_00);
      return;
    }
label_05788582:
    ThrowNullReferenceException();
  }
  if (inbuff->m_Items[0] == 0xf3) {
    if ((uVar4 < 2) || (uVar4 == 2)) goto label_0578857d;
    if ((inbuff->m_Items[1] & 0x7f) == 7) {
      uVar6 = inbuff->m_Items[2];
      if ((TypeInfo_ExitGames_Client_Photon_PhotonCodes->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonCodes);
        uVar3 = TypeInfo_ExitGames_Client_Photon_PhotonCodes->static_fields->Ping;
      }
      else {
        uVar3 = TypeInfo_ExitGames_Client_Photon_PhotonCodes->static_fields->Ping;
      }
      if (uVar6 == uVar3) {
        pEVar9 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StreamBuffer);
        System_Object___ctor((Il2CppObject *)pEVar9,(MethodInfo *)0x0);
        (pEVar9->fields).buf = inbuff;
        Il2CppCodeGenWriteBarrier(&(pEVar9->fields).buf);
        (pEVar9->fields).len = (int32_t)inbuff->max_length;
        (*(__this->klass->vtable)._20_DeserializeMessageAndCallback.methodPtr)
                  (__this,pEVar9,(__this->klass->vtable)._20_DeserializeMessageAndCallback.method);
        return;
      }
    }
    if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
    }
    pEVar9 = ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet((MethodInfo *)0x0);
    if (pEVar9 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05788582;
    size = (pEVar9->fields).pos + dataLength;
    ExitGames_Client_Photon_StreamBuffer__CheckSize(pEVar9,size,method_01);
    if ((pEVar9->fields).len < size) {
      (pEVar9->fields).len = size;
    }
    System_Buffer__BlockCopy
              ((System_Array_o *)inbuff,0,(System_Array_o *)(pEVar9->fields).buf,(pEVar9->fields).pos,
               dataLength,(MethodInfo *)0x0);
    (pEVar9->fields).pos = 0;
    if ((pEVar9->fields).len < 0) {
      (pEVar9->fields).len = 0;
      ExitGames_Client_Photon_StreamBuffer__CheckSize(pEVar9,0,method_02);
    }
    pSStack_48 = (__this->fields).incomingList;
    bStack_4d = false;
    uStack_40 = 0;
    pbStack_38 = &bStack_4d;
    ppSStack_30 = &pSStack_48;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_48,pbStack_38,(MethodInfo *)0x0);
    __this_00 = (__this->fields).incomingList;
    if (__this_00 == (System_Collections_Generic_Queue_StreamBuffer__o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Collections_Generic_Queue_object___Enqueue
              ((System_Collections_Generic_Queue_T__o *)__this_00,(Il2CppObject *)pEVar9,
               (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_StreamBuffer_Enqueue);
    if (bStack_4d != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)pSStack_48,(MethodInfo *)0x0);
    }
  }
  else {
    uVar6 = ExitGames_Client_Photon_PeerBase__get_debugOut
                      ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
    if ((uVar6 != 0) && (0 < dataLength)) {
      if ((int)inbuff->max_length == 0) goto label_0578857d;
      pSVar10 = System_Byte__ToString(inbuff->m_Items,(MethodInfo *)0x0);
      str3 = System_Int32__ToString(&iStack_4c,(MethodInfo *)0x0);
      pSVar10 = System_String__Concat_5302810
                          ("receiveIncomingCommands() MagicNumber should be 0xF0 or 0xF3. Is: ",pSVar10," dataLength: ",str3,(MethodInfo *)0x0);
      ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn
                ((ExitGames_Client_Photon_PeerBase_o *)__this,1,pSVar10,(MethodInfo *)0x0);
    }
  }
  return;
}


// ExitGames.Client.Photon.TPeer$$ReadPingResult
// il2cpp: void ExitGames_Client_Photon_TPeer__ReadPingResult (ExitGames_Client_Photon_TPeer_o* __this, System_Byte_array* inbuff, const MethodInfo* method);
// 0x57885e0

void ExitGames_Client_Photon_TPeer__ReadPingResult
               (ExitGames_Client_Photon_TPeer_o *__this,System_Byte_array *inbuff,MethodInfo *method)

{
  int32_t iVar1;
  int iVar2;
  int32_t iStack_2c;
  int32_t aiStack_28 [2];
  
  if (Il2CppMethodInitialized_07544a03 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_07544a03 = '\x01';
  }
  aiStack_28[0] = 0;
  iStack_2c = 0;
  aiStack_28[1] = 1;
  if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  ExitGames_Client_Photon_Protocol__Deserialize_56699f0(aiStack_28,inbuff,aiStack_28 + 1,(MethodInfo *)0x0);
  ExitGames_Client_Photon_Protocol__Deserialize_56699f0(&iStack_2c,inbuff,aiStack_28 + 1,(MethodInfo *)0x0);
  iVar1 = ExitGames_Client_Photon_PeerBase__get_timeInt
                    ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
  iVar2 = iVar1 - iStack_2c;
  (__this->fields).lastRoundTripTime = iVar2;
  if ((__this->fields).serverTimeOffsetIsAvailable == false) {
    (__this->fields).roundTripTime = iVar2;
  }
  ExitGames_Client_Photon_PeerBase__UpdateRoundTripTimeAndVariance
            ((ExitGames_Client_Photon_PeerBase_o *)__this,iVar2,(MethodInfo *)0x0);
  if ((__this->fields).serverTimeOffsetIsAvailable == false) {
    iVar2 = ((__this->fields).lastRoundTripTime >> 1) + aiStack_28[0];
    iVar1 = ExitGames_Client_Photon_PeerBase__get_timeInt
                      ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
    (__this->fields).serverTimeOffset = iVar2 - iVar1;
    (__this->fields).serverTimeOffsetIsAvailable = true;
  }
  return;
}


// ExitGames.Client.Photon.TPeer$$ReadPingResult
// il2cpp: void ExitGames_Client_Photon_TPeer__ReadPingResult (ExitGames_Client_Photon_TPeer_o* __this, ExitGames_Client_Photon_OperationResponse_o* operationResponse, const MethodInfo* method);
// 0x57886c0

void ExitGames_Client_Photon_TPeer__ReadPingResult_56886c0
               (ExitGames_Client_Photon_TPeer_o *__this,
               ExitGames_Client_Photon_OperationResponse_o *operationResponse,MethodInfo *method)

{
  int iVar1;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar2;
  int32_t iVar3;
  int iVar4;
  Il2CppObject *obj;
  int *piVar5;
  
  if ((operationResponse != (ExitGames_Client_Photon_OperationResponse_o *)0x0) &&
     (pEVar2 = (operationResponse->fields).Parameters,
     pEVar2 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0)) {
    obj = ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar2,2,(MethodInfo *)0x0);
    if (obj != (Il2CppObject *)0x0) {
      if ((obj->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) {
label_057887b2:
        il2cpp_codegen_raise_invalid_cast_exception(obj);
      }
      piVar5 = il2cpp_vm_Object_Unbox(obj);
      pEVar2 = (operationResponse->fields).Parameters;
      if (pEVar2 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
        iVar1 = *piVar5;
        obj = ExitGames_Client_Photon_ParameterDictionary__get_Item(pEVar2,1,(MethodInfo *)0x0);
        if (obj != (Il2CppObject *)0x0) {
          if ((obj->klass->_1).element_class == *(Il2CppClass **)(g_data_07556710 + 0x40)) {
            piVar5 = il2cpp_vm_Object_Unbox(obj);
            iVar4 = *piVar5;
            iVar3 = ExitGames_Client_Photon_PeerBase__get_timeInt
                              ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
            iVar4 = iVar3 - iVar4;
            (__this->fields).lastRoundTripTime = iVar4;
            if ((__this->fields).serverTimeOffsetIsAvailable == false) {
              (__this->fields).roundTripTime = iVar4;
            }
            ExitGames_Client_Photon_PeerBase__UpdateRoundTripTimeAndVariance
                      ((ExitGames_Client_Photon_PeerBase_o *)__this,iVar4,(MethodInfo *)0x0);
            if ((__this->fields).serverTimeOffsetIsAvailable == false) {
              iVar4 = (__this->fields).lastRoundTripTime;
              iVar3 = ExitGames_Client_Photon_PeerBase__get_timeInt
                                ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)0x0);
              (__this->fields).serverTimeOffset = ((iVar4 >> 1) + iVar1) - iVar3;
              (__this->fields).serverTimeOffsetIsAvailable = true;
            }
            return;
          }
          goto label_057887b2;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.TPeer$$.cctor
// il2cpp: void ExitGames_Client_Photon_TPeer___cctor (const MethodInfo* method);
// 0x57887c0

void ExitGames_Client_Photon_TPeer___cctor(MethodInfo *method)

{
  int iVar1;
  ExitGames_Client_Photon_TPeer_StaticFields *pEVar2;
  System_Byte_array *pSVar3;
  
  if (Il2CppMethodInitialized_07544a04 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_TPeer);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               FieldRva_PrivateImplementationDetails_D0707B65D15E1083DE1735661550D02D20F47B8BC1C144D4F7EFFB60924A7CFC
              );
    Il2CppMethodInitialized_07544a04 = '\x01';
  }
  pSVar3 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,9);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_53cbb40
            ((System_Array_o *)pSVar3,
             FieldRva_PrivateImplementationDetails_D0707B65D15E1083DE1735661550D02D20F47B8BC1C144D4F7EFFB60924A7CFC
             ,(MethodInfo *)0x0);
  TypeInfo_ExitGames_Client_Photon_TPeer->static_fields->tcpFramedMessageHead = pSVar3;
  Il2CppCodeGenWriteBarrier(&TypeInfo_ExitGames_Client_Photon_TPeer->static_fields->tcpFramedMessageHead);
  pSVar3 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,2);
  if (pSVar3 == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (int)pSVar3->max_length;
  if ((iVar1 == 0) || (pSVar3->m_Items[0] = 0xf3, iVar1 == 1)) {
    ThrowIndexOutOfRangeException();
  }
  pSVar3->m_Items[1] = 2;
  pEVar2 = TypeInfo_ExitGames_Client_Photon_TPeer->static_fields;
  pEVar2->tcpMsgHead = pSVar3;
  Il2CppCodeGenWriteBarrier(&pEVar2->tcpMsgHead);
  return;
}


