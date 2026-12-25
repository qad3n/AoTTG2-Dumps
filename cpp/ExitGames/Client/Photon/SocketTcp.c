// Type: ExitGames.Client.Photon.SocketTcp
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/SocketTcp.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.SocketTcp$$.ctor
// il2cpp: void ExitGames_Client_Photon_SocketTcp___ctor (ExitGames_Client_Photon_SocketTcp_o* __this, ExitGames_Client_Photon_PeerBase_o* npeer, const MethodInfo* method);
// 0x577a360

void ExitGames_Client_Photon_SocketTcp___ctor
               (ExitGames_Client_Photon_SocketTcp_o *__this,ExitGames_Client_Photon_PeerBase_o *npeer,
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
  
  if (Il2CppMethodInitialized_075449c7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object);
    il2cpp_codegen_initialize_runtime_metadata(&"SocketTcp, .Net, Unity.");
    Il2CppMethodInitialized_075449c7 = '\x01';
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
    message = "SocketTcp, .Net, Unity.";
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
          goto label_0577a46d;
        }
        lVar7 = lVar7 + 0x10;
      } while (uVar6 * 0x10 != lVar7);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar4,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_0577a46d:
    (*pVVar5->methodPtr)(pIVar4,3,message,pVVar5->method);
  }
  (__this->fields).PollReceive = false;
  return;
}


// ExitGames.Client.Photon.SocketTcp$$Finalize
// il2cpp: void ExitGames_Client_Photon_SocketTcp__Finalize (ExitGames_Client_Photon_SocketTcp_o* __this, const MethodInfo* method);
// 0x577a4a0
// eh: try 0x577a4bd..0x577a4c2 -> pad 0x577a4d4 catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x577a4ec..0x577a4f1 -> pad 0x577a50a cleanup
// eh: try 0x577a50d..0x577a517 -> pad 0x577a51f catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577a4d4: mov rbx, rax
// asm:   0x577a4d7: cmp edx, 1
// asm:   0x577a4da: jne 0x577a50d
// asm:   0x577a4dc: mov rdi, rbx
// asm:   0x577a4df: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577a4e4: mov rbx, qword ptr [rax]
// asm:   0x577a4e7: mov qword ptr [rsp + 0x10], rbx
// asm:   0x577a4ec: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577a4f1: mov rdi, qword ptr [rsp + 8]
// asm:   0x577a4f6: xor esi, esi
// asm:   0x577a4f8: call 0x5615740  ; System_Object__Finalize()
// asm:   0x577a4fd: test rbx, rbx
// asm:   0x577a500: je 0x577a4ce
// asm:   0x577a502: mov rdi, rbx
// asm:   0x577a505: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x577a50a: mov rbx, rax
// asm:   0x577a50d: lea rdi, [rsp + 0x10]
// asm:   0x577a512: call 0x2fc9a30  ; il2cpp_runtime_helper_02fc9a30()
// asm:   0x577a517: mov rdi, rbx
// asm:   0x577a51a: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577a51f: mov rdi, rax
// asm:   0x577a522: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketTcp__Finalize
               (ExitGames_Client_Photon_SocketTcp_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_SocketTcp_o *local_20;
  undefined8 local_18;
  ExitGames_Client_Photon_SocketTcp_o **local_10;
  
  local_18 = 0;
  local_10 = &local_20;
  local_20 = __this;
  ExitGames_Client_Photon_SocketTcp__Dispose(__this,method);
  System_Object__Finalize((Il2CppObject *)local_20,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.SocketTcp$$Dispose
// il2cpp: void ExitGames_Client_Photon_SocketTcp__Dispose (ExitGames_Client_Photon_SocketTcp_o* __this, const MethodInfo* method);
// 0x577a530
// eh: try 0x577a54e..0x577a555 -> pad 0x577a575 catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x577a58c..0x577a622 -> pad 0x577a622 (+1 call sites) cleanup
// eh: try 0x577a625..0x577a62a -> pad 0x577a632 catch (...) [compiler noexcept guard]
// asm: 51 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577a575: mov r14, rax
// asm:   0x577a578: cmp edx, 1
// asm:   0x577a57b: jne 0x577a62a
// asm:   0x577a581: mov rdi, r14
// asm:   0x577a584: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577a589: mov r14, rax
// asm:   0x577a58c: lea rdi, [rip + 0x1afdb2d]  ; TypeInfo_System_Exception
// asm:   0x577a593: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577a598: mov rcx, qword ptr [r14]
// asm:   0x577a59b: mov rsi, qword ptr [rcx]
// asm:   0x577a59e: mov rdi, rax
// asm:   0x577a5a1: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577a5a6: test al, al
// asm:   0x577a5a8: je 0x577a601
// asm:   0x577a5aa: mov r15, qword ptr [r14]
// asm:   0x577a5ad: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577a5b2: lea rdi, [rip + 0x1b60d8f]  ; "Exception in Dispose(): "
// asm:   0x577a5b9: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577a5be: mov r14, rax
// asm:   0x577a5c1: test r15, r15
// asm:   0x577a5c4: je 0x577a5de
// asm:   0x577a5c6: mov rax, qword ptr [r15]
// asm:   0x577a5c9: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577a5d0: mov rdi, r15
// asm:   0x577a5d3: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577a5d9: mov rsi, rax
// asm:   0x577a5dc: jmp 0x577a5e0
// asm:   0x577a5de: xor esi, esi
// asm:   0x577a5e0: mov rdi, r14
// asm:   0x577a5e3: xor edx, edx
// asm:   0x577a5e5: call 0x53f0320  ; System_String__Concat()
// asm:   0x577a5ea: mov rdi, rbx
// asm:   0x577a5ed: mov esi, 3
// asm:   0x577a5f2: mov rdx, rax
// asm:   0x577a5f5: xor ecx, ecx
// asm:   0x577a5f7: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577a5fc: jmp 0x577a555
// asm:   0x577a601: mov edi, 8
// asm:   0x577a606: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577a60b: mov rcx, qword ptr [r14]
// asm:   0x577a60e: mov qword ptr [rax], rcx
// asm:   0x577a611: lea rsi, [rip + 0x16b2ee8]
// asm:   0x577a618: mov rdi, rax
// asm:   0x577a61b: xor edx, edx
// asm:   0x577a61d: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577a622: mov r14, rax
// asm:   0x577a625: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577a62a: mov rdi, r14
// asm:   0x577a62d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577a632: mov rdi, rax
// asm:   0x577a635: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketTcp__Dispose
               (ExitGames_Client_Photon_SocketTcp_o *__this,MethodInfo *method)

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


// ExitGames.Client.Photon.SocketTcp$$Connect
// il2cpp: bool ExitGames_Client_Photon_SocketTcp__Connect (ExitGames_Client_Photon_SocketTcp_o* __this, const MethodInfo* method);
// 0x577a640
// eh: try 0x577a6ac..0x577a6bd -> pad 0x577a77b (+1 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x577a795..0x577a79a -> pad 0x577a79f cleanup
// eh: try 0x577a7a2..0x577a7ac -> pad 0x577a7b4 catch (...) [compiler noexcept guard]
// asm: 20 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577a76c: mov rdi, rbx
// asm:   0x577a76f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x577a779: jmp 0x577a77b
// asm:   0x577a77b: mov rbx, rax
// asm:   0x577a77e: cmp edx, 1
// asm:   0x577a781: jne 0x577a7a2
// asm:   0x577a783: mov rdi, rbx
// asm:   0x577a786: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577a78b: mov rbx, qword ptr [rax]
// asm:   0x577a78e: mov qword ptr [rsp + 0x10], rbx
// asm:   0x577a793: xor ebp, ebp
// asm:   0x577a795: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577a79a: jmp 0x577a6d7
// asm:   0x577a79f: mov rbx, rax
// asm:   0x577a7a2: lea rdi, [rsp + 0x10]
// asm:   0x577a7a7: call 0x2fc9a60  ; il2cpp_runtime_helper_02fc9a60()
// asm:   0x577a7ac: mov rdi, rbx
// asm:   0x577a7af: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577a7b4: mov rdi, rax
// asm:   0x577a7b7: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_SocketTcp__Connect
               (ExitGames_Client_Photon_SocketTcp_o *__this,MethodInfo *method)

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
  
  if (Il2CppMethodInitialized_075449c8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_SocketTcp_DnsAndConnect);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ThreadStart);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_Thread);
    Il2CppMethodInitialized_075449c8 = '\x01';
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
               (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketTcp_DnsAndConnect,(MethodInfo *)0x0);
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


// ExitGames.Client.Photon.SocketTcp$$Disconnect
// il2cpp: bool ExitGames_Client_Photon_SocketTcp__Disconnect (ExitGames_Client_Photon_SocketTcp_o* __this, const MethodInfo* method);
// 0x577a7c0
// eh: try 0x577a840..0x577a847 -> pad 0x577a98d catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x577a857..0x577a85e -> pad 0x577a894 catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x577a8b4..0x577a970 -> pad 0x577a980 (+7 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x577a986..0x577a98b -> pad 0x577a9cc catch (...) [compiler noexcept guard]
// eh: try 0x577a9ad..0x577a9b2 -> pad 0x577a9b7 cleanup
// eh: try 0x577a9ba..0x577a9c4 -> pad 0x577a9cc catch (...) [compiler noexcept guard]
// asm: 87 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577a88c: mov rdi, rbx
// asm:   0x577a88f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x577a894: mov r15, rdx
// asm:   0x577a897: mov r14, rax
// asm:   0x577a89a: mov ebp, 1
// asm:   0x577a89f: cmp r15d, 1
// asm:   0x577a8a3: jne 0x577a998
// asm:   0x577a8a9: mov rdi, r14
// asm:   0x577a8ac: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577a8b1: mov r14, rax
// asm:   0x577a8b4: lea rdi, [rip + 0x1afd805]  ; TypeInfo_System_Exception
// asm:   0x577a8bb: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577a8c0: mov rcx, qword ptr [r14]
// asm:   0x577a8c3: mov rsi, qword ptr [rcx]
// asm:   0x577a8c6: mov rdi, rax
// asm:   0x577a8c9: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577a8ce: test al, al
// asm:   0x577a8d0: je 0x577a94f
// asm:   0x577a8d2: mov r14, qword ptr [r14]
// asm:   0x577a8d5: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577a8da: mov rdi, rbx
// asm:   0x577a8dd: mov esi, 3
// asm:   0x577a8e2: xor edx, edx
// asm:   0x577a8e4: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577a8e9: test al, al
// asm:   0x577a8eb: je 0x577a85e
// asm:   0x577a8f1: test r14, r14
// asm:   0x577a8f4: je 0x577a91d
// asm:   0x577a8f6: lea rdi, [rip + 0x1b60a43]  ; "Exception in Disconnect(): "
// asm:   0x577a8fd: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577a902: mov r15, rax
// asm:   0x577a905: mov rax, qword ptr [r14]
// asm:   0x577a908: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577a90f: mov rdi, r14
// asm:   0x577a912: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577a918: mov rsi, rax
// asm:   0x577a91b: jmp 0x577a92e
// asm:   0x577a91d: lea rdi, [rip + 0x1b60a1c]  ; "Exception in Disconnect(): "
// asm:   0x577a924: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577a929: mov r15, rax
// asm:   0x577a92c: xor esi, esi
// asm:   0x577a92e: mov rdi, r15
// asm:   0x577a931: xor edx, edx
// asm:   0x577a933: call 0x53f0320  ; System_String__Concat()
// asm:   0x577a938: mov rdi, rbx
// asm:   0x577a93b: mov esi, 3
// asm:   0x577a940: mov rdx, rax
// asm:   0x577a943: xor ecx, ecx
// asm:   0x577a945: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577a94a: jmp 0x577a85e
// asm:   0x577a94f: mov edi, 8
// asm:   0x577a954: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577a959: mov rcx, qword ptr [r14]
// asm:   0x577a95c: mov qword ptr [rax], rcx
// asm:   0x577a95f: lea rsi, [rip + 0x16b2b9a]
// asm:   0x577a966: mov rdi, rax
// asm:   0x577a969: xor edx, edx
// asm:   0x577a96b: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577a970: jmp 0x577a978
// asm:   0x577a972: jmp 0x577a978
// asm:   0x577a974: jmp 0x577a978
// asm:   0x577a976: jmp 0x577a978
// asm:   0x577a978: mov r15, rdx
// asm:   0x577a97b: mov r14, rax
// asm:   0x577a97e: jmp 0x577a998
// asm:   0x577a980: mov r15, rdx
// asm:   0x577a983: mov r14, rax
// asm:   0x577a986: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577a98b: jmp 0x577a998
// asm:   0x577a98d: mov r15, rdx
// asm:   0x577a990: mov r14, rax
// asm:   0x577a993: mov ebp, 1
// asm:   0x577a998: cmp r15d, ebp
// asm:   0x577a99b: jne 0x577a9ba
// asm:   0x577a99d: mov rdi, r14
// asm:   0x577a9a0: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577a9a5: mov rbx, qword ptr [rax]
// asm:   0x577a9a8: mov qword ptr [rsp + 0x10], rbx
// asm:   0x577a9ad: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577a9b2: jmp 0x577a867
// asm:   0x577a9b7: mov r14, rax
// asm:   0x577a9ba: lea rdi, [rsp + 0x10]
// asm:   0x577a9bf: call 0x2fc9a90  ; il2cpp_runtime_helper_02fc9a90()
// asm:   0x577a9c4: mov rdi, r14
// asm:   0x577a9c7: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577a9cc: mov rdi, rax
// asm:   0x577a9cf: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_SocketTcp__Disconnect
               (ExitGames_Client_Photon_SocketTcp_o *__this,MethodInfo *method)

{
  System_Net_Sockets_Socket_o *__this_00;
  bool bVar1;
  bool bStack_41;
  Il2CppObject *pIStack_40;
  undefined8 uStack_38;
  bool *pbStack_30;
  Il2CppObject **ppIStack_28;
  
  if (Il2CppMethodInitialized_075449c9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"SocketTcp.Disconnect()");
    Il2CppMethodInitialized_075449c9 = '\x01';
  }
  bVar1 = ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel
                    ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,3,(MethodInfo *)0x0);
  if (bVar1) {
    ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn
              ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,3,"SocketTcp.Disconnect()",(MethodInfo *)0x0);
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


// ExitGames.Client.Photon.SocketTcp$$Send
// il2cpp: int32_t ExitGames_Client_Photon_SocketTcp__Send (ExitGames_Client_Photon_SocketTcp_o* __this, System_Byte_array* data, int32_t length, const MethodInfo* method);
// 0x577a9e0
// eh: try 0x577aa09..0x577aa16 -> pad 0x577aa27 catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x577aa3e..0x577ad62 -> pad 0x577ad67 (+1 call sites) cleanup
// eh: try 0x577ad6a..0x577ad6f -> pad 0x577ad77 catch (...) [compiler noexcept guard]
// asm: 210 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577aa27: mov rbx, rax
// asm:   0x577aa2a: cmp edx, 1
// asm:   0x577aa2d: jne 0x577ad6f
// asm:   0x577aa33: mov rdi, rbx
// asm:   0x577aa36: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577aa3b: mov rbx, rax
// asm:   0x577aa3e: lea rdi, [rip + 0x1afd67b]  ; TypeInfo_System_Exception
// asm:   0x577aa45: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577aa4a: mov rcx, qword ptr [rbx]
// asm:   0x577aa4d: mov rsi, qword ptr [rcx]
// asm:   0x577aa50: mov rdi, rax
// asm:   0x577aa53: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577aa58: test al, al
// asm:   0x577aa5a: je 0x577ad41
// asm:   0x577aa60: mov rax, qword ptr [rbx]
// asm:   0x577aa63: mov qword ptr [rsp + 0x10], rax
// asm:   0x577aa68: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577aa6d: mov eax, dword ptr [r14 + 0x1c]
// asm:   0x577aa71: mov ebx, 3
// asm:   0x577aa76: test eax, eax
// asm:   0x577aa78: je 0x577aa16
// asm:   0x577aa7a: cmp eax, 3
// asm:   0x577aa7d: je 0x577aa16
// asm:   0x577aa7f: mov ebx, 3
// asm:   0x577aa84: mov rdi, r14
// asm:   0x577aa87: mov esi, 3
// asm:   0x577aa8c: xor edx, edx
// asm:   0x577aa8e: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577aa93: test al, al
// asm:   0x577aa95: je 0x577ad2d
// asm:   0x577aa9b: lea rdi, [rip + 0x1b52f86]  ; ""
// asm:   0x577aaa2: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577aaa7: cmp qword ptr [r14 + 0x58], 0
// asm:   0x577aaac: je 0x577abe3
// asm:   0x577aab2: lea rdi, [rip + 0x1af9bef]  ; TypeInfo_object_array
// asm:   0x577aab9: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577aabe: mov rdi, rax
// asm:   0x577aac1: mov esi, 4
// asm:   0x577aac6: call 0x30d6180  ; SZArrayNew()
// asm:   0x577aacb: mov rdi, qword ptr [r14 + 0x58]
// asm:   0x577aacf: test rdi, rdi
// asm:   0x577aad2: je 0x577ad62
// asm:   0x577aad8: mov r12, rax
// asm:   0x577aadb: xor esi, esi
// asm:   0x577aadd: call 0x62ad9b0  ; System_Net_Sockets_Socket__get_LocalEndPoint()
// asm:   0x577aae2: test r12, r12
// asm:   0x577aae5: je 0x577ad62
// asm:   0x577aaeb: mov rbp, rax
// asm:   0x577aaee: mov rdi, r12
// asm:   0x577aaf1: mov rsi, rax
// asm:   0x577aaf4: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577aaf9: mov rdi, r12
// asm:   0x577aafc: xor esi, esi
// asm:   0x577aafe: mov rdx, rbp
// asm:   0x577ab01: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577ab06: mov rdi, qword ptr [r14 + 0x58]
// asm:   0x577ab0a: test rdi, rdi
// asm:   0x577ab0d: je 0x577ad62
// asm:   0x577ab13: xor esi, esi
// asm:   0x577ab15: call 0x62adeb0  ; System_Net_Sockets_Socket__get_RemoteEndPoint()
// asm:   0x577ab1a: mov rbp, rax
// asm:   0x577ab1d: mov rdi, r12
// asm:   0x577ab20: mov rsi, rax
// asm:   0x577ab23: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577ab28: mov esi, 1
// asm:   0x577ab2d: mov rdi, r12
// asm:   0x577ab30: mov rdx, rbp
// asm:   0x577ab33: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577ab38: mov rax, qword ptr [r14 + 0x58]
// asm:   0x577ab3c: test rax, rax
// asm:   0x577ab3f: je 0x577ad62
// asm:   0x577ab45: cmp byte ptr [rax + 0x52], 0
// asm:   0x577ab49: lea rdi, [rip + 0x1b53658]  ; " Local: {0} Remote: {1} ({2}, {3})"
// asm:   0x577ab50: jne 0x577ab5b
// asm:   0x577ab52: lea rbp, [rip + 0x1b7e347]  ; "not connected"
// asm:   0x577ab59: jmp 0x577ab62
// asm:   0x577ab5b: lea rbp, [rip + 0x1b7932e]  ; "connected"
// asm:   0x577ab62: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577ab67: mov r15, rax
// asm:   0x577ab6a: mov rdi, rbp
// asm:   0x577ab6d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577ab72: mov rbp, rax
// asm:   0x577ab75: mov rdi, r12
// asm:   0x577ab78: mov rsi, rax
// asm:   0x577ab7b: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577ab80: mov esi, 2
// asm:   0x577ab85: mov rdi, r12
// asm:   0x577ab88: mov rdx, rbp
// asm:   0x577ab8b: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577ab90: mov rax, qword ptr [r14 + 0x58]
// asm:   0x577ab94: test rax, rax
// asm:   0x577ab97: je 0x577ad62
// asm:   0x577ab9d: cmp byte ptr [rax + 0x51], 0
// asm:   0x577aba1: jne 0x577abac
// asm:   0x577aba3: lea rdi, [rip + 0x1b7e2ee]  ; "not bound"
// asm:   0x577abaa: jmp 0x577abb3
// asm:   0x577abac: lea rdi, [rip + 0x1b78645]  ; "bound"
// asm:   0x577abb3: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577abb8: mov rbp, rax
// asm:   0x577abbb: mov rdi, r12
// asm:   0x577abbe: mov rsi, rax
// asm:   0x577abc1: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577abc6: mov esi, 3
// asm:   0x577abcb: mov rdi, r12
// asm:   0x577abce: mov rdx, rbp
// asm:   0x577abd1: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577abd6: mov rdi, r15
// asm:   0x577abd9: mov rsi, r12
// asm:   0x577abdc: xor edx, edx
// asm:   0x577abde: call 0x5402cf0  ; System_String__Format()
// asm:   0x577abe3: mov r12, rax
// asm:   0x577abe6: lea rdi, [rip + 0x1af9abb]  ; TypeInfo_object_array
// asm:   0x577abed: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577abf2: mov rdi, rax
// asm:   0x577abf5: mov esi, 5
// asm:   0x577abfa: call 0x30d6180  ; SZArrayNew()
// asm:   0x577abff: test rax, rax
// asm:   0x577ac02: je 0x577ad62
// asm:   0x577ac08: mov r13, rax
// asm:   0x577ac0b: mov rbp, qword ptr [r14 + 0x30]
// asm:   0x577ac0f: mov rdi, rax
// asm:   0x577ac12: mov rsi, rbp
// asm:   0x577ac15: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577ac1a: mov rdi, r13
// asm:   0x577ac1d: xor esi, esi
// asm:   0x577ac1f: mov rdx, rbp
// asm:   0x577ac22: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577ac27: mov rdi, qword ptr [r14 + 0x10]
// asm:   0x577ac2b: test rdi, rdi
// asm:   0x577ac2e: je 0x577ad62
// asm:   0x577ac34: xor esi, esi
// asm:   0x577ac36: call 0x5755a60  ; ExitGames_Client_Photon_PeerBase__get_timeInt()
// asm:   0x577ac3b: mov dword ptr [rsp + 4], eax
// asm:   0x577ac3f: lea rax, [rip + 0x1ddba82]
// asm:   0x577ac46: mov rdi, qword ptr [rax + 0x48]
// asm:   0x577ac4a: lea rsi, [rsp + 4]
// asm:   0x577ac4f: call 0x30d6260  ; il2cpp_runtime_helper_030d6260()
// asm:   0x577ac54: mov rbp, rax
// asm:   0x577ac57: mov rdi, r13
// asm:   0x577ac5a: mov rsi, rax
// asm:   0x577ac5d: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577ac62: mov esi, 1
// asm:   0x577ac67: mov rdi, r13
// asm:   0x577ac6a: mov rdx, rbp
// asm:   0x577ac6d: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577ac72: movzx r15d, byte ptr [r14 + 0x44]
// asm:   0x577ac77: lea rdi, [rip + 0x1b5c242]  ; "Cannot send to: {0} ({4}). Uptime: {1} ms. {2} {3}"
// asm:   0x577ac7e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577ac83: mov qword ptr [rsp + 8], rax
// asm:   0x577ac88: test r15b, r15b
// asm:   0x577ac8b: je 0x577ac9e
// asm:   0x577ac8d: lea rdi, [rip + 0x1b534c4]  ; " IPv6"
// asm:   0x577ac94: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577ac99: mov r15, rax
// asm:   0x577ac9c: jmp 0x577acb6
// asm:   0x577ac9e: lea rax, [rip + 0x1ddba23]
// asm:   0x577aca5: mov rax, qword ptr [rax + 0x90]
// asm:   0x577acac: mov rax, qword ptr [rax + 0xb8]
// asm:   0x577acb3: mov r15, qword ptr [rax]
// asm:   0x577acb6: mov rdi, r13
// asm:   0x577acb9: mov rsi, r15
// asm:   0x577acbc: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577acc1: mov esi, 2
// asm:   0x577acc6: mov rdi, r13
// asm:   0x577acc9: mov rdx, r15
// asm:   0x577accc: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577acd1: mov rdi, r13
// asm:   0x577acd4: mov rsi, r12
// asm:   0x577acd7: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577acdc: mov esi, 3
// asm:   0x577ace1: mov rdi, r13
// asm:   0x577ace4: mov rdx, r12
// asm:   0x577ace7: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577acec: mov rdi, r13
// asm:   0x577acef: mov rbp, qword ptr [rsp + 0x10]
// asm:   0x577acf4: mov rsi, rbp
// asm:   0x577acf7: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577acfc: mov esi, 4
// asm:   0x577ad01: mov rdi, r13
// asm:   0x577ad04: mov rdx, rbp
// asm:   0x577ad07: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577ad0c: mov rdi, qword ptr [rsp + 8]
// asm:   0x577ad11: mov rsi, r13
// asm:   0x577ad14: xor edx, edx
// asm:   0x577ad16: call 0x5402cf0  ; System_String__Format()
// asm:   0x577ad1b: mov rdi, r14
// asm:   0x577ad1e: mov esi, 3
// asm:   0x577ad23: mov rdx, rax
// asm:   0x577ad26: xor ecx, ecx
// asm:   0x577ad28: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577ad2d: mov rdi, r14
// asm:   0x577ad30: mov esi, 0x406
// asm:   0x577ad35: xor edx, edx
// asm:   0x577ad37: call 0x575b830  ; ExitGames_Client_Photon_IPhotonSocket__HandleException()
// asm:   0x577ad3c: jmp 0x577aa16
// asm:   0x577ad41: mov edi, 8
// asm:   0x577ad46: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577ad4b: mov rcx, qword ptr [rbx]
// asm:   0x577ad4e: mov qword ptr [rax], rcx
// asm:   0x577ad51: lea rsi, [rip + 0x16b27a8]
// asm:   0x577ad58: mov rdi, rax
// asm:   0x577ad5b: xor edx, edx
// asm:   0x577ad5d: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577ad62: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x577ad67: mov rbx, rax
// asm:   0x577ad6a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577ad6f: mov rdi, rbx
// asm:   0x577ad72: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577ad77: mov rdi, rax
// asm:   0x577ad7a: call 0x2ab61e0  ; __clang_call_terminate()

int32_t ExitGames_Client_Photon_SocketTcp__Send
                  (ExitGames_Client_Photon_SocketTcp_o *__this,System_Byte_array *data,int32_t length,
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


// ExitGames.Client.Photon.SocketTcp$$Receive
// il2cpp: int32_t ExitGames_Client_Photon_SocketTcp__Receive (ExitGames_Client_Photon_SocketTcp_o* __this, System_Byte_array** data, const MethodInfo* method);
// 0x577ad80

int32_t ExitGames_Client_Photon_SocketTcp__Receive
                  (ExitGames_Client_Photon_SocketTcp_o *__this,System_Byte_array **data,MethodInfo *method)

{
  *data = (System_Byte_array *)0x0;
  Il2CppCodeGenWriteBarrier(data);
  return 2;
}


// ExitGames.Client.Photon.SocketTcp$$DnsAndConnect
// il2cpp: void ExitGames_Client_Photon_SocketTcp__DnsAndConnect (ExitGames_Client_Photon_SocketTcp_o* __this, const MethodInfo* method);
// 0x577ada0
// eh: try 0x577aec5..0x577aff1 -> pad 0x577affa (+12 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Security_SecurityException, TypeInfo_System_Net_Sockets_SocketException, TypeInfo_System_Exception]
// eh: try 0x577b01d..0x577b4fc -> pad 0x577b52e (+3 call sites) cleanup
// eh: try 0x577b531..0x577b536 -> pad 0x577b53e catch (...) [compiler noexcept guard]
// asm: 239 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577ae6f: mov rdi, r12
// asm:   0x577ae72: xor edx, edx
// asm:   0x577ae74: call 0x53f0320  ; System_String__Concat()
// asm:   0x577ae79: mov rdi, qword ptr [rsp]
// asm:   0x577ae7d: mov esi, 2
// asm:   0x577ae82: mov rdx, rax
// asm:   0x577ae85: xor ecx, ecx
// asm:   0x577ae87: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577ae8c: nop dword ptr [rax]
// asm:   0x577afab: jmp 0x577b365
// asm:   0x577aff6: jmp 0x577b006
// asm:   0x577aff8: jmp 0x577b006
// asm:   0x577affa: jmp 0x577b006
// asm:   0x577affc: jmp 0x577b006
// asm:   0x577affe: jmp 0x577b006
// asm:   0x577b000: jmp 0x577b006
// asm:   0x577b002: jmp 0x577b006
// asm:   0x577b004: jmp 0x577b006
// asm:   0x577b006: mov rbp, rax
// asm:   0x577b009: cmp edx, 1
// asm:   0x577b00c: jne 0x577b536
// asm:   0x577b012: mov rdi, rbp
// asm:   0x577b015: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577b01a: mov rbp, rax
// asm:   0x577b01d: lea rdi, [rip + 0x1b01a6c]  ; TypeInfo_System_Security_SecurityException
// asm:   0x577b024: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577b029: mov rcx, qword ptr [rbp]
// asm:   0x577b02d: mov rsi, qword ptr [rcx]
// asm:   0x577b030: mov rdi, rax
// asm:   0x577b033: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577b038: test al, al
// asm:   0x577b03a: je 0x577b09d
// asm:   0x577b03c: mov rbp, qword ptr [rbp]
// asm:   0x577b040: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577b045: mov rdi, qword ptr [rsp]
// asm:   0x577b049: mov esi, 1
// asm:   0x577b04e: xor edx, edx
// asm:   0x577b050: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577b055: test al, al
// asm:   0x577b057: je 0x577ae90
// asm:   0x577b05d: test rbp, rbp
// asm:   0x577b060: mov rax, qword ptr [rsp + 0x28]
// asm:   0x577b065: cmovne rax, rbp
// asm:   0x577b069: mov qword ptr [rsp + 0x28], rax
// asm:   0x577b06e: je 0x577b2cd
// asm:   0x577b074: cmp qword ptr [rsp + 0x28], 0
// asm:   0x577b07a: je 0x577b4d5
// asm:   0x577b080: mov rdi, qword ptr [rsp + 0x28]
// asm:   0x577b085: mov rax, qword ptr [rdi]
// asm:   0x577b088: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577b08f: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577b095: mov rbx, rax
// asm:   0x577b098: jmp 0x577b2cf
// asm:   0x577b09d: lea rdi, [rip + 0x1b01e1c]  ; TypeInfo_System_Net_Sockets_SocketException
// asm:   0x577b0a4: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577b0a9: mov rcx, qword ptr [rbp]
// asm:   0x577b0ad: mov rsi, qword ptr [rcx]
// asm:   0x577b0b0: mov rdi, rax
// asm:   0x577b0b3: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577b0b8: test al, al
// asm:   0x577b0ba: je 0x577b250
// asm:   0x577b0c0: mov r13, qword ptr [rbp]
// asm:   0x577b0c4: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577b0c9: mov rdi, qword ptr [rsp]
// asm:   0x577b0cd: mov esi, 2
// asm:   0x577b0d2: xor edx, edx
// asm:   0x577b0d4: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577b0d9: test al, al
// asm:   0x577b0db: je 0x577ae90
// asm:   0x577b0e1: lea rdi, [rip + 0x1af9850]  ; TypeInfo_string_array
// asm:   0x577b0e8: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577b0ed: mov rdi, rax
// asm:   0x577b0f0: mov esi, 5
// asm:   0x577b0f5: call 0x30d6180  ; SZArrayNew()
// asm:   0x577b0fa: test rax, rax
// asm:   0x577b0fd: je 0x577b4d5
// asm:   0x577b103: mov rbp, rax
// asm:   0x577b106: mov rdi, rax
// asm:   0x577b109: xor esi, esi
// asm:   0x577b10b: mov rdx, qword ptr [rsp + 8]
// asm:   0x577b110: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577b115: test r13, r13
// asm:   0x577b118: mov rax, qword ptr [rsp + 0x18]
// asm:   0x577b11d: cmovne rax, r13
// asm:   0x577b121: mov qword ptr [rsp + 0x18], rax
// asm:   0x577b126: je 0x577b4fc
// asm:   0x577b12c: cmp qword ptr [rsp + 0x18], 0
// asm:   0x577b132: je 0x577b4d5
// asm:   0x577b138: mov rdi, qword ptr [rsp + 0x18]
// asm:   0x577b13d: mov rax, qword ptr [rdi]
// asm:   0x577b140: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577b147: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577b14d: mov esi, 1
// asm:   0x577b152: mov rdi, rbp
// asm:   0x577b155: mov rdx, rax
// asm:   0x577b158: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577b15d: lea rdi, [rip + 0x1b52bdc]  ; " "
// asm:   0x577b164: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577b169: mov esi, 2
// asm:   0x577b16e: mov rdi, rbp
// asm:   0x577b171: mov rdx, rax
// asm:   0x577b174: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577b179: mov rax, qword ptr [r13]
// asm:   0x577b17d: mov rsi, qword ptr [rax + 0x210]
// asm:   0x577b184: mov rdi, r13
// asm:   0x577b187: call qword ptr [rax + 0x208]  ; vtable slot 13
// asm:   0x577b18d: mov dword ptr [rsp + 0x14], eax
// asm:   0x577b191: lea rbx, [rsp + 0x14]
// asm:   0x577b196: mov rdi, rbx
// asm:   0x577b199: xor esi, esi
// asm:   0x577b19b: call 0x55b73e0  ; System_Int32__ToString()
// asm:   0x577b1a0: mov esi, 3
// asm:   0x577b1a5: mov rdi, rbp
// asm:   0x577b1a8: mov rdx, rax
// asm:   0x577b1ab: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577b1b0: lea rdi, [rip + 0x1b56f49]  ; "; "
// asm:   0x577b1b7: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577b1bc: mov esi, 4
// asm:   0x577b1c1: mov rdi, rbp
// asm:   0x577b1c4: mov rdx, rax
// asm:   0x577b1c7: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577b1cc: mov rdi, rbp
// asm:   0x577b1cf: xor esi, esi
// asm:   0x577b1d1: call 0x5402910  ; System_String__Concat()
// asm:   0x577b1d6: mov qword ptr [rsp + 8], rax
// asm:   0x577b1db: lea rdi, [rip + 0x1b6dbd6]  ; "SocketException catched: "
// asm:   0x577b1e2: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577b1e7: mov r12, rax
// asm:   0x577b1ea: mov rax, qword ptr [r13]
// asm:   0x577b1ee: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577b1f5: mov rdi, r13
// asm:   0x577b1f8: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577b1fe: mov rbp, rax
// asm:   0x577b201: mov rax, qword ptr [r13]
// asm:   0x577b205: mov rsi, qword ptr [rax + 0x210]
// asm:   0x577b20c: mov rdi, r13
// asm:   0x577b20f: call qword ptr [rax + 0x208]  ; vtable slot 13
// asm:   0x577b215: mov dword ptr [rsp + 0x14], eax
// asm:   0x577b219: mov rdi, rbx
// asm:   0x577b21c: xor esi, esi
// asm:   0x577b21e: call 0x55b73e0  ; System_Int32__ToString()
// asm:   0x577b223: mov rbx, rax
// asm:   0x577b226: lea rdi, [rip + 0x1b52e6b]  ; " ErrorCode: "
// asm:   0x577b22d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577b232: mov rdi, r12
// asm:   0x577b235: mov rsi, rbp
// asm:   0x577b238: mov rdx, rax
// asm:   0x577b23b: mov rcx, rbx
// asm:   0x577b23e: xor r8d, r8d
// asm:   0x577b241: call 0x5402810  ; System_String__Concat()
// asm:   0x577b246: mov qword ptr [rsp + 0x18], r13
// asm:   0x577b24b: jmp 0x577ae79
// asm:   0x577b250: lea rdi, [rip + 0x1afce69]  ; TypeInfo_System_Exception
// asm:   0x577b257: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577b25c: mov rcx, qword ptr [rbp]
// asm:   0x577b260: mov rsi, qword ptr [rcx]
// asm:   0x577b263: mov rdi, rax
// asm:   0x577b266: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577b26b: test al, al
// asm:   0x577b26d: je 0x577b4da
// asm:   0x577b273: mov rbp, qword ptr [rbp]
// asm:   0x577b277: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577b27c: mov rdi, qword ptr [rsp]
// asm:   0x577b280: mov esi, 2
// asm:   0x577b285: xor edx, edx
// asm:   0x577b287: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577b28c: test al, al
// asm:   0x577b28e: je 0x577ae90
// asm:   0x577b294: test rbp, rbp
// asm:   0x577b297: mov rax, qword ptr [rsp + 0x20]
// asm:   0x577b29c: cmovne rax, rbp
// asm:   0x577b2a0: mov qword ptr [rsp + 0x20], rax
// asm:   0x577b2a5: je 0x577b2fb
// asm:   0x577b2a7: cmp qword ptr [rsp + 0x20], 0
// asm:   0x577b2ad: je 0x577b4d5
// asm:   0x577b2b3: mov rdi, qword ptr [rsp + 0x20]
// asm:   0x577b2b8: mov rax, qword ptr [rdi]
// asm:   0x577b2bb: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577b2c2: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577b2c8: mov rbx, rax
// asm:   0x577b2cb: jmp 0x577b2fd
// asm:   0x577b2cd: xor ebx, ebx
// asm:   0x577b2cf: lea rdi, [rip + 0x1b52a6a]  ; " "
// asm:   0x577b2d6: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577b2db: mov rdi, qword ptr [rsp + 8]
// asm:   0x577b2e0: mov rsi, rbx
// asm:   0x577b2e3: mov rdx, rax
// asm:   0x577b2e6: xor ecx, ecx
// asm:   0x577b2e8: call 0x5401f10  ; System_String__Concat()
// asm:   0x577b2ed: mov qword ptr [rsp + 8], rax
// asm:   0x577b2f2: lea rdi, [rip + 0x1b6c8d7]  ; "SecurityException catched: "
// asm:   0x577b2f9: jmp 0x577b327
// asm:   0x577b2fb: xor ebx, ebx
// asm:   0x577b2fd: lea rdi, [rip + 0x1b56dfc]  ; "; "
// asm:   0x577b304: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577b309: mov rdi, qword ptr [rsp + 8]
// asm:   0x577b30e: mov rsi, rbx
// asm:   0x577b311: mov rdx, rax
// asm:   0x577b314: xor ecx, ecx
// asm:   0x577b316: call 0x5401f10  ; System_String__Concat()
// asm:   0x577b31b: mov qword ptr [rsp + 8], rax
// asm:   0x577b320: lea rdi, [rip + 0x1b5fff1]  ; "Exception catched: "
// asm:   0x577b327: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577b32c: mov r12, rax
// asm:   0x577b32f: mov esi, 0
// asm:   0x577b334: test rbp, rbp
// asm:   0x577b337: je 0x577ae6f
// asm:   0x577b33d: mov rax, qword ptr [rbp]
// asm:   0x577b341: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577b348: mov rdi, rbp
// asm:   0x577b34b: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577b351: mov rsi, rax
// asm:   0x577b354: jmp 0x577ae6f
// asm:   0x577b4da: mov edi, 8
// asm:   0x577b4df: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577b4e4: mov rcx, qword ptr [rbp]
// asm:   0x577b4e8: mov qword ptr [rax], rcx
// asm:   0x577b4eb: lea rsi, [rip + 0x16b200e]
// asm:   0x577b4f2: mov rdi, rax
// asm:   0x577b4f5: xor edx, edx
// asm:   0x577b4f7: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577b4fc: mov esi, 1
// asm:   0x577b501: mov rdi, rbp
// asm:   0x577b504: xor edx, edx
// asm:   0x577b506: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577b50b: lea rdi, [rip + 0x1b5282e]  ; " "
// asm:   0x577b512: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577b517: mov esi, 2
// asm:   0x577b51c: mov rdi, rbp
// asm:   0x577b51f: mov rdx, rax
// asm:   0x577b522: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577b527: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x577b52c: jmp 0x577b52e
// asm:   0x577b52e: mov rbp, rax
// asm:   0x577b531: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577b536: mov rdi, rbp
// asm:   0x577b539: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577b53e: mov rdi, rax
// asm:   0x577b541: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketTcp__DnsAndConnect
               (ExitGames_Client_Photon_SocketTcp_o *__this,MethodInfo *method)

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
  System_Threading_ThreadStart_o *__this_01;
  System_Threading_Thread_o *__this_02;
  ulong uVar10;
  
  if (Il2CppMethodInitialized_075449ca == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_SocketTcp_ReceiveLoop);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Net_Sockets_Socket);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ThreadStart);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_Thread);
    il2cpp_codegen_initialize_runtime_metadata(&"Failed to connect to server after testing each known IP. Error(s): ");
    Il2CppMethodInitialized_075449ca = '\x01';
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
        goto label_0577b365;
        uVar10 = uVar10 + 1;
        uVar1 = (uint)pSVar5->max_length;
        uVar6 = (ulong)uVar1;
      } while ((long)uVar10 < (long)(int)uVar1);
    }
    pSVar7 = *targetAddress;
    if (pSVar7 != (System_Net_Sockets_Socket_o *)0x0) {
label_0577b365:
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
            (*(pEVar2->klass->vtable)._10_unknown.methodPtr)
                      (pEVar2,(pEVar2->klass->vtable)._10_unknown.method);
            __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_ThreadStart);
            System_Threading_ThreadStart___ctor
                      (__this_01,(Il2CppObject *)__this,
                       (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketTcp_ReceiveLoop,(MethodInfo *)0x0);
            __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_Thread);
            System_Threading_Thread___ctor(__this_02,__this_01,(MethodInfo *)0x0);
            if (__this_02 != (System_Threading_Thread_o *)0x0) {
              System_Threading_Thread__set_IsBackground(__this_02,true,(MethodInfo *)0x0);
              System_Threading_Thread__Start(__this_02,(MethodInfo *)0x0);
              return;
            }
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


// ExitGames.Client.Photon.SocketTcp$$ReceiveLoop
// il2cpp: void ExitGames_Client_Photon_SocketTcp__ReceiveLoop (ExitGames_Client_Photon_SocketTcp_o* __this, const MethodInfo* method);
// 0x577b550
// eh: try 0x577b699..0x577bd1c -> pad 0x577b6be (+49 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Net_Sockets_SocketException, TypeInfo_System_Exception]
// eh: try 0x577bd33..0x577bd62 -> pad 0x577c10e catch (...) [compiler noexcept guard]
// eh: try 0x577bdb2..0x577be99 -> pad 0x577c118 (+1 call sites) cleanup
// eh: try 0x577c08d..0x577c0b7 -> pad 0x577c12a (+1 call sites) catch Il2CppExceptionWrapper, cleanup
// eh: try 0x577c0fd..0x577c10e -> pad 0x577c116 cleanup
// eh: try 0x577c11b..0x577c120 -> pad 0x577c15b catch (...) [compiler noexcept guard]
// eh: try 0x577c142..0x577c147 -> pad 0x577c14c cleanup
// eh: try 0x577c14f..0x577c159 -> pad 0x577c15b catch (...) [compiler noexcept guard]
// asm: 372 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577b6bc: jmp 0x577b6be
// asm:   0x577b6be: mov rbx, rax
// asm:   0x577b6c1: cmp edx, 1
// asm:   0x577b6c4: jne 0x577bd9e
// asm:   0x577b6ca: mov rdi, rbx
// asm:   0x577b6cd: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577b6d2: mov rbx, rax
// asm:   0x577b6d5: lea rdi, [rip + 0x1b017e4]  ; TypeInfo_System_Net_Sockets_SocketException
// asm:   0x577b6dc: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577b6e1: mov rcx, qword ptr [rbx]
// asm:   0x577b6e4: mov rsi, qword ptr [rcx]
// asm:   0x577b6e7: mov rdi, rax
// asm:   0x577b6ea: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577b6ef: test al, al
// asm:   0x577b6f1: je 0x577bc85
// asm:   0x577b6f7: mov rbx, qword ptr [rbx]
// asm:   0x577b6fa: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577b6ff: mov eax, dword ptr [r13 + 0x1c]
// asm:   0x577b703: cmp eax, 3
// asm:   0x577b706: je 0x577bc78
// asm:   0x577b70c: test eax, eax
// asm:   0x577b70e: jle 0x577bc78
// asm:   0x577b714: test rbx, rbx
// asm:   0x577b717: je 0x577bcbf
// asm:   0x577b71d: mov rdi, rbx
// asm:   0x577b720: xor esi, esi
// asm:   0x577b722: call 0x62b5580  ; System_Net_Sockets_SocketException__get_SocketErrorCode()
// asm:   0x577b727: cmp eax, 0x2733
// asm:   0x577b72c: jne 0x577bc78
// asm:   0x577b732: mov rdi, r13
// asm:   0x577b735: mov esi, 5
// asm:   0x577b73a: xor edx, edx
// asm:   0x577b73c: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577b741: test al, al
// asm:   0x577b743: je 0x577b690
// asm:   0x577b749: lea rdi, [rip + 0x1b6ae18]  ; "ReceiveLoop() got a WouldBlock exception. This is non-fatal. Going to continue."
// asm:   0x577b750: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577b755: mov rdi, r13
// asm:   0x577b758: mov esi, 5
// asm:   0x577b75d: mov rdx, rax
// asm:   0x577b760: xor ecx, ecx
// asm:   0x577b762: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577b767: jmp 0x577b690
// asm:   0x577b770: add r15d, eax
// asm:   0x577b773: test eax, eax
// asm:   0x577b775: je 0x577bba4
// asm:   0x577b781: mov r12d, 9
// asm:   0x577b787: sub r12d, r15d
// asm:   0x577b78a: jmp 0x577b690
// asm:   0x577b9b9: nop dword ptr [rax]
// asm:   0x577ba1e: jmp 0x577ba20
// asm:   0x577ba20: mov rbx, rax
// asm:   0x577ba23: cmp edx, 1
// asm:   0x577ba26: jne 0x577bd9e
// asm:   0x577ba2c: mov rdi, rbx
// asm:   0x577ba2f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577ba34: mov rbx, rax
// asm:   0x577ba37: lea rdi, [rip + 0x1b01482]  ; TypeInfo_System_Net_Sockets_SocketException
// asm:   0x577ba3e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577ba43: mov rcx, qword ptr [rbx]
// asm:   0x577ba46: mov rsi, qword ptr [rcx]
// asm:   0x577ba49: mov rdi, rax
// asm:   0x577ba4c: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577ba51: test al, al
// asm:   0x577ba53: je 0x577bcfb
// asm:   0x577ba59: mov rbx, qword ptr [rbx]
// asm:   0x577ba5c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577ba61: mov eax, dword ptr [r13 + 0x1c]
// asm:   0x577ba65: cmp eax, 3
// asm:   0x577ba68: je 0x577bc78
// asm:   0x577ba6e: test eax, eax
// asm:   0x577ba70: jle 0x577bc78
// asm:   0x577ba76: test rbx, rbx
// asm:   0x577ba79: je 0x577bcf1
// asm:   0x577ba7f: mov rdi, rbx
// asm:   0x577ba82: xor esi, esi
// asm:   0x577ba84: call 0x62b5580  ; System_Net_Sockets_SocketException__get_SocketErrorCode()
// asm:   0x577ba89: cmp eax, 0x2733
// asm:   0x577ba8e: jne 0x577bc78
// asm:   0x577ba94: mov rdi, r13
// asm:   0x577ba97: mov esi, 5
// asm:   0x577ba9c: xor edx, edx
// asm:   0x577ba9e: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577baa3: test al, al
// asm:   0x577baa5: je 0x577b92e
// asm:   0x577baab: lea rdi, [rip + 0x1b6aab6]  ; "ReceiveLoop() got a WouldBlock exception. This is non-fatal. Going to continue."
// asm:   0x577bab2: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577bab7: mov rdi, r13
// asm:   0x577baba: mov esi, 5
// asm:   0x577babf: mov rdx, rax
// asm:   0x577bac2: xor ecx, ecx
// asm:   0x577bac4: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577bac9: jmp 0x577b92e
// asm:   0x577bc78: mov rdi, rbx
// asm:   0x577bc7b: call 0x30d6390  ; il2cpp_runtime_helper_030d6390()
// asm:   0x577bc80: jmp 0x577c0e8
// asm:   0x577bc85: mov edi, 8
// asm:   0x577bc8a: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577bc8f: mov rcx, qword ptr [rbx]
// asm:   0x577bc92: mov qword ptr [rax], rcx
// asm:   0x577bc95: mov rdi, rax
// asm:   0x577bc98: lea rsi, [rip + 0x16b1861]
// asm:   0x577bc9f: xor edx, edx
// asm:   0x577bca1: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577bca6: jmp 0x577c0e8
// asm:   0x577bcbf: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x577bcf1: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x577bcfb: mov edi, 8
// asm:   0x577bd00: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577bd05: mov rcx, qword ptr [rbx]
// asm:   0x577bd08: mov qword ptr [rax], rcx
// asm:   0x577bd0b: mov rdi, rax
// asm:   0x577bd0e: lea rsi, [rip + 0x16b17eb]
// asm:   0x577bd15: xor edx, edx
// asm:   0x577bd17: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577bd1c: jmp 0x577c0e8
// asm:   0x577bd21: jmp 0x577bd9b
// asm:   0x577bd23: jmp 0x577bd9b
// asm:   0x577bd25: jmp 0x577bd9b
// asm:   0x577bd27: jmp 0x577bd2d
// asm:   0x577bd29: jmp 0x577bd9b
// asm:   0x577bd2b: jmp 0x577bd9b
// asm:   0x577bd2d: mov r15, rdx
// asm:   0x577bd30: mov rbx, rax
// asm:   0x577bd33: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577bd38: mov rdx, r15
// asm:   0x577bd3b: jmp 0x577bd9e
// asm:   0x577bd3d: jmp 0x577bd9b
// asm:   0x577bd3f: jmp 0x577bd9b
// asm:   0x577bd41: jmp 0x577bd9b
// asm:   0x577bd43: jmp 0x577bd9b
// asm:   0x577bd45: jmp 0x577bd9b
// asm:   0x577bd47: jmp 0x577bd9b
// asm:   0x577bd49: jmp 0x577bd9b
// asm:   0x577bd4b: jmp 0x577bd9b
// asm:   0x577bd4d: jmp 0x577bd57
// asm:   0x577bd4f: jmp 0x577bd9b
// asm:   0x577bd51: jmp 0x577bd9b
// asm:   0x577bd53: jmp 0x577bd9b
// asm:   0x577bd55: jmp 0x577bd9b
// asm:   0x577bd57: mov r15, rdx
// asm:   0x577bd5a: mov rbx, rax
// asm:   0x577bd5d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577bd62: mov rdx, r15
// asm:   0x577bd65: jmp 0x577bd9e
// asm:   0x577bd67: jmp 0x577bd9b
// asm:   0x577bd69: jmp 0x577bd9b
// asm:   0x577bd6b: jmp 0x577bd9b
// asm:   0x577bd6d: jmp 0x577bd9b
// asm:   0x577bd6f: jmp 0x577bd9b
// asm:   0x577bd71: jmp 0x577bd9b
// asm:   0x577bd73: jmp 0x577bd9b
// asm:   0x577bd75: jmp 0x577bd9b
// asm:   0x577bd77: jmp 0x577bd9b
// asm:   0x577bd79: jmp 0x577bd9b
// asm:   0x577bd7b: jmp 0x577bd9b
// asm:   0x577bd7d: jmp 0x577bd9b
// asm:   0x577bd7f: jmp 0x577bd9b
// asm:   0x577bd81: jmp 0x577bd9b
// asm:   0x577bd83: jmp 0x577bd9b
// asm:   0x577bd85: jmp 0x577bd9b
// asm:   0x577bd87: jmp 0x577bd9b
// asm:   0x577bd89: jmp 0x577bd8d
// asm:   0x577bd8b: jmp 0x577bd8d
// asm:   0x577bd8d: mov rbx, rax
// asm:   0x577bd90: mov rbp, r12
// asm:   0x577bd93: jmp 0x577bd9e
// asm:   0x577bd95: jmp 0x577bd9b
// asm:   0x577bd97: jmp 0x577bd9b
// asm:   0x577bd99: jmp 0x577bd9b
// asm:   0x577bd9b: mov rbx, rax
// asm:   0x577bd9e: cmp edx, 1
// asm:   0x577bda1: jne 0x577c120
// asm:   0x577bda7: mov rdi, rbx
// asm:   0x577bdaa: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577bdaf: mov rbx, rax
// asm:   0x577bdb2: lea rdi, [rip + 0x1b01107]  ; TypeInfo_System_Net_Sockets_SocketException
// asm:   0x577bdb9: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577bdbe: mov rcx, qword ptr [rbx]
// asm:   0x577bdc1: mov rsi, qword ptr [rcx]
// asm:   0x577bdc4: mov rdi, rax
// asm:   0x577bdc7: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577bdcc: test al, al
// asm:   0x577bdce: je 0x577be7f
// asm:   0x577bdd4: mov rbx, qword ptr [rbx]
// asm:   0x577bdd7: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577bddc: mov eax, dword ptr [r13 + 0x1c]
// asm:   0x577bde0: test eax, eax
// asm:   0x577bde2: je 0x577b660
// asm:   0x577bde8: cmp eax, 3
// asm:   0x577bdeb: je 0x577b660
// asm:   0x577bdf1: mov qword ptr [rsp + 0x40], rbp
// asm:   0x577bdf6: mov rdi, r13
// asm:   0x577bdf9: mov esi, 1
// asm:   0x577bdfe: xor edx, edx
// asm:   0x577be00: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577be05: test al, al
// asm:   0x577be07: je 0x577c00c
// asm:   0x577be0d: test rbx, rbx
// asm:   0x577be10: je 0x577c0e8
// asm:   0x577be16: mov rdi, rbx
// asm:   0x577be19: xor esi, esi
// asm:   0x577be1b: call 0x62b5580  ; System_Net_Sockets_SocketException__get_SocketErrorCode()
// asm:   0x577be20: mov ebp, eax
// asm:   0x577be22: lea rdi, [rip + 0x1b0108f]  ; TypeInfo_System_Net_Sockets_SocketError
// asm:   0x577be29: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577be2e: mov qword ptr [rsp + 0x18], rax
// asm:   0x577be33: mov qword ptr [rsp + 0x20], 0xffffffffffffffff
// asm:   0x577be3c: mov dword ptr [rsp + 0x28], ebp
// asm:   0x577be40: lea rdi, [rsp + 0x18]
// asm:   0x577be45: xor esi, esi
// asm:   0x577be47: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x577be4c: mov rbp, rax
// asm:   0x577be4f: lea rdi, [rip + 0x1b6a79a]  ; "Receiving failed. SocketException: "
// asm:   0x577be56: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577be5b: mov rdi, rax
// asm:   0x577be5e: mov rsi, rbp
// asm:   0x577be61: xor edx, edx
// asm:   0x577be63: call 0x53f0320  ; System_String__Concat()
// asm:   0x577be68: mov rdi, r13
// asm:   0x577be6b: mov esi, 1
// asm:   0x577be70: mov rdx, rax
// asm:   0x577be73: xor ecx, ecx
// asm:   0x577be75: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577be7a: jmp 0x577c015
// asm:   0x577be7f: lea rdi, [rip + 0x1afc23a]  ; TypeInfo_System_Exception
// asm:   0x577be86: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577be8b: mov rcx, qword ptr [rbx]
// asm:   0x577be8e: mov rsi, qword ptr [rcx]
// asm:   0x577be91: mov rdi, rax
// asm:   0x577be94: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577be99: test al, al
// asm:   0x577be9b: je 0x577c0ed
// asm:   0x577bea1: mov rbx, qword ptr [rbx]
// asm:   0x577bea4: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577bea9: mov eax, dword ptr [r13 + 0x1c]
// asm:   0x577bead: test eax, eax
// asm:   0x577beaf: je 0x577b660
// asm:   0x577beb5: cmp eax, 3
// asm:   0x577beb8: je 0x577b660
// asm:   0x577bebe: mov qword ptr [rsp + 0x40], rbp
// asm:   0x577bec3: mov rdi, r13
// asm:   0x577bec6: mov esi, 1
// asm:   0x577becb: xor edx, edx
// asm:   0x577becd: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577bed2: mov r15d, 0x40f
// asm:   0x577bed8: test al, al
// asm:   0x577beda: je 0x577c04b
// asm:   0x577bee0: lea rdi, [rip + 0x1af8a51]  ; TypeInfo_string_array
// asm:   0x577bee7: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577beec: mov rdi, rax
// asm:   0x577beef: mov esi, 6
// asm:   0x577bef4: call 0x30d6180  ; SZArrayNew()
// asm:   0x577bef9: test rax, rax
// asm:   0x577befc: je 0x577c0e8
// asm:   0x577bf02: mov r12, rax
// asm:   0x577bf05: lea rdi, [rip + 0x1b6a644]  ; "Receive issue. State: "
// asm:   0x577bf0c: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577bf11: mov rdi, r12
// asm:   0x577bf14: xor esi, esi
// asm:   0x577bf16: mov rdx, rax
// asm:   0x577bf19: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577bf1e: mov ebp, dword ptr [r13 + 0x1c]
// asm:   0x577bf22: lea rdi, [rip + 0x1aff947]  ; TypeInfo_ExitGames_Client_Photon_PhotonSocketState
// asm:   0x577bf29: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577bf2e: mov qword ptr [rsp + 0x18], rax
// asm:   0x577bf33: mov qword ptr [rsp + 0x20], 0xffffffffffffffff
// asm:   0x577bf3c: mov dword ptr [rsp + 0x28], ebp
// asm:   0x577bf40: lea rdi, [rsp + 0x18]
// asm:   0x577bf45: xor esi, esi
// asm:   0x577bf47: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x577bf4c: mov esi, 1
// asm:   0x577bf51: mov rdi, r12
// asm:   0x577bf54: mov rdx, rax
// asm:   0x577bf57: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577bf5c: lea rdi, [rip + 0x1b5513d]  ; ". Server: '"
// asm:   0x577bf63: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577bf68: mov esi, 2
// asm:   0x577bf6d: mov rdi, r12
// asm:   0x577bf70: mov rdx, rax
// asm:   0x577bf73: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577bf78: mov rdx, qword ptr [r13 + 0x30]
// asm:   0x577bf7c: mov esi, 3
// asm:   0x577bf81: mov rdi, r12
// asm:   0x577bf84: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577bf89: lea rdi, [rip + 0x1b535e8]  ; "' Exception: "
// asm:   0x577bf90: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577bf95: mov esi, 4
// asm:   0x577bf9a: mov rdi, r12
// asm:   0x577bf9d: mov rdx, rax
// asm:   0x577bfa0: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577bfa5: mov edx, 0
// asm:   0x577bfaa: test rbx, rbx
// asm:   0x577bfad: mov rax, qword ptr [rsp + 0x10]
// asm:   0x577bfb2: cmovne rax, rbx
// asm:   0x577bfb6: mov qword ptr [rsp + 0x10], rax
// asm:   0x577bfbb: je 0x577bfe1
// asm:   0x577bfbd: cmp qword ptr [rsp + 0x10], 0
// asm:   0x577bfc3: je 0x577c0e8
// asm:   0x577bfc9: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x577bfce: mov rax, qword ptr [rdi]
// asm:   0x577bfd1: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577bfd8: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577bfde: mov rdx, rax
// asm:   0x577bfe1: mov esi, 5
// asm:   0x577bfe6: mov rdi, r12
// asm:   0x577bfe9: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577bfee: mov rdi, r12
// asm:   0x577bff1: xor esi, esi
// asm:   0x577bff3: call 0x5402910  ; System_String__Concat()
// asm:   0x577bff8: mov rdi, r13
// asm:   0x577bffb: mov esi, 1
// asm:   0x577c000: mov rdx, rax
// asm:   0x577c003: xor ecx, ecx
// asm:   0x577c005: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577c00a: jmp 0x577c04b
// asm:   0x577c00c: test rbx, rbx
// asm:   0x577c00f: je 0x577c0e8
// asm:   0x577c015: mov rdi, rbx
// asm:   0x577c018: xor esi, esi
// asm:   0x577c01a: call 0x62b5580  ; System_Net_Sockets_SocketException__get_SocketErrorCode()
// asm:   0x577c01f: mov r15d, 0x411
// asm:   0x577c025: cmp eax, 0x2746
// asm:   0x577c02a: je 0x577c04b
// asm:   0x577c02c: mov rdi, rbx
// asm:   0x577c02f: xor esi, esi
// asm:   0x577c031: call 0x62b5580  ; System_Net_Sockets_SocketException__get_SocketErrorCode()
// asm:   0x577c036: xor ecx, ecx
// asm:   0x577c038: cmp eax, 0x2745
// asm:   0x577c03d: sete cl
// asm:   0x577c040: lea r15d, [rcx + rcx]
// asm:   0x577c044: add r15d, 0x40f
// asm:   0x577c04b: mov rdi, r13
// asm:   0x577c04e: mov esi, r15d
// asm:   0x577c051: xor edx, edx
// asm:   0x577c053: call 0x575b830  ; ExitGames_Client_Photon_IPhotonSocket__HandleException()
// asm:   0x577c058: mov rbp, qword ptr [rsp + 0x40]
// asm:   0x577c05d: jmp 0x577b660
// asm:   0x577c0e0: mov rdi, rbx
// asm:   0x577c0e3: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x577c0e8: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x577c0ed: mov edi, 8
// asm:   0x577c0f2: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577c0f7: mov rcx, qword ptr [rbx]
// asm:   0x577c0fa: mov qword ptr [rax], rcx
// asm:   0x577c0fd: lea rsi, [rip + 0x16b13fc]
// asm:   0x577c104: mov rdi, rax
// asm:   0x577c107: xor edx, edx
// asm:   0x577c109: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577c10e: mov rdi, rax
// asm:   0x577c111: call 0x2ab61e0  ; __clang_call_terminate()
// asm:   0x577c116: jmp 0x577c118
// asm:   0x577c118: mov rbx, rax
// asm:   0x577c11b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577c120: mov rdi, rbx
// asm:   0x577c123: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577c128: jmp 0x577c12a
// asm:   0x577c12a: mov rbx, rax
// asm:   0x577c12d: cmp edx, 1
// asm:   0x577c130: jne 0x577c14f
// asm:   0x577c132: mov rdi, rbx
// asm:   0x577c135: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577c13a: mov rbx, qword ptr [rax]
// asm:   0x577c13d: mov qword ptr [rsp + 0x18], rbx
// asm:   0x577c142: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577c147: jmp 0x577c0b9
// asm:   0x577c14c: mov rbx, rax
// asm:   0x577c14f: lea rdi, [rsp + 0x18]
// asm:   0x577c154: call 0x2fc9ac0  ; il2cpp_runtime_helper_02fc9ac0()
// asm:   0x577c159: jmp 0x577c120
// asm:   0x577c15b: mov rdi, rax
// asm:   0x577c15e: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketTcp__ReceiveLoop
               (ExitGames_Client_Photon_SocketTcp_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Net_Sockets_Socket_o *pSVar2;
  ExitGames_Client_Photon_PeerBase_o *pEVar3;
  bool bVar4;
  uint32_t uVar5;
  int32_t iVar6;
  uint32_t length;
  ExitGames_Client_Photon_StreamBuffer_o *__this_00;
  System_Byte_array *pSVar7;
  ExitGames_Client_Photon_TrafficStats_o *pEVar8;
  System_String_o *pSVar9;
  System_Byte_array *dst;
  System_Byte_array *pSVar10;
  Il2CppClass *pIVar11;
  System_Net_Sockets_SocketException_o *pSVar12;
  MethodInfo *pMVar13;
  uint length_00;
  System_String_o **ppSVar14;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX_03;
  MethodInfo *extraout_RDX_04;
  int iVar15;
  int iVar16;
  bool bStack_71;
  uint uStack_70;
  int32_t aiStack_6c [5];
  bool *pbStack_58;
  Il2CppObject **ppIStack_50;
  System_Byte_array **ppSStack_48;
  Il2CppObject *apIStack_40 [2];
  
  if (Il2CppMethodInitialized_075449cb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StreamBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&" OK");
    il2cpp_codegen_initialize_runtime_metadata(&" BAD");
    il2cpp_codegen_initialize_runtime_metadata(&"TCP < ");
    Il2CppMethodInitialized_075449cb = '\x01';
  }
  uStack_70 = 0;
  aiStack_6c[0] = 0;
  apIStack_40[0] = (Il2CppObject *)0x0;
  bStack_71 = false;
  uVar5 = ExitGames_Client_Photon_IPhotonSocket__get_MTU
                    ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,(MethodInfo *)0x0);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StreamBuffer);
  if (Il2CppMethodInitialized_075449e2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_075449e2 = '\x01';
  }
  aiStack_6c[1] = 0;
  aiStack_6c[2] = 0;
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  pSVar7 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,uVar5);
  ppSStack_48 = &(__this_00->fields).buf;
  (__this_00->fields).buf = pSVar7;
  Il2CppCodeGenWriteBarrier(ppSStack_48);
  pSVar7 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,9);
  pMVar13 = extraout_RDX;
  do {
    while( true ) {
      if ((__this->fields)._State_k__BackingField != 2) {
        apIStack_40[0] = (__this->fields).syncer;
        bStack_71 = false;
        aiStack_6c[3] = 0;
        aiStack_6c[4] = 0;
        pbStack_58 = &bStack_71;
        ppIStack_50 = apIStack_40;
        System_Threading_Monitor__Enter_552d580(apIStack_40[0],pbStack_58,(MethodInfo *)0x0);
        iVar16 = (__this->fields)._State_k__BackingField;
        if ((iVar16 != 0) && (iVar16 != 3)) {
          (*(__this->klass->vtable)._5_Disconnect.methodPtr)
                    (__this,(__this->klass->vtable)._5_Disconnect.method);
        }
        if (bStack_71 != false) {
          System_Threading_Monitor__Exit(apIStack_40[0],(MethodInfo *)0x0);
        }
        return;
      }
      (__this_00->fields).len = 0;
      ExitGames_Client_Photon_StreamBuffer__CheckSize(__this_00,0,pMVar13);
      iVar16 = (__this_00->fields).len;
      if (iVar16 < (__this_00->fields).pos) {
        (__this_00->fields).pos = iVar16;
      }
      iVar16 = 0;
      while (iVar16 < 9) {
        pSVar2 = (__this->fields).sock;
        if (pSVar2 == (System_Net_Sockets_Socket_o *)0x0) {
          ThrowNullReferenceException();
        }
        iVar6 = System_Net_Sockets_Socket__Receive_61a5e90
                          (pSVar2,pSVar7,iVar16,9 - iVar16,0,(MethodInfo *)0x0);
        iVar16 = iVar16 + iVar6;
        if (iVar6 == 0) {
          pIVar11 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Net_Sockets_SocketException);
          pSVar12 = (System_Net_Sockets_SocketException_o *)il2cpp_codegen_object_new(pIVar11);
          System_Net_Sockets_SocketException___ctor_61b3a90(pSVar12,0x2746,(MethodInfo *)0x0);
          pMVar13 = il2cpp_codegen_get_runtime_metadata
                              (&MethodInfo_ExitGames_Client_Photon_SocketTcp_ReceiveLoop);
          il2cpp_codegen_raise_exception((Il2CppObject *)pSVar12,pMVar13);
        }
      }
      if (pSVar7 == (System_Byte_array *)0x0) {
        ThrowNullReferenceException();
      }
      length_00 = (uint)pSVar7->max_length;
      if (length_00 == 0) {
        ThrowIndexOutOfRangeException();
      }
      if (pSVar7->m_Items[0] != 0xf0) break;
      ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram
                ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,pSVar7,length_00,true,(MethodInfo *)0x0);
      pMVar13 = extraout_RDX_00;
    }
    if (length_00 < 2) {
      ThrowIndexOutOfRangeException();
    }
    if (length_00 == 2) {
      ThrowIndexOutOfRangeException();
    }
    if (length_00 < 4) {
      ThrowIndexOutOfRangeException();
    }
    if (length_00 == 4) {
      ThrowIndexOutOfRangeException();
    }
    uStack_70 = (uint)pSVar7->m_Items[3] << 8 |
                (uint)pSVar7->m_Items[2] << 0x10 | (uint)pSVar7->m_Items[1] << 0x18 | (uint)pSVar7->m_Items[4]
    ;
    pEVar3 = (__this->fields).peerBase;
    if (pEVar3 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar4 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(pEVar3,(MethodInfo *)0x0);
    if (bVar4) {
      if ((uint)pSVar7->max_length < 6) {
        ThrowIndexOutOfRangeException();
      }
      pEVar3 = (__this->fields).peerBase;
      if (pSVar7->m_Items[5] == 0) {
        if (pEVar3 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
          ThrowNullReferenceException();
        }
        pEVar8 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsIncoming(pEVar3,(MethodInfo *)0x0);
        if (pEVar8 == (ExitGames_Client_Photon_TrafficStats_o *)0x0) {
          ThrowNullReferenceException();
        }
        piVar1 = &(pEVar8->fields)._ReliableCommandBytes_k__BackingField;
        *piVar1 = *piVar1 + uStack_70;
        piVar1 = &(pEVar8->fields)._ReliableCommandCount_k__BackingField;
        *piVar1 = *piVar1 + 1;
      }
      else {
        if (pEVar3 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
          ThrowNullReferenceException();
        }
        pEVar8 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsIncoming(pEVar3,(MethodInfo *)0x0);
        if (pEVar8 == (ExitGames_Client_Photon_TrafficStats_o *)0x0) {
          ThrowNullReferenceException();
        }
        piVar1 = &(pEVar8->fields)._UnreliableCommandBytes_k__BackingField;
        *piVar1 = *piVar1 + uStack_70;
        piVar1 = &(pEVar8->fields)._UnreliableCommandCount_k__BackingField;
        *piVar1 = *piVar1 + 1;
      }
    }
    bVar4 = ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel
                      ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,5,(MethodInfo *)0x0);
    pMVar13 = extraout_RDX_01;
    if (bVar4) {
      pSVar9 = System_Int32__ToString((int32_t *)&uStack_70,(MethodInfo *)0x0);
      pSVar9 = System_String__Concat_52f0320("TCP < ",pSVar9,(MethodInfo *)0x0);
      ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn
                ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,5,pSVar9,(MethodInfo *)0x0);
      pMVar13 = extraout_RDX_02;
    }
    ExitGames_Client_Photon_StreamBuffer__CheckSize(__this_00,uStack_70 - 7,pMVar13);
    iVar15 = (__this_00->fields).pos + iVar16 + -7;
    ExitGames_Client_Photon_StreamBuffer__CheckSize(__this_00,iVar15,method_00);
    if ((__this_00->fields).len < iVar15) {
      (__this_00->fields).len = iVar15;
    }
    System_Buffer__BlockCopy
              ((System_Array_o *)pSVar7,7,(System_Array_o *)(__this_00->fields).buf,(__this_00->fields).pos,
               iVar16 + -7,(MethodInfo *)0x0);
    (__this_00->fields).pos = iVar15;
    uStack_70 = uStack_70 - 9;
    iVar16 = 0;
    while (iVar16 < (int)uStack_70) {
      pSVar2 = (__this->fields).sock;
      if (pSVar2 == (System_Net_Sockets_Socket_o *)0x0) {
        ThrowNullReferenceException();
      }
      iVar6 = System_Net_Sockets_Socket__Receive_61a5e90
                        (pSVar2,(__this_00->fields).buf,(__this_00->fields).pos,uStack_70 - iVar16,0,
                         (MethodInfo *)0x0);
      iVar15 = (__this_00->fields).pos + iVar6;
      (__this_00->fields).pos = iVar15;
      if ((__this_00->fields).len < iVar15) {
        (__this_00->fields).len = iVar15;
        if (Il2CppMethodInitialized_075449e5 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
          Il2CppMethodInitialized_075449e5 = '\x01';
        }
        if (*ppSStack_48 == (System_Byte_array *)0x0) {
label_0577bc3c:
          ThrowNullReferenceException();
        }
        uVar5 = (uint32_t)(*ppSStack_48)->max_length;
        if ((int)uVar5 < iVar15) {
          if (uVar5 == 0) {
            uVar5 = 1;
          }
          do {
            length = uVar5;
            uVar5 = length * 2;
          } while ((int)length < iVar15);
          dst = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
          pSVar10 = *ppSStack_48;
          if (pSVar10 == (System_Byte_array *)0x0) goto label_0577bc3c;
          System_Buffer__BlockCopy
                    ((System_Array_o *)pSVar10,0,(System_Array_o *)dst,0,(int32_t)pSVar10->max_length,
                     (MethodInfo *)0x0);
          *ppSStack_48 = dst;
          Il2CppCodeGenWriteBarrier(ppSStack_48);
        }
      }
      iVar16 = iVar16 + iVar6;
      if (iVar6 == 0) {
        pIVar11 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Net_Sockets_SocketException);
        pSVar12 = (System_Net_Sockets_SocketException_o *)il2cpp_codegen_object_new(pIVar11);
        System_Net_Sockets_SocketException___ctor_61b3a90(pSVar12,0x2746,(MethodInfo *)0x0);
        pMVar13 = il2cpp_codegen_get_runtime_metadata
                            (&MethodInfo_ExitGames_Client_Photon_SocketTcp_ReceiveLoop);
        il2cpp_codegen_raise_exception((Il2CppObject *)pSVar12,pMVar13);
      }
    }
    if (Il2CppMethodInitialized_075449e3 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
      Il2CppMethodInitialized_075449e3 = '\x01';
    }
    pSVar10 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,(__this_00->fields).len);
    System_Buffer__BlockCopy
              ((System_Array_o *)(__this_00->fields).buf,0,(System_Array_o *)pSVar10,0,(__this_00->fields).len
               ,(MethodInfo *)0x0);
    ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram
              ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,pSVar10,(__this_00->fields).len,false,
               (MethodInfo *)0x0);
    bVar4 = ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel
                      ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,5,(MethodInfo *)0x0);
    pMVar13 = extraout_RDX_03;
    if (bVar4) {
      aiStack_6c[0] = (__this_00->fields).len;
      pSVar9 = System_Int32__ToString(aiStack_6c,(MethodInfo *)0x0);
      ppSVar14 = &" BAD";
      if ((__this_00->fields).len == uStack_70 + 2) {
        ppSVar14 = &" OK";
      }
      pSVar9 = System_String__Concat_5301f10("TCP < ",pSVar9,*ppSVar14,(MethodInfo *)0x0);
      if (__this == (ExitGames_Client_Photon_SocketTcp_o *)0x0) {
        ThrowNullReferenceException();
      }
      ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn
                ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,5,pSVar9,(MethodInfo *)0x0);
      pMVar13 = extraout_RDX_04;
    }
  } while( true );
}


