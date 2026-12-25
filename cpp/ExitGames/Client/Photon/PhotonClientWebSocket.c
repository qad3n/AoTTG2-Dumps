// Type: ExitGames.Client.Photon.PhotonClientWebSocket
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/PhotonClientWebSocket.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.PhotonClientWebSocket$$.ctor
// il2cpp: void ExitGames_Client_Photon_PhotonClientWebSocket___ctor (ExitGames_Client_Photon_PhotonClientWebSocket_o* __this, ExitGames_Client_Photon_PeerBase_o* peerBase, const MethodInfo* method);
// 0x5761e50

void ExitGames_Client_Photon_PhotonClientWebSocket___ctor
               (ExitGames_Client_Photon_PhotonClientWebSocket_o *__this,
               ExitGames_Client_Photon_PeerBase_o *peerBase,MethodInfo *method)

{
  bool bVar1;
  
  if (Il2CppMethodInitialized_07544948 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonClientWebSocket");
    Il2CppMethodInitialized_07544948 = '\x01';
  }
  ExitGames_Client_Photon_IPhotonSocket___ctor
            ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,peerBase,(MethodInfo *)0x0);
  bVar1 = ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel
                    ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,3,(MethodInfo *)0x0);
  if (bVar1) {
    ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn
              ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,3,"PhotonClientWebSocket",(MethodInfo *)0x0);
    return;
  }
  return;
}


// ExitGames.Client.Photon.PhotonClientWebSocket$$Connect
// il2cpp: bool ExitGames_Client_Photon_PhotonClientWebSocket__Connect (ExitGames_Client_Photon_PhotonClientWebSocket_o* __this, const MethodInfo* method);
// 0x5761ec0

bool ExitGames_Client_Photon_PhotonClientWebSocket__Connect
               (ExitGames_Client_Photon_PhotonClientWebSocket_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_Threading_ThreadStart_o *__this_00;
  System_Threading_Thread_o *__this_01;
  
  if (Il2CppMethodInitialized_07544949 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_PhotonClientWebSocket_AsyncConnectAndReceive);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ThreadStart);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_Thread);
    Il2CppMethodInitialized_07544949 = '\x01';
  }
  bVar1 = ExitGames_Client_Photon_IPhotonSocket__Connect
                    ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,(MethodInfo *)0x0);
  if (bVar1) {
    (__this->fields)._State_k__BackingField = 1;
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_ThreadStart);
    System_Threading_ThreadStart___ctor
              (__this_00,(Il2CppObject *)__this,
               (intptr_t)MethodInfo_ExitGames_Client_Photon_PhotonClientWebSocket_AsyncConnectAndReceive,
               (MethodInfo *)0x0);
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_Thread);
    System_Threading_Thread___ctor(__this_01,__this_00,(MethodInfo *)0x0);
    if (__this_01 == (System_Threading_Thread_o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Threading_Thread__set_IsBackground(__this_01,true,(MethodInfo *)0x0);
    System_Threading_Thread__Start(__this_01,(MethodInfo *)0x0);
  }
  return bVar1;
}


// ExitGames.Client.Photon.PhotonClientWebSocket$$AsyncConnectAndReceive
// il2cpp: void ExitGames_Client_Photon_PhotonClientWebSocket__AsyncConnectAndReceive (ExitGames_Client_Photon_PhotonClientWebSocket_o* __this, const MethodInfo* method);
// 0x5761f90
// eh: try 0x57620ff..0x57624d2 -> pad 0x5762e10 (+12 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5762500..0x576251a -> pad 0x5762d40 cleanup
// eh: try 0x5762d04..0x5762d18 -> pad 0x5762f4a (+3 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5762d28..0x5762d39 -> pad 0x5762d3e cleanup
// eh: try 0x5762d43..0x5762d48 -> pad 0x5763062 catch (...) [compiler noexcept guard]
// eh: try 0x5762d77..0x5762dfe -> pad 0x5762e03 (+1 call sites) cleanup
// eh: try 0x5762e06..0x5762e0b -> pad 0x5763062 catch (...) [compiler noexcept guard]
// eh: try 0x5762e27..0x5762f34 -> pad 0x5762f39 (+1 call sites) cleanup
// eh: try 0x5762f3c..0x5762f41 -> pad 0x5763062 catch (...) [compiler noexcept guard]
// eh: try 0x5762f61..0x5763055 -> pad 0x5763055 (+1 call sites) cleanup
// eh: try 0x5763058..0x576305d -> pad 0x5763062 catch (...) [compiler noexcept guard]
// asm: 235 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57621be: jmp 0x57621e9
// asm:   0x5762497: nop word ptr [rax + rax]
// asm:   0x57624d7: jmp 0x57624df
// asm:   0x57624d9: jmp 0x57624df
// asm:   0x57624db: jmp 0x57624df
// asm:   0x57624dd: jmp 0x57624df
// asm:   0x57624df: mov rbx, rax
// asm:   0x57624e2: xor r12d, r12d
// asm:   0x57624e5: jmp 0x57624ec
// asm:   0x57624e7: jmp 0x57624e9
// asm:   0x57624e9: mov rbx, rax
// asm:   0x57624ec: cmp edx, 1
// asm:   0x57624ef: jne 0x5762d48
// asm:   0x57624f5: mov rdi, rbx
// asm:   0x57624f8: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57624fd: mov rbx, rax
// asm:   0x5762500: lea rdi, [rip + 0x1b15bb9]  ; TypeInfo_System_Exception
// asm:   0x5762507: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576250c: mov rcx, qword ptr [rbx]
// asm:   0x576250f: mov rsi, qword ptr [rcx]
// asm:   0x5762512: mov rdi, rax
// asm:   0x5762515: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x576251a: test al, al
// asm:   0x576251c: je 0x5762d18
// asm:   0x5762522: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5762527: test r12, r12
// asm:   0x576252a: je 0x576302e
// asm:   0x5762d18: mov edi, 8
// asm:   0x5762d1d: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5762d22: mov rcx, qword ptr [rbx]
// asm:   0x5762d25: mov qword ptr [rax], rcx
// asm:   0x5762d28: lea rsi, [rip + 0x16ca7d1]
// asm:   0x5762d2f: mov rdi, rax
// asm:   0x5762d32: xor edx, edx
// asm:   0x5762d34: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5762d39: jmp 0x5763055
// asm:   0x5762d3e: jmp 0x5762d40
// asm:   0x5762d40: mov rbx, rax
// asm:   0x5762d43: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5762d48: mov rdi, rbx
// asm:   0x5762d4b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5762d50: jmp 0x5762f4a
// asm:   0x5762d55: jmp 0x5762f4a
// asm:   0x5762d5a: jmp 0x5762f4a
// asm:   0x5762d5f: jmp 0x5762f4a
// asm:   0x5762d64: mov rbx, rax
// asm:   0x5762d67: cmp edx, 1
// asm:   0x5762d6a: jne 0x5762d48
// asm:   0x5762d6c: mov rdi, rbx
// asm:   0x5762d6f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5762d74: mov r15, rax
// asm:   0x5762d77: lea rdi, [rip + 0x1b15342]  ; TypeInfo_System_Exception
// asm:   0x5762d7e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5762d83: mov rcx, qword ptr [r15]
// asm:   0x5762d86: mov rsi, qword ptr [rcx]
// asm:   0x5762d89: mov rdi, rax
// asm:   0x5762d8c: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5762d91: test al, al
// asm:   0x5762d93: je 0x5762ddd
// asm:   0x5762d95: mov r15, qword ptr [r15]
// asm:   0x5762d98: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5762d9d: mov rbx, qword ptr [r14 + 0x28]
// asm:   0x5762da1: lea rdi, [rip + 0x1b71e88]  ; "AsyncConnectAndReceive() caught exception on {0}: {1}"
// asm:   0x5762da8: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5762dad: mov rdi, rax
// asm:   0x5762db0: mov rsi, rbx
// asm:   0x5762db3: mov rdx, r15
// asm:   0x5762db6: xor ecx, ecx
// asm:   0x5762db8: call 0x5402c50  ; System_String__Format()
// asm:   0x5762dbd: mov rdi, r14
// asm:   0x5762dc0: mov esi, 1
// asm:   0x5762dc5: mov rdx, rax
// asm:   0x5762dc8: xor ecx, ecx
// asm:   0x5762dca: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x5762dcf: test rbp, rbp
// asm:   0x5762dd2: jne 0x57622d3
// asm:   0x5762dd8: jmp 0x576302e
// asm:   0x5762ddd: mov edi, 8
// asm:   0x5762de2: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5762de7: mov rcx, qword ptr [r15]
// asm:   0x5762dea: mov qword ptr [rax], rcx
// asm:   0x5762ded: lea rsi, [rip + 0x16ca70c]
// asm:   0x5762df4: mov rdi, rax
// asm:   0x5762df7: xor edx, edx
// asm:   0x5762df9: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5762dfe: jmp 0x5763055
// asm:   0x5762e03: mov rbx, rax
// asm:   0x5762e06: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5762e0b: jmp 0x5762d48
// asm:   0x5762e10: mov rbx, rax
// asm:   0x5762e13: cmp edx, 1
// asm:   0x5762e16: jne 0x5762d48
// asm:   0x5762e1c: mov rdi, rbx
// asm:   0x5762e1f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5762e24: mov rbx, rax
// asm:   0x5762e27: lea rdi, [rip + 0x1b15292]  ; TypeInfo_System_Exception
// asm:   0x5762e2e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5762e33: mov rcx, qword ptr [rbx]
// asm:   0x5762e36: mov rsi, qword ptr [rcx]
// asm:   0x5762e39: mov rdi, rax
// asm:   0x5762e3c: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5762e41: test al, al
// asm:   0x5762e43: je 0x5762f13
// asm:   0x5762e49: mov rbp, qword ptr [rbx]
// asm:   0x5762e4c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5762e51: xor r15d, r15d
// asm:   0x5762e54: mov rdi, r14
// asm:   0x5762e57: mov esi, 1
// asm:   0x5762e5c: xor edx, edx
// asm:   0x5762e5e: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x5762e63: test al, al
// asm:   0x5762e65: lea rbx, [rip + 0x1b1b404]  ; TypeInfo_System_Uri
// asm:   0x5762e6c: je 0x5762114
// asm:   0x5762e72: xor ebx, ebx
// asm:   0x5762e74: mov rdi, r14
// asm:   0x5762e77: xor esi, esi
// asm:   0x5762e79: call 0x575a7d0  ; ExitGames_Client_Photon_IPhotonSocket__get_Listener()
// asm:   0x5762e7e: mov qword ptr [rsp], rax
// asm:   0x5762e82: mov r15, qword ptr [r14 + 0x28]
// asm:   0x5762e86: lea rdi, [rip + 0x1b6d413]  ; "). Exception: "
// asm:   0x5762e8d: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5762e92: mov r13, rax
// asm:   0x5762e95: lea rdi, [rip + 0x1b78c84]  ; "Failed to create a URI from ConnectAddress ("
// asm:   0x5762e9c: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5762ea1: mov r12, rax
// asm:   0x5762ea4: test rbp, rbp
// asm:   0x5762ea7: je 0x5762ec0
// asm:   0x5762ea9: mov rax, qword ptr [rbp]
// asm:   0x5762ead: mov rsi, qword ptr [rax + 0x170]
// asm:   0x5762eb4: mov rdi, rbp
// asm:   0x5762eb7: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x5762ebd: mov rbx, rax
// asm:   0x5762ec0: mov rdi, r12
// asm:   0x5762ec3: mov rsi, r15
// asm:   0x5762ec6: mov rdx, r13
// asm:   0x5762ec9: mov rcx, rbx
// asm:   0x5762ecc: xor r8d, r8d
// asm:   0x5762ecf: call 0x5402810  ; System_String__Concat()
// asm:   0x5762ed4: cmp qword ptr [rsp], 0
// asm:   0x5762ed9: je 0x576302e
// asm:   0x5762edf: mov rbp, rax
// asm:   0x5762ee2: lea rdi, [rip + 0x1b168d7]  ; TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener
// asm:   0x5762ee9: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5762eee: xor r15d, r15d
// asm:   0x5762ef1: xor edi, edi
// asm:   0x5762ef3: mov rsi, rax
// asm:   0x5762ef6: mov rdx, qword ptr [rsp]
// asm:   0x5762efa: mov ecx, 1
// asm:   0x5762eff: mov r8, rbp
// asm:   0x5762f02: call 0x2fc8170  ; il2cpp_runtime_helper_02fc8170()
// asm:   0x5762f07: lea rbx, [rip + 0x1b1b362]  ; TypeInfo_System_Uri
// asm:   0x5762f0e: jmp 0x5762114
// asm:   0x5762f13: mov edi, 8
// asm:   0x5762f18: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5762f1d: mov rcx, qword ptr [rbx]
// asm:   0x5762f20: mov qword ptr [rax], rcx
// asm:   0x5762f23: lea rsi, [rip + 0x16ca5d6]
// asm:   0x5762f2a: mov rdi, rax
// asm:   0x5762f2d: xor edx, edx
// asm:   0x5762f2f: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5762f34: jmp 0x5763055
// asm:   0x5762f39: mov rbx, rax
// asm:   0x5762f3c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5762f41: jmp 0x5762d48
// asm:   0x5762f46: jmp 0x5762f4a
// asm:   0x5762f48: jmp 0x5762f4a
// asm:   0x5762f4a: mov rbx, rax
// asm:   0x5762f4d: cmp edx, 1
// asm:   0x5762f50: jne 0x5762d48
// asm:   0x5762f56: mov rdi, rbx
// asm:   0x5762f59: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5762f5e: mov rbp, rax
// asm:   0x5762f61: lea rdi, [rip + 0x1b15158]  ; TypeInfo_System_Exception
// asm:   0x5762f68: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5762f6d: mov rcx, qword ptr [rbp]
// asm:   0x5762f71: mov rsi, qword ptr [rcx]
// asm:   0x5762f74: mov rdi, rax
// asm:   0x5762f77: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5762f7c: test al, al
// asm:   0x5762f7e: je 0x5763033
// asm:   0x5762f84: mov rbp, qword ptr [rbp]
// asm:   0x5762f88: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5762f8d: xor r13d, r13d
// asm:   0x5762f90: mov rdi, r14
// asm:   0x5762f93: xor esi, esi
// asm:   0x5762f95: call 0x575a7d0  ; ExitGames_Client_Photon_IPhotonSocket__get_Listener()
// asm:   0x5762f9a: mov qword ptr [rsp], rax
// asm:   0x5762f9e: mov rdi, r15
// asm:   0x5762fa1: xor esi, esi
// asm:   0x5762fa3: call 0x6273420  ; System_Uri__get_Host()
// asm:   0x5762fa8: mov qword ptr [rsp + 8], rax
// asm:   0x5762fad: lea rdi, [rip + 0x1b6d264]  ; ") failed: "
// asm:   0x5762fb4: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5762fb9: mov rbx, rax
// asm:   0x5762fbc: lea rdi, [rip + 0x1b77155]  ; "Dns.GetHostAddresses("
// asm:   0x5762fc3: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5762fc8: mov r15, rax
// asm:   0x5762fcb: test rbp, rbp
// asm:   0x5762fce: je 0x5762fe7
// asm:   0x5762fd0: mov rax, qword ptr [rbp]
// asm:   0x5762fd4: mov rsi, qword ptr [rax + 0x170]
// asm:   0x5762fdb: mov rdi, rbp
// asm:   0x5762fde: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x5762fe4: mov r13, rax
// asm:   0x5762fe7: mov rdi, r15
// asm:   0x5762fea: mov rsi, qword ptr [rsp + 8]
// asm:   0x5762fef: mov rdx, rbx
// asm:   0x5762ff2: mov rcx, r13
// asm:   0x5762ff5: xor r8d, r8d
// asm:   0x5762ff8: call 0x5402810  ; System_String__Concat()
// asm:   0x5762ffd: cmp qword ptr [rsp], 0
// asm:   0x5763002: je 0x576302e
// asm:   0x5763004: mov rbx, rax
// asm:   0x5763007: lea rdi, [rip + 0x1b167b2]  ; TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener
// asm:   0x576300e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5763013: xor edi, edi
// asm:   0x5763015: mov rsi, rax
// asm:   0x5763018: mov rdx, qword ptr [rsp]
// asm:   0x576301c: mov ecx, 3
// asm:   0x5763021: mov r8, rbx
// asm:   0x5763024: call 0x2fc8170  ; il2cpp_runtime_helper_02fc8170()
// asm:   0x5763029: jmp 0x57621e9
// asm:   0x5763033: mov edi, 8
// asm:   0x5763038: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x576303d: mov rcx, qword ptr [rbp]
// asm:   0x5763041: mov qword ptr [rax], rcx
// asm:   0x5763044: lea rsi, [rip + 0x16ca4b5]
// asm:   0x576304b: mov rdi, rax
// asm:   0x576304e: xor edx, edx
// asm:   0x5763050: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5763055: mov rbx, rax
// asm:   0x5763058: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576305d: jmp 0x5762d48
// asm:   0x5763062: mov rdi, rax
// asm:   0x5763065: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_PhotonClientWebSocket__AsyncConnectAndReceive
               (ExitGames_Client_Photon_PhotonClientWebSocket_o *__this,MethodInfo *method)

{
  System_String_o **targetAddress;
  System_Net_WebSockets_ClientWebSocket_o **targetAddress_00;
  int iVar1;
  System_Net_WebSockets_ClientWebSocketOptions_o *__this_00;
  ExitGames_Client_Photon_PeerBase_o *pEVar2;
  System_ArraySegment_byte__o SVar3;
  bool bVar4;
  bool bVar5;
  int32_t iVar6;
  uint uVar7;
  uint32_t length;
  System_Uri_o *pSVar8;
  System_String_o *pSVar9;
  System_Net_IPAddress_array *pSVar10;
  System_Net_WebSockets_ClientWebSocket_o *pSVar11;
  System_Threading_CancellationTokenSource_o *__this_01;
  System_Threading_CancellationToken_o SVar12;
  System_Threading_Tasks_Task_o *__this_02;
  System_AggregateException_o *pSVar13;
  System_String_o *pSVar14;
  System_IO_MemoryStream_o *__this_03;
  System_Byte_array *pSVar15;
  System_Threading_Tasks_Task_WebSocketReceiveResult__o *__this_04;
  System_String_array *pSVar16;
  System_Net_WebSockets_WebSocketReceiveResult_o *pSVar17;
  int64_t iVar18;
  ExitGames_Client_Photon_TrafficStats_o *pEVar19;
  uint uVar20;
  uint8_t uVar21;
  int32_t iStack_94;
  System_Enum_o SStack_90;
  int iStack_80;
  System_ArraySegment_byte__o SStack_78;
  System_Enum_o SStack_60;
  int32_t iStack_50;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  
  if (Il2CppMethodInitialized_0754494a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_get_Array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_ArraySegment_byte);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_CancellationTokenSource);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_CancellationToken);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Net_WebSockets_ClientWebSocket);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IO_MemoryStream);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonSocketState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_Tasks_TaskStatus);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Threading_Tasks_Task_WebSocketReceiveResult_get_Result);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Uri);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Net_WebSockets_WebSocketState);
    il2cpp_codegen_initialize_runtime_metadata(&" clientWebSocket.State: ");
    il2cpp_codegen_initialize_runtime_metadata(&" ");
    il2cpp_codegen_initialize_runtime_metadata(&"ClientWebSocket state: ");
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonClientWebSocket received 0 bytes. this.State: ");
    il2cpp_codegen_initialize_runtime_metadata(&"&IPv6");
    il2cpp_codegen_initialize_runtime_metadata(&"ClientWebSocket IsFaulted: ");
    il2cpp_codegen_initialize_runtime_metadata(&":");
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonClientWebSocket readTask.IsCanceled: ");
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonSocket.State is ");
    il2cpp_codegen_initialize_runtime_metadata(&" readTask.Status: ");
    il2cpp_codegen_initialize_runtime_metadata(&" but can't receive anymore. ClientWebSocket.State: ");
    Il2CppMethodInitialized_0754494a = '\x01';
  }
  SStack_78.fields._array = (System_Byte_array *)0x0;
  SStack_78.fields._offset = 0;
  SStack_78.fields._count = 0;
  iStack_94 = 0;
  pSVar9 = (__this->fields).ConnectAddress;
  pSVar8 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Uri);
  System_Uri___ctor(pSVar8,pSVar9,(MethodInfo *)0x0);
  if ((TypeInfo_System_Uri->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Uri);
  }
  targetAddress = &(__this->fields).ConnectAddress;
  bVar4 = System_Uri__op_Inequality(pSVar8,(System_Uri_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    if (pSVar8 == (System_Uri_o *)0x0) goto label_0576302e;
    iVar6 = System_Uri__get_HostNameType(pSVar8,(MethodInfo *)0x0);
    if (iVar6 == 2) {
      pSVar9 = System_Uri__get_Host(pSVar8,(MethodInfo *)0x0);
      pSVar10 = System_Net_Dns__GetHostAddresses(pSVar9,(MethodInfo *)0x0);
      if (pSVar10 == (System_Net_IPAddress_array *)0x0) {
        ThrowNullReferenceException();
      }
      uVar7 = (uint)pSVar10->max_length;
      if (0 < (int)uVar7) {
        uVar20 = 0;
        do {
          if (uVar7 <= uVar20) {
            ThrowIndexOutOfRangeException();
          }
          if (pSVar10->m_Items[(int)uVar20] == (System_Net_IPAddress_o *)0x0) {
            ThrowNullReferenceException();
          }
          iVar6 = System_Net_IPAddress__get_AddressFamily(pSVar10->m_Items[(int)uVar20],(MethodInfo *)0x0);
          if (iVar6 == 0x17) {
            (__this->fields)._AddressResolvedAsIpv6_k__BackingField = true;
            pSVar9 = System_String__Concat_52f0320
                               ((__this->fields).ConnectAddress,"&IPv6",(MethodInfo *)0x0);
            *targetAddress = pSVar9;
            Il2CppCodeGenWriteBarrier(targetAddress);
            break;
          }
          uVar20 = uVar20 + 1;
          uVar7 = (uint)pSVar10->max_length;
        } while ((int)uVar20 < (int)uVar7);
      }
    }
  }
  pSVar11 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Net_WebSockets_ClientWebSocket);
  System_Net_WebSockets_ClientWebSocket___ctor(pSVar11,(MethodInfo *)0x0);
  targetAddress_00 = &(__this->fields).clientWebSocket;
  (__this->fields).clientWebSocket = pSVar11;
  Il2CppCodeGenWriteBarrier(targetAddress_00);
  pSVar11 = (__this->fields).clientWebSocket;
  if (pSVar11 != (System_Net_WebSockets_ClientWebSocket_o *)0x0) {
    __this_00 = (pSVar11->fields)._options;
    pSVar9 = ExitGames_Client_Photon_IPhotonSocket__get_SerializationProtocol
                       ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,(MethodInfo *)0x0);
    if (__this_00 != (System_Net_WebSockets_ClientWebSocketOptions_o *)0x0) {
      System_Net_WebSockets_ClientWebSocketOptions__AddSubProtocol(__this_00,pSVar9,(MethodInfo *)0x0);
      __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_CancellationTokenSource);
      System_Threading_CancellationTokenSource___ctor_552f190(__this_01,7000,(MethodInfo *)0x0);
      pSVar11 = *targetAddress_00;
      pSVar9 = *targetAddress;
      pSVar8 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Uri);
      System_Uri___ctor(pSVar8,pSVar9,(MethodInfo *)0x0);
      if ((__this_01 != (System_Threading_CancellationTokenSource_o *)0x0) &&
         (SVar12 = System_Threading_CancellationTokenSource__get_Token(__this_01,(MethodInfo *)0x0),
         pSVar11 != (System_Net_WebSockets_ClientWebSocket_o *)0x0)) {
        __this_02 = System_Net_WebSockets_ClientWebSocket__ConnectAsync
                              (pSVar11,pSVar8,SVar12,(MethodInfo *)0x0);
        if (__this_02 == (System_Threading_Tasks_Task_o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Threading_Tasks_Task__Wait(__this_02,(MethodInfo *)0x0);
        bVar4 = System_Threading_Tasks_Task__get_IsFaulted(__this_02,(MethodInfo *)0x0);
        if (bVar4) {
          pSVar14 = (System_String_o *)0x0;
          pSVar13 = System_Threading_Tasks_Task__get_Exception(__this_02,(MethodInfo *)0x0);
          pSVar9 = "ClientWebSocket IsFaulted: ";
          if (pSVar13 != (System_AggregateException_o *)0x0) {
            pSVar14 = (*(pSVar13->klass->vtable)._3_ToString.methodPtr)
                                (pSVar13,(pSVar13->klass->vtable)._3_ToString.method);
          }
          pSVar9 = System_String__Concat_52f0320(pSVar9,pSVar14,(MethodInfo *)0x0);
          ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn
                    ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,1,pSVar9,(MethodInfo *)0x0);
        }
        pSVar11 = *targetAddress_00;
        if (pSVar11 != (System_Net_WebSockets_ClientWebSocket_o *)0x0) {
          iVar6 = (*(pSVar11->klass->vtable)._6_get_State.methodPtr)
                            (pSVar11,(pSVar11->klass->vtable)._6_get_State.method);
          if (iVar6 == 2) {
            (__this->fields)._State_k__BackingField = 2;
            pEVar2 = (__this->fields).peerBase;
            if (pEVar2 != (ExitGames_Client_Photon_PeerBase_o *)0x0) {
              (*(pEVar2->klass->vtable)._10_unknown.methodPtr)();
              iVar6 = ExitGames_Client_Photon_IPhotonSocket__get_MTU
                                ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,(MethodInfo *)0x0);
              __this_03 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_IO_MemoryStream);
              System_IO_MemoryStream___ctor_54654a0(__this_03,iVar6,(MethodInfo *)0x0);
              length = ExitGames_Client_Photon_IPhotonSocket__get_MTU
                                 ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,(MethodInfo *)0x0);
              pSVar15 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
              if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
              }
              System_ArraySegment_byte____ctor
                        (&SStack_78,pSVar15,(MethodInfo_4CBD0F0 *)MethodInfo_System_ArraySegment_byte_ctor);
              pSVar11 = *targetAddress_00;
              if (pSVar11 != (System_Net_WebSockets_ClientWebSocket_o *)0x0) {
                bVar4 = false;
label_05762427:
                iVar6 = (*(pSVar11->klass->vtable)._6_get_State.methodPtr)
                                  (pSVar11,(pSVar11->klass->vtable)._6_get_State.method);
                if (iVar6 != 2) {
                  iVar1 = (__this->fields)._State_k__BackingField;
                  if ((iVar1 != 0) && (iVar1 != 3)) {
                    SStack_90.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_PhotonSocketState;
                    SStack_90.monitor = (void *)0xffffffffffffffff;
                    iStack_80 = iVar1;
                    pSVar9 = System_Enum__ToString(&SStack_90,(MethodInfo *)0x0);
                    pSVar11 = *targetAddress_00;
                    if (pSVar11 == (System_Net_WebSockets_ClientWebSocket_o *)0x0) goto label_0576302e;
                    iStack_50 = (*(pSVar11->klass->vtable)._6_get_State.methodPtr)
                                          (pSVar11,(pSVar11->klass->vtable)._6_get_State.method);
                    SStack_60.klass = (System_Enum_c *)TypeInfo_System_Net_WebSockets_WebSocketState;
                    SStack_60.monitor = (void *)0xffffffffffffffff;
                    pSVar14 = System_Enum__ToString(&SStack_60,(MethodInfo *)0x0);
                    pSVar9 = System_String__Concat_5302810
                                       ("PhotonSocket.State is ",pSVar9," but can't receive anymore. ClientWebSocket.State: ",pSVar14,
                                        (MethodInfo *)0x0);
                    ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn
                              ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,3,pSVar9,(MethodInfo *)0x0);
                    pSVar11 = (__this->fields).clientWebSocket;
                    if (pSVar11 == (System_Net_WebSockets_ClientWebSocket_o *)0x0) goto label_0576302e;
                    iVar6 = (*(pSVar11->klass->vtable)._6_get_State.methodPtr)
                                      (pSVar11,(pSVar11->klass->vtable)._6_get_State.method);
                    if (iVar6 == 4) {
                      ExitGames_Client_Photon_IPhotonSocket__HandleException
                                ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,0x413,(MethodInfo *)0x0);
                    }
                    pSVar11 = *targetAddress_00;
                    if (pSVar11 == (System_Net_WebSockets_ClientWebSocket_o *)0x0) goto label_0576302e;
                    iVar6 = (*(pSVar11->klass->vtable)._6_get_State.methodPtr)
                                      (pSVar11,(pSVar11->klass->vtable)._6_get_State.method);
                    if (iVar6 == 6) {
                      ExitGames_Client_Photon_IPhotonSocket__HandleException
                                ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,0x414,(MethodInfo *)0x0);
                    }
                  }
                  (*(__this->klass->vtable)._5_Disconnect.methodPtr)
                            (__this,(__this->klass->vtable)._5_Disconnect.method);
                  return;
                }
                pSVar11 = *targetAddress_00;
                SVar3.fields._offset = SStack_78.fields._offset;
                SVar3.fields._count = SStack_78.fields._count;
                SVar3.fields._array = SStack_78.fields._array;
                if ((TypeInfo_System_Threading_CancellationToken->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init
                            ((Il2CppClass *)TypeInfo_System_Threading_CancellationToken);
                }
                SVar12 = System_Threading_CancellationToken__get_None((MethodInfo *)0x0);
                if (pSVar11 == (System_Net_WebSockets_ClientWebSocket_o *)0x0) {
                  ThrowNullReferenceException();
                }
                __this_04 = (*(pSVar11->klass->vtable)._11_ReceiveAsync.methodPtr)
                                      (pSVar11,SVar3,SVar12,(pSVar11->klass->vtable)._11_ReceiveAsync.method);
                if (__this_04 == (System_Threading_Tasks_Task_WebSocketReceiveResult__o *)0x0) {
                  ThrowNullReferenceException();
                }
                while (bVar5 = System_Threading_Tasks_Task__get_IsCompleted
                                         ((System_Threading_Tasks_Task_o *)__this_04,(MethodInfo *)0x0),
                      !bVar5) {
                  System_Threading_Tasks_Task__Wait_5547d80
                            ((System_Threading_Tasks_Task_o *)__this_04,0x32,(MethodInfo *)0x0);
                }
                bVar5 = System_Threading_Tasks_Task__get_IsCompleted
                                  ((System_Threading_Tasks_Task_o *)__this_04,(MethodInfo *)0x0);
                if (bVar5) {
                  pSVar11 = *targetAddress_00;
                  if (pSVar11 == (System_Net_WebSockets_ClientWebSocket_o *)0x0) goto label_0576302e;
                  iVar6 = (*(pSVar11->klass->vtable)._6_get_State.methodPtr)
                                    (pSVar11,(pSVar11->klass->vtable)._6_get_State.method);
                  if (iVar6 == 2) {
                    bVar5 = System_Threading_Tasks_Task__get_IsCanceled
                                      ((System_Threading_Tasks_Task_o *)__this_04,(MethodInfo *)0x0);
                    if (bVar5) {
                      pSVar16 = (System_String_array *)SZArrayNew(TypeInfo_string_array,8);
                      if (pSVar16 == (System_String_array *)0x0) goto label_0576302e;
                      if ((int)pSVar16->max_length == 0) {
label_05762cff:
                        ThrowIndexOutOfRangeException();
                      }
                      pSVar16->m_Items[0] = "PhotonClientWebSocket readTask.IsCanceled: ";
                      Il2CppCodeGenWriteBarrier(pSVar16->m_Items);
                      iStack_80 = System_Threading_Tasks_Task__get_Status
                                            ((System_Threading_Tasks_Task_o *)__this_04,(MethodInfo *)0x0);
                      SStack_90.klass = (System_Enum_c *)TypeInfo_System_Threading_Tasks_TaskStatus;
                      SStack_90.monitor = (void *)0xffffffffffffffff;
                      pSVar9 = System_Enum__ToString(&SStack_90,(MethodInfo *)0x0);
                      if ((pSVar16->max_length & 0xfffffffe) == 0) goto label_05762cff;
                      pSVar16->m_Items[1] = pSVar9;
                      Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 1);
                      if ((uint)pSVar16->max_length < 3) goto label_05762cff;
                      pSVar16->m_Items[2] = " ";
                      Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 2);
                      if ((pSVar16->max_length & 0xfffffffc) == 0) goto label_05762cff;
                      pSVar16->m_Items[3] = (__this->fields)._ServerAddress_k__BackingField;
                      Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 3);
                      if ((uint)pSVar16->max_length < 5) goto label_05762cff;
                      pSVar16->m_Items[4] = ":";
                      Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 4);
                      iStack_94 = (__this->fields)._ServerPort_k__BackingField;
                      pSVar9 = System_Int32__ToString(&iStack_94,(MethodInfo *)0x0);
                      if ((uint)pSVar16->max_length < 6) goto label_05762cff;
                      pSVar16->m_Items[5] = pSVar9;
                      Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 5);
                      if ((uint)pSVar16->max_length < 7) goto label_05762cff;
                      pSVar16->m_Items[6] = " ";
                      Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 6);
                      pSVar11 = *targetAddress_00;
                      if (pSVar11 == (System_Net_WebSockets_ClientWebSocket_o *)0x0) goto label_0576302e;
                      pSVar9 = (*(pSVar11->klass->vtable)._5_get_CloseStatusDescription.methodPtr)
                                         (pSVar11,(pSVar11->klass->vtable)._5_get_CloseStatusDescription.
                                                  method);
                      if ((pSVar16->max_length & 0xfffffff8) == 0) goto label_05762cff;
                      pSVar16->m_Items[7] = pSVar9;
                      Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 7);
                      pSVar9 = System_String__Concat_5302910(pSVar16,(MethodInfo *)0x0);
                      uVar21 = 1;
                    }
                    else {
                      pSVar17 = System_Threading_Tasks_Task_object___get_Result
                                          ((System_Threading_Tasks_Task_object__o *)__this_04,
                                           (MethodInfo_41B4760 *)
                                           MethodInfo_System_Threading_Tasks_Task_WebSocketReceiveResult_get_Result
                                          );
                      if (pSVar17 == (System_Net_WebSockets_WebSocketReceiveResult_o *)0x0) goto label_0576302e;
                      if ((pSVar17->fields)._Count_k__BackingField != 0) {
                        pSVar17 = System_Threading_Tasks_Task_object___get_Result
                                            ((System_Threading_Tasks_Task_object__o *)__this_04,
                                             (MethodInfo_41B4760 *)
                                             MethodInfo_System_Threading_Tasks_Task_WebSocketReceiveResult_get_Result
                                            );
                        if (pSVar17 == (System_Net_WebSockets_WebSocketReceiveResult_o *)0x0)
                        goto label_0576302e;
                        if ((pSVar17->fields)._EndOfMessage_k__BackingField == false) {
                          if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
                            il2cpp_codegen_runtime_class_init
                                      ((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
                          }
                          pSVar15 = SStack_78.fields._array;
                          pSVar17 = System_Threading_Tasks_Task_object___get_Result
                                              ((System_Threading_Tasks_Task_object__o *)__this_04,
                                               (MethodInfo_41B4760 *)
                                               MethodInfo_System_Threading_Tasks_Task_WebSocketReceiveResult_get_Result
                                              );
                          if ((pSVar17 == (System_Net_WebSockets_WebSocketReceiveResult_o *)0x0) ||
                             (__this_03 == (System_IO_MemoryStream_o *)0x0)) goto label_0576302e;
                          (*(__this_03->klass->vtable)._36_Write.methodPtr)
                                    (__this_03,pSVar15,0,(pSVar17->fields)._Count_k__BackingField,
                                     (__this_03->klass->vtable)._36_Write.method);
                          bVar4 = true;
                        }
                        else {
                          if (bVar4) {
                            if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
                              il2cpp_codegen_runtime_class_init
                                        ((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
                            }
                            pSVar15 = SStack_78.fields._array;
                            pSVar17 = System_Threading_Tasks_Task_object___get_Result
                                                ((System_Threading_Tasks_Task_object__o *)__this_04,
                                                 (MethodInfo_41B4760 *)
                                                 MethodInfo_System_Threading_Tasks_Task_WebSocketReceiveResult_get_Result
                                                );
                            if ((pSVar17 == (System_Net_WebSockets_WebSocketReceiveResult_o *)0x0) ||
                               (__this_03 == (System_IO_MemoryStream_o *)0x0)) goto label_0576302e;
                            (*(__this_03->klass->vtable)._36_Write.methodPtr)
                                      (__this_03,pSVar15,0,(pSVar17->fields)._Count_k__BackingField,
                                       (__this_03->klass->vtable)._36_Write.method);
                            iVar18 = (*(__this_03->klass->vtable)._11_get_Length.methodPtr)
                                               (__this_03,(__this_03->klass->vtable)._11_get_Length.method);
                            iVar6 = (int32_t)iVar18;
                            pSVar15 = (*(__this_03->klass->vtable)._39_GetBuffer.methodPtr)
                                                (__this_03,(__this_03->klass->vtable)._39_GetBuffer.method);
                            if (pSVar15 == (System_Byte_array *)0x0) goto label_0576302e;
                            if ((uint)pSVar15->max_length < 6) goto label_05762cff;
                            uVar21 = pSVar15->m_Items[5];
                            bVar4 = false;
                            ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram
                                      ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,pSVar15,iVar6,true,
                                       (MethodInfo *)0x0);
                            (*(__this_03->klass->vtable)._32_SetLength.methodPtr)
                                      (__this_03,0,(__this_03->klass->vtable)._32_SetLength.method);
                            (*(__this_03->klass->vtable)._13_set_Position.methodPtr)
                                      (__this_03,0,(__this_03->klass->vtable)._13_set_Position.method);
                          }
                          else {
                            pSVar17 = System_Threading_Tasks_Task_object___get_Result
                                                ((System_Threading_Tasks_Task_object__o *)__this_04,
                                                 (MethodInfo_41B4760 *)
                                                 MethodInfo_System_Threading_Tasks_Task_WebSocketReceiveResult_get_Result
                                                );
                            if (pSVar17 == (System_Net_WebSockets_WebSocketReceiveResult_o *)0x0)
                            goto label_0576302e;
                            iVar6 = (pSVar17->fields)._Count_k__BackingField;
                            if ((TypeInfo_System_ArraySegment_byte->_2).cctor_finished_or_no_cctor == 0) {
                              il2cpp_codegen_runtime_class_init
                                        ((Il2CppClass *)TypeInfo_System_ArraySegment_byte);
                            }
                            if (SStack_78.fields._array == (System_Byte_array *)0x0) goto label_0576302e;
                            if ((uint)(SStack_78.fields._array)->max_length < 6) goto label_05762cff;
                            uVar21 = (SStack_78.fields._array)->m_Items[5];
                            ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram
                                      ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,
                                       SStack_78.fields._array,iVar6,true,(MethodInfo *)0x0);
                          }
                          pEVar2 = (__this->fields).peerBase;
                          if (pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) goto label_0576302e;
                          bVar5 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled
                                            (pEVar2,(MethodInfo *)0x0);
                          if (bVar5) {
                            pEVar2 = (__this->fields).peerBase;
                            if (uVar21 == 0) {
                              if ((pEVar2 != (ExitGames_Client_Photon_PeerBase_o *)0x0) &&
                                 (pEVar19 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsIncoming
                                                      (pEVar2,(MethodInfo *)0x0),
                                 pEVar19 != (ExitGames_Client_Photon_TrafficStats_o *)0x0)) {
                                ExitGames_Client_Photon_TrafficStats__CountReliableOpCommand
                                          (pEVar19,iVar6,(MethodInfo *)0x0);
                                goto label_0576241a;
                              }
                              goto label_0576302e;
                            }
                            if ((pEVar2 == (ExitGames_Client_Photon_PeerBase_o *)0x0) ||
                               (pEVar19 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsIncoming
                                                    (pEVar2,(MethodInfo *)0x0),
                               pEVar19 == (ExitGames_Client_Photon_TrafficStats_o *)0x0)) goto label_0576302e;
                            ExitGames_Client_Photon_TrafficStats__CountUnreliableOpCommand
                                      (pEVar19,iVar6,(MethodInfo *)0x0);
                          }
                        }
                        goto label_0576241a;
                      }
                      pSVar16 = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
                      if (pSVar16 == (System_String_array *)0x0) goto label_0576302e;
                      if ((int)pSVar16->max_length == 0) goto label_05762cff;
                      pSVar16->m_Items[0] = "PhotonClientWebSocket received 0 bytes. this.State: ";
                      Il2CppCodeGenWriteBarrier(pSVar16->m_Items);
                      iStack_80 = (__this->fields)._State_k__BackingField;
                      SStack_90.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_PhotonSocketState;
                      SStack_90.monitor = (void *)0xffffffffffffffff;
                      pSVar9 = System_Enum__ToString(&SStack_90,(MethodInfo *)0x0);
                      if ((pSVar16->max_length & 0xfffffffe) == 0) goto label_05762cff;
                      pSVar16->m_Items[1] = pSVar9;
                      Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 1);
                      if ((uint)pSVar16->max_length < 3) goto label_05762cff;
                      pSVar16->m_Items[2] = " clientWebSocket.State: ";
                      Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 2);
                      pSVar11 = *targetAddress_00;
                      if (pSVar11 == (System_Net_WebSockets_ClientWebSocket_o *)0x0) goto label_0576302e;
                      iStack_50 = (*(pSVar11->klass->vtable)._6_get_State.methodPtr)
                                            (pSVar11,(pSVar11->klass->vtable)._6_get_State.method);
                      SStack_60.klass = (System_Enum_c *)TypeInfo_System_Net_WebSockets_WebSocketState;
                      SStack_60.monitor = (void *)0xffffffffffffffff;
                      pSVar9 = System_Enum__ToString(&SStack_60,(MethodInfo *)0x0);
                      if ((pSVar16->max_length & 0xfffffffc) == 0) goto label_05762cff;
                      pSVar16->m_Items[3] = pSVar9;
                      Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 3);
                      if ((uint)pSVar16->max_length < 5) goto label_05762cff;
                      pSVar16->m_Items[4] = " readTask.Status: ";
                      Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 4);
                      iStack_38 = System_Threading_Tasks_Task__get_Status
                                            ((System_Threading_Tasks_Task_o *)__this_04,(MethodInfo *)0x0);
                      SStack_48.klass = (System_Enum_c *)TypeInfo_System_Threading_Tasks_TaskStatus;
                      SStack_48.monitor = (void *)0xffffffffffffffff;
                      pSVar9 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
                      if ((uint)pSVar16->max_length < 6) goto label_05762cff;
                      pSVar16->m_Items[5] = pSVar9;
                      Il2CppCodeGenWriteBarrier(pSVar16->m_Items + 5);
                      pSVar9 = System_String__Concat_5302910(pSVar16,(MethodInfo *)0x0);
                      uVar21 = 3;
                    }
                    ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn
                              ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,uVar21,pSVar9,
                               (MethodInfo *)0x0);
                  }
                }
label_0576241a:
                pSVar11 = *targetAddress_00;
                if (pSVar11 == (System_Net_WebSockets_ClientWebSocket_o *)0x0) goto label_0576302e;
                goto label_05762427;
              }
            }
          }
          else {
            pSVar11 = *targetAddress_00;
            if (pSVar11 != (System_Net_WebSockets_ClientWebSocket_o *)0x0) {
              iStack_80 = (*(pSVar11->klass->vtable)._6_get_State.methodPtr)
                                    (pSVar11,(pSVar11->klass->vtable)._6_get_State.method);
              SStack_90.klass = (System_Enum_c *)TypeInfo_System_Net_WebSockets_WebSocketState;
              SStack_90.monitor = (void *)0xffffffffffffffff;
              pSVar9 = System_Enum__ToString(&SStack_90,(MethodInfo *)0x0);
              pSVar9 = System_String__Concat_52f0320("ClientWebSocket state: ",pSVar9,(MethodInfo *)0x0);
              ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn
                        ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,1,pSVar9,(MethodInfo *)0x0);
              ExitGames_Client_Photon_IPhotonSocket__HandleException
                        ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,0x3ff,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
label_0576302e:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.PhotonClientWebSocket$$Disconnect
// il2cpp: bool ExitGames_Client_Photon_PhotonClientWebSocket__Disconnect (ExitGames_Client_Photon_PhotonClientWebSocket_o* __this, const MethodInfo* method);
// 0x5763070
// eh: try 0x57630e5..0x57631d8 -> pad 0x5763280 (+7 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x57631f5..0x576326e -> pad 0x5763273 (+1 call sites) cleanup
// eh: try 0x5763276..0x576327b -> pad 0x576335a catch (...) [compiler noexcept guard]
// eh: try 0x576329d..0x576334a -> pad 0x576334a (+1 call sites) cleanup
// eh: try 0x576334d..0x5763352 -> pad 0x576335a catch (...) [compiler noexcept guard]
// asm: 102 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57631d8: jmp 0x57631de
// asm:   0x57631da: jmp 0x57631de
// asm:   0x57631dc: jmp 0x57631de
// asm:   0x57631de: mov r14, rax
// asm:   0x57631e1: cmp edx, 1
// asm:   0x57631e4: jne 0x5763352
// asm:   0x57631ea: mov rdi, r14
// asm:   0x57631ed: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57631f2: mov rbx, rax
// asm:   0x57631f5: lea rdi, [rip + 0x1b14ec4]  ; TypeInfo_System_Exception
// asm:   0x57631fc: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5763201: mov rcx, qword ptr [rbx]
// asm:   0x5763204: mov rsi, qword ptr [rcx]
// asm:   0x5763207: mov rdi, rax
// asm:   0x576320a: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x576320f: test al, al
// asm:   0x5763211: je 0x576324d
// asm:   0x5763213: mov rbx, qword ptr [rbx]
// asm:   0x5763216: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576321b: mov rdi, r15
// asm:   0x576321e: mov esi, 5
// asm:   0x5763223: xor edx, edx
// asm:   0x5763225: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x576322a: test al, al
// asm:   0x576322c: je 0x57631b9
// asm:   0x576322e: lea rdi, [rip + 0x1b740db]  ; "Caught exception in clientWebSocket.CloseOutputAsync(): "
// asm:   0x5763235: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x576323a: mov r14, rax
// asm:   0x576323d: test rbx, rbx
// asm:   0x5763240: jne 0x57632f2
// asm:   0x5763246: xor esi, esi
// asm:   0x5763248: jmp 0x5763308
// asm:   0x576324d: mov edi, 8
// asm:   0x5763252: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5763257: mov rcx, qword ptr [rbx]
// asm:   0x576325a: mov qword ptr [rax], rcx
// asm:   0x576325d: lea rsi, [rip + 0x16ca29c]
// asm:   0x5763264: mov rdi, rax
// asm:   0x5763267: xor edx, edx
// asm:   0x5763269: call 0x6e255c0  ; __cxa_throw()
// asm:   0x576326e: jmp 0x576334a
// asm:   0x5763273: mov r14, rax
// asm:   0x5763276: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x576327b: jmp 0x5763352
// asm:   0x5763280: jmp 0x5763286
// asm:   0x5763282: jmp 0x5763286
// asm:   0x5763284: jmp 0x5763286
// asm:   0x5763286: mov r14, rax
// asm:   0x5763289: cmp edx, 1
// asm:   0x576328c: jne 0x5763352
// asm:   0x5763292: mov rdi, r14
// asm:   0x5763295: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576329a: mov rbx, rax
// asm:   0x576329d: lea rdi, [rip + 0x1b14e1c]  ; TypeInfo_System_Exception
// asm:   0x57632a4: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57632a9: mov rcx, qword ptr [rbx]
// asm:   0x57632ac: mov rsi, qword ptr [rcx]
// asm:   0x57632af: mov rdi, rax
// asm:   0x57632b2: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x57632b7: test al, al
// asm:   0x57632b9: je 0x5763329
// asm:   0x57632bb: mov rbx, qword ptr [rbx]
// asm:   0x57632be: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57632c3: mov rdi, r15
// asm:   0x57632c6: mov esi, 5
// asm:   0x57632cb: xor edx, edx
// asm:   0x57632cd: call 0x575b7e0  ; ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel()
// asm:   0x57632d2: test al, al
// asm:   0x57632d4: je 0x57631b9
// asm:   0x57632da: lea rdi, [rip + 0x1b74027]  ; "Caught exception in clientWebSocket.CloseAsync(): "
// asm:   0x57632e1: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57632e6: mov r14, rax
// asm:   0x57632e9: test rbx, rbx
// asm:   0x57632ec: je 0x5763246
// asm:   0x57632f2: mov rax, qword ptr [rbx]
// asm:   0x57632f5: mov rsi, qword ptr [rax + 0x170]
// asm:   0x57632fc: mov rdi, rbx
// asm:   0x57632ff: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x5763305: mov rsi, rax
// asm:   0x5763308: mov rdi, r14
// asm:   0x576330b: xor edx, edx
// asm:   0x576330d: call 0x53f0320  ; System_String__Concat()
// asm:   0x5763312: mov rdi, r15
// asm:   0x5763315: mov esi, 5
// asm:   0x576331a: mov rdx, rax
// asm:   0x576331d: xor ecx, ecx
// asm:   0x576331f: call 0x575b810  ; ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn()
// asm:   0x5763324: jmp 0x57631b9
// asm:   0x5763329: mov edi, 8
// asm:   0x576332e: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5763333: mov rcx, qword ptr [rbx]
// asm:   0x5763336: mov qword ptr [rax], rcx
// asm:   0x5763339: lea rsi, [rip + 0x16ca1c0]
// asm:   0x5763340: mov rdi, rax
// asm:   0x5763343: xor edx, edx
// asm:   0x5763345: call 0x6e255c0  ; __cxa_throw()
// asm:   0x576334a: mov r14, rax
// asm:   0x576334d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5763352: mov rdi, r14
// asm:   0x5763355: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x576335a: mov rdi, rax
// asm:   0x576335d: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_PhotonClientWebSocket__Disconnect
               (ExitGames_Client_Photon_PhotonClientWebSocket_o *__this,MethodInfo *method)

{
  System_Net_WebSockets_ClientWebSocket_o *pSVar1;
  int32_t iVar2;
  System_Threading_CancellationToken_o SVar3;
  
  if (Il2CppMethodInitialized_0754494b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_CancellationToken);
    il2cpp_codegen_initialize_runtime_metadata(&"CloseAsync due to state CloseReceived");
    il2cpp_codegen_initialize_runtime_metadata(&"ws close");
    Il2CppMethodInitialized_0754494b = '\x01';
  }
  pSVar1 = (__this->fields).clientWebSocket;
  if (pSVar1 != (System_Net_WebSockets_ClientWebSocket_o *)0x0) {
    iVar2 = (*(pSVar1->klass->vtable)._6_get_State.methodPtr)
                      (pSVar1,(pSVar1->klass->vtable)._6_get_State.method);
    pSVar1 = (__this->fields).clientWebSocket;
    if (iVar2 == 4) {
      if ((TypeInfo_System_Threading_CancellationToken->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Threading_CancellationToken);
      }
      SVar3 = System_Threading_CancellationToken__get_None((MethodInfo *)0x0);
      if (pSVar1 == (System_Net_WebSockets_ClientWebSocket_o *)0x0) {
        ThrowNullReferenceException();
      }
      (*(pSVar1->klass->vtable)._8_CloseAsync.methodPtr)
                (pSVar1,1000,"CloseAsync due to state CloseReceived",(System_Threading_CancellationToken_o)SVar3.fields._source,
                 (pSVar1->klass->vtable)._8_CloseAsync.method);
    }
    else if (pSVar1 != (System_Net_WebSockets_ClientWebSocket_o *)0x0) {
      iVar2 = (*(pSVar1->klass->vtable)._6_get_State.methodPtr)
                        (pSVar1,(pSVar1->klass->vtable)._6_get_State.method);
      if (iVar2 != 5) {
        pSVar1 = (__this->fields).clientWebSocket;
        if (pSVar1 == (System_Net_WebSockets_ClientWebSocket_o *)0x0) {
          ThrowNullReferenceException();
        }
        iVar2 = (*(pSVar1->klass->vtable)._6_get_State.methodPtr)
                          (pSVar1,(pSVar1->klass->vtable)._6_get_State.method);
        if (iVar2 != 3) {
          (__this->fields)._State_k__BackingField = 3;
          pSVar1 = (__this->fields).clientWebSocket;
          if ((TypeInfo_System_Threading_CancellationToken->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Threading_CancellationToken);
          }
          SVar3 = System_Threading_CancellationToken__get_None((MethodInfo *)0x0);
          if (pSVar1 == (System_Net_WebSockets_ClientWebSocket_o *)0x0) {
            ThrowNullReferenceException();
          }
          (*(pSVar1->klass->vtable)._9_CloseOutputAsync.methodPtr)
                    (pSVar1,1000,"ws close",
                     (System_Threading_CancellationToken_o)SVar3.fields._source,
                     (pSVar1->klass->vtable)._9_CloseOutputAsync.method);
        }
      }
    }
  }
  (__this->fields)._State_k__BackingField = 0;
  return true;
}


// ExitGames.Client.Photon.PhotonClientWebSocket$$Send
// il2cpp: int32_t ExitGames_Client_Photon_PhotonClientWebSocket__Send (ExitGames_Client_Photon_PhotonClientWebSocket_o* __this, System_Byte_array* data, int32_t length, const MethodInfo* method);
// 0x5763370

int32_t ExitGames_Client_Photon_PhotonClientWebSocket__Send
                  (ExitGames_Client_Photon_PhotonClientWebSocket_o *__this,System_Byte_array *data,
                  int32_t length,MethodInfo *method)

{
  System_Threading_Tasks_Task_o **targetAddress;
  int iVar1;
  System_Net_WebSockets_ClientWebSocket_o *pSVar2;
  System_ArraySegment_byte__o SVar3;
  bool bVar4;
  int32_t iVar5;
  System_Threading_CancellationToken_o SVar6;
  System_Threading_Tasks_Task_o *pSVar7;
  Il2CppObject *arg0;
  System_String_o *message;
  System_ArraySegment_byte__o SStack_38;
  
  if (Il2CppMethodInitialized_0754494c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_ArraySegment_byte_ctor_7186958);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_CancellationToken);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PhotonSocketState);
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonClientWebSocket.Send() failed: this.clientWebSocket is null. this.State: {0}");
    Il2CppMethodInitialized_0754494c = '\x01';
  }
  pSVar2 = (__this->fields).clientWebSocket;
  if (pSVar2 == (System_Net_WebSockets_ClientWebSocket_o *)0x0) {
label_05763521:
    iVar1 = (__this->fields)._State_k__BackingField;
    iVar5 = 1;
    if ((iVar1 != 0) && (iVar1 != 3)) {
      bVar4 = ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel
                        ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,1,(MethodInfo *)0x0);
      iVar5 = 3;
      if (bVar4) {
        SStack_38.fields._array._0_4_ = (__this->fields)._State_k__BackingField;
        arg0 = il2cpp_vm_Object_Box
                         ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PhotonSocketState,&SStack_38);
        message = System_String__Format("PhotonClientWebSocket.Send() failed: this.clientWebSocket is null. this.State: {0}",arg0,(MethodInfo *)0x0);
        ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn
                  ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,1,message,(MethodInfo *)0x0);
      }
    }
    return iVar5;
  }
  iVar5 = (*(pSVar2->klass->vtable)._6_get_State.methodPtr)
                    (pSVar2,(pSVar2->klass->vtable)._6_get_State.method);
  if (((iVar5 != 2) && (iVar1 = (__this->fields)._State_k__BackingField, iVar1 != 0)) && (iVar1 != 3)) {
    pSVar2 = (__this->fields).clientWebSocket;
    if (pSVar2 == (System_Net_WebSockets_ClientWebSocket_o *)0x0) goto label_05763606;
    iVar5 = (*(pSVar2->klass->vtable)._6_get_State.methodPtr)
                      (pSVar2,(pSVar2->klass->vtable)._6_get_State.method);
    if (iVar5 == 4) {
      iVar5 = 0x413;
label_057635eb:
      ExitGames_Client_Photon_IPhotonSocket__HandleException
                ((ExitGames_Client_Photon_IPhotonSocket_o *)__this,iVar5,(MethodInfo *)0x0);
      return 3;
    }
    pSVar2 = (__this->fields).clientWebSocket;
    if (pSVar2 == (System_Net_WebSockets_ClientWebSocket_o *)0x0) goto label_05763606;
    iVar5 = (*(pSVar2->klass->vtable)._6_get_State.methodPtr)
                      (pSVar2,(pSVar2->klass->vtable)._6_get_State.method);
    if (iVar5 == 6) {
      iVar5 = 0x414;
      goto label_057635eb;
    }
  }
  if ((__this->fields).clientWebSocket == (System_Net_WebSockets_ClientWebSocket_o *)0x0) goto label_05763521;
  targetAddress = &(__this->fields).sendTask;
  pSVar7 = (__this->fields).sendTask;
  if ((pSVar7 != (System_Threading_Tasks_Task_o *)0x0) &&
     (bVar4 = System_Threading_Tasks_Task__get_IsCompleted(pSVar7,(MethodInfo *)0x0), !bVar4)) {
    if (*targetAddress == (System_Threading_Tasks_Task_o *)0x0) goto label_05763606;
    bVar4 = System_Threading_Tasks_Task__Wait_5547d80(*targetAddress,5,(MethodInfo *)0x0);
    if (!bVar4) {
      return 4;
    }
  }
  pSVar2 = (__this->fields).clientWebSocket;
  SStack_38.fields._array._0_4_ = 0;
  SStack_38.fields._array._4_4_ = 0;
  SStack_38.fields._offset = 0;
  SStack_38.fields._count = 0;
  System_ArraySegment_byte____ctor_4cbd150
            (&SStack_38,data,0,length,(MethodInfo_4CBD150 *)MethodInfo_System_ArraySegment_byte_ctor_7186958);
  if ((TypeInfo_System_Threading_CancellationToken->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Threading_CancellationToken);
  }
  SVar6 = System_Threading_CancellationToken__get_None((MethodInfo *)0x0);
  if (pSVar2 == (System_Net_WebSockets_ClientWebSocket_o *)0x0) {
label_05763606:
    ThrowNullReferenceException();
  }
  SVar3.fields._array._4_4_ = SStack_38.fields._array._4_4_;
  SVar3.fields._array._0_4_ = (int32_t)SStack_38.fields._array;
  SVar3.fields._offset = SStack_38.fields._offset;
  SVar3.fields._count = SStack_38.fields._count;
  pSVar7 = (*(pSVar2->klass->vtable)._12_SendAsync.methodPtr)
                     (pSVar2,SVar3,1,true,SVar6,(pSVar2->klass->vtable)._12_SendAsync.method);
  *targetAddress = pSVar7;
  Il2CppCodeGenWriteBarrier(targetAddress);
  if ((*targetAddress != (System_Threading_Tasks_Task_o *)0x0) &&
     (bVar4 = System_Threading_Tasks_Task__get_IsCompleted(*targetAddress,(MethodInfo *)0x0), !bVar4)) {
    if (*targetAddress == (System_Threading_Tasks_Task_o *)0x0) goto label_05763606;
    bVar4 = System_Threading_Tasks_Task__Wait_5547d80(*targetAddress,5,(MethodInfo *)0x0);
    if (!bVar4) {
      return 5;
    }
  }
  *targetAddress = (System_Threading_Tasks_Task_o *)0x0;
  Il2CppCodeGenWriteBarrier(targetAddress);
  return 0;
}


// ExitGames.Client.Photon.PhotonClientWebSocket$$Receive
// il2cpp: int32_t ExitGames_Client_Photon_PhotonClientWebSocket__Receive (ExitGames_Client_Photon_PhotonClientWebSocket_o* __this, System_Byte_array** data, const MethodInfo* method);
// 0x5763610

int32_t ExitGames_Client_Photon_PhotonClientWebSocket__Receive
                  (ExitGames_Client_Photon_PhotonClientWebSocket_o *__this,System_Byte_array **data,
                  MethodInfo *method)

{
  Il2CppClass *klass;
  System_NotImplementedException_o *__this_00;
  MethodInfo *lastManagedFrame;
  
  klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotImplementedException);
  __this_00 = (System_NotImplementedException_o *)il2cpp_codegen_object_new(klass);
  System_NotImplementedException___ctor(__this_00,(MethodInfo *)0x0);
  lastManagedFrame =
       il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_PhotonClientWebSocket_Receive);
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
}


