// Type: ExitGames.Client.Photon.SocketUdpBlocking
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/SocketUdpBlocking.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.SocketUdpBlocking$$.ctor
// il2cpp: void ExitGames_Client_Photon_SocketUdpBlocking___ctor (ExitGames_Client_Photon_SocketUdpBlocking_o* __this, ExitGames_Client_Photon_PeerBase_o* npeer, const MethodInfo* method);
// 0x5781750

void ExitGames_Client_Photon_SocketUdpBlocking___ctor
               (ExitGames_Client_Photon_SocketUdpBlocking_o *__this,ExitGames_Client_Photon_PeerBase_o *npeer,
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
  
  if (Il2CppMethodInitialized_075449dd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object);
    il2cpp_codegen_initialize_runtime_metadata(&"SocketUdpBlocking, .Net, Unity.");
    Il2CppMethodInitialized_075449dd = '\x01';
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
    message = "SocketUdpBlocking, .Net, Unity.";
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
          goto label_0578185d;
        }
        lVar7 = lVar7 + 0x10;
      } while (uVar6 * 0x10 != lVar7);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar4,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_0578185d:
    (*pVVar5->methodPtr)(pIVar4,3,message,pVVar5->method);
  }
  (__this->fields).PollReceive = false;
  return;
}


// ExitGames.Client.Photon.SocketUdpBlocking$$Finalize
// il2cpp: void ExitGames_Client_Photon_SocketUdpBlocking__Finalize (ExitGames_Client_Photon_SocketUdpBlocking_o* __this, const MethodInfo* method);
// 0x5781890
// eh: try 0x57818ad..0x57818b2 -> pad 0x57818c4 catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57818dc..0x57818e1 -> pad 0x57818fa cleanup
// eh: try 0x57818fd..0x5781907 -> pad 0x578190f catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57818c4: mov rbx, rax
// asm:   0x57818c7: cmp edx, 1
// asm:   0x57818ca: jne 0x57818fd
// asm:   0x57818cc: mov rdi, rbx
// asm:   0x57818cf: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57818d4: mov rbx, qword ptr [rax]
// asm:   0x57818d7: mov qword ptr [rsp + 0x10], rbx
// asm:   0x57818dc: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57818e1: mov rdi, qword ptr [rsp + 8]
// asm:   0x57818e6: xor esi, esi
// asm:   0x57818e8: call 0x5615740  ; System_Object__Finalize()
// asm:   0x57818ed: test rbx, rbx
// asm:   0x57818f0: je 0x57818be
// asm:   0x57818f2: mov rdi, rbx
// asm:   0x57818f5: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57818fa: mov rbx, rax
// asm:   0x57818fd: lea rdi, [rsp + 0x10]
// asm:   0x5781902: call 0x2fc9cd0  ; il2cpp_runtime_helper_02fc9cd0()
// asm:   0x5781907: mov rdi, rbx
// asm:   0x578190a: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x578190f: mov rdi, rax
// asm:   0x5781912: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketUdpBlocking__Finalize
               (ExitGames_Client_Photon_SocketUdpBlocking_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_SocketUdpBlocking_o *local_20;
  undefined8 local_18;
  ExitGames_Client_Photon_SocketUdpBlocking_o **local_10;
  
  local_18 = 0;
  local_10 = &local_20;
  local_20 = __this;
  ExitGames_Client_Photon_SocketUdpBlocking__Dispose(__this,method);
  System_Object__Finalize((Il2CppObject *)local_20,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.SocketUdpBlocking$$Dispose
// il2cpp: void ExitGames_Client_Photon_SocketUdpBlocking__Dispose (ExitGames_Client_Photon_SocketUdpBlocking_o* __this, const MethodInfo* method);
// 0x5781920
// eh: try 0x578193e..0x578194a -> pad 0x578196a catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5781981..0x5781a17 -> pad 0x5781a17 (+1 call sites) cleanup
// eh: try 0x5781a1a..0x5781a1f -> pad 0x5781a27 catch (...) [compiler noexcept guard]
// asm: 51 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x578196a: mov r14, rax
// asm:   0x578196d: cmp edx, 1
// asm:   0x5781970: jne 0x5781a1f
// asm:   0x5781976: mov rdi, r14
// asm:   0x5781979: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x578197e: mov r14, rax
// asm:   0x5781981: lea rdi, [rip + 0x1af6738]  ; TypeInfo_System_Exception
// asm:   0x5781988: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x578198d: mov rcx, qword ptr [r14]
// asm:   0x5781990: mov rsi, qword ptr [rcx]
// asm:   0x5781993: mov rdi, rax
// asm:   0x5781996: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x578199b: test al, al
// asm:   0x578199d: je 0x57819f6
// asm:   0x578199f: mov r15, qword ptr [r14]
// asm:   0x57819a2: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57819a7: lea rdi, [rip + 0x1b5999a]  ; "Exception in Dispose(): "
// asm:   0x57819ae: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57819b3: mov r14, rax
// asm:   0x57819b6: test r15, r15
// asm:   0x57819b9: je 0x57819d3
// asm:   0x57819bb: mov rax, qword ptr [r15]
// asm:   0x57819be: mov rsi, qword ptr [rax + 0x170]
// asm:   0x57819c5: mov rdi, r15
// asm:   0x57819c8: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x57819ce: mov rsi, rax
// asm:   0x57819d1: jmp 0x57819d5
// asm:   0x57819d3: xor esi, esi
// asm:   0x57819d5: mov rdi, r14
// asm:   0x57819d8: xor edx, edx
// asm:   0x57819da: call 0x53f0320  ; System_String__Concat()
// asm:   0x57819df: mov rdi, rbx
// asm:   0x57819e2: mov esi, 3
// asm:   0x57819e7: mov rdx, rax
// asm:   0x57819ea: xor ecx, ecx
// asm:   0x57819ec: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x57819f1: jmp 0x578194a
// asm:   0x57819f6: mov edi, 8
// asm:   0x57819fb: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5781a00: mov rcx, qword ptr [r14]
// asm:   0x5781a03: mov qword ptr [rax], rcx
// asm:   0x5781a06: lea rsi, [rip + 0x16abaf3]
// asm:   0x5781a0d: mov rdi, rax
// asm:   0x5781a10: xor edx, edx
// asm:   0x5781a12: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5781a17: mov r14, rax
// asm:   0x5781a1a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5781a1f: mov rdi, r14
// asm:   0x5781a22: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5781a27: mov rdi, rax
// asm:   0x5781a2a: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketUdpBlocking__Dispose
               (ExitGames_Client_Photon_SocketUdpBlocking_o *__this,MethodInfo *method)

{
  System_Net_Sockets_Socket_o *__this_00;
  
  (__this->fields)._State_k__BackingField = 3;
  __this_00 = (__this->fields).sock;
  if ((__this_00 != (System_Net_Sockets_Socket_o *)0x0) && ((__this_00->fields).is_connected != false)) {
    System_Net_Sockets_Socket__Close_61a6be0(__this_00,1,(MethodInfo *)0x0);
  }
  (__this->fields).sock = (System_Net_Sockets_Socket_o *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this->fields).sock);
  (__this->fields)._State_k__BackingField = 0;
  return;
}


// ExitGames.Client.Photon.SocketUdpBlocking$$Connect
// il2cpp: bool ExitGames_Client_Photon_SocketUdpBlocking__Connect (ExitGames_Client_Photon_SocketUdpBlocking_o* __this, const MethodInfo* method);
// 0x5781a30
// eh: try 0x5781a9c..0x5781aad -> pad 0x5781b6b (+1 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5781b85..0x5781b8a -> pad 0x5781b8f cleanup
// eh: try 0x5781b92..0x5781b9c -> pad 0x5781ba4 catch (...) [compiler noexcept guard]
// asm: 20 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5781b5c: mov rdi, rbx
// asm:   0x5781b5f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5781b69: jmp 0x5781b6b
// asm:   0x5781b6b: mov rbx, rax
// asm:   0x5781b6e: cmp edx, 1
// asm:   0x5781b71: jne 0x5781b92
// asm:   0x5781b73: mov rdi, rbx
// asm:   0x5781b76: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5781b7b: mov rbx, qword ptr [rax]
// asm:   0x5781b7e: mov qword ptr [rsp + 0x10], rbx
// asm:   0x5781b83: xor ebp, ebp
// asm:   0x5781b85: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5781b8a: jmp 0x5781ac7
// asm:   0x5781b8f: mov rbx, rax
// asm:   0x5781b92: lea rdi, [rsp + 0x10]
// asm:   0x5781b97: call 0x2fc9d00  ; il2cpp_runtime_helper_02fc9d00()
// asm:   0x5781b9c: mov rdi, rbx
// asm:   0x5781b9f: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5781ba4: mov rdi, rax
// asm:   0x5781ba7: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_SocketUdpBlocking__Connect
               (ExitGames_Client_Photon_SocketUdpBlocking_o *__this,MethodInfo *method)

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
  
  if (Il2CppMethodInitialized_075449de == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_SocketUdpBlocking_DnsAndConnect);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ThreadStart);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_Thread);
    Il2CppMethodInitialized_075449de = '\x01';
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
               (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketUdpBlocking_DnsAndConnect,(MethodInfo *)0x0)
    ;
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


// ExitGames.Client.Photon.SocketUdpBlocking$$Disconnect
// il2cpp: bool ExitGames_Client_Photon_SocketUdpBlocking__Disconnect (ExitGames_Client_Photon_SocketUdpBlocking_o* __this, const MethodInfo* method);
// 0x5781bb0
// eh: try 0x5781c30..0x5781c37 -> pad 0x5781d82 catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5781c47..0x5781c58 -> pad 0x5781c8e catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5781ca9..0x5781d65 -> pad 0x5781d75 (+7 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5781d7b..0x5781d80 -> pad 0x5781dc1 catch (...) [compiler noexcept guard]
// eh: try 0x5781da2..0x5781da7 -> pad 0x5781dac cleanup
// eh: try 0x5781daf..0x5781db9 -> pad 0x5781dc1 catch (...) [compiler noexcept guard]
// asm: 86 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5781c86: mov rdi, rbx
// asm:   0x5781c89: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5781c8e: mov r15, rdx
// asm:   0x5781c91: mov r14, rax
// asm:   0x5781c94: cmp r15d, 1
// asm:   0x5781c98: jne 0x5781d8d
// asm:   0x5781c9e: mov rdi, r14
// asm:   0x5781ca1: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5781ca6: mov r14, rax
// asm:   0x5781ca9: lea rdi, [rip + 0x1af6410]  ; TypeInfo_System_Exception
// asm:   0x5781cb0: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781cb5: mov rcx, qword ptr [r14]
// asm:   0x5781cb8: mov rsi, qword ptr [rcx]
// asm:   0x5781cbb: mov rdi, rax
// asm:   0x5781cbe: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5781cc3: test al, al
// asm:   0x5781cc5: je 0x5781d44
// asm:   0x5781cc7: mov r14, qword ptr [r14]
// asm:   0x5781cca: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5781ccf: mov rdi, rbx
// asm:   0x5781cd2: mov esi, 3
// asm:   0x5781cd7: xor edx, edx
// asm:   0x5781cd9: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x5781cde: test al, al
// asm:   0x5781ce0: je 0x5781c58
// asm:   0x5781ce6: test r14, r14
// asm:   0x5781ce9: je 0x5781d12
// asm:   0x5781ceb: lea rdi, [rip + 0x1b5964e]  ; "Exception in Disconnect(): "
// asm:   0x5781cf2: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781cf7: mov r15, rax
// asm:   0x5781cfa: mov rax, qword ptr [r14]
// asm:   0x5781cfd: mov rsi, qword ptr [rax + 0x170]
// asm:   0x5781d04: mov rdi, r14
// asm:   0x5781d07: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x5781d0d: mov rsi, rax
// asm:   0x5781d10: jmp 0x5781d23
// asm:   0x5781d12: lea rdi, [rip + 0x1b59627]  ; "Exception in Disconnect(): "
// asm:   0x5781d19: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781d1e: mov r15, rax
// asm:   0x5781d21: xor esi, esi
// asm:   0x5781d23: mov rdi, r15
// asm:   0x5781d26: xor edx, edx
// asm:   0x5781d28: call 0x53f0320  ; System_String__Concat()
// asm:   0x5781d2d: mov rdi, rbx
// asm:   0x5781d30: mov esi, 3
// asm:   0x5781d35: mov rdx, rax
// asm:   0x5781d38: xor ecx, ecx
// asm:   0x5781d3a: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x5781d3f: jmp 0x5781c58
// asm:   0x5781d44: mov edi, 8
// asm:   0x5781d49: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5781d4e: mov rcx, qword ptr [r14]
// asm:   0x5781d51: mov qword ptr [rax], rcx
// asm:   0x5781d54: lea rsi, [rip + 0x16ab7a5]
// asm:   0x5781d5b: mov rdi, rax
// asm:   0x5781d5e: xor edx, edx
// asm:   0x5781d60: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5781d65: jmp 0x5781d6d
// asm:   0x5781d67: jmp 0x5781d6d
// asm:   0x5781d69: jmp 0x5781d6d
// asm:   0x5781d6b: jmp 0x5781d6d
// asm:   0x5781d6d: mov r15, rdx
// asm:   0x5781d70: mov r14, rax
// asm:   0x5781d73: jmp 0x5781d8d
// asm:   0x5781d75: mov r15, rdx
// asm:   0x5781d78: mov r14, rax
// asm:   0x5781d7b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5781d80: jmp 0x5781d8d
// asm:   0x5781d82: mov r15, rdx
// asm:   0x5781d85: mov r14, rax
// asm:   0x5781d88: mov ebp, 1
// asm:   0x5781d8d: cmp r15d, ebp
// asm:   0x5781d90: jne 0x5781daf
// asm:   0x5781d92: mov rdi, r14
// asm:   0x5781d95: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5781d9a: mov rbx, qword ptr [rax]
// asm:   0x5781d9d: mov qword ptr [rsp + 0x10], rbx
// asm:   0x5781da2: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5781da7: jmp 0x5781c61
// asm:   0x5781dac: mov r14, rax
// asm:   0x5781daf: lea rdi, [rsp + 0x10]
// asm:   0x5781db4: call 0x2fc9d30  ; il2cpp_runtime_helper_02fc9d30()
// asm:   0x5781db9: mov rdi, r14
// asm:   0x5781dbc: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5781dc1: mov rdi, rax
// asm:   0x5781dc4: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_SocketUdpBlocking__Disconnect
               (ExitGames_Client_Photon_SocketUdpBlocking_o *__this,MethodInfo *method)

{
  System_Net_Sockets_Socket_o *__this_00;
  bool bVar1;
  bool bStack_41;
  Il2CppObject *pIStack_40;
  undefined8 uStack_38;
  bool *pbStack_30;
  Il2CppObject **ppIStack_28;
  
  if (Il2CppMethodInitialized_075449df == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"SocketUdpBlocking.Disconnect()");
    Il2CppMethodInitialized_075449df = '\x01';
  }
  bVar1 = ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel
                    ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,3,(MethodInfo *)0x0);
  if (bVar1) {
    ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn
              ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,3,"SocketUdpBlocking.Disconnect()",(MethodInfo *)0x0);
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
    System_Net_Sockets_Socket__Close_61a6be0(__this_00,1,(MethodInfo *)0x0);
  }
  (__this->fields)._State_k__BackingField = 0;
  if (bStack_41 != false) {
    System_Threading_Monitor__Exit(pIStack_40,(MethodInfo *)0x0);
  }
  return true;
}


// ExitGames.Client.Photon.SocketUdpBlocking$$Send
// il2cpp: int32_t ExitGames_Client_Photon_SocketUdpBlocking__Send (ExitGames_Client_Photon_SocketUdpBlocking_o* __this, System_Byte_array* data, int32_t length, const MethodInfo* method);
// 0x5781dd0
// eh: try 0x5781df6..0x5781e03 -> pad 0x5781e14 catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5781e2b..0x5782179 -> pad 0x5782179 (+1 call sites) cleanup
// eh: try 0x578217c..0x5782181 -> pad 0x5782189 catch (...) [compiler noexcept guard]
// asm: 221 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5781e14: mov rbx, rax
// asm:   0x5781e17: cmp edx, 1
// asm:   0x5781e1a: jne 0x5782181
// asm:   0x5781e20: mov rdi, rbx
// asm:   0x5781e23: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5781e28: mov rbx, rax
// asm:   0x5781e2b: lea rdi, [rip + 0x1af628e]  ; TypeInfo_System_Exception
// asm:   0x5781e32: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781e37: mov rcx, qword ptr [rbx]
// asm:   0x5781e3a: mov rsi, qword ptr [rcx]
// asm:   0x5781e3d: mov rdi, rax
// asm:   0x5781e40: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5781e45: test al, al
// asm:   0x5781e47: je 0x5782158
// asm:   0x5781e4d: mov r14, qword ptr [rbx]
// asm:   0x5781e50: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5781e55: mov eax, dword ptr [rbp + 0x1c]
// asm:   0x5781e58: mov ebx, 3
// asm:   0x5781e5d: test eax, eax
// asm:   0x5781e5f: je 0x5781e03
// asm:   0x5781e61: cmp eax, 3
// asm:   0x5781e64: je 0x5781e03
// asm:   0x5781e66: mov rdi, rbp
// asm:   0x5781e69: mov esi, 3
// asm:   0x5781e6e: xor edx, edx
// asm:   0x5781e70: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x5781e75: test al, al
// asm:   0x5781e77: je 0x5782104
// asm:   0x5781e7d: lea rdi, [rip + 0x1b4bba4]  ; ""
// asm:   0x5781e84: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781e89: cmp qword ptr [rbp + 0x58], 0
// asm:   0x5781e8e: je 0x5781fc5
// asm:   0x5781e94: lea rdi, [rip + 0x1af280d]  ; TypeInfo_object_array
// asm:   0x5781e9b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781ea0: mov rdi, rax
// asm:   0x5781ea3: mov esi, 4
// asm:   0x5781ea8: call 0x30d6180  ; SZArrayNew()
// asm:   0x5781ead: mov rdi, qword ptr [rbp + 0x58]
// asm:   0x5781eb1: test rdi, rdi
// asm:   0x5781eb4: je 0x5782153
// asm:   0x5781eba: mov r15, rax
// asm:   0x5781ebd: xor esi, esi
// asm:   0x5781ebf: call 0x62ad9b0  ; System_Net_Sockets_Socket__get_LocalEndPoint()
// asm:   0x5781ec4: test r15, r15
// asm:   0x5781ec7: je 0x5782153
// asm:   0x5781ecd: mov rbx, rax
// asm:   0x5781ed0: mov rdi, r15
// asm:   0x5781ed3: mov rsi, rax
// asm:   0x5781ed6: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x5781edb: mov rdi, r15
// asm:   0x5781ede: xor esi, esi
// asm:   0x5781ee0: mov rdx, rbx
// asm:   0x5781ee3: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x5781ee8: mov rdi, qword ptr [rbp + 0x58]
// asm:   0x5781eec: test rdi, rdi
// asm:   0x5781eef: je 0x5782153
// asm:   0x5781ef5: xor esi, esi
// asm:   0x5781ef7: call 0x62adeb0  ; System_Net_Sockets_Socket__get_RemoteEndPoint()
// asm:   0x5781efc: mov rbx, rax
// asm:   0x5781eff: mov rdi, r15
// asm:   0x5781f02: mov rsi, rax
// asm:   0x5781f05: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x5781f0a: mov esi, 1
// asm:   0x5781f0f: mov rdi, r15
// asm:   0x5781f12: mov rdx, rbx
// asm:   0x5781f15: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x5781f1a: mov rax, qword ptr [rbp + 0x58]
// asm:   0x5781f1e: test rax, rax
// asm:   0x5781f21: je 0x5782153
// asm:   0x5781f27: cmp byte ptr [rax + 0x52], 0
// asm:   0x5781f2b: lea rdi, [rip + 0x1b4c276]  ; " Local: {0} Remote: {1} ({2}, {3})"
// asm:   0x5781f32: jne 0x5781f3d
// asm:   0x5781f34: lea rbx, [rip + 0x1b76f65]  ; "not connected"
// asm:   0x5781f3b: jmp 0x5781f44
// asm:   0x5781f3d: lea rbx, [rip + 0x1b71f4c]  ; "connected"
// asm:   0x5781f44: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781f49: mov r12, rax
// asm:   0x5781f4c: mov rdi, rbx
// asm:   0x5781f4f: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781f54: mov rbx, rax
// asm:   0x5781f57: mov rdi, r15
// asm:   0x5781f5a: mov rsi, rax
// asm:   0x5781f5d: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x5781f62: mov esi, 2
// asm:   0x5781f67: mov rdi, r15
// asm:   0x5781f6a: mov rdx, rbx
// asm:   0x5781f6d: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x5781f72: mov rax, qword ptr [rbp + 0x58]
// asm:   0x5781f76: test rax, rax
// asm:   0x5781f79: je 0x5782153
// asm:   0x5781f7f: cmp byte ptr [rax + 0x51], 0
// asm:   0x5781f83: jne 0x5781f8e
// asm:   0x5781f85: lea rdi, [rip + 0x1b76f0c]  ; "not bound"
// asm:   0x5781f8c: jmp 0x5781f95
// asm:   0x5781f8e: lea rdi, [rip + 0x1b71263]  ; "bound"
// asm:   0x5781f95: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781f9a: mov rbx, rax
// asm:   0x5781f9d: mov rdi, r15
// asm:   0x5781fa0: mov rsi, rax
// asm:   0x5781fa3: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x5781fa8: mov esi, 3
// asm:   0x5781fad: mov rdi, r15
// asm:   0x5781fb0: mov rdx, rbx
// asm:   0x5781fb3: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x5781fb8: mov rdi, r12
// asm:   0x5781fbb: mov rsi, r15
// asm:   0x5781fbe: xor edx, edx
// asm:   0x5781fc0: call 0x5402cf0  ; System_String__Format()
// asm:   0x5781fc5: mov r15, rax
// asm:   0x5781fc8: lea rdi, [rip + 0x1af26d9]  ; TypeInfo_object_array
// asm:   0x5781fcf: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781fd4: mov rdi, rax
// asm:   0x5781fd7: mov esi, 5
// asm:   0x5781fdc: call 0x30d6180  ; SZArrayNew()
// asm:   0x5781fe1: test rax, rax
// asm:   0x5781fe4: je 0x5782153
// asm:   0x5781fea: mov r12, rax
// asm:   0x5781fed: mov rbx, qword ptr [rbp + 0x30]
// asm:   0x5781ff1: mov rdi, rax
// asm:   0x5781ff4: mov rsi, rbx
// asm:   0x5781ff7: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x5781ffc: mov rdi, r12
// asm:   0x5781fff: xor esi, esi
// asm:   0x5782001: mov rdx, rbx
// asm:   0x5782004: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x5782009: mov rdi, qword ptr [rbp + 0x10]
// asm:   0x578200d: test rdi, rdi
// asm:   0x5782010: je 0x5782153
// asm:   0x5782016: xor esi, esi
// asm:   0x5782018: call 0x5755a60  ; ExitGames_Client_Photon_PeerBase__get_timeInt()
// asm:   0x578201d: mov dword ptr [rsp + 4], eax
// asm:   0x5782021: lea rax, [rip + 0x1dd46a0]
// asm:   0x5782028: mov rdi, qword ptr [rax + 0x48]
// asm:   0x578202c: lea rsi, [rsp + 4]
// asm:   0x5782031: call 0x30d6260  ; il2cpp_runtime_helper_030d6260()
// asm:   0x5782036: mov rbx, rax
// asm:   0x5782039: mov rdi, r12
// asm:   0x578203c: mov rsi, rax
// asm:   0x578203f: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x5782044: mov esi, 1
// asm:   0x5782049: mov rdi, r12
// asm:   0x578204c: mov rdx, rbx
// asm:   0x578204f: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x5782054: movzx ebx, byte ptr [rbp + 0x44]
// asm:   0x5782058: lea rdi, [rip + 0x1b54e69]  ; "Cannot send to: {0}. Uptime: {1} ms. {2} {3}\n{4}"
// asm:   0x578205f: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782064: mov r13, rax
// asm:   0x5782067: test bl, bl
// asm:   0x5782069: je 0x578207c
// asm:   0x578206b: lea rdi, [rip + 0x1b4c0e6]  ; " IPv6"
// asm:   0x5782072: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782077: mov rbx, rax
// asm:   0x578207a: jmp 0x5782094
// asm:   0x578207c: lea rax, [rip + 0x1dd4645]
// asm:   0x5782083: mov rax, qword ptr [rax + 0x90]
// asm:   0x578208a: mov rax, qword ptr [rax + 0xb8]
// asm:   0x5782091: mov rbx, qword ptr [rax]
// asm:   0x5782094: mov rdi, r12
// asm:   0x5782097: mov rsi, rbx
// asm:   0x578209a: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x578209f: mov esi, 2
// asm:   0x57820a4: mov rdi, r12
// asm:   0x57820a7: mov rdx, rbx
// asm:   0x57820aa: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x57820af: mov rdi, r12
// asm:   0x57820b2: mov rsi, r15
// asm:   0x57820b5: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x57820ba: mov esi, 3
// asm:   0x57820bf: mov rdi, r12
// asm:   0x57820c2: mov rdx, r15
// asm:   0x57820c5: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x57820ca: mov rdi, r12
// asm:   0x57820cd: mov rsi, r14
// asm:   0x57820d0: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x57820d5: mov esi, 4
// asm:   0x57820da: mov rdi, r12
// asm:   0x57820dd: mov rdx, r14
// asm:   0x57820e0: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x57820e5: mov rdi, r13
// asm:   0x57820e8: mov rsi, r12
// asm:   0x57820eb: xor edx, edx
// asm:   0x57820ed: call 0x5402cf0  ; System_String__Format()
// asm:   0x57820f2: mov rdi, rbp
// asm:   0x57820f5: mov esi, 3
// asm:   0x57820fa: mov rdx, rax
// asm:   0x57820fd: xor ecx, ecx
// asm:   0x57820ff: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x5782104: mov rax, qword ptr [rbp + 0x58]
// asm:   0x5782108: test rax, rax
// asm:   0x578210b: je 0x5782153
// asm:   0x578210d: mov ebx, 3
// asm:   0x5782112: cmp byte ptr [rax + 0x52], 0
// asm:   0x5782116: jne 0x5781e03
// asm:   0x578211c: lea rdi, [rip + 0x1b66c75]  ; "Socket got closed by the local system. Disconnecting from within Send with StatusCode.Disconnect."
// asm:   0x5782123: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782128: mov ebx, 3
// asm:   0x578212d: mov rdi, rbp
// asm:   0x5782130: mov esi, 3
// asm:   0x5782135: mov rdx, rax
// asm:   0x5782138: xor ecx, ecx
// asm:   0x578213a: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x578213f: mov rdi, rbp
// asm:   0x5782142: mov esi, 0x406
// asm:   0x5782147: xor edx, edx
// asm:   0x5782149: call 0x575b830  ; ExitGames_Client_Photon_IPhotonSocket__HandleException()
// asm:   0x578214e: jmp 0x5781e03
// asm:   0x5782153: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x5782158: mov edi, 8
// asm:   0x578215d: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5782162: mov rcx, qword ptr [rbx]
// asm:   0x5782165: mov qword ptr [rax], rcx
// asm:   0x5782168: lea rsi, [rip + 0x16ab391]
// asm:   0x578216f: mov rdi, rax
// asm:   0x5782172: xor edx, edx
// asm:   0x5782174: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5782179: mov rbx, rax
// asm:   0x578217c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5782181: mov rdi, rbx
// asm:   0x5782184: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5782189: mov rdi, rax
// asm:   0x578218c: call 0x2ab61e0  ; __clang_call_terminate()

int32_t ExitGames_Client_Photon_SocketUdpBlocking__Send
                  (ExitGames_Client_Photon_SocketUdpBlocking_o *__this,System_Byte_array *data,int32_t length,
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


// ExitGames.Client.Photon.SocketUdpBlocking$$Receive
// il2cpp: int32_t ExitGames_Client_Photon_SocketUdpBlocking__Receive (ExitGames_Client_Photon_SocketUdpBlocking_o* __this, System_Byte_array** data, const MethodInfo* method);
// 0x57821a0

int32_t ExitGames_Client_Photon_SocketUdpBlocking__Receive
                  (ExitGames_Client_Photon_SocketUdpBlocking_o *__this,System_Byte_array **data,
                  MethodInfo *method)

{
  *data = (System_Byte_array *)0x0;
  Il2CppCodeGenWriteBarrier(data);
  return 2;
}


// ExitGames.Client.Photon.SocketUdpBlocking$$DnsAndConnect
// il2cpp: void ExitGames_Client_Photon_SocketUdpBlocking__DnsAndConnect (ExitGames_Client_Photon_SocketUdpBlocking_o* __this, const MethodInfo* method);
// 0x57821c0
// eh: try 0x57822dc..0x578237d -> pad 0x5782382 (+6 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Net_Sockets_SocketException, TypeInfo_System_Exception]
// eh: try 0x57823a1..0x5782809 -> pad 0x578280b (+2 call sites) cleanup
// eh: try 0x578280e..0x5782813 -> pad 0x578281b catch (...) [compiler noexcept guard]
// asm: 196 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5782286: mov rdi, r13
// asm:   0x5782289: xor edx, edx
// asm:   0x578228b: call 0x53f0320  ; System_String__Concat()
// asm:   0x5782290: mov rdi, qword ptr [rsp]
// asm:   0x5782294: mov esi, 2
// asm:   0x5782299: mov rdx, rax
// asm:   0x578229c: xor ecx, ecx
// asm:   0x578229e: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x57822a3: nop word ptr cs:[rax + rax]
// asm:   0x578235f: jmp 0x5782642
// asm:   0x5782382: jmp 0x578238a
// asm:   0x5782384: jmp 0x578238a
// asm:   0x5782386: jmp 0x578238a
// asm:   0x5782388: jmp 0x578238a
// asm:   0x578238a: mov r12, rax
// asm:   0x578238d: cmp edx, 1
// asm:   0x5782390: jne 0x5782813
// asm:   0x5782396: mov rdi, r12
// asm:   0x5782399: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x578239e: mov r12, rax
// asm:   0x57823a1: lea rdi, [rip + 0x1afab18]  ; TypeInfo_System_Net_Sockets_SocketException
// asm:   0x57823a8: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57823ad: mov rcx, qword ptr [r12]
// asm:   0x57823b1: mov rsi, qword ptr [rcx]
// asm:   0x57823b4: mov rdi, rax
// asm:   0x57823b7: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x57823bc: test al, al
// asm:   0x57823be: je 0x578255b
// asm:   0x57823c4: mov r12, qword ptr [r12]
// asm:   0x57823c8: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57823cd: mov rdi, qword ptr [rsp]
// asm:   0x57823d1: mov esi, 2
// asm:   0x57823d6: xor edx, edx
// asm:   0x57823d8: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x57823dd: test al, al
// asm:   0x57823df: je 0x57822b0
// asm:   0x57823e5: lea rdi, [rip + 0x1af254c]  ; TypeInfo_string_array
// asm:   0x57823ec: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57823f1: mov rdi, rax
// asm:   0x57823f4: mov esi, 5
// asm:   0x57823f9: call 0x30d6180  ; SZArrayNew()
// asm:   0x57823fe: test rax, rax
// asm:   0x5782401: je 0x57827b2
// asm:   0x5782407: mov r13, rax
// asm:   0x578240a: mov rdi, rax
// asm:   0x578240d: xor esi, esi
// asm:   0x578240f: mov rdx, qword ptr [rsp + 0x18]
// asm:   0x5782414: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782419: mov rcx, r12
// asm:   0x578241c: test r12, r12
// asm:   0x578241f: mov rax, qword ptr [rsp + 8]
// asm:   0x5782424: cmovne rax, r12
// asm:   0x5782428: mov qword ptr [rsp + 8], rax
// asm:   0x578242d: je 0x57827b7
// asm:   0x5782433: cmp qword ptr [rsp + 8], 0
// asm:   0x5782439: je 0x57827b2
// asm:   0x578243f: mov rdi, qword ptr [rsp + 8]
// asm:   0x5782444: mov rax, qword ptr [rdi]
// asm:   0x5782447: mov rsi, qword ptr [rax + 0x170]
// asm:   0x578244e: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x5782454: mov esi, 1
// asm:   0x5782459: mov rdi, r13
// asm:   0x578245c: mov rdx, rax
// asm:   0x578245f: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782464: lea rdi, [rip + 0x1b4b8d5]  ; " "
// asm:   0x578246b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782470: mov esi, 2
// asm:   0x5782475: mov rdi, r13
// asm:   0x5782478: mov rdx, rax
// asm:   0x578247b: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782480: mov rax, qword ptr [r12]
// asm:   0x5782484: mov rsi, qword ptr [rax + 0x210]
// asm:   0x578248b: mov rdi, r12
// asm:   0x578248e: call qword ptr [rax + 0x208]  ; vtable slot 13
// asm:   0x5782494: mov dword ptr [rsp + 0x14], eax
// asm:   0x5782498: lea rbp, [rsp + 0x14]
// asm:   0x578249d: mov rdi, rbp
// asm:   0x57824a0: xor esi, esi
// asm:   0x57824a2: call 0x55b73e0  ; System_Int32__ToString()
// asm:   0x57824a7: mov esi, 3
// asm:   0x57824ac: mov rdi, r13
// asm:   0x57824af: mov rdx, rax
// asm:   0x57824b2: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57824b7: lea rdi, [rip + 0x1b4fc42]  ; "; "
// asm:   0x57824be: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57824c3: mov esi, 4
// asm:   0x57824c8: mov rdi, r13
// asm:   0x57824cb: mov rdx, rax
// asm:   0x57824ce: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57824d3: mov rdi, r13
// asm:   0x57824d6: xor esi, esi
// asm:   0x57824d8: call 0x5402910  ; System_String__Concat()
// asm:   0x57824dd: mov qword ptr [rsp + 0x18], rax
// asm:   0x57824e2: lea rdi, [rip + 0x1b668d7]  ; "SocketException caught: "
// asm:   0x57824e9: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57824ee: mov qword ptr [rsp + 8], rax
// asm:   0x57824f3: mov rax, qword ptr [r12]
// asm:   0x57824f7: mov rsi, qword ptr [rax + 0x170]
// asm:   0x57824fe: mov rdi, r12
// asm:   0x5782501: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x5782507: mov r13, rax
// asm:   0x578250a: mov rax, qword ptr [r12]
// asm:   0x578250e: mov rsi, qword ptr [rax + 0x210]
// asm:   0x5782515: mov rdi, r12
// asm:   0x5782518: call qword ptr [rax + 0x208]  ; vtable slot 13
// asm:   0x578251e: mov dword ptr [rsp + 0x14], eax
// asm:   0x5782522: mov rdi, rbp
// asm:   0x5782525: xor esi, esi
// asm:   0x5782527: call 0x55b73e0  ; System_Int32__ToString()
// asm:   0x578252c: mov rbp, rax
// asm:   0x578252f: lea rdi, [rip + 0x1b4bb62]  ; " ErrorCode: "
// asm:   0x5782536: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x578253b: mov rdi, qword ptr [rsp + 8]
// asm:   0x5782540: mov rsi, r13
// asm:   0x5782543: mov rdx, rax
// asm:   0x5782546: mov rcx, rbp
// asm:   0x5782549: xor r8d, r8d
// asm:   0x578254c: call 0x5402810  ; System_String__Concat()
// asm:   0x5782551: mov qword ptr [rsp + 8], r12
// asm:   0x5782556: jmp 0x5782290
// asm:   0x578255b: lea rdi, [rip + 0x1af5b5e]  ; TypeInfo_System_Exception
// asm:   0x5782562: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782567: mov rcx, qword ptr [r12]
// asm:   0x578256b: mov rsi, qword ptr [rcx]
// asm:   0x578256e: mov rdi, rax
// asm:   0x5782571: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5782576: test al, al
// asm:   0x5782578: je 0x57827e7
// asm:   0x578257e: mov r12, qword ptr [r12]
// asm:   0x5782582: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5782587: mov rdi, qword ptr [rsp]
// asm:   0x578258b: mov esi, 2
// asm:   0x5782590: xor edx, edx
// asm:   0x5782592: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x5782597: test al, al
// asm:   0x5782599: je 0x57822b0
// asm:   0x578259f: test r12, r12
// asm:   0x57825a2: mov rax, qword ptr [rsp + 0x20]
// asm:   0x57825a7: cmovne rax, r12
// asm:   0x57825ab: mov qword ptr [rsp + 0x20], rax
// asm:   0x57825b0: je 0x57825d8
// asm:   0x57825b2: cmp qword ptr [rsp + 0x20], 0
// asm:   0x57825b8: je 0x57827b2
// asm:   0x57825be: mov rdi, qword ptr [rsp + 0x20]
// asm:   0x57825c3: mov rax, qword ptr [rdi]
// asm:   0x57825c6: mov rsi, qword ptr [rax + 0x170]
// asm:   0x57825cd: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x57825d3: mov rbp, rax
// asm:   0x57825d6: jmp 0x57825da
// asm:   0x57825d8: xor ebp, ebp
// asm:   0x57825da: lea rdi, [rip + 0x1b4fb1f]  ; "; "
// asm:   0x57825e1: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57825e6: mov rdi, qword ptr [rsp + 0x18]
// asm:   0x57825eb: mov rsi, rbp
// asm:   0x57825ee: mov rdx, rax
// asm:   0x57825f1: xor ecx, ecx
// asm:   0x57825f3: call 0x5401f10  ; System_String__Concat()
// asm:   0x57825f8: mov qword ptr [rsp + 0x18], rax
// asm:   0x57825fd: lea rdi, [rip + 0x1b58d1c]  ; "Exception caught: "
// asm:   0x5782604: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782609: mov r13, rax
// asm:   0x578260c: mov esi, 0
// asm:   0x5782611: test r12, r12
// asm:   0x5782614: je 0x5782286
// asm:   0x578261a: mov rax, qword ptr [r12]
// asm:   0x578261e: mov rsi, qword ptr [rax + 0x170]
// asm:   0x5782625: mov rdi, r12
// asm:   0x5782628: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x578262e: mov rsi, rax
// asm:   0x5782631: jmp 0x5782286
// asm:   0x57827b7: mov esi, 1
// asm:   0x57827bc: mov rdi, r13
// asm:   0x57827bf: xor edx, edx
// asm:   0x57827c1: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57827c6: lea rdi, [rip + 0x1b4b573]  ; " "
// asm:   0x57827cd: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57827d2: mov esi, 2
// asm:   0x57827d7: mov rdi, r13
// asm:   0x57827da: mov rdx, rax
// asm:   0x57827dd: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57827e2: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x57827e7: mov edi, 8
// asm:   0x57827ec: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57827f1: mov rcx, qword ptr [r12]
// asm:   0x57827f5: mov qword ptr [rax], rcx
// asm:   0x57827f8: lea rsi, [rip + 0x16aad01]
// asm:   0x57827ff: mov rdi, rax
// asm:   0x5782802: xor edx, edx
// asm:   0x5782804: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5782809: jmp 0x578280b
// asm:   0x578280b: mov r12, rax
// asm:   0x578280e: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5782813: mov rdi, r12
// asm:   0x5782816: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x578281b: mov rdi, rax
// asm:   0x578281e: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketUdpBlocking__DnsAndConnect
               (ExitGames_Client_Photon_SocketUdpBlocking_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Net_IPAddress_o *__this_00;
  ExitGames_Client_Photon_PeerBase_o *pEVar2;
  bool bVar3;
  int32_t addressFamily;
  System_Net_IPAddress_array *pSVar4;
  ulong uVar5;
  System_Net_Sockets_Socket_o *pSVar6;
  System_Net_EndPoint_o *pSVar7;
  System_String_o *pSVar8;
  System_Threading_ThreadStart_o *__this_01;
  System_Threading_Thread_o *__this_02;
  System_Net_Sockets_Socket_o **targetAddress;
  ulong uVar9;
  
  if (Il2CppMethodInitialized_075449e0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_SocketUdpBlocking_ReceiveLoop);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Net_Sockets_Socket);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ThreadStart);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_Thread);
    il2cpp_codegen_initialize_runtime_metadata(&"Failed to connect to server after testing each known IP. Error(s): ");
    Il2CppMethodInitialized_075449e0 = '\x01';
  }
  pSVar4 = ExitGames_Client_Photon_IPhotonSocket__GetIpAddresses
                     ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,
                      (__this->fields)._ServerAddress_k__BackingField,(MethodInfo *)0x0);
  if (pSVar4 != (System_Net_IPAddress_array *)0x0) {
    pSVar8 = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
    targetAddress = &(__this->fields).sock;
    if (0 < (int)pSVar4->max_length) {
      uVar5 = pSVar4->max_length & 0xffffffff;
      uVar9 = 0;
      do {
        if (uVar5 <= uVar9) {
          ThrowIndexOutOfRangeException();
        }
        __this_00 = pSVar4->m_Items[uVar9];
        if (__this_00 == (System_Net_IPAddress_o *)0x0) {
          ThrowNullReferenceException();
        }
        addressFamily = System_Net_IPAddress__get_AddressFamily(__this_00,(MethodInfo *)0x0);
        pSVar6 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Net_Sockets_Socket);
        System_Net_Sockets_Socket___ctor(pSVar6,addressFamily,2,0x11,(MethodInfo *)0x0);
        *targetAddress = pSVar6;
        Il2CppCodeGenWriteBarrier(targetAddress);
        if (*targetAddress == (System_Net_Sockets_Socket_o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Net_Sockets_Socket__set_Blocking(*targetAddress,false,(MethodInfo *)0x0);
        if (*targetAddress == (System_Net_Sockets_Socket_o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Net_Sockets_Socket__Connect_61af1c0
                  (*targetAddress,__this_00,(__this->fields)._ServerPort_k__BackingField,(MethodInfo *)0x0);
        pSVar6 = *targetAddress;
        if ((pSVar6 != (System_Net_Sockets_Socket_o *)0x0) && ((pSVar6->fields).is_connected != false))
        goto label_05782642;
        uVar9 = uVar9 + 1;
        uVar1 = (uint)pSVar4->max_length;
        uVar5 = (ulong)uVar1;
      } while ((long)uVar9 < (long)(int)uVar1);
    }
    pSVar6 = *targetAddress;
    if (pSVar6 != (System_Net_Sockets_Socket_o *)0x0) {
label_05782642:
      if ((pSVar6->fields).is_connected != false) {
        (__this->fields)._AddressResolvedAsIpv6_k__BackingField = (pSVar6->fields).addressFamily == 0x17;
        pSVar7 = System_Net_Sockets_Socket__get_RemoteEndPoint(pSVar6,(MethodInfo *)0x0);
        if (pSVar7 != (System_Net_EndPoint_o *)0x0) {
          pSVar8 = (System_String_o *)
                   (*(pSVar7->klass->vtable)._3_ToString.methodPtr)
                             (pSVar7,(pSVar7->klass->vtable)._3_ToString.method);
          if (Il2CppMethodInitialized_07544945 == '\0') {
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonSocket);
            Il2CppMethodInitialized_07544945 = '\x01';
          }
          TypeInfo_ExitGames_Client_Photon_IPhotonSocket->static_fields->_ServerIpAddress_k__BackingField =
               pSVar8;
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
                       (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketUdpBlocking_ReceiveLoop,
                       (MethodInfo *)0x0);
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
      pSVar8 = System_String__Concat_52f0320("Failed to connect to server after testing each known IP. Error(s): ",pSVar8,(MethodInfo *)0x0);
      ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn
                ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,1,pSVar8,(MethodInfo *)0x0);
    }
    ExitGames_Client_Photon_IPhotonSocket__HandleException
              ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,0x3ff,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.SocketUdpBlocking$$ReceiveLoop
// il2cpp: void ExitGames_Client_Photon_SocketUdpBlocking__ReceiveLoop (ExitGames_Client_Photon_SocketUdpBlocking_o* __this, const MethodInfo* method);
// 0x5782830
// fidelity: the machine code has facts this C leaves out:
//   string literal " "
//   string literal "' Message: "
//   string literal " Exception: "
// eh: try 0x57828c3..0x578290e -> pad 0x5782919 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Net_Sockets_SocketException]
// eh: try 0x5782935..0x5782bac -> pad 0x5782e10 (+1 call sites) cleanup
// eh: try 0x5782d8b..0x5782db3 -> pad 0x5782e24 (+1 call sites) catch Il2CppExceptionWrapper, cleanup
// eh: try 0x5782df8..0x5782e09 -> pad 0x5782e0e cleanup
// eh: try 0x5782e14..0x5782e19 -> pad 0x5782e58 catch (...) [compiler noexcept guard]
// eh: try 0x5782e3e..0x5782e43 -> pad 0x5782e48 cleanup
// eh: try 0x5782e4c..0x5782e56 -> pad 0x5782e58 catch (...) [compiler noexcept guard]
// asm: 282 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57828ad: nop dword ptr [rax]
// asm:   0x5782913: jmp 0x578291b
// asm:   0x5782915: jmp 0x578291b
// asm:   0x5782917: jmp 0x578291b
// asm:   0x5782919: jmp 0x578291b
// asm:   0x578291b: mov qword ptr [rsp], rax
// asm:   0x578291f: cmp edx, 1
// asm:   0x5782922: jne 0x5782e19
// asm:   0x5782928: mov rdi, qword ptr [rsp]
// asm:   0x578292c: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5782931: mov qword ptr [rsp], rax
// asm:   0x5782935: lea rdi, [rip + 0x1afa584]  ; TypeInfo_System_Net_Sockets_SocketException
// asm:   0x578293c: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782941: mov rcx, qword ptr [rsp]
// asm:   0x5782945: mov rcx, qword ptr [rcx]
// asm:   0x5782948: mov rsi, qword ptr [rcx]
// asm:   0x578294b: mov rdi, rax
// asm:   0x578294e: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5782953: test al, al
// asm:   0x5782955: je 0x5782b92
// asm:   0x578295b: mov rax, qword ptr [rsp]
// asm:   0x578295f: mov rax, qword ptr [rax]
// asm:   0x5782962: mov qword ptr [rsp + 0x10], rax
// asm:   0x5782967: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x578296c: mov eax, dword ptr [rbx + 0x1c]
// asm:   0x578296f: test eax, eax
// asm:   0x5782971: je 0x57828b0
// asm:   0x5782977: cmp eax, 3
// asm:   0x578297a: je 0x57828b0
// asm:   0x5782980: mov rdi, rbx
// asm:   0x5782983: mov esi, 1
// asm:   0x5782988: xor edx, edx
// asm:   0x578298a: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x578298f: test al, al
// asm:   0x5782991: je 0x5782d4c
// asm:   0x5782997: lea rdi, [rip + 0x1af1f9a]  ; TypeInfo_string_array
// asm:   0x578299e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57829a3: mov rdi, rax
// asm:   0x57829a6: mov esi, 0xc
// asm:   0x57829ab: call 0x30d6180  ; SZArrayNew()
// asm:   0x57829b0: mov qword ptr [rsp], rax
// asm:   0x57829b4: test rax, rax
// asm:   0x57829b7: je 0x5782e09
// asm:   0x57829bd: lea rdi, [rip + 0x1b63b8c]  ; "Receive issue. State: "
// asm:   0x57829c4: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57829c9: mov rdi, qword ptr [rsp]
// asm:   0x57829cd: xor esi, esi
// asm:   0x57829cf: mov rdx, rax
// asm:   0x57829d2: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57829d7: mov eax, dword ptr [rbx + 0x1c]
// asm:   0x57829da: mov dword ptr [rsp + 0xc], eax
// asm:   0x57829de: lea rdi, [rip + 0x1af8e8b]  ; TypeInfo_ExitGames_Client_Photon_PhotonSocketState
// asm:   0x57829e5: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57829ea: mov qword ptr [rsp + 0x20], rax
// asm:   0x57829ef: mov qword ptr [rsp + 0x28], 0xffffffffffffffff
// asm:   0x57829f8: mov eax, dword ptr [rsp + 0xc]
// asm:   0x57829fc: mov dword ptr [rsp + 0x30], eax
// asm:   0x5782a00: lea rdi, [rsp + 0x20]
// asm:   0x5782a05: xor esi, esi
// asm:   0x5782a07: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x5782a0c: mov esi, 1
// asm:   0x5782a11: mov rdi, qword ptr [rsp]
// asm:   0x5782a15: mov rdx, rax
// asm:   0x5782a18: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782a1d: lea rdi, [rip + 0x1b4e67c]  ; ". Server: '"
// asm:   0x5782a24: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782a29: mov esi, 2
// asm:   0x5782a2e: mov rdi, qword ptr [rsp]
// asm:   0x5782a32: mov rdx, rax
// asm:   0x5782a35: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782a3a: mov rdx, qword ptr [rbx + 0x30]
// asm:   0x5782a3e: mov esi, 3
// asm:   0x5782a43: mov rdi, qword ptr [rsp]
// asm:   0x5782a47: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782a4c: lea rdi, [rip + 0x1b4cb1d]  ; "' ErrorCode: "
// asm:   0x5782a53: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782a58: mov esi, 4
// asm:   0x5782a5d: mov rdi, qword ptr [rsp]
// asm:   0x5782a61: mov rdx, rax
// asm:   0x5782a64: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782a69: cmp qword ptr [rsp + 0x10], 0
// asm:   0x5782a6f: je 0x5782e09
// asm:   0x5782a75: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x5782a7a: mov rax, qword ptr [rdi]
// asm:   0x5782a7d: mov rsi, qword ptr [rax + 0x210]
// asm:   0x5782a84: call qword ptr [rax + 0x208]  ; vtable slot 13
// asm:   0x5782a8a: mov dword ptr [rsp + 0x1c], eax
// asm:   0x5782a8e: lea rdi, [rsp + 0x1c]
// asm:   0x5782a93: xor esi, esi
// asm:   0x5782a95: call 0x55b73e0  ; System_Int32__ToString()
// asm:   0x5782a9a: mov esi, 5
// asm:   0x5782a9f: mov rdi, qword ptr [rsp]
// asm:   0x5782aa3: mov rdx, rax
// asm:   0x5782aa6: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782aab: lea rdi, [rip + 0x1b4b7f6]  ; " SocketErrorCode: "
// asm:   0x5782ab2: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782ab7: mov esi, 6
// asm:   0x5782abc: mov rdi, qword ptr [rsp]
// asm:   0x5782ac0: mov rdx, rax
// asm:   0x5782ac3: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782ac8: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x5782acd: xor esi, esi
// asm:   0x5782acf: call 0x62b5580  ; System_Net_Sockets_SocketException__get_SocketErrorCode()
// asm:   0x5782ad4: mov dword ptr [rsp + 0xc], eax
// asm:   0x5782ad8: lea rdi, [rip + 0x1afa3d9]  ; TypeInfo_System_Net_Sockets_SocketError
// asm:   0x5782adf: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782ae4: mov qword ptr [rsp + 0x40], rax
// asm:   0x5782ae9: mov qword ptr [rsp + 0x48], 0xffffffffffffffff
// asm:   0x5782af2: mov eax, dword ptr [rsp + 0xc]
// asm:   0x5782af6: mov dword ptr [rsp + 0x50], eax
// asm:   0x5782afa: lea rdi, [rsp + 0x40]
// asm:   0x5782aff: xor esi, esi
// asm:   0x5782b01: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x5782b06: mov esi, 7
// asm:   0x5782b0b: mov rdi, qword ptr [rsp]
// asm:   0x5782b0f: mov rdx, rax
// asm:   0x5782b12: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782b17: lea rdi, [rip + 0x1b4b6aa]  ; " Message: "
// asm:   0x5782b1e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782b23: mov esi, 8
// asm:   0x5782b28: mov rdi, qword ptr [rsp]
// asm:   0x5782b2c: mov rdx, rax
// asm:   0x5782b2f: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782b34: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x5782b39: mov rax, qword ptr [rdi]
// asm:   0x5782b3c: mov rsi, qword ptr [rax + 0x190]
// asm:   0x5782b43: call qword ptr [rax + 0x188]  ; vtable slot 5
// asm:   0x5782b49: mov esi, 9
// asm:   0x5782b4e: mov rdi, qword ptr [rsp]
// asm:   0x5782b52: mov rdx, rax
// asm:   0x5782b55: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782b5a: mov rdi, r15
// asm:   0x5782b5d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782b62: mov esi, 0xa
// asm:   0x5782b67: mov rdi, qword ptr [rsp]
// asm:   0x5782b6b: mov rdx, rax
// asm:   0x5782b6e: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782b73: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x5782b78: mov rax, qword ptr [rdi]
// asm:   0x5782b7b: mov rsi, qword ptr [rax + 0x170]
// asm:   0x5782b82: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x5782b88: mov esi, 0xb
// asm:   0x5782b8d: jmp 0x5782d23
// asm:   0x5782b92: mov rdi, r12
// asm:   0x5782b95: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782b9a: mov rcx, qword ptr [rsp]
// asm:   0x5782b9e: mov rcx, qword ptr [rcx]
// asm:   0x5782ba1: mov rsi, qword ptr [rcx]
// asm:   0x5782ba4: mov rdi, rax
// asm:   0x5782ba7: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5782bac: test al, al
// asm:   0x5782bae: je 0x5782de4
// asm:   0x5782bb4: mov rax, qword ptr [rsp]
// asm:   0x5782bb8: mov rax, qword ptr [rax]
// asm:   0x5782bbb: mov qword ptr [rsp + 0x10], rax
// asm:   0x5782bc0: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5782bc5: mov eax, dword ptr [rbx + 0x1c]
// asm:   0x5782bc8: test eax, eax
// asm:   0x5782bca: je 0x57828b0
// asm:   0x5782bd0: cmp eax, 3
// asm:   0x5782bd3: je 0x57828b0
// asm:   0x5782bd9: mov rdi, rbx
// asm:   0x5782bdc: mov esi, 1
// asm:   0x5782be1: xor edx, edx
// asm:   0x5782be3: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x5782be8: test al, al
// asm:   0x5782bea: je 0x5782d4c
// asm:   0x5782bf0: lea rdi, [rip + 0x1af1d41]  ; TypeInfo_string_array
// asm:   0x5782bf7: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782bfc: mov rdi, rax
// asm:   0x5782bff: mov esi, 8
// asm:   0x5782c04: call 0x30d6180  ; SZArrayNew()
// asm:   0x5782c09: mov qword ptr [rsp], rax
// asm:   0x5782c0d: test rax, rax
// asm:   0x5782c10: je 0x5782e09
// asm:   0x5782c16: lea rdi, [rip + 0x1b63933]  ; "Receive issue. State: "
// asm:   0x5782c1d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782c22: mov rdi, qword ptr [rsp]
// asm:   0x5782c26: xor esi, esi
// asm:   0x5782c28: mov rdx, rax
// asm:   0x5782c2b: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782c30: mov eax, dword ptr [rbx + 0x1c]
// asm:   0x5782c33: mov dword ptr [rsp + 0xc], eax
// asm:   0x5782c37: lea rdi, [rip + 0x1af8c32]  ; TypeInfo_ExitGames_Client_Photon_PhotonSocketState
// asm:   0x5782c3e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782c43: mov qword ptr [rsp + 0x20], rax
// asm:   0x5782c48: mov qword ptr [rsp + 0x28], 0xffffffffffffffff
// asm:   0x5782c51: mov eax, dword ptr [rsp + 0xc]
// asm:   0x5782c55: mov dword ptr [rsp + 0x30], eax
// asm:   0x5782c59: lea rdi, [rsp + 0x20]
// asm:   0x5782c5e: xor esi, esi
// asm:   0x5782c60: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x5782c65: mov esi, 1
// asm:   0x5782c6a: mov rdi, qword ptr [rsp]
// asm:   0x5782c6e: mov rdx, rax
// asm:   0x5782c71: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782c76: lea rdi, [rip + 0x1b4e423]  ; ". Server: '"
// asm:   0x5782c7d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782c82: mov esi, 2
// asm:   0x5782c87: mov rdi, qword ptr [rsp]
// asm:   0x5782c8b: mov rdx, rax
// asm:   0x5782c8e: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782c93: mov rdx, qword ptr [rbx + 0x30]
// asm:   0x5782c97: mov esi, 3
// asm:   0x5782c9c: mov rdi, qword ptr [rsp]
// asm:   0x5782ca0: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782ca5: mov rdi, r13
// asm:   0x5782ca8: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782cad: mov esi, 4
// asm:   0x5782cb2: mov rdi, qword ptr [rsp]
// asm:   0x5782cb6: mov rdx, rax
// asm:   0x5782cb9: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782cbe: cmp qword ptr [rsp + 0x10], 0
// asm:   0x5782cc4: je 0x5782e09
// asm:   0x5782cca: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x5782ccf: mov rax, qword ptr [rdi]
// asm:   0x5782cd2: mov rsi, qword ptr [rax + 0x190]
// asm:   0x5782cd9: call qword ptr [rax + 0x188]  ; vtable slot 5
// asm:   0x5782cdf: mov esi, 5
// asm:   0x5782ce4: mov rdi, qword ptr [rsp]
// asm:   0x5782ce8: mov rdx, rax
// asm:   0x5782ceb: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782cf0: mov rdi, rbp
// asm:   0x5782cf3: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5782cf8: mov esi, 6
// asm:   0x5782cfd: mov rdi, qword ptr [rsp]
// asm:   0x5782d01: mov rdx, rax
// asm:   0x5782d04: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782d09: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x5782d0e: mov rax, qword ptr [rdi]
// asm:   0x5782d11: mov rsi, qword ptr [rax + 0x170]
// asm:   0x5782d18: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x5782d1e: mov esi, 7
// asm:   0x5782d23: mov rdi, qword ptr [rsp]
// asm:   0x5782d27: mov rdx, rax
// asm:   0x5782d2a: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5782d2f: mov rdi, qword ptr [rsp]
// asm:   0x5782d33: xor esi, esi
// asm:   0x5782d35: call 0x5402910  ; System_String__Concat()
// asm:   0x5782d3a: mov rdi, rbx
// asm:   0x5782d3d: mov esi, 1
// asm:   0x5782d42: mov rdx, rax
// asm:   0x5782d45: xor ecx, ecx
// asm:   0x5782d47: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x5782d4c: mov rdi, rbx
// asm:   0x5782d4f: mov esi, 0x40f
// asm:   0x5782d54: xor edx, edx
// asm:   0x5782d56: call 0x575b830  ; ExitGames_Client_Photon_IPhotonSocket__HandleException()
// asm:   0x5782d5b: jmp 0x57828b0
// asm:   0x5782ddc: mov rdi, rbp
// asm:   0x5782ddf: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5782de4: mov edi, 8
// asm:   0x5782de9: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5782dee: mov rcx, qword ptr [rsp]
// asm:   0x5782df2: mov rcx, qword ptr [rcx]
// asm:   0x5782df5: mov qword ptr [rax], rcx
// asm:   0x5782df8: lea rsi, [rip + 0x16aa701]
// asm:   0x5782dff: mov rdi, rax
// asm:   0x5782e02: xor edx, edx
// asm:   0x5782e04: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5782e09: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x5782e0e: jmp 0x5782e10
// asm:   0x5782e10: mov qword ptr [rsp], rax
// asm:   0x5782e14: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5782e19: mov rdi, qword ptr [rsp]
// asm:   0x5782e1d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5782e22: jmp 0x5782e24
// asm:   0x5782e24: mov qword ptr [rsp], rax
// asm:   0x5782e28: cmp edx, 1
// asm:   0x5782e2b: jne 0x5782e4c
// asm:   0x5782e2d: mov rdi, qword ptr [rsp]
// asm:   0x5782e31: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5782e36: mov rbp, qword ptr [rax]
// asm:   0x5782e39: mov qword ptr [rsp + 0x20], rbp
// asm:   0x5782e3e: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5782e43: jmp 0x5782db5
// asm:   0x5782e48: mov qword ptr [rsp], rax
// asm:   0x5782e4c: lea rdi, [rsp + 0x20]
// asm:   0x5782e51: call 0x2fc9d60  ; il2cpp_runtime_helper_02fc9d60()
// asm:   0x5782e56: jmp 0x5782e19
// asm:   0x5782e58: mov rdi, rax
// asm:   0x5782e5b: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketUdpBlocking__ReceiveLoop
               (ExitGames_Client_Photon_SocketUdpBlocking_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Net_Sockets_Socket_o *pSVar2;
  bool bVar3;
  uint32_t length;
  int32_t length_00;
  System_Byte_array *buffer;
  bool abStack_7d [17];
  undefined4 uStack_6c;
  undefined8 uStack_68;
  bool *pbStack_60;
  Il2CppObject **ppIStack_58;
  Il2CppObject *apIStack_50 [4];
  
  if (Il2CppMethodInitialized_075449e1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_075449e1 = '\x01';
  }
  uStack_6c = 0;
  apIStack_50[0] = (Il2CppObject *)0x0;
  abStack_7d[0] = false;
  length = ExitGames_Client_Photon_IPhotonSocket__get_MTU
                     ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,(MethodInfo *)0x0);
  buffer = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
  while( true ) {
    if ((__this->fields)._State_k__BackingField != 2) {
      apIStack_50[0] = (__this->fields).syncer;
      abStack_7d[0] = false;
      uStack_68 = 0;
      pbStack_60 = abStack_7d;
      ppIStack_58 = apIStack_50;
      System_Threading_Monitor__Enter_552d580(apIStack_50[0],pbStack_60,(MethodInfo *)0x0);
      iVar1 = (__this->fields)._State_k__BackingField;
      if ((iVar1 != 0) && (iVar1 != 3)) {
        (*(__this->klass->vtable)._5_Disconnect.methodPtr)
                  (__this,(__this->klass->vtable)._5_Disconnect.method);
      }
      if (abStack_7d[0] != false) {
        System_Threading_Monitor__Exit(apIStack_50[0],(MethodInfo *)0x0);
      }
      return;
    }
    pSVar2 = (__this->fields).sock;
    if (pSVar2 == (System_Net_Sockets_Socket_o *)0x0) break;
    bVar3 = System_Net_Sockets_Socket__Poll(pSVar2,5000,0,(MethodInfo *)0x0);
    if (bVar3) {
      pSVar2 = (__this->fields).sock;
      if (pSVar2 == (System_Net_Sockets_Socket_o *)0x0) {
        ThrowNullReferenceException();
      }
      length_00 = System_Net_Sockets_Socket__Receive_61ac250(pSVar2,buffer,(MethodInfo *)0x0);
      ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram
                ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,buffer,length_00,true,(MethodInfo *)0x0);
    }
  }
  ThrowNullReferenceException();
}


