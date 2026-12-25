// Type: Photon.Realtime.ErrorInfoCallbacksContainer
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/ErrorInfoCallbacksContainer.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// --------------------------------

// Photon.Realtime.ErrorInfoCallbacksContainer$$.ctor
// il2cpp: void Photon_Realtime_ErrorInfoCallbacksContainer___ctor (Photon_Realtime_ErrorInfoCallbacksContainer_o* __this, Photon_Realtime_LoadBalancingClient_o* client, const MethodInfo* method);
// 0x57ac0d0

void Photon_Realtime_ErrorInfoCallbacksContainer___ctor
               (Photon_Realtime_ErrorInfoCallbacksContainer_o *__this,
               Photon_Realtime_LoadBalancingClient_o *client,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544b23 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IErrorInfoCallback_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_IErrorInfoCallback);
    Il2CppMethodInitialized_07544b23 = '\x01';
  }
  if ((TypeInfo_System_Collections_Generic_List_IErrorInfoCallback->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init
              ((Il2CppClass *)TypeInfo_System_Collections_Generic_List_IErrorInfoCallback);
  }
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_IErrorInfoCallback_ctor);
  (__this->fields).client = client;
  Il2CppCodeGenWriteBarrier(&(__this->fields).client);
  return;
}


// Photon.Realtime.ErrorInfoCallbacksContainer$$OnErrorInfo
// il2cpp: void Photon_Realtime_ErrorInfoCallbacksContainer__OnErrorInfo (Photon_Realtime_ErrorInfoCallbacksContainer_o* __this, Photon_Realtime_ErrorInfo_o* errorInfo, const MethodInfo* method);
// 0x57b72e0
// eh: try 0x57b73a0..0x57b7449 -> pad 0x57b7452 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57b746a..0x57b746f -> pad 0x57b748e cleanup
// eh: try 0x57b7491..0x57b749b -> pad 0x57b74a3 catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57b73ff: jmp 0x57b73a0
// asm:   0x57b744e: jmp 0x57b7452
// asm:   0x57b7450: jmp 0x57b7452
// asm:   0x57b7452: mov rbx, rax
// asm:   0x57b7455: cmp edx, 1
// asm:   0x57b7458: jne 0x57b7491
// asm:   0x57b745a: mov rdi, rbx
// asm:   0x57b745d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57b7462: mov rbx, qword ptr [rax]
// asm:   0x57b7465: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57b746a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57b746f: lea rax, [rip + 0x1ad6b12]  ; MethodInfo_System_Collections_Generic_List_Enumerator_IErrorInfoCallback_Dispose
// asm:   0x57b7476: mov rsi, qword ptr [rax]
// asm:   0x57b7479: mov rdi, rsp
// asm:   0x57b747c: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57b7481: test rbx, rbx
// asm:   0x57b7484: je 0x57b7436
// asm:   0x57b7486: mov rdi, rbx
// asm:   0x57b7489: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57b748e: mov rbx, rax
// asm:   0x57b7491: lea rdi, [rsp + 0x20]
// asm:   0x57b7496: call 0x2fcaca0  ; il2cpp_runtime_helper_02fcaca0()
// asm:   0x57b749b: mov rdi, rbx
// asm:   0x57b749e: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57b74a3: mov rdi, rax
// asm:   0x57b74a6: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_ErrorInfoCallbacksContainer__OnErrorInfo
               (Photon_Realtime_ErrorInfoCallbacksContainer_o *__this,Photon_Realtime_ErrorInfo_o *errorInfo,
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
  
  method_00 = (MethodInfo *)errorInfo;
  if (Il2CppMethodInitialized_07544b24 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IErrorInfoCallback_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IErrorInfoCallback_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_IErrorInfoCallback_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_IErrorInfoCallback);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_IErrorInfoCallback_GetEnumerator);
    Il2CppMethodInitialized_07544b24 = '\x01';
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
             (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_IErrorInfoCallback_GetEnumerator
            );
  local_38 = 0;
  local_30 = (undefined1 *)&local_58;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_IErrorInfoCallback_MoveNext);
    __this_01 = local_58.fields._current;
    if (!bVar3) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                 (MethodInfo_4C45C40 *)
                 MethodInfo_System_Collections_Generic_List_Enumerator_IErrorInfoCallback_Dispose);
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
        if (*(Photon_Realtime_IErrorInfoCallback_c **)((long)&pIVar2->interfaceType + lVar6) ==
            TypeInfo_Photon_Realtime_IErrorInfoCallback) {
          pVVar4 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar6);
          goto label_057b73aa;
        }
        lVar6 = lVar6 + 0x10;
      } while (uVar5 * 0x10 != lVar6);
    }
    pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                       (local_58.fields._current,(Il2CppClass *)TypeInfo_Photon_Realtime_IErrorInfoCallback,0)
    ;
label_057b73aa:
    (*pVVar4->methodPtr)(__this_01,errorInfo,pVVar4->method);
  } while( true );
}


