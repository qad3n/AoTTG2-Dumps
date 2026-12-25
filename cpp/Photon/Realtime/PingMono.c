// Type: Photon.Realtime.PingMono
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/PingMono.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/PhotonPing.cs
// --------------------------------

// Photon.Realtime.PingMono$$StartPing
// il2cpp: bool Photon_Realtime_PingMono__StartPing (Photon_Realtime_PingMono_o* __this, System_String_o* ip, const MethodInfo* method);
// 0x57bc300
// eh: try 0x57bc3cc..0x57bc533 -> pad 0x57bc533 (+13 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x57bc55c..0x57bc5bc -> pad 0x57bc5bc (+1 call sites) cleanup
// eh: try 0x57bc5bf..0x57bc5c4 -> pad 0x57bc5cc catch (...) [compiler noexcept guard]
// asm: 47 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57bc533: jmp 0x57bc549
// asm:   0x57bc535: jmp 0x57bc549
// asm:   0x57bc537: jmp 0x57bc549
// asm:   0x57bc539: jmp 0x57bc549
// asm:   0x57bc53b: jmp 0x57bc549
// asm:   0x57bc53d: jmp 0x57bc549
// asm:   0x57bc53f: jmp 0x57bc549
// asm:   0x57bc541: jmp 0x57bc549
// asm:   0x57bc543: jmp 0x57bc549
// asm:   0x57bc545: jmp 0x57bc549
// asm:   0x57bc547: jmp 0x57bc549
// asm:   0x57bc549: mov rbx, rax
// asm:   0x57bc54c: cmp edx, 1
// asm:   0x57bc54f: jne 0x57bc5c4
// asm:   0x57bc551: mov rdi, rbx
// asm:   0x57bc554: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57bc559: mov rbx, rax
// asm:   0x57bc55c: lea rdi, [rip + 0x1abbb5d]  ; TypeInfo_System_Exception
// asm:   0x57bc563: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57bc568: mov rcx, qword ptr [rbx]
// asm:   0x57bc56b: mov rsi, qword ptr [rcx]
// asm:   0x57bc56e: mov rdi, rax
// asm:   0x57bc571: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x57bc576: test al, al
// asm:   0x57bc578: je 0x57bc59b
// asm:   0x57bc57a: mov rbx, qword ptr [rbx]
// asm:   0x57bc57d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57bc582: mov qword ptr [r14], 0
// asm:   0x57bc589: mov rdi, r14
// asm:   0x57bc58c: xor esi, esi
// asm:   0x57bc58e: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x57bc593: mov rdi, rbx
// asm:   0x57bc596: call 0x30d6390  ; il2cpp_runtime_helper_030d6390()
// asm:   0x57bc59b: mov edi, 8
// asm:   0x57bc5a0: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57bc5a5: mov rcx, qword ptr [rbx]
// asm:   0x57bc5a8: mov qword ptr [rax], rcx
// asm:   0x57bc5ab: lea rsi, [rip + 0x1670f4e]
// asm:   0x57bc5b2: mov rdi, rax
// asm:   0x57bc5b5: xor edx, edx
// asm:   0x57bc5b7: call 0x6e255c0  ; __cxa_throw()
// asm:   0x57bc5bc: mov rbx, rax
// asm:   0x57bc5bf: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57bc5c4: mov rdi, rbx
// asm:   0x57bc5c7: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57bc5cc: mov rdi, rax
// asm:   0x57bc5cf: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Realtime_PingMono__StartPing
               (Photon_Realtime_PingMono_o *__this,System_String_o *ip,MethodInfo *method)

{
  System_Net_Sockets_Socket_o **targetAddress;
  uint uVar1;
  int iVar2;
  System_Random_o *pSVar3;
  System_Byte_array *pSVar4;
  bool bVar5;
  int32_t iVar6;
  System_Net_Sockets_Socket_o *pSVar7;
  uint uVar8;
  
  if (Il2CppMethodInitialized_07544b4e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Net_Sockets_Socket);
    il2cpp_codegen_initialize_runtime_metadata(&".");
    Il2CppMethodInitialized_07544b4e = '\x01';
  }
  if (Il2CppMethodInitialized_07544b4b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_PhotonPing);
    Il2CppMethodInitialized_07544b4b = '\x01';
  }
  (__this->fields).Successful = false;
  (__this->fields).GotResult = false;
  if ((TypeInfo_Photon_Realtime_PhotonPing->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_PhotonPing);
  }
  pSVar3 = TypeInfo_Photon_Realtime_PhotonPing->static_fields->RandomIdProvider;
  if (pSVar3 == (System_Random_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar6 = (*(pSVar3->klass->vtable)._7_Next.methodPtr)(pSVar3,0xff,(pSVar3->klass->vtable)._7_Next.method);
  (__this->fields).PingId = (uint8_t)iVar6;
  targetAddress = &(__this->fields).sock;
  if ((__this->fields).sock == (System_Net_Sockets_Socket_o *)0x0) {
    if (ip == (System_String_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar5 = System_String__Contains(ip,".",(MethodInfo *)0x0);
    if (bVar5) {
      pSVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Net_Sockets_Socket);
      System_Net_Sockets_Socket___ctor(pSVar7,2,2,0x11,(MethodInfo *)0x0);
      *targetAddress = pSVar7;
      Il2CppCodeGenWriteBarrier(targetAddress);
    }
    else {
      pSVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Net_Sockets_Socket);
      System_Net_Sockets_Socket___ctor(pSVar7,0x17,2,0x11,(MethodInfo *)0x0);
      *targetAddress = pSVar7;
      Il2CppCodeGenWriteBarrier(targetAddress);
    }
    if (*targetAddress == (System_Net_Sockets_Socket_o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Net_Sockets_Socket__set_ReceiveTimeout(*targetAddress,5000,(MethodInfo *)0x0);
    if (*targetAddress == (System_Net_Sockets_Socket_o *)0x0) {
      ThrowNullReferenceException();
    }
    uVar1 = *(uint *)&TypeInfo_Photon_Realtime_RegionHandler->static_fields->PortToPingOverride;
    uVar8 = 0x13bf;
    if ((short)uVar1 != 0) {
      uVar8 = uVar1;
    }
    System_Net_Sockets_Socket__Connect_61af230(*targetAddress,ip,uVar8 & 0xffff,(MethodInfo *)0x0);
  }
  pSVar4 = (__this->fields).PingBytes;
  if (pSVar4 == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  iVar2 = (int)pSVar4->max_length;
  if (iVar2 == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar4->m_Items[iVar2 + -1] = (__this->fields).PingId;
  pSVar7 = (__this->fields).sock;
  if (pSVar7 == (System_Net_Sockets_Socket_o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Net_Sockets_Socket__Send(pSVar7,(__this->fields).PingBytes,(MethodInfo *)0x0);
  pSVar4 = (__this->fields).PingBytes;
  if (pSVar4 == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar1 = (uint)pSVar4->max_length;
  if (uVar1 == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar4->m_Items[(long)(((ulong)uVar1 << 0x20) + -0x100000000) >> 0x20] = (__this->fields).PingId + 1;
  return false;
}


// Photon.Realtime.PingMono$$Done
// il2cpp: bool Photon_Realtime_PingMono__Done (Photon_Realtime_PingMono_o* __this, const MethodInfo* method);
// 0x57bc5e0
// eh: try 0x57bc62d..0x57bc6c2 -> pad 0x57bc6cb (+2 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x57bc6e2..0x57bc7d1 -> pad 0x57bc7d1 (+1 call sites) cleanup
// eh: try 0x57bc7d4..0x57bc7d9 -> pad 0x57bc7e1 catch (...) [compiler noexcept guard]
// asm: 74 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57bc6c7: jmp 0x57bc6cb
// asm:   0x57bc6c9: jmp 0x57bc6cb
// asm:   0x57bc6cb: mov r14, rax
// asm:   0x57bc6ce: cmp edx, 1
// asm:   0x57bc6d1: jne 0x57bc7d9
// asm:   0x57bc6d7: mov rdi, r14
// asm:   0x57bc6da: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57bc6df: mov r14, rax
// asm:   0x57bc6e2: lea rdi, [rip + 0x1abb9d7]  ; TypeInfo_System_Exception
// asm:   0x57bc6e9: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57bc6ee: mov rcx, qword ptr [r14]
// asm:   0x57bc6f1: mov rsi, qword ptr [rcx]
// asm:   0x57bc6f4: mov rdi, rax
// asm:   0x57bc6f7: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x57bc6fc: test al, al
// asm:   0x57bc6fe: je 0x57bc7b0
// asm:   0x57bc704: lea r15, [rbx + 0x30]
// asm:   0x57bc708: mov r12, qword ptr [r14]
// asm:   0x57bc70b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57bc710: mov rdi, qword ptr [r15]
// asm:   0x57bc713: test rdi, rdi
// asm:   0x57bc716: je 0x57bc730
// asm:   0x57bc718: xor esi, esi
// asm:   0x57bc71a: call 0x62b1bb0  ; System_Net_Sockets_Socket__Close()
// asm:   0x57bc71f: mov qword ptr [r15], 0
// asm:   0x57bc726: mov rdi, r15
// asm:   0x57bc729: xor esi, esi
// asm:   0x57bc72b: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x57bc730: test r12, r12
// asm:   0x57bc733: je 0x57bc7ab
// asm:   0x57bc735: mov r14, qword ptr [rbx + 0x10]
// asm:   0x57bc739: add rbx, 0x10
// asm:   0x57bc73d: xor r15d, r15d
// asm:   0x57bc740: mov rdi, r12
// asm:   0x57bc743: xor esi, esi
// asm:   0x57bc745: call 0x55fab90  ; System_Exception__GetType()
// asm:   0x57bc74a: mov r13, rax
// asm:   0x57bc74d: lea rdi, [rip + 0x1b1194c]  ; " Exception of socket! "
// asm:   0x57bc754: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57bc759: mov r12, rax
// asm:   0x57bc75c: test r13, r13
// asm:   0x57bc75f: je 0x57bc778
// asm:   0x57bc761: mov rax, qword ptr [r13]
// asm:   0x57bc765: mov rsi, qword ptr [rax + 0x170]
// asm:   0x57bc76c: mov rdi, r13
// asm:   0x57bc76f: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x57bc775: mov r15, rax
// asm:   0x57bc778: lea rdi, [rip + 0x1b115c1]  ; " "
// asm:   0x57bc77f: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57bc784: mov rdi, r14
// asm:   0x57bc787: mov rsi, r12
// asm:   0x57bc78a: mov rdx, r15
// asm:   0x57bc78d: mov rcx, rax
// asm:   0x57bc790: xor r8d, r8d
// asm:   0x57bc793: call 0x5402810  ; System_String__Concat()
// asm:   0x57bc798: mov qword ptr [rbx], rax
// asm:   0x57bc79b: mov rdi, rbx
// asm:   0x57bc79e: mov rsi, rax
// asm:   0x57bc7a1: call 0x30d5fb0  ; Il2CppCodeGenWriteBarrier()
// asm:   0x57bc7a6: jmp 0x57bc613
// asm:   0x57bc7b0: mov edi, 8
// asm:   0x57bc7b5: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57bc7ba: mov rcx, qword ptr [r14]
// asm:   0x57bc7bd: mov qword ptr [rax], rcx
// asm:   0x57bc7c0: lea rsi, [rip + 0x1670d39]
// asm:   0x57bc7c7: mov rdi, rax
// asm:   0x57bc7ca: xor edx, edx
// asm:   0x57bc7cc: call 0x6e255c0  ; __cxa_throw()
// asm:   0x57bc7d1: mov r14, rax
// asm:   0x57bc7d4: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57bc7d9: mov rdi, r14
// asm:   0x57bc7dc: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57bc7e1: mov rdi, rax
// asm:   0x57bc7e4: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Realtime_PingMono__Done(Photon_Realtime_PingMono_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Net_Sockets_Socket_o *pSVar2;
  System_Byte_array *pSVar3;
  bool bVar4;
  int32_t iVar5;
  System_String_o *pSVar6;
  bool bVar7;
  
  if (Il2CppMethodInitialized_07544b4f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&" ReplyMatch is false! ");
    Il2CppMethodInitialized_07544b4f = '\x01';
  }
  bVar7 = true;
  if (((__this->fields).GotResult == false) &&
     (pSVar2 = (__this->fields).sock, pSVar2 != (System_Net_Sockets_Socket_o *)0x0)) {
    bVar4 = System_Net_Sockets_Socket__Poll(pSVar2,0,0,(MethodInfo *)0x0);
    if (bVar4) {
      pSVar2 = (__this->fields).sock;
      if (pSVar2 == (System_Net_Sockets_Socket_o *)0x0) {
        ThrowNullReferenceException();
      }
      iVar5 = System_Net_Sockets_Socket__Receive(pSVar2,(__this->fields).PingBytes,0,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).PingBytes;
      if (pSVar3 == (System_Byte_array *)0x0) {
        ThrowNullReferenceException();
      }
      iVar1 = (int)pSVar3->max_length;
      if (iVar1 == 0) {
        ThrowIndexOutOfRangeException();
      }
      if ((pSVar3->m_Items[iVar1 + -1] != (__this->fields).PingId) ||
         (bVar4 = true, iVar5 != (__this->fields).PingLength)) {
        bVar4 = false;
        pSVar6 = System_String__Concat_52f0320
                           ((__this->fields).DebugString," ReplyMatch is false! ",(MethodInfo *)0x0);
        (__this->fields).DebugString = pSVar6;
        Il2CppCodeGenWriteBarrier(&(__this->fields).DebugString);
      }
      (__this->fields).Successful = bVar4;
      (__this->fields).GotResult = true;
    }
    else {
      bVar7 = false;
    }
  }
  return bVar7;
}


// Photon.Realtime.PingMono$$Dispose
// il2cpp: void Photon_Realtime_PingMono__Dispose (Photon_Realtime_PingMono_o* __this, const MethodInfo* method);
// 0x57bc7f0
// eh: try 0x57bc800..0x57bc807 -> pad 0x57bc82b catch Il2CppExceptionWrapper, cleanup [managed catch: runtime default class]
// eh: try 0x57bc84f..0x57bc880 -> pad 0x57bc880 (+1 call sites) cleanup
// eh: try 0x57bc883..0x57bc888 -> pad 0x57bc890 catch (...) [compiler noexcept guard]
// asm: 29 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57bc82b: mov r14, rax
// asm:   0x57bc82e: cmp edx, 1
// asm:   0x57bc831: jne 0x57bc888
// asm:   0x57bc833: mov rdi, r14
// asm:   0x57bc836: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57bc83b: mov r14, rax
// asm:   0x57bc83e: lea rax, [rip + 0x1d99e83]
// asm:   0x57bc845: mov rdi, qword ptr [rax + 0x10]
// asm:   0x57bc849: mov rax, qword ptr [r14]
// asm:   0x57bc84c: mov rsi, qword ptr [rax]
// asm:   0x57bc84f: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x57bc854: test al, al
// asm:   0x57bc856: je 0x57bc85f
// asm:   0x57bc858: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57bc85d: jmp 0x57bc807
// asm:   0x57bc85f: mov edi, 8
// asm:   0x57bc864: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57bc869: mov rcx, qword ptr [r14]
// asm:   0x57bc86c: mov qword ptr [rax], rcx
// asm:   0x57bc86f: lea rsi, [rip + 0x1670c8a]
// asm:   0x57bc876: mov rdi, rax
// asm:   0x57bc879: xor edx, edx
// asm:   0x57bc87b: call 0x6e255c0  ; __cxa_throw()
// asm:   0x57bc880: mov r14, rax
// asm:   0x57bc883: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57bc888: mov rdi, r14
// asm:   0x57bc88b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57bc890: mov rdi, rax
// asm:   0x57bc893: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_PingMono__Dispose(Photon_Realtime_PingMono_o *__this,MethodInfo *method)

{
  System_Net_Sockets_Socket_o *__this_00;
  System_Net_Sockets_Socket_o **targetAddress;
  
  __this_00 = (__this->fields).sock;
  if (__this_00 == (System_Net_Sockets_Socket_o *)0x0) {
    return;
  }
  System_Net_Sockets_Socket__Close(__this_00,(MethodInfo *)0x0);
  targetAddress = &(__this->fields).sock;
  *targetAddress = (System_Net_Sockets_Socket_o *)0x0;
  Il2CppCodeGenWriteBarrier(targetAddress);
  return;
}


// Photon.Realtime.PingMono$$.ctor
// il2cpp: void Photon_Realtime_PingMono___ctor (Photon_Realtime_PingMono_o* __this, const MethodInfo* method);
// 0x57bc8a0

void Photon_Realtime_PingMono___ctor(Photon_Realtime_PingMono_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544b50 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_PhotonPing);
    Il2CppMethodInitialized_07544b50 = '\x01';
    uVar1 = (TypeInfo_Photon_Realtime_PhotonPing->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Realtime_PhotonPing->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_PhotonPing);
    Photon_Realtime_PhotonPing___ctor((Photon_Realtime_PhotonPing_o *)__this,method);
    return;
  }
  Photon_Realtime_PhotonPing___ctor((Photon_Realtime_PhotonPing_o *)__this,method);
  return;
}


