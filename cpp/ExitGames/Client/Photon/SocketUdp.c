// Type: ExitGames.Client.Photon.SocketUdp
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/SocketUdp.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.SocketUdp$$.ctor
// il2cpp: void ExitGames_Client_Photon_SocketUdp___ctor (ExitGames_Client_Photon_SocketUdp_o* __this, ExitGames_Client_Photon_PeerBase_o* npeer, const MethodInfo* method);
// 0x577dff0

void ExitGames_Client_Photon_SocketUdp___ctor
               (ExitGames_Client_Photon_SocketUdp_o *__this,ExitGames_Client_Photon_PeerBase_o *npeer,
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
  
  if (Il2CppMethodInitialized_075449d2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object);
    il2cpp_codegen_initialize_runtime_metadata(&"SocketUdp, .Net, Unity.");
    Il2CppMethodInitialized_075449d2 = '\x01';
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
    message = "SocketUdp, .Net, Unity.";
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
          goto label_0577e0fd;
        }
        lVar7 = lVar7 + 0x10;
      } while (uVar6 * 0x10 != lVar7);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar4,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_0577e0fd:
    (*pVVar5->methodPtr)(pIVar4,3,message,pVVar5->method);
  }
  (__this->fields).PollReceive = false;
  return;
}


// ExitGames.Client.Photon.SocketUdp$$Finalize
// il2cpp: void ExitGames_Client_Photon_SocketUdp__Finalize (ExitGames_Client_Photon_SocketUdp_o* __this, const MethodInfo* method);
// 0x577e130
// eh: try 0x577e14d..0x577e152 -> pad 0x577e164 catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x577e17c..0x577e181 -> pad 0x577e19a cleanup
// eh: try 0x577e19d..0x577e1a7 -> pad 0x577e1af catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577e164: mov rbx, rax
// asm:   0x577e167: cmp edx, 1
// asm:   0x577e16a: jne 0x577e19d
// asm:   0x577e16c: mov rdi, rbx
// asm:   0x577e16f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577e174: mov rbx, qword ptr [rax]
// asm:   0x577e177: mov qword ptr [rsp + 0x10], rbx
// asm:   0x577e17c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577e181: mov rdi, qword ptr [rsp + 8]
// asm:   0x577e186: xor esi, esi
// asm:   0x577e188: call 0x5615740  ; System_Object__Finalize()
// asm:   0x577e18d: test rbx, rbx
// asm:   0x577e190: je 0x577e15e
// asm:   0x577e192: mov rdi, rbx
// asm:   0x577e195: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x577e19a: mov rbx, rax
// asm:   0x577e19d: lea rdi, [rsp + 0x10]
// asm:   0x577e1a2: call 0x2fc9b80  ; il2cpp_runtime_helper_02fc9b80()
// asm:   0x577e1a7: mov rdi, rbx
// asm:   0x577e1aa: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577e1af: mov rdi, rax
// asm:   0x577e1b2: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketUdp__Finalize
               (ExitGames_Client_Photon_SocketUdp_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_SocketUdp_o *local_20;
  undefined8 local_18;
  ExitGames_Client_Photon_SocketUdp_o **local_10;
  
  local_18 = 0;
  local_10 = &local_20;
  local_20 = __this;
  ExitGames_Client_Photon_SocketUdp__Dispose(__this,method);
  System_Object__Finalize((Il2CppObject *)local_20,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.SocketUdp$$Dispose
// il2cpp: void ExitGames_Client_Photon_SocketUdp__Dispose (ExitGames_Client_Photon_SocketUdp_o* __this, const MethodInfo* method);
// 0x577e1c0
// eh: try 0x577e1de..0x577e1ea -> pad 0x577e20a catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x577e221..0x577e2b7 -> pad 0x577e2b7 (+1 call sites) cleanup
// eh: try 0x577e2ba..0x577e2bf -> pad 0x577e2c7 catch (...) [compiler noexcept guard]
// asm: 51 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577e20a: mov r14, rax
// asm:   0x577e20d: cmp edx, 1
// asm:   0x577e210: jne 0x577e2bf
// asm:   0x577e216: mov rdi, r14
// asm:   0x577e219: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577e21e: mov r14, rax
// asm:   0x577e221: lea rdi, [rip + 0x1af9e98]  ; TypeInfo_System_Exception
// asm:   0x577e228: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577e22d: mov rcx, qword ptr [r14]
// asm:   0x577e230: mov rsi, qword ptr [rcx]
// asm:   0x577e233: mov rdi, rax
// asm:   0x577e236: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577e23b: test al, al
// asm:   0x577e23d: je 0x577e296
// asm:   0x577e23f: mov r15, qword ptr [r14]
// asm:   0x577e242: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577e247: lea rdi, [rip + 0x1b5d0fa]  ; "Exception in Dispose(): "
// asm:   0x577e24e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577e253: mov r14, rax
// asm:   0x577e256: test r15, r15
// asm:   0x577e259: je 0x577e273
// asm:   0x577e25b: mov rax, qword ptr [r15]
// asm:   0x577e25e: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577e265: mov rdi, r15
// asm:   0x577e268: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577e26e: mov rsi, rax
// asm:   0x577e271: jmp 0x577e275
// asm:   0x577e273: xor esi, esi
// asm:   0x577e275: mov rdi, r14
// asm:   0x577e278: xor edx, edx
// asm:   0x577e27a: call 0x53f0320  ; System_String__Concat()
// asm:   0x577e27f: mov rdi, rbx
// asm:   0x577e282: mov esi, 3
// asm:   0x577e287: mov rdx, rax
// asm:   0x577e28a: xor ecx, ecx
// asm:   0x577e28c: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577e291: jmp 0x577e1ea
// asm:   0x577e296: mov edi, 8
// asm:   0x577e29b: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577e2a0: mov rcx, qword ptr [r14]
// asm:   0x577e2a3: mov qword ptr [rax], rcx
// asm:   0x577e2a6: lea rsi, [rip + 0x16af253]
// asm:   0x577e2ad: mov rdi, rax
// asm:   0x577e2b0: xor edx, edx
// asm:   0x577e2b2: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577e2b7: mov r14, rax
// asm:   0x577e2ba: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577e2bf: mov rdi, r14
// asm:   0x577e2c2: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577e2c7: mov rdi, rax
// asm:   0x577e2ca: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketUdp__Dispose
               (ExitGames_Client_Photon_SocketUdp_o *__this,MethodInfo *method)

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


// ExitGames.Client.Photon.SocketUdp$$Connect
// il2cpp: bool ExitGames_Client_Photon_SocketUdp__Connect (ExitGames_Client_Photon_SocketUdp_o* __this, const MethodInfo* method);
// 0x577e2d0
// eh: try 0x577e33c..0x577e34d -> pad 0x577e40b (+1 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x577e425..0x577e42a -> pad 0x577e42f cleanup
// eh: try 0x577e432..0x577e43c -> pad 0x577e444 catch (...) [compiler noexcept guard]
// asm: 20 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577e3fc: mov rdi, rbx
// asm:   0x577e3ff: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x577e409: jmp 0x577e40b
// asm:   0x577e40b: mov rbx, rax
// asm:   0x577e40e: cmp edx, 1
// asm:   0x577e411: jne 0x577e432
// asm:   0x577e413: mov rdi, rbx
// asm:   0x577e416: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577e41b: mov rbx, qword ptr [rax]
// asm:   0x577e41e: mov qword ptr [rsp + 0x10], rbx
// asm:   0x577e423: xor ebp, ebp
// asm:   0x577e425: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577e42a: jmp 0x577e367
// asm:   0x577e42f: mov rbx, rax
// asm:   0x577e432: lea rdi, [rsp + 0x10]
// asm:   0x577e437: call 0x2fc9bb0  ; il2cpp_runtime_helper_02fc9bb0()
// asm:   0x577e43c: mov rdi, rbx
// asm:   0x577e43f: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577e444: mov rdi, rax
// asm:   0x577e447: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_SocketUdp__Connect
               (ExitGames_Client_Photon_SocketUdp_o *__this,MethodInfo *method)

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
  
  if (Il2CppMethodInitialized_075449d3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_SocketUdp_DnsAndConnect);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ThreadStart);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_Thread);
    Il2CppMethodInitialized_075449d3 = '\x01';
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
               (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketUdp_DnsAndConnect,(MethodInfo *)0x0);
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


// ExitGames.Client.Photon.SocketUdp$$Disconnect
// il2cpp: bool ExitGames_Client_Photon_SocketUdp__Disconnect (ExitGames_Client_Photon_SocketUdp_o* __this, const MethodInfo* method);
// 0x577e450
// eh: try 0x577e4d0..0x577e4d7 -> pad 0x577e622 catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x577e4e7..0x577e4f8 -> pad 0x577e52e catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x577e549..0x577e605 -> pad 0x577e615 (+7 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x577e61b..0x577e620 -> pad 0x577e661 catch (...) [compiler noexcept guard]
// eh: try 0x577e642..0x577e647 -> pad 0x577e64c cleanup
// eh: try 0x577e64f..0x577e659 -> pad 0x577e661 catch (...) [compiler noexcept guard]
// asm: 86 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577e526: mov rdi, rbx
// asm:   0x577e529: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x577e52e: mov r15, rdx
// asm:   0x577e531: mov r14, rax
// asm:   0x577e534: cmp r15d, 1
// asm:   0x577e538: jne 0x577e62d
// asm:   0x577e53e: mov rdi, r14
// asm:   0x577e541: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577e546: mov r14, rax
// asm:   0x577e549: lea rdi, [rip + 0x1af9b70]  ; TypeInfo_System_Exception
// asm:   0x577e550: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577e555: mov rcx, qword ptr [r14]
// asm:   0x577e558: mov rsi, qword ptr [rcx]
// asm:   0x577e55b: mov rdi, rax
// asm:   0x577e55e: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577e563: test al, al
// asm:   0x577e565: je 0x577e5e4
// asm:   0x577e567: mov r14, qword ptr [r14]
// asm:   0x577e56a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577e56f: mov rdi, rbx
// asm:   0x577e572: mov esi, 3
// asm:   0x577e577: xor edx, edx
// asm:   0x577e579: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577e57e: test al, al
// asm:   0x577e580: je 0x577e4f8
// asm:   0x577e586: test r14, r14
// asm:   0x577e589: je 0x577e5b2
// asm:   0x577e58b: lea rdi, [rip + 0x1b5cdae]  ; "Exception in Disconnect(): "
// asm:   0x577e592: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577e597: mov r15, rax
// asm:   0x577e59a: mov rax, qword ptr [r14]
// asm:   0x577e59d: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577e5a4: mov rdi, r14
// asm:   0x577e5a7: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577e5ad: mov rsi, rax
// asm:   0x577e5b0: jmp 0x577e5c3
// asm:   0x577e5b2: lea rdi, [rip + 0x1b5cd87]  ; "Exception in Disconnect(): "
// asm:   0x577e5b9: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577e5be: mov r15, rax
// asm:   0x577e5c1: xor esi, esi
// asm:   0x577e5c3: mov rdi, r15
// asm:   0x577e5c6: xor edx, edx
// asm:   0x577e5c8: call 0x53f0320  ; System_String__Concat()
// asm:   0x577e5cd: mov rdi, rbx
// asm:   0x577e5d0: mov esi, 3
// asm:   0x577e5d5: mov rdx, rax
// asm:   0x577e5d8: xor ecx, ecx
// asm:   0x577e5da: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577e5df: jmp 0x577e4f8
// asm:   0x577e5e4: mov edi, 8
// asm:   0x577e5e9: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577e5ee: mov rcx, qword ptr [r14]
// asm:   0x577e5f1: mov qword ptr [rax], rcx
// asm:   0x577e5f4: lea rsi, [rip + 0x16aef05]
// asm:   0x577e5fb: mov rdi, rax
// asm:   0x577e5fe: xor edx, edx
// asm:   0x577e600: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577e605: jmp 0x577e60d
// asm:   0x577e607: jmp 0x577e60d
// asm:   0x577e609: jmp 0x577e60d
// asm:   0x577e60b: jmp 0x577e60d
// asm:   0x577e60d: mov r15, rdx
// asm:   0x577e610: mov r14, rax
// asm:   0x577e613: jmp 0x577e62d
// asm:   0x577e615: mov r15, rdx
// asm:   0x577e618: mov r14, rax
// asm:   0x577e61b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577e620: jmp 0x577e62d
// asm:   0x577e622: mov r15, rdx
// asm:   0x577e625: mov r14, rax
// asm:   0x577e628: mov ebp, 1
// asm:   0x577e62d: cmp r15d, ebp
// asm:   0x577e630: jne 0x577e64f
// asm:   0x577e632: mov rdi, r14
// asm:   0x577e635: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577e63a: mov rbx, qword ptr [rax]
// asm:   0x577e63d: mov qword ptr [rsp + 0x10], rbx
// asm:   0x577e642: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577e647: jmp 0x577e501
// asm:   0x577e64c: mov r14, rax
// asm:   0x577e64f: lea rdi, [rsp + 0x10]
// asm:   0x577e654: call 0x2fc9be0  ; il2cpp_runtime_helper_02fc9be0()
// asm:   0x577e659: mov rdi, r14
// asm:   0x577e65c: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577e661: mov rdi, rax
// asm:   0x577e664: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_SocketUdp__Disconnect
               (ExitGames_Client_Photon_SocketUdp_o *__this,MethodInfo *method)

{
  System_Net_Sockets_Socket_o *__this_00;
  bool bVar1;
  bool bStack_41;
  Il2CppObject *pIStack_40;
  undefined8 uStack_38;
  bool *pbStack_30;
  Il2CppObject **ppIStack_28;
  
  if (Il2CppMethodInitialized_075449d4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"SocketUdp.Disconnect()");
    Il2CppMethodInitialized_075449d4 = '\x01';
  }
  bVar1 = ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel
                    ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,3,(MethodInfo *)0x0);
  if (bVar1) {
    ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn
              ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,3,"SocketUdp.Disconnect()",(MethodInfo *)0x0);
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


// ExitGames.Client.Photon.SocketUdp$$Send
// il2cpp: int32_t ExitGames_Client_Photon_SocketUdp__Send (ExitGames_Client_Photon_SocketUdp_o* __this, System_Byte_array* data, int32_t length, const MethodInfo* method);
// 0x577e670
// eh: try 0x577e696..0x577e6a3 -> pad 0x577e6b4 catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Net_Sockets_SocketException, TypeInfo_System_Exception]
// eh: try 0x577e6cb..0x577ed2c -> pad 0x577ed2c (+2 call sites) cleanup
// eh: try 0x577ed2f..0x577ed34 -> pad 0x577ed3c catch (...) [compiler noexcept guard]
// asm: 410 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577e6b4: mov rbx, rax
// asm:   0x577e6b7: cmp edx, 1
// asm:   0x577e6ba: jne 0x577ed34
// asm:   0x577e6c0: mov rdi, rbx
// asm:   0x577e6c3: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577e6c8: mov r14, rax
// asm:   0x577e6cb: lea rdi, [rip + 0x1afe7ee]  ; TypeInfo_System_Net_Sockets_SocketException
// asm:   0x577e6d2: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577e6d7: mov rcx, qword ptr [r14]
// asm:   0x577e6da: mov rsi, qword ptr [rcx]
// asm:   0x577e6dd: mov rdi, rax
// asm:   0x577e6e0: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577e6e5: test al, al
// asm:   0x577e6e7: je 0x577e816
// asm:   0x577e6ed: mov r14, qword ptr [r14]
// asm:   0x577e6f0: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577e6f5: test r14, r14
// asm:   0x577e6f8: je 0x577ed06
// asm:   0x577e6fe: mov rdi, r14
// asm:   0x577e701: xor esi, esi
// asm:   0x577e703: call 0x62b5580  ; System_Net_Sockets_SocketException__get_SocketErrorCode()
// asm:   0x577e708: mov ebx, 4
// asm:   0x577e70d: cmp eax, 0x2733
// asm:   0x577e712: je 0x577e6a3
// asm:   0x577e714: mov eax, dword ptr [r13 + 0x1c]
// asm:   0x577e718: mov ebx, 3
// asm:   0x577e71d: test eax, eax
// asm:   0x577e71f: je 0x577e6a3
// asm:   0x577e721: cmp eax, 3
// asm:   0x577e724: je 0x577e6a3
// asm:   0x577e72a: mov rdi, r14
// asm:   0x577e72d: xor esi, esi
// asm:   0x577e72f: call 0x62b5580  ; System_Net_Sockets_SocketException__get_SocketErrorCode()
// asm:   0x577e734: mov dword ptr [r13 + 0x20], eax
// asm:   0x577e738: mov rdi, r13
// asm:   0x577e73b: mov esi, 3
// asm:   0x577e740: xor edx, edx
// asm:   0x577e742: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577e747: test al, al
// asm:   0x577e749: je 0x577eced
// asm:   0x577e74f: lea rdi, [rip + 0x1b4f2d2]  ; ""
// asm:   0x577e756: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577e75b: cmp qword ptr [r13 + 0x58], 0
// asm:   0x577e760: je 0x577ebac
// asm:   0x577e766: lea rdi, [rip + 0x1af5f3b]  ; TypeInfo_object_array
// asm:   0x577e76d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577e772: mov rdi, rax
// asm:   0x577e775: mov esi, 4
// asm:   0x577e77a: call 0x30d6180  ; SZArrayNew()
// asm:   0x577e77f: mov rdi, qword ptr [r13 + 0x58]
// asm:   0x577e783: test rdi, rdi
// asm:   0x577e786: je 0x577ed06
// asm:   0x577e78c: mov r15, rax
// asm:   0x577e78f: xor esi, esi
// asm:   0x577e791: call 0x62ad9b0  ; System_Net_Sockets_Socket__get_LocalEndPoint()
// asm:   0x577e796: test r15, r15
// asm:   0x577e799: je 0x577ed06
// asm:   0x577e79f: mov rbx, rax
// asm:   0x577e7a2: mov rdi, r15
// asm:   0x577e7a5: mov rsi, rax
// asm:   0x577e7a8: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577e7ad: mov rdi, r15
// asm:   0x577e7b0: xor esi, esi
// asm:   0x577e7b2: mov rdx, rbx
// asm:   0x577e7b5: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577e7ba: mov rdi, qword ptr [r13 + 0x58]
// asm:   0x577e7be: test rdi, rdi
// asm:   0x577e7c1: je 0x577ed06
// asm:   0x577e7c7: xor esi, esi
// asm:   0x577e7c9: call 0x62adeb0  ; System_Net_Sockets_Socket__get_RemoteEndPoint()
// asm:   0x577e7ce: mov rbx, rax
// asm:   0x577e7d1: mov rdi, r15
// asm:   0x577e7d4: mov rsi, rax
// asm:   0x577e7d7: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577e7dc: mov esi, 1
// asm:   0x577e7e1: mov rdi, r15
// asm:   0x577e7e4: mov rdx, rbx
// asm:   0x577e7e7: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577e7ec: mov rax, qword ptr [r13 + 0x58]
// asm:   0x577e7f0: test rax, rax
// asm:   0x577e7f3: je 0x577ed06
// asm:   0x577e7f9: cmp byte ptr [rax + 0x52], 0
// asm:   0x577e7fd: lea rdi, [rip + 0x1b4f9a4]  ; " Local: {0} Remote: {1} ({2}, {3})"
// asm:   0x577e804: jne 0x577eb24
// asm:   0x577e80a: lea rbp, [rip + 0x1b7a68f]  ; "not connected"
// asm:   0x577e811: jmp 0x577eb2b
// asm:   0x577e816: lea rdi, [rip + 0x1af98a3]  ; TypeInfo_System_Exception
// asm:   0x577e81d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577e822: mov rcx, qword ptr [r14]
// asm:   0x577e825: mov rsi, qword ptr [rcx]
// asm:   0x577e828: mov rdi, rax
// asm:   0x577e82b: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577e830: test al, al
// asm:   0x577e832: je 0x577ed0b
// asm:   0x577e838: mov r14, qword ptr [r14]
// asm:   0x577e83b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577e840: mov eax, dword ptr [r13 + 0x1c]
// asm:   0x577e844: mov ebx, 3
// asm:   0x577e849: test eax, eax
// asm:   0x577e84b: je 0x577e6a3
// asm:   0x577e851: cmp eax, 3
// asm:   0x577e854: je 0x577e6a3
// asm:   0x577e85a: mov rdi, r13
// asm:   0x577e85d: mov esi, 3
// asm:   0x577e862: xor edx, edx
// asm:   0x577e864: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577e869: test al, al
// asm:   0x577e86b: je 0x577eaf7
// asm:   0x577e871: lea rdi, [rip + 0x1b4f1b0]  ; ""
// asm:   0x577e878: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577e87d: cmp qword ptr [r13 + 0x58], 0
// asm:   0x577e882: je 0x577e9b9
// asm:   0x577e888: lea rdi, [rip + 0x1af5e19]  ; TypeInfo_object_array
// asm:   0x577e88f: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577e894: mov rdi, rax
// asm:   0x577e897: mov esi, 4
// asm:   0x577e89c: call 0x30d6180  ; SZArrayNew()
// asm:   0x577e8a1: mov rdi, qword ptr [r13 + 0x58]
// asm:   0x577e8a5: test rdi, rdi
// asm:   0x577e8a8: je 0x577ed06
// asm:   0x577e8ae: mov r15, rax
// asm:   0x577e8b1: xor esi, esi
// asm:   0x577e8b3: call 0x62ad9b0  ; System_Net_Sockets_Socket__get_LocalEndPoint()
// asm:   0x577e8b8: test r15, r15
// asm:   0x577e8bb: je 0x577ed06
// asm:   0x577e8c1: mov rbx, rax
// asm:   0x577e8c4: mov rdi, r15
// asm:   0x577e8c7: mov rsi, rax
// asm:   0x577e8ca: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577e8cf: mov rdi, r15
// asm:   0x577e8d2: xor esi, esi
// asm:   0x577e8d4: mov rdx, rbx
// asm:   0x577e8d7: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577e8dc: mov rdi, qword ptr [r13 + 0x58]
// asm:   0x577e8e0: test rdi, rdi
// asm:   0x577e8e3: je 0x577ed06
// asm:   0x577e8e9: xor esi, esi
// asm:   0x577e8eb: call 0x62adeb0  ; System_Net_Sockets_Socket__get_RemoteEndPoint()
// asm:   0x577e8f0: mov rbx, rax
// asm:   0x577e8f3: mov rdi, r15
// asm:   0x577e8f6: mov rsi, rax
// asm:   0x577e8f9: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577e8fe: mov esi, 1
// asm:   0x577e903: mov rdi, r15
// asm:   0x577e906: mov rdx, rbx
// asm:   0x577e909: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577e90e: mov rax, qword ptr [r13 + 0x58]
// asm:   0x577e912: test rax, rax
// asm:   0x577e915: je 0x577ed06
// asm:   0x577e91b: cmp byte ptr [rax + 0x52], 0
// asm:   0x577e91f: lea rdi, [rip + 0x1b4f882]  ; " Local: {0} Remote: {1} ({2}, {3})"
// asm:   0x577e926: jne 0x577e931
// asm:   0x577e928: lea rbp, [rip + 0x1b7a571]  ; "not connected"
// asm:   0x577e92f: jmp 0x577e938
// asm:   0x577e931: lea rbp, [rip + 0x1b75558]  ; "connected"
// asm:   0x577e938: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577e93d: mov rbx, rax
// asm:   0x577e940: mov rdi, rbp
// asm:   0x577e943: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577e948: mov rbp, rax
// asm:   0x577e94b: mov rdi, r15
// asm:   0x577e94e: mov rsi, rax
// asm:   0x577e951: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577e956: mov esi, 2
// asm:   0x577e95b: mov rdi, r15
// asm:   0x577e95e: mov rdx, rbp
// asm:   0x577e961: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577e966: mov rax, qword ptr [r13 + 0x58]
// asm:   0x577e96a: test rax, rax
// asm:   0x577e96d: je 0x577ed06
// asm:   0x577e973: cmp byte ptr [rax + 0x51], 0
// asm:   0x577e977: jne 0x577e982
// asm:   0x577e979: lea rdi, [rip + 0x1b7a518]  ; "not bound"
// asm:   0x577e980: jmp 0x577e989
// asm:   0x577e982: lea rdi, [rip + 0x1b7486f]  ; "bound"
// asm:   0x577e989: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577e98e: mov rbp, rax
// asm:   0x577e991: mov rdi, r15
// asm:   0x577e994: mov rsi, rax
// asm:   0x577e997: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577e99c: mov esi, 3
// asm:   0x577e9a1: mov rdi, r15
// asm:   0x577e9a4: mov rdx, rbp
// asm:   0x577e9a7: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577e9ac: mov rdi, rbx
// asm:   0x577e9af: mov rsi, r15
// asm:   0x577e9b2: xor edx, edx
// asm:   0x577e9b4: call 0x5402cf0  ; System_String__Format()
// asm:   0x577e9b9: mov r15, rax
// asm:   0x577e9bc: lea rdi, [rip + 0x1af5ce5]  ; TypeInfo_object_array
// asm:   0x577e9c3: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577e9c8: mov rdi, rax
// asm:   0x577e9cb: mov esi, 5
// asm:   0x577e9d0: call 0x30d6180  ; SZArrayNew()
// asm:   0x577e9d5: test rax, rax
// asm:   0x577e9d8: je 0x577ed06
// asm:   0x577e9de: mov r12, rax
// asm:   0x577e9e1: mov rbx, qword ptr [r13 + 0x30]
// asm:   0x577e9e5: mov rdi, rax
// asm:   0x577e9e8: mov rsi, rbx
// asm:   0x577e9eb: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577e9f0: mov rdi, r12
// asm:   0x577e9f3: xor esi, esi
// asm:   0x577e9f5: mov rdx, rbx
// asm:   0x577e9f8: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577e9fd: mov rdi, qword ptr [r13 + 0x10]
// asm:   0x577ea01: test rdi, rdi
// asm:   0x577ea04: je 0x577ed06
// asm:   0x577ea0a: xor esi, esi
// asm:   0x577ea0c: call 0x5755a60  ; ExitGames_Client_Photon_PeerBase__get_timeInt()
// asm:   0x577ea11: mov dword ptr [rsp], eax
// asm:   0x577ea14: lea rax, [rip + 0x1dd7cad]
// asm:   0x577ea1b: mov rdi, qword ptr [rax + 0x48]
// asm:   0x577ea1f: mov rsi, rsp
// asm:   0x577ea22: call 0x30d6260  ; il2cpp_runtime_helper_030d6260()
// asm:   0x577ea27: mov rbx, rax
// asm:   0x577ea2a: mov rdi, r12
// asm:   0x577ea2d: mov rsi, rax
// asm:   0x577ea30: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577ea35: mov esi, 1
// asm:   0x577ea3a: mov rdi, r12
// asm:   0x577ea3d: mov rdx, rbx
// asm:   0x577ea40: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577ea45: movzx ebp, byte ptr [r13 + 0x44]
// asm:   0x577ea4a: lea rdi, [rip + 0x1b58477]  ; "Cannot send to: {0}. Uptime: {1} ms. {2} {3}\n{4}"
// asm:   0x577ea51: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577ea56: mov rbx, rax
// asm:   0x577ea59: test bpl, bpl
// asm:   0x577ea5c: je 0x577ea6f
// asm:   0x577ea5e: lea rdi, [rip + 0x1b4f6f3]  ; " IPv6"
// asm:   0x577ea65: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577ea6a: mov rbp, rax
// asm:   0x577ea6d: jmp 0x577ea87
// asm:   0x577ea6f: lea rax, [rip + 0x1dd7c52]
// asm:   0x577ea76: mov rax, qword ptr [rax + 0x90]
// asm:   0x577ea7d: mov rax, qword ptr [rax + 0xb8]
// asm:   0x577ea84: mov rbp, qword ptr [rax]
// asm:   0x577ea87: mov rdi, r12
// asm:   0x577ea8a: mov rsi, rbp
// asm:   0x577ea8d: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577ea92: mov esi, 2
// asm:   0x577ea97: mov rdi, r12
// asm:   0x577ea9a: mov rdx, rbp
// asm:   0x577ea9d: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577eaa2: mov rdi, r12
// asm:   0x577eaa5: mov rsi, r15
// asm:   0x577eaa8: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577eaad: mov esi, 3
// asm:   0x577eab2: mov rdi, r12
// asm:   0x577eab5: mov rdx, r15
// asm:   0x577eab8: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577eabd: mov rdi, r12
// asm:   0x577eac0: mov rsi, r14
// asm:   0x577eac3: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577eac8: mov esi, 4
// asm:   0x577eacd: mov rdi, r12
// asm:   0x577ead0: mov rdx, r14
// asm:   0x577ead3: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577ead8: mov rdi, rbx
// asm:   0x577eadb: mov rsi, r12
// asm:   0x577eade: xor edx, edx
// asm:   0x577eae0: call 0x5402cf0  ; System_String__Format()
// asm:   0x577eae5: mov rdi, r13
// asm:   0x577eae8: mov esi, 3
// asm:   0x577eaed: mov rdx, rax
// asm:   0x577eaf0: xor ecx, ecx
// asm:   0x577eaf2: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577eaf7: mov rax, qword ptr [r13 + 0x58]
// asm:   0x577eafb: test rax, rax
// asm:   0x577eafe: je 0x577ed06
// asm:   0x577eb04: mov ebx, 3
// asm:   0x577eb09: cmp byte ptr [rax + 0x52], 0
// asm:   0x577eb0d: jne 0x577e6a3
// asm:   0x577eb13: lea rdi, [rip + 0x1b587e6]  ; "Caught Exception in Send(). Ending connection with StatusCode.SendError."
// asm:   0x577eb1a: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577eb1f: jmp 0x577ecdb
// asm:   0x577eb24: lea rbp, [rip + 0x1b75365]  ; "connected"
// asm:   0x577eb2b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577eb30: mov rbx, rax
// asm:   0x577eb33: mov rdi, rbp
// asm:   0x577eb36: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577eb3b: mov rbp, rax
// asm:   0x577eb3e: mov rdi, r15
// asm:   0x577eb41: mov rsi, rax
// asm:   0x577eb44: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577eb49: mov esi, 2
// asm:   0x577eb4e: mov rdi, r15
// asm:   0x577eb51: mov rdx, rbp
// asm:   0x577eb54: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577eb59: mov rax, qword ptr [r13 + 0x58]
// asm:   0x577eb5d: test rax, rax
// asm:   0x577eb60: je 0x577ed06
// asm:   0x577eb66: cmp byte ptr [rax + 0x51], 0
// asm:   0x577eb6a: jne 0x577eb75
// asm:   0x577eb6c: lea rdi, [rip + 0x1b7a325]  ; "not bound"
// asm:   0x577eb73: jmp 0x577eb7c
// asm:   0x577eb75: lea rdi, [rip + 0x1b7467c]  ; "bound"
// asm:   0x577eb7c: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577eb81: mov rbp, rax
// asm:   0x577eb84: mov rdi, r15
// asm:   0x577eb87: mov rsi, rax
// asm:   0x577eb8a: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577eb8f: mov esi, 3
// asm:   0x577eb94: mov rdi, r15
// asm:   0x577eb97: mov rdx, rbp
// asm:   0x577eb9a: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577eb9f: mov rdi, rbx
// asm:   0x577eba2: mov rsi, r15
// asm:   0x577eba5: xor edx, edx
// asm:   0x577eba7: call 0x5402cf0  ; System_String__Format()
// asm:   0x577ebac: mov r15, rax
// asm:   0x577ebaf: lea rdi, [rip + 0x1af5af2]  ; TypeInfo_object_array
// asm:   0x577ebb6: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577ebbb: mov rdi, rax
// asm:   0x577ebbe: mov esi, 5
// asm:   0x577ebc3: call 0x30d6180  ; SZArrayNew()
// asm:   0x577ebc8: test rax, rax
// asm:   0x577ebcb: je 0x577ed06
// asm:   0x577ebd1: mov r12, rax
// asm:   0x577ebd4: mov rbx, qword ptr [r13 + 0x30]
// asm:   0x577ebd8: mov rdi, rax
// asm:   0x577ebdb: mov rsi, rbx
// asm:   0x577ebde: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577ebe3: mov rdi, r12
// asm:   0x577ebe6: xor esi, esi
// asm:   0x577ebe8: mov rdx, rbx
// asm:   0x577ebeb: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577ebf0: mov rdi, qword ptr [r13 + 0x10]
// asm:   0x577ebf4: test rdi, rdi
// asm:   0x577ebf7: je 0x577ed06
// asm:   0x577ebfd: xor esi, esi
// asm:   0x577ebff: call 0x5755a60  ; ExitGames_Client_Photon_PeerBase__get_timeInt()
// asm:   0x577ec04: mov dword ptr [rsp + 4], eax
// asm:   0x577ec08: lea rax, [rip + 0x1dd7ab9]
// asm:   0x577ec0f: mov rdi, qword ptr [rax + 0x48]
// asm:   0x577ec13: lea rsi, [rsp + 4]
// asm:   0x577ec18: call 0x30d6260  ; il2cpp_runtime_helper_030d6260()
// asm:   0x577ec1d: mov rbx, rax
// asm:   0x577ec20: mov rdi, r12
// asm:   0x577ec23: mov rsi, rax
// asm:   0x577ec26: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577ec2b: mov esi, 1
// asm:   0x577ec30: mov rdi, r12
// asm:   0x577ec33: mov rdx, rbx
// asm:   0x577ec36: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577ec3b: movzx ebp, byte ptr [r13 + 0x44]
// asm:   0x577ec40: lea rdi, [rip + 0x1b58281]  ; "Cannot send to: {0}. Uptime: {1} ms. {2} {3}\n{4}"
// asm:   0x577ec47: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577ec4c: mov rbx, rax
// asm:   0x577ec4f: test bpl, bpl
// asm:   0x577ec52: je 0x577ec65
// asm:   0x577ec54: lea rdi, [rip + 0x1b4f4fd]  ; " IPv6"
// asm:   0x577ec5b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577ec60: mov rbp, rax
// asm:   0x577ec63: jmp 0x577ec7d
// asm:   0x577ec65: lea rax, [rip + 0x1dd7a5c]
// asm:   0x577ec6c: mov rax, qword ptr [rax + 0x90]
// asm:   0x577ec73: mov rax, qword ptr [rax + 0xb8]
// asm:   0x577ec7a: mov rbp, qword ptr [rax]
// asm:   0x577ec7d: mov rdi, r12
// asm:   0x577ec80: mov rsi, rbp
// asm:   0x577ec83: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577ec88: mov esi, 2
// asm:   0x577ec8d: mov rdi, r12
// asm:   0x577ec90: mov rdx, rbp
// asm:   0x577ec93: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577ec98: mov rdi, r12
// asm:   0x577ec9b: mov rsi, r15
// asm:   0x577ec9e: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577eca3: mov esi, 3
// asm:   0x577eca8: mov rdi, r12
// asm:   0x577ecab: mov rdx, r15
// asm:   0x577ecae: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577ecb3: mov rdi, r12
// asm:   0x577ecb6: mov rsi, r14
// asm:   0x577ecb9: call 0x2ac8d60  ; il2cpp_codegen_array_element_type_check()
// asm:   0x577ecbe: mov esi, 4
// asm:   0x577ecc3: mov rdi, r12
// asm:   0x577ecc6: mov rdx, r14
// asm:   0x577ecc9: call 0x2ac8d90  ; il2cpp_runtime_helper_02ac8d90()
// asm:   0x577ecce: mov rdi, rbx
// asm:   0x577ecd1: mov rsi, r12
// asm:   0x577ecd4: xor edx, edx
// asm:   0x577ecd6: call 0x5402cf0  ; System_String__Format()
// asm:   0x577ecdb: mov rdi, r13
// asm:   0x577ecde: mov esi, 3
// asm:   0x577ece3: mov rdx, rax
// asm:   0x577ece6: xor ecx, ecx
// asm:   0x577ece8: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577eced: mov rdi, r13
// asm:   0x577ecf0: mov esi, 0x406
// asm:   0x577ecf5: xor edx, edx
// asm:   0x577ecf7: call 0x575b830  ; ExitGames_Client_Photon_IPhotonSocket__HandleException()
// asm:   0x577ecfc: mov ebx, 3
// asm:   0x577ed01: jmp 0x577e6a3
// asm:   0x577ed06: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x577ed0b: mov edi, 8
// asm:   0x577ed10: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577ed15: mov rcx, qword ptr [r14]
// asm:   0x577ed18: mov qword ptr [rax], rcx
// asm:   0x577ed1b: lea rsi, [rip + 0x16ae7de]
// asm:   0x577ed22: mov rdi, rax
// asm:   0x577ed25: xor edx, edx
// asm:   0x577ed27: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577ed2c: mov rbx, rax
// asm:   0x577ed2f: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577ed34: mov rdi, rbx
// asm:   0x577ed37: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577ed3c: mov rdi, rax
// asm:   0x577ed3f: call 0x2ab61e0  ; __clang_call_terminate()

int32_t ExitGames_Client_Photon_SocketUdp__Send
                  (ExitGames_Client_Photon_SocketUdp_o *__this,System_Byte_array *data,int32_t length,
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


// ExitGames.Client.Photon.SocketUdp$$Receive
// il2cpp: int32_t ExitGames_Client_Photon_SocketUdp__Receive (ExitGames_Client_Photon_SocketUdp_o* __this, System_Byte_array** data, const MethodInfo* method);
// 0x577ed50

int32_t ExitGames_Client_Photon_SocketUdp__Receive
                  (ExitGames_Client_Photon_SocketUdp_o *__this,System_Byte_array **data,MethodInfo *method)

{
  *data = (System_Byte_array *)0x0;
  Il2CppCodeGenWriteBarrier(data);
  return 2;
}


// ExitGames.Client.Photon.SocketUdp$$DnsAndConnect
// il2cpp: void ExitGames_Client_Photon_SocketUdp__DnsAndConnect (ExitGames_Client_Photon_SocketUdp_o* __this, const MethodInfo* method);
// 0x577ed70
// eh: try 0x577ee8c..0x577ef2d -> pad 0x577ef32 (+6 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Net_Sockets_SocketException, TypeInfo_System_Exception]
// eh: try 0x577ef51..0x577f3b9 -> pad 0x577f3bb (+2 call sites) cleanup
// eh: try 0x577f3be..0x577f3c3 -> pad 0x577f3cb catch (...) [compiler noexcept guard]
// asm: 196 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577ee36: mov rdi, r13
// asm:   0x577ee39: xor edx, edx
// asm:   0x577ee3b: call 0x53f0320  ; System_String__Concat()
// asm:   0x577ee40: mov rdi, qword ptr [rsp]
// asm:   0x577ee44: mov esi, 2
// asm:   0x577ee49: mov rdx, rax
// asm:   0x577ee4c: xor ecx, ecx
// asm:   0x577ee4e: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577ee53: nop word ptr cs:[rax + rax]
// asm:   0x577ef0f: jmp 0x577f1f2
// asm:   0x577ef32: jmp 0x577ef3a
// asm:   0x577ef34: jmp 0x577ef3a
// asm:   0x577ef36: jmp 0x577ef3a
// asm:   0x577ef38: jmp 0x577ef3a
// asm:   0x577ef3a: mov r12, rax
// asm:   0x577ef3d: cmp edx, 1
// asm:   0x577ef40: jne 0x577f3c3
// asm:   0x577ef46: mov rdi, r12
// asm:   0x577ef49: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577ef4e: mov r12, rax
// asm:   0x577ef51: lea rdi, [rip + 0x1afdf68]  ; TypeInfo_System_Net_Sockets_SocketException
// asm:   0x577ef58: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577ef5d: mov rcx, qword ptr [r12]
// asm:   0x577ef61: mov rsi, qword ptr [rcx]
// asm:   0x577ef64: mov rdi, rax
// asm:   0x577ef67: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577ef6c: test al, al
// asm:   0x577ef6e: je 0x577f10b
// asm:   0x577ef74: mov r12, qword ptr [r12]
// asm:   0x577ef78: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577ef7d: mov rdi, qword ptr [rsp]
// asm:   0x577ef81: mov esi, 2
// asm:   0x577ef86: xor edx, edx
// asm:   0x577ef88: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577ef8d: test al, al
// asm:   0x577ef8f: je 0x577ee60
// asm:   0x577ef95: lea rdi, [rip + 0x1af599c]  ; TypeInfo_string_array
// asm:   0x577ef9c: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577efa1: mov rdi, rax
// asm:   0x577efa4: mov esi, 5
// asm:   0x577efa9: call 0x30d6180  ; SZArrayNew()
// asm:   0x577efae: test rax, rax
// asm:   0x577efb1: je 0x577f362
// asm:   0x577efb7: mov r13, rax
// asm:   0x577efba: mov rdi, rax
// asm:   0x577efbd: xor esi, esi
// asm:   0x577efbf: mov rdx, qword ptr [rsp + 0x18]
// asm:   0x577efc4: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577efc9: mov rcx, r12
// asm:   0x577efcc: test r12, r12
// asm:   0x577efcf: mov rax, qword ptr [rsp + 8]
// asm:   0x577efd4: cmovne rax, r12
// asm:   0x577efd8: mov qword ptr [rsp + 8], rax
// asm:   0x577efdd: je 0x577f367
// asm:   0x577efe3: cmp qword ptr [rsp + 8], 0
// asm:   0x577efe9: je 0x577f362
// asm:   0x577efef: mov rdi, qword ptr [rsp + 8]
// asm:   0x577eff4: mov rax, qword ptr [rdi]
// asm:   0x577eff7: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577effe: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577f004: mov esi, 1
// asm:   0x577f009: mov rdi, r13
// asm:   0x577f00c: mov rdx, rax
// asm:   0x577f00f: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f014: lea rdi, [rip + 0x1b4ed25]  ; " "
// asm:   0x577f01b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f020: mov esi, 2
// asm:   0x577f025: mov rdi, r13
// asm:   0x577f028: mov rdx, rax
// asm:   0x577f02b: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f030: mov rax, qword ptr [r12]
// asm:   0x577f034: mov rsi, qword ptr [rax + 0x210]
// asm:   0x577f03b: mov rdi, r12
// asm:   0x577f03e: call qword ptr [rax + 0x208]  ; vtable slot 13
// asm:   0x577f044: mov dword ptr [rsp + 0x14], eax
// asm:   0x577f048: lea rbp, [rsp + 0x14]
// asm:   0x577f04d: mov rdi, rbp
// asm:   0x577f050: xor esi, esi
// asm:   0x577f052: call 0x55b73e0  ; System_Int32__ToString()
// asm:   0x577f057: mov esi, 3
// asm:   0x577f05c: mov rdi, r13
// asm:   0x577f05f: mov rdx, rax
// asm:   0x577f062: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f067: lea rdi, [rip + 0x1b53092]  ; "; "
// asm:   0x577f06e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f073: mov esi, 4
// asm:   0x577f078: mov rdi, r13
// asm:   0x577f07b: mov rdx, rax
// asm:   0x577f07e: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f083: mov rdi, r13
// asm:   0x577f086: xor esi, esi
// asm:   0x577f088: call 0x5402910  ; System_String__Concat()
// asm:   0x577f08d: mov qword ptr [rsp + 0x18], rax
// asm:   0x577f092: lea rdi, [rip + 0x1b69d27]  ; "SocketException caught: "
// asm:   0x577f099: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f09e: mov qword ptr [rsp + 8], rax
// asm:   0x577f0a3: mov rax, qword ptr [r12]
// asm:   0x577f0a7: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577f0ae: mov rdi, r12
// asm:   0x577f0b1: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577f0b7: mov r13, rax
// asm:   0x577f0ba: mov rax, qword ptr [r12]
// asm:   0x577f0be: mov rsi, qword ptr [rax + 0x210]
// asm:   0x577f0c5: mov rdi, r12
// asm:   0x577f0c8: call qword ptr [rax + 0x208]  ; vtable slot 13
// asm:   0x577f0ce: mov dword ptr [rsp + 0x14], eax
// asm:   0x577f0d2: mov rdi, rbp
// asm:   0x577f0d5: xor esi, esi
// asm:   0x577f0d7: call 0x55b73e0  ; System_Int32__ToString()
// asm:   0x577f0dc: mov rbp, rax
// asm:   0x577f0df: lea rdi, [rip + 0x1b4efb2]  ; " ErrorCode: "
// asm:   0x577f0e6: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f0eb: mov rdi, qword ptr [rsp + 8]
// asm:   0x577f0f0: mov rsi, r13
// asm:   0x577f0f3: mov rdx, rax
// asm:   0x577f0f6: mov rcx, rbp
// asm:   0x577f0f9: xor r8d, r8d
// asm:   0x577f0fc: call 0x5402810  ; System_String__Concat()
// asm:   0x577f101: mov qword ptr [rsp + 8], r12
// asm:   0x577f106: jmp 0x577ee40
// asm:   0x577f10b: lea rdi, [rip + 0x1af8fae]  ; TypeInfo_System_Exception
// asm:   0x577f112: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f117: mov rcx, qword ptr [r12]
// asm:   0x577f11b: mov rsi, qword ptr [rcx]
// asm:   0x577f11e: mov rdi, rax
// asm:   0x577f121: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577f126: test al, al
// asm:   0x577f128: je 0x577f397
// asm:   0x577f12e: mov r12, qword ptr [r12]
// asm:   0x577f132: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577f137: mov rdi, qword ptr [rsp]
// asm:   0x577f13b: mov esi, 2
// asm:   0x577f140: xor edx, edx
// asm:   0x577f142: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577f147: test al, al
// asm:   0x577f149: je 0x577ee60
// asm:   0x577f14f: test r12, r12
// asm:   0x577f152: mov rax, qword ptr [rsp + 0x20]
// asm:   0x577f157: cmovne rax, r12
// asm:   0x577f15b: mov qword ptr [rsp + 0x20], rax
// asm:   0x577f160: je 0x577f188
// asm:   0x577f162: cmp qword ptr [rsp + 0x20], 0
// asm:   0x577f168: je 0x577f362
// asm:   0x577f16e: mov rdi, qword ptr [rsp + 0x20]
// asm:   0x577f173: mov rax, qword ptr [rdi]
// asm:   0x577f176: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577f17d: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577f183: mov rbp, rax
// asm:   0x577f186: jmp 0x577f18a
// asm:   0x577f188: xor ebp, ebp
// asm:   0x577f18a: lea rdi, [rip + 0x1b52f6f]  ; "; "
// asm:   0x577f191: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f196: mov rdi, qword ptr [rsp + 0x18]
// asm:   0x577f19b: mov rsi, rbp
// asm:   0x577f19e: mov rdx, rax
// asm:   0x577f1a1: xor ecx, ecx
// asm:   0x577f1a3: call 0x5401f10  ; System_String__Concat()
// asm:   0x577f1a8: mov qword ptr [rsp + 0x18], rax
// asm:   0x577f1ad: lea rdi, [rip + 0x1b5c16c]  ; "Exception caught: "
// asm:   0x577f1b4: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f1b9: mov r13, rax
// asm:   0x577f1bc: mov esi, 0
// asm:   0x577f1c1: test r12, r12
// asm:   0x577f1c4: je 0x577ee36
// asm:   0x577f1ca: mov rax, qword ptr [r12]
// asm:   0x577f1ce: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577f1d5: mov rdi, r12
// asm:   0x577f1d8: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577f1de: mov rsi, rax
// asm:   0x577f1e1: jmp 0x577ee36
// asm:   0x577f367: mov esi, 1
// asm:   0x577f36c: mov rdi, r13
// asm:   0x577f36f: xor edx, edx
// asm:   0x577f371: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f376: lea rdi, [rip + 0x1b4e9c3]  ; " "
// asm:   0x577f37d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f382: mov esi, 2
// asm:   0x577f387: mov rdi, r13
// asm:   0x577f38a: mov rdx, rax
// asm:   0x577f38d: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f392: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x577f397: mov edi, 8
// asm:   0x577f39c: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577f3a1: mov rcx, qword ptr [r12]
// asm:   0x577f3a5: mov qword ptr [rax], rcx
// asm:   0x577f3a8: lea rsi, [rip + 0x16ae151]
// asm:   0x577f3af: mov rdi, rax
// asm:   0x577f3b2: xor edx, edx
// asm:   0x577f3b4: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577f3b9: jmp 0x577f3bb
// asm:   0x577f3bb: mov r12, rax
// asm:   0x577f3be: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577f3c3: mov rdi, r12
// asm:   0x577f3c6: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577f3cb: mov rdi, rax
// asm:   0x577f3ce: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketUdp__DnsAndConnect
               (ExitGames_Client_Photon_SocketUdp_o *__this,MethodInfo *method)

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
  
  if (Il2CppMethodInitialized_075449d5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_SocketUdp_ReceiveLoop);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Net_Sockets_Socket);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ThreadStart);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_Thread);
    il2cpp_codegen_initialize_runtime_metadata(&"Failed to connect to server after testing each known IP. Error(s): ");
    Il2CppMethodInitialized_075449d5 = '\x01';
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
        goto label_0577f1f2;
        uVar9 = uVar9 + 1;
        uVar1 = (uint)pSVar4->max_length;
        uVar5 = (ulong)uVar1;
      } while ((long)uVar9 < (long)(int)uVar1);
    }
    pSVar6 = *targetAddress;
    if (pSVar6 != (System_Net_Sockets_Socket_o *)0x0) {
label_0577f1f2:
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
                       (intptr_t)MethodInfo_ExitGames_Client_Photon_SocketUdp_ReceiveLoop,(MethodInfo *)0x0);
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


// ExitGames.Client.Photon.SocketUdp$$ReceiveLoop
// il2cpp: void ExitGames_Client_Photon_SocketUdp__ReceiveLoop (ExitGames_Client_Photon_SocketUdp_o* __this, const MethodInfo* method);
// 0x577f3e0
// fidelity: the machine code has facts this C leaves out:
//   string literal " "
//   string literal "' Message: "
//   string literal " Exception: "
// eh: try 0x577f473..0x577f4be -> pad 0x577f4c9 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Net_Sockets_SocketException]
// eh: try 0x577f4e5..0x577f78d -> pad 0x577fa0c (+1 call sites) cleanup
// eh: try 0x577f987..0x577f9af -> pad 0x577fa20 (+1 call sites) catch Il2CppExceptionWrapper, cleanup
// eh: try 0x577f9f4..0x577fa05 -> pad 0x577fa0a cleanup
// eh: try 0x577fa10..0x577fa15 -> pad 0x577fa54 catch (...) [compiler noexcept guard]
// eh: try 0x577fa3a..0x577fa3f -> pad 0x577fa44 cleanup
// eh: try 0x577fa48..0x577fa52 -> pad 0x577fa54 catch (...) [compiler noexcept guard]
// asm: 300 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x577f45d: nop dword ptr [rax]
// asm:   0x577f4c3: jmp 0x577f4cb
// asm:   0x577f4c5: jmp 0x577f4cb
// asm:   0x577f4c7: jmp 0x577f4cb
// asm:   0x577f4c9: jmp 0x577f4cb
// asm:   0x577f4cb: mov qword ptr [rsp], rax
// asm:   0x577f4cf: cmp edx, 1
// asm:   0x577f4d2: jne 0x577fa15
// asm:   0x577f4d8: mov rdi, qword ptr [rsp]
// asm:   0x577f4dc: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577f4e1: mov qword ptr [rsp], rax
// asm:   0x577f4e5: lea rdi, [rip + 0x1afd9d4]  ; TypeInfo_System_Net_Sockets_SocketException
// asm:   0x577f4ec: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f4f1: mov rcx, qword ptr [rsp]
// asm:   0x577f4f5: mov rcx, qword ptr [rcx]
// asm:   0x577f4f8: mov rsi, qword ptr [rcx]
// asm:   0x577f4fb: mov rdi, rax
// asm:   0x577f4fe: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577f503: test al, al
// asm:   0x577f505: je 0x577f773
// asm:   0x577f50b: mov rax, qword ptr [rsp]
// asm:   0x577f50f: mov rax, qword ptr [rax]
// asm:   0x577f512: mov qword ptr [rsp], rax
// asm:   0x577f516: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577f51b: mov eax, dword ptr [rbx + 0x1c]
// asm:   0x577f51e: test eax, eax
// asm:   0x577f520: je 0x577f460
// asm:   0x577f526: cmp eax, 3
// asm:   0x577f529: je 0x577f460
// asm:   0x577f52f: mov rdi, rbx
// asm:   0x577f532: mov esi, 1
// asm:   0x577f537: xor edx, edx
// asm:   0x577f539: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577f53e: test al, al
// asm:   0x577f540: je 0x577f92f
// asm:   0x577f546: lea rdi, [rip + 0x1af53eb]  ; TypeInfo_string_array
// asm:   0x577f54d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f552: mov rdi, rax
// asm:   0x577f555: mov esi, 0xc
// asm:   0x577f55a: call 0x30d6180  ; SZArrayNew()
// asm:   0x577f55f: mov qword ptr [rsp + 0x10], rax
// asm:   0x577f564: test rax, rax
// asm:   0x577f567: je 0x577fa05
// asm:   0x577f56d: lea rdi, [rip + 0x1b66fdc]  ; "Receive issue. State: "
// asm:   0x577f574: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f579: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x577f57e: xor esi, esi
// asm:   0x577f580: mov rdx, rax
// asm:   0x577f583: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f588: mov eax, dword ptr [rbx + 0x1c]
// asm:   0x577f58b: mov dword ptr [rsp + 0x18], eax
// asm:   0x577f58f: lea rdi, [rip + 0x1afc2da]  ; TypeInfo_ExitGames_Client_Photon_PhotonSocketState
// asm:   0x577f596: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f59b: mov qword ptr [rsp + 0x20], rax
// asm:   0x577f5a0: mov qword ptr [rsp + 0x28], 0xffffffffffffffff
// asm:   0x577f5a9: mov eax, dword ptr [rsp + 0x18]
// asm:   0x577f5ad: mov dword ptr [rsp + 0x30], eax
// asm:   0x577f5b1: lea rdi, [rsp + 0x20]
// asm:   0x577f5b6: xor esi, esi
// asm:   0x577f5b8: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x577f5bd: mov esi, 1
// asm:   0x577f5c2: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x577f5c7: mov rdx, rax
// asm:   0x577f5ca: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f5cf: lea rdi, [rip + 0x1b51aca]  ; ". Server: '"
// asm:   0x577f5d6: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f5db: mov esi, 2
// asm:   0x577f5e0: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x577f5e5: mov rdx, rax
// asm:   0x577f5e8: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f5ed: mov rdx, qword ptr [rbx + 0x30]
// asm:   0x577f5f1: mov esi, 3
// asm:   0x577f5f6: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x577f5fb: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f600: lea rdi, [rip + 0x1b4ff69]  ; "' ErrorCode: "
// asm:   0x577f607: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f60c: mov esi, 4
// asm:   0x577f611: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x577f616: mov rdx, rax
// asm:   0x577f619: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f61e: cmp qword ptr [rsp], 0
// asm:   0x577f623: je 0x577fa05
// asm:   0x577f629: mov rdi, qword ptr [rsp]
// asm:   0x577f62d: mov rax, qword ptr [rdi]
// asm:   0x577f630: mov rsi, qword ptr [rax + 0x210]
// asm:   0x577f637: call qword ptr [rax + 0x208]  ; vtable slot 13
// asm:   0x577f63d: mov dword ptr [rsp + 0x1c], eax
// asm:   0x577f641: lea rdi, [rsp + 0x1c]
// asm:   0x577f646: xor esi, esi
// asm:   0x577f648: call 0x55b73e0  ; System_Int32__ToString()
// asm:   0x577f64d: mov esi, 5
// asm:   0x577f652: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x577f657: mov rdx, rax
// asm:   0x577f65a: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f65f: lea rdi, [rip + 0x1b4ec42]  ; " SocketErrorCode: "
// asm:   0x577f666: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f66b: mov esi, 6
// asm:   0x577f670: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x577f675: mov rdx, rax
// asm:   0x577f678: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f67d: mov rdi, qword ptr [rsp]
// asm:   0x577f681: xor esi, esi
// asm:   0x577f683: call 0x62b5580  ; System_Net_Sockets_SocketException__get_SocketErrorCode()
// asm:   0x577f688: mov dword ptr [rsp + 0x18], eax
// asm:   0x577f68c: lea rdi, [rip + 0x1afd825]  ; TypeInfo_System_Net_Sockets_SocketError
// asm:   0x577f693: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f698: mov qword ptr [rsp + 0x40], rax
// asm:   0x577f69d: mov qword ptr [rsp + 0x48], 0xffffffffffffffff
// asm:   0x577f6a6: mov eax, dword ptr [rsp + 0x18]
// asm:   0x577f6aa: mov dword ptr [rsp + 0x50], eax
// asm:   0x577f6ae: lea rdi, [rsp + 0x40]
// asm:   0x577f6b3: xor esi, esi
// asm:   0x577f6b5: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x577f6ba: mov esi, 7
// asm:   0x577f6bf: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x577f6c4: mov rdx, rax
// asm:   0x577f6c7: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f6cc: lea rdi, [rip + 0x1b4eaf5]  ; " Message: "
// asm:   0x577f6d3: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f6d8: mov esi, 8
// asm:   0x577f6dd: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x577f6e2: mov rdx, rax
// asm:   0x577f6e5: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f6ea: mov rdi, qword ptr [rsp]
// asm:   0x577f6ee: mov rax, qword ptr [rdi]
// asm:   0x577f6f1: mov rsi, qword ptr [rax + 0x190]
// asm:   0x577f6f8: call qword ptr [rax + 0x188]  ; vtable slot 5
// asm:   0x577f6fe: mov esi, 9
// asm:   0x577f703: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x577f708: mov rdx, rax
// asm:   0x577f70b: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f710: mov rdi, r15
// asm:   0x577f713: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f718: mov esi, 0xa
// asm:   0x577f71d: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x577f722: mov rdx, rax
// asm:   0x577f725: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f72a: mov rdi, qword ptr [rsp]
// asm:   0x577f72e: mov rax, qword ptr [rdi]
// asm:   0x577f731: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577f738: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577f73e: mov esi, 0xb
// asm:   0x577f743: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x577f748: mov rdx, rax
// asm:   0x577f74b: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f750: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x577f755: xor esi, esi
// asm:   0x577f757: call 0x5402910  ; System_String__Concat()
// asm:   0x577f75c: mov rdi, rbx
// asm:   0x577f75f: mov esi, 1
// asm:   0x577f764: mov rdx, rax
// asm:   0x577f767: xor ecx, ecx
// asm:   0x577f769: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577f76e: jmp 0x577f93a
// asm:   0x577f773: mov rdi, r12
// asm:   0x577f776: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f77b: mov rcx, qword ptr [rsp]
// asm:   0x577f77f: mov rcx, qword ptr [rcx]
// asm:   0x577f782: mov rsi, qword ptr [rcx]
// asm:   0x577f785: mov rdi, rax
// asm:   0x577f788: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x577f78d: test al, al
// asm:   0x577f78f: je 0x577f9e0
// asm:   0x577f795: mov rax, qword ptr [rsp]
// asm:   0x577f799: mov rax, qword ptr [rax]
// asm:   0x577f79c: mov qword ptr [rsp + 0x10], rax
// asm:   0x577f7a1: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577f7a6: mov eax, dword ptr [rbx + 0x1c]
// asm:   0x577f7a9: test eax, eax
// asm:   0x577f7ab: je 0x577f460
// asm:   0x577f7b1: cmp eax, 3
// asm:   0x577f7b4: je 0x577f460
// asm:   0x577f7ba: mov rdi, rbx
// asm:   0x577f7bd: mov esi, 1
// asm:   0x577f7c2: xor edx, edx
// asm:   0x577f7c4: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x577f7c9: test al, al
// asm:   0x577f7cb: je 0x577f948
// asm:   0x577f7d1: lea rdi, [rip + 0x1af5160]  ; TypeInfo_string_array
// asm:   0x577f7d8: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f7dd: mov rdi, rax
// asm:   0x577f7e0: mov esi, 8
// asm:   0x577f7e5: call 0x30d6180  ; SZArrayNew()
// asm:   0x577f7ea: mov qword ptr [rsp], rax
// asm:   0x577f7ee: test rax, rax
// asm:   0x577f7f1: je 0x577fa05
// asm:   0x577f7f7: lea rdi, [rip + 0x1b66d52]  ; "Receive issue. State: "
// asm:   0x577f7fe: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f803: mov rdi, qword ptr [rsp]
// asm:   0x577f807: xor esi, esi
// asm:   0x577f809: mov rdx, rax
// asm:   0x577f80c: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f811: mov eax, dword ptr [rbx + 0x1c]
// asm:   0x577f814: mov dword ptr [rsp + 0x18], eax
// asm:   0x577f818: lea rdi, [rip + 0x1afc051]  ; TypeInfo_ExitGames_Client_Photon_PhotonSocketState
// asm:   0x577f81f: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f824: mov qword ptr [rsp + 0x20], rax
// asm:   0x577f829: mov qword ptr [rsp + 0x28], 0xffffffffffffffff
// asm:   0x577f832: mov eax, dword ptr [rsp + 0x18]
// asm:   0x577f836: mov dword ptr [rsp + 0x30], eax
// asm:   0x577f83a: lea rdi, [rsp + 0x20]
// asm:   0x577f83f: xor esi, esi
// asm:   0x577f841: call 0x55f8fa0  ; System_Enum__ToString()
// asm:   0x577f846: mov esi, 1
// asm:   0x577f84b: mov rdi, qword ptr [rsp]
// asm:   0x577f84f: mov rdx, rax
// asm:   0x577f852: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f857: lea rdi, [rip + 0x1b51842]  ; ". Server: '"
// asm:   0x577f85e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f863: mov esi, 2
// asm:   0x577f868: mov rdi, qword ptr [rsp]
// asm:   0x577f86c: mov rdx, rax
// asm:   0x577f86f: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f874: mov rdx, qword ptr [rbx + 0x30]
// asm:   0x577f878: mov esi, 3
// asm:   0x577f87d: mov rdi, qword ptr [rsp]
// asm:   0x577f881: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f886: mov rdi, r13
// asm:   0x577f889: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f88e: mov esi, 4
// asm:   0x577f893: mov rdi, qword ptr [rsp]
// asm:   0x577f897: mov rdx, rax
// asm:   0x577f89a: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f89f: cmp qword ptr [rsp + 0x10], 0
// asm:   0x577f8a5: je 0x577fa05
// asm:   0x577f8ab: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x577f8b0: mov rax, qword ptr [rdi]
// asm:   0x577f8b3: mov rsi, qword ptr [rax + 0x190]
// asm:   0x577f8ba: call qword ptr [rax + 0x188]  ; vtable slot 5
// asm:   0x577f8c0: mov esi, 5
// asm:   0x577f8c5: mov rdi, qword ptr [rsp]
// asm:   0x577f8c9: mov rdx, rax
// asm:   0x577f8cc: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f8d1: mov rdi, rbp
// asm:   0x577f8d4: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x577f8d9: mov esi, 6
// asm:   0x577f8de: mov rdi, qword ptr [rsp]
// asm:   0x577f8e2: mov rdx, rax
// asm:   0x577f8e5: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f8ea: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x577f8ef: mov rax, qword ptr [rdi]
// asm:   0x577f8f2: mov rsi, qword ptr [rax + 0x170]
// asm:   0x577f8f9: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x577f8ff: mov esi, 7
// asm:   0x577f904: mov rdi, qword ptr [rsp]
// asm:   0x577f908: mov rdx, rax
// asm:   0x577f90b: call 0x2ac8d10  ; il2cpp_codegen_array_set_ref()
// asm:   0x577f910: mov rdi, qword ptr [rsp]
// asm:   0x577f914: xor esi, esi
// asm:   0x577f916: call 0x5402910  ; System_String__Concat()
// asm:   0x577f91b: mov rdi, rbx
// asm:   0x577f91e: mov esi, 1
// asm:   0x577f923: mov rdx, rax
// asm:   0x577f926: xor ecx, ecx
// asm:   0x577f928: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x577f92d: jmp 0x577f948
// asm:   0x577f92f: cmp qword ptr [rsp], 0
// asm:   0x577f934: je 0x577fa05
// asm:   0x577f93a: mov rdi, qword ptr [rsp]
// asm:   0x577f93e: xor esi, esi
// asm:   0x577f940: call 0x62b5580  ; System_Net_Sockets_SocketException__get_SocketErrorCode()
// asm:   0x577f945: mov dword ptr [rbx + 0x20], eax
// asm:   0x577f948: mov rdi, rbx
// asm:   0x577f94b: mov esi, 0x40f
// asm:   0x577f950: xor edx, edx
// asm:   0x577f952: call 0x575b830  ; ExitGames_Client_Photon_IPhotonSocket__HandleException()
// asm:   0x577f957: jmp 0x577f460
// asm:   0x577f9d8: mov rdi, rbp
// asm:   0x577f9db: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x577f9e0: mov edi, 8
// asm:   0x577f9e5: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x577f9ea: mov rcx, qword ptr [rsp]
// asm:   0x577f9ee: mov rcx, qword ptr [rcx]
// asm:   0x577f9f1: mov qword ptr [rax], rcx
// asm:   0x577f9f4: lea rsi, [rip + 0x16adb05]
// asm:   0x577f9fb: mov rdi, rax
// asm:   0x577f9fe: xor edx, edx
// asm:   0x577fa00: call 0x6e255c0  ; __cxa_throw()
// asm:   0x577fa05: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x577fa0a: jmp 0x577fa0c
// asm:   0x577fa0c: mov qword ptr [rsp], rax
// asm:   0x577fa10: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577fa15: mov rdi, qword ptr [rsp]
// asm:   0x577fa19: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x577fa1e: jmp 0x577fa20
// asm:   0x577fa20: mov qword ptr [rsp], rax
// asm:   0x577fa24: cmp edx, 1
// asm:   0x577fa27: jne 0x577fa48
// asm:   0x577fa29: mov rdi, qword ptr [rsp]
// asm:   0x577fa2d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x577fa32: mov rbp, qword ptr [rax]
// asm:   0x577fa35: mov qword ptr [rsp + 0x20], rbp
// asm:   0x577fa3a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x577fa3f: jmp 0x577f9b1
// asm:   0x577fa44: mov qword ptr [rsp], rax
// asm:   0x577fa48: lea rdi, [rsp + 0x20]
// asm:   0x577fa4d: call 0x2fc9c10  ; il2cpp_runtime_helper_02fc9c10()
// asm:   0x577fa52: jmp 0x577fa15
// asm:   0x577fa54: mov rdi, rax
// asm:   0x577fa57: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SocketUdp__ReceiveLoop
               (ExitGames_Client_Photon_SocketUdp_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Net_Sockets_Socket_o *pSVar2;
  bool bVar3;
  uint32_t length;
  int32_t length_00;
  System_Byte_array *buffer;
  bool abStack_79 [13];
  undefined4 uStack_6c;
  undefined8 uStack_68;
  bool *pbStack_60;
  Il2CppObject **ppIStack_58;
  Il2CppObject *apIStack_50 [4];
  
  if (Il2CppMethodInitialized_075449d6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    Il2CppMethodInitialized_075449d6 = '\x01';
  }
  uStack_6c = 0;
  apIStack_50[0] = (Il2CppObject *)0x0;
  abStack_79[0] = false;
  length = ExitGames_Client_Photon_IPhotonSocket__get_MTU
                     ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,(MethodInfo *)0x0);
  buffer = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
  while( true ) {
    if ((__this->fields)._State_k__BackingField != 2) {
      apIStack_50[0] = (__this->fields).syncer;
      abStack_79[0] = false;
      uStack_68 = 0;
      pbStack_60 = abStack_79;
      ppIStack_58 = apIStack_50;
      System_Threading_Monitor__Enter_552d580(apIStack_50[0],pbStack_60,(MethodInfo *)0x0);
      iVar1 = (__this->fields)._State_k__BackingField;
      if ((iVar1 != 0) && (iVar1 != 3)) {
        (*(__this->klass->vtable)._5_Disconnect.methodPtr)
                  (__this,(__this->klass->vtable)._5_Disconnect.method);
      }
      if (abStack_79[0] != false) {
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


