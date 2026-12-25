// Type: ExitGames.Client.Photon.SocketTcpAsync
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/SocketTcpAsync.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.SocketTcpAsync.ReceiveContext$$.ctor
// il2cpp: void ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext___ctor (ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o* __this, System_Net_Sockets_Socket_o* socket, System_Byte_array* headerBuffer, System_Byte_array* messageBuffer, const MethodInfo* method);
// 0x577d7f0

void ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext___ctor
               (ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o *__this,
               System_Net_Sockets_Socket_o *socket,System_Byte_array *headerBuffer,
               System_Byte_array *messageBuffer,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).HeaderBuffer = headerBuffer;
  Il2CppCodeGenWriteBarrier(&(__this->fields).HeaderBuffer);
  (__this->fields).MessageBuffer = messageBuffer;
  Il2CppCodeGenWriteBarrier(&(__this->fields).MessageBuffer);
  (__this->fields).workSocket = socket;
  Il2CppCodeGenWriteBarrier(&(__this->fields).workSocket);
  return;
}


// ExitGames.Client.Photon.SocketTcpAsync.ReceiveContext$$get_ReadingHeader
// il2cpp: bool ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__get_ReadingHeader (ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o* __this, const MethodInfo* method);
// 0x577dfc0

bool ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__get_ReadingHeader
               (ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o *__this,MethodInfo *method)

{
  return (__this->fields).ExpectedMessageBytes == 0;
}


// ExitGames.Client.Photon.SocketTcpAsync.ReceiveContext$$get_ReadingMessage
// il2cpp: bool ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__get_ReadingMessage (ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o* __this, const MethodInfo* method);
// 0x577dfe0

bool ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__get_ReadingMessage
               (ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o *__this,MethodInfo *method)

{
  return (__this->fields).ExpectedMessageBytes != 0;
}


// ExitGames.Client.Photon.SocketTcpAsync.ReceiveContext$$get_CurrentBuffer
// il2cpp: System_Byte_array* ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__get_CurrentBuffer (ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o* __this, const MethodInfo* method);
// 0x577d850

System_Byte_array *
ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__get_CurrentBuffer
          (ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o *__this,MethodInfo *method)

{
  return (&(__this->fields).HeaderBuffer)[(ulong)((__this->fields).ExpectedMessageBytes != 0) * 2];
}


// ExitGames.Client.Photon.SocketTcpAsync.ReceiveContext$$get_CurrentOffset
// il2cpp: int32_t ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__get_CurrentOffset (ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o* __this, const MethodInfo* method);
// 0x577d870

int32_t ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__get_CurrentOffset
                  (ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &(__this->fields).ReceivedMessageBytes;
  if ((__this->fields).ExpectedMessageBytes == 0) {
    piVar1 = &(__this->fields).ReceivedHeaderBytes;
  }
  return *piVar1;
}


// ExitGames.Client.Photon.SocketTcpAsync.ReceiveContext$$get_CurrentExpected
// il2cpp: int32_t ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__get_CurrentExpected (ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o* __this, const MethodInfo* method);
// 0x577d890

int32_t ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__get_CurrentExpected
                  (ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (__this->fields).ExpectedMessageBytes;
  iVar2 = 9;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


// ExitGames.Client.Photon.SocketTcpAsync.ReceiveContext$$Reset
// il2cpp: void ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__Reset (ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o* __this, const MethodInfo* method);
// 0x577dfd0

void ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__Reset
               (ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o *__this,MethodInfo *method)

{
  (__this->fields).ReceivedHeaderBytes = 0;
  (__this->fields).ExpectedMessageBytes = 0;
  (__this->fields).ReceivedMessageBytes = 0;
  return;
}


// ExitGames.Client.Photon.SocketTcpAsync$$.ctor
// il2cpp: void ExitGames_Client_Photon_SocketTcpAsync___ctor (ExitGames_Client_Photon_SocketTcpAsync_o* __this, ExitGames_Client_Photon_PeerBase_o* npeer, const MethodInfo* method);
// 0x577c320

void ExitGames_Client_Photon_SocketTcpAsync___ctor
               (ExitGames_Client_Photon_SocketTcpAsync_o *__this,ExitGames_Client_Photon_PeerBase_o *npeer,
               MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_String_o *message;
  bool bVar3;
  Il2CppObject *pIVar4;
  VirtualInvokeData *pVVar5;
  ulong uVar6;
  long lVar7;
  
  if (Il2CppMethodInitialized_075449cc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object);
    il2cpp_codegen_initialize_runtime_metadata(&"SocketTcpAsync, .Net, Unity.");
    Il2CppMethodInitialized_075449cc = '\x01';
  }
  pIVar4 = (Il2CppObject *)il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_object);
  System_Object___ctor(pIVar4,(MethodInfo *)0x0);
  (__this->fields).syncer = pIVar4;
  Il2CppCodeGenWriteBarrier(&(__this->fields).syncer);
  ExitGames_Client_Photon_IPhotonSocket___ctor
            ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,npeer,(MethodInfo *)0x0);
  bVar3 = ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel
                    ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,3,(MethodInfo *)0x0);
  if (bVar3) {
    pIVar4 = (Il2CppObject *)
             ExitGames_Client_Photon_IPhotonSocket__get_Listener
                       ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,(MethodInfo *)0x0);
    message = "SocketTcpAsync, .Net, Unity.";
    if (pIVar4 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar1 = pIVar4->klass;
    uVar6 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar6 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar7 = 0;
      do {
        if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar2->interfaceType + lVar7) ==
            TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
          pVVar5 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar7);
          goto label_0577c42d;
        }
        lVar7 = lVar7 + 0x10;
      } while (uVar6 * 0x10 != lVar7);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar4,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_0577c42d:
    (*pVVar5->methodPtr)(pIVar4,3,message,pVVar5->method);
  }
  (__this->fields).PollReceive = false;
  return;
}


// ExitGames.Client.Photon.SocketTcpAsync$$Finalize
// il2cpp: void ExitGames_Client_Photon_SocketTcpAsync__Finalize (ExitGames_Client_Photon_SocketTcpAsync_o* __this, const MethodInfo* method);
// 0x577c460
// eh: try 0x577c47d..0x577c482 -> pad 0x577c494 catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x577c4ac..0x577c4b1 -> pad 0x577c4ca cleanup
// eh: try 0x577c4cd..0x577c4d7 -> pad 0x577c4df catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577c494: mov rbx, rax
// asm:   0x577c497: cmp edx, 1
// asm:   0x577c49a: jne 0x577c4cd
// asm:   0x577c49c: mov rdi, rbx
// asm:   0x577c49f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577c4a4: mov rbx, qword ptr [rax]
// asm:   0x577c4a7: mov qword ptr [rsp + 0x10], rbx
// asm:   0x577c4ac: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577c4b1: mov rdi, qword ptr [rsp + 8]
// asm:   0x577c4b6: xor esi, esi
// asm:   0x577c4b8: call 0x5615740  ; System_Object__Finalize()
// asm:   0x577c4bd: test rbx, rbx
// asm:   0x577c4c0: je 0x577c48e
// asm:   0x577c4c2: mov rdi, rbx
// asm:   0x577c4c5: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x577c4ca: mov rbx, rax
// asm:   0x577c4cd: lea rdi, [rsp + 0x10]
// asm:   0x577c4d2: call 0x2fc9af0  ; il2cpp_runtime_helper_02fc9af0()
// asm:   0x577c4d7: mov rdi, rbx
// asm:   0x577c4da: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577c4df: mov rdi, rax
// asm:   0x577c4e2: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketTcpAsync__Finalize
               (ExitGames_Client_Photon_SocketTcpAsync_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_SocketTcpAsync_o *local_20;
  undefined8 local_18;
  ExitGames_Client_Photon_SocketTcpAsync_o **local_10;
  
  local_18 = 0;
  local_10 = &local_20;
  local_20 = __this;
  ExitGames_Client_Photon_SocketTcpAsync__Dispose(__this,method);
  System_Object__Finalize((Il2CppObject *)local_20,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.SocketTcpAsync$$Dispose
// il2cpp: void ExitGames_Client_Photon_SocketTcpAsync__Dispose (ExitGames_Client_Photon_SocketTcpAsync_o* __this, const MethodInfo* method);
// 0x577c4f0
// eh: try 0x577c50e..0x577c515 -> pad 0x577c535 catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x577c54c..0x577c5e2 -> pad 0x577c5e2 (+1 call sites) cleanup
// eh: try 0x577c5e5..0x577c5ea -> pad 0x577c5f2 catch (...) [compiler noexcept guard]
// asm: 51 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577c535: mov r14, rax
// asm:   0x577c538: cmp edx, 1
// asm:   0x577c53b: jne 0x577c5ea
// asm:   0x577c541: mov rdi, r14
// asm:   0x577c544: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577c549: mov r14, rax
// asm:   0x577c54c: lea rdi, [rip + 0x1afbb6d]  ; TypeInfo_System_Exception
// asm:   0x577c553: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577c558: mov rcx, qword ptr [r14]
// asm:   0x577c55b: mov rsi, qword ptr [rcx]
// asm:   0x577c55e: mov rdi, rax
// asm:   0x577c561: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577c566: test al, al
// asm:   0x577c568: je 0x577c5c1
// asm:   0x577c56a: mov r15, qword ptr [r14]
// asm:   0x577c56d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577c572: lea rdi, [rip + 0x1b5edcf]  ; "Exception in Dispose(): "
// asm:   0x577c579: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577c57e: mov r14, rax
// asm:   0x577c581: test r15, r15
// asm:   0x577c584: je 0x577c59e
// asm:   0x577c586: mov rax, qword ptr [r15]
// asm:   0x577c589: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577c590: mov rdi, r15
// asm:   0x577c593: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577c599: mov rsi, rax
// asm:   0x577c59c: jmp 0x577c5a0
// asm:   0x577c59e: xor esi, esi
// asm:   0x577c5a0: mov rdi, r14
// asm:   0x577c5a3: xor edx, edx
// asm:   0x577c5a5: call 0x53f0320  ; System_String__Concat()
// asm:   0x577c5aa: mov rdi, rbx
// asm:   0x577c5ad: mov esi, 3
// asm:   0x577c5b2: mov rdx, rax
// asm:   0x577c5b5: xor ecx, ecx
// asm:   0x577c5b7: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577c5bc: jmp 0x577c515
// asm:   0x577c5c1: mov edi, 8
// asm:   0x577c5c6: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577c5cb: mov rcx, qword ptr [r14]
// asm:   0x577c5ce: mov qword ptr [rax], rcx
// asm:   0x577c5d1: lea rsi, [rip + 0x16b0f28]
// asm:   0x577c5d8: mov rdi, rax
// asm:   0x577c5db: xor edx, edx
// asm:   0x577c5dd: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577c5e2: mov r14, rax
// asm:   0x577c5e5: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577c5ea: mov rdi, r14
// asm:   0x577c5ed: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577c5f2: mov rdi, rax
// asm:   0x577c5f5: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketTcpAsync__Dispose
               (ExitGames_Client_Photon_SocketTcpAsync_o *__this,MethodInfo *method)

{
  System_Net_Sockets_Socket_o *__this_00;
  
  (__this->fields)._State_k__BackingField = 3;
  __this_00 = (__this->fields).sock;
  if ((__this_00 != (System_Net_Sockets_Socket_o *)0x0) && ((__this_00->fields).is_connected != false)) {
    System_Net_Sockets_Socket__Close(__this_00,(MethodInfo *)0x0);
  }
  (__this->fields).sock = (System_Net_Sockets_Socket_o *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this->fields).sock);
  (__this->fields)._State_k__BackingField = 0;
  return;
}


// ExitGames.Client.Photon.SocketTcpAsync$$Connect
// il2cpp: bool ExitGames_Client_Photon_SocketTcpAsync__Connect (ExitGames_Client_Photon_SocketTcpAsync_o* __this, const MethodInfo* method);
// 0x577c600
// eh: try 0x577c66c..0x577c67d -> pad 0x577c73b (+1 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x577c755..0x577c75a -> pad 0x577c75f cleanup
// eh: try 0x577c762..0x577c76c -> pad 0x577c774 catch (...) [compiler noexcept guard]
// asm: 20 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577c72c: mov rdi, rbx
// asm:   0x577c72f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x577c739: jmp 0x577c73b
// asm:   0x577c73b: mov rbx, rax
// asm:   0x577c73e: cmp edx, 1
// asm:   0x577c741: jne 0x577c762
// asm:   0x577c743: mov rdi, rbx
// asm:   0x577c746: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577c74b: mov rbx, qword ptr [rax]
// asm:   0x577c74e: mov qword ptr [rsp + 0x10], rbx
// asm:   0x577c753: xor ebp, ebp
// asm:   0x577c755: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577c75a: jmp 0x577c697
// asm:   0x577c75f: mov rbx, rax
// asm:   0x577c762: lea rdi, [rsp + 0x10]
// asm:   0x577c767: call 0x2fc9b20  ; il2cpp_runtime_helper_02fc9b20()
// asm:   0x577c76c: mov rdi, rbx
// asm:   0x577c76f: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577c774: mov rdi, rax
// asm:   0x577c777: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_SocketTcpAsync__Connect
               (ExitGames_Client_Photon_SocketTcpAsync_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_Threading_ThreadStart_o *__this_00;
  System_Threading_Thread_o *__this_01;
  long lVar2;
  bool bStack_41;
  Il2CppObject *pIStack_40;
  undefined8 uStack_38;
  bool *pbStack_30;
  Il2CppObject **ppIStack_28;
  
  if (Il2CppMethodInitialized_075449cd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_SocketTcpAsync_DnsAndConnect);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ThreadStart);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_Thread);
    Il2CppMethodInitialized_075449cd = '\x01';
  }
  pIStack_40 = (__this->fields).syncer;
  bStack_41 = false;
  uStack_38 = 0;
  pbStack_30 = &bStack_41;
  ppIStack_28 = &pIStack_40;
  System_Threading_Monitor__Enter_552d580(pIStack_40,pbStack_30,(MethodInfo *)0x0);
  bVar1 = ExitGames_Client_Photon_IPhotonSocket__Connect
                    ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,(MethodInfo *)0x0);
  if (bVar1) {
    (__this->fields)._State_k__BackingField = 1;
    lVar2 = 0;
  }
  else {
    lVar2 = 3;
  }
  if (bStack_41 != false) {
    System_Threading_Monitor__Exit(pIStack_40,(MethodInfo *)0x0);
  }
  if (lVar2 == 0) {
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_ThreadStart);
    System_Threading_ThreadStart___ctor
              (__this_00,(Il2CppObject *)__this,
               (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketTcpAsync_DnsAndConnect,(MethodInfo *)0x0);
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_Thread);
    System_Threading_Thread___ctor(__this_01,__this_00,(MethodInfo *)0x0);
    if (__this_01 == (System_Threading_Thread_o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Threading_Thread__set_IsBackground(__this_01,true,(MethodInfo *)0x0);
    System_Threading_Thread__Start(__this_01,(MethodInfo *)0x0);
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


// ExitGames.Client.Photon.SocketTcpAsync$$Disconnect
// il2cpp: bool ExitGames_Client_Photon_SocketTcpAsync__Disconnect (ExitGames_Client_Photon_SocketTcpAsync_o* __this, const MethodInfo* method);
// 0x577c780
// eh: try 0x577c800..0x577c807 -> pad 0x577c94d catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x577c817..0x577c81e -> pad 0x577c854 catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x577c874..0x577c930 -> pad 0x577c940 (+7 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x577c946..0x577c94b -> pad 0x577c98c catch (...) [compiler noexcept guard]
// eh: try 0x577c96d..0x577c972 -> pad 0x577c977 cleanup
// eh: try 0x577c97a..0x577c984 -> pad 0x577c98c catch (...) [compiler noexcept guard]
// asm: 87 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577c84c: mov rdi, rbx
// asm:   0x577c84f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x577c854: mov r15, rdx
// asm:   0x577c857: mov r14, rax
// asm:   0x577c85a: mov ebp, 1
// asm:   0x577c85f: cmp r15d, 1
// asm:   0x577c863: jne 0x577c958
// asm:   0x577c869: mov rdi, r14
// asm:   0x577c86c: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577c871: mov r14, rax
// asm:   0x577c874: lea rdi, [rip + 0x1afb845]  ; TypeInfo_System_Exception
// asm:   0x577c87b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577c880: mov rcx, qword ptr [r14]
// asm:   0x577c883: mov rsi, qword ptr [rcx]
// asm:   0x577c886: mov rdi, rax
// asm:   0x577c889: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577c88e: test al, al
// asm:   0x577c890: je 0x577c90f
// asm:   0x577c892: mov r14, qword ptr [r14]
// asm:   0x577c895: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577c89a: mov rdi, rbx
// asm:   0x577c89d: mov esi, 3
// asm:   0x577c8a2: xor edx, edx
// asm:   0x577c8a4: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577c8a9: test al, al
// asm:   0x577c8ab: je 0x577c81e
// asm:   0x577c8b1: test r14, r14
// asm:   0x577c8b4: je 0x577c8dd
// asm:   0x577c8b6: lea rdi, [rip + 0x1b5ea83]  ; "Exception in Disconnect(): "
// asm:   0x577c8bd: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577c8c2: mov r15, rax
// asm:   0x577c8c5: mov rax, qword ptr [r14]
// asm:   0x577c8c8: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577c8cf: mov rdi, r14
// asm:   0x577c8d2: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577c8d8: mov rsi, rax
// asm:   0x577c8db: jmp 0x577c8ee
// asm:   0x577c8dd: lea rdi, [rip + 0x1b5ea5c]  ; "Exception in Disconnect(): "
// asm:   0x577c8e4: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577c8e9: mov r15, rax
// asm:   0x577c8ec: xor esi, esi
// asm:   0x577c8ee: mov rdi, r15
// asm:   0x577c8f1: xor edx, edx
// asm:   0x577c8f3: call 0x53f0320  ; System_String__Concat()
// asm:   0x577c8f8: mov rdi, rbx
// asm:   0x577c8fb: mov esi, 3
// asm:   0x577c900: mov rdx, rax
// asm:   0x577c903: xor ecx, ecx
// asm:   0x577c905: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577c90a: jmp 0x577c81e
// asm:   0x577c90f: mov edi, 8
// asm:   0x577c914: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577c919: mov rcx, qword ptr [r14]
// asm:   0x577c91c: mov qword ptr [rax], rcx
// asm:   0x577c91f: lea rsi, [rip + 0x16b0bda]
// asm:   0x577c926: mov rdi, rax
// asm:   0x577c929: xor edx, edx
// asm:   0x577c92b: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577c930: jmp 0x577c938
// asm:   0x577c932: jmp 0x577c938
// asm:   0x577c934: jmp 0x577c938
// asm:   0x577c936: jmp 0x577c938
// asm:   0x577c938: mov r15, rdx
// asm:   0x577c93b: mov r14, rax
// asm:   0x577c93e: jmp 0x577c958
// asm:   0x577c940: mov r15, rdx
// asm:   0x577c943: mov r14, rax
// asm:   0x577c946: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577c94b: jmp 0x577c958
// asm:   0x577c94d: mov r15, rdx
// asm:   0x577c950: mov r14, rax
// asm:   0x577c953: mov ebp, 1
// asm:   0x577c958: cmp r15d, ebp
// asm:   0x577c95b: jne 0x577c97a
// asm:   0x577c95d: mov rdi, r14
// asm:   0x577c960: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577c965: mov rbx, qword ptr [rax]
// asm:   0x577c968: mov qword ptr [rsp + 0x10], rbx
// asm:   0x577c96d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577c972: jmp 0x577c827
// asm:   0x577c977: mov r14, rax
// asm:   0x577c97a: lea rdi, [rsp + 0x10]
// asm:   0x577c97f: call 0x2fc9b50  ; il2cpp_runtime_helper_02fc9b50()
// asm:   0x577c984: mov rdi, r14
// asm:   0x577c987: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577c98c: mov rdi, rax
// asm:   0x577c98f: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_SocketTcpAsync__Disconnect
               (ExitGames_Client_Photon_SocketTcpAsync_o *__this,MethodInfo *method)

{
  System_Net_Sockets_Socket_o *__this_00;
  bool bVar1;
  bool bStack_41;
  Il2CppObject *pIStack_40;
  undefined8 uStack_38;
  bool *pbStack_30;
  Il2CppObject **ppIStack_28;
  
  if (Il2CppMethodInitialized_075449ce == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"SocketTcpAsync.Disconnect()");
    Il2CppMethodInitialized_075449ce = '\x01';
  }
  bVar1 = ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel
                    ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,3,(MethodInfo *)0x0);
  if (bVar1) {
    ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn
              ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,3,"SocketTcpAsync.Disconnect()",(MethodInfo *)0x0);
  }
  pIStack_40 = (__this->fields).syncer;
  bStack_41 = false;
  uStack_38 = 0;
  pbStack_30 = &bStack_41;
  ppIStack_28 = &pIStack_40;
  System_Threading_Monitor__Enter_552d580(pIStack_40,pbStack_30,(MethodInfo *)0x0);
  (__this->fields)._State_k__BackingField = 3;
  __this_00 = (__this->fields).sock;
  if (__this_00 != (System_Net_Sockets_Socket_o *)0x0) {
    System_Net_Sockets_Socket__Close(__this_00,(MethodInfo *)0x0);
  }
  (__this->fields)._State_k__BackingField = 0;
  if (bStack_41 != false) {
    System_Threading_Monitor__Exit(pIStack_40,(MethodInfo *)0x0);
  }
  return true;
}


// ExitGames.Client.Photon.SocketTcpAsync$$Send
// il2cpp: int32_t ExitGames_Client_Photon_SocketTcpAsync__Send (ExitGames_Client_Photon_SocketTcpAsync_o* __this, System_Byte_array* data, int32_t length, const MethodInfo* method);
// 0x577c9a0
// eh: try 0x577c9c9..0x577c9d6 -> pad 0x577c9e7 catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x577c9fe..0x577cd22 -> pad 0x577cd27 (+1 call sites) cleanup
// eh: try 0x577cd2a..0x577cd2f -> pad 0x577cd37 catch (...) [compiler noexcept guard]
// asm: 210 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577c9e7: mov rbx, rax
// asm:   0x577c9ea: cmp edx, 1
// asm:   0x577c9ed: jne 0x577cd2f
// asm:   0x577c9f3: mov rdi, rbx
// asm:   0x577c9f6: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577c9fb: mov rbx, rax
// asm:   0x577c9fe: lea rdi, [rip + 0x1afb6bb]  ; TypeInfo_System_Exception
// asm:   0x577ca05: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577ca0a: mov rcx, qword ptr [rbx]
// asm:   0x577ca0d: mov rsi, qword ptr [rcx]
// asm:   0x577ca10: mov rdi, rax
// asm:   0x577ca13: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577ca18: test al, al
// asm:   0x577ca1a: je 0x577cd01
// asm:   0x577ca20: mov rax, qword ptr [rbx]
// asm:   0x577ca23: mov qword ptr [rsp + 0x10], rax
// asm:   0x577ca28: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577ca2d: mov eax, dword ptr [r14 + 0x1c]
// asm:   0x577ca31: mov ebx, 3
// asm:   0x577ca36: test eax, eax
// asm:   0x577ca38: je 0x577c9d6
// asm:   0x577ca3a: cmp eax, 3
// asm:   0x577ca3d: je 0x577c9d6
// asm:   0x577ca3f: mov ebx, 3
// asm:   0x577ca44: mov rdi, r14
// asm:   0x577ca47: mov esi, 3
// asm:   0x577ca4c: xor edx, edx
// asm:   0x577ca4e: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577ca53: test al, al
// asm:   0x577ca55: je 0x577cced
// asm:   0x577ca5b: lea rdi, [rip + 0x1b50fc6]  ; ""
// asm:   0x577ca62: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577ca67: cmp qword ptr [r14 + 0x58], 0
// asm:   0x577ca6c: je 0x577cba3
// asm:   0x577ca72: lea rdi, [rip + 0x1af7c2f]  ; TypeInfo_object_array
// asm:   0x577ca79: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577ca7e: mov rdi, rax
// asm:   0x577ca81: mov esi, 4
// asm:   0x577ca86: call 0x30d6180  ; SZArrayNew()
// asm:   0x577ca8b: mov rdi, qword ptr [r14 + 0x58]
// asm:   0x577ca8f: test rdi, rdi
// asm:   0x577ca92: je 0x577cd22
// asm:   0x577ca98: mov r12, rax
// asm:   0x577ca9b: xor esi, esi
// asm:   0x577ca9d: call 0x62ad9b0  ; System_Net_Sockets_Socket__get_LocalEndPoint()
// asm:   0x577caa2: test r12, r12
// asm:   0x577caa5: je 0x577cd22
// asm:   0x577caab: mov rbp, rax
// asm:   0x577caae: mov rdi, r12
// asm:   0x577cab1: mov rsi, rax
// asm:   0x577cab4: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577cab9: mov rdi, r12
// asm:   0x577cabc: xor esi, esi
// asm:   0x577cabe: mov rdx, rbp
// asm:   0x577cac1: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577cac6: mov rdi, qword ptr [r14 + 0x58]
// asm:   0x577caca: test rdi, rdi
// asm:   0x577cacd: je 0x577cd22
// asm:   0x577cad3: xor esi, esi
// asm:   0x577cad5: call 0x62adeb0  ; System_Net_Sockets_Socket__get_RemoteEndPoint()
// asm:   0x577cada: mov rbp, rax
// asm:   0x577cadd: mov rdi, r12
// asm:   0x577cae0: mov rsi, rax
// asm:   0x577cae3: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577cae8: mov esi, 1
// asm:   0x577caed: mov rdi, r12
// asm:   0x577caf0: mov rdx, rbp
// asm:   0x577caf3: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577caf8: mov rax, qword ptr [r14 + 0x58]
// asm:   0x577cafc: test rax, rax
// asm:   0x577caff: je 0x577cd22
// asm:   0x577cb05: cmp byte ptr [rax + 0x52], 0
// asm:   0x577cb09: lea rdi, [rip + 0x1b51698]  ; " Local: {0} Remote: {1} ({2}, {3})"
// asm:   0x577cb10: jne 0x577cb1b
// asm:   0x577cb12: lea rbp, [rip + 0x1b7c387]  ; "not connected"
// asm:   0x577cb19: jmp 0x577cb22
// asm:   0x577cb1b: lea rbp, [rip + 0x1b7736e]  ; "connected"
// asm:   0x577cb22: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577cb27: mov r15, rax
// asm:   0x577cb2a: mov rdi, rbp
// asm:   0x577cb2d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577cb32: mov rbp, rax
// asm:   0x577cb35: mov rdi, r12
// asm:   0x577cb38: mov rsi, rax
// asm:   0x577cb3b: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577cb40: mov esi, 2
// asm:   0x577cb45: mov rdi, r12
// asm:   0x577cb48: mov rdx, rbp
// asm:   0x577cb4b: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577cb50: mov rax, qword ptr [r14 + 0x58]
// asm:   0x577cb54: test rax, rax
// asm:   0x577cb57: je 0x577cd22
// asm:   0x577cb5d: cmp byte ptr [rax + 0x51], 0
// asm:   0x577cb61: jne 0x577cb6c
// asm:   0x577cb63: lea rdi, [rip + 0x1b7c32e]  ; "not bound"
// asm:   0x577cb6a: jmp 0x577cb73
// asm:   0x577cb6c: lea rdi, [rip + 0x1b76685]  ; "bound"
// asm:   0x577cb73: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577cb78: mov rbp, rax
// asm:   0x577cb7b: mov rdi, r12
// asm:   0x577cb7e: mov rsi, rax
// asm:   0x577cb81: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577cb86: mov esi, 3
// asm:   0x577cb8b: mov rdi, r12
// asm:   0x577cb8e: mov rdx, rbp
// asm:   0x577cb91: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577cb96: mov rdi, r15
// asm:   0x577cb99: mov rsi, r12
// asm:   0x577cb9c: xor edx, edx
// asm:   0x577cb9e: call 0x5402cf0  ; System_String__Format()
// asm:   0x577cba3: mov r12, rax
// asm:   0x577cba6: lea rdi, [rip + 0x1af7afb]  ; TypeInfo_object_array
// asm:   0x577cbad: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577cbb2: mov rdi, rax
// asm:   0x577cbb5: mov esi, 5
// asm:   0x577cbba: call 0x30d6180  ; SZArrayNew()
// asm:   0x577cbbf: test rax, rax
// asm:   0x577cbc2: je 0x577cd22
// asm:   0x577cbc8: mov r13, rax
// asm:   0x577cbcb: mov rbp, qword ptr [r14 + 0x30]
// asm:   0x577cbcf: mov rdi, rax
// asm:   0x577cbd2: mov rsi, rbp
// asm:   0x577cbd5: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577cbda: mov rdi, r13
// asm:   0x577cbdd: xor esi, esi
// asm:   0x577cbdf: mov rdx, rbp
// asm:   0x577cbe2: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577cbe7: mov rdi, qword ptr [r14 + 0x10]
// asm:   0x577cbeb: test rdi, rdi
// asm:   0x577cbee: je 0x577cd22
// asm:   0x577cbf4: xor esi, esi
// asm:   0x577cbf6: call 0x5755a60  ; ExitGames_Client_Photon_PeerBase__get_timeInt()
// asm:   0x577cbfb: mov dword ptr [rsp + 4], eax
// asm:   0x577cbff: lea rax, [rip + 0x1dd9ac2]
// asm:   0x577cc06: mov rdi, qword ptr [rax + 0x48]
// asm:   0x577cc0a: lea rsi, [rsp + 4]
// asm:   0x577cc0f: call 0x30d6260  ; il2cpp_runtime_helper_030d6260()
// asm:   0x577cc14: mov rbp, rax
// asm:   0x577cc17: mov rdi, r13
// asm:   0x577cc1a: mov rsi, rax
// asm:   0x577cc1d: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577cc22: mov esi, 1
// asm:   0x577cc27: mov rdi, r13
// asm:   0x577cc2a: mov rdx, rbp
// asm:   0x577cc2d: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577cc32: movzx r15d, byte ptr [r14 + 0x44]
// asm:   0x577cc37: lea rdi, [rip + 0x1b5a282]  ; "Cannot send to: {0} ({4}). Uptime: {1} ms. {2} {3}"
// asm:   0x577cc3e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577cc43: mov qword ptr [rsp + 8], rax
// asm:   0x577cc48: test r15b, r15b
// asm:   0x577cc4b: je 0x577cc5e
// asm:   0x577cc4d: lea rdi, [rip + 0x1b51504]  ; " IPv6"
// asm:   0x577cc54: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577cc59: mov r15, rax
// asm:   0x577cc5c: jmp 0x577cc76
// asm:   0x577cc5e: lea rax, [rip + 0x1dd9a63]
// asm:   0x577cc65: mov rax, qword ptr [rax + 0x90]
// asm:   0x577cc6c: mov rax, qword ptr [rax + 0xb8]
// asm:   0x577cc73: mov r15, qword ptr [rax]
// asm:   0x577cc76: mov rdi, r13
// asm:   0x577cc79: mov rsi, r15
// asm:   0x577cc7c: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577cc81: mov esi, 2
// asm:   0x577cc86: mov rdi, r13
// asm:   0x577cc89: mov rdx, r15
// asm:   0x577cc8c: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577cc91: mov rdi, r13
// asm:   0x577cc94: mov rsi, r12
// asm:   0x577cc97: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577cc9c: mov esi, 3
// asm:   0x577cca1: mov rdi, r13
// asm:   0x577cca4: mov rdx, r12
// asm:   0x577cca7: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577ccac: mov rdi, r13
// asm:   0x577ccaf: mov rbp, qword ptr [rsp + 0x10]
// asm:   0x577ccb4: mov rsi, rbp
// asm:   0x577ccb7: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577ccbc: mov esi, 4
// asm:   0x577ccc1: mov rdi, r13
// asm:   0x577ccc4: mov rdx, rbp
// asm:   0x577ccc7: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577cccc: mov rdi, qword ptr [rsp + 8]
// asm:   0x577ccd1: mov rsi, r13
// asm:   0x577ccd4: xor edx, edx
// asm:   0x577ccd6: call 0x5402cf0  ; System_String__Format()
// asm:   0x577ccdb: mov rdi, r14
// asm:   0x577ccde: mov esi, 3
// asm:   0x577cce3: mov rdx, rax
// asm:   0x577cce6: xor ecx, ecx
// asm:   0x577cce8: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577cced: mov rdi, r14
// asm:   0x577ccf0: mov esi, 0x406
// asm:   0x577ccf5: xor edx, edx
// asm:   0x577ccf7: call 0x575b830  ; ExitGames_Client_Photon_IPhotonSocket__HandleException()
// asm:   0x577ccfc: jmp 0x577c9d6
// asm:   0x577cd01: mov edi, 8
// asm:   0x577cd06: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577cd0b: mov rcx, qword ptr [rbx]
// asm:   0x577cd0e: mov qword ptr [rax], rcx
// asm:   0x577cd11: lea rsi, [rip + 0x16b07e8]
// asm:   0x577cd18: mov rdi, rax
// asm:   0x577cd1b: xor edx, edx
// asm:   0x577cd1d: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577cd22: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x577cd27: mov rbx, rax
// asm:   0x577cd2a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577cd2f: mov rdi, rbx
// asm:   0x577cd32: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577cd37: mov rdi, rax
// asm:   0x577cd3a: call 0x2ab61e0  ; __clang_call_terminate()

int32_t ExitGames_Client_Photon_SocketTcpAsync__Send
                  (ExitGames_Client_Photon_SocketTcpAsync_o *__this,System_Byte_array *data,int32_t length,
                  MethodInfo *method)

{
  System_Net_Sockets_Socket_o *__this_00;
  int32_t iVar1;
  
  __this_00 = (__this->fields).sock;
  iVar1 = 1;
  if ((__this_00 != (System_Net_Sockets_Socket_o *)0x0) && ((__this_00->fields).is_connected == true)) {
    iVar1 = 0;
    System_Net_Sockets_Socket__Send_61a6610(__this_00,data,0,length,0,(MethodInfo *)0x0);
  }
  return iVar1;
}


// ExitGames.Client.Photon.SocketTcpAsync$$Receive
// il2cpp: int32_t ExitGames_Client_Photon_SocketTcpAsync__Receive (ExitGames_Client_Photon_SocketTcpAsync_o* __this, System_Byte_array** data, const MethodInfo* method);
// 0x577cd40

int32_t ExitGames_Client_Photon_SocketTcpAsync__Receive
                  (ExitGames_Client_Photon_SocketTcpAsync_o *__this,System_Byte_array **data,
                  MethodInfo *method)

{
  *data = (System_Byte_array *)0x0;
  Il2CppCodeGenWriteBarrier(data);
  return 2;
}


// ExitGames.Client.Photon.SocketTcpAsync$$DnsAndConnect
// il2cpp: void ExitGames_Client_Photon_SocketTcpAsync__DnsAndConnect (ExitGames_Client_Photon_SocketTcpAsync_o* __this, const MethodInfo* method);
// 0x577cd60
// eh: try 0x577ce65..0x577cf91 -> pad 0x577cf9a (+12 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Security_SecurityException, TypeInfo_System_Net_Sockets_SocketException, TypeInfo_System_Exception]
// eh: try 0x577cfbd..0x577d43c -> pad 0x577d46e (+3 call sites) cleanup
// eh: try 0x577d471..0x577d476 -> pad 0x577d47e catch (...) [compiler noexcept guard]
// asm: 239 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577ce0b: mov rdi, r12
// asm:   0x577ce0e: xor edx, edx
// asm:   0x577ce10: call 0x53f0320  ; System_String__Concat()
// asm:   0x577ce15: mov rdi, qword ptr [rsp]
// asm:   0x577ce19: mov esi, 2
// asm:   0x577ce1e: mov rdx, rax
// asm:   0x577ce21: xor ecx, ecx
// asm:   0x577ce23: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577ce28: nop dword ptr [rax + rax]
// asm:   0x577cf4b: jmp 0x577d305
// asm:   0x577cf96: jmp 0x577cfa6
// asm:   0x577cf98: jmp 0x577cfa6
// asm:   0x577cf9a: jmp 0x577cfa6
// asm:   0x577cf9c: jmp 0x577cfa6
// asm:   0x577cf9e: jmp 0x577cfa6
// asm:   0x577cfa0: jmp 0x577cfa6
// asm:   0x577cfa2: jmp 0x577cfa6
// asm:   0x577cfa4: jmp 0x577cfa6
// asm:   0x577cfa6: mov rbp, rax
// asm:   0x577cfa9: cmp edx, 1
// asm:   0x577cfac: jne 0x577d476
// asm:   0x577cfb2: mov rdi, rbp
// asm:   0x577cfb5: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577cfba: mov rbp, rax
// asm:   0x577cfbd: lea rdi, [rip + 0x1affacc]  ; TypeInfo_System_Security_SecurityException
// asm:   0x577cfc4: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577cfc9: mov rcx, qword ptr [rbp]
// asm:   0x577cfcd: mov rsi, qword ptr [rcx]
// asm:   0x577cfd0: mov rdi, rax
// asm:   0x577cfd3: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577cfd8: test al, al
// asm:   0x577cfda: je 0x577d03d
// asm:   0x577cfdc: mov rbp, qword ptr [rbp]
// asm:   0x577cfe0: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577cfe5: mov rdi, qword ptr [rsp]
// asm:   0x577cfe9: mov esi, 1
// asm:   0x577cfee: xor edx, edx
// asm:   0x577cff0: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577cff5: test al, al
// asm:   0x577cff7: je 0x577ce30
// asm:   0x577cffd: test rbp, rbp
// asm:   0x577d000: mov rax, qword ptr [rsp + 0x28]
// asm:   0x577d005: cmovne rax, rbp
// asm:   0x577d009: mov qword ptr [rsp + 0x28], rax
// asm:   0x577d00e: je 0x577d26d
// asm:   0x577d014: cmp qword ptr [rsp + 0x28], 0
// asm:   0x577d01a: je 0x577d415
// asm:   0x577d020: mov rdi, qword ptr [rsp + 0x28]
// asm:   0x577d025: mov rax, qword ptr [rdi]
// asm:   0x577d028: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577d02f: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577d035: mov rbx, rax
// asm:   0x577d038: jmp 0x577d26f
// asm:   0x577d03d: lea rdi, [rip + 0x1affe7c]  ; TypeInfo_System_Net_Sockets_SocketException
// asm:   0x577d044: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577d049: mov rcx, qword ptr [rbp]
// asm:   0x577d04d: mov rsi, qword ptr [rcx]
// asm:   0x577d050: mov rdi, rax
// asm:   0x577d053: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577d058: test al, al
// asm:   0x577d05a: je 0x577d1f0
// asm:   0x577d060: mov r13, qword ptr [rbp]
// asm:   0x577d064: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577d069: mov rdi, qword ptr [rsp]
// asm:   0x577d06d: mov esi, 2
// asm:   0x577d072: xor edx, edx
// asm:   0x577d074: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577d079: test al, al
// asm:   0x577d07b: je 0x577ce30
// asm:   0x577d081: lea rdi, [rip + 0x1af78b0]  ; TypeInfo_string_array
// asm:   0x577d088: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577d08d: mov rdi, rax
// asm:   0x577d090: mov esi, 5
// asm:   0x577d095: call 0x30d6180  ; SZArrayNew()
// asm:   0x577d09a: test rax, rax
// asm:   0x577d09d: je 0x577d415
// asm:   0x577d0a3: mov rbp, rax
// asm:   0x577d0a6: mov rdi, rax
// asm:   0x577d0a9: xor esi, esi
// asm:   0x577d0ab: mov rdx, qword ptr [rsp + 8]
// asm:   0x577d0b0: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577d0b5: test r13, r13
// asm:   0x577d0b8: mov rax, qword ptr [rsp + 0x18]
// asm:   0x577d0bd: cmovne rax, r13
// asm:   0x577d0c1: mov qword ptr [rsp + 0x18], rax
// asm:   0x577d0c6: je 0x577d43c
// asm:   0x577d0cc: cmp qword ptr [rsp + 0x18], 0
// asm:   0x577d0d2: je 0x577d415
// asm:   0x577d0d8: mov rdi, qword ptr [rsp + 0x18]
// asm:   0x577d0dd: mov rax, qword ptr [rdi]
// asm:   0x577d0e0: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577d0e7: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577d0ed: mov esi, 1
// asm:   0x577d0f2: mov rdi, rbp
// asm:   0x577d0f5: mov rdx, rax
// asm:   0x577d0f8: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577d0fd: lea rdi, [rip + 0x1b50c3c]  ; " "
// asm:   0x577d104: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577d109: mov esi, 2
// asm:   0x577d10e: mov rdi, rbp
// asm:   0x577d111: mov rdx, rax
// asm:   0x577d114: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577d119: mov rax, qword ptr [r13]
// asm:   0x577d11d: mov rsi, qword ptr [rax + 0x210]
// asm:   0x577d124: mov rdi, r13
// asm:   0x577d127: call qword ptr [rax + 0x208]  ; vtable slot 13
// asm:   0x577d12d: mov dword ptr [rsp + 0x14], eax
// asm:   0x577d131: lea rbx, [rsp + 0x14]
// asm:   0x577d136: mov rdi, rbx
// asm:   0x577d139: xor esi, esi
// asm:   0x577d13b: call 0x55b73e0  ; System_Int32__ToString()
// asm:   0x577d140: mov esi, 3
// asm:   0x577d145: mov rdi, rbp
// asm:   0x577d148: mov rdx, rax
// asm:   0x577d14b: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577d150: lea rdi, [rip + 0x1b54fa9]  ; "; "
// asm:   0x577d157: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577d15c: mov esi, 4
// asm:   0x577d161: mov rdi, rbp
// asm:   0x577d164: mov rdx, rax
// asm:   0x577d167: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577d16c: mov rdi, rbp
// asm:   0x577d16f: xor esi, esi
// asm:   0x577d171: call 0x5402910  ; System_String__Concat()
// asm:   0x577d176: mov qword ptr [rsp + 8], rax
// asm:   0x577d17b: lea rdi, [rip + 0x1b6bc36]  ; "SocketException catched: "
// asm:   0x577d182: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577d187: mov r12, rax
// asm:   0x577d18a: mov rax, qword ptr [r13]
// asm:   0x577d18e: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577d195: mov rdi, r13
// asm:   0x577d198: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577d19e: mov rbp, rax
// asm:   0x577d1a1: mov rax, qword ptr [r13]
// asm:   0x577d1a5: mov rsi, qword ptr [rax + 0x210]
// asm:   0x577d1ac: mov rdi, r13
// asm:   0x577d1af: call qword ptr [rax + 0x208]  ; vtable slot 13
// asm:   0x577d1b5: mov dword ptr [rsp + 0x14], eax
// asm:   0x577d1b9: mov rdi, rbx
// asm:   0x577d1bc: xor esi, esi
// asm:   0x577d1be: call 0x55b73e0  ; System_Int32__ToString()
// asm:   0x577d1c3: mov rbx, rax
// asm:   0x577d1c6: lea rdi, [rip + 0x1b50ecb]  ; " ErrorCode: "
// asm:   0x577d1cd: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577d1d2: mov rdi, r12
// asm:   0x577d1d5: mov rsi, rbp
// asm:   0x577d1d8: mov rdx, rax
// asm:   0x577d1db: mov rcx, rbx
// asm:   0x577d1de: xor r8d, r8d
// asm:   0x577d1e1: call 0x5402810  ; System_String__Concat()
// asm:   0x577d1e6: mov qword ptr [rsp + 0x18], r13
// asm:   0x577d1eb: jmp 0x577ce15
// asm:   0x577d1f0: lea rdi, [rip + 0x1afaec9]  ; TypeInfo_System_Exception
// asm:   0x577d1f7: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577d1fc: mov rcx, qword ptr [rbp]
// asm:   0x577d200: mov rsi, qword ptr [rcx]
// asm:   0x577d203: mov rdi, rax
// asm:   0x577d206: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577d20b: test al, al
// asm:   0x577d20d: je 0x577d41a
// asm:   0x577d213: mov rbp, qword ptr [rbp]
// asm:   0x577d217: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577d21c: mov rdi, qword ptr [rsp]
// asm:   0x577d220: mov esi, 2
// asm:   0x577d225: xor edx, edx
// asm:   0x577d227: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577d22c: test al, al
// asm:   0x577d22e: je 0x577ce30
// asm:   0x577d234: test rbp, rbp
// asm:   0x577d237: mov rax, qword ptr [rsp + 0x20]
// asm:   0x577d23c: cmovne rax, rbp
// asm:   0x577d240: mov qword ptr [rsp + 0x20], rax
// asm:   0x577d245: je 0x577d29b
// asm:   0x577d247: cmp qword ptr [rsp + 0x20], 0
// asm:   0x577d24d: je 0x577d415
// asm:   0x577d253: mov rdi, qword ptr [rsp + 0x20]
// asm:   0x577d258: mov rax, qword ptr [rdi]
// asm:   0x577d25b: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577d262: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577d268: mov rbx, rax
// asm:   0x577d26b: jmp 0x577d29d
// asm:   0x577d26d: xor ebx, ebx
// asm:   0x577d26f: lea rdi, [rip + 0x1b50aca]  ; " "
// asm:   0x577d276: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577d27b: mov rdi, qword ptr [rsp + 8]
// asm:   0x577d280: mov rsi, rbx
// asm:   0x577d283: mov rdx, rax
// asm:   0x577d286: xor ecx, ecx
// asm:   0x577d288: call 0x5401f10  ; System_String__Concat()
// asm:   0x577d28d: mov qword ptr [rsp + 8], rax
// asm:   0x577d292: lea rdi, [rip + 0x1b6a937]  ; "SecurityException catched: "
// asm:   0x577d299: jmp 0x577d2c7
// asm:   0x577d29b: xor ebx, ebx
// asm:   0x577d29d: lea rdi, [rip + 0x1b54e5c]  ; "; "
// asm:   0x577d2a4: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577d2a9: mov rdi, qword ptr [rsp + 8]
// asm:   0x577d2ae: mov rsi, rbx
// asm:   0x577d2b1: mov rdx, rax
// asm:   0x577d2b4: xor ecx, ecx
// asm:   0x577d2b6: call 0x5401f10  ; System_String__Concat()
// asm:   0x577d2bb: mov qword ptr [rsp + 8], rax
// asm:   0x577d2c0: lea rdi, [rip + 0x1b5e051]  ; "Exception catched: "
// asm:   0x577d2c7: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577d2cc: mov r12, rax
// asm:   0x577d2cf: mov esi, 0
// asm:   0x577d2d4: test rbp, rbp
// asm:   0x577d2d7: je 0x577ce0b
// asm:   0x577d2dd: mov rax, qword ptr [rbp]
// asm:   0x577d2e1: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577d2e8: mov rdi, rbp
// asm:   0x577d2eb: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577d2f1: mov rsi, rax
// asm:   0x577d2f4: jmp 0x577ce0b
// asm:   0x577d41a: mov edi, 8
// asm:   0x577d41f: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577d424: mov rcx, qword ptr [rbp]
// asm:   0x577d428: mov qword ptr [rax], rcx
// asm:   0x577d42b: lea rsi, [rip + 0x16b00ce]
// asm:   0x577d432: mov rdi, rax
// asm:   0x577d435: xor edx, edx
// asm:   0x577d437: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577d43c: mov esi, 1
// asm:   0x577d441: mov rdi, rbp
// asm:   0x577d444: xor edx, edx
// asm:   0x577d446: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577d44b: lea rdi, [rip + 0x1b508ee]  ; " "
// asm:   0x577d452: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577d457: mov esi, 2
// asm:   0x577d45c: mov rdi, rbp
// asm:   0x577d45f: mov rdx, rax
// asm:   0x577d462: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577d467: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x577d46c: jmp 0x577d46e
// asm:   0x577d46e: mov rbp, rax
// asm:   0x577d471: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577d476: mov rdi, rbp
// asm:   0x577d479: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577d47e: mov rdi, rax
// asm:   0x577d481: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketTcpAsync__DnsAndConnect
               (ExitGames_Client_Photon_SocketTcpAsync_o *__this,MethodInfo *method)

{
  System_Net_Sockets_Socket_o **targetAddress;
  uint uVar1;
  System_Net_IPAddress_o *__this_00;
  ExitGames_Client_Photon_PeerBase_o *pEVar2;
  bool bVar3;
  int32_t iVar4;
  System_Net_IPAddress_array *pSVar5;
  ulong uVar6;
  System_Net_Sockets_Socket_o *pSVar7;
  System_Net_EndPoint_o *pSVar8;
  System_String_o *pSVar9;
  MethodInfo *method_00;
  ulong uVar10;
  
  if (Il2CppMethodInitialized_075449cf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Net_Sockets_Socket);
    il2cpp_codegen_initialize_runtime_metadata(&"Failed to connect to server after testing each known IP. Error(s): ");
    Il2CppMethodInitialized_075449cf = '\x01';
  }
  pSVar5 = ExitGames_Client_Photon_IPhotonSocket__GetIpAddresses
                     ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,
                      (__this->fields)._ServerAddress_k__BackingField,(MethodInfo *)0x0);
  if (pSVar5 != (System_Net_IPAddress_array *)0x0) {
    pSVar9 = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
    targetAddress = &(__this->fields).sock;
    if (0 < (int)pSVar5->max_length) {
      uVar6 = pSVar5->max_length & 0xffffffff;
      uVar10 = 0;
      do {
        if (uVar6 <= uVar10) {
          ThrowIndexOutOfRangeException();
        }
        __this_00 = pSVar5->m_Items[uVar10];
        if (__this_00 == (System_Net_IPAddress_o *)0x0) {
          ThrowNullReferenceException();
        }
        iVar4 = System_Net_IPAddress__get_AddressFamily(__this_00,(MethodInfo *)0x0);
        pSVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Net_Sockets_Socket);
        System_Net_Sockets_Socket___ctor(pSVar7,iVar4,1,6,(MethodInfo *)0x0);
        *targetAddress = pSVar7;
        Il2CppCodeGenWriteBarrier(targetAddress);
        if (*targetAddress == (System_Net_Sockets_Socket_o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Net_Sockets_Socket__set_NoDelay(*targetAddress,true,(MethodInfo *)0x0);
        pEVar2 = (__this->fields).peerBase;
        if (pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
          ThrowNullReferenceException();
        }
        pSVar7 = (__this->fields).sock;
        iVar4 = ExitGames_Client_Photon_PeerBase__get_DisconnectTimeout(pEVar2,(MethodInfo *)0x0);
        if (pSVar7 == (System_Net_Sockets_Socket_o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Net_Sockets_Socket__set_ReceiveTimeout(pSVar7,iVar4,(MethodInfo *)0x0);
        pEVar2 = (__this->fields).peerBase;
        if (pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
          ThrowNullReferenceException();
        }
        pSVar7 = (__this->fields).sock;
        iVar4 = ExitGames_Client_Photon_PeerBase__get_DisconnectTimeout(pEVar2,(MethodInfo *)0x0);
        if (pSVar7 == (System_Net_Sockets_Socket_o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Net_Sockets_Socket__set_SendTimeout(pSVar7,iVar4,(MethodInfo *)0x0);
        if (*targetAddress == (System_Net_Sockets_Socket_o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Net_Sockets_Socket__Connect_61af1c0
                  (*targetAddress,__this_00,(__this->fields)._ServerPort_k__BackingField,(MethodInfo *)0x0);
        pSVar7 = *targetAddress;
        if ((pSVar7 != (System_Net_Sockets_Socket_o *)0x0) && ((pSVar7->fields).is_connected != false))
        goto label_0577d305;
        uVar10 = uVar10 + 1;
        uVar1 = (uint)pSVar5->max_length;
        uVar6 = (ulong)uVar1;
      } while ((long)uVar10 < (long)(int)uVar1);
    }
    pSVar7 = *targetAddress;
    if (pSVar7 != (System_Net_Sockets_Socket_o *)0x0) {
label_0577d305:
      if ((pSVar7->fields).is_connected != false) {
        (__this->fields)._AddressResolvedAsIpv6_k__BackingField = (pSVar7->fields).addressFamily == 0x17;
        pSVar8 = System_Net_Sockets_Socket__get_RemoteEndPoint(pSVar7,(MethodInfo *)0x0);
        if (pSVar8 != (System_Net_EndPoint_o *)0x0) {
          pSVar9 = (System_String_o *)
                   (*(pSVar8->klass->vtable)._3_ToString.methodPtr)
                             (pSVar8,(pSVar8->klass->vtable)._3_ToString.method);
          if (Il2CppMethodInitialized_07544945 == '\0') {
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonSocket);
            Il2CppMethodInitialized_07544945 = '\x01';
          }
          TypeInfo_ExitGames_Client_Photon_IPhotonSocket->static_fields->_ServerIpAddress_k__BackingField =
               pSVar9;
          Il2CppCodeGenWriteBarrier
                    (&TypeInfo_ExitGames_Client_Photon_IPhotonSocket->static_fields->
                      _ServerIpAddress_k__BackingField);
          (__this->fields)._State_k__BackingField = 2;
          pEVar2 = (__this->fields).peerBase;
          if (pEVar2 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
            (*(pEVar2->klass->vtable)._10_unknown.methodPtr)();
            ExitGames_Client_Photon_SocketTcpAsync__ReceiveAsync
                      (__this,(ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o *)0x0,method_00);
            return;
          }
        }
        ThrowNullReferenceException();
      }
    }
    bVar3 = ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel
                      ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,1,(MethodInfo *)0x0);
    if (bVar3) {
      pSVar9 = System_String__Concat_52f0320("Failed to connect to server after testing each known IP. Error(s): ",pSVar9,(MethodInfo *)0x0);
      ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn
                ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,1,pSVar9,(MethodInfo *)0x0);
    }
    ExitGames_Client_Photon_IPhotonSocket__HandleException
              ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,0x3ff,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.SocketTcpAsync$$ReceiveAsync
// il2cpp: void ExitGames_Client_Photon_SocketTcpAsync__ReceiveAsync (ExitGames_Client_Photon_SocketTcpAsync_o* __this, ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o* context, const MethodInfo* method);
// 0x577d490
// eh: try 0x577d5b5..0x577d60f -> pad 0x577d613 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x577d62a..0x577d7cb -> pad 0x577d7d0 (+1 call sites) cleanup
// eh: try 0x577d7d3..0x577d7d8 -> pad 0x577d7e0 catch (...) [compiler noexcept guard]
// asm: 114 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577d60f: jmp 0x577d613
// asm:   0x577d611: jmp 0x577d613
// asm:   0x577d613: mov rbx, rax
// asm:   0x577d616: cmp edx, 1
// asm:   0x577d619: jne 0x577d7d8
// asm:   0x577d61f: mov rdi, rbx
// asm:   0x577d622: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577d627: mov rbx, rax
// asm:   0x577d62a: lea rdi, [rip + 0x1afaa8f]  ; TypeInfo_System_Exception
// asm:   0x577d631: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577d636: mov rcx, qword ptr [rbx]
// asm:   0x577d639: mov rsi, qword ptr [rcx]
// asm:   0x577d63c: mov rdi, rax
// asm:   0x577d63f: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577d644: test al, al
// asm:   0x577d646: je 0x577d7aa
// asm:   0x577d64c: mov r15, qword ptr [rbx]
// asm:   0x577d64f: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577d654: mov rax, qword ptr [rsp + 8]
// asm:   0x577d659: mov eax, dword ptr [rax + 0x1c]
// asm:   0x577d65c: test eax, eax
// asm:   0x577d65e: je 0x577d5fb
// asm:   0x577d660: cmp eax, 3
// asm:   0x577d663: je 0x577d5fb
// asm:   0x577d665: mov rdi, qword ptr [rsp + 8]
// asm:   0x577d66a: mov esi, 1
// asm:   0x577d66f: xor edx, edx
// asm:   0x577d671: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577d676: test al, al
// asm:   0x577d678: je 0x577d794
// asm:   0x577d67e: lea rdi, [rip + 0x1af72b3]  ; TypeInfo_string_array
// asm:   0x577d685: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577d68a: mov rdi, rax
// asm:   0x577d68d: mov esi, 6
// asm:   0x577d692: call 0x30d6180  ; SZArrayNew()
// asm:   0x577d697: test rax, rax
// asm:   0x577d69a: je 0x577d7cb
// asm:   0x577d6a0: mov rbx, rax
// asm:   0x577d6a3: lea rdi, [rip + 0x1b6b75e]  ; "SocketTcpAsync.ReceiveAsync Exception. State: "
// asm:   0x577d6aa: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577d6af: xor r12d, r12d
// asm:   0x577d6b2: mov rdi, rbx
// asm:   0x577d6b5: xor esi, esi
// asm:   0x577d6b7: mov rdx, rax
// asm:   0x577d6ba: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577d6bf: mov r14, qword ptr [rsp + 8]
// asm:   0x577d6c4: mov ebp, dword ptr [r14 + 0x1c]
// asm:   0x577d6c8: lea rdi, [rip + 0x1afe1a1]  ; TypeInfo_ExitGames_Client_Photon_PhotonSocketState
// asm:   0x577d6cf: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577d6d4: mov qword ptr [rsp + 0x10], rax
// asm:   0x577d6d9: mov qword ptr [rsp + 0x18], 0xffffffffffffffff
// asm:   0x577d6e2: mov dword ptr [rsp + 0x20], ebp
// asm:   0x577d6e6: lea rdi, [rsp + 0x10]
// asm:   0x577d6eb: xor esi, esi
// asm:   0x577d6ed: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x577d6f2: mov esi, 1
// asm:   0x577d6f7: mov rdi, rbx
// asm:   0x577d6fa: mov rdx, rax
// asm:   0x577d6fd: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577d702: lea rdi, [rip + 0x1b53997]  ; ". Server: '"
// asm:   0x577d709: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577d70e: mov esi, 2
// asm:   0x577d713: mov rdi, rbx
// asm:   0x577d716: mov rdx, rax
// asm:   0x577d719: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577d71e: mov rdx, qword ptr [r14 + 0x30]
// asm:   0x577d722: mov esi, 3
// asm:   0x577d727: mov rdi, rbx
// asm:   0x577d72a: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577d72f: lea rdi, [rip + 0x1b51e42]  ; "' Exception: "
// asm:   0x577d736: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577d73b: mov esi, 4
// asm:   0x577d740: mov rdi, rbx
// asm:   0x577d743: mov rdx, rax
// asm:   0x577d746: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577d74b: test r15, r15
// asm:   0x577d74e: je 0x577d766
// asm:   0x577d750: mov rax, qword ptr [r15]
// asm:   0x577d753: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577d75a: mov rdi, r15
// asm:   0x577d75d: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577d763: mov r12, rax
// asm:   0x577d766: mov esi, 5
// asm:   0x577d76b: mov rdi, rbx
// asm:   0x577d76e: mov rdx, r12
// asm:   0x577d771: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577d776: mov rdi, rbx
// asm:   0x577d779: xor esi, esi
// asm:   0x577d77b: call 0x5402910  ; System_String__Concat()
// asm:   0x577d780: mov rdi, qword ptr [rsp + 8]
// asm:   0x577d785: mov esi, 1
// asm:   0x577d78a: mov rdx, rax
// asm:   0x577d78d: xor ecx, ecx
// asm:   0x577d78f: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577d794: mov rdi, qword ptr [rsp + 8]
// asm:   0x577d799: mov esi, 0x40f
// asm:   0x577d79e: xor edx, edx
// asm:   0x577d7a0: call 0x575b830  ; ExitGames_Client_Photon_IPhotonSocket__HandleException()
// asm:   0x577d7a5: jmp 0x577d5fb
// asm:   0x577d7aa: mov edi, 8
// asm:   0x577d7af: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577d7b4: mov rcx, qword ptr [rbx]
// asm:   0x577d7b7: mov qword ptr [rax], rcx
// asm:   0x577d7ba: lea rsi, [rip + 0x16afd3f]
// asm:   0x577d7c1: mov rdi, rax
// asm:   0x577d7c4: xor edx, edx
// asm:   0x577d7c6: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577d7cb: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x577d7d0: mov rbx, rax
// asm:   0x577d7d3: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577d7d8: mov rdi, rbx
// asm:   0x577d7db: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577d7e0: mov rdi, rax
// asm:   0x577d7e3: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketTcpAsync__ReceiveAsync
               (ExitGames_Client_Photon_SocketTcpAsync_o *__this,
               ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o *context,MethodInfo *method)

{
  int iVar1;
  System_Net_Sockets_Socket_o *pSVar2;
  uint32_t length;
  System_Byte_array *pSVar3;
  System_Byte_array *pSVar4;
  System_AsyncCallback_o *__this_00;
  int32_t *piVar5;
  int iVar6;
  
  if (Il2CppMethodInitialized_075449d0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_AsyncCallback);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_SocketTcpAsync_ReceiveAsync);
    Il2CppMethodInitialized_075449d0 = '\x01';
  }
  if (context == (ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o *)0x0) {
    pSVar2 = (__this->fields).sock;
    pSVar3 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,9);
    length = ExitGames_Client_Photon_IPhotonSocket__get_MTU
                       ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,(MethodInfo *)0x0);
    pSVar4 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
    context = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext);
    System_Object___ctor((Il2CppObject *)context,(MethodInfo *)0x0);
    (context->fields).HeaderBuffer = pSVar3;
    Il2CppCodeGenWriteBarrier(&(context->fields).HeaderBuffer);
    (context->fields).MessageBuffer = pSVar4;
    Il2CppCodeGenWriteBarrier(&(context->fields).MessageBuffer);
    (context->fields).workSocket = pSVar2;
    Il2CppCodeGenWriteBarrier(&(context->fields).workSocket);
  }
  iVar1 = (context->fields).ExpectedMessageBytes;
  iVar6 = 9;
  if (iVar1 != 0) {
    iVar6 = iVar1;
  }
  pSVar2 = (__this->fields).sock;
  piVar5 = &(context->fields).ReceivedMessageBytes;
  if (iVar1 == 0) {
    piVar5 = &(context->fields).ReceivedHeaderBytes;
  }
  pSVar3 = (&(context->fields).HeaderBuffer)[(ulong)(iVar1 != 0) * 2];
  iVar1 = *piVar5;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_AsyncCallback);
  System_AsyncCallback___ctor
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketTcpAsync_ReceiveAsync,(MethodInfo *)0x0);
  if (pSVar2 == (System_Net_Sockets_Socket_o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Net_Sockets_Socket__BeginReceive
            (pSVar2,pSVar3,iVar1,iVar6 - iVar1,0,__this_00,(Il2CppObject *)context,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.SocketTcpAsync$$ReceiveAsync
// il2cpp: void ExitGames_Client_Photon_SocketTcpAsync__ReceiveAsync (ExitGames_Client_Photon_SocketTcpAsync_o* __this, System_IAsyncResult_o* ar, const MethodInfo* method);
// 0x577d8a0
// eh: try 0x577d915..0x577dba2 -> pad 0x577dba9 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Net_Sockets_SocketException, TypeInfo_System_Exception]
// eh: try 0x577dbc2..0x577dfa1 -> pad 0x577dfa1 (+2 call sites) cleanup
// eh: try 0x577dfa4..0x577dfa9 -> pad 0x577dfb1 catch (...) [compiler noexcept guard]
// asm: 243 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577da39: mov rdi, r14
// asm:   0x577da3c: mov rsi, rbp
// asm:   0x577dba7: jmp 0x577dbab
// asm:   0x577dba9: jmp 0x577dbab
// asm:   0x577dbab: mov rbp, rax
// asm:   0x577dbae: cmp edx, 1
// asm:   0x577dbb1: jne 0x577dfa9
// asm:   0x577dbb7: mov rdi, rbp
// asm:   0x577dbba: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577dbbf: mov rbp, rax
// asm:   0x577dbc2: lea rdi, [rip + 0x1aff2f7]  ; TypeInfo_System_Net_Sockets_SocketException
// asm:   0x577dbc9: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577dbce: mov rcx, qword ptr [rbp]
// asm:   0x577dbd2: mov rsi, qword ptr [rcx]
// asm:   0x577dbd5: mov rdi, rax
// asm:   0x577dbd8: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577dbdd: test al, al
// asm:   0x577dbdf: je 0x577ddfd
// asm:   0x577dbe5: mov r15, qword ptr [rbp]
// asm:   0x577dbe9: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577dbee: mov eax, dword ptr [r14 + 0x1c]
// asm:   0x577dbf2: xor ebp, ebp
// asm:   0x577dbf4: test eax, eax
// asm:   0x577dbf6: je 0x577d929
// asm:   0x577dbfc: cmp eax, 3
// asm:   0x577dbff: je 0x577d929
// asm:   0x577dc05: mov rdi, r14
// asm:   0x577dc08: mov esi, 1
// asm:   0x577dc0d: xor edx, edx
// asm:   0x577dc0f: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577dc14: test al, al
// asm:   0x577dc16: je 0x577df66
// asm:   0x577dc1c: lea rdi, [rip + 0x1af6d15]  ; TypeInfo_string_array
// asm:   0x577dc23: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577dc28: mov rdi, rax
// asm:   0x577dc2b: mov esi, 0xc
// asm:   0x577dc30: call 0x30d6180  ; SZArrayNew()
// asm:   0x577dc35: test rax, rax
// asm:   0x577dc38: je 0x577df7a
// asm:   0x577dc3e: mov rbx, rax
// asm:   0x577dc41: lea rdi, [rip + 0x1b6b1b8]  ; "SocketTcpAsync.EndReceive SocketException. State: "
// asm:   0x577dc48: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577dc4d: mov rdi, rbx
// asm:   0x577dc50: xor esi, esi
// asm:   0x577dc52: mov rdx, rax
// asm:   0x577dc55: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577dc5a: mov ebp, dword ptr [r14 + 0x1c]
// asm:   0x577dc5e: lea rdi, [rip + 0x1afdc0b]  ; TypeInfo_ExitGames_Client_Photon_PhotonSocketState
// asm:   0x577dc65: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577dc6a: mov qword ptr [rsp + 0x10], rax
// asm:   0x577dc6f: mov qword ptr [rsp + 0x18], 0xffffffffffffffff
// asm:   0x577dc78: mov dword ptr [rsp + 0x20], ebp
// asm:   0x577dc7c: lea rdi, [rsp + 0x10]
// asm:   0x577dc81: xor esi, esi
// asm:   0x577dc83: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x577dc88: mov esi, 1
// asm:   0x577dc8d: mov rdi, rbx
// asm:   0x577dc90: mov rdx, rax
// asm:   0x577dc93: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577dc98: lea rdi, [rip + 0x1b53401]  ; ". Server: '"
// asm:   0x577dc9f: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577dca4: mov esi, 2
// asm:   0x577dca9: mov rdi, rbx
// asm:   0x577dcac: mov rdx, rax
// asm:   0x577dcaf: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577dcb4: mov rdx, qword ptr [r14 + 0x30]
// asm:   0x577dcb8: mov esi, 3
// asm:   0x577dcbd: mov rdi, rbx
// asm:   0x577dcc0: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577dcc5: lea rdi, [rip + 0x1b518a4]  ; "' ErrorCode: "
// asm:   0x577dccc: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577dcd1: mov esi, 4
// asm:   0x577dcd6: mov rdi, rbx
// asm:   0x577dcd9: mov rdx, rax
// asm:   0x577dcdc: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577dce1: test r15, r15
// asm:   0x577dce4: je 0x577df7a
// asm:   0x577dcea: mov rax, qword ptr [r15]
// asm:   0x577dced: mov rsi, qword ptr [rax + 0x210]
// asm:   0x577dcf4: mov rdi, r15
// asm:   0x577dcf7: call qword ptr [rax + 0x208]  ; vtable slot 13
// asm:   0x577dcfd: mov dword ptr [rsp + 0xc], eax
// asm:   0x577dd01: lea rdi, [rsp + 0xc]
// asm:   0x577dd06: xor esi, esi
// asm:   0x577dd08: call 0x55b73e0  ; System_Int32__ToString()
// asm:   0x577dd0d: mov esi, 5
// asm:   0x577dd12: mov rdi, rbx
// asm:   0x577dd15: mov rdx, rax
// asm:   0x577dd18: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577dd1d: lea rdi, [rip + 0x1b50584]  ; " SocketErrorCode: "
// asm:   0x577dd24: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577dd29: mov esi, 6
// asm:   0x577dd2e: mov rdi, rbx
// asm:   0x577dd31: mov rdx, rax
// asm:   0x577dd34: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577dd39: mov rdi, r15
// asm:   0x577dd3c: xor esi, esi
// asm:   0x577dd3e: call 0x62b5580  ; System_Net_Sockets_SocketException__get_SocketErrorCode()
// asm:   0x577dd43: mov ebp, eax
// asm:   0x577dd45: lea rdi, [rip + 0x1aff16c]  ; TypeInfo_System_Net_Sockets_SocketError
// asm:   0x577dd4c: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577dd51: mov qword ptr [rsp + 0x28], rax
// asm:   0x577dd56: mov qword ptr [rsp + 0x30], 0xffffffffffffffff
// asm:   0x577dd5f: mov dword ptr [rsp + 0x38], ebp
// asm:   0x577dd63: lea rdi, [rsp + 0x28]
// asm:   0x577dd68: xor esi, esi
// asm:   0x577dd6a: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x577dd6f: mov esi, 7
// asm:   0x577dd74: mov rdi, rbx
// asm:   0x577dd77: mov rdx, rax
// asm:   0x577dd7a: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577dd7f: lea rdi, [rip + 0x1b50442]  ; " Message: "
// asm:   0x577dd86: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577dd8b: mov esi, 8
// asm:   0x577dd90: mov rdi, rbx
// asm:   0x577dd93: mov rdx, rax
// asm:   0x577dd96: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577dd9b: mov rax, qword ptr [r15]
// asm:   0x577dd9e: mov rsi, qword ptr [rax + 0x190]
// asm:   0x577dda5: mov rdi, r15
// asm:   0x577dda8: call qword ptr [rax + 0x188]  ; vtable slot 5
// asm:   0x577ddae: mov esi, 9
// asm:   0x577ddb3: mov rdi, rbx
// asm:   0x577ddb6: mov rdx, rax
// asm:   0x577ddb9: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577ddbe: lea rdi, [rip + 0x1b4ff7b]  ; " "
// asm:   0x577ddc5: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577ddca: mov esi, 0xa
// asm:   0x577ddcf: mov rdi, rbx
// asm:   0x577ddd2: mov rdx, rax
// asm:   0x577ddd5: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577ddda: mov rax, qword ptr [r15]
// asm:   0x577dddd: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577dde4: mov rdi, r15
// asm:   0x577dde7: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577dded: mov esi, 0xb
// asm:   0x577ddf2: mov rdi, rbx
// asm:   0x577ddf5: mov rdx, rax
// asm:   0x577ddf8: jmp 0x577df45
// asm:   0x577ddfd: lea rdi, [rip + 0x1afa2bc]  ; TypeInfo_System_Exception
// asm:   0x577de04: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577de09: mov rcx, qword ptr [rbp]
// asm:   0x577de0d: mov rsi, qword ptr [rcx]
// asm:   0x577de10: mov rdi, rax
// asm:   0x577de13: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577de18: test al, al
// asm:   0x577de1a: je 0x577df7f
// asm:   0x577de20: mov r15, qword ptr [rbp]
// asm:   0x577de24: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577de29: mov eax, dword ptr [r14 + 0x1c]
// asm:   0x577de2d: xor ebp, ebp
// asm:   0x577de2f: test eax, eax
// asm:   0x577de31: je 0x577d929
// asm:   0x577de37: cmp eax, 3
// asm:   0x577de3a: je 0x577d929
// asm:   0x577de40: mov rdi, r14
// asm:   0x577de43: mov esi, 1
// asm:   0x577de48: xor edx, edx
// asm:   0x577de4a: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577de4f: test al, al
// asm:   0x577de51: je 0x577df66
// asm:   0x577de57: lea rdi, [rip + 0x1af6ada]  ; TypeInfo_string_array
// asm:   0x577de5e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577de63: mov rdi, rax
// asm:   0x577de66: mov esi, 6
// asm:   0x577de6b: call 0x30d6180  ; SZArrayNew()
// asm:   0x577de70: test rax, rax
// asm:   0x577de73: je 0x577df7a
// asm:   0x577de79: mov rbx, rax
// asm:   0x577de7c: lea rdi, [rip + 0x1b6af75]  ; "SocketTcpAsync.EndReceive Exception. State: "
// asm:   0x577de83: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577de88: xor r12d, r12d
// asm:   0x577de8b: mov rdi, rbx
// asm:   0x577de8e: xor esi, esi
// asm:   0x577de90: mov rdx, rax
// asm:   0x577de93: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577de98: mov ebp, dword ptr [r14 + 0x1c]
// asm:   0x577de9c: lea rdi, [rip + 0x1afd9cd]  ; TypeInfo_ExitGames_Client_Photon_PhotonSocketState
// asm:   0x577dea3: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577dea8: mov qword ptr [rsp + 0x10], rax
// asm:   0x577dead: mov qword ptr [rsp + 0x18], 0xffffffffffffffff
// asm:   0x577deb6: mov dword ptr [rsp + 0x20], ebp
// asm:   0x577deba: lea rdi, [rsp + 0x10]
// asm:   0x577debf: xor esi, esi
// asm:   0x577dec1: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x577dec6: mov esi, 1
// asm:   0x577decb: mov rdi, rbx
// asm:   0x577dece: mov rdx, rax
// asm:   0x577ded1: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577ded6: lea rdi, [rip + 0x1b531c3]  ; ". Server: '"
// asm:   0x577dedd: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577dee2: mov esi, 2
// asm:   0x577dee7: mov rdi, rbx
// asm:   0x577deea: mov rdx, rax
// asm:   0x577deed: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577def2: mov rdx, qword ptr [r14 + 0x30]
// asm:   0x577def6: mov esi, 3
// asm:   0x577defb: mov rdi, rbx
// asm:   0x577defe: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577df03: lea rdi, [rip + 0x1b5166e]  ; "' Exception: "
// asm:   0x577df0a: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577df0f: mov esi, 4
// asm:   0x577df14: mov rdi, rbx
// asm:   0x577df17: mov rdx, rax
// asm:   0x577df1a: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577df1f: test r15, r15
// asm:   0x577df22: je 0x577df3a
// asm:   0x577df24: mov rax, qword ptr [r15]
// asm:   0x577df27: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577df2e: mov rdi, r15
// asm:   0x577df31: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577df37: mov r12, rax
// asm:   0x577df3a: mov esi, 5
// asm:   0x577df3f: mov rdi, rbx
// asm:   0x577df42: mov rdx, r12
// asm:   0x577df45: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577df4a: mov rdi, rbx
// asm:   0x577df4d: xor esi, esi
// asm:   0x577df4f: call 0x5402910  ; System_String__Concat()
// asm:   0x577df54: mov rdi, r14
// asm:   0x577df57: mov esi, 1
// asm:   0x577df5c: mov rdx, rax
// asm:   0x577df5f: xor ecx, ecx
// asm:   0x577df61: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577df66: mov rdi, r14
// asm:   0x577df69: mov esi, 0x40f
// asm:   0x577df6e: xor edx, edx
// asm:   0x577df70: call 0x575b830  ; ExitGames_Client_Photon_IPhotonSocket__HandleException()
// asm:   0x577df75: jmp 0x577d8fb
// asm:   0x577df7f: mov edi, 8
// asm:   0x577df84: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577df89: mov rcx, qword ptr [rbp]
// asm:   0x577df8d: mov qword ptr [rax], rcx
// asm:   0x577df90: lea rsi, [rip + 0x16af569]
// asm:   0x577df97: mov rdi, rax
// asm:   0x577df9a: xor edx, edx
// asm:   0x577df9c: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577dfa1: mov rbp, rax
// asm:   0x577dfa4: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577dfa9: mov rdi, rbp
// asm:   0x577dfac: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577dfb1: mov rdi, rax
// asm:   0x577dfb4: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketTcpAsync__ReceiveAsync_567d8a0
               (ExitGames_Client_Photon_SocketTcpAsync_o *__this,System_IAsyncResult_o *ar,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  System_Net_Sockets_Socket_o *__this_00;
  System_IAsyncResult_c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  int32_t iVar5;
  VirtualInvokeData *pVVar6;
  ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o *context;
  int32_t *piVar7;
  System_Byte_array *pSVar8;
  Il2CppClass *klass;
  System_Net_Sockets_SocketException_o *__this_01;
  MethodInfo *pMVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  MethodInfo *extraout_RDX;
  uint32_t length;
  System_Byte_array *inBuffer;
  long lVar13;
  System_Byte_array **targetAddress;
  
  if (Il2CppMethodInitialized_075449d1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IAsyncResult);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext);
    Il2CppMethodInitialized_075449d1 = '\x01';
  }
  iVar2 = (__this->fields)._State_k__BackingField;
  if ((iVar2 == 0) || (iVar2 == 3)) {
    return;
  }
  __this_00 = (__this->fields).sock;
  if (__this_00 == (System_Net_Sockets_Socket_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar5 = System_Net_Sockets_Socket__EndReceive(__this_00,ar,(MethodInfo *)0x0);
  if (iVar5 == 0) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Net_Sockets_SocketException);
    __this_01 = (System_Net_Sockets_SocketException_o *)il2cpp_codegen_object_new(klass);
    System_Net_Sockets_SocketException___ctor_61b3a90(__this_01,0x2746,(MethodInfo *)0x0);
    pMVar9 = il2cpp_codegen_get_runtime_metadata
                       (&MethodInfo_ExitGames_Client_Photon_SocketTcpAsync_ReceiveAsync);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_01,pMVar9);
  }
  if (ar != (System_IAsyncResult_o *)0x0) {
    pSVar3 = ar->klass;
    uVar11 = (ulong)(pSVar3->_2).interface_offsets_count;
    if (uVar11 != 0) {
      pIVar4 = (pSVar3->_1).interfaceOffsets;
      lVar13 = 0;
      do {
        if (*(System_IAsyncResult_c **)((long)&pIVar4->interfaceType + lVar13) == TypeInfo_System_IAsyncResult
           ) {
          pVVar6 = pSVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar13) + 2);
          goto label_0577d999;
        }
        lVar13 = lVar13 + 0x10;
      } while (uVar11 * 0x10 != lVar13);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)ar,(Il2CppClass *)TypeInfo_System_IAsyncResult,2);
label_0577d999:
    context = (ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o *)
              (*pVVar6->methodPtr)((Il2CppObject *)ar,pVVar6->method);
    if (context != (ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_o *)0x0) {
      bVar1 = (TypeInfo_ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext->_2).typeHierarchyDepth;
      if (((context->klass->_2).typeHierarchyDepth < bVar1) ||
         ((context->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext)) {
        il2cpp_codegen_raise_invalid_cast_exception(context);
      }
      uVar12 = (context->fields).ExpectedMessageBytes;
      pMVar9 = (MethodInfo *)(ulong)uVar12;
      piVar7 = &(context->fields).ReceivedMessageBytes;
      if (uVar12 == 0) {
        piVar7 = &(context->fields).ReceivedHeaderBytes;
      }
      uVar10 = 9;
      if (uVar12 != 0) {
        uVar10 = uVar12;
      }
      if (*piVar7 + iVar5 == uVar10) {
        if (uVar12 == 0) {
          inBuffer = (context->fields).HeaderBuffer;
          if (inBuffer == (System_Byte_array *)0x0) goto label_0577df7a;
          pMVar9 = (MethodInfo *)inBuffer->max_length;
          uVar12 = (uint)pMVar9;
          if (uVar12 == 0) {
label_0577dba2:
            ThrowIndexOutOfRangeException();
          }
          if (inBuffer->m_Items[0] != 0xf0) {
            if ((((1 < uVar12) && (uVar12 != 2)) && (3 < uVar12)) && (uVar12 != 4)) {
              length = (((uint)inBuffer->m_Items[3] << 8 |
                        (uint)inBuffer->m_Items[2] << 0x10 | (uint)inBuffer->m_Items[1] << 0x18) +
                       (uint)inBuffer->m_Items[4]) - 7;
              (context->fields).ExpectedMessageBytes = length;
              pSVar8 = (context->fields).MessageBuffer;
              if (pSVar8 == (System_Byte_array *)0x0) goto label_0577df7a;
              targetAddress = &(context->fields).MessageBuffer;
              if ((int)pSVar8->max_length < (int)length) {
                pSVar8 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
                *targetAddress = pSVar8;
                Il2CppCodeGenWriteBarrier(targetAddress);
                pSVar8 = *targetAddress;
                pMVar9 = (MethodInfo *)inBuffer->max_length;
              }
              if (((ulong)pMVar9 & 0xfffffff8) != 0) {
                if (pSVar8 == (System_Byte_array *)0x0) goto label_0577df7a;
                if (((int)pSVar8->max_length != 0) &&
                   (pSVar8->m_Items[0] = inBuffer->m_Items[7], 8 < (uint)inBuffer->max_length)) {
                  pSVar8 = *targetAddress;
                  if (pSVar8 == (System_Byte_array *)0x0) goto label_0577df7a;
                  if ((pSVar8->max_length & 0xfffffffe) != 0) {
                    pSVar8->m_Items[1] = inBuffer->m_Items[8];
                    (context->fields).ReceivedMessageBytes = 2;
                    goto label_0577db41;
                  }
                }
              }
            }
            goto label_0577dba2;
          }
        }
        else {
          inBuffer = (context->fields).MessageBuffer;
        }
        ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram
                  ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,inBuffer,(int32_t)pMVar9,true,
                   (MethodInfo *)0x0);
        (context->fields).ReceivedHeaderBytes = 0;
        (context->fields).ExpectedMessageBytes = 0;
        (context->fields).ReceivedMessageBytes = 0;
        pMVar9 = extraout_RDX;
      }
      else if (uVar12 == 0) {
        piVar7 = &(context->fields).ReceivedHeaderBytes;
        *piVar7 = *piVar7 + iVar5;
      }
      else {
        piVar7 = &(context->fields).ReceivedMessageBytes;
        *piVar7 = *piVar7 + iVar5;
      }
label_0577db41:
      ExitGames_Client_Photon_SocketTcpAsync__ReceiveAsync(__this,context,pMVar9);
      return;
    }
  }
label_0577df7a:
  ThrowNullReferenceException();
}


