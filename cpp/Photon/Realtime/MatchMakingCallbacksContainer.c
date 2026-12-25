// Type: Photon.Realtime.MatchMakingCallbacksContainer
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/MatchMakingCallbacksContainer.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// --------------------------------

// Photon.Realtime.MatchMakingCallbacksContainer$$.ctor
// il2cpp: void Photon_Realtime_MatchMakingCallbacksContainer___ctor (Photon_Realtime_MatchMakingCallbacksContainer_o* __this, Photon_Realtime_LoadBalancingClient_o* client, const MethodInfo* method);
// 0x57abed0

void Photon_Realtime_MatchMakingCallbacksContainer___ctor
               (Photon_Realtime_MatchMakingCallbacksContainer_o *__this,
               Photon_Realtime_LoadBalancingClient_o *client,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544b0e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_List_IMatchmakingCallbacks);
    Il2CppMethodInitialized_07544b0e = '\x01';
  }
  if ((TypeInfo_System_Collections_Generic_List_IMatchmakingCallbacks->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init
              ((Il2CppClass *)TypeInfo_System_Collections_Generic_List_IMatchmakingCallbacks);
  }
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_ctor);
  (__this->fields).client = client;
  Il2CppCodeGenWriteBarrier(&(__this->fields).client);
  return;
}


// Photon.Realtime.MatchMakingCallbacksContainer$$OnCreatedRoom
// il2cpp: void Photon_Realtime_MatchMakingCallbacksContainer__OnCreatedRoom (Photon_Realtime_MatchMakingCallbacksContainer_o* __this, const MethodInfo* method);
// 0x57b0bb0
// eh: try 0x57b0c70..0x57b0d1b -> pad 0x57b0d24 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b0d3c..0x57b0d41 -> pad 0x57b0d60 cleanup
// eh: try 0x57b0d63..0x57b0d6d -> pad 0x57b0d75 catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b0cbf: nop 
// asm:   0x57b0ccf: jmp 0x57b0c70
// asm:   0x57b0d20: jmp 0x57b0d24
// asm:   0x57b0d22: jmp 0x57b0d24
// asm:   0x57b0d24: mov rbx, rax
// asm:   0x57b0d27: cmp edx, 1
// asm:   0x57b0d2a: jne 0x57b0d63
// asm:   0x57b0d2c: mov rdi, rbx
// asm:   0x57b0d2f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b0d34: mov rbx, qword ptr [rax]
// asm:   0x57b0d37: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57b0d3c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b0d41: lea rax, [rip + 0x1add330]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose
// asm:   0x57b0d48: mov rsi, qword ptr [rax]
// asm:   0x57b0d4b: mov rdi, rsp
// asm:   0x57b0d4e: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b0d53: test rbx, rbx
// asm:   0x57b0d56: je 0x57b0d0a
// asm:   0x57b0d58: mov rdi, rbx
// asm:   0x57b0d5b: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b0d60: mov rbx, rax
// asm:   0x57b0d63: lea rdi, [rsp + 0x18]
// asm:   0x57b0d68: call 0x2fca970  ; il2cpp_runtime_helper_02fca970()
// asm:   0x57b0d6d: mov rdi, rbx
// asm:   0x57b0d70: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b0d75: mov rdi, rax
// asm:   0x57b0d78: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_MatchMakingCallbacksContainer__OnCreatedRoom
               (Photon_Realtime_MatchMakingCallbacksContainer_o *__this,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppObject *__this_01;
  bool bVar3;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  long lVar6;
  System_Collections_Generic_List_Enumerator_T__o local_48;
  undefined8 local_30;
  undefined1 *local_28;
  
  if (Il2CppMethodInitialized_07544b0f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IMatchmakingCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b0f = '\x01';
  }
  local_48.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  local_48.fields._index = 0;
  local_48.fields._version = 0;
  local_48.fields._current = (Il2CppObject *)0x0;
  __this_00 = (__this->fields).client;
  if (__this_00 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(__this_00,method);
  System_Collections_Generic_List_object___GetEnumerator
            (&local_48,(System_Collections_Generic_List_object__o *)__this,
             (MethodInfo_395E050 *)
             MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_GetEnumerator);
  local_30 = 0;
  local_28 = (undefined1 *)&local_48;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_48,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_MoveNext);
    __this_01 = local_48.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_48,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose);
      return;
    }
    if (local_48.fields._current == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar1 = (local_48.fields._current)->klass;
    uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar5 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar6 = 0;
      do {
        if (*(Photon_Realtime_IMatchmakingCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IMatchmakingCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 1);
          goto label_057b0c7d;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_48.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_IMatchmakingCallbacks
                        ,1);
label_057b0c7d:
    (*pVVar4->methodPtr)(__this_01,pVVar4->method);
  } while( true );
}


// Photon.Realtime.MatchMakingCallbacksContainer$$OnJoinedRoom
// il2cpp: void Photon_Realtime_MatchMakingCallbacksContainer__OnJoinedRoom (Photon_Realtime_MatchMakingCallbacksContainer_o* __this, const MethodInfo* method);
// 0x57b0d80
// eh: try 0x57b0e40..0x57b0eec -> pad 0x57b0ef5 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b0f0d..0x57b0f12 -> pad 0x57b0f31 cleanup
// eh: try 0x57b0f34..0x57b0f3e -> pad 0x57b0f46 catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b0e8f: nop 
// asm:   0x57b0e9f: jmp 0x57b0e40
// asm:   0x57b0ef1: jmp 0x57b0ef5
// asm:   0x57b0ef3: jmp 0x57b0ef5
// asm:   0x57b0ef5: mov rbx, rax
// asm:   0x57b0ef8: cmp edx, 1
// asm:   0x57b0efb: jne 0x57b0f34
// asm:   0x57b0efd: mov rdi, rbx
// asm:   0x57b0f00: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b0f05: mov rbx, qword ptr [rax]
// asm:   0x57b0f08: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57b0f0d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b0f12: lea rax, [rip + 0x1add15f]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose
// asm:   0x57b0f19: mov rsi, qword ptr [rax]
// asm:   0x57b0f1c: mov rdi, rsp
// asm:   0x57b0f1f: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b0f24: test rbx, rbx
// asm:   0x57b0f27: je 0x57b0edb
// asm:   0x57b0f29: mov rdi, rbx
// asm:   0x57b0f2c: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b0f31: mov rbx, rax
// asm:   0x57b0f34: lea rdi, [rsp + 0x18]
// asm:   0x57b0f39: call 0x2fca9a0  ; il2cpp_runtime_helper_02fca9a0()
// asm:   0x57b0f3e: mov rdi, rbx
// asm:   0x57b0f41: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b0f46: mov rdi, rax
// asm:   0x57b0f49: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_MatchMakingCallbacksContainer__OnJoinedRoom
               (Photon_Realtime_MatchMakingCallbacksContainer_o *__this,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppObject *__this_01;
  bool bVar3;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  long lVar6;
  System_Collections_Generic_List_Enumerator_T__o local_48;
  undefined8 local_30;
  undefined1 *local_28;
  
  if (Il2CppMethodInitialized_07544b10 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IMatchmakingCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b10 = '\x01';
  }
  local_48.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  local_48.fields._index = 0;
  local_48.fields._version = 0;
  local_48.fields._current = (Il2CppObject *)0x0;
  __this_00 = (__this->fields).client;
  if (__this_00 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(__this_00,method);
  System_Collections_Generic_List_object___GetEnumerator
            (&local_48,(System_Collections_Generic_List_object__o *)__this,
             (MethodInfo_395E050 *)
             MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_GetEnumerator);
  local_30 = 0;
  local_28 = (undefined1 *)&local_48;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_48,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_MoveNext);
    __this_01 = local_48.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_48,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose);
      return;
    }
    if (local_48.fields._current == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar1 = (local_48.fields._current)->klass;
    uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar5 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar6 = 0;
      do {
        if (*(Photon_Realtime_IMatchmakingCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IMatchmakingCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 3);
          goto label_057b0e4d;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_48.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_IMatchmakingCallbacks
                        ,3);
label_057b0e4d:
    (*pVVar4->methodPtr)(__this_01,pVVar4->method);
  } while( true );
}


// Photon.Realtime.MatchMakingCallbacksContainer$$OnCreateRoomFailed
// il2cpp: void Photon_Realtime_MatchMakingCallbacksContainer__OnCreateRoomFailed (Photon_Realtime_MatchMakingCallbacksContainer_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57b1660
// eh: try 0x57b1720..0x57b17e2 -> pad 0x57b17eb (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b1803..0x57b1808 -> pad 0x57b1827 cleanup
// eh: try 0x57b182a..0x57b1834 -> pad 0x57b183c catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b1779: nop dword ptr [rax]
// asm:   0x57b178f: jmp 0x57b1720
// asm:   0x57b17e7: jmp 0x57b17eb
// asm:   0x57b17e9: jmp 0x57b17eb
// asm:   0x57b17eb: mov rbx, rax
// asm:   0x57b17ee: cmp edx, 1
// asm:   0x57b17f1: jne 0x57b182a
// asm:   0x57b17f3: mov rdi, rbx
// asm:   0x57b17f6: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b17fb: mov rbx, qword ptr [rax]
// asm:   0x57b17fe: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57b1803: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b1808: lea rax, [rip + 0x1adc869]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose
// asm:   0x57b180f: mov rsi, qword ptr [rax]
// asm:   0x57b1812: mov rdi, rsp
// asm:   0x57b1815: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b181a: test rbx, rbx
// asm:   0x57b181d: je 0x57b17ce
// asm:   0x57b181f: mov rdi, rbx
// asm:   0x57b1822: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b1827: mov rbx, rax
// asm:   0x57b182a: lea rdi, [rsp + 0x18]
// asm:   0x57b182f: call 0x2fca9d0  ; il2cpp_runtime_helper_02fca9d0()
// asm:   0x57b1834: mov rdi, rbx
// asm:   0x57b1837: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b183c: mov rdi, rax
// asm:   0x57b183f: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_MatchMakingCallbacksContainer__OnCreateRoomFailed
               (Photon_Realtime_MatchMakingCallbacksContainer_o *__this,int16_t returnCode,
               System_String_o *message,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppObject *__this_01;
  bool bVar3;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  undefined6 in_register_00000032;
  MethodInfo *method_00;
  long lVar6;
  System_Collections_Generic_List_Enumerator_T__o SStack_58;
  undefined8 uStack_40;
  undefined1 *puStack_38;
  
  method_00 = (MethodInfo *)CONCAT62(in_register_00000032,returnCode);
  if (Il2CppMethodInitialized_07544b11 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IMatchmakingCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b11 = '\x01';
  }
  SStack_58.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  SStack_58.fields._index = 0;
  SStack_58.fields._version = 0;
  SStack_58.fields._current = (Il2CppObject *)0x0;
  __this_00 = (__this->fields).client;
  if (__this_00 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(__this_00,method_00);
  System_Collections_Generic_List_object___GetEnumerator
            (&SStack_58,(System_Collections_Generic_List_object__o *)__this,
             (MethodInfo_395E050 *)
             MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_GetEnumerator);
  uStack_40 = 0;
  puStack_38 = (undefined1 *)&SStack_58;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&SStack_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_MoveNext);
    __this_01 = SStack_58.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&SStack_58,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose);
      return;
    }
    if (SStack_58.fields._current == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar1 = (SStack_58.fields._current)->klass;
    uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar5 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar6 = 0;
      do {
        if (*(Photon_Realtime_IMatchmakingCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IMatchmakingCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 2);
          goto label_057b172d;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (SStack_58.fields._current,
                        (Il2CppClass *)TypeInfo_Photon_Realtime_IMatchmakingCallbacks,2);
label_057b172d:
    (*pVVar4->methodPtr)(__this_01,returnCode,message,pVVar4->method);
  } while( true );
}


// Photon.Realtime.MatchMakingCallbacksContainer$$OnJoinRandomFailed
// il2cpp: void Photon_Realtime_MatchMakingCallbacksContainer__OnJoinRandomFailed (Photon_Realtime_MatchMakingCallbacksContainer_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57b1850
// eh: try 0x57b1910..0x57b19d2 -> pad 0x57b19db (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b19f3..0x57b19f8 -> pad 0x57b1a17 cleanup
// eh: try 0x57b1a1a..0x57b1a24 -> pad 0x57b1a2c catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b1969: nop dword ptr [rax]
// asm:   0x57b197f: jmp 0x57b1910
// asm:   0x57b19d7: jmp 0x57b19db
// asm:   0x57b19d9: jmp 0x57b19db
// asm:   0x57b19db: mov rbx, rax
// asm:   0x57b19de: cmp edx, 1
// asm:   0x57b19e1: jne 0x57b1a1a
// asm:   0x57b19e3: mov rdi, rbx
// asm:   0x57b19e6: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b19eb: mov rbx, qword ptr [rax]
// asm:   0x57b19ee: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57b19f3: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b19f8: lea rax, [rip + 0x1adc679]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose
// asm:   0x57b19ff: mov rsi, qword ptr [rax]
// asm:   0x57b1a02: mov rdi, rsp
// asm:   0x57b1a05: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b1a0a: test rbx, rbx
// asm:   0x57b1a0d: je 0x57b19be
// asm:   0x57b1a0f: mov rdi, rbx
// asm:   0x57b1a12: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b1a17: mov rbx, rax
// asm:   0x57b1a1a: lea rdi, [rsp + 0x18]
// asm:   0x57b1a1f: call 0x2fcaa00  ; il2cpp_runtime_helper_02fcaa00()
// asm:   0x57b1a24: mov rdi, rbx
// asm:   0x57b1a27: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b1a2c: mov rdi, rax
// asm:   0x57b1a2f: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_MatchMakingCallbacksContainer__OnJoinRandomFailed
               (Photon_Realtime_MatchMakingCallbacksContainer_o *__this,int16_t returnCode,
               System_String_o *message,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppObject *__this_01;
  bool bVar3;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  undefined6 in_register_00000032;
  MethodInfo *method_00;
  long lVar6;
  System_Collections_Generic_List_Enumerator_T__o SStack_58;
  undefined8 uStack_40;
  undefined1 *puStack_38;
  
  method_00 = (MethodInfo *)CONCAT62(in_register_00000032,returnCode);
  if (Il2CppMethodInitialized_07544b12 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IMatchmakingCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b12 = '\x01';
  }
  SStack_58.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  SStack_58.fields._index = 0;
  SStack_58.fields._version = 0;
  SStack_58.fields._current = (Il2CppObject *)0x0;
  __this_00 = (__this->fields).client;
  if (__this_00 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(__this_00,method_00);
  System_Collections_Generic_List_object___GetEnumerator
            (&SStack_58,(System_Collections_Generic_List_object__o *)__this,
             (MethodInfo_395E050 *)
             MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_GetEnumerator);
  uStack_40 = 0;
  puStack_38 = (undefined1 *)&SStack_58;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&SStack_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_MoveNext);
    __this_01 = SStack_58.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&SStack_58,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose);
      return;
    }
    if (SStack_58.fields._current == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar1 = (SStack_58.fields._current)->klass;
    uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar5 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar6 = 0;
      do {
        if (*(Photon_Realtime_IMatchmakingCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IMatchmakingCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 5);
          goto label_057b191d;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (SStack_58.fields._current,
                        (Il2CppClass *)TypeInfo_Photon_Realtime_IMatchmakingCallbacks,5);
label_057b191d:
    (*pVVar4->methodPtr)(__this_01,returnCode,message,pVVar4->method);
  } while( true );
}


// Photon.Realtime.MatchMakingCallbacksContainer$$OnJoinRoomFailed
// il2cpp: void Photon_Realtime_MatchMakingCallbacksContainer__OnJoinRoomFailed (Photon_Realtime_MatchMakingCallbacksContainer_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57b1470
// eh: try 0x57b1530..0x57b15f2 -> pad 0x57b15fb (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b1613..0x57b1618 -> pad 0x57b1637 cleanup
// eh: try 0x57b163a..0x57b1644 -> pad 0x57b164c catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b1589: nop dword ptr [rax]
// asm:   0x57b159f: jmp 0x57b1530
// asm:   0x57b15f7: jmp 0x57b15fb
// asm:   0x57b15f9: jmp 0x57b15fb
// asm:   0x57b15fb: mov rbx, rax
// asm:   0x57b15fe: cmp edx, 1
// asm:   0x57b1601: jne 0x57b163a
// asm:   0x57b1603: mov rdi, rbx
// asm:   0x57b1606: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b160b: mov rbx, qword ptr [rax]
// asm:   0x57b160e: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57b1613: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b1618: lea rax, [rip + 0x1adca59]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose
// asm:   0x57b161f: mov rsi, qword ptr [rax]
// asm:   0x57b1622: mov rdi, rsp
// asm:   0x57b1625: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b162a: test rbx, rbx
// asm:   0x57b162d: je 0x57b15de
// asm:   0x57b162f: mov rdi, rbx
// asm:   0x57b1632: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b1637: mov rbx, rax
// asm:   0x57b163a: lea rdi, [rsp + 0x18]
// asm:   0x57b163f: call 0x2fcaa30  ; il2cpp_runtime_helper_02fcaa30()
// asm:   0x57b1644: mov rdi, rbx
// asm:   0x57b1647: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b164c: mov rdi, rax
// asm:   0x57b164f: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_MatchMakingCallbacksContainer__OnJoinRoomFailed
               (Photon_Realtime_MatchMakingCallbacksContainer_o *__this,int16_t returnCode,
               System_String_o *message,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppObject *__this_01;
  bool bVar3;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  undefined6 in_register_00000032;
  MethodInfo *method_00;
  long lVar6;
  System_Collections_Generic_List_Enumerator_T__o SStack_58;
  undefined8 uStack_40;
  undefined1 *puStack_38;
  
  method_00 = (MethodInfo *)CONCAT62(in_register_00000032,returnCode);
  if (Il2CppMethodInitialized_07544b13 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IMatchmakingCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b13 = '\x01';
  }
  SStack_58.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  SStack_58.fields._index = 0;
  SStack_58.fields._version = 0;
  SStack_58.fields._current = (Il2CppObject *)0x0;
  __this_00 = (__this->fields).client;
  if (__this_00 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(__this_00,method_00);
  System_Collections_Generic_List_object___GetEnumerator
            (&SStack_58,(System_Collections_Generic_List_object__o *)__this,
             (MethodInfo_395E050 *)
             MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_GetEnumerator);
  uStack_40 = 0;
  puStack_38 = (undefined1 *)&SStack_58;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&SStack_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_MoveNext);
    __this_01 = SStack_58.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&SStack_58,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose);
      return;
    }
    if (SStack_58.fields._current == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar1 = (SStack_58.fields._current)->klass;
    uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar5 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar6 = 0;
      do {
        if (*(Photon_Realtime_IMatchmakingCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IMatchmakingCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 4);
          goto label_057b153d;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (SStack_58.fields._current,
                        (Il2CppClass *)TypeInfo_Photon_Realtime_IMatchmakingCallbacks,4);
label_057b153d:
    (*pVVar4->methodPtr)(__this_01,returnCode,message,pVVar4->method);
  } while( true );
}


// Photon.Realtime.MatchMakingCallbacksContainer$$OnLeftRoom
// il2cpp: void Photon_Realtime_MatchMakingCallbacksContainer__OnLeftRoom (Photon_Realtime_MatchMakingCallbacksContainer_o* __this, const MethodInfo* method);
// 0x57b56c0
// eh: try 0x57b5780..0x57b582c -> pad 0x57b5835 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b584d..0x57b5852 -> pad 0x57b5871 cleanup
// eh: try 0x57b5874..0x57b587e -> pad 0x57b5886 catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b57cf: nop 
// asm:   0x57b57df: jmp 0x57b5780
// asm:   0x57b5831: jmp 0x57b5835
// asm:   0x57b5833: jmp 0x57b5835
// asm:   0x57b5835: mov rbx, rax
// asm:   0x57b5838: cmp edx, 1
// asm:   0x57b583b: jne 0x57b5874
// asm:   0x57b583d: mov rdi, rbx
// asm:   0x57b5840: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b5845: mov rbx, qword ptr [rax]
// asm:   0x57b5848: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57b584d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b5852: lea rax, [rip + 0x1ad881f]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose
// asm:   0x57b5859: mov rsi, qword ptr [rax]
// asm:   0x57b585c: mov rdi, rsp
// asm:   0x57b585f: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b5864: test rbx, rbx
// asm:   0x57b5867: je 0x57b581b
// asm:   0x57b5869: mov rdi, rbx
// asm:   0x57b586c: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b5871: mov rbx, rax
// asm:   0x57b5874: lea rdi, [rsp + 0x18]
// asm:   0x57b5879: call 0x2fcaa60  ; il2cpp_runtime_helper_02fcaa60()
// asm:   0x57b587e: mov rdi, rbx
// asm:   0x57b5881: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b5886: mov rdi, rax
// asm:   0x57b5889: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_MatchMakingCallbacksContainer__OnLeftRoom
               (Photon_Realtime_MatchMakingCallbacksContainer_o *__this,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppObject *__this_01;
  bool bVar3;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  long lVar6;
  System_Collections_Generic_List_Enumerator_T__o local_48;
  undefined8 local_30;
  undefined1 *local_28;
  
  if (Il2CppMethodInitialized_07544b14 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IMatchmakingCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b14 = '\x01';
  }
  local_48.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  local_48.fields._index = 0;
  local_48.fields._version = 0;
  local_48.fields._current = (Il2CppObject *)0x0;
  __this_00 = (__this->fields).client;
  if (__this_00 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(__this_00,method);
  System_Collections_Generic_List_object___GetEnumerator
            (&local_48,(System_Collections_Generic_List_object__o *)__this,
             (MethodInfo_395E050 *)
             MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_GetEnumerator);
  local_30 = 0;
  local_28 = (undefined1 *)&local_48;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_48,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_MoveNext);
    __this_01 = local_48.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_48,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose);
      return;
    }
    if (local_48.fields._current == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar1 = (local_48.fields._current)->klass;
    uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar5 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar6 = 0;
      do {
        if (*(Photon_Realtime_IMatchmakingCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IMatchmakingCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 6);
          goto label_057b578d;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_48.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_IMatchmakingCallbacks
                        ,6);
label_057b578d:
    (*pVVar4->methodPtr)(__this_01,pVVar4->method);
  } while( true );
}


// Photon.Realtime.MatchMakingCallbacksContainer$$OnFriendListUpdate
// il2cpp: void Photon_Realtime_MatchMakingCallbacksContainer__OnFriendListUpdate (Photon_Realtime_MatchMakingCallbacksContainer_o* __this, System_Collections_Generic_List_FriendInfo__o* friendList, const MethodInfo* method);
// 0x57b4250
// eh: try 0x57b4310..0x57b43b9 -> pad 0x57b43c2 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b43da..0x57b43df -> pad 0x57b43fe cleanup
// eh: try 0x57b4401..0x57b440b -> pad 0x57b4413 catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b436f: jmp 0x57b4310
// asm:   0x57b43be: jmp 0x57b43c2
// asm:   0x57b43c0: jmp 0x57b43c2
// asm:   0x57b43c2: mov rbx, rax
// asm:   0x57b43c5: cmp edx, 1
// asm:   0x57b43c8: jne 0x57b4401
// asm:   0x57b43ca: mov rdi, rbx
// asm:   0x57b43cd: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b43d2: mov rbx, qword ptr [rax]
// asm:   0x57b43d5: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57b43da: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b43df: lea rax, [rip + 0x1ad9c92]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose
// asm:   0x57b43e6: mov rsi, qword ptr [rax]
// asm:   0x57b43e9: mov rdi, rsp
// asm:   0x57b43ec: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b43f1: test rbx, rbx
// asm:   0x57b43f4: je 0x57b43a6
// asm:   0x57b43f6: mov rdi, rbx
// asm:   0x57b43f9: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b43fe: mov rbx, rax
// asm:   0x57b4401: lea rdi, [rsp + 0x20]
// asm:   0x57b4406: call 0x2fcaa90  ; il2cpp_runtime_helper_02fcaa90()
// asm:   0x57b440b: mov rdi, rbx
// asm:   0x57b440e: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b4413: mov rdi, rax
// asm:   0x57b4416: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_MatchMakingCallbacksContainer__OnFriendListUpdate
               (Photon_Realtime_MatchMakingCallbacksContainer_o *__this,
               System_Collections_Generic_List_FriendInfo__o *friendList,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppObject *__this_01;
  bool bVar3;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  MethodInfo *method_00;
  long lVar6;
  System_Collections_Generic_List_Enumerator_T__o local_58;
  undefined8 local_38;
  undefined1 *local_30;
  
  method_00 = (MethodInfo *)friendList;
  if (Il2CppMethodInitialized_07544b15 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IMatchmakingCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b15 = '\x01';
  }
  local_58.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  local_58.fields._index = 0;
  local_58.fields._version = 0;
  local_58.fields._current = (Il2CppObject *)0x0;
  __this_00 = (__this->fields).client;
  if (__this_00 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(__this_00,method_00);
  System_Collections_Generic_List_object___GetEnumerator
            (&local_58,(System_Collections_Generic_List_object__o *)__this,
             (MethodInfo_395E050 *)
             MethodInfo_System_Collections_Generic_List_IMatchmakingCallbacks_GetEnumerator);
  local_38 = 0;
  local_30 = (undefined1 *)&local_58;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_MoveNext);
    __this_01 = local_58.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks_Dispose);
      return;
    }
    if (local_58.fields._current == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar1 = (local_58.fields._current)->klass;
    uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar5 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar6 = 0;
      do {
        if (*(Photon_Realtime_IMatchmakingCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IMatchmakingCallbacks) {
          pVVar4 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar6);
          goto label_057b431a;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_58.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_IMatchmakingCallbacks
                        ,0);
label_057b431a:
    (*pVVar4->methodPtr)(__this_01,friendList,pVVar4->method);
  } while( true );
}


