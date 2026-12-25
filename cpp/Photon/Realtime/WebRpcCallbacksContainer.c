// Type: Photon.Realtime.WebRpcCallbacksContainer
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/WebRpcCallbacksContainer.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// --------------------------------

// Photon.Realtime.WebRpcCallbacksContainer$$.ctor
// il2cpp: void Photon_Realtime_WebRpcCallbacksContainer___ctor (Photon_Realtime_WebRpcCallbacksContainer_o* __this, Photon_Realtime_LoadBalancingClient_o* client, const MethodInfo* method);
// 0x57ac050

void Photon_Realtime_WebRpcCallbacksContainer___ctor
               (Photon_Realtime_WebRpcCallbacksContainer_o *__this,
               Photon_Realtime_LoadBalancingClient_o *client,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544b21 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IWebRpcCallback_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_IWebRpcCallback);
    Il2CppMethodInitialized_07544b21 = '\x01';
  }
  if ((TypeInfo_System_Collections_Generic_List_IWebRpcCallback->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Collections_Generic_List_IWebRpcCallback)
    ;
  }
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_IWebRpcCallback_ctor);
  (__this->fields).client = client;
  Il2CppCodeGenWriteBarrier(&(__this->fields).client);
  return;
}


// Photon.Realtime.WebRpcCallbacksContainer$$OnWebRpcResponse
// il2cpp: void Photon_Realtime_WebRpcCallbacksContainer__OnWebRpcResponse (Photon_Realtime_WebRpcCallbacksContainer_o* __this, ExitGames_Client_Photon_OperationResponse_o* response, const MethodInfo* method);
// 0x57b4420
// eh: try 0x57b44e0..0x57b4589 -> pad 0x57b4592 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b45aa..0x57b45af -> pad 0x57b45ce cleanup
// eh: try 0x57b45d1..0x57b45db -> pad 0x57b45e3 catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b453f: jmp 0x57b44e0
// asm:   0x57b458e: jmp 0x57b4592
// asm:   0x57b4590: jmp 0x57b4592
// asm:   0x57b4592: mov rbx, rax
// asm:   0x57b4595: cmp edx, 1
// asm:   0x57b4598: jne 0x57b45d1
// asm:   0x57b459a: mov rdi, rbx
// asm:   0x57b459d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b45a2: mov rbx, qword ptr [rax]
// asm:   0x57b45a5: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57b45aa: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b45af: lea rax, [rip + 0x1ad9b6a]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IWebRpcCallback_Dispose
// asm:   0x57b45b6: mov rsi, qword ptr [rax]
// asm:   0x57b45b9: mov rdi, rsp
// asm:   0x57b45bc: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b45c1: test rbx, rbx
// asm:   0x57b45c4: je 0x57b4576
// asm:   0x57b45c6: mov rdi, rbx
// asm:   0x57b45c9: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b45ce: mov rbx, rax
// asm:   0x57b45d1: lea rdi, [rsp + 0x20]
// asm:   0x57b45d6: call 0x2fcac70  ; il2cpp_runtime_helper_02fcac70()
// asm:   0x57b45db: mov rdi, rbx
// asm:   0x57b45de: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b45e3: mov rdi, rax
// asm:   0x57b45e6: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_WebRpcCallbacksContainer__OnWebRpcResponse
               (Photon_Realtime_WebRpcCallbacksContainer_o *__this,
               ExitGames_Client_Photon_OperationResponse_o *response,MethodInfo *method)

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
  
  method_00 = (MethodInfo *)response;
  if (Il2CppMethodInitialized_07544b22 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IWebRpcCallback_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IWebRpcCallback_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IWebRpcCallback_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IWebRpcCallback);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IWebRpcCallback_GetEnumerator);
    Il2CppMethodInitialized_07544b22 = '\x01';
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
             (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_IWebRpcCallback_GetEnumerator);
  local_38 = 0;
  local_30 = (undefined1 *)&local_58;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IWebRpcCallback_MoveNext);
    __this_01 = local_58.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IWebRpcCallback_Dispose);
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
        if (*(Photon_Realtime_IWebRpcCallback_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IWebRpcCallback) {
          pVVar4 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar6);
          goto label_057b44ea;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_58.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_IWebRpcCallback,0);
label_057b44ea:
    (*pVVar4->methodPtr)(__this_01,response,pVVar4->method);
  } while( true );
}


