// Type: Photon.Realtime.LobbyCallbacksContainer
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/LobbyCallbacksContainer.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// --------------------------------

// Photon.Realtime.LobbyCallbacksContainer$$.ctor
// il2cpp: void Photon_Realtime_LobbyCallbacksContainer___ctor (Photon_Realtime_LobbyCallbacksContainer_o* __this, Photon_Realtime_LoadBalancingClient_o* client, const MethodInfo* method);
// 0x57abfd0

void Photon_Realtime_LobbyCallbacksContainer___ctor
               (Photon_Realtime_LobbyCallbacksContainer_o *__this,
               Photon_Realtime_LoadBalancingClient_o *client,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544b1c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_ILobbyCallbacks_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_ILobbyCallbacks);
    Il2CppMethodInitialized_07544b1c = '\x01';
  }
  if ((TypeInfo_System_Collections_Generic_List_ILobbyCallbacks->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Collections_Generic_List_ILobbyCallbacks)
    ;
  }
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_ILobbyCallbacks_ctor);
  (__this->fields).client = client;
  Il2CppCodeGenWriteBarrier(&(__this->fields).client);
  return;
}


// Photon.Realtime.LobbyCallbacksContainer$$OnJoinedLobby
// il2cpp: void Photon_Realtime_LobbyCallbacksContainer__OnJoinedLobby (Photon_Realtime_LobbyCallbacksContainer_o* __this, const MethodInfo* method);
// 0x57b3eb0
// eh: try 0x57b3f70..0x57b4017 -> pad 0x57b4020 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b4038..0x57b403d -> pad 0x57b405c cleanup
// eh: try 0x57b405f..0x57b4069 -> pad 0x57b4071 catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b3fbc: nop dword ptr [rax]
// asm:   0x57b3fcf: jmp 0x57b3f70
// asm:   0x57b401c: jmp 0x57b4020
// asm:   0x57b401e: jmp 0x57b4020
// asm:   0x57b4020: mov rbx, rax
// asm:   0x57b4023: cmp edx, 1
// asm:   0x57b4026: jne 0x57b405f
// asm:   0x57b4028: mov rdi, rbx
// asm:   0x57b402b: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b4030: mov rbx, qword ptr [rax]
// asm:   0x57b4033: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57b4038: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b403d: lea rax, [rip + 0x1ada01c]  ; MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_Dispose
// asm:   0x57b4044: mov rsi, qword ptr [rax]
// asm:   0x57b4047: mov rdi, rsp
// asm:   0x57b404a: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b404f: test rbx, rbx
// asm:   0x57b4052: je 0x57b4006
// asm:   0x57b4054: mov rdi, rbx
// asm:   0x57b4057: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b405c: mov rbx, rax
// asm:   0x57b405f: lea rdi, [rsp + 0x18]
// asm:   0x57b4064: call 0x2fcabb0  ; il2cpp_runtime_helper_02fcabb0()
// asm:   0x57b4069: mov rdi, rbx
// asm:   0x57b406c: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b4071: mov rdi, rax
// asm:   0x57b4074: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_LobbyCallbacksContainer__OnJoinedLobby
               (Photon_Realtime_LobbyCallbacksContainer_o *__this,MethodInfo *method)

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
  
  if (Il2CppMethodInitialized_07544b1d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ILobbyCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_ILobbyCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b1d = '\x01';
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
             (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_ILobbyCallbacks_GetEnumerator);
  local_30 = 0;
  local_28 = (undefined1 *)&local_48;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_48,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_MoveNext);
    __this_01 = local_48.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_48,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_Dispose);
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
        if (*(Photon_Realtime_ILobbyCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_ILobbyCallbacks) {
          pVVar4 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar6);
          goto label_057b3f7a;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_48.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_ILobbyCallbacks,0);
label_057b3f7a:
    (*pVVar4->methodPtr)(__this_01,pVVar4->method);
  } while( true );
}


// Photon.Realtime.LobbyCallbacksContainer$$OnLeftLobby
// il2cpp: void Photon_Realtime_LobbyCallbacksContainer__OnLeftLobby (Photon_Realtime_LobbyCallbacksContainer_o* __this, const MethodInfo* method);
// 0x57b4080
// eh: try 0x57b4140..0x57b41eb -> pad 0x57b41f4 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b420c..0x57b4211 -> pad 0x57b4230 cleanup
// eh: try 0x57b4233..0x57b423d -> pad 0x57b4245 catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b418f: nop 
// asm:   0x57b419f: jmp 0x57b4140
// asm:   0x57b41f0: jmp 0x57b41f4
// asm:   0x57b41f2: jmp 0x57b41f4
// asm:   0x57b41f4: mov rbx, rax
// asm:   0x57b41f7: cmp edx, 1
// asm:   0x57b41fa: jne 0x57b4233
// asm:   0x57b41fc: mov rdi, rbx
// asm:   0x57b41ff: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b4204: mov rbx, qword ptr [rax]
// asm:   0x57b4207: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57b420c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b4211: lea rax, [rip + 0x1ad9e48]  ; MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_Dispose
// asm:   0x57b4218: mov rsi, qword ptr [rax]
// asm:   0x57b421b: mov rdi, rsp
// asm:   0x57b421e: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b4223: test rbx, rbx
// asm:   0x57b4226: je 0x57b41da
// asm:   0x57b4228: mov rdi, rbx
// asm:   0x57b422b: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b4230: mov rbx, rax
// asm:   0x57b4233: lea rdi, [rsp + 0x18]
// asm:   0x57b4238: call 0x2fcabe0  ; il2cpp_runtime_helper_02fcabe0()
// asm:   0x57b423d: mov rdi, rbx
// asm:   0x57b4240: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b4245: mov rdi, rax
// asm:   0x57b4248: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_LobbyCallbacksContainer__OnLeftLobby
               (Photon_Realtime_LobbyCallbacksContainer_o *__this,MethodInfo *method)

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
  
  if (Il2CppMethodInitialized_07544b1e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ILobbyCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_ILobbyCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b1e = '\x01';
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
             (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_ILobbyCallbacks_GetEnumerator);
  local_30 = 0;
  local_28 = (undefined1 *)&local_48;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_48,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_MoveNext);
    __this_01 = local_48.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_48,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_Dispose);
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
        if (*(Photon_Realtime_ILobbyCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_ILobbyCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 1);
          goto label_057b414d;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_48.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_ILobbyCallbacks,1);
label_057b414d:
    (*pVVar4->methodPtr)(__this_01,pVVar4->method);
  } while( true );
}


// Photon.Realtime.LobbyCallbacksContainer$$OnRoomListUpdate
// il2cpp: void Photon_Realtime_LobbyCallbacksContainer__OnRoomListUpdate (Photon_Realtime_LobbyCallbacksContainer_o* __this, System_Collections_Generic_List_RoomInfo__o* roomList, const MethodInfo* method);
// 0x57b3cc0
// eh: try 0x57b3d80..0x57b3e41 -> pad 0x57b3e4a (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b3e62..0x57b3e67 -> pad 0x57b3e86 cleanup
// eh: try 0x57b3e89..0x57b3e93 -> pad 0x57b3e9b catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b3def: jmp 0x57b3d80
// asm:   0x57b3e46: jmp 0x57b3e4a
// asm:   0x57b3e48: jmp 0x57b3e4a
// asm:   0x57b3e4a: mov rbx, rax
// asm:   0x57b3e4d: cmp edx, 1
// asm:   0x57b3e50: jne 0x57b3e89
// asm:   0x57b3e52: mov rdi, rbx
// asm:   0x57b3e55: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b3e5a: mov rbx, qword ptr [rax]
// asm:   0x57b3e5d: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57b3e62: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b3e67: lea rax, [rip + 0x1ada1f2]  ; MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_Dispose
// asm:   0x57b3e6e: mov rsi, qword ptr [rax]
// asm:   0x57b3e71: mov rdi, rsp
// asm:   0x57b3e74: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b3e79: test rbx, rbx
// asm:   0x57b3e7c: je 0x57b3e2e
// asm:   0x57b3e7e: mov rdi, rbx
// asm:   0x57b3e81: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b3e86: mov rbx, rax
// asm:   0x57b3e89: lea rdi, [rsp + 0x20]
// asm:   0x57b3e8e: call 0x2fcac10  ; il2cpp_runtime_helper_02fcac10()
// asm:   0x57b3e93: mov rdi, rbx
// asm:   0x57b3e96: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b3e9b: mov rdi, rax
// asm:   0x57b3e9e: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_LobbyCallbacksContainer__OnRoomListUpdate
               (Photon_Realtime_LobbyCallbacksContainer_o *__this,
               System_Collections_Generic_List_RoomInfo__o *roomList,MethodInfo *method)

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
  
  method_00 = (MethodInfo *)roomList;
  if (Il2CppMethodInitialized_07544b1f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ILobbyCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_ILobbyCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b1f = '\x01';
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
             (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_ILobbyCallbacks_GetEnumerator);
  local_38 = 0;
  local_30 = (undefined1 *)&local_58;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_MoveNext);
    __this_01 = local_58.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_Dispose);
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
        if (*(Photon_Realtime_ILobbyCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_ILobbyCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 2);
          goto label_057b3d8d;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_58.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_ILobbyCallbacks,2);
label_057b3d8d:
    (*pVVar4->methodPtr)(__this_01,roomList,pVVar4->method);
  } while( true );
}


// Photon.Realtime.LobbyCallbacksContainer$$OnLobbyStatisticsUpdate
// il2cpp: void Photon_Realtime_LobbyCallbacksContainer__OnLobbyStatisticsUpdate (Photon_Realtime_LobbyCallbacksContainer_o* __this, System_Collections_Generic_List_TypedLobbyInfo__o* lobbyStatistics, const MethodInfo* method);
// 0x57b7070
// eh: try 0x57b7130..0x57b71f1 -> pad 0x57b71fa (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b7212..0x57b7217 -> pad 0x57b7236 cleanup
// eh: try 0x57b7239..0x57b7243 -> pad 0x57b724b catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b719f: jmp 0x57b7130
// asm:   0x57b71f6: jmp 0x57b71fa
// asm:   0x57b71f8: jmp 0x57b71fa
// asm:   0x57b71fa: mov rbx, rax
// asm:   0x57b71fd: cmp edx, 1
// asm:   0x57b7200: jne 0x57b7239
// asm:   0x57b7202: mov rdi, rbx
// asm:   0x57b7205: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b720a: mov rbx, qword ptr [rax]
// asm:   0x57b720d: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57b7212: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b7217: lea rax, [rip + 0x1ad6e42]  ; MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_Dispose
// asm:   0x57b721e: mov rsi, qword ptr [rax]
// asm:   0x57b7221: mov rdi, rsp
// asm:   0x57b7224: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b7229: test rbx, rbx
// asm:   0x57b722c: je 0x57b71de
// asm:   0x57b722e: mov rdi, rbx
// asm:   0x57b7231: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b7236: mov rbx, rax
// asm:   0x57b7239: lea rdi, [rsp + 0x20]
// asm:   0x57b723e: call 0x2fcac40  ; il2cpp_runtime_helper_02fcac40()
// asm:   0x57b7243: mov rdi, rbx
// asm:   0x57b7246: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b724b: mov rdi, rax
// asm:   0x57b724e: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_LobbyCallbacksContainer__OnLobbyStatisticsUpdate
               (Photon_Realtime_LobbyCallbacksContainer_o *__this,
               System_Collections_Generic_List_TypedLobbyInfo__o *lobbyStatistics,MethodInfo *method)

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
  
  method_00 = (MethodInfo *)lobbyStatistics;
  if (Il2CppMethodInitialized_07544b20 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ILobbyCallbacks);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_ILobbyCallbacks_GetEnumerator);
    Il2CppMethodInitialized_07544b20 = '\x01';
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
             (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_ILobbyCallbacks_GetEnumerator);
  local_38 = 0;
  local_30 = (undefined1 *)&local_58;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_MoveNext);
    __this_01 = local_58.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_ILobbyCallbacks_Dispose);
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
        if (*(Photon_Realtime_ILobbyCallbacks_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_ILobbyCallbacks) {
          pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 3);
          goto label_057b713d;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_58.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_ILobbyCallbacks,3);
label_057b713d:
    (*pVVar4->methodPtr)(__this_01,lobbyStatistics,pVVar4->method);
  } while( true );
}


