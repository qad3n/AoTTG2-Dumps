// Type: Photon.Realtime.InRoomCallbacksContainer
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/InRoomCallbacksContainer.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// --------------------------------

// Photon.Realtime.InRoomCallbacksContainer$$.ctor
// il2cpp: void Photon_Realtime_InRoomCallbacksContainer___ctor (Photon_Realtime_InRoomCallbacksContainer_o* __this, Photon_Realtime_LoadBalancingClient_o* client, const MethodInfo* method);
// 0x57abf50

void Photon_Realtime_InRoomCallbacksContainer___ctor
               (Photon_Realtime_InRoomCallbacksContainer_o *__this,
               Photon_Realtime_LoadBalancingClient_o *client,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544b16 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IInRoomCallbacks_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_IInRoomCallbacks);
    Il2CppMethodInitialized_07544b16 = '\x01';
  }
  if ((TypeInfo_System_Collections_Generic_List_IInRoomCallbacks->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init
              ((Il2CppClass *)TypeInfo_System_Collections_Generic_List_IInRoomCallbacks);
  }
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_IInRoomCallbacks_ctor);
  (__this->fields).client = client;
  Il2CppCodeGenWriteBarrier(&(__this->fields).client);
  return;
}


// Photon.Realtime.InRoomCallbacksContainer$$OnPlayerEnteredRoom
// il2cpp: void Photon_Realtime_InRoomCallbacksContainer__OnPlayerEnteredRoom (Photon_Realtime_InRoomCallbacksContainer_o* __this, Photon_Realtime_Player_o* newPlayer, const MethodInfo* method);
// 0x57b6a50
// eh: try 0x57b6b10..0x57b6bb9 -> pad 0x57b6bc2 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b6bda..0x57b6bdf -> pad 0x57b6bfe cleanup
// eh: try 0x57b6c01..0x57b6c0b -> pad 0x57b6c13 catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b6b6f: jmp 0x57b6b10
// asm:   0x57b6bbe: jmp 0x57b6bc2
// asm:   0x57b6bc0: jmp 0x57b6bc2
// asm:   0x57b6bc2: mov rbx, rax
// asm:   0x57b6bc5: cmp edx, 1
// asm:   0x57b6bc8: jne 0x57b6c01
// asm:   0x57b6bca: mov rdi, rbx
// asm:   0x57b6bcd: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b6bd2: mov rbx, qword ptr [rax]
// asm:   0x57b6bd5: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57b6bda: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b6bdf: lea rax, [rip + 0x1ad7462]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_Dispose
// asm:   0x57b6be6: mov rsi, qword ptr [rax]
// asm:   0x57b6be9: mov rdi, rsp
// asm:   0x57b6bec: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b6bf1: test rbx, rbx
// asm:   0x57b6bf4: je 0x57b6ba6
// asm:   0x57b6bf6: mov rdi, rbx
// asm:   0x57b6bf9: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b6bfe: mov rbx, rax
// asm:   0x57b6c01: lea rdi, [rsp + 0x20]
// asm:   0x57b6c06: call 0x2fcaac0  ; il2cpp_runtime_helper_02fcaac0()
// asm:   0x57b6c0b: mov rdi, rbx
// asm:   0x57b6c0e: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b6c13: mov rdi, rax
// asm:   0x57b6c16: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_InRoomCallbacksContainer__OnPlayerEnteredRoom
               (Photon_Realtime_InRoomCallbacksContainer_o *__this,Photon_Realtime_Player_o *newPlayer,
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
  
  method_00 = (MethodInfo *)newPlayer;
  if (Il2CppMethodInitialized_07544b17 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IInRoomCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IInRoomCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b17 = '\x01';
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
             (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_IInRoomCallbacks_GetEnumerator);
  local_38 = 0;
  local_30 = (undefined1 *)&local_58;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_MoveNext);
    __this_01 = local_58.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_Dispose);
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
        if (*(Photon_Realtime_IInRoomCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IInRoomCallbacks) {
          pVVar4 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar6);
          goto label_057b6b1a;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_58.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_IInRoomCallbacks,0);
label_057b6b1a:
    (*pVVar4->methodPtr)(__this_01,newPlayer,pVVar4->method);
  } while( true );
}


// Photon.Realtime.InRoomCallbacksContainer$$OnPlayerLeftRoom
// il2cpp: void Photon_Realtime_InRoomCallbacksContainer__OnPlayerLeftRoom (Photon_Realtime_InRoomCallbacksContainer_o* __this, Photon_Realtime_Player_o* otherPlayer, const MethodInfo* method);
// 0x57b6e10
// eh: try 0x57b6ed0..0x57b6f90 -> pad 0x57b6f99 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b6fb1..0x57b6fb6 -> pad 0x57b6fd5 cleanup
// eh: try 0x57b6fd8..0x57b6fe2 -> pad 0x57b6fea catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b6f3f: jmp 0x57b6ed0
// asm:   0x57b6f95: jmp 0x57b6f99
// asm:   0x57b6f97: jmp 0x57b6f99
// asm:   0x57b6f99: mov rbx, rax
// asm:   0x57b6f9c: cmp edx, 1
// asm:   0x57b6f9f: jne 0x57b6fd8
// asm:   0x57b6fa1: mov rdi, rbx
// asm:   0x57b6fa4: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b6fa9: mov rbx, qword ptr [rax]
// asm:   0x57b6fac: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57b6fb1: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b6fb6: lea rax, [rip + 0x1ad708b]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_Dispose
// asm:   0x57b6fbd: mov rsi, qword ptr [rax]
// asm:   0x57b6fc0: mov rdi, rsp
// asm:   0x57b6fc3: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b6fc8: test rbx, rbx
// asm:   0x57b6fcb: je 0x57b6f7d
// asm:   0x57b6fcd: mov rdi, rbx
// asm:   0x57b6fd0: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b6fd5: mov rbx, rax
// asm:   0x57b6fd8: lea rdi, [rsp + 0x20]
// asm:   0x57b6fdd: call 0x2fcaaf0  ; il2cpp_runtime_helper_02fcaaf0()
// asm:   0x57b6fe2: mov rdi, rbx
// asm:   0x57b6fe5: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b6fea: mov rdi, rax
// asm:   0x57b6fed: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_InRoomCallbacksContainer__OnPlayerLeftRoom
               (Photon_Realtime_InRoomCallbacksContainer_o *__this,Photon_Realtime_Player_o *otherPlayer,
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
  
  method_00 = (MethodInfo *)otherPlayer;
  if (Il2CppMethodInitialized_07544b18 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IInRoomCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IInRoomCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b18 = '\x01';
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
             (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_IInRoomCallbacks_GetEnumerator);
  local_38 = 0;
  local_30 = (undefined1 *)&local_58;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_MoveNext);
    __this_01 = local_58.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_Dispose);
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
        if (*(Photon_Realtime_IInRoomCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IInRoomCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 1);
          goto label_057b6edd;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_58.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_IInRoomCallbacks,1);
label_057b6edd:
    (*pVVar4->methodPtr)(__this_01,otherPlayer,pVVar4->method);
  } while( true );
}


// Photon.Realtime.InRoomCallbacksContainer$$OnRoomPropertiesUpdate
// il2cpp: void Photon_Realtime_InRoomCallbacksContainer__OnRoomPropertiesUpdate (Photon_Realtime_InRoomCallbacksContainer_o* __this, ExitGames_Client_Photon_Hashtable_o* propertiesThatChanged, const MethodInfo* method);
// 0x57afdf0
// eh: try 0x57afeb0..0x57aff71 -> pad 0x57aff7a (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57aff92..0x57aff97 -> pad 0x57affb6 cleanup
// eh: try 0x57affb9..0x57affc3 -> pad 0x57affcb catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57aff1f: jmp 0x57afeb0
// asm:   0x57aff76: jmp 0x57aff7a
// asm:   0x57aff78: jmp 0x57aff7a
// asm:   0x57aff7a: mov rbx, rax
// asm:   0x57aff7d: cmp edx, 1
// asm:   0x57aff80: jne 0x57affb9
// asm:   0x57aff82: mov rdi, rbx
// asm:   0x57aff85: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57aff8a: mov rbx, qword ptr [rax]
// asm:   0x57aff8d: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57aff92: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57aff97: lea rax, [rip + 0x1ade0aa]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_Dispose
// asm:   0x57aff9e: mov rsi, qword ptr [rax]
// asm:   0x57affa1: mov rdi, rsp
// asm:   0x57affa4: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57affa9: test rbx, rbx
// asm:   0x57affac: je 0x57aff5e
// asm:   0x57affae: mov rdi, rbx
// asm:   0x57affb1: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57affb6: mov rbx, rax
// asm:   0x57affb9: lea rdi, [rsp + 0x20]
// asm:   0x57affbe: call 0x2fcab20  ; il2cpp_runtime_helper_02fcab20()
// asm:   0x57affc3: mov rdi, rbx
// asm:   0x57affc6: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57affcb: mov rdi, rax
// asm:   0x57affce: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_InRoomCallbacksContainer__OnRoomPropertiesUpdate
               (Photon_Realtime_InRoomCallbacksContainer_o *__this,
               ExitGames_Client_Photon_Hashtable_o *propertiesThatChanged,MethodInfo *method)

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
  
  method_00 = (MethodInfo *)propertiesThatChanged;
  if (Il2CppMethodInitialized_07544b19 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IInRoomCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IInRoomCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b19 = '\x01';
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
             (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_IInRoomCallbacks_GetEnumerator);
  local_38 = 0;
  local_30 = (undefined1 *)&local_58;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_MoveNext);
    __this_01 = local_58.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_Dispose);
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
        if (*(Photon_Realtime_IInRoomCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IInRoomCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 2);
          goto label_057afebd;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_58.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_IInRoomCallbacks,2);
label_057afebd:
    (*pVVar4->methodPtr)(__this_01,propertiesThatChanged,pVVar4->method);
  } while( true );
}


// Photon.Realtime.InRoomCallbacksContainer$$OnPlayerPropertiesUpdate
// il2cpp: void Photon_Realtime_InRoomCallbacksContainer__OnPlayerPropertiesUpdate (Photon_Realtime_InRoomCallbacksContainer_o* __this, Photon_Realtime_Player_o* targetPlayer, ExitGames_Client_Photon_Hashtable_o* changedProp, const MethodInfo* method);
// 0x57af5c0
// eh: try 0x57af680..0x57af742 -> pad 0x57af74b (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57af763..0x57af768 -> pad 0x57af787 cleanup
// eh: try 0x57af78a..0x57af794 -> pad 0x57af79c catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57af6ef: jmp 0x57af680
// asm:   0x57af747: jmp 0x57af74b
// asm:   0x57af749: jmp 0x57af74b
// asm:   0x57af74b: mov rbx, rax
// asm:   0x57af74e: cmp edx, 1
// asm:   0x57af751: jne 0x57af78a
// asm:   0x57af753: mov rdi, rbx
// asm:   0x57af756: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57af75b: mov rbx, qword ptr [rax]
// asm:   0x57af75e: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57af763: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57af768: lea rax, [rip + 0x1ade8d9]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_Dispose
// asm:   0x57af76f: mov rsi, qword ptr [rax]
// asm:   0x57af772: mov rdi, rsp
// asm:   0x57af775: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57af77a: test rbx, rbx
// asm:   0x57af77d: je 0x57af72e
// asm:   0x57af77f: mov rdi, rbx
// asm:   0x57af782: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57af787: mov rbx, rax
// asm:   0x57af78a: lea rdi, [rsp + 0x18]
// asm:   0x57af78f: call 0x2fcab50  ; il2cpp_runtime_helper_02fcab50()
// asm:   0x57af794: mov rdi, rbx
// asm:   0x57af797: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57af79c: mov rdi, rax
// asm:   0x57af79f: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_InRoomCallbacksContainer__OnPlayerPropertiesUpdate
               (Photon_Realtime_InRoomCallbacksContainer_o *__this,Photon_Realtime_Player_o *targetPlayer,
               ExitGames_Client_Photon_Hashtable_o *changedProp,MethodInfo *method)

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
  undefined8 local_40;
  undefined1 *local_38;
  
  method_00 = (MethodInfo *)targetPlayer;
  if (Il2CppMethodInitialized_07544b1a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IInRoomCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IInRoomCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b1a = '\x01';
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
             (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_IInRoomCallbacks_GetEnumerator);
  local_40 = 0;
  local_38 = (undefined1 *)&local_58;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_MoveNext);
    __this_01 = local_58.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_Dispose);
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
        if (*(Photon_Realtime_IInRoomCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IInRoomCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 3);
          goto label_057af68d;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_58.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_IInRoomCallbacks,3);
label_057af68d:
    (*pVVar4->methodPtr)(__this_01,targetPlayer,changedProp,pVVar4->method);
  } while( true );
}


// Photon.Realtime.InRoomCallbacksContainer$$OnMasterClientSwitched
// il2cpp: void Photon_Realtime_InRoomCallbacksContainer__OnMasterClientSwitched (Photon_Realtime_InRoomCallbacksContainer_o* __this, Photon_Realtime_Player_o* newMasterClient, const MethodInfo* method);
// 0x57b6c20
// eh: try 0x57b6ce0..0x57b6da1 -> pad 0x57b6daa (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b6dc2..0x57b6dc7 -> pad 0x57b6de6 cleanup
// eh: try 0x57b6de9..0x57b6df3 -> pad 0x57b6dfb catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b6d4f: jmp 0x57b6ce0
// asm:   0x57b6da6: jmp 0x57b6daa
// asm:   0x57b6da8: jmp 0x57b6daa
// asm:   0x57b6daa: mov rbx, rax
// asm:   0x57b6dad: cmp edx, 1
// asm:   0x57b6db0: jne 0x57b6de9
// asm:   0x57b6db2: mov rdi, rbx
// asm:   0x57b6db5: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b6dba: mov rbx, qword ptr [rax]
// asm:   0x57b6dbd: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57b6dc2: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b6dc7: lea rax, [rip + 0x1ad727a]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_Dispose
// asm:   0x57b6dce: mov rsi, qword ptr [rax]
// asm:   0x57b6dd1: mov rdi, rsp
// asm:   0x57b6dd4: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b6dd9: test rbx, rbx
// asm:   0x57b6ddc: je 0x57b6d8e
// asm:   0x57b6dde: mov rdi, rbx
// asm:   0x57b6de1: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b6de6: mov rbx, rax
// asm:   0x57b6de9: lea rdi, [rsp + 0x20]
// asm:   0x57b6dee: call 0x2fcab80  ; il2cpp_runtime_helper_02fcab80()
// asm:   0x57b6df3: mov rdi, rbx
// asm:   0x57b6df6: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b6dfb: mov rdi, rax
// asm:   0x57b6dfe: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_InRoomCallbacksContainer__OnMasterClientSwitched
               (Photon_Realtime_InRoomCallbacksContainer_o *__this,Photon_Realtime_Player_o *newMasterClient,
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
  
  method_00 = (MethodInfo *)newMasterClient;
  if (Il2CppMethodInitialized_07544b1b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IInRoomCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IInRoomCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b1b = '\x01';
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
             (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_IInRoomCallbacks_GetEnumerator);
  local_38 = 0;
  local_30 = (undefined1 *)&local_58;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_MoveNext);
    __this_01 = local_58.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IInRoomCallbacks_Dispose);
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
        if (*(Photon_Realtime_IInRoomCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IInRoomCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 4);
          goto label_057b6ced;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_58.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_IInRoomCallbacks,4);
label_057b6ced:
    (*pVVar4->methodPtr)(__this_01,newMasterClient,pVVar4->method);
  } while( true );
}


