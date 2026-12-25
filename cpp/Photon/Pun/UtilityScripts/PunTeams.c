// Type: Photon.Pun.UtilityScripts.PunTeams
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/PunTeams.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonPlayer/PunTeams.cs
// --------------------------------

// Photon.Pun.UtilityScripts.PunTeams$$Start
// il2cpp: void Photon_Pun_UtilityScripts_PunTeams__Start (Photon_Pun_UtilityScripts_PunTeams_o* __this, const MethodInfo* method);
// 0x57f2650
// eh: try 0x57f281f..0x57f2a11 -> pad 0x57f2a24 (+6 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57f2a40..0x57f2a45 -> pad 0x57f2a4a cleanup
// eh: try 0x57f2a4d..0x57f2a57 -> pad 0x57f2a5f catch (...) [compiler noexcept guard]
// asm: 24 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f280d: nop dword ptr [rax]
// asm:   0x57f2a16: mov rdi, r14
// asm:   0x57f2a19: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57f2a1e: jmp 0x57f2a28
// asm:   0x57f2a20: jmp 0x57f2a28
// asm:   0x57f2a22: jmp 0x57f2a28
// asm:   0x57f2a24: jmp 0x57f2a28
// asm:   0x57f2a26: jmp 0x57f2a28
// asm:   0x57f2a28: mov rbx, rax
// asm:   0x57f2a2b: cmp edx, 1
// asm:   0x57f2a2e: jne 0x57f2a4d
// asm:   0x57f2a30: mov rdi, rbx
// asm:   0x57f2a33: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57f2a38: mov r14, qword ptr [rax]
// asm:   0x57f2a3b: mov qword ptr [rsp + 0x10], r14
// asm:   0x57f2a40: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57f2a45: jmp 0x57f2963
// asm:   0x57f2a4a: mov rbx, rax
// asm:   0x57f2a4d: lea rdi, [rsp + 0x10]
// asm:   0x57f2a52: call 0x2fcb9c0  ; il2cpp_runtime_helper_02fcb9c0()
// asm:   0x57f2a57: mov rdi, rbx
// asm:   0x57f2a5a: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57f2a5f: mov rdi, rax
// asm:   0x57f2a62: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_UtilityScripts_PunTeams__Start
               (Photon_Pun_UtilityScripts_PunTeams_o *__this,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppType *handle;
  bool bVar3;
  System_Collections_Generic_Dictionary_PunTeams_Team__List_Player___o *pSVar4;
  System_Type_o *enumType;
  System_Array_o *__this_00;
  VirtualInvokeData *pVVar5;
  Il2CppObject *pIVar6;
  System_Collections_Generic_List_Player__o *__this_01;
  uint8_t *puVar7;
  ulong uVar8;
  long lVar9;
  Il2CppObject *pIStack_58;
  Il2CppObject *pIStack_50;
  undefined8 uStack_48;
  undefined1 *puStack_40;
  Il2CppObject **ppIStack_38;
  
  if (Il2CppMethodInitialized_07544d06 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_PunTeams_Team_List_Player_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_PunTeams_Team_List_Player_set_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_PunTeams_Team_List_Player);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Player_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_Player);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PunTeams);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_Photon_Pun_UtilityScripts_PunTeams_Team);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PunTeams_Team);
    Il2CppMethodInitialized_07544d06 = '\x01';
  }
  pIStack_50 = (Il2CppObject *)0x0;
  pSVar4 = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_PunTeams_Team_List_Player)
  ;
  System_Collections_Generic_Dictionary_ByteEnum__object____ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,
             (MethodInfo_49CF460 *)
             MethodInfo_System_Collections_Generic_Dictionary_PunTeams_Team_List_Player_ctor);
  TypeInfo_Photon_Pun_UtilityScripts_PunTeams->static_fields->PlayersPerTeam = pSVar4;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Pun_UtilityScripts_PunTeams->static_fields->PlayersPerTeam);
  handle = TypeRef_Photon_Pun_UtilityScripts_PunTeams_Team;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if ((g_data_07556760->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_07556760);
  }
  __this_00 = System_Enum__GetValues(enumType,(MethodInfo *)0x0);
  if (__this_00 == (System_Array_o *)0x0) {
    ThrowNullReferenceException();
  }
  pIStack_58 = (Il2CppObject *)System_Array__GetEnumerator(__this_00,(MethodInfo *)0x0);
  puStack_40 = (undefined1 *)&pIStack_58;
  uStack_48 = 0;
  ppIStack_38 = &pIStack_50;
  do {
    pIVar6 = pIStack_58;
    if (pIStack_58 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar1 = pIStack_58->klass;
    uVar8 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(System_Collections_IEnumerator_c **)((long)&pIVar2->interfaceType + lVar9) ==
            TypeInfo_System_Collections_IEnumerator) {
          pVVar5 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar9);
          goto label_057f2843;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar8 * 0x10 != lVar9);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIStack_58,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,0);
label_057f2843:
    bVar3 = (*pVVar5->methodPtr)(pIVar6,pVVar5->method);
    pIVar6 = pIStack_58;
    if (!bVar3) {
      pIVar6 = il2cpp_vm_Object_IsInst(pIStack_58,(Il2CppClass *)TypeInfo_System_IDisposable);
      if (pIVar6 == (Il2CppObject *)0x0) {
        return;
      }
      pIVar1 = pIVar6->klass;
      uVar8 = (ulong)(pIVar1->_2).interface_offsets_count;
      pIStack_50 = pIVar6;
      if (uVar8 == 0) goto label_057f29bf;
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar9 = 0;
      break;
    }
    if (pIStack_58 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar1 = pIStack_58->klass;
    uVar8 = (ulong)(pIVar1->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar2 = (pIVar1->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(System_Collections_IEnumerator_c **)((long)&pIVar2->interfaceType + lVar9) ==
            TypeInfo_System_Collections_IEnumerator) {
          pVVar5 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar9) + 1);
          goto label_057f28d7;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar8 * 0x10 != lVar9);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIStack_58,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,1);
label_057f28d7:
    pIVar6 = (*pVVar5->methodPtr)(pIVar6,pVVar5->method);
    pSVar4 = TypeInfo_Photon_Pun_UtilityScripts_PunTeams->static_fields->PlayersPerTeam;
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_Player);
    System_Collections_Generic_List_object____ctor
              ((System_Collections_Generic_List_object__o *)__this_01,
               (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_Player_ctor);
    if ((pSVar4 == (System_Collections_Generic_Dictionary_PunTeams_Team__List_Player___o *)0x0) ||
       (pIVar6 == (Il2CppObject *)0x0)) {
      ThrowNullReferenceException();
    }
    if ((pIVar6->klass->_1).element_class !=
        (TypeInfo_Photon_Pun_UtilityScripts_PunTeams_Team->_1).element_class) {
      il2cpp_codegen_raise_invalid_cast_exception(pIVar6);
    }
    puVar7 = il2cpp_vm_Object_Unbox(pIVar6);
    System_Collections_Generic_Dictionary_ByteEnum__object___set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,*puVar7,
               (Il2CppObject *)__this_01,
               (MethodInfo_49D0070 *)
               MethodInfo_System_Collections_Generic_Dictionary_PunTeams_Team_List_Player_set_Item);
  } while( true );
  while (lVar9 = lVar9 + 0x10, uVar8 * 0x10 != lVar9) {
    if (*(System_IDisposable_c **)((long)&pIVar2->interfaceType + lVar9) == TypeInfo_System_IDisposable) {
      pVVar5 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar9);
      goto label_057f29dd;
    }
  }
label_057f29bf:
  pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar6,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_057f29dd:
  (*pVVar5->methodPtr)(pIVar6,pVVar5->method);
  return;
}


// Photon.Pun.UtilityScripts.PunTeams$$OnDisable
// il2cpp: void Photon_Pun_UtilityScripts_PunTeams__OnDisable (Photon_Pun_UtilityScripts_PunTeams_o* __this, const MethodInfo* method);
// 0x57f2a70

void Photon_Pun_UtilityScripts_PunTeams__OnDisable
               (Photon_Pun_UtilityScripts_PunTeams_o *__this,MethodInfo *method)

{
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)0x0;
  Photon_Pun_MonoBehaviourPunCallbacks__OnDisable
            ((Photon_Pun_MonoBehaviourPunCallbacks_o *)__this,(MethodInfo *)0x0);
  Photon_Pun_UtilityScripts_PunTeams__Start(__this,method_00);
  return;
}


// Photon.Pun.UtilityScripts.PunTeams$$OnJoinedRoom
// il2cpp: void Photon_Pun_UtilityScripts_PunTeams__OnJoinedRoom (Photon_Pun_UtilityScripts_PunTeams_o* __this, const MethodInfo* method);
// 0x57f2a80

void Photon_Pun_UtilityScripts_PunTeams__OnJoinedRoom
               (Photon_Pun_UtilityScripts_PunTeams_o *__this,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PunTeams__UpdateTeams(__this,method);
  return;
}


// Photon.Pun.UtilityScripts.PunTeams$$OnLeftRoom
// il2cpp: void Photon_Pun_UtilityScripts_PunTeams__OnLeftRoom (Photon_Pun_UtilityScripts_PunTeams_o* __this, const MethodInfo* method);
// 0x57f2f60

void Photon_Pun_UtilityScripts_PunTeams__OnLeftRoom
               (Photon_Pun_UtilityScripts_PunTeams_o *__this,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PunTeams__Start(__this,method);
  return;
}


// Photon.Pun.UtilityScripts.PunTeams$$OnPlayerPropertiesUpdate
// il2cpp: void Photon_Pun_UtilityScripts_PunTeams__OnPlayerPropertiesUpdate (Photon_Pun_UtilityScripts_PunTeams_o* __this, Photon_Realtime_Player_o* targetPlayer, ExitGames_Client_Photon_Hashtable_o* changedProps, const MethodInfo* method);
// 0x57f2f70

void Photon_Pun_UtilityScripts_PunTeams__OnPlayerPropertiesUpdate
               (Photon_Pun_UtilityScripts_PunTeams_o *__this,Photon_Realtime_Player_o *targetPlayer,
               ExitGames_Client_Photon_Hashtable_o *changedProps,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PunTeams__UpdateTeams(__this,(MethodInfo *)targetPlayer);
  return;
}


// Photon.Pun.UtilityScripts.PunTeams$$OnPlayerLeftRoom
// il2cpp: void Photon_Pun_UtilityScripts_PunTeams__OnPlayerLeftRoom (Photon_Pun_UtilityScripts_PunTeams_o* __this, Photon_Realtime_Player_o* otherPlayer, const MethodInfo* method);
// 0x57f2f80

void Photon_Pun_UtilityScripts_PunTeams__OnPlayerLeftRoom
               (Photon_Pun_UtilityScripts_PunTeams_o *__this,Photon_Realtime_Player_o *otherPlayer,
               MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PunTeams__UpdateTeams(__this,(MethodInfo *)otherPlayer);
  return;
}


// Photon.Pun.UtilityScripts.PunTeams$$OnPlayerEnteredRoom
// il2cpp: void Photon_Pun_UtilityScripts_PunTeams__OnPlayerEnteredRoom (Photon_Pun_UtilityScripts_PunTeams_o* __this, Photon_Realtime_Player_o* newPlayer, const MethodInfo* method);
// 0x57f2f90

void Photon_Pun_UtilityScripts_PunTeams__OnPlayerEnteredRoom
               (Photon_Pun_UtilityScripts_PunTeams_o *__this,Photon_Realtime_Player_o *newPlayer,
               MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PunTeams__UpdateTeams(__this,(MethodInfo *)newPlayer);
  return;
}


// Photon.Pun.UtilityScripts.PunTeams$$UpdateTeams
// il2cpp: void Photon_Pun_UtilityScripts_PunTeams__UpdateTeams (Photon_Pun_UtilityScripts_PunTeams_o* __this, const MethodInfo* method);
// 0x57f2a90
// eh: try 0x57f2c1f..0x57f2d58 -> pad 0x57f2d60 (+7 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57f2d80..0x57f2d85 -> pad 0x57f2f36 cleanup
// eh: try 0x57f2f39..0x57f2f43 -> pad 0x57f2f4b catch (...) [compiler noexcept guard]
// asm: 33 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f2bb3: lea r15, [rip + 0x1a8683e]  ; TypeInfo_System_Collections_IEnumerator
// asm:   0x57f2bba: xor r14d, r14d
// asm:   0x57f2bbd: lea r12, [rip + 0x1a891e4]  ; TypeInfo_Photon_Pun_UtilityScripts_PunTeams
// asm:   0x57f2bc4: lea r13, [rip + 0x1a90e85]  ; TypeInfo_Photon_Pun_UtilityScripts_PunTeams_Team
// asm:   0x57f2bcb: lea rbp, [rip + 0x1a9a3e6]  ; MethodInfo_System_Collections_Generic_Dictionary_PunTeams_Team_List_Player_get_Item
// asm:   0x57f2bd2: jmp 0x57f2bed
// asm:   0x57f2be0: mov rbx, qword ptr [rsp]
// asm:   0x57f2be4: test rbx, rbx
// asm:   0x57f2be7: je 0x57f2d41
// asm:   0x57f2c0c: nop dword ptr [rax]
// asm:   0x57f2d58: jmp 0x57f2d64
// asm:   0x57f2d5a: jmp 0x57f2d64
// asm:   0x57f2d5c: jmp 0x57f2d64
// asm:   0x57f2d5e: jmp 0x57f2d64
// asm:   0x57f2d60: jmp 0x57f2d64
// asm:   0x57f2d62: jmp 0x57f2d64
// asm:   0x57f2d64: mov rbx, rax
// asm:   0x57f2d67: cmp edx, 1
// asm:   0x57f2d6a: jne 0x57f2f39
// asm:   0x57f2d70: mov rdi, rbx
// asm:   0x57f2d73: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57f2d78: mov r14, qword ptr [rax]
// asm:   0x57f2d7b: mov qword ptr [rsp + 0x10], r14
// asm:   0x57f2d80: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57f2f2e: mov rdi, r14
// asm:   0x57f2f31: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57f2f36: mov rbx, rax
// asm:   0x57f2f39: lea rdi, [rsp + 0x10]
// asm:   0x57f2f3e: call 0x2fcba60  ; il2cpp_runtime_helper_02fcba60()
// asm:   0x57f2f43: mov rdi, rbx
// asm:   0x57f2f46: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57f2f4b: mov rdi, rax
// asm:   0x57f2f4e: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_UtilityScripts_PunTeams__UpdateTeams
               (Photon_Pun_UtilityScripts_PunTeams_o *__this,MethodInfo *method)

{
  int *piVar1;
  int32_t *piVar2;
  int length;
  uint uVar3;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_Collections_Generic_Dictionary_PunTeams_Team__List_Player___o *pSVar6;
  System_Object_array *pSVar7;
  Il2CppType *handle;
  MethodInfo *pMVar8;
  char cVar9;
  uint8_t key;
  System_Type_o *enumType;
  System_Array_o *__this_00;
  Il2CppObject *pIVar10;
  VirtualInvokeData *pVVar11;
  uint8_t *puVar12;
  Il2CppObject *pIVar13;
  Photon_Realtime_Player_array *pPVar14;
  System_Collections_Generic_List_object__o *__this_01;
  ulong uVar15;
  System_IDisposable_c *method_00;
  System_IDisposable_c *method_01;
  long lVar16;
  Il2CppObject *pIStack_58;
  Il2CppObject *pIStack_50;
  undefined8 uStack_48;
  undefined1 *puStack_40;
  Il2CppObject **ppIStack_38;
  
  if (Il2CppMethodInitialized_07544d07 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_PunTeams_Team_List_Player_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Player_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Player_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PunTeams);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_Photon_Pun_UtilityScripts_PunTeams_Team);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PunTeams_Team);
    Il2CppMethodInitialized_07544d07 = '\x01';
  }
  handle = TypeRef_Photon_Pun_UtilityScripts_PunTeams_Team;
  pIStack_50 = (Il2CppObject *)0x0;
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if ((g_data_07556760->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_07556760);
  }
  __this_00 = System_Enum__GetValues(enumType,(MethodInfo *)0x0);
  if (__this_00 != (System_Array_o *)0x0) {
    pIVar10 = (Il2CppObject *)System_Array__GetEnumerator(__this_00,(MethodInfo *)0x0);
    puStack_40 = (undefined1 *)&pIStack_58;
    uStack_48 = 0;
    ppIStack_38 = &pIStack_50;
    do {
      pIStack_58 = pIVar10;
      if (pIVar10 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar4 = pIVar10->klass;
      uVar15 = (ulong)(pIVar4->_2).interface_offsets_count;
      if (uVar15 != 0) {
        pIVar5 = (pIVar4->_1).interfaceOffsets;
        lVar16 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar16) ==
              (Il2CppClass *)TypeInfo_System_Collections_IEnumerator) {
            pVVar11 = pIVar4->vtable + *(int *)((long)&pIVar5->offset + lVar16);
            goto label_057f2c43;
          }
          lVar16 = lVar16 + 0x10;
        } while (uVar15 * 0x10 != lVar16);
      }
      pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar10,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,0);
label_057f2c43:
      cVar9 = (*pVVar11->methodPtr)(pIVar10,pVVar11->method);
      pIVar10 = pIStack_58;
      if (cVar9 == '\0') {
        method_00 = TypeInfo_System_IDisposable;
        pIVar10 = il2cpp_vm_Object_IsInst(pIStack_58,(Il2CppClass *)TypeInfo_System_IDisposable);
        pIStack_50 = pIVar10;
        if (pIVar10 == (Il2CppObject *)0x0) goto label_057f2e06;
        pIVar4 = pIVar10->klass;
        uVar15 = (ulong)(pIVar4->_2).interface_offsets_count;
        if (uVar15 == 0) goto label_057f2ddf;
        pIVar5 = (pIVar4->_1).interfaceOffsets;
        lVar16 = 0;
        goto label_057f2dd0;
      }
      if (pIStack_58 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar4 = pIStack_58->klass;
      uVar15 = (ulong)(pIVar4->_2).interface_offsets_count;
      if (uVar15 != 0) {
        pIVar5 = (pIVar4->_1).interfaceOffsets;
        lVar16 = 0;
        do {
          if (*(System_Collections_IEnumerator_c **)((long)&pIVar5->interfaceType + lVar16) ==
              TypeInfo_System_Collections_IEnumerator) {
            pVVar11 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar16) + 1);
            goto label_057f2cc7;
          }
          lVar16 = lVar16 + 0x10;
        } while (uVar15 * 0x10 != lVar16);
      }
      pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIStack_58,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,1);
label_057f2cc7:
      pIVar10 = (*pVVar11->methodPtr)(pIVar10,pVVar11->method);
      pSVar6 = TypeInfo_Photon_Pun_UtilityScripts_PunTeams->static_fields->PlayersPerTeam;
      if (pSVar6 == (System_Collections_Generic_Dictionary_PunTeams_Team__List_Player___o *)0x0) {
        ThrowNullReferenceException();
      }
      if (pIVar10 == (Il2CppObject *)0x0) {
label_057f2d3c:
        ThrowNullReferenceException();
      }
      if ((pIVar10->klass->_1).element_class !=
          (TypeInfo_Photon_Pun_UtilityScripts_PunTeams_Team->_1).element_class) {
        il2cpp_codegen_raise_invalid_cast_exception(pIVar10);
      }
      puVar12 = il2cpp_vm_Object_Unbox(pIVar10);
      pIVar13 = System_Collections_Generic_Dictionary_ByteEnum__object___get_Item
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,*puVar12,
                           (MethodInfo_49CFFE0 *)
                           MethodInfo_System_Collections_Generic_Dictionary_PunTeams_Team_List_Player_get_Item
                          );
      if (pIVar13 == (Il2CppObject *)0x0) goto label_057f2d3c;
      piVar1 = (int *)((long)&pIVar13[1].monitor + 4);
      *piVar1 = *piVar1 + 1;
      length = *(int *)&pIVar13[1].monitor;
      *(undefined4 *)&pIVar13[1].monitor = 0;
      pIVar10 = pIStack_58;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)pIVar13[1].klass,0,length,(MethodInfo *)0x0);
        pIVar10 = pIStack_58;
      }
    } while( true );
  }
  goto label_057f2f24;
  while (lVar16 = lVar16 + 0x10, uVar15 * 0x10 != lVar16) {
label_057f2dd0:
    if (*(System_IDisposable_c **)((long)&pIVar5->interfaceType + lVar16) == TypeInfo_System_IDisposable) {
      pVVar11 = pIVar4->vtable + *(int *)((long)&pIVar5->offset + lVar16);
      goto label_057f2dfd;
    }
  }
label_057f2ddf:
  pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar10,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_057f2dfd:
  method_00 = (System_IDisposable_c *)pVVar11->method;
  (*pVVar11->methodPtr)(pIVar10,(MethodInfo *)method_00);
label_057f2e06:
  uVar15 = 0;
  while( true ) {
    method_01 = method_00;
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      method_01 = method_00;
    }
    pPVar14 = Photon_Pun_PhotonNetwork__get_PlayerList((MethodInfo *)0x0);
    if (pPVar14 == (Photon_Realtime_Player_array *)0x0) break;
    if ((long)(int)pPVar14->max_length <= (long)uVar15) {
      return;
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar14 = Photon_Pun_PhotonNetwork__get_PlayerList((MethodInfo *)0x0);
    if (pPVar14 == (Photon_Realtime_Player_array *)0x0) break;
    if ((uint)pPVar14->max_length <= uVar15) {
      ThrowIndexOutOfRangeException();
    }
    method_00 = (System_IDisposable_c *)pPVar14->m_Items[uVar15];
    key = Photon_Pun_UtilityScripts_TeamExtensions__GetTeam
                    ((Photon_Realtime_Player_o *)method_00,(MethodInfo *)method_01);
    pSVar6 = TypeInfo_Photon_Pun_UtilityScripts_PunTeams->static_fields->PlayersPerTeam;
    if ((pSVar6 == (System_Collections_Generic_Dictionary_PunTeams_Team__List_Player___o *)0x0) ||
       (__this_01 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary_ByteEnum__object___get_Item
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,key,
                               (MethodInfo_49CFFE0 *)
                               MethodInfo_System_Collections_Generic_Dictionary_PunTeams_Team_List_Player_get_Item
                              ), pMVar8 = MethodInfo_System_Collections_Generic_List_Player_Add,
       __this_01 == (System_Collections_Generic_List_object__o *)0x0)) break;
    piVar2 = &(__this_01->fields)._version;
    *piVar2 = *piVar2 + 1;
    pSVar7 = (__this_01->fields)._items;
    if (pSVar7 == (System_Object_array *)0x0) break;
    uVar3 = (__this_01->fields)._size;
    if (uVar3 < (uint)pSVar7->max_length) {
      (__this_01->fields)._size = uVar3 + 1;
      pSVar7->m_Items[(int)uVar3] = (Il2CppObject *)method_00;
      Il2CppCodeGenWriteBarrier(pSVar7->m_Items + (int)uVar3);
    }
    else {
      System_Collections_Generic_List_object___AddWithResize
                (__this_01,(Il2CppObject *)method_00,
                 (MethodInfo_395D230 *)pMVar8->klass->rgctx_data[0xe].method);
    }
    uVar15 = uVar15 + 1;
  }
label_057f2f24:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PunTeams$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_PunTeams___ctor (Photon_Pun_UtilityScripts_PunTeams_o* __this, const MethodInfo* method);
// 0x57f3060

void Photon_Pun_UtilityScripts_PunTeams___ctor
               (Photon_Pun_UtilityScripts_PunTeams_o *__this,MethodInfo *method)

{
  Photon_Pun_MonoBehaviourPunCallbacks___ctor
            ((Photon_Pun_MonoBehaviourPunCallbacks_o *)__this,(MethodInfo *)0x0);
  return;
}


