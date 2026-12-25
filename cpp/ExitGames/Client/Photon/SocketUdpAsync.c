// Type: ExitGames.Client.Photon.SocketUdpAsync
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/SocketUdpAsync.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.SocketUdpAsync$$.ctor
// il2cpp: void ExitGames_Client_Photon_SocketUdpAsync___ctor (ExitGames_Client_Photon_SocketUdpAsync_o* __this, ExitGames_Client_Photon_PeerBase_o* npeer, const MethodInfo* method);
// 0x577fa60

void ExitGames_Client_Photon_SocketUdpAsync___ctor
               (ExitGames_Client_Photon_SocketUdpAsync_o *__this,ExitGames_Client_Photon_PeerBase_o *npeer,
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
  
  if (Il2CppMethodInitialized_075449d7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object);
    il2cpp_codegen_initialize_runtime_metadata(&"SocketUdpAsync, .Net, Unity.");
    Il2CppMethodInitialized_075449d7 = '\x01';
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
    message = "SocketUdpAsync, .Net, Unity.";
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
          goto label_0577fb6d;
        }
        lVar7 = lVar7 + 0x10;
      } while (uVar6 * 0x10 != lVar7);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar4,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_0577fb6d:
    (*pVVar5->methodPtr)(pIVar4,3,message,pVVar5->method);
  }
  (__this->fields).PollReceive = false;
  return;
}


// ExitGames.Client.Photon.SocketUdpAsync$$Finalize
// il2cpp: void ExitGames_Client_Photon_SocketUdpAsync__Finalize (ExitGames_Client_Photon_SocketUdpAsync_o* __this, const MethodInfo* method);
// 0x577fba0
// eh: try 0x577fbbd..0x577fbc2 -> pad 0x577fbd4 catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x577fbec..0x577fbf1 -> pad 0x577fc0a cleanup
// eh: try 0x577fc0d..0x577fc17 -> pad 0x577fc1f catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577fbd4: mov rbx, rax
// asm:   0x577fbd7: cmp edx, 1
// asm:   0x577fbda: jne 0x577fc0d
// asm:   0x577fbdc: mov rdi, rbx
// asm:   0x577fbdf: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577fbe4: mov rbx, qword ptr [rax]
// asm:   0x577fbe7: mov qword ptr [rsp + 0x10], rbx
// asm:   0x577fbec: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577fbf1: mov rdi, qword ptr [rsp + 8]
// asm:   0x577fbf6: xor esi, esi
// asm:   0x577fbf8: call 0x5615740  ; System_Object__Finalize()
// asm:   0x577fbfd: test rbx, rbx
// asm:   0x577fc00: je 0x577fbce
// asm:   0x577fc02: mov rdi, rbx
// asm:   0x577fc05: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x577fc0a: mov rbx, rax
// asm:   0x577fc0d: lea rdi, [rsp + 0x10]
// asm:   0x577fc12: call 0x2fc9c40  ; il2cpp_runtime_helper_02fc9c40()
// asm:   0x577fc17: mov rdi, rbx
// asm:   0x577fc1a: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577fc1f: mov rdi, rax
// asm:   0x577fc22: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketUdpAsync__Finalize
               (ExitGames_Client_Photon_SocketUdpAsync_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_SocketUdpAsync_o *local_20;
  undefined8 local_18;
  ExitGames_Client_Photon_SocketUdpAsync_o **local_10;
  
  local_18 = 0;
  local_10 = &local_20;
  local_20 = __this;
  ExitGames_Client_Photon_SocketUdpAsync__Dispose(__this,method);
  System_Object__Finalize((Il2CppObject *)local_20,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.SocketUdpAsync$$Dispose
// il2cpp: void ExitGames_Client_Photon_SocketUdpAsync__Dispose (ExitGames_Client_Photon_SocketUdpAsync_o* __this, const MethodInfo* method);
// 0x577fc30
// eh: try 0x577fc4e..0x577fc55 -> pad 0x577fc75 catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x577fc8c..0x577fd22 -> pad 0x577fd22 (+1 call sites) cleanup
// eh: try 0x577fd25..0x577fd2a -> pad 0x577fd32 catch (...) [compiler noexcept guard]
// asm: 51 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577fc75: mov r14, rax
// asm:   0x577fc78: cmp edx, 1
// asm:   0x577fc7b: jne 0x577fd2a
// asm:   0x577fc81: mov rdi, r14
// asm:   0x577fc84: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577fc89: mov r14, rax
// asm:   0x577fc8c: lea rdi, [rip + 0x1af842d]  ; TypeInfo_System_Exception
// asm:   0x577fc93: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577fc98: mov rcx, qword ptr [r14]
// asm:   0x577fc9b: mov rsi, qword ptr [rcx]
// asm:   0x577fc9e: mov rdi, rax
// asm:   0x577fca1: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577fca6: test al, al
// asm:   0x577fca8: je 0x577fd01
// asm:   0x577fcaa: mov r15, qword ptr [r14]
// asm:   0x577fcad: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577fcb2: lea rdi, [rip + 0x1b5b68f]  ; "Exception in Dispose(): "
// asm:   0x577fcb9: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577fcbe: mov r14, rax
// asm:   0x577fcc1: test r15, r15
// asm:   0x577fcc4: je 0x577fcde
// asm:   0x577fcc6: mov rax, qword ptr [r15]
// asm:   0x577fcc9: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577fcd0: mov rdi, r15
// asm:   0x577fcd3: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577fcd9: mov rsi, rax
// asm:   0x577fcdc: jmp 0x577fce0
// asm:   0x577fcde: xor esi, esi
// asm:   0x577fce0: mov rdi, r14
// asm:   0x577fce3: xor edx, edx
// asm:   0x577fce5: call 0x53f0320  ; System_String__Concat()
// asm:   0x577fcea: mov rdi, rbx
// asm:   0x577fced: mov esi, 3
// asm:   0x577fcf2: mov rdx, rax
// asm:   0x577fcf5: xor ecx, ecx
// asm:   0x577fcf7: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577fcfc: jmp 0x577fc55
// asm:   0x577fd01: mov edi, 8
// asm:   0x577fd06: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577fd0b: mov rcx, qword ptr [r14]
// asm:   0x577fd0e: mov qword ptr [rax], rcx
// asm:   0x577fd11: lea rsi, [rip + 0x16ad7e8]
// asm:   0x577fd18: mov rdi, rax
// asm:   0x577fd1b: xor edx, edx
// asm:   0x577fd1d: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577fd22: mov r14, rax
// asm:   0x577fd25: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577fd2a: mov rdi, r14
// asm:   0x577fd2d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577fd32: mov rdi, rax
// asm:   0x577fd35: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketUdpAsync__Dispose
               (ExitGames_Client_Photon_SocketUdpAsync_o *__this,MethodInfo *method)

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


// ExitGames.Client.Photon.SocketUdpAsync$$Connect
// il2cpp: bool ExitGames_Client_Photon_SocketUdpAsync__Connect (ExitGames_Client_Photon_SocketUdpAsync_o* __this, const MethodInfo* method);
// 0x577fd40
// eh: try 0x577fdac..0x577fdbd -> pad 0x577fe7b (+1 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x577fe95..0x577fe9a -> pad 0x577fe9f cleanup
// eh: try 0x577fea2..0x577feac -> pad 0x577feb4 catch (...) [compiler noexcept guard]
// asm: 20 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577fe6c: mov rdi, rbx
// asm:   0x577fe6f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x577fe79: jmp 0x577fe7b
// asm:   0x577fe7b: mov rbx, rax
// asm:   0x577fe7e: cmp edx, 1
// asm:   0x577fe81: jne 0x577fea2
// asm:   0x577fe83: mov rdi, rbx
// asm:   0x577fe86: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577fe8b: mov rbx, qword ptr [rax]
// asm:   0x577fe8e: mov qword ptr [rsp + 0x10], rbx
// asm:   0x577fe93: xor ebp, ebp
// asm:   0x577fe95: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577fe9a: jmp 0x577fdd7
// asm:   0x577fe9f: mov rbx, rax
// asm:   0x577fea2: lea rdi, [rsp + 0x10]
// asm:   0x577fea7: call 0x2fc9c70  ; il2cpp_runtime_helper_02fc9c70()
// asm:   0x577feac: mov rdi, rbx
// asm:   0x577feaf: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577feb4: mov rdi, rax
// asm:   0x577feb7: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_SocketUdpAsync__Connect
               (ExitGames_Client_Photon_SocketUdpAsync_o *__this,MethodInfo *method)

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
  
  if (Il2CppMethodInitialized_075449d8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_SocketUdpAsync_DnsAndConnect);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ThreadStart);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_Thread);
    Il2CppMethodInitialized_075449d8 = '\x01';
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
               (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketUdpAsync_DnsAndConnect,(MethodInfo *)0x0);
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


// ExitGames.Client.Photon.SocketUdpAsync$$Disconnect
// il2cpp: bool ExitGames_Client_Photon_SocketUdpAsync__Disconnect (ExitGames_Client_Photon_SocketUdpAsync_o* __this, const MethodInfo* method);
// 0x577fec0
// eh: try 0x577ff40..0x577ff47 -> pad 0x578008d catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x577ff57..0x577ff5e -> pad 0x577ff94 catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x577ffb4..0x5780070 -> pad 0x5780080 (+7 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5780086..0x578008b -> pad 0x57800cc catch (...) [compiler noexcept guard]
// eh: try 0x57800ad..0x57800b2 -> pad 0x57800b7 cleanup
// eh: try 0x57800ba..0x57800c4 -> pad 0x57800cc catch (...) [compiler noexcept guard]
// asm: 87 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577ff8c: mov rdi, rbx
// asm:   0x577ff8f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x577ff94: mov r15, rdx
// asm:   0x577ff97: mov r14, rax
// asm:   0x577ff9a: mov ebp, 1
// asm:   0x577ff9f: cmp r15d, 1
// asm:   0x577ffa3: jne 0x5780098
// asm:   0x577ffa9: mov rdi, r14
// asm:   0x577ffac: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577ffb1: mov r14, rax
// asm:   0x577ffb4: lea rdi, [rip + 0x1af8105]  ; TypeInfo_System_Exception
// asm:   0x577ffbb: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577ffc0: mov rcx, qword ptr [r14]
// asm:   0x577ffc3: mov rsi, qword ptr [rcx]
// asm:   0x577ffc6: mov rdi, rax
// asm:   0x577ffc9: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577ffce: test al, al
// asm:   0x577ffd0: je 0x578004f
// asm:   0x577ffd2: mov r14, qword ptr [r14]
// asm:   0x577ffd5: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577ffda: mov rdi, rbx
// asm:   0x577ffdd: mov esi, 3
// asm:   0x577ffe2: xor edx, edx
// asm:   0x577ffe4: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577ffe9: test al, al
// asm:   0x577ffeb: je 0x577ff5e
// asm:   0x577fff1: test r14, r14
// asm:   0x577fff4: je 0x578001d
// asm:   0x577fff6: lea rdi, [rip + 0x1b5b343]  ; "Exception in Disconnect(): "
// asm:   0x577fffd: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780002: mov r15, rax
// asm:   0x5780005: mov rax, qword ptr [r14]
// asm:   0x5780008: mov rsi, qword ptr [rax + 0x170]
// asm:   0x578000f: mov rdi, r14
// asm:   0x5780012: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x5780018: mov rsi, rax
// asm:   0x578001b: jmp 0x578002e
// asm:   0x578001d: lea rdi, [rip + 0x1b5b31c]  ; "Exception in Disconnect(): "
// asm:   0x5780024: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780029: mov r15, rax
// asm:   0x578002c: xor esi, esi
// asm:   0x578002e: mov rdi, r15
// asm:   0x5780031: xor edx, edx
// asm:   0x5780033: call 0x53f0320  ; System_String__Concat()
// asm:   0x5780038: mov rdi, rbx
// asm:   0x578003b: mov esi, 3
// asm:   0x5780040: mov rdx, rax
// asm:   0x5780043: xor ecx, ecx
// asm:   0x5780045: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x578004a: jmp 0x577ff5e
// asm:   0x578004f: mov edi, 8
// asm:   0x5780054: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5780059: mov rcx, qword ptr [r14]
// asm:   0x578005c: mov qword ptr [rax], rcx
// asm:   0x578005f: lea rsi, [rip + 0x16ad49a]
// asm:   0x5780066: mov rdi, rax
// asm:   0x5780069: xor edx, edx
// asm:   0x578006b: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5780070: jmp 0x5780078
// asm:   0x5780072: jmp 0x5780078
// asm:   0x5780074: jmp 0x5780078
// asm:   0x5780076: jmp 0x5780078
// asm:   0x5780078: mov r15, rdx
// asm:   0x578007b: mov r14, rax
// asm:   0x578007e: jmp 0x5780098
// asm:   0x5780080: mov r15, rdx
// asm:   0x5780083: mov r14, rax
// asm:   0x5780086: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x578008b: jmp 0x5780098
// asm:   0x578008d: mov r15, rdx
// asm:   0x5780090: mov r14, rax
// asm:   0x5780093: mov ebp, 1
// asm:   0x5780098: cmp r15d, ebp
// asm:   0x578009b: jne 0x57800ba
// asm:   0x578009d: mov rdi, r14
// asm:   0x57800a0: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57800a5: mov rbx, qword ptr [rax]
// asm:   0x57800a8: mov qword ptr [rsp + 0x10], rbx
// asm:   0x57800ad: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57800b2: jmp 0x577ff67
// asm:   0x57800b7: mov r14, rax
// asm:   0x57800ba: lea rdi, [rsp + 0x10]
// asm:   0x57800bf: call 0x2fc9ca0  ; il2cpp_runtime_helper_02fc9ca0()
// asm:   0x57800c4: mov rdi, r14
// asm:   0x57800c7: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57800cc: mov rdi, rax
// asm:   0x57800cf: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_SocketUdpAsync__Disconnect
               (ExitGames_Client_Photon_SocketUdpAsync_o *__this,MethodInfo *method)

{
  System_Net_Sockets_Socket_o *__this_00;
  bool bVar1;
  bool bStack_41;
  Il2CppObject *pIStack_40;
  undefined8 uStack_38;
  bool *pbStack_30;
  Il2CppObject **ppIStack_28;
  
  if (Il2CppMethodInitialized_075449d9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"SocketUdpAsync.Disconnect()");
    Il2CppMethodInitialized_075449d9 = '\x01';
  }
  bVar1 = ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel
                    ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,3,(MethodInfo *)0x0);
  if (bVar1) {
    ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn
              ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,3,"SocketUdpAsync.Disconnect()",(MethodInfo *)0x0);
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


// ExitGames.Client.Photon.SocketUdpAsync$$Send
// il2cpp: int32_t ExitGames_Client_Photon_SocketUdpAsync__Send (ExitGames_Client_Photon_SocketUdpAsync_o* __this, System_Byte_array* data, int32_t length, const MethodInfo* method);
// 0x57800e0
// eh: try 0x5780106..0x5780113 -> pad 0x5780124 catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x578013b..0x5780489 -> pad 0x5780489 (+1 call sites) cleanup
// eh: try 0x578048c..0x5780491 -> pad 0x5780499 catch (...) [compiler noexcept guard]
// asm: 221 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5780124: mov rbx, rax
// asm:   0x5780127: cmp edx, 1
// asm:   0x578012a: jne 0x5780491
// asm:   0x5780130: mov rdi, rbx
// asm:   0x5780133: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5780138: mov rbx, rax
// asm:   0x578013b: lea rdi, [rip + 0x1af7f7e]  ; TypeInfo_System_Exception
// asm:   0x5780142: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780147: mov rcx, qword ptr [rbx]
// asm:   0x578014a: mov rsi, qword ptr [rcx]
// asm:   0x578014d: mov rdi, rax
// asm:   0x5780150: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5780155: test al, al
// asm:   0x5780157: je 0x5780468
// asm:   0x578015d: mov r14, qword ptr [rbx]
// asm:   0x5780160: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5780165: mov eax, dword ptr [rbp + 0x1c]
// asm:   0x5780168: mov ebx, 3
// asm:   0x578016d: test eax, eax
// asm:   0x578016f: je 0x5780113
// asm:   0x5780171: cmp eax, 3
// asm:   0x5780174: je 0x5780113
// asm:   0x5780176: mov rdi, rbp
// asm:   0x5780179: mov esi, 3
// asm:   0x578017e: xor edx, edx
// asm:   0x5780180: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x5780185: test al, al
// asm:   0x5780187: je 0x5780414
// asm:   0x578018d: lea rdi, [rip + 0x1b4d894]  ; ""
// asm:   0x5780194: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780199: cmp qword ptr [rbp + 0x58], 0
// asm:   0x578019e: je 0x57802d5
// asm:   0x57801a4: lea rdi, [rip + 0x1af44fd]  ; TypeInfo_object_array
// asm:   0x57801ab: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57801b0: mov rdi, rax
// asm:   0x57801b3: mov esi, 4
// asm:   0x57801b8: call 0x30d6180  ; SZArrayNew()
// asm:   0x57801bd: mov rdi, qword ptr [rbp + 0x58]
// asm:   0x57801c1: test rdi, rdi
// asm:   0x57801c4: je 0x5780463
// asm:   0x57801ca: mov r15, rax
// asm:   0x57801cd: xor esi, esi
// asm:   0x57801cf: call 0x62ad9b0  ; System_Net_Sockets_Socket__get_LocalEndPoint()
// asm:   0x57801d4: test r15, r15
// asm:   0x57801d7: je 0x5780463
// asm:   0x57801dd: mov rbx, rax
// asm:   0x57801e0: mov rdi, r15
// asm:   0x57801e3: mov rsi, rax
// asm:   0x57801e6: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x57801eb: mov rdi, r15
// asm:   0x57801ee: xor esi, esi
// asm:   0x57801f0: mov rdx, rbx
// asm:   0x57801f3: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x57801f8: mov rdi, qword ptr [rbp + 0x58]
// asm:   0x57801fc: test rdi, rdi
// asm:   0x57801ff: je 0x5780463
// asm:   0x5780205: xor esi, esi
// asm:   0x5780207: call 0x62adeb0  ; System_Net_Sockets_Socket__get_RemoteEndPoint()
// asm:   0x578020c: mov rbx, rax
// asm:   0x578020f: mov rdi, r15
// asm:   0x5780212: mov rsi, rax
// asm:   0x5780215: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x578021a: mov esi, 1
// asm:   0x578021f: mov rdi, r15
// asm:   0x5780222: mov rdx, rbx
// asm:   0x5780225: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x578022a: mov rax, qword ptr [rbp + 0x58]
// asm:   0x578022e: test rax, rax
// asm:   0x5780231: je 0x5780463
// asm:   0x5780237: cmp byte ptr [rax + 0x52], 0
// asm:   0x578023b: lea rdi, [rip + 0x1b4df66]  ; " Local: {0} Remote: {1} ({2}, {3})"
// asm:   0x5780242: jne 0x578024d
// asm:   0x5780244: lea rbx, [rip + 0x1b78c55]  ; "not connected"
// asm:   0x578024b: jmp 0x5780254
// asm:   0x578024d: lea rbx, [rip + 0x1b73c3c]  ; "connected"
// asm:   0x5780254: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780259: mov r12, rax
// asm:   0x578025c: mov rdi, rbx
// asm:   0x578025f: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780264: mov rbx, rax
// asm:   0x5780267: mov rdi, r15
// asm:   0x578026a: mov rsi, rax
// asm:   0x578026d: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x5780272: mov esi, 2
// asm:   0x5780277: mov rdi, r15
// asm:   0x578027a: mov rdx, rbx
// asm:   0x578027d: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x5780282: mov rax, qword ptr [rbp + 0x58]
// asm:   0x5780286: test rax, rax
// asm:   0x5780289: je 0x5780463
// asm:   0x578028f: cmp byte ptr [rax + 0x51], 0
// asm:   0x5780293: jne 0x578029e
// asm:   0x5780295: lea rdi, [rip + 0x1b78bfc]  ; "not bound"
// asm:   0x578029c: jmp 0x57802a5
// asm:   0x578029e: lea rdi, [rip + 0x1b72f53]  ; "bound"
// asm:   0x57802a5: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57802aa: mov rbx, rax
// asm:   0x57802ad: mov rdi, r15
// asm:   0x57802b0: mov rsi, rax
// asm:   0x57802b3: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x57802b8: mov esi, 3
// asm:   0x57802bd: mov rdi, r15
// asm:   0x57802c0: mov rdx, rbx
// asm:   0x57802c3: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x57802c8: mov rdi, r12
// asm:   0x57802cb: mov rsi, r15
// asm:   0x57802ce: xor edx, edx
// asm:   0x57802d0: call 0x5402cf0  ; System_String__Format()
// asm:   0x57802d5: mov r15, rax
// asm:   0x57802d8: lea rdi, [rip + 0x1af43c9]  ; TypeInfo_object_array
// asm:   0x57802df: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57802e4: mov rdi, rax
// asm:   0x57802e7: mov esi, 5
// asm:   0x57802ec: call 0x30d6180  ; SZArrayNew()
// asm:   0x57802f1: test rax, rax
// asm:   0x57802f4: je 0x5780463
// asm:   0x57802fa: mov r12, rax
// asm:   0x57802fd: mov rbx, qword ptr [rbp + 0x30]
// asm:   0x5780301: mov rdi, rax
// asm:   0x5780304: mov rsi, rbx
// asm:   0x5780307: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x578030c: mov rdi, r12
// asm:   0x578030f: xor esi, esi
// asm:   0x5780311: mov rdx, rbx
// asm:   0x5780314: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x5780319: mov rdi, qword ptr [rbp + 0x10]
// asm:   0x578031d: test rdi, rdi
// asm:   0x5780320: je 0x5780463
// asm:   0x5780326: xor esi, esi
// asm:   0x5780328: call 0x5755a60  ; ExitGames_Client_Photon_PeerBase__get_timeInt()
// asm:   0x578032d: mov dword ptr [rsp + 4], eax
// asm:   0x5780331: lea rax, [rip + 0x1dd6390]
// asm:   0x5780338: mov rdi, qword ptr [rax + 0x48]
// asm:   0x578033c: lea rsi, [rsp + 4]
// asm:   0x5780341: call 0x30d6260  ; il2cpp_runtime_helper_030d6260()
// asm:   0x5780346: mov rbx, rax
// asm:   0x5780349: mov rdi, r12
// asm:   0x578034c: mov rsi, rax
// asm:   0x578034f: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x5780354: mov esi, 1
// asm:   0x5780359: mov rdi, r12
// asm:   0x578035c: mov rdx, rbx
// asm:   0x578035f: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x5780364: movzx ebx, byte ptr [rbp + 0x44]
// asm:   0x5780368: lea rdi, [rip + 0x1b56b59]  ; "Cannot send to: {0}. Uptime: {1} ms. {2} {3}\n{4}"
// asm:   0x578036f: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780374: mov r13, rax
// asm:   0x5780377: test bl, bl
// asm:   0x5780379: je 0x578038c
// asm:   0x578037b: lea rdi, [rip + 0x1b4ddd6]  ; " IPv6"
// asm:   0x5780382: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780387: mov rbx, rax
// asm:   0x578038a: jmp 0x57803a4
// asm:   0x578038c: lea rax, [rip + 0x1dd6335]
// asm:   0x5780393: mov rax, qword ptr [rax + 0x90]
// asm:   0x578039a: mov rax, qword ptr [rax + 0xb8]
// asm:   0x57803a1: mov rbx, qword ptr [rax]
// asm:   0x57803a4: mov rdi, r12
// asm:   0x57803a7: mov rsi, rbx
// asm:   0x57803aa: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x57803af: mov esi, 2
// asm:   0x57803b4: mov rdi, r12
// asm:   0x57803b7: mov rdx, rbx
// asm:   0x57803ba: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x57803bf: mov rdi, r12
// asm:   0x57803c2: mov rsi, r15
// asm:   0x57803c5: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x57803ca: mov esi, 3
// asm:   0x57803cf: mov rdi, r12
// asm:   0x57803d2: mov rdx, r15
// asm:   0x57803d5: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x57803da: mov rdi, r12
// asm:   0x57803dd: mov rsi, r14
// asm:   0x57803e0: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x57803e5: mov esi, 4
// asm:   0x57803ea: mov rdi, r12
// asm:   0x57803ed: mov rdx, r14
// asm:   0x57803f0: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x57803f5: mov rdi, r13
// asm:   0x57803f8: mov rsi, r12
// asm:   0x57803fb: xor edx, edx
// asm:   0x57803fd: call 0x5402cf0  ; System_String__Format()
// asm:   0x5780402: mov rdi, rbp
// asm:   0x5780405: mov esi, 3
// asm:   0x578040a: mov rdx, rax
// asm:   0x578040d: xor ecx, ecx
// asm:   0x578040f: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x5780414: mov rax, qword ptr [rbp + 0x58]
// asm:   0x5780418: test rax, rax
// asm:   0x578041b: je 0x5780463
// asm:   0x578041d: mov ebx, 3
// asm:   0x5780422: cmp byte ptr [rax + 0x52], 0
// asm:   0x5780426: jne 0x5780113
// asm:   0x578042c: lea rdi, [rip + 0x1b68965]  ; "Socket got closed by the local system. Disconnecting from within Send with StatusCode.Disconnect."
// asm:   0x5780433: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780438: mov ebx, 3
// asm:   0x578043d: mov rdi, rbp
// asm:   0x5780440: mov esi, 3
// asm:   0x5780445: mov rdx, rax
// asm:   0x5780448: xor ecx, ecx
// asm:   0x578044a: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x578044f: mov rdi, rbp
// asm:   0x5780452: mov esi, 0x406
// asm:   0x5780457: xor edx, edx
// asm:   0x5780459: call 0x575b830  ; ExitGames_Client_Photon_IPhotonSocket__HandleException()
// asm:   0x578045e: jmp 0x5780113
// asm:   0x5780463: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x5780468: mov edi, 8
// asm:   0x578046d: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5780472: mov rcx, qword ptr [rbx]
// asm:   0x5780475: mov qword ptr [rax], rcx
// asm:   0x5780478: lea rsi, [rip + 0x16ad081]
// asm:   0x578047f: mov rdi, rax
// asm:   0x5780482: xor edx, edx
// asm:   0x5780484: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5780489: mov rbx, rax
// asm:   0x578048c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5780491: mov rdi, rbx
// asm:   0x5780494: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5780499: mov rdi, rax
// asm:   0x578049c: call 0x2ab61e0  ; __clang_call_terminate()

int32_t ExitGames_Client_Photon_SocketUdpAsync__Send
                  (ExitGames_Client_Photon_SocketUdpAsync_o *__this,System_Byte_array *data,int32_t length,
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


// ExitGames.Client.Photon.SocketUdpAsync$$Receive
// il2cpp: int32_t ExitGames_Client_Photon_SocketUdpAsync__Receive (ExitGames_Client_Photon_SocketUdpAsync_o* __this, System_Byte_array** data, const MethodInfo* method);
// 0x57804b0

int32_t ExitGames_Client_Photon_SocketUdpAsync__Receive
                  (ExitGames_Client_Photon_SocketUdpAsync_o *__this,System_Byte_array **data,
                  MethodInfo *method)

{
  *data = (System_Byte_array *)0x0;
  Il2CppCodeGenWriteBarrier(data);
  return 2;
}


// ExitGames.Client.Photon.SocketUdpAsync$$DnsAndConnect
// il2cpp: void ExitGames_Client_Photon_SocketUdpAsync__DnsAndConnect (ExitGames_Client_Photon_SocketUdpAsync_o* __this, const MethodInfo* method);
// 0x57804d0
// eh: try 0x57805b8..0x578063e -> pad 0x5780643 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Net_Sockets_SocketException, TypeInfo_System_Exception]
// eh: try 0x5780660..0x5780a67 -> pad 0x5780a69 (+2 call sites) cleanup
// eh: try 0x5780a6c..0x5780a71 -> pad 0x5780a79 catch (...) [compiler noexcept guard]
// asm: 195 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5780572: mov rdi, r12
// asm:   0x5780575: xor edx, edx
// asm:   0x5780577: call 0x53f0320  ; System_String__Concat()
// asm:   0x578057c: mov rdi, qword ptr [rsp]
// asm:   0x5780580: mov esi, 2
// asm:   0x5780585: mov rdx, rax
// asm:   0x5780588: xor ecx, ecx
// asm:   0x578058a: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x578058f: nop 
// asm:   0x578062a: jmp 0x5780902
// asm:   0x5780643: jmp 0x5780649
// asm:   0x5780645: jmp 0x5780649
// asm:   0x5780647: jmp 0x5780649
// asm:   0x5780649: mov r12, rax
// asm:   0x578064c: cmp edx, 1
// asm:   0x578064f: jne 0x5780a71
// asm:   0x5780655: mov rdi, r12
// asm:   0x5780658: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x578065d: mov rbp, rax
// asm:   0x5780660: lea rdi, [rip + 0x1afc859]  ; TypeInfo_System_Net_Sockets_SocketException
// asm:   0x5780667: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x578066c: mov rcx, qword ptr [rbp]
// asm:   0x5780670: mov rsi, qword ptr [rcx]
// asm:   0x5780673: mov rdi, rax
// asm:   0x5780676: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x578067b: test al, al
// asm:   0x578067d: je 0x578081a
// asm:   0x5780683: mov r12, qword ptr [rbp]
// asm:   0x5780687: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x578068c: mov rdi, qword ptr [rsp]
// asm:   0x5780690: mov esi, 2
// asm:   0x5780695: xor edx, edx
// asm:   0x5780697: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x578069c: test al, al
// asm:   0x578069e: je 0x5780590
// asm:   0x57806a4: lea rdi, [rip + 0x1af428d]  ; TypeInfo_string_array
// asm:   0x57806ab: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57806b0: mov rdi, rax
// asm:   0x57806b3: mov esi, 5
// asm:   0x57806b8: call 0x30d6180  ; SZArrayNew()
// asm:   0x57806bd: test rax, rax
// asm:   0x57806c0: je 0x5780a10
// asm:   0x57806c6: mov r13, rax
// asm:   0x57806c9: mov rdi, rax
// asm:   0x57806cc: xor esi, esi
// asm:   0x57806ce: mov rdx, qword ptr [rsp + 0x18]
// asm:   0x57806d3: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57806d8: mov rcx, r12
// asm:   0x57806db: test r12, r12
// asm:   0x57806de: mov rax, qword ptr [rsp + 8]
// asm:   0x57806e3: cmovne rax, r12
// asm:   0x57806e7: mov qword ptr [rsp + 8], rax
// asm:   0x57806ec: je 0x5780a15
// asm:   0x57806f2: cmp qword ptr [rsp + 8], 0
// asm:   0x57806f8: je 0x5780a10
// asm:   0x57806fe: mov rdi, qword ptr [rsp + 8]
// asm:   0x5780703: mov rax, qword ptr [rdi]
// asm:   0x5780706: mov rsi, qword ptr [rax + 0x170]
// asm:   0x578070d: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x5780713: mov esi, 1
// asm:   0x5780718: mov rdi, r13
// asm:   0x578071b: mov rdx, rax
// asm:   0x578071e: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5780723: lea rdi, [rip + 0x1b4d616]  ; " "
// asm:   0x578072a: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x578072f: mov esi, 2
// asm:   0x5780734: mov rdi, r13
// asm:   0x5780737: mov rdx, rax
// asm:   0x578073a: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x578073f: mov rax, qword ptr [r12]
// asm:   0x5780743: mov rsi, qword ptr [rax + 0x210]
// asm:   0x578074a: mov rdi, r12
// asm:   0x578074d: call qword ptr [rax + 0x208]  ; vtable slot 13
// asm:   0x5780753: mov dword ptr [rsp + 0x14], eax
// asm:   0x5780757: lea rbp, [rsp + 0x14]
// asm:   0x578075c: mov rdi, rbp
// asm:   0x578075f: xor esi, esi
// asm:   0x5780761: call 0x55b73e0  ; System_Int32__ToString()
// asm:   0x5780766: mov esi, 3
// asm:   0x578076b: mov rdi, r13
// asm:   0x578076e: mov rdx, rax
// asm:   0x5780771: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5780776: lea rdi, [rip + 0x1b51983]  ; "; "
// asm:   0x578077d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780782: mov esi, 4
// asm:   0x5780787: mov rdi, r13
// asm:   0x578078a: mov rdx, rax
// asm:   0x578078d: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5780792: mov rdi, r13
// asm:   0x5780795: xor esi, esi
// asm:   0x5780797: call 0x5402910  ; System_String__Concat()
// asm:   0x578079c: mov qword ptr [rsp + 0x18], rax
// asm:   0x57807a1: lea rdi, [rip + 0x1b68610]  ; "SocketException catched: "
// asm:   0x57807a8: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57807ad: mov qword ptr [rsp + 8], rax
// asm:   0x57807b2: mov rax, qword ptr [r12]
// asm:   0x57807b6: mov rsi, qword ptr [rax + 0x170]
// asm:   0x57807bd: mov rdi, r12
// asm:   0x57807c0: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x57807c6: mov r13, rax
// asm:   0x57807c9: mov rax, qword ptr [r12]
// asm:   0x57807cd: mov rsi, qword ptr [rax + 0x210]
// asm:   0x57807d4: mov rdi, r12
// asm:   0x57807d7: call qword ptr [rax + 0x208]  ; vtable slot 13
// asm:   0x57807dd: mov dword ptr [rsp + 0x14], eax
// asm:   0x57807e1: mov rdi, rbp
// asm:   0x57807e4: xor esi, esi
// asm:   0x57807e6: call 0x55b73e0  ; System_Int32__ToString()
// asm:   0x57807eb: mov rbp, rax
// asm:   0x57807ee: lea rdi, [rip + 0x1b4d8a3]  ; " ErrorCode: "
// asm:   0x57807f5: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57807fa: mov rdi, qword ptr [rsp + 8]
// asm:   0x57807ff: mov rsi, r13
// asm:   0x5780802: mov rdx, rax
// asm:   0x5780805: mov rcx, rbp
// asm:   0x5780808: xor r8d, r8d
// asm:   0x578080b: call 0x5402810  ; System_String__Concat()
// asm:   0x5780810: mov qword ptr [rsp + 8], r12
// asm:   0x5780815: jmp 0x578057c
// asm:   0x578081a: lea rdi, [rip + 0x1af789f]  ; TypeInfo_System_Exception
// asm:   0x5780821: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780826: mov rcx, qword ptr [rbp]
// asm:   0x578082a: mov rsi, qword ptr [rcx]
// asm:   0x578082d: mov rdi, rax
// asm:   0x5780830: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5780835: test al, al
// asm:   0x5780837: je 0x5780a45
// asm:   0x578083d: mov rbp, qword ptr [rbp]
// asm:   0x5780841: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5780846: mov rdi, qword ptr [rsp]
// asm:   0x578084a: mov esi, 2
// asm:   0x578084f: xor edx, edx
// asm:   0x5780851: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x5780856: test al, al
// asm:   0x5780858: je 0x5780590
// asm:   0x578085e: test rbp, rbp
// asm:   0x5780861: mov rax, qword ptr [rsp + 0x20]
// asm:   0x5780866: cmovne rax, rbp
// asm:   0x578086a: mov qword ptr [rsp + 0x20], rax
// asm:   0x578086f: je 0x5780897
// asm:   0x5780871: cmp qword ptr [rsp + 0x20], 0
// asm:   0x5780877: je 0x5780a10
// asm:   0x578087d: mov rdi, qword ptr [rsp + 0x20]
// asm:   0x5780882: mov rax, qword ptr [rdi]
// asm:   0x5780885: mov rsi, qword ptr [rax + 0x170]
// asm:   0x578088c: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x5780892: mov r12, rax
// asm:   0x5780895: jmp 0x578089a
// asm:   0x5780897: xor r12d, r12d
// asm:   0x578089a: lea rdi, [rip + 0x1b5185f]  ; "; "
// asm:   0x57808a1: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57808a6: mov rdi, qword ptr [rsp + 0x18]
// asm:   0x57808ab: mov rsi, r12
// asm:   0x57808ae: mov rdx, rax
// asm:   0x57808b1: xor ecx, ecx
// asm:   0x57808b3: call 0x5401f10  ; System_String__Concat()
// asm:   0x57808b8: mov qword ptr [rsp + 0x18], rax
// asm:   0x57808bd: lea rdi, [rip + 0x1b5aa54]  ; "Exception catched: "
// asm:   0x57808c4: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57808c9: mov r12, rax
// asm:   0x57808cc: mov esi, 0
// asm:   0x57808d1: test rbp, rbp
// asm:   0x57808d4: je 0x5780572
// asm:   0x57808da: mov rax, qword ptr [rbp]
// asm:   0x57808de: mov rsi, qword ptr [rax + 0x170]
// asm:   0x57808e5: mov rdi, rbp
// asm:   0x57808e8: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x57808ee: mov rsi, rax
// asm:   0x57808f1: jmp 0x5780572
// asm:   0x5780a15: mov esi, 1
// asm:   0x5780a1a: mov rdi, r13
// asm:   0x5780a1d: xor edx, edx
// asm:   0x5780a1f: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5780a24: lea rdi, [rip + 0x1b4d315]  ; " "
// asm:   0x5780a2b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780a30: mov esi, 2
// asm:   0x5780a35: mov rdi, r13
// asm:   0x5780a38: mov rdx, rax
// asm:   0x5780a3b: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5780a40: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x5780a45: mov edi, 8
// asm:   0x5780a4a: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5780a4f: mov rcx, qword ptr [rbp]
// asm:   0x5780a53: mov qword ptr [rax], rcx
// asm:   0x5780a56: lea rsi, [rip + 0x16acaa3]
// asm:   0x5780a5d: mov rdi, rax
// asm:   0x5780a60: xor edx, edx
// asm:   0x5780a62: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5780a67: jmp 0x5780a69
// asm:   0x5780a69: mov r12, rax
// asm:   0x5780a6c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5780a71: mov rdi, r12
// asm:   0x5780a74: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5780a79: mov rdi, rax
// asm:   0x5780a7c: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketUdpAsync__DnsAndConnect
               (ExitGames_Client_Photon_SocketUdpAsync_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Net_IPAddress_o *__this_00;
  ExitGames_Client_Photon_PeerBase_o *pEVar2;
  ExitGames_Client_Photon_PeerBase_c *pEVar3;
  bool bVar4;
  int32_t addressFamily;
  System_Net_IPAddress_array *pSVar5;
  ulong uVar6;
  System_Net_Sockets_Socket_o *pSVar7;
  System_Net_EndPoint_o *pSVar8;
  System_String_o *pSVar9;
  System_Net_Sockets_Socket_o **targetAddress;
  MethodInfo *method_00;
  ulong uVar10;
  
  if (Il2CppMethodInitialized_075449da == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Net_Sockets_Socket);
    il2cpp_codegen_initialize_runtime_metadata(&"Failed to connect to server after testing each known IP. Error(s): ");
    Il2CppMethodInitialized_075449da = '\x01';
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
        addressFamily = System_Net_IPAddress__get_AddressFamily(__this_00,(MethodInfo *)0x0);
        pSVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Net_Sockets_Socket);
        System_Net_Sockets_Socket___ctor(pSVar7,addressFamily,2,0x11,(MethodInfo *)0x0);
        *targetAddress = pSVar7;
        Il2CppCodeGenWriteBarrier(targetAddress);
        if (*targetAddress == (System_Net_Sockets_Socket_o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Net_Sockets_Socket__Connect_61af1c0
                  (*targetAddress,__this_00,(__this->fields)._ServerPort_k__BackingField,(MethodInfo *)0x0);
        pSVar7 = *targetAddress;
        if ((pSVar7 != (System_Net_Sockets_Socket_o *)0x0) && ((pSVar7->fields).is_connected != false))
        goto label_05780902;
        uVar10 = uVar10 + 1;
        uVar1 = (uint)pSVar5->max_length;
        uVar6 = (ulong)uVar1;
      } while ((long)uVar10 < (long)(int)uVar1);
    }
    pSVar7 = *targetAddress;
    if (pSVar7 != (System_Net_Sockets_Socket_o *)0x0) {
label_05780902:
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
            pEVar3 = pEVar2->klass;
            method_00 = (pEVar3->vtable)._10_unknown.method;
            (*(pEVar3->vtable)._10_unknown.methodPtr)();
            ExitGames_Client_Photon_SocketUdpAsync__StartReceive(__this,method_00);
            return;
          }
        }
        ThrowNullReferenceException();
      }
    }
    bVar4 = ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel
                      ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,1,(MethodInfo *)0x0);
    if (bVar4) {
      pSVar9 = System_String__Concat_52f0320("Failed to connect to server after testing each known IP. Error(s): ",pSVar9,(MethodInfo *)0x0);
      ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn
                ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,1,pSVar9,(MethodInfo *)0x0);
    }
    ExitGames_Client_Photon_IPhotonSocket__HandleException
              ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,0x3ff,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.SocketUdpAsync$$StartReceive
// il2cpp: void ExitGames_Client_Photon_SocketUdpAsync__StartReceive (ExitGames_Client_Photon_SocketUdpAsync_o* __this, const MethodInfo* method);
// 0x5780a90
// eh: try 0x5780b05..0x5780b5e -> pad 0x5780b64 (+3 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5780b7b..0x5780d0d -> pad 0x5780d12 (+1 call sites) cleanup
// eh: try 0x5780d15..0x5780d1a -> pad 0x5780d22 catch (...) [compiler noexcept guard]
// asm: 113 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5780b5e: jmp 0x5780b64
// asm:   0x5780b60: jmp 0x5780b64
// asm:   0x5780b62: jmp 0x5780b64
// asm:   0x5780b64: mov rbx, rax
// asm:   0x5780b67: cmp edx, 1
// asm:   0x5780b6a: jne 0x5780d1a
// asm:   0x5780b70: mov rdi, rbx
// asm:   0x5780b73: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5780b78: mov rbx, rax
// asm:   0x5780b7b: lea rdi, [rip + 0x1af753e]  ; TypeInfo_System_Exception
// asm:   0x5780b82: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780b87: mov rcx, qword ptr [rbx]
// asm:   0x5780b8a: mov rsi, qword ptr [rcx]
// asm:   0x5780b8d: mov rdi, rax
// asm:   0x5780b90: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5780b95: test al, al
// asm:   0x5780b97: je 0x5780cec
// asm:   0x5780b9d: mov r14, qword ptr [rbx]
// asm:   0x5780ba0: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5780ba5: mov eax, dword ptr [r13 + 0x1c]
// asm:   0x5780ba9: test eax, eax
// asm:   0x5780bab: je 0x5780b46
// asm:   0x5780bad: cmp eax, 3
// asm:   0x5780bb0: je 0x5780b46
// asm:   0x5780bb2: mov rdi, r13
// asm:   0x5780bb5: mov esi, 1
// asm:   0x5780bba: xor edx, edx
// asm:   0x5780bbc: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x5780bc1: test al, al
// asm:   0x5780bc3: je 0x5780cd8
// asm:   0x5780bc9: lea rdi, [rip + 0x1af3d68]  ; TypeInfo_string_array
// asm:   0x5780bd0: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780bd5: mov rdi, rax
// asm:   0x5780bd8: mov esi, 6
// asm:   0x5780bdd: call 0x30d6180  ; SZArrayNew()
// asm:   0x5780be2: test rax, rax
// asm:   0x5780be5: je 0x5780d0d
// asm:   0x5780beb: mov r15, rax
// asm:   0x5780bee: lea rdi, [rip + 0x1b6595b]  ; "Receive issue. State: "
// asm:   0x5780bf5: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780bfa: xor r12d, r12d
// asm:   0x5780bfd: mov rdi, r15
// asm:   0x5780c00: xor esi, esi
// asm:   0x5780c02: mov rdx, rax
// asm:   0x5780c05: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5780c0a: mov ebx, dword ptr [r13 + 0x1c]
// asm:   0x5780c0e: lea rdi, [rip + 0x1afac5b]  ; TypeInfo_ExitGames_Client_Photon_PhotonSocketState
// asm:   0x5780c15: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780c1a: mov qword ptr [rsp + 8], rax
// asm:   0x5780c1f: mov qword ptr [rsp + 0x10], 0xffffffffffffffff
// asm:   0x5780c28: mov dword ptr [rsp + 0x18], ebx
// asm:   0x5780c2c: lea rdi, [rsp + 8]
// asm:   0x5780c31: xor esi, esi
// asm:   0x5780c33: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x5780c38: mov esi, 1
// asm:   0x5780c3d: mov rdi, r15
// asm:   0x5780c40: mov rdx, rax
// asm:   0x5780c43: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5780c48: lea rdi, [rip + 0x1b50451]  ; ". Server: '"
// asm:   0x5780c4f: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780c54: mov esi, 2
// asm:   0x5780c59: mov rdi, r15
// asm:   0x5780c5c: mov rdx, rax
// asm:   0x5780c5f: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5780c64: mov rdx, qword ptr [r13 + 0x30]
// asm:   0x5780c68: mov esi, 3
// asm:   0x5780c6d: mov rdi, r15
// asm:   0x5780c70: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5780c75: lea rdi, [rip + 0x1b4e8fc]  ; "' Exception: "
// asm:   0x5780c7c: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780c81: mov esi, 4
// asm:   0x5780c86: mov rdi, r15
// asm:   0x5780c89: mov rdx, rax
// asm:   0x5780c8c: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5780c91: test r14, r14
// asm:   0x5780c94: je 0x5780cac
// asm:   0x5780c96: mov rax, qword ptr [r14]
// asm:   0x5780c99: mov rsi, qword ptr [rax + 0x170]
// asm:   0x5780ca0: mov rdi, r14
// asm:   0x5780ca3: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x5780ca9: mov r12, rax
// asm:   0x5780cac: mov esi, 5
// asm:   0x5780cb1: mov rdi, r15
// asm:   0x5780cb4: mov rdx, r12
// asm:   0x5780cb7: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5780cbc: mov rdi, r15
// asm:   0x5780cbf: xor esi, esi
// asm:   0x5780cc1: call 0x5402910  ; System_String__Concat()
// asm:   0x5780cc6: mov rdi, r13
// asm:   0x5780cc9: mov esi, 1
// asm:   0x5780cce: mov rdx, rax
// asm:   0x5780cd1: xor ecx, ecx
// asm:   0x5780cd3: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x5780cd8: mov rdi, r13
// asm:   0x5780cdb: mov esi, 0x40f
// asm:   0x5780ce0: xor edx, edx
// asm:   0x5780ce2: call 0x575b830  ; ExitGames_Client_Photon_IPhotonSocket__HandleException()
// asm:   0x5780ce7: jmp 0x5780b46
// asm:   0x5780cec: mov edi, 8
// asm:   0x5780cf1: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5780cf6: mov rcx, qword ptr [rbx]
// asm:   0x5780cf9: mov qword ptr [rax], rcx
// asm:   0x5780cfc: lea rsi, [rip + 0x16ac7fd]
// asm:   0x5780d03: mov rdi, rax
// asm:   0x5780d06: xor edx, edx
// asm:   0x5780d08: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5780d0d: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x5780d12: mov rbx, rax
// asm:   0x5780d15: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5780d1a: mov rdi, rbx
// asm:   0x5780d1d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5780d22: mov rdi, rax
// asm:   0x5780d25: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketUdpAsync__StartReceive
               (ExitGames_Client_Photon_SocketUdpAsync_o *__this,MethodInfo *method)

{
  System_Net_Sockets_Socket_o *__this_00;
  uint32_t length;
  System_Byte_array *buffer;
  System_AsyncCallback_o *__this_01;
  
  if (Il2CppMethodInitialized_075449db == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_AsyncCallback);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_SocketUdpAsync_OnReceive);
    Il2CppMethodInitialized_075449db = '\x01';
  }
  length = ExitGames_Client_Photon_IPhotonSocket__get_MTU
                     ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,(MethodInfo *)0x0);
  buffer = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
  if (buffer == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  __this_00 = (__this->fields).sock;
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_AsyncCallback);
  System_AsyncCallback___ctor
            (__this_01,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketUdpAsync_OnReceive,(MethodInfo *)0x0);
  if (__this_00 == (System_Net_Sockets_Socket_o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Net_Sockets_Socket__BeginReceive
            (__this_00,buffer,0,(int32_t)buffer->max_length,0,__this_01,(Il2CppObject *)buffer,
             (MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.SocketUdpAsync$$OnReceive
// il2cpp: void ExitGames_Client_Photon_SocketUdpAsync__OnReceive (ExitGames_Client_Photon_SocketUdpAsync_o* __this, System_IAsyncResult_o* ar, const MethodInfo* method);
// 0x5780d30
// eh: try 0x5780dae..0x5780f17 -> pad 0x5781326 (+5 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Net_Sockets_SocketException, TypeInfo_System_Exception]
// eh: try 0x5780f34..0x5781305 -> pad 0x5781319 (+2 call sites) cleanup
// eh: try 0x578131c..0x5781321 -> pad 0x578173c catch (...) [compiler noexcept guard]
// eh: try 0x578133f..0x578171d -> pad 0x578172c (+2 call sites) cleanup
// eh: try 0x578172f..0x5781734 -> pad 0x578173c catch (...) [compiler noexcept guard]
// asm: 486 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5780dff: nop 
// asm:   0x5780f17: jmp 0x5780f1d
// asm:   0x5780f19: jmp 0x5780f1d
// asm:   0x5780f1b: jmp 0x5780f1d
// asm:   0x5780f1d: mov r15, rax
// asm:   0x5780f20: cmp edx, 1
// asm:   0x5780f23: jne 0x5781734
// asm:   0x5780f29: mov rdi, r15
// asm:   0x5780f2c: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5780f31: mov rbx, rax
// asm:   0x5780f34: lea rdi, [rip + 0x1afbf85]  ; TypeInfo_System_Net_Sockets_SocketException
// asm:   0x5780f3b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780f40: mov rcx, qword ptr [rbx]
// asm:   0x5780f43: mov rsi, qword ptr [rcx]
// asm:   0x5780f46: mov rdi, rax
// asm:   0x5780f49: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5780f4e: test al, al
// asm:   0x5780f50: je 0x578116b
// asm:   0x5780f56: mov r15, qword ptr [rbx]
// asm:   0x5780f59: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5780f5e: mov eax, dword ptr [r14 + 0x1c]
// asm:   0x5780f62: test eax, eax
// asm:   0x5780f64: je 0x5780ed4
// asm:   0x5780f6a: cmp eax, 3
// asm:   0x5780f6d: je 0x5780ed4
// asm:   0x5780f73: mov rdi, r14
// asm:   0x5780f76: mov esi, 1
// asm:   0x5780f7b: xor edx, edx
// asm:   0x5780f7d: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x5780f82: test al, al
// asm:   0x5780f84: je 0x57812d0
// asm:   0x5780f8a: lea rdi, [rip + 0x1af39a7]  ; TypeInfo_string_array
// asm:   0x5780f91: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780f96: mov rdi, rax
// asm:   0x5780f99: mov esi, 0xc
// asm:   0x5780f9e: call 0x30d6180  ; SZArrayNew()
// asm:   0x5780fa3: test rax, rax
// asm:   0x5780fa6: je 0x578130a
// asm:   0x5780fac: mov rbx, rax
// asm:   0x5780faf: lea rdi, [rip + 0x1b67e12]  ; "SocketException in BeginReceive. State: "
// asm:   0x5780fb6: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780fbb: mov rdi, rbx
// asm:   0x5780fbe: xor esi, esi
// asm:   0x5780fc0: mov rdx, rax
// asm:   0x5780fc3: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5780fc8: mov ebp, dword ptr [r14 + 0x1c]
// asm:   0x5780fcc: lea rdi, [rip + 0x1afa89d]  ; TypeInfo_ExitGames_Client_Photon_PhotonSocketState
// asm:   0x5780fd3: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5780fd8: mov qword ptr [rsp + 8], rax
// asm:   0x5780fdd: mov qword ptr [rsp + 0x10], 0xffffffffffffffff
// asm:   0x5780fe6: mov dword ptr [rsp + 0x18], ebp
// asm:   0x5780fea: lea rdi, [rsp + 8]
// asm:   0x5780fef: xor esi, esi
// asm:   0x5780ff1: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x5780ff6: mov esi, 1
// asm:   0x5780ffb: mov rdi, rbx
// asm:   0x5780ffe: mov rdx, rax
// asm:   0x5781001: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5781006: lea rdi, [rip + 0x1b50093]  ; ". Server: '"
// asm:   0x578100d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781012: mov esi, 2
// asm:   0x5781017: mov rdi, rbx
// asm:   0x578101a: mov rdx, rax
// asm:   0x578101d: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5781022: mov rdx, qword ptr [r14 + 0x30]
// asm:   0x5781026: mov esi, 3
// asm:   0x578102b: mov rdi, rbx
// asm:   0x578102e: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5781033: lea rdi, [rip + 0x1b4e536]  ; "' ErrorCode: "
// asm:   0x578103a: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x578103f: mov esi, 4
// asm:   0x5781044: mov rdi, rbx
// asm:   0x5781047: mov rdx, rax
// asm:   0x578104a: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x578104f: test r15, r15
// asm:   0x5781052: je 0x578130f
// asm:   0x5781058: mov rax, qword ptr [r15]
// asm:   0x578105b: mov rsi, qword ptr [rax + 0x210]
// asm:   0x5781062: mov rdi, r15
// asm:   0x5781065: call qword ptr [rax + 0x208]  ; vtable slot 13
// asm:   0x578106b: mov dword ptr [rsp + 4], eax
// asm:   0x578106f: lea rdi, [rsp + 4]
// asm:   0x5781074: xor esi, esi
// asm:   0x5781076: call 0x55b73e0  ; System_Int32__ToString()
// asm:   0x578107b: mov esi, 5
// asm:   0x5781080: mov rdi, rbx
// asm:   0x5781083: mov rdx, rax
// asm:   0x5781086: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x578108b: lea rdi, [rip + 0x1b4d216]  ; " SocketErrorCode: "
// asm:   0x5781092: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781097: mov esi, 6
// asm:   0x578109c: mov rdi, rbx
// asm:   0x578109f: mov rdx, rax
// asm:   0x57810a2: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57810a7: mov rdi, r15
// asm:   0x57810aa: xor esi, esi
// asm:   0x57810ac: call 0x62b5580  ; System_Net_Sockets_SocketException__get_SocketErrorCode()
// asm:   0x57810b1: mov ebp, eax
// asm:   0x57810b3: lea rdi, [rip + 0x1afbdfe]  ; TypeInfo_System_Net_Sockets_SocketError
// asm:   0x57810ba: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57810bf: mov qword ptr [rsp + 0x20], rax
// asm:   0x57810c4: mov qword ptr [rsp + 0x28], 0xffffffffffffffff
// asm:   0x57810cd: mov dword ptr [rsp + 0x30], ebp
// asm:   0x57810d1: lea rdi, [rsp + 0x20]
// asm:   0x57810d6: xor esi, esi
// asm:   0x57810d8: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x57810dd: mov esi, 7
// asm:   0x57810e2: mov rdi, rbx
// asm:   0x57810e5: mov rdx, rax
// asm:   0x57810e8: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57810ed: lea rdi, [rip + 0x1b4d0d4]  ; " Message: "
// asm:   0x57810f4: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57810f9: mov esi, 8
// asm:   0x57810fe: mov rdi, rbx
// asm:   0x5781101: mov rdx, rax
// asm:   0x5781104: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5781109: mov rax, qword ptr [r15]
// asm:   0x578110c: mov rsi, qword ptr [rax + 0x190]
// asm:   0x5781113: mov rdi, r15
// asm:   0x5781116: call qword ptr [rax + 0x188]  ; vtable slot 5
// asm:   0x578111c: mov esi, 9
// asm:   0x5781121: mov rdi, rbx
// asm:   0x5781124: mov rdx, rax
// asm:   0x5781127: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x578112c: lea rdi, [rip + 0x1b4cc0d]  ; " "
// asm:   0x5781133: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781138: mov esi, 0xa
// asm:   0x578113d: mov rdi, rbx
// asm:   0x5781140: mov rdx, rax
// asm:   0x5781143: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5781148: mov rax, qword ptr [r15]
// asm:   0x578114b: mov rsi, qword ptr [rax + 0x170]
// asm:   0x5781152: mov rdi, r15
// asm:   0x5781155: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x578115b: mov esi, 0xb
// asm:   0x5781160: mov rdi, rbx
// asm:   0x5781163: mov rdx, rax
// asm:   0x5781166: jmp 0x57812af
// asm:   0x578116b: lea rdi, [rip + 0x1af6f4e]  ; TypeInfo_System_Exception
// asm:   0x5781172: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781177: mov rcx, qword ptr [rbx]
// asm:   0x578117a: mov rsi, qword ptr [rcx]
// asm:   0x578117d: mov rdi, rax
// asm:   0x5781180: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5781185: test al, al
// asm:   0x5781187: je 0x57812e4
// asm:   0x578118d: mov r15, qword ptr [rbx]
// asm:   0x5781190: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5781195: mov eax, dword ptr [r14 + 0x1c]
// asm:   0x5781199: test eax, eax
// asm:   0x578119b: je 0x5780ed4
// asm:   0x57811a1: cmp eax, 3
// asm:   0x57811a4: je 0x5780ed4
// asm:   0x57811aa: mov rdi, r14
// asm:   0x57811ad: mov esi, 1
// asm:   0x57811b2: xor edx, edx
// asm:   0x57811b4: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x57811b9: test al, al
// asm:   0x57811bb: je 0x57812d0
// asm:   0x57811c1: lea rdi, [rip + 0x1af3770]  ; TypeInfo_string_array
// asm:   0x57811c8: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57811cd: mov rdi, rax
// asm:   0x57811d0: mov esi, 6
// asm:   0x57811d5: call 0x30d6180  ; SZArrayNew()
// asm:   0x57811da: test rax, rax
// asm:   0x57811dd: je 0x5781314
// asm:   0x57811e3: mov rbx, rax
// asm:   0x57811e6: lea rdi, [rip + 0x1b5a14b]  ; "Exception in BeginReceive. State: "
// asm:   0x57811ed: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57811f2: xor r12d, r12d
// asm:   0x57811f5: mov rdi, rbx
// asm:   0x57811f8: xor esi, esi
// asm:   0x57811fa: mov rdx, rax
// asm:   0x57811fd: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5781202: mov ebp, dword ptr [r14 + 0x1c]
// asm:   0x5781206: lea rdi, [rip + 0x1afa663]  ; TypeInfo_ExitGames_Client_Photon_PhotonSocketState
// asm:   0x578120d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781212: mov qword ptr [rsp + 8], rax
// asm:   0x5781217: mov qword ptr [rsp + 0x10], 0xffffffffffffffff
// asm:   0x5781220: mov dword ptr [rsp + 0x18], ebp
// asm:   0x5781224: lea rdi, [rsp + 8]
// asm:   0x5781229: xor esi, esi
// asm:   0x578122b: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x5781230: mov esi, 1
// asm:   0x5781235: mov rdi, rbx
// asm:   0x5781238: mov rdx, rax
// asm:   0x578123b: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5781240: lea rdi, [rip + 0x1b4fe59]  ; ". Server: '"
// asm:   0x5781247: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x578124c: mov esi, 2
// asm:   0x5781251: mov rdi, rbx
// asm:   0x5781254: mov rdx, rax
// asm:   0x5781257: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x578125c: mov rdx, qword ptr [r14 + 0x30]
// asm:   0x5781260: mov esi, 3
// asm:   0x5781265: mov rdi, rbx
// asm:   0x5781268: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x578126d: lea rdi, [rip + 0x1b4e304]  ; "' Exception: "
// asm:   0x5781274: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781279: mov esi, 4
// asm:   0x578127e: mov rdi, rbx
// asm:   0x5781281: mov rdx, rax
// asm:   0x5781284: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5781289: test r15, r15
// asm:   0x578128c: je 0x57812a4
// asm:   0x578128e: mov rax, qword ptr [r15]
// asm:   0x5781291: mov rsi, qword ptr [rax + 0x170]
// asm:   0x5781298: mov rdi, r15
// asm:   0x578129b: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x57812a1: mov r12, rax
// asm:   0x57812a4: mov esi, 5
// asm:   0x57812a9: mov rdi, rbx
// asm:   0x57812ac: mov rdx, r12
// asm:   0x57812af: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57812b4: mov rdi, rbx
// asm:   0x57812b7: xor esi, esi
// asm:   0x57812b9: call 0x5402910  ; System_String__Concat()
// asm:   0x57812be: mov rdi, r14
// asm:   0x57812c1: mov esi, 1
// asm:   0x57812c6: mov rdx, rax
// asm:   0x57812c9: xor ecx, ecx
// asm:   0x57812cb: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x57812d0: mov rdi, r14
// asm:   0x57812d3: mov esi, 0x40f
// asm:   0x57812d8: xor edx, edx
// asm:   0x57812da: call 0x575b830  ; ExitGames_Client_Photon_IPhotonSocket__HandleException()
// asm:   0x57812df: jmp 0x5780ed4
// asm:   0x57812e4: mov edi, 8
// asm:   0x57812e9: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57812ee: mov rcx, qword ptr [rbx]
// asm:   0x57812f1: mov qword ptr [rax], rcx
// asm:   0x57812f4: lea rsi, [rip + 0x16ac205]
// asm:   0x57812fb: mov rdi, rax
// asm:   0x57812fe: xor edx, edx
// asm:   0x5781300: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5781305: jmp 0x578171d
// asm:   0x578130a: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x578130f: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x5781314: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x5781319: mov r15, rax
// asm:   0x578131c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5781321: jmp 0x5781734
// asm:   0x5781326: jmp 0x5781328
// asm:   0x5781328: mov r15, rax
// asm:   0x578132b: cmp edx, 1
// asm:   0x578132e: jne 0x5781734
// asm:   0x5781334: mov rdi, r15
// asm:   0x5781337: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x578133c: mov r15, rax
// asm:   0x578133f: lea rdi, [rip + 0x1afbb7a]  ; TypeInfo_System_Net_Sockets_SocketException
// asm:   0x5781346: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x578134b: mov rcx, qword ptr [r15]
// asm:   0x578134e: mov rsi, qword ptr [rcx]
// asm:   0x5781351: mov rdi, rax
// asm:   0x5781354: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5781359: test al, al
// asm:   0x578135b: je 0x578157c
// asm:   0x5781361: mov r12, qword ptr [r15]
// asm:   0x5781364: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5781369: mov eax, dword ptr [r14 + 0x1c]
// asm:   0x578136d: xor r15d, r15d
// asm:   0x5781370: test eax, eax
// asm:   0x5781372: je 0x5780dbf
// asm:   0x5781378: cmp eax, 3
// asm:   0x578137b: je 0x5780dbf
// asm:   0x5781381: mov rdi, r14
// asm:   0x5781384: mov esi, 1
// asm:   0x5781389: xor edx, edx
// asm:   0x578138b: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x5781390: test al, al
// asm:   0x5781392: je 0x57816e5
// asm:   0x5781398: lea rdi, [rip + 0x1af3599]  ; TypeInfo_string_array
// asm:   0x578139f: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57813a4: mov rdi, rax
// asm:   0x57813a7: mov esi, 0xc
// asm:   0x57813ac: call 0x30d6180  ; SZArrayNew()
// asm:   0x57813b1: test rax, rax
// asm:   0x57813b4: je 0x578171d
// asm:   0x57813ba: mov r15, rax
// asm:   0x57813bd: lea rdi, [rip + 0x1b67a0c]  ; "SocketException in EndReceive. State: "
// asm:   0x57813c4: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57813c9: mov rdi, r15
// asm:   0x57813cc: xor esi, esi
// asm:   0x57813ce: mov rdx, rax
// asm:   0x57813d1: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57813d6: mov ebp, dword ptr [r14 + 0x1c]
// asm:   0x57813da: lea rdi, [rip + 0x1afa48f]  ; TypeInfo_ExitGames_Client_Photon_PhotonSocketState
// asm:   0x57813e1: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57813e6: mov qword ptr [rsp + 8], rax
// asm:   0x57813eb: mov qword ptr [rsp + 0x10], 0xffffffffffffffff
// asm:   0x57813f4: mov dword ptr [rsp + 0x18], ebp
// asm:   0x57813f8: lea rdi, [rsp + 8]
// asm:   0x57813fd: xor esi, esi
// asm:   0x57813ff: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x5781404: mov esi, 1
// asm:   0x5781409: mov rdi, r15
// asm:   0x578140c: mov rdx, rax
// asm:   0x578140f: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5781414: lea rdi, [rip + 0x1b4fc85]  ; ". Server: '"
// asm:   0x578141b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781420: mov esi, 2
// asm:   0x5781425: mov rdi, r15
// asm:   0x5781428: mov rdx, rax
// asm:   0x578142b: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5781430: mov rdx, qword ptr [r14 + 0x30]
// asm:   0x5781434: mov esi, 3
// asm:   0x5781439: mov rdi, r15
// asm:   0x578143c: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5781441: lea rdi, [rip + 0x1b4e128]  ; "' ErrorCode: "
// asm:   0x5781448: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x578144d: mov esi, 4
// asm:   0x5781452: mov rdi, r15
// asm:   0x5781455: mov rdx, rax
// asm:   0x5781458: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x578145d: test r12, r12
// asm:   0x5781460: je 0x5781722
// asm:   0x5781466: mov rax, qword ptr [r12]
// asm:   0x578146a: mov rsi, qword ptr [rax + 0x210]
// asm:   0x5781471: mov rdi, r12
// asm:   0x5781474: call qword ptr [rax + 0x208]  ; vtable slot 13
// asm:   0x578147a: mov dword ptr [rsp + 4], eax
// asm:   0x578147e: lea rdi, [rsp + 4]
// asm:   0x5781483: xor esi, esi
// asm:   0x5781485: call 0x55b73e0  ; System_Int32__ToString()
// asm:   0x578148a: mov esi, 5
// asm:   0x578148f: mov rdi, r15
// asm:   0x5781492: mov rdx, rax
// asm:   0x5781495: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x578149a: lea rdi, [rip + 0x1b4ce07]  ; " SocketErrorCode: "
// asm:   0x57814a1: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57814a6: mov esi, 6
// asm:   0x57814ab: mov rdi, r15
// asm:   0x57814ae: mov rdx, rax
// asm:   0x57814b1: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57814b6: mov rdi, r12
// asm:   0x57814b9: xor esi, esi
// asm:   0x57814bb: call 0x62b5580  ; System_Net_Sockets_SocketException__get_SocketErrorCode()
// asm:   0x57814c0: mov ebp, eax
// asm:   0x57814c2: lea rdi, [rip + 0x1afb9ef]  ; TypeInfo_System_Net_Sockets_SocketError
// asm:   0x57814c9: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57814ce: mov qword ptr [rsp + 0x20], rax
// asm:   0x57814d3: mov qword ptr [rsp + 0x28], 0xffffffffffffffff
// asm:   0x57814dc: mov dword ptr [rsp + 0x30], ebp
// asm:   0x57814e0: lea rdi, [rsp + 0x20]
// asm:   0x57814e5: xor esi, esi
// asm:   0x57814e7: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x57814ec: mov esi, 7
// asm:   0x57814f1: mov rdi, r15
// asm:   0x57814f4: mov rdx, rax
// asm:   0x57814f7: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57814fc: lea rdi, [rip + 0x1b4ccc5]  ; " Message: "
// asm:   0x5781503: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781508: mov esi, 8
// asm:   0x578150d: mov rdi, r15
// asm:   0x5781510: mov rdx, rax
// asm:   0x5781513: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5781518: mov rax, qword ptr [r12]
// asm:   0x578151c: mov rsi, qword ptr [rax + 0x190]
// asm:   0x5781523: mov rdi, r12
// asm:   0x5781526: call qword ptr [rax + 0x188]  ; vtable slot 5
// asm:   0x578152c: mov esi, 9
// asm:   0x5781531: mov rdi, r15
// asm:   0x5781534: mov rdx, rax
// asm:   0x5781537: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x578153c: lea rdi, [rip + 0x1b4c7fd]  ; " "
// asm:   0x5781543: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781548: mov esi, 0xa
// asm:   0x578154d: mov rdi, r15
// asm:   0x5781550: mov rdx, rax
// asm:   0x5781553: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5781558: mov rax, qword ptr [r12]
// asm:   0x578155c: mov rsi, qword ptr [rax + 0x170]
// asm:   0x5781563: mov rdi, r12
// asm:   0x5781566: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x578156c: mov esi, 0xb
// asm:   0x5781571: mov rdi, r15
// asm:   0x5781574: mov rdx, rax
// asm:   0x5781577: jmp 0x57816c4
// asm:   0x578157c: lea rdi, [rip + 0x1af6b3d]  ; TypeInfo_System_Exception
// asm:   0x5781583: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781588: mov rcx, qword ptr [r15]
// asm:   0x578158b: mov rsi, qword ptr [rcx]
// asm:   0x578158e: mov rdi, rax
// asm:   0x5781591: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5781596: test al, al
// asm:   0x5781598: je 0x57816fc
// asm:   0x578159e: mov r12, qword ptr [r15]
// asm:   0x57815a1: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57815a6: mov eax, dword ptr [r14 + 0x1c]
// asm:   0x57815aa: xor r15d, r15d
// asm:   0x57815ad: test eax, eax
// asm:   0x57815af: je 0x5780dbf
// asm:   0x57815b5: cmp eax, 3
// asm:   0x57815b8: je 0x5780dbf
// asm:   0x57815be: mov rdi, r14
// asm:   0x57815c1: mov esi, 1
// asm:   0x57815c6: xor edx, edx
// asm:   0x57815c8: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x57815cd: test al, al
// asm:   0x57815cf: je 0x57816e5
// asm:   0x57815d5: lea rdi, [rip + 0x1af335c]  ; TypeInfo_string_array
// asm:   0x57815dc: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57815e1: mov rdi, rax
// asm:   0x57815e4: mov esi, 6
// asm:   0x57815e9: call 0x30d6180  ; SZArrayNew()
// asm:   0x57815ee: test rax, rax
// asm:   0x57815f1: je 0x5781727
// asm:   0x57815f7: mov r15, rax
// asm:   0x57815fa: lea rdi, [rip + 0x1b59d4f]  ; "Exception in EndReceive. State: "
// asm:   0x5781601: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781606: xor r13d, r13d
// asm:   0x5781609: mov rdi, r15
// asm:   0x578160c: xor esi, esi
// asm:   0x578160e: mov rdx, rax
// asm:   0x5781611: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5781616: mov ebp, dword ptr [r14 + 0x1c]
// asm:   0x578161a: lea rdi, [rip + 0x1afa24f]  ; TypeInfo_ExitGames_Client_Photon_PhotonSocketState
// asm:   0x5781621: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781626: mov qword ptr [rsp + 8], rax
// asm:   0x578162b: mov qword ptr [rsp + 0x10], 0xffffffffffffffff
// asm:   0x5781634: mov dword ptr [rsp + 0x18], ebp
// asm:   0x5781638: lea rdi, [rsp + 8]
// asm:   0x578163d: xor esi, esi
// asm:   0x578163f: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x5781644: mov esi, 1
// asm:   0x5781649: mov rdi, r15
// asm:   0x578164c: mov rdx, rax
// asm:   0x578164f: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5781654: lea rdi, [rip + 0x1b4fa45]  ; ". Server: '"
// asm:   0x578165b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5781660: mov esi, 2
// asm:   0x5781665: mov rdi, r15
// asm:   0x5781668: mov rdx, rax
// asm:   0x578166b: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5781670: mov rdx, qword ptr [r14 + 0x30]
// asm:   0x5781674: mov esi, 3
// asm:   0x5781679: mov rdi, r15
// asm:   0x578167c: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x5781681: lea rdi, [rip + 0x1b4def0]  ; "' Exception: "
// asm:   0x5781688: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x578168d: mov esi, 4
// asm:   0x5781692: mov rdi, r15
// asm:   0x5781695: mov rdx, rax
// asm:   0x5781698: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x578169d: test r12, r12
// asm:   0x57816a0: je 0x57816b9
// asm:   0x57816a2: mov rax, qword ptr [r12]
// asm:   0x57816a6: mov rsi, qword ptr [rax + 0x170]
// asm:   0x57816ad: mov rdi, r12
// asm:   0x57816b0: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x57816b6: mov r13, rax
// asm:   0x57816b9: mov esi, 5
// asm:   0x57816be: mov rdi, r15
// asm:   0x57816c1: mov rdx, r13
// asm:   0x57816c4: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x57816c9: mov rdi, r15
// asm:   0x57816cc: xor esi, esi
// asm:   0x57816ce: call 0x5402910  ; System_String__Concat()
// asm:   0x57816d3: mov rdi, r14
// asm:   0x57816d6: mov esi, 1
// asm:   0x57816db: mov rdx, rax
// asm:   0x57816de: xor ecx, ecx
// asm:   0x57816e0: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x57816e5: xor r15d, r15d
// asm:   0x57816e8: mov rdi, r14
// asm:   0x57816eb: mov esi, 0x40f
// asm:   0x57816f0: xor edx, edx
// asm:   0x57816f2: call 0x575b830  ; ExitGames_Client_Photon_IPhotonSocket__HandleException()
// asm:   0x57816f7: jmp 0x5780dbb
// asm:   0x57816fc: mov edi, 8
// asm:   0x5781701: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5781706: mov rcx, qword ptr [r15]
// asm:   0x5781709: mov qword ptr [rax], rcx
// asm:   0x578170c: lea rsi, [rip + 0x16abded]
// asm:   0x5781713: mov rdi, rax
// asm:   0x5781716: xor edx, edx
// asm:   0x5781718: call 0x6e255c0  ; __cxa_throw()
// asm:   0x578171d: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x5781722: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x5781727: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x578172c: mov r15, rax
// asm:   0x578172f: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5781734: mov rdi, r15
// asm:   0x5781737: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x578173c: mov rdi, rax
// asm:   0x578173f: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketUdpAsync__OnReceive
               (ExitGames_Client_Photon_SocketUdpAsync_o *__this,System_IAsyncResult_o *ar,MethodInfo *method)

{
  int iVar1;
  System_Net_Sockets_Socket_o *pSVar2;
  System_IAsyncResult_c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Il2CppClass *pIVar5;
  int32_t length;
  VirtualInvokeData *pVVar6;
  Il2CppObject *obj;
  System_Byte_array *inBuffer;
  System_AsyncCallback_o *__this_00;
  ulong uVar7;
  long lVar8;
  
  if (Il2CppMethodInitialized_075449dc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_AsyncCallback);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IAsyncResult);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_SocketUdpAsync_OnReceive);
    Il2CppMethodInitialized_075449dc = '\x01';
  }
  iVar1 = (__this->fields)._State_k__BackingField;
  if ((iVar1 != 0) && (iVar1 != 3)) {
    pSVar2 = (__this->fields).sock;
    if (pSVar2 == (System_Net_Sockets_Socket_o *)0x0) {
      ThrowNullReferenceException();
    }
    length = System_Net_Sockets_Socket__EndReceive(pSVar2,ar,(MethodInfo *)0x0);
    iVar1 = (__this->fields)._State_k__BackingField;
    if ((iVar1 != 0) && (iVar1 != 3)) {
      if (ar == (System_IAsyncResult_o *)0x0) {
        ThrowNullReferenceException();
      }
      pSVar3 = ar->klass;
      uVar7 = (ulong)(pSVar3->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        lVar8 = 0;
        do {
          if (*(System_IAsyncResult_c **)((long)&pIVar4->interfaceType + lVar8) ==
              TypeInfo_System_IAsyncResult) {
            pVVar6 = pSVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar8) + 2);
            goto label_05780e39;
          }
          lVar8 = lVar8 + 0x10;
        } while (uVar7 * 0x10 != lVar8);
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                         ((Il2CppObject *)ar,(Il2CppClass *)TypeInfo_System_IAsyncResult,2);
label_05780e39:
      obj = (*pVVar6->methodPtr)((Il2CppObject *)ar,pVVar6->method);
      pIVar5 = TypeInfo_byte_array;
      if (obj == (Il2CppObject *)0x0) {
        ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram
                  ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,(System_Byte_array *)0x0,length,true,
                   (MethodInfo *)0x0);
        ThrowNullReferenceException();
      }
      inBuffer = (System_Byte_array *)il2cpp_vm_Object_IsInst(obj,TypeInfo_byte_array);
      if (inBuffer == (System_Byte_array *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pIVar5);
      }
      ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram
                ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,inBuffer,length,true,(MethodInfo *)0x0);
      pSVar2 = (__this->fields).sock;
      __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_AsyncCallback);
      System_AsyncCallback___ctor
                (__this_00,(Il2CppObject *)__this,
                 (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketUdpAsync_OnReceive,(MethodInfo *)0x0);
      if (pSVar2 == (System_Net_Sockets_Socket_o *)0x0) {
        ThrowNullReferenceException();
      }
      System_Net_Sockets_Socket__BeginReceive
                (pSVar2,inBuffer,0,(int32_t)inBuffer->max_length,0,__this_00,(Il2CppObject *)inBuffer,
                 (MethodInfo *)0x0);
    }
  }
  return;
}


