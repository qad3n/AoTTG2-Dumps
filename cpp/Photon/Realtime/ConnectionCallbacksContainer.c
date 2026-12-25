// Type: Photon.Realtime.ConnectionCallbacksContainer
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/ConnectionCallbacksContainer.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// --------------------------------

// Photon.Realtime.ConnectionCallbacksContainer$$.ctor
// il2cpp: void Photon_Realtime_ConnectionCallbacksContainer___ctor (Photon_Realtime_ConnectionCallbacksContainer_o* __this, Photon_Realtime_LoadBalancingClient_o* client, const MethodInfo* method);
// 0x57abe50

void Photon_Realtime_ConnectionCallbacksContainer___ctor
               (Photon_Realtime_ConnectionCallbacksContainer_o *__this,
               Photon_Realtime_LoadBalancingClient_o *client,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544b07 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IConnectionCallbacks_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_IConnectionCallbacks)
    ;
    Il2CppMethodInitialized_07544b07 = '\x01';
  }
  if ((TypeInfo_System_Collections_Generic_List_IConnectionCallbacks->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init
              ((Il2CppClass *)TypeInfo_System_Collections_Generic_List_IConnectionCallbacks);
  }
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_IConnectionCallbacks_ctor);
  (__this->fields).client = client;
  Il2CppCodeGenWriteBarrier(&(__this->fields).client);
  return;
}


// Photon.Realtime.ConnectionCallbacksContainer$$OnConnected
// il2cpp: void Photon_Realtime_ConnectionCallbacksContainer__OnConnected (Photon_Realtime_ConnectionCallbacksContainer_o* __this, const MethodInfo* method);
// 0x57b54f0
// eh: try 0x57b55b0..0x57b5657 -> pad 0x57b5660 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b5678..0x57b567d -> pad 0x57b569c cleanup
// eh: try 0x57b569f..0x57b56a9 -> pad 0x57b56b1 catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b55fc: nop dword ptr [rax]
// asm:   0x57b560f: jmp 0x57b55b0
// asm:   0x57b565c: jmp 0x57b5660
// asm:   0x57b565e: jmp 0x57b5660
// asm:   0x57b5660: mov rbx, rax
// asm:   0x57b5663: cmp edx, 1
// asm:   0x57b5666: jne 0x57b569f
// asm:   0x57b5668: mov rdi, rbx
// asm:   0x57b566b: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b5670: mov rbx, qword ptr [rax]
// asm:   0x57b5673: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57b5678: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b567d: lea rax, [rip + 0x1ad88a4]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose
// asm:   0x57b5684: mov rsi, qword ptr [rax]
// asm:   0x57b5687: mov rdi, rsp
// asm:   0x57b568a: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b568f: test rbx, rbx
// asm:   0x57b5692: je 0x57b5646
// asm:   0x57b5694: mov rdi, rbx
// asm:   0x57b5697: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b569c: mov rbx, rax
// asm:   0x57b569f: lea rdi, [rsp + 0x18]
// asm:   0x57b56a4: call 0x2fca850  ; il2cpp_runtime_helper_02fca850()
// asm:   0x57b56a9: mov rdi, rbx
// asm:   0x57b56ac: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b56b1: mov rdi, rax
// asm:   0x57b56b4: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_ConnectionCallbacksContainer__OnConnected
               (Photon_Realtime_ConnectionCallbacksContainer_o *__this,MethodInfo *method)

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
  
  if (Il2CppMethodInitialized_07544b08 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IConnectionCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IConnectionCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b08 = '\x01';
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
             MethodInfo_System_Collections_Generic_List_IConnectionCallbacks_GetEnumerator);
  local_30 = 0;
  local_28 = (undefined1 *)&local_48;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_48,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_MoveNext);
    __this_01 = local_48.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_48,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose);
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
        if (*(Photon_Realtime_IConnectionCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IConnectionCallbacks) {
          pVVar4 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar6);
          goto label_057b55ba;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_48.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_IConnectionCallbacks,
                        0);
label_057b55ba:
    (*pVVar4->methodPtr)(__this_01,pVVar4->method);
  } while( true );
}


// Photon.Realtime.ConnectionCallbacksContainer$$OnConnectedToMaster
// il2cpp: void Photon_Realtime_ConnectionCallbacksContainer__OnConnectedToMaster (Photon_Realtime_ConnectionCallbacksContainer_o* __this, const MethodInfo* method);
// 0x57b3710
// eh: try 0x57b37d0..0x57b387b -> pad 0x57b3884 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b389c..0x57b38a1 -> pad 0x57b38c0 cleanup
// eh: try 0x57b38c3..0x57b38cd -> pad 0x57b38d5 catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b381f: nop 
// asm:   0x57b382f: jmp 0x57b37d0
// asm:   0x57b3880: jmp 0x57b3884
// asm:   0x57b3882: jmp 0x57b3884
// asm:   0x57b3884: mov rbx, rax
// asm:   0x57b3887: cmp edx, 1
// asm:   0x57b388a: jne 0x57b38c3
// asm:   0x57b388c: mov rdi, rbx
// asm:   0x57b388f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b3894: mov rbx, qword ptr [rax]
// asm:   0x57b3897: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57b389c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b38a1: lea rax, [rip + 0x1ada680]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose
// asm:   0x57b38a8: mov rsi, qword ptr [rax]
// asm:   0x57b38ab: mov rdi, rsp
// asm:   0x57b38ae: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b38b3: test rbx, rbx
// asm:   0x57b38b6: je 0x57b386a
// asm:   0x57b38b8: mov rdi, rbx
// asm:   0x57b38bb: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b38c0: mov rbx, rax
// asm:   0x57b38c3: lea rdi, [rsp + 0x18]
// asm:   0x57b38c8: call 0x2fca880  ; il2cpp_runtime_helper_02fca880()
// asm:   0x57b38cd: mov rdi, rbx
// asm:   0x57b38d0: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b38d5: mov rdi, rax
// asm:   0x57b38d8: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_ConnectionCallbacksContainer__OnConnectedToMaster
               (Photon_Realtime_ConnectionCallbacksContainer_o *__this,MethodInfo *method)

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
  
  if (Il2CppMethodInitialized_07544b09 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IConnectionCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IConnectionCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b09 = '\x01';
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
             MethodInfo_System_Collections_Generic_List_IConnectionCallbacks_GetEnumerator);
  local_30 = 0;
  local_28 = (undefined1 *)&local_48;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_48,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_MoveNext);
    __this_01 = local_48.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_48,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose);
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
        if (*(Photon_Realtime_IConnectionCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IConnectionCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 1);
          goto label_057b37dd;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_48.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_IConnectionCallbacks,
                        1);
label_057b37dd:
    (*pVVar4->methodPtr)(__this_01,pVVar4->method);
  } while( true );
}


// Photon.Realtime.ConnectionCallbacksContainer$$OnRegionListReceived
// il2cpp: void Photon_Realtime_ConnectionCallbacksContainer__OnRegionListReceived (Photon_Realtime_ConnectionCallbacksContainer_o* __this, Photon_Realtime_RegionHandler_o* regionHandler, const MethodInfo* method);
// 0x57b3ad0
// eh: try 0x57b3b90..0x57b3c51 -> pad 0x57b3c5a (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b3c72..0x57b3c77 -> pad 0x57b3c96 cleanup
// eh: try 0x57b3c99..0x57b3ca3 -> pad 0x57b3cab catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b3bff: jmp 0x57b3b90
// asm:   0x57b3c56: jmp 0x57b3c5a
// asm:   0x57b3c58: jmp 0x57b3c5a
// asm:   0x57b3c5a: mov rbx, rax
// asm:   0x57b3c5d: cmp edx, 1
// asm:   0x57b3c60: jne 0x57b3c99
// asm:   0x57b3c62: mov rdi, rbx
// asm:   0x57b3c65: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b3c6a: mov rbx, qword ptr [rax]
// asm:   0x57b3c6d: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57b3c72: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b3c77: lea rax, [rip + 0x1ada2aa]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose
// asm:   0x57b3c7e: mov rsi, qword ptr [rax]
// asm:   0x57b3c81: mov rdi, rsp
// asm:   0x57b3c84: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b3c89: test rbx, rbx
// asm:   0x57b3c8c: je 0x57b3c3e
// asm:   0x57b3c8e: mov rdi, rbx
// asm:   0x57b3c91: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b3c96: mov rbx, rax
// asm:   0x57b3c99: lea rdi, [rsp + 0x20]
// asm:   0x57b3c9e: call 0x2fca8b0  ; il2cpp_runtime_helper_02fca8b0()
// asm:   0x57b3ca3: mov rdi, rbx
// asm:   0x57b3ca6: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b3cab: mov rdi, rax
// asm:   0x57b3cae: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_ConnectionCallbacksContainer__OnRegionListReceived
               (Photon_Realtime_ConnectionCallbacksContainer_o *__this,
               Photon_Realtime_RegionHandler_o *regionHandler,MethodInfo *method)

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
  
  method_00 = (MethodInfo *)regionHandler;
  if (Il2CppMethodInitialized_07544b0a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IConnectionCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IConnectionCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b0a = '\x01';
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
             MethodInfo_System_Collections_Generic_List_IConnectionCallbacks_GetEnumerator);
  local_38 = 0;
  local_30 = (undefined1 *)&local_58;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_MoveNext);
    __this_01 = local_58.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose);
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
        if (*(Photon_Realtime_IConnectionCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IConnectionCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 3);
          goto label_057b3b9d;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_58.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_IConnectionCallbacks,
                        3);
label_057b3b9d:
    (*pVVar4->methodPtr)(__this_01,regionHandler,pVVar4->method);
  } while( true );
}


// Photon.Realtime.ConnectionCallbacksContainer$$OnDisconnected
// il2cpp: void Photon_Realtime_ConnectionCallbacksContainer__OnDisconnected (Photon_Realtime_ConnectionCallbacksContainer_o* __this, int32_t cause, const MethodInfo* method);
// 0x57b5890
// eh: try 0x57b5950..0x57b5a10 -> pad 0x57b5a19 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b5a31..0x57b5a36 -> pad 0x57b5a55 cleanup
// eh: try 0x57b5a58..0x57b5a62 -> pad 0x57b5a6a catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b59bf: jmp 0x57b5950
// asm:   0x57b5a15: jmp 0x57b5a19
// asm:   0x57b5a17: jmp 0x57b5a19
// asm:   0x57b5a19: mov rbx, rax
// asm:   0x57b5a1c: cmp edx, 1
// asm:   0x57b5a1f: jne 0x57b5a58
// asm:   0x57b5a21: mov rdi, rbx
// asm:   0x57b5a24: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b5a29: mov rbx, qword ptr [rax]
// asm:   0x57b5a2c: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57b5a31: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b5a36: lea rax, [rip + 0x1ad84eb]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose
// asm:   0x57b5a3d: mov rsi, qword ptr [rax]
// asm:   0x57b5a40: mov rdi, rsp
// asm:   0x57b5a43: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b5a48: test rbx, rbx
// asm:   0x57b5a4b: je 0x57b59fe
// asm:   0x57b5a4d: mov rdi, rbx
// asm:   0x57b5a50: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b5a55: mov rbx, rax
// asm:   0x57b5a58: lea rdi, [rsp + 0x20]
// asm:   0x57b5a5d: call 0x2fca8e0  ; il2cpp_runtime_helper_02fca8e0()
// asm:   0x57b5a62: mov rdi, rbx
// asm:   0x57b5a65: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b5a6a: mov rdi, rax
// asm:   0x57b5a6d: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_ConnectionCallbacksContainer__OnDisconnected
               (Photon_Realtime_ConnectionCallbacksContainer_o *__this,int32_t cause,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppObject *__this_01;
  bool bVar3;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  undefined4 in_register_00000034;
  MethodInfo *method_00;
  long lVar6;
  System_Collections_Generic_List_Enumerator_T__o local_58;
  undefined8 local_38;
  undefined1 *local_30;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000034,cause);
  if (Il2CppMethodInitialized_07544b0b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IConnectionCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IConnectionCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b0b = '\x01';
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
             MethodInfo_System_Collections_Generic_List_IConnectionCallbacks_GetEnumerator);
  local_38 = 0;
  local_30 = (undefined1 *)&local_58;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_MoveNext);
    __this_01 = local_58.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose);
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
        if (*(Photon_Realtime_IConnectionCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IConnectionCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 2);
          goto label_057b595d;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_58.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_IConnectionCallbacks,
                        2);
label_057b595d:
    (*pVVar4->methodPtr)(__this_01,cause,pVVar4->method);
  } while( true );
}


// Photon.Realtime.ConnectionCallbacksContainer$$OnCustomAuthenticationResponse
// il2cpp: void Photon_Realtime_ConnectionCallbacksContainer__OnCustomAuthenticationResponse (Photon_Realtime_ConnectionCallbacksContainer_o* __this, System_Collections_Generic_Dictionary_string__object__o* data, const MethodInfo* method);
// 0x57b38e0
// eh: try 0x57b39a0..0x57b3a61 -> pad 0x57b3a6a (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b3a82..0x57b3a87 -> pad 0x57b3aa6 cleanup
// eh: try 0x57b3aa9..0x57b3ab3 -> pad 0x57b3abb catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b3a0f: jmp 0x57b39a0
// asm:   0x57b3a66: jmp 0x57b3a6a
// asm:   0x57b3a68: jmp 0x57b3a6a
// asm:   0x57b3a6a: mov rbx, rax
// asm:   0x57b3a6d: cmp edx, 1
// asm:   0x57b3a70: jne 0x57b3aa9
// asm:   0x57b3a72: mov rdi, rbx
// asm:   0x57b3a75: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b3a7a: mov rbx, qword ptr [rax]
// asm:   0x57b3a7d: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57b3a82: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b3a87: lea rax, [rip + 0x1ada49a]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose
// asm:   0x57b3a8e: mov rsi, qword ptr [rax]
// asm:   0x57b3a91: mov rdi, rsp
// asm:   0x57b3a94: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b3a99: test rbx, rbx
// asm:   0x57b3a9c: je 0x57b3a4e
// asm:   0x57b3a9e: mov rdi, rbx
// asm:   0x57b3aa1: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b3aa6: mov rbx, rax
// asm:   0x57b3aa9: lea rdi, [rsp + 0x20]
// asm:   0x57b3aae: call 0x2fca910  ; il2cpp_runtime_helper_02fca910()
// asm:   0x57b3ab3: mov rdi, rbx
// asm:   0x57b3ab6: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b3abb: mov rdi, rax
// asm:   0x57b3abe: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_ConnectionCallbacksContainer__OnCustomAuthenticationResponse
               (Photon_Realtime_ConnectionCallbacksContainer_o *__this,
               System_Collections_Generic_Dictionary_string__object__o *data,MethodInfo *method)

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
  
  method_00 = (MethodInfo *)data;
  if (Il2CppMethodInitialized_07544b0c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IConnectionCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IConnectionCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b0c = '\x01';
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
             MethodInfo_System_Collections_Generic_List_IConnectionCallbacks_GetEnumerator);
  local_38 = 0;
  local_30 = (undefined1 *)&local_58;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_MoveNext);
    __this_01 = local_58.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose);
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
        if (*(Photon_Realtime_IConnectionCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IConnectionCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 4);
          goto label_057b39ad;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_58.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_IConnectionCallbacks,
                        4);
label_057b39ad:
    (*pVVar4->methodPtr)(__this_01,data,pVVar4->method);
  } while( true );
}


// Photon.Realtime.ConnectionCallbacksContainer$$OnCustomAuthenticationFailed
// il2cpp: void Photon_Realtime_ConnectionCallbacksContainer__OnCustomAuthenticationFailed (Photon_Realtime_ConnectionCallbacksContainer_o* __this, System_String_o* debugMessage, const MethodInfo* method);
// 0x57b3120
// eh: try 0x57b31e0..0x57b32a1 -> pad 0x57b32aa (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b32c2..0x57b32c7 -> pad 0x57b32e6 cleanup
// eh: try 0x57b32e9..0x57b32f3 -> pad 0x57b32fb catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b324f: jmp 0x57b31e0
// asm:   0x57b32a6: jmp 0x57b32aa
// asm:   0x57b32a8: jmp 0x57b32aa
// asm:   0x57b32aa: mov rbx, rax
// asm:   0x57b32ad: cmp edx, 1
// asm:   0x57b32b0: jne 0x57b32e9
// asm:   0x57b32b2: mov rdi, rbx
// asm:   0x57b32b5: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b32ba: mov rbx, qword ptr [rax]
// asm:   0x57b32bd: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57b32c2: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b32c7: lea rax, [rip + 0x1adac5a]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose
// asm:   0x57b32ce: mov rsi, qword ptr [rax]
// asm:   0x57b32d1: mov rdi, rsp
// asm:   0x57b32d4: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b32d9: test rbx, rbx
// asm:   0x57b32dc: je 0x57b328e
// asm:   0x57b32de: mov rdi, rbx
// asm:   0x57b32e1: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b32e6: mov rbx, rax
// asm:   0x57b32e9: lea rdi, [rsp + 0x20]
// asm:   0x57b32ee: call 0x2fca940  ; il2cpp_runtime_helper_02fca940()
// asm:   0x57b32f3: mov rdi, rbx
// asm:   0x57b32f6: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b32fb: mov rdi, rax
// asm:   0x57b32fe: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_ConnectionCallbacksContainer__OnCustomAuthenticationFailed
               (Photon_Realtime_ConnectionCallbacksContainer_o *__this,System_String_o *debugMessage,
               MethodInfo *method)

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
  
  method_00 = (MethodInfo *)debugMessage;
  if (Il2CppMethodInitialized_07544b0d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IConnectionCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IConnectionCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b0d = '\x01';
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
             MethodInfo_System_Collections_Generic_List_IConnectionCallbacks_GetEnumerator);
  local_38 = 0;
  local_30 = (undefined1 *)&local_58;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_MoveNext);
    __this_01 = local_58.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IConnectionCallbacks_Dispose);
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
        if (*(Photon_Realtime_IConnectionCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IConnectionCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 5);
          goto label_057b31ed;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_58.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_IConnectionCallbacks,
                        5);
label_057b31ed:
    (*pVVar4->methodPtr)(__this_01,debugMessage,pVVar4->method);
  } while( true );
}


