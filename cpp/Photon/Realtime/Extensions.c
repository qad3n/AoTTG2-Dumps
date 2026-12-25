// Type: Photon.Realtime.Extensions
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/Extensions.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/Extensions.cs
// --------------------------------

// Photon.Realtime.Extensions$$Merge
// il2cpp: void Photon_Realtime_Extensions__Merge (System_Collections_IDictionary_o* target, System_Collections_IDictionary_o* addHash, const MethodInfo* method);
// 0x57a8df0
// eh: try 0x57a8fa0..0x57a9224 -> pad 0x57a9239 (+5 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57a9251..0x57a9256 -> pad 0x57a925b cleanup
// eh: try 0x57a925e..0x57a9268 -> pad 0x57a9270 catch (...) [compiler noexcept guard]
// asm: 24 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a915f: jmp 0x57a8fa0
// asm:   0x57a91cf: nop 
// asm:   0x57a9229: mov rdi, r14
// asm:   0x57a922c: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57a9231: jmp 0x57a9239
// asm:   0x57a9233: jmp 0x57a9239
// asm:   0x57a9235: jmp 0x57a9239
// asm:   0x57a9237: jmp 0x57a9239
// asm:   0x57a9239: mov rbx, rax
// asm:   0x57a923c: cmp edx, 1
// asm:   0x57a923f: jne 0x57a925e
// asm:   0x57a9241: mov rdi, rbx
// asm:   0x57a9244: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57a9249: mov r14, qword ptr [rax]
// asm:   0x57a924c: mov qword ptr [rsp + 0x10], r14
// asm:   0x57a9251: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57a9256: jmp 0x57a918e
// asm:   0x57a925b: mov rbx, rax
// asm:   0x57a925e: lea rdi, [rsp + 0x10]
// asm:   0x57a9263: call 0x2fca4a0  ; il2cpp_runtime_helper_02fca4a0()
// asm:   0x57a9268: mov rdi, rbx
// asm:   0x57a926b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57a9270: mov rdi, rax
// asm:   0x57a9273: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_Extensions__Merge
               (System_Collections_IDictionary_o *target,System_Collections_IDictionary_o *addHash,
               MethodInfo *method)

{
  System_Collections_IDictionary_c *pSVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppClass *pIVar3;
  char cVar4;
  bool bVar5;
  VirtualInvokeData *pVVar6;
  Il2CppObject *pIVar7;
  Il2CppObject *value;
  ulong uVar8;
  long lVar9;
  Il2CppObject *local_58;
  Il2CppObject *local_50;
  undefined8 local_48;
  undefined1 *local_40;
  Il2CppObject **local_38;
  
  if (Il2CppMethodInitialized_07544ac2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerator);
    Il2CppMethodInitialized_07544ac2 = '\x01';
  }
  local_50 = (Il2CppObject *)0x0;
  if (addHash == (System_Collections_IDictionary_o *)0x0) {
    return;
  }
  if (target != (System_Collections_IDictionary_o *)0x0) {
    cVar4 = (*target->klass->vtable[0].methodPtr)(target,addHash,target->klass->vtable[0].method);
    if (cVar4 != '\0') {
      return;
    }
    pSVar1 = addHash->klass;
    uVar8 = (ulong)(pSVar1->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar2 = (pSVar1->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(System_Collections_IDictionary_c **)((long)&pIVar2->interfaceType + lVar9) ==
            TypeInfo_System_Collections_IDictionary) {
          pVVar6 = pSVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar9) + 2);
          goto label_057a8ee9;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar8 * 0x10 != lVar9);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)addHash,(Il2CppClass *)TypeInfo_System_Collections_IDictionary,2);
label_057a8ee9:
    pIVar7 = (Il2CppObject *)(*pVVar6->methodPtr)((Il2CppObject *)addHash,pVVar6->method);
    if (pIVar7 != (Il2CppObject *)0x0) {
      pIVar3 = pIVar7->klass;
      uVar8 = (ulong)(pIVar3->_2).interface_offsets_count;
      if (uVar8 != 0) {
        pIVar2 = (pIVar3->_1).interfaceOffsets;
        lVar9 = 0;
        do {
          if (*(System_Collections_IEnumerable_c **)((long)&pIVar2->interfaceType + lVar9) ==
              TypeInfo_System_Collections_IEnumerable) {
            pVVar6 = pIVar3->vtable + *(int *)((long)&pIVar2->offset + lVar9);
            goto label_057a8f61;
          }
          lVar9 = lVar9 + 0x10;
        } while (uVar8 * 0x10 != lVar9);
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar7,(Il2CppClass *)TypeInfo_System_Collections_IEnumerable,0);
label_057a8f61:
      local_58 = (Il2CppObject *)(*pVVar6->methodPtr)(pIVar7,pVVar6->method);
      local_40 = (undefined1 *)&local_58;
      local_48 = 0;
      local_38 = &local_50;
      do {
        pIVar7 = local_58;
        if (local_58 == (Il2CppObject *)0x0) {
          ThrowNullReferenceException();
        }
        pIVar3 = local_58->klass;
        uVar8 = (ulong)(pIVar3->_2).interface_offsets_count;
        if (uVar8 != 0) {
          pIVar2 = (pIVar3->_1).interfaceOffsets;
          lVar9 = 0;
          do {
            if (*(System_Collections_IEnumerator_c **)((long)&pIVar2->interfaceType + lVar9) ==
                TypeInfo_System_Collections_IEnumerator) {
              pVVar6 = pIVar3->vtable + *(int *)((long)&pIVar2->offset + lVar9);
              goto label_057a9023;
            }
            lVar9 = lVar9 + 0x10;
          } while (uVar8 * 0x10 != lVar9);
        }
        pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                           (local_58,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,0);
label_057a9023:
        bVar5 = (*pVVar6->methodPtr)(pIVar7,pVVar6->method);
        pIVar7 = local_58;
        if (!bVar5) {
          pIVar7 = il2cpp_vm_Object_IsInst(local_58,(Il2CppClass *)TypeInfo_System_IDisposable);
          if (pIVar7 == (Il2CppObject *)0x0) {
            return;
          }
          pIVar3 = pIVar7->klass;
          uVar8 = (ulong)(pIVar3->_2).interface_offsets_count;
          local_50 = pIVar7;
          if (uVar8 == 0) goto label_057a91df;
          pIVar2 = (pIVar3->_1).interfaceOffsets;
          lVar9 = 0;
          goto label_057a91d0;
        }
        if (local_58 == (Il2CppObject *)0x0) {
          ThrowNullReferenceException();
        }
        pIVar3 = local_58->klass;
        uVar8 = (ulong)(pIVar3->_2).interface_offsets_count;
        if (uVar8 != 0) {
          pIVar2 = (pIVar3->_1).interfaceOffsets;
          lVar9 = 0;
          do {
            if (*(System_Collections_IEnumerator_c **)((long)&pIVar2->interfaceType + lVar9) ==
                TypeInfo_System_Collections_IEnumerator) {
              pVVar6 = pIVar3->vtable + (*(int *)((long)&pIVar2->offset + lVar9) + 1);
              goto label_057a90a7;
            }
            lVar9 = lVar9 + 0x10;
          } while (uVar8 * 0x10 != lVar9);
        }
        pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                           (local_58,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,1);
label_057a90a7:
        pIVar7 = (*pVVar6->methodPtr)(pIVar7,pVVar6->method);
        pSVar1 = addHash->klass;
        uVar8 = (ulong)(pSVar1->_2).interface_offsets_count;
        if (uVar8 != 0) {
          pIVar2 = (pSVar1->_1).interfaceOffsets;
          lVar9 = 0;
          do {
            if (*(System_Collections_IDictionary_c **)((long)&pIVar2->interfaceType + lVar9) ==
                TypeInfo_System_Collections_IDictionary) {
              pVVar6 = pSVar1->vtable + *(int *)((long)&pIVar2->offset + lVar9);
              goto label_057a9113;
            }
            lVar9 = lVar9 + 0x10;
          } while (uVar8 * 0x10 != lVar9);
        }
        pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                           ((Il2CppObject *)addHash,(Il2CppClass *)TypeInfo_System_Collections_IDictionary,0);
label_057a9113:
        value = (*pVVar6->methodPtr)((Il2CppObject *)addHash,pIVar7,pVVar6->method);
        pSVar1 = target->klass;
        uVar8 = (ulong)(pSVar1->_2).interface_offsets_count;
        if (uVar8 != 0) {
          pIVar2 = (pSVar1->_1).interfaceOffsets;
          lVar9 = 0;
          do {
            if (*(System_Collections_IDictionary_c **)((long)&pIVar2->interfaceType + lVar9) ==
                TypeInfo_System_Collections_IDictionary) {
              pVVar6 = pSVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar9) + 1);
              goto label_057a8fad;
            }
            lVar9 = lVar9 + 0x10;
          } while (uVar8 * 0x10 != lVar9);
        }
        pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                           ((Il2CppObject *)target,(Il2CppClass *)TypeInfo_System_Collections_IDictionary,1);
label_057a8fad:
        (*pVVar6->methodPtr)((Il2CppObject *)target,pIVar7,value,pVVar6->method);
      } while( true );
    }
  }
  ThrowNullReferenceException();
  while (lVar9 = lVar9 + 0x10, uVar8 * 0x10 != lVar9) {
label_057a91d0:
    if (*(System_IDisposable_c **)((long)&pIVar2->interfaceType + lVar9) == TypeInfo_System_IDisposable) {
      pVVar6 = pIVar3->vtable + *(int *)((long)&pIVar2->offset + lVar9);
      goto label_057a91fd;
    }
  }
label_057a91df:
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar7,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_057a91fd:
  (*pVVar6->methodPtr)(pIVar7,pVVar6->method);
  return;
}


// Photon.Realtime.Extensions$$MergeStringKeys
// il2cpp: void Photon_Realtime_Extensions__MergeStringKeys (System_Collections_IDictionary_o* target, System_Collections_IDictionary_o* addHash, const MethodInfo* method);
// 0x57a9280
// eh: try 0x57a943f..0x57a9659 -> pad 0x57a965e (+5 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57a9687..0x57a968c -> pad 0x57a9724 cleanup
// eh: try 0x57a9727..0x57a9731 -> pad 0x57a9739 catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a962f: jmp 0x57a943f
// asm:   0x57a965e: jmp 0x57a9666
// asm:   0x57a9660: jmp 0x57a9666
// asm:   0x57a9662: jmp 0x57a9666
// asm:   0x57a9664: jmp 0x57a9666
// asm:   0x57a9666: mov rbx, rax
// asm:   0x57a9669: cmp edx, 1
// asm:   0x57a966c: jne 0x57a9727
// asm:   0x57a9672: mov rdi, rbx
// asm:   0x57a9675: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57a967a: mov rcx, qword ptr [rax]
// asm:   0x57a967d: mov qword ptr [rsp + 0x10], rcx
// asm:   0x57a9682: mov qword ptr [rsp + 0x20], rcx
// asm:   0x57a9687: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57a96ce: nop 
// asm:   0x57a9724: mov rbx, rax
// asm:   0x57a9727: lea rdi, [rsp + 0x20]
// asm:   0x57a972c: call 0x2fca540  ; il2cpp_runtime_helper_02fca540()
// asm:   0x57a9731: mov rdi, rbx
// asm:   0x57a9734: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57a9739: mov rdi, rax
// asm:   0x57a973c: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_Extensions__MergeStringKeys
               (System_Collections_IDictionary_o *target,System_Collections_IDictionary_o *addHash,
               MethodInfo *method)

{
  System_Collections_IDictionary_c *pSVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppClass *pIVar3;
  char cVar4;
  bool bVar5;
  VirtualInvokeData *pVVar6;
  Il2CppObject *pIVar7;
  Il2CppObject *value;
  ulong uVar8;
  long lVar9;
  Il2CppObject *local_60;
  long local_58;
  Il2CppObject *local_50;
  undefined8 local_48;
  Il2CppObject **local_40;
  Il2CppObject **local_38;
  
  if (Il2CppMethodInitialized_07544ac3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerator);
    Il2CppMethodInitialized_07544ac3 = '\x01';
  }
  local_50 = (Il2CppObject *)0x0;
  if (addHash == (System_Collections_IDictionary_o *)0x0) {
    return;
  }
  if (target != (System_Collections_IDictionary_o *)0x0) {
    cVar4 = (*target->klass->vtable[0].methodPtr)(target,addHash,target->klass->vtable[0].method);
    if (cVar4 != '\0') {
      return;
    }
    pSVar1 = addHash->klass;
    uVar8 = (ulong)(pSVar1->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar2 = (pSVar1->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(System_Collections_IDictionary_c **)((long)&pIVar2->interfaceType + lVar9) ==
            TypeInfo_System_Collections_IDictionary) {
          pVVar6 = pSVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar9) + 2);
          goto label_057a9379;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar8 * 0x10 != lVar9);
    }
    pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)addHash,(Il2CppClass *)TypeInfo_System_Collections_IDictionary,2);
label_057a9379:
    pIVar7 = (Il2CppObject *)(*pVVar6->methodPtr)((Il2CppObject *)addHash,pVVar6->method);
    if (pIVar7 != (Il2CppObject *)0x0) {
      pIVar3 = pIVar7->klass;
      uVar8 = (ulong)(pIVar3->_2).interface_offsets_count;
      if (uVar8 != 0) {
        pIVar2 = (pIVar3->_1).interfaceOffsets;
        lVar9 = 0;
        do {
          if (*(System_Collections_IEnumerable_c **)((long)&pIVar2->interfaceType + lVar9) ==
              TypeInfo_System_Collections_IEnumerable) {
            pVVar6 = pIVar3->vtable + *(int *)((long)&pIVar2->offset + lVar9);
            goto label_057a93f1;
          }
          lVar9 = lVar9 + 0x10;
        } while (uVar8 * 0x10 != lVar9);
      }
      pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar7,(Il2CppClass *)TypeInfo_System_Collections_IEnumerable,0);
label_057a93f1:
      local_60 = (Il2CppObject *)(*pVVar6->methodPtr)(pIVar7,pVVar6->method);
      local_48 = 0;
      local_40 = &local_60;
      local_38 = &local_50;
      if (local_60 != (Il2CppObject *)0x0) {
        local_58 = 0;
        do {
          pIVar7 = local_60;
          pIVar3 = local_60->klass;
          uVar8 = (ulong)(pIVar3->_2).interface_offsets_count;
          if (uVar8 != 0) {
            pIVar2 = (pIVar3->_1).interfaceOffsets;
            lVar9 = 0;
            do {
              if (*(System_Collections_IEnumerator_c **)((long)&pIVar2->interfaceType + lVar9) ==
                  TypeInfo_System_Collections_IEnumerator) {
                pVVar6 = pIVar3->vtable + *(int *)((long)&pIVar2->offset + lVar9);
                goto label_057a94c3;
              }
              lVar9 = lVar9 + 0x10;
            } while (uVar8 * 0x10 != lVar9);
          }
          pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                             (local_60,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,0);
label_057a94c3:
          bVar5 = (*pVVar6->methodPtr)(pIVar7,pVVar6->method);
          pIVar7 = local_60;
          if (!bVar5) {
            pIVar7 = il2cpp_vm_Object_IsInst(local_60,(Il2CppClass *)TypeInfo_System_IDisposable);
            local_50 = pIVar7;
            if (pIVar7 == (Il2CppObject *)0x0) goto label_057a9706;
            pIVar3 = pIVar7->klass;
            uVar8 = (ulong)(pIVar3->_2).interface_offsets_count;
            if (uVar8 == 0) goto label_057a96df;
            pIVar2 = (pIVar3->_1).interfaceOffsets;
            lVar9 = 0;
            goto label_057a96d0;
          }
          if (local_60 == (Il2CppObject *)0x0) {
            ThrowNullReferenceException();
          }
          pIVar3 = local_60->klass;
          uVar8 = (ulong)(pIVar3->_2).interface_offsets_count;
          if (uVar8 != 0) {
            pIVar2 = (pIVar3->_1).interfaceOffsets;
            lVar9 = 0;
            do {
              if (*(System_Collections_IEnumerator_c **)((long)&pIVar2->interfaceType + lVar9) ==
                  TypeInfo_System_Collections_IEnumerator) {
                pVVar6 = pIVar3->vtable + (*(int *)((long)&pIVar2->offset + lVar9) + 1);
                goto label_057a9557;
              }
              lVar9 = lVar9 + 0x10;
            } while (uVar8 * 0x10 != lVar9);
          }
          pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                             (local_60,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,1);
label_057a9557:
          pIVar7 = (*pVVar6->methodPtr)(pIVar7,pVVar6->method);
          if ((pIVar7 != (Il2CppObject *)0x0) && (pIVar7->klass == g_data_07556758)) {
            pSVar1 = addHash->klass;
            uVar8 = (ulong)(pSVar1->_2).interface_offsets_count;
            if (uVar8 != 0) {
              pIVar2 = (pSVar1->_1).interfaceOffsets;
              lVar9 = 0;
              do {
                if (*(System_Collections_IDictionary_c **)((long)&pIVar2->interfaceType + lVar9) ==
                    TypeInfo_System_Collections_IDictionary) {
                  pVVar6 = pSVar1->vtable + *(int *)((long)&pIVar2->offset + lVar9);
                  goto label_057a95e1;
                }
                lVar9 = lVar9 + 0x10;
              } while (uVar8 * 0x10 != lVar9);
            }
            pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                               ((Il2CppObject *)addHash,(Il2CppClass *)TypeInfo_System_Collections_IDictionary
                                ,0);
label_057a95e1:
            value = (*pVVar6->methodPtr)((Il2CppObject *)addHash,pIVar7,pVVar6->method);
            pSVar1 = target->klass;
            uVar8 = (ulong)(pSVar1->_2).interface_offsets_count;
            if (uVar8 != 0) {
              pIVar2 = (pSVar1->_1).interfaceOffsets;
              lVar9 = 0;
              do {
                if (*(System_Collections_IDictionary_c **)((long)&pIVar2->interfaceType + lVar9) ==
                    TypeInfo_System_Collections_IDictionary) {
                  pVVar6 = pSVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar9) + 1);
                  goto label_057a944c;
                }
                lVar9 = lVar9 + 0x10;
              } while (uVar8 * 0x10 != lVar9);
            }
            pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                               ((Il2CppObject *)target,(Il2CppClass *)TypeInfo_System_Collections_IDictionary,
                                1);
label_057a944c:
            (*pVVar6->methodPtr)((Il2CppObject *)target,pIVar7,value,pVVar6->method);
          }
        } while (local_60 != (Il2CppObject *)0x0);
      }
      ThrowNullReferenceException();
    }
  }
  ThrowNullReferenceException();
  while (lVar9 = lVar9 + 0x10, uVar8 * 0x10 != lVar9) {
label_057a96d0:
    if (*(System_IDisposable_c **)((long)&pIVar2->interfaceType + lVar9) == TypeInfo_System_IDisposable) {
      pVVar6 = pIVar3->vtable + *(int *)((long)&pIVar2->offset + lVar9);
      goto label_057a96fd;
    }
  }
label_057a96df:
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar7,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_057a96fd:
  (*pVVar6->methodPtr)(pIVar7,pVVar6->method);
label_057a9706:
  if (local_58 != 0) {
    il2cpp_codegen_rethrow();
  }
  return;
}


// Photon.Realtime.Extensions$$ToStringFull
// il2cpp: System_String_o* Photon_Realtime_Extensions__ToStringFull (System_Collections_IDictionary_o* origin, const MethodInfo* method);
// 0x57a9750

System_String_o *
Photon_Realtime_Extensions__ToStringFull(System_Collections_IDictionary_o *origin,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544ac4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    Il2CppMethodInitialized_07544ac4 = '\x01';
  }
  if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
  }
  pSVar1 = ExitGames_Client_Photon_SupportClass__DictionaryToString(origin,false,(MethodInfo *)0x0);
  return pSVar1;
}


// Photon.Realtime.Extensions$$ToStringFull<int>
// il2cpp: System_String_o* Photon_Realtime_Extensions__ToStringFull_int_ (System_Collections_Generic_List_T__o* data, const MethodInfo_3517420* method);
// 0x3617420
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3617467: test r13, r13
// asm:   0x361746a: je 0x361755c
// asm:   0x36174fc: jmp 0x3617575
// asm:   0x361755c: lea rax, [rip + 0x3ce19b5]  ; "null"
// asm:   0x3617563: mov rax, qword ptr [rax]

System_String_o *
Photon_Realtime_Extensions__ToStringFull_int_
          (System_Collections_Generic_List_T__o *data,MethodInfo_3517420 *method)

{
  uint uVar1;
  int32_t iVar2;
  undefined8 in_RAX;
  System_String_array *value;
  Il2CppObject *pIVar3;
  System_String_o *pSVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uStack_38;
  
  pSVar4 = "null";
  uStack_38 = in_RAX;
  if (method->rgctx_data == (MethodInfo_3517420_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"null");
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    pSVar4 = "null";
    if (method->rgctx_data == (MethodInfo_3517420_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pSVar4 = "null";
    }
  }
  "null" = pSVar4;
  if (data != (System_Collections_Generic_List_T__o *)0x0) {
    value = (System_String_array *)SZArrayNew(TypeInfo_string_array,(data->fields)._size);
    if (0 < (data->fields)._size) {
      if (value == (System_String_array *)0x0) {
        iVar2 = System_Collections_Generic_List_int___get_Item
                          ((System_Collections_Generic_List_int__o *)data,0,
                           (MethodInfo_39167D0 *)
                           method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
        uStack_38 = CONCAT44(iVar2,(undefined4)uStack_38);
        pIVar3 = il2cpp_vm_Object_Box(method->rgctx_data->_3_T,(void *)((long)&uStack_38 + 4));
        if (pIVar3 != (Il2CppObject *)0x0) {
          (*pIVar3->klass->vtable[3].methodPtr)(pIVar3,pIVar3->klass->vtable[3].method);
        }
        ThrowNullReferenceException();
      }
      lVar6 = 0;
      uVar5 = 0;
      do {
        iVar2 = System_Collections_Generic_List_int___get_Item
                          ((System_Collections_Generic_List_int__o *)data,(int32_t)uVar5,
                           (MethodInfo_39167D0 *)
                           method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
        uStack_38 = CONCAT44(iVar2,(undefined4)uStack_38);
        pIVar3 = il2cpp_vm_Object_Box(method->rgctx_data->_3_T,(void *)((long)&uStack_38 + 4));
        if (pIVar3 == (Il2CppObject *)0x0) {
          uVar1 = (uint)value->max_length;
          pSVar4 = "null";
        }
        else {
          pSVar4 = (System_String_o *)
                   (*pIVar3->klass->vtable[3].methodPtr)(pIVar3,pIVar3->klass->vtable[3].method);
          uVar1 = (uint)value->max_length;
        }
        if (uVar1 <= uVar5) {
          ThrowIndexOutOfRangeException();
        }
        value->m_Items[uVar5] = pSVar4;
        Il2CppCodeGenWriteBarrier((void **)((long)value->m_Items + lVar6));
        uVar5 = uVar5 + 1;
        lVar6 = lVar6 + 8;
      } while ((long)uVar5 < (long)(data->fields)._size);
    }
    pSVar4 = System_String__Join(", ",value,(MethodInfo *)0x0);
  }
  return pSVar4;
}


// Photon.Realtime.Extensions$$ToStringFull<__Il2CppFullySharedGenericType>
// il2cpp: System_String_o* Photon_Realtime_Extensions__ToStringFull___Il2CppFullySharedGenericType_ (System_Collections_Generic_List_T__o* data, const MethodInfo_35175C0* method);
// 0x36175c0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3617701: jmp 0x361778b

System_String_o *
Photon_Realtime_Extensions__ToStringFull___Il2CppFullySharedGenericType_
          (System_Collections_Generic_List_T__o *data,MethodInfo_35175C0 *method)

{
  void **targetAddress;
  uint uVar1;
  Il2CppMethodPointer pIVar2;
  MethodInfo *pMVar3;
  InvokerMethod pIVar4;
  Il2CppClass *pIVar5;
  long lVar6;
  System_String_array *value;
  uint32_t length;
  int iVar7;
  MethodInfo_35175C0_RGCTXs *pMVar8;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  undefined1 *data_00;
  undefined1 *puVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  System_String_o **ppSStack_60;
  undefined4 *puStack_58;
  undefined1 *puStack_50;
  System_String_array *pSStack_48;
  System_Collections_Generic_List_T__o *pSStack_40;
  undefined4 uStack_34;
  
  pMVar8 = method->rgctx_data;
  if (pMVar8 == (MethodInfo_35175C0_RGCTXs *)0x0) {
    uStack_70 = 0x36175ec;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    uStack_70 = 0x36175f8;
    il2cpp_codegen_initialize_runtime_metadata(&"null");
    uStack_70 = 0x3617604;
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    pMVar8 = method->rgctx_data;
    if (pMVar8 == (MethodInfo_35175C0_RGCTXs *)0x0) {
      uStack_70 = 0x3617615;
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar8 = method->rgctx_data;
    }
  }
  lVar6 = -((ulong)(pMVar8->_3_T->_2).stack_slot_size + 0xf & 0xfffffffffffffff0);
  data_00 = auStack_68 + lVar6;
  if (data == (System_Collections_Generic_List_T__o *)0x0) {
    pSVar10 = "null";
  }
  else {
    pIVar2 = pMVar8->_1_System_Collections_Generic_List_T__get_Count->methodPointer;
    *(undefined8 *)(auStack_68 + lVar6 + -8) = 0x3617646;
    length = (*pIVar2)(data);
    *(undefined8 *)(auStack_68 + lVar6 + -8) = 0x3617657;
    pSStack_48 = (System_String_array *)SZArrayNew(TypeInfo_string_array,length);
    pIVar2 = method->rgctx_data->_1_System_Collections_Generic_List_T__get_Count->methodPointer;
    *(undefined8 *)(auStack_68 + lVar6 + -8) = 0x3617668;
    iVar7 = (*pIVar2)(data);
    if (0 < iVar7) {
      pSStack_40 = data;
      if (pSStack_48 == (System_String_array *)0x0) {
        pMVar3 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item;
        pIVar2 = pMVar3->methodPointer;
        uStack_34 = 0;
        puStack_58 = &uStack_34;
        pIVar4 = pMVar3->invoker_method;
        puStack_50 = data_00;
        *(undefined8 *)(auStack_68 + lVar6 + -8) = 0x36177bd;
        (*pIVar4)(pIVar2,pMVar3,data,&puStack_58,data_00);
        pIVar5 = method->rgctx_data->_3_T;
        *(undefined8 *)(auStack_68 + lVar6 + -8) = 0x36177ce;
        pIVar9 = il2cpp_vm_Object_Box(pIVar5,data_00);
        puVar11 = auStack_68 + lVar6;
        if (pIVar9 != (Il2CppObject *)0x0) {
          pMVar3 = pIVar9->klass->vtable[3].method;
          pIVar2 = pIVar9->klass->vtable[3].methodPtr;
          *(undefined8 *)(auStack_68 + lVar6 + -8) = 0x36177e6;
          (*pIVar2)(pIVar9,pMVar3);
          puVar11 = auStack_68 + lVar6;
        }
        *(undefined8 *)(puVar11 + -8) = 0x36177eb;
        ThrowNullReferenceException();
      }
      ppSStack_60 = pSStack_48->m_Items;
      lVar12 = 0;
      uVar13 = 0;
      do {
        pMVar3 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item;
        pIVar2 = pMVar3->methodPointer;
        uStack_34 = (undefined4)uVar13;
        puStack_58 = &uStack_34;
        pIVar4 = pMVar3->invoker_method;
        puStack_50 = data_00;
        *(undefined8 *)(auStack_68 + lVar6 + -8) = 0x36176c9;
        (*pIVar4)(pIVar2,pMVar3,data,&puStack_58,data_00);
        pIVar5 = method->rgctx_data->_3_T;
        *(undefined8 *)(auStack_68 + lVar6 + -8) = 0x36176da;
        pIVar9 = il2cpp_vm_Object_Box(pIVar5,data_00);
        if (pIVar9 == (Il2CppObject *)0x0) {
          uVar1 = (uint)pSStack_48->max_length;
          pSVar10 = "null";
        }
        else {
          pMVar3 = pIVar9->klass->vtable[3].method;
          pIVar2 = pIVar9->klass->vtable[3].methodPtr;
          *(undefined8 *)(auStack_68 + lVar6 + -8) = 0x36176f2;
          pSVar10 = (System_String_o *)(*pIVar2)(pIVar9,pMVar3);
          uVar1 = (uint)pSStack_48->max_length;
        }
        if (uVar1 <= uVar13) {
          *(undefined8 *)(auStack_68 + lVar6 + -8) = 0x3617790;
          ThrowIndexOutOfRangeException();
        }
        ppSStack_60[uVar13] = pSVar10;
        targetAddress = (void **)((long)ppSStack_60 + lVar12);
        *(undefined8 *)(auStack_68 + lVar6 + -8) = 0x3617737;
        Il2CppCodeGenWriteBarrier(targetAddress);
        data = pSStack_40;
        uVar13 = uVar13 + 1;
        pIVar2 = method->rgctx_data->_1_System_Collections_Generic_List_T__get_Count->methodPointer;
        *(undefined8 *)(auStack_68 + lVar6 + -8) = 0x361774c;
        iVar7 = (*pIVar2)(data);
        lVar12 = lVar12 + 8;
      } while ((long)uVar13 < (long)iVar7);
    }
    value = pSStack_48;
    *(undefined8 *)(auStack_68 + lVar6 + -8) = 0x3617770;
    pSVar10 = System_String__Join(", ",value,(MethodInfo *)0x0);
  }
  return pSVar10;
}


// Photon.Realtime.Extensions$$ToStringFull
// il2cpp: System_String_o* Photon_Realtime_Extensions__ToStringFull (System_Object_array* data, const MethodInfo* method);
// 0x57a97a0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a9861: jmp 0x57a98d8

System_String_o *
Photon_Realtime_Extensions__ToStringFull_56a97a0(System_Object_array *data,MethodInfo *method)

{
  uint uVar1;
  Il2CppObject *pIVar2;
  System_String_array *value;
  ulong uVar3;
  System_String_o *pSVar4;
  long lVar5;
  ulong uVar6;
  
  if (Il2CppMethodInitialized_07544ac5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"null");
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    Il2CppMethodInitialized_07544ac5 = '\x01';
  }
  if (data == (System_Object_array *)0x0) {
    return "null";
  }
  value = (System_String_array *)SZArrayNew(TypeInfo_string_array,(uint32_t)data->max_length);
  if (0 < (int)data->max_length) {
    if (value == (System_String_array *)0x0) {
      pIVar2 = data->m_Items[0];
      if (pIVar2 != (Il2CppObject *)0x0) {
        (*pIVar2->klass->vtable[3].methodPtr)(pIVar2,pIVar2->klass->vtable[3].method);
      }
      ThrowNullReferenceException();
    }
    uVar3 = data->max_length & 0xffffffff;
    lVar5 = 0;
    uVar6 = 0;
    do {
      if (uVar3 <= uVar6) {
label_057a98d8:
        ThrowIndexOutOfRangeException();
      }
      pIVar2 = data->m_Items[uVar6];
      if (pIVar2 == (Il2CppObject *)0x0) {
        uVar1 = (uint)value->max_length;
        pSVar4 = "null";
      }
      else {
        pSVar4 = (System_String_o *)
                 (*pIVar2->klass->vtable[3].methodPtr)(pIVar2,pIVar2->klass->vtable[3].method);
        uVar1 = (uint)value->max_length;
      }
      if (uVar1 <= uVar6) goto label_057a98d8;
      value->m_Items[uVar6] = pSVar4;
      Il2CppCodeGenWriteBarrier((void **)((long)value->m_Items + lVar5));
      uVar6 = uVar6 + 1;
      uVar1 = (uint)data->max_length;
      uVar3 = (ulong)uVar1;
      lVar5 = lVar5 + 8;
    } while ((long)uVar6 < (long)(int)uVar1);
  }
  pSVar4 = System_String__Join(", ",value,(MethodInfo *)0x0);
  return pSVar4;
}


// Photon.Realtime.Extensions$$StripToStringKeys
// il2cpp: ExitGames_Client_Photon_Hashtable_o* Photon_Realtime_Extensions__StripToStringKeys (System_Collections_IDictionary_o* original, const MethodInfo* method);
// 0x57a9900
// eh: try 0x57a9aff..0x57a9cfc -> pad 0x57a9d13 (+5 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57a9d2b..0x57a9d30 -> pad 0x57a9d35 cleanup
// eh: try 0x57a9d38..0x57a9d42 -> pad 0x57a9d4a catch (...) [compiler noexcept guard]
// asm: 32 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a9aa5: lea rbp, [rip + 0x1acf94c]  ; TypeInfo_System_Collections_IEnumerator
// asm:   0x57a9aac: lea r15, [rip + 0x1dacc15]
// asm:   0x57a9ab3: jmp 0x57a9acd
// asm:   0x57a9ac0: mov rbx, qword ptr [rsp]
// asm:   0x57a9ac4: test rbx, rbx
// asm:   0x57a9ac7: je 0x57a9ced
// asm:   0x57a9aed: nop dword ptr [rax]
// asm:   0x57a9bfd: nop dword ptr [rax]
// asm:   0x57a9c9f: nop 
// asm:   0x57a9d01: mov rdi, r15
// asm:   0x57a9d04: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57a9d09: jmp 0x57a9d13
// asm:   0x57a9d0b: jmp 0x57a9d13
// asm:   0x57a9d0d: jmp 0x57a9d13
// asm:   0x57a9d0f: jmp 0x57a9d13
// asm:   0x57a9d11: jmp 0x57a9d13
// asm:   0x57a9d13: mov rbx, rax
// asm:   0x57a9d16: cmp edx, 1
// asm:   0x57a9d19: jne 0x57a9d38
// asm:   0x57a9d1b: mov rdi, rbx
// asm:   0x57a9d1e: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57a9d23: mov r15, qword ptr [rax]
// asm:   0x57a9d26: mov qword ptr [rsp + 0x10], r15
// asm:   0x57a9d2b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57a9d30: jmp 0x57a9c5e
// asm:   0x57a9d35: mov rbx, rax
// asm:   0x57a9d38: lea rdi, [rsp + 0x10]
// asm:   0x57a9d3d: call 0x2fca5e0  ; il2cpp_runtime_helper_02fca5e0()
// asm:   0x57a9d42: mov rdi, rbx
// asm:   0x57a9d45: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57a9d4a: mov rdi, rax
// asm:   0x57a9d4d: call 0x2ab61e0  ; __clang_call_terminate()

ExitGames_Client_Photon_Hashtable_o *
Photon_Realtime_Extensions__StripToStringKeys(System_Collections_IDictionary_o *original,MethodInfo *method)

{
  System_Collections_IDictionary_c *pSVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppClass *pIVar3;
  char cVar4;
  ExitGames_Client_Photon_Hashtable_o *__this;
  VirtualInvokeData *pVVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *key;
  ulong uVar7;
  long lVar8;
  Il2CppObject *pIStack_58;
  Il2CppObject *pIStack_50;
  undefined8 uStack_48;
  undefined1 *puStack_40;
  Il2CppObject **ppIStack_38;
  
  if (Il2CppMethodInitialized_07544ac6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerator);
    Il2CppMethodInitialized_07544ac6 = '\x01';
  }
  pIStack_58 = (Il2CppObject *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this,(MethodInfo *)0x0);
  if (original == (System_Collections_IDictionary_o *)0x0) {
    return __this;
  }
  pSVar1 = original->klass;
  uVar7 = (ulong)(pSVar1->_2).interface_offsets_count;
  if (uVar7 != 0) {
    pIVar2 = (pSVar1->_1).interfaceOffsets;
    lVar8 = 0;
    do {
      if (*(System_Collections_IDictionary_c **)((long)&pIVar2->interfaceType + lVar8) ==
          TypeInfo_System_Collections_IDictionary) {
        pVVar5 = pSVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar8) + 2);
        goto label_057a99f9;
      }
      lVar8 = lVar8 + 0x10;
    } while (uVar7 * 0x10 != lVar8);
  }
  pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)original,(Il2CppClass *)TypeInfo_System_Collections_IDictionary,2);
label_057a99f9:
  pIVar6 = (Il2CppObject *)(*pVVar5->methodPtr)((Il2CppObject *)original,pVVar5->method);
  if (pIVar6 == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar3 = pIVar6->klass;
  uVar7 = (ulong)(pIVar3->_2).interface_offsets_count;
  if (uVar7 != 0) {
    pIVar2 = (pIVar3->_1).interfaceOffsets;
    lVar8 = 0;
    do {
      if (*(System_Collections_IEnumerable_c **)((long)&pIVar2->interfaceType + lVar8) ==
          TypeInfo_System_Collections_IEnumerable) {
        pVVar5 = pIVar3->vtable + *(int *)((long)&pIVar2->offset + lVar8);
        goto label_057a9a71;
      }
      lVar8 = lVar8 + 0x10;
    } while (uVar7 * 0x10 != lVar8);
  }
  pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar6,(Il2CppClass *)TypeInfo_System_Collections_IEnumerable,0);
label_057a9a71:
  pIVar6 = (Il2CppObject *)(*pVVar5->methodPtr)(pIVar6,pVVar5->method);
  puStack_40 = (undefined1 *)&pIStack_58;
  uStack_48 = 0;
  ppIStack_38 = &pIStack_50;
  do {
    pIStack_58 = pIVar6;
    if (pIVar6 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar3 = pIVar6->klass;
    uVar7 = (ulong)(pIVar3->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar2 = (pIVar3->_1).interfaceOffsets;
      lVar8 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar2->interfaceType + lVar8) ==
            (Il2CppClass *)TypeInfo_System_Collections_IEnumerator) {
          pVVar5 = pIVar3->vtable + *(int *)((long)&pIVar2->offset + lVar8);
          goto label_057a9b23;
        }
        lVar8 = lVar8 + 0x10;
      } while (uVar7 * 0x10 != lVar8);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar6,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,0);
label_057a9b23:
    cVar4 = (*pVVar5->methodPtr)(pIVar6,pVVar5->method);
    pIVar6 = pIStack_58;
    if (cVar4 == '\0') {
      pIVar6 = il2cpp_vm_Object_IsInst(pIStack_58,(Il2CppClass *)TypeInfo_System_IDisposable);
      if (pIVar6 == (Il2CppObject *)0x0) {
        return __this;
      }
      pIVar3 = pIVar6->klass;
      uVar7 = (ulong)(pIVar3->_2).interface_offsets_count;
      pIStack_50 = pIVar6;
      if (uVar7 == 0) goto label_057a9caf;
      pIVar2 = (pIVar3->_1).interfaceOffsets;
      lVar8 = 0;
      break;
    }
    if (pIStack_58 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar3 = pIStack_58->klass;
    uVar7 = (ulong)(pIVar3->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar2 = (pIVar3->_1).interfaceOffsets;
      lVar8 = 0;
      do {
        if (*(System_Collections_IEnumerator_c **)((long)&pIVar2->interfaceType + lVar8) ==
            TypeInfo_System_Collections_IEnumerator) {
          pVVar5 = pIVar3->vtable + (*(int *)((long)&pIVar2->offset + lVar8) + 1);
          goto label_057a9bb7;
        }
        lVar8 = lVar8 + 0x10;
      } while (uVar7 * 0x10 != lVar8);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIStack_58,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,1);
label_057a9bb7:
    key = (*pVVar5->methodPtr)(pIVar6,pVVar5->method);
    pIVar6 = pIStack_58;
    if ((key != (Il2CppObject *)0x0) && (key->klass == g_data_07556758)) {
      pSVar1 = original->klass;
      uVar7 = (ulong)(pSVar1->_2).interface_offsets_count;
      if (uVar7 != 0) {
        pIVar2 = (pSVar1->_1).interfaceOffsets;
        lVar8 = 0;
        do {
          if (*(System_Collections_IDictionary_c **)((long)&pIVar2->interfaceType + lVar8) ==
              TypeInfo_System_Collections_IDictionary) {
            pVVar5 = pSVar1->vtable + *(int *)((long)&pIVar2->offset + lVar8);
            goto label_057a9c31;
          }
          lVar8 = lVar8 + 0x10;
        } while (uVar7 * 0x10 != lVar8);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         ((Il2CppObject *)original,(Il2CppClass *)TypeInfo_System_Collections_IDictionary,0);
label_057a9c31:
      pIVar6 = (*pVVar5->methodPtr)((Il2CppObject *)original,key,pVVar5->method);
      if (__this == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
        ThrowNullReferenceException();
      }
      ExitGames_Client_Photon_Hashtable__set_Item(__this,key,pIVar6,(MethodInfo *)0x0);
      pIVar6 = pIStack_58;
    }
  } while( true );
  while (lVar8 = lVar8 + 0x10, uVar7 * 0x10 != lVar8) {
    if (*(System_IDisposable_c **)((long)&pIVar2->interfaceType + lVar8) == TypeInfo_System_IDisposable) {
      pVVar5 = pIVar3->vtable + *(int *)((long)&pIVar2->offset + lVar8);
      goto label_057a9ccd;
    }
  }
label_057a9caf:
  pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar6,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_057a9ccd:
  (*pVVar5->methodPtr)(pIVar6,pVVar5->method);
  return __this;
}


// Photon.Realtime.Extensions$$StripToStringKeys
// il2cpp: ExitGames_Client_Photon_Hashtable_o* Photon_Realtime_Extensions__StripToStringKeys (ExitGames_Client_Photon_Hashtable_o* original, const MethodInfo* method);
// 0x57a9d60
// eh: try 0x57a9e00..0x57a9e9c -> pad 0x57a9ec3 (+6 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57a9edb..0x57a9ee0 -> pad 0x57a9ef7 cleanup
// eh: try 0x57a9efa..0x57a9f04 -> pad 0x57a9f0c catch (...) [compiler noexcept guard]
// asm: 34 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57a9df3: mov r12, rsp
// asm:   0x57a9df6: lea r13, [rip + 0x1dac8cb]
// asm:   0x57a9dfd: nop dword ptr [rax]
// asm:   0x57a9e4f: mov rbx, rsp
// asm:   0x57a9e52: lea r12, [rip + 0x1dac86f]
// asm:   0x57a9e59: nop dword ptr [rax]
// asm:   0x57a9eb7: jmp 0x57a9ec3
// asm:   0x57a9eb9: jmp 0x57a9ec3
// asm:   0x57a9ebb: jmp 0x57a9ec3
// asm:   0x57a9ebd: jmp 0x57a9ec3
// asm:   0x57a9ebf: jmp 0x57a9ec3
// asm:   0x57a9ec1: jmp 0x57a9ec3
// asm:   0x57a9ec3: mov rbx, rax
// asm:   0x57a9ec6: cmp edx, 1
// asm:   0x57a9ec9: jne 0x57a9efa
// asm:   0x57a9ecb: mov rdi, rbx
// asm:   0x57a9ece: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57a9ed3: mov rbx, qword ptr [rax]
// asm:   0x57a9ed6: mov qword ptr [rsp + 0x28], rbx
// asm:   0x57a9edb: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57a9ee0: mov rdi, rsp
// asm:   0x57a9ee3: xor esi, esi
// asm:   0x57a9ee5: call 0x574f950  ; ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose()
// asm:   0x57a9eea: test rbx, rbx
// asm:   0x57a9eed: je 0x57a9ea6
// asm:   0x57a9eef: mov rdi, rbx
// asm:   0x57a9ef2: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57a9ef7: mov rbx, rax
// asm:   0x57a9efa: lea rdi, [rsp + 0x28]
// asm:   0x57a9eff: call 0x2fca680  ; il2cpp_runtime_helper_02fca680()
// asm:   0x57a9f04: mov rdi, rbx
// asm:   0x57a9f07: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57a9f0c: mov rdi, rax
// asm:   0x57a9f0f: call 0x2ab61e0  ; __clang_call_terminate()

ExitGames_Client_Photon_Hashtable_o *
Photon_Realtime_Extensions__StripToStringKeys_56a9d60
          (ExitGames_Client_Photon_Hashtable_o *original,MethodInfo *method)

{
  ExitGames_Client_Photon_DictionaryEntryEnumerator_o *pEVar1;
  bool bVar2;
  ExitGames_Client_Photon_Hashtable_o *__this;
  Il2CppObject *pIVar3;
  Il2CppObject *value;
  System_Collections_DictionaryEntry_o SVar4;
  ExitGames_Client_Photon_DictionaryEntryEnumerator_o local_78;
  undefined1 local_50 [16];
  Il2CppObject *local_40;
  Il2CppObject *pIStack_38;
  int32_t local_30;
  undefined4 uStack_2c;
  
  if (Il2CppMethodInitialized_07544ac7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_07544ac7 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this,(MethodInfo *)0x0);
  if (original != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    ExitGames_Client_Photon_Hashtable__GetEnumerator
              ((ExitGames_Client_Photon_DictionaryEntryEnumerator_o *)local_50,original,(MethodInfo *)0x0);
    local_78.fields.enumerator.fields._getEnumeratorRetType = local_30;
    local_78.fields.enumerator.fields._36_4_ = uStack_2c;
    local_78.fields.enumerator.fields._current.fields.key = local_40;
    local_78.fields.enumerator.fields._current.fields.value = pIStack_38;
    local_78.fields.enumerator.fields._dictionary =
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)local_50._0_8_;
    local_78.fields.enumerator.fields._version = local_50._8_4_;
    local_78.fields.enumerator.fields._index = local_50._12_4_;
    local_50._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    local_50._8_8_ = &local_78;
    pEVar1 = &local_78;
    if (__this == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      while (local_50._8_8_ = pEVar1,
            bVar2 = ExitGames_Client_Photon_DictionaryEntryEnumerator__MoveNext(&local_78,(MethodInfo *)0x0),
            bVar2) {
        SVar4 = ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Current(&local_78,(MethodInfo *)0x0);
        pIVar3 = SVar4.fields._key;
        pEVar1 = (ExitGames_Client_Photon_DictionaryEntryEnumerator_o *)local_50._8_8_;
        if ((pIVar3 != (Il2CppObject *)0x0) && (pIVar3->klass == g_data_07556758)) {
          ExitGames_Client_Photon_Hashtable__get_Item(original,pIVar3,(MethodInfo *)0x0);
          ThrowNullReferenceException();
        }
      }
    }
    else {
      while (bVar2 = ExitGames_Client_Photon_DictionaryEntryEnumerator__MoveNext(&local_78,(MethodInfo *)0x0),
            bVar2) {
        SVar4 = ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Current(&local_78,(MethodInfo *)0x0);
        pIVar3 = SVar4.fields._key;
        if ((pIVar3 != (Il2CppObject *)0x0) && (pIVar3->klass == g_data_07556758)) {
          value = ExitGames_Client_Photon_Hashtable__get_Item(original,pIVar3,(MethodInfo *)0x0);
          ExitGames_Client_Photon_Hashtable__set_Item(__this,pIVar3,value,(MethodInfo *)0x0);
        }
      }
    }
    ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose(&local_78,(MethodInfo *)0x0);
  }
  return __this;
}


// Photon.Realtime.Extensions$$StripKeysWithNullValues
// il2cpp: void Photon_Realtime_Extensions__StripKeysWithNullValues (System_Collections_IDictionary_o* original, const MethodInfo* method);
// 0x57a9f20
// eh: try 0x57aa016..0x57aa4fd -> pad 0x57aa4b5 (+22 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57aa508..0x57aa512 -> pad 0x57aa570 catch (...) [compiler noexcept guard]
// eh: try 0x57aa527..0x57aa52c -> pad 0x57aa55b cleanup
// eh: try 0x57aa55e..0x57aa568 -> pad 0x57aa570 catch (...) [compiler noexcept guard]
// asm: 61 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57aa110: lea r14, [rip + 0x1acf2e1]  ; TypeInfo_System_Collections_IEnumerator
// asm:   0x57aa117: lea r15, [rip + 0x1acd9b2]  ; TypeInfo_System_Collections_DictionaryEntry
// asm:   0x57aa11e: jmp 0x57aa14e
// asm:   0x57aa140: mov rbp, qword ptr [rsp + 0x10]
// asm:   0x57aa145: test rbp, rbp
// asm:   0x57aa148: je 0x57aa47b
// asm:   0x57aa16e: nop 
// asm:   0x57aa388: nop dword ptr [rax + rax]
// asm:   0x57aa476: jmp 0x57aa390
// asm:   0x57aa4ab: mov rdi, r14
// asm:   0x57aa4ae: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57aa4b3: jmp 0x57aa4d1
// asm:   0x57aa4b5: jmp 0x57aa4d1
// asm:   0x57aa4b7: jmp 0x57aa4d1
// asm:   0x57aa4b9: jmp 0x57aa4d1
// asm:   0x57aa4bb: jmp 0x57aa4d1
// asm:   0x57aa4bd: jmp 0x57aa4dd
// asm:   0x57aa4bf: jmp 0x57aa4d1
// asm:   0x57aa4c1: jmp 0x57aa4dd
// asm:   0x57aa4c3: jmp 0x57aa4d1
// asm:   0x57aa4c5: jmp 0x57aa4d1
// asm:   0x57aa4c7: jmp 0x57aa4dd
// asm:   0x57aa4c9: jmp 0x57aa4d1
// asm:   0x57aa4cb: jmp 0x57aa4dd
// asm:   0x57aa4cd: jmp 0x57aa4d1
// asm:   0x57aa4cf: jmp 0x57aa4dd
// asm:   0x57aa4d1: mov rbx, rdx
// asm:   0x57aa4d4: mov r14, rax
// asm:   0x57aa4d7: jmp 0x57aa512
// asm:   0x57aa4d9: jmp 0x57aa4dd
// asm:   0x57aa4db: jmp 0x57aa4dd
// asm:   0x57aa4dd: mov rbx, rdx
// asm:   0x57aa4e0: mov r14, rax
// asm:   0x57aa4e3: cmp ebx, 1
// asm:   0x57aa4e6: jne 0x57aa508
// asm:   0x57aa4e8: mov rdi, r14
// asm:   0x57aa4eb: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57aa4f0: mov r14, qword ptr [rax]
// asm:   0x57aa4f3: mov qword ptr [rsp + 0x28], r14
// asm:   0x57aa4f8: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57aa4fd: jmp 0x57aa2e2
// asm:   0x57aa502: mov rbx, rdx
// asm:   0x57aa505: mov r14, rax
// asm:   0x57aa508: lea rdi, [rsp + 0x28]
// asm:   0x57aa50d: call 0x2fca6a0  ; il2cpp_runtime_helper_02fca6a0()
// asm:   0x57aa512: cmp ebx, 1
// asm:   0x57aa515: jne 0x57aa55e
// asm:   0x57aa517: mov rdi, r14
// asm:   0x57aa51a: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57aa51f: mov r14, qword ptr [rax]
// asm:   0x57aa522: mov qword ptr [rsp + 0x40], r14
// asm:   0x57aa527: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57aa553: mov rdi, r14
// asm:   0x57aa556: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57aa55b: mov r14, rax
// asm:   0x57aa55e: lea rdi, [rsp + 0x40]
// asm:   0x57aa563: call 0x2fca740  ; il2cpp_runtime_helper_02fca740()
// asm:   0x57aa568: mov rdi, r14
// asm:   0x57aa56b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57aa570: mov rdi, rax
// asm:   0x57aa573: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_Extensions__StripKeysWithNullValues
               (System_Collections_IDictionary_o *original,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  uint uVar2;
  uint32_t uVar3;
  System_Collections_IDictionary_c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  Il2CppClass *pIVar6;
  System_Object_array *pSVar7;
  MethodInfo *pMVar8;
  char cVar9;
  VirtualInvokeData *pVVar10;
  Il2CppObject *pIVar11;
  undefined8 *puVar12;
  System_Collections_Generic_List_object__o *pSVar13;
  ulong uVar14;
  int index;
  long lVar15;
  bool bStack_79;
  Il2CppObject *pIStack_78;
  Photon_Realtime_Extensions_StaticFields PStack_70;
  Il2CppObject *pIStack_68;
  undefined8 uStack_60;
  Il2CppObject **ppIStack_58;
  Il2CppObject **ppIStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  Photon_Realtime_Extensions_StaticFields *pPStack_38;
  
  if (Il2CppMethodInitialized_07544ac8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_DictionaryEntry);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Item);
    Il2CppMethodInitialized_07544ac8 = '\x01';
  }
  PStack_70.keysWithNullValue = (System_Collections_Generic_List_object__o *)0x0;
  pIStack_78 = (Il2CppObject *)0x0;
  pIStack_68 = (Il2CppObject *)0x0;
  if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
  }
  PStack_70.keysWithNullValue = TypeInfo_Photon_Realtime_Extensions->static_fields->keysWithNullValue;
  bStack_79 = false;
  uStack_48 = 0;
  pbStack_40 = &bStack_79;
  pPStack_38 = &PStack_70;
  System_Threading_Monitor__Enter_552d580
            ((Il2CppObject *)PStack_70.keysWithNullValue,pbStack_40,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
  }
  pSVar13 = TypeInfo_Photon_Realtime_Extensions->static_fields->keysWithNullValue;
  if (pSVar13 == (System_Collections_Generic_List_object__o *)0x0) {
    ThrowNullReferenceException();
  }
  piVar1 = &(pSVar13->fields)._version;
  *piVar1 = *piVar1 + 1;
  length = (pSVar13->fields)._size;
  (pSVar13->fields)._size = 0;
  if (0 < length) {
    System_Array__Clear((System_Array_o *)(pSVar13->fields)._items,0,length,(MethodInfo *)0x0);
  }
  if (original == (System_Collections_IDictionary_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar4 = original->klass;
  uVar14 = (ulong)(pSVar4->_2).interface_offsets_count;
  if (uVar14 != 0) {
    pIVar5 = (pSVar4->_1).interfaceOffsets;
    lVar15 = 0;
    do {
      if (*(System_Collections_IDictionary_c **)((long)&pIVar5->interfaceType + lVar15) ==
          TypeInfo_System_Collections_IDictionary) {
        pVVar10 = pSVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar15) + 9);
        goto label_057aa0d9;
      }
      lVar15 = lVar15 + 0x10;
    } while (uVar14 * 0x10 != lVar15);
  }
  pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                      ((Il2CppObject *)original,(Il2CppClass *)TypeInfo_System_Collections_IDictionary,9);
label_057aa0d9:
  pIVar11 = (Il2CppObject *)(*pVVar10->methodPtr)((Il2CppObject *)original,pVVar10->method);
  uStack_60 = 0;
  ppIStack_58 = &pIStack_78;
  ppIStack_50 = &pIStack_68;
joined_r0x057aa10a:
  do {
    pIStack_78 = pIVar11;
    if (pIVar11 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar6 = pIVar11->klass;
    uVar14 = (ulong)(pIVar6->_2).interface_offsets_count;
    if (uVar14 != 0) {
      pIVar5 = (pIVar6->_1).interfaceOffsets;
      lVar15 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar15) ==
            (Il2CppClass *)TypeInfo_System_Collections_IEnumerator) {
          pVVar10 = pIVar6->vtable + *(int *)((long)&pIVar5->offset + lVar15);
          goto label_057aa1a3;
        }
        lVar15 = lVar15 + 0x10;
      } while (uVar14 * 0x10 != lVar15);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIVar11,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,0);
label_057aa1a3:
    cVar9 = (*pVVar10->methodPtr)(pIVar11,pVVar10->method);
    pIVar11 = pIStack_78;
    if (cVar9 == '\0') {
      pIVar11 = il2cpp_vm_Object_IsInst(pIStack_78,(Il2CppClass *)TypeInfo_System_IDisposable);
      pIStack_68 = pIVar11;
      if (pIVar11 == (Il2CppObject *)0x0) goto label_057aa366;
      pIVar6 = pIVar11->klass;
      uVar14 = (ulong)(pIVar6->_2).interface_offsets_count;
      if (uVar14 == 0) goto label_057aa33f;
      pIVar5 = (pIVar6->_1).interfaceOffsets;
      lVar15 = 0;
      goto label_057aa330;
    }
    if (pIStack_78 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar6 = pIStack_78->klass;
    uVar14 = (ulong)(pIVar6->_2).interface_offsets_count;
    if (uVar14 != 0) {
      pIVar5 = (pIVar6->_1).interfaceOffsets;
      lVar15 = 0;
      do {
        if (*(System_Collections_IEnumerator_c **)((long)&pIVar5->interfaceType + lVar15) ==
            TypeInfo_System_Collections_IEnumerator) {
          pVVar10 = pIVar6->vtable + (*(int *)((long)&pIVar5->offset + lVar15) + 1);
          goto label_057aa237;
        }
        lVar15 = lVar15 + 0x10;
      } while (uVar14 * 0x10 != lVar15);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIStack_78,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,1);
label_057aa237:
    pIVar11 = (*pVVar10->methodPtr)(pIVar11,pVVar10->method);
    if (pIVar11 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    if ((pIVar11->klass->_1).element_class != (TypeInfo_System_Collections_DictionaryEntry->_1).element_class)
    {
      il2cpp_codegen_raise_invalid_cast_exception(pIVar11);
    }
    puVar12 = il2cpp_vm_Object_Unbox(pIVar11);
    pIVar11 = pIStack_78;
  } while (puVar12[1] != 0);
  pIVar11 = (Il2CppObject *)*puVar12;
  if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
  }
  pMVar8 = MethodInfo_System_Collections_Generic_List_object_Add;
  pSVar13 = TypeInfo_Photon_Realtime_Extensions->static_fields->keysWithNullValue;
  if (pSVar13 != (System_Collections_Generic_List_object__o *)0x0) {
    piVar1 = &(pSVar13->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar7 = (pSVar13->fields)._items;
    if (pSVar7 != (System_Object_array *)0x0) {
      uVar2 = (pSVar13->fields)._size;
      if (uVar2 < (uint)pSVar7->max_length) {
        (pSVar13->fields)._size = uVar2 + 1;
        pSVar7->m_Items[(int)uVar2] = pIVar11;
        Il2CppCodeGenWriteBarrier(pSVar7->m_Items + (int)uVar2);
        pIVar11 = pIStack_78;
      }
      else {
        System_Collections_Generic_List_object___AddWithResize
                  (pSVar13,pIVar11,(MethodInfo_395D230 *)pMVar8->klass->rgctx_data[0xe].method);
        pIVar11 = pIStack_78;
      }
      goto joined_r0x057aa10a;
    }
  }
  ThrowNullReferenceException();
  while (lVar15 = lVar15 + 0x10, uVar14 * 0x10 != lVar15) {
label_057aa330:
    if (*(System_IDisposable_c **)((long)&pIVar5->interfaceType + lVar15) == TypeInfo_System_IDisposable) {
      pVVar10 = pIVar6->vtable + *(int *)((long)&pIVar5->offset + lVar15);
      goto label_057aa35d;
    }
  }
label_057aa33f:
  pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar11,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_057aa35d:
  (*pVVar10->methodPtr)(pIVar11,pVVar10->method);
label_057aa366:
  index = 0;
  uVar3 = (TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor;
  do {
    if (uVar3 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
    }
    pSVar13 = TypeInfo_Photon_Realtime_Extensions->static_fields->keysWithNullValue;
    if (pSVar13 == (System_Collections_Generic_List_object__o *)0x0) {
      ThrowNullReferenceException();
    }
    if ((pSVar13->fields)._size <= index) {
      if (bStack_79 != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)PStack_70.keysWithNullValue,(MethodInfo *)0x0);
      }
      return;
    }
    if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
      pSVar13 = TypeInfo_Photon_Realtime_Extensions->static_fields->keysWithNullValue;
      if (pSVar13 == (System_Collections_Generic_List_object__o *)0x0) {
        ThrowNullReferenceException();
      }
    }
    pIVar11 = System_Collections_Generic_List_object___get_Item
                        (pSVar13,index,
                         (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_object_get_Item);
    pSVar4 = original->klass;
    uVar14 = (ulong)(pSVar4->_2).interface_offsets_count;
    if (uVar14 != 0) {
      pIVar5 = (pSVar4->_1).interfaceOffsets;
      lVar15 = 0;
      do {
        if (*(System_Collections_IDictionary_c **)((long)&pIVar5->interfaceType + lVar15) ==
            TypeInfo_System_Collections_IDictionary) {
          pVVar10 = pSVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar15) + 10);
          goto label_057aa457;
        }
        lVar15 = lVar15 + 0x10;
      } while (uVar14 * 0x10 != lVar15);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)original,(Il2CppClass *)TypeInfo_System_Collections_IDictionary,10);
label_057aa457:
    (*pVVar10->methodPtr)((Il2CppObject *)original,pIVar11,pVVar10->method);
    index = index + 1;
    uVar3 = (TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor;
  } while( true );
}


// Photon.Realtime.Extensions$$StripKeysWithNullValues
// il2cpp: void Photon_Realtime_Extensions__StripKeysWithNullValues (ExitGames_Client_Photon_Hashtable_o* original, const MethodInfo* method);
// 0x57aa580
// eh: try 0x57aa659..0x57aa8b1 -> pad 0x57aa7bf (+19 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57aa8b7..0x57aa8c1 -> pad 0x57aa937 catch (...) [compiler noexcept guard]
// eh: try 0x57aa8eb..0x57aa8f0 -> pad 0x57aa922 cleanup
// eh: try 0x57aa925..0x57aa92f -> pad 0x57aa937 catch (...) [compiler noexcept guard]
// asm: 50 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57aa7b5: jmp 0x57aa8cf
// asm:   0x57aa7ba: jmp 0x57aa8cf
// asm:   0x57aa7bf: jmp 0x57aa8cf
// asm:   0x57aa7c4: jmp 0x57aa8cf
// asm:   0x57aa7c9: jmp 0x57aa7d1
// asm:   0x57aa7cb: jmp 0x57aa7d1
// asm:   0x57aa7cd: jmp 0x57aa7d1
// asm:   0x57aa7cf: jmp 0x57aa7d1
// asm:   0x57aa7d1: mov r15, rdx
// asm:   0x57aa7d4: mov r14, rax
// asm:   0x57aa7d7: cmp r15d, 1
// asm:   0x57aa7db: jne 0x57aa8b7
// asm:   0x57aa7e1: mov rdi, r14
// asm:   0x57aa7e4: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57aa7e9: mov r14, qword ptr [rax]
// asm:   0x57aa7ec: mov qword ptr [rsp + 0x60], r14
// asm:   0x57aa7f1: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57aa82b: nop dword ptr [rax + rax]
// asm:   0x57aa89d: jmp 0x57aa830
// asm:   0x57aa8a9: mov rdi, r14
// asm:   0x57aa8ac: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57aa8b1: mov r15, rdx
// asm:   0x57aa8b4: mov r14, rax
// asm:   0x57aa8b7: lea rdi, [rsp + 0x60]
// asm:   0x57aa8bc: call 0x2fca770  ; il2cpp_runtime_helper_02fca770()
// asm:   0x57aa8c1: jmp 0x57aa8d5
// asm:   0x57aa8c3: jmp 0x57aa8cf
// asm:   0x57aa8c5: jmp 0x57aa8cf
// asm:   0x57aa8c7: jmp 0x57aa8cf
// asm:   0x57aa8c9: jmp 0x57aa8cf
// asm:   0x57aa8cb: jmp 0x57aa8cf
// asm:   0x57aa8cd: jmp 0x57aa8cf
// asm:   0x57aa8cf: mov r15, rdx
// asm:   0x57aa8d2: mov r14, rax
// asm:   0x57aa8d5: cmp r15d, 1
// asm:   0x57aa8d9: jne 0x57aa925
// asm:   0x57aa8db: mov rdi, r14
// asm:   0x57aa8de: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57aa8e3: mov r14, qword ptr [rax]
// asm:   0x57aa8e6: mov qword ptr [rsp + 0x18], r14
// asm:   0x57aa8eb: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57aa91a: mov rdi, r14
// asm:   0x57aa91d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57aa922: mov r14, rax
// asm:   0x57aa925: lea rdi, [rsp + 0x18]
// asm:   0x57aa92a: call 0x2fca790  ; il2cpp_runtime_helper_02fca790()
// asm:   0x57aa92f: mov rdi, r14
// asm:   0x57aa932: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57aa937: mov rdi, rax
// asm:   0x57aa93a: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_Extensions__StripKeysWithNullValues_56aa580
               (ExitGames_Client_Photon_Hashtable_o *original,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  uint32_t uVar3;
  System_Object_array *pSVar4;
  MethodInfo *pMVar5;
  bool bVar6;
  System_Collections_Generic_List_object__o *pSVar7;
  Il2CppObject *key;
  int iVar8;
  System_Collections_DictionaryEntry_o SVar9;
  bool local_a9;
  Photon_Realtime_Extensions_StaticFields local_a8;
  undefined8 local_a0;
  bool *local_98;
  Photon_Realtime_Extensions_StaticFields *local_90;
  ExitGames_Client_Photon_DictionaryEntryEnumerator_o local_88;
  undefined1 local_58 [16];
  Il2CppObject *local_48;
  Il2CppObject *pIStack_40;
  int32_t local_38;
  undefined4 uStack_34;
  
  if (Il2CppMethodInitialized_07544ac9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Item);
    Il2CppMethodInitialized_07544ac9 = '\x01';
  }
  local_a8.keysWithNullValue = (System_Collections_Generic_List_object__o *)0x0;
  local_88.fields.enumerator.fields._current.fields.key = (Il2CppObject *)0x0;
  local_88.fields.enumerator.fields._current.fields.value = (Il2CppObject *)0x0;
  local_88.fields.enumerator.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0
  ;
  local_88.fields.enumerator.fields._version = 0;
  local_88.fields.enumerator.fields._index = 0;
  local_88.fields.enumerator.fields._getEnumeratorRetType = 0;
  local_88.fields.enumerator.fields._36_4_ = 0;
  if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
  }
  local_a8.keysWithNullValue = TypeInfo_Photon_Realtime_Extensions->static_fields->keysWithNullValue;
  local_a9 = false;
  local_a0 = 0;
  local_98 = &local_a9;
  local_90 = &local_a8;
  System_Threading_Monitor__Enter_552d580
            ((Il2CppObject *)local_a8.keysWithNullValue,local_98,(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
  }
  pSVar7 = TypeInfo_Photon_Realtime_Extensions->static_fields->keysWithNullValue;
  if (pSVar7 == (System_Collections_Generic_List_object__o *)0x0) {
    ThrowNullReferenceException();
  }
  piVar1 = &(pSVar7->fields)._version;
  *piVar1 = *piVar1 + 1;
  iVar8 = (pSVar7->fields)._size;
  (pSVar7->fields)._size = 0;
  if (0 < iVar8) {
    System_Array__Clear((System_Array_o *)(pSVar7->fields)._items,0,iVar8,(MethodInfo *)0x0);
  }
  if (original == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_Hashtable__GetEnumerator
            ((ExitGames_Client_Photon_DictionaryEntryEnumerator_o *)local_58,original,(MethodInfo *)0x0);
  local_88.fields.enumerator.fields._getEnumeratorRetType = local_38;
  local_88.fields.enumerator.fields._36_4_ = uStack_34;
  local_88.fields.enumerator.fields._current.fields.key = local_48;
  local_88.fields.enumerator.fields._current.fields.value = pIStack_40;
  local_88.fields.enumerator.fields._dictionary =
       (System_Collections_Generic_Dictionary_TKey__TValue__o *)local_58._0_8_;
  local_88.fields.enumerator.fields._version = local_58._8_4_;
  local_88.fields.enumerator.fields._index = local_58._12_4_;
  local_58._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  local_58._8_8_ = &local_88;
  while( true ) {
    do {
      bVar6 = ExitGames_Client_Photon_DictionaryEntryEnumerator__MoveNext(&local_88,(MethodInfo *)0x0);
      if (!bVar6) {
        ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose(&local_88,(MethodInfo *)0x0);
        iVar8 = 0;
        uVar3 = (TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor;
        while( true ) {
          if (uVar3 == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
          }
          pSVar7 = TypeInfo_Photon_Realtime_Extensions->static_fields->keysWithNullValue;
          if (pSVar7 == (System_Collections_Generic_List_object__o *)0x0) break;
          if ((pSVar7->fields)._size <= iVar8) {
            if (local_a9 != false) {
              System_Threading_Monitor__Exit((Il2CppObject *)local_a8.keysWithNullValue,(MethodInfo *)0x0);
            }
            return;
          }
          if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
            pSVar7 = TypeInfo_Photon_Realtime_Extensions->static_fields->keysWithNullValue;
            if (pSVar7 == (System_Collections_Generic_List_object__o *)0x0) {
              ThrowNullReferenceException();
            }
          }
          key = System_Collections_Generic_List_object___get_Item
                          (pSVar7,iVar8,
                           (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_object_get_Item);
          System_Collections_Generic_Dictionary_object__object___Remove
                    ((System_Collections_Generic_Dictionary_object__object__o *)original,key,
                     (MethodInfo_4AAED10 *)
                     MethodInfo_System_Collections_Generic_Dictionary_object_object_Remove);
          iVar8 = iVar8 + 1;
          uVar3 = (TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor;
        }
        ThrowNullReferenceException();
      }
      SVar9 = ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Current(&local_88,(MethodInfo *)0x0);
    } while (SVar9.fields._value != (Il2CppObject *)0x0);
    if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
    }
    pMVar5 = MethodInfo_System_Collections_Generic_List_object_Add;
    pSVar7 = TypeInfo_Photon_Realtime_Extensions->static_fields->keysWithNullValue;
    if (pSVar7 == (System_Collections_Generic_List_object__o *)0x0) break;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar4 = (pSVar7->fields)._items;
    if (pSVar4 == (System_Object_array *)0x0) break;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < (uint)pSVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      pSVar4->m_Items[(int)uVar2] = SVar9.fields._key;
      Il2CppCodeGenWriteBarrier(pSVar4->m_Items + (int)uVar2);
    }
    else {
      System_Collections_Generic_List_object___AddWithResize
                (pSVar7,SVar9.fields._key,(MethodInfo_395D230 *)pMVar5->klass->rgctx_data[0xe].method);
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.Extensions$$Contains
// il2cpp: bool Photon_Realtime_Extensions__Contains (System_Int32_array* target, int32_t nr, const MethodInfo* method);
// 0x57aa940

bool Photon_Realtime_Extensions__Contains(System_Int32_array *target,int32_t nr,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (target != (System_Int32_array *)0x0) {
    iVar1 = (int)target->max_length;
    if (0 < iVar1) {
      iVar2 = 0;
      do {
        if (target->m_Items[iVar2] == nr) {
          return true;
        }
        bVar3 = iVar1 + -1 != iVar2;
        iVar2 = iVar2 + 1;
      } while (bVar3);
      return false;
    }
  }
  return false;
}


// Photon.Realtime.Extensions$$.cctor
// il2cpp: void Photon_Realtime_Extensions___cctor (const MethodInfo* method);
// 0x57aa980

void Photon_Realtime_Extensions___cctor(MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this;
  
  if (Il2CppMethodInitialized_07544aca == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_object);
    Il2CppMethodInitialized_07544aca = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_object);
  System_Collections_Generic_List_object____ctor
            (__this,(MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_object_ctor);
  TypeInfo_Photon_Realtime_Extensions->static_fields->keysWithNullValue = __this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Realtime_Extensions->static_fields->keysWithNullValue);
  return;
}


