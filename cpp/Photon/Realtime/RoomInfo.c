// Type: Photon.Realtime.RoomInfo
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/RoomInfo.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/RoomInfo.cs
// --------------------------------

// Photon.Realtime.RoomInfo$$get_CustomProperties
// il2cpp: ExitGames_Client_Photon_Hashtable_o* Photon_Realtime_RoomInfo__get_CustomProperties (Photon_Realtime_RoomInfo_o* __this, const MethodInfo* method);
// 0x57c1ff0

ExitGames_Client_Photon_Hashtable_o *
Photon_Realtime_RoomInfo__get_CustomProperties(Photon_Realtime_RoomInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).customProperties;
}


// Photon.Realtime.RoomInfo$$get_Name
// il2cpp: System_String_o* Photon_Realtime_RoomInfo__get_Name (Photon_Realtime_RoomInfo_o* __this, const MethodInfo* method);
// 0x57c2000

System_String_o * Photon_Realtime_RoomInfo__get_Name(Photon_Realtime_RoomInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).name;
}


// Photon.Realtime.RoomInfo$$get_PlayerCount
// il2cpp: int32_t Photon_Realtime_RoomInfo__get_PlayerCount (Photon_Realtime_RoomInfo_o* __this, const MethodInfo* method);
// 0x57c2010

int32_t Photon_Realtime_RoomInfo__get_PlayerCount(Photon_Realtime_RoomInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._PlayerCount_k__BackingField;
}


// Photon.Realtime.RoomInfo$$set_PlayerCount
// il2cpp: void Photon_Realtime_RoomInfo__set_PlayerCount (Photon_Realtime_RoomInfo_o* __this, int32_t value, const MethodInfo* method);
// 0x57c2020

void Photon_Realtime_RoomInfo__set_PlayerCount
               (Photon_Realtime_RoomInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._PlayerCount_k__BackingField = value;
  return;
}


// Photon.Realtime.RoomInfo$$get_MaxPlayers
// il2cpp: int32_t Photon_Realtime_RoomInfo__get_MaxPlayers (Photon_Realtime_RoomInfo_o* __this, const MethodInfo* method);
// 0x57c2030

int32_t Photon_Realtime_RoomInfo__get_MaxPlayers(Photon_Realtime_RoomInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).maxPlayers;
}


// Photon.Realtime.RoomInfo$$get_IsOpen
// il2cpp: bool Photon_Realtime_RoomInfo__get_IsOpen (Photon_Realtime_RoomInfo_o* __this, const MethodInfo* method);
// 0x57c2040

bool Photon_Realtime_RoomInfo__get_IsOpen(Photon_Realtime_RoomInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).isOpen;
}


// Photon.Realtime.RoomInfo$$get_IsVisible
// il2cpp: bool Photon_Realtime_RoomInfo__get_IsVisible (Photon_Realtime_RoomInfo_o* __this, const MethodInfo* method);
// 0x57c2050

bool Photon_Realtime_RoomInfo__get_IsVisible(Photon_Realtime_RoomInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).isVisible;
}


// Photon.Realtime.RoomInfo$$.ctor
// il2cpp: void Photon_Realtime_RoomInfo___ctor (Photon_Realtime_RoomInfo_o* __this, System_String_o* roomName, ExitGames_Client_Photon_Hashtable_o* roomProperties, const MethodInfo* method);
// 0x57c0d30

void Photon_Realtime_RoomInfo___ctor
               (Photon_Realtime_RoomInfo_o *__this,System_String_o *roomName,
               ExitGames_Client_Photon_Hashtable_o *roomProperties,MethodInfo *method)

{
  ExitGames_Client_Photon_Hashtable_o *__this_00;
  
  if (Il2CppMethodInitialized_07544b83 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_07544b83 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).customProperties = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).customProperties);
  (__this->fields).isOpen = true;
  (__this->fields).isVisible = true;
  (__this->fields).autoCleanUp = true;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (*(__this->klass->vtable)._4_InternalCacheProperties.methodPtr)
            (__this,roomProperties,(__this->klass->vtable)._4_InternalCacheProperties.method);
  (__this->fields).name = roomName;
  Il2CppCodeGenWriteBarrier(&(__this->fields).name);
  return;
}


// Photon.Realtime.RoomInfo$$Equals
// il2cpp: bool Photon_Realtime_RoomInfo__Equals (Photon_Realtime_RoomInfo_o* __this, Il2CppObject* other, const MethodInfo* method);
// 0x57c2060

bool Photon_Realtime_RoomInfo__Equals
               (Photon_Realtime_RoomInfo_o *__this,Il2CppObject *other,MethodInfo *method)

{
  byte bVar1;
  System_String_o *__this_00;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544b84 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RoomInfo);
    Il2CppMethodInitialized_07544b84 = '\x01';
  }
  if (other != (Il2CppObject *)0x0) {
    bVar1 = (TypeInfo_Photon_Realtime_RoomInfo->_2).typeHierarchyDepth;
    if ((bVar1 <= (other->klass->_2).typeHierarchyDepth) &&
       ((other->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == (Il2CppClass *)TypeInfo_Photon_Realtime_RoomInfo
       )) {
      __this_00 = (__this->fields).name;
      if (__this_00 == (System_String_o *)0x0) {
        ThrowNullReferenceException();
      }
      bVar2 = System_String__Equals_52ffaf0(__this_00,(System_String_o *)other[4].klass,(MethodInfo *)0x0);
      return bVar2;
    }
  }
  return false;
}


// Photon.Realtime.RoomInfo$$GetHashCode
// il2cpp: int32_t Photon_Realtime_RoomInfo__GetHashCode (Photon_Realtime_RoomInfo_o* __this, const MethodInfo* method);
// 0x57c20e0

int32_t Photon_Realtime_RoomInfo__GetHashCode(Photon_Realtime_RoomInfo_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  int32_t iVar2;
  
  pSVar1 = (__this->fields).name;
  if (pSVar1 == (System_String_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar2 = (*(pSVar1->klass->vtable)._2_GetHashCode.methodPtr)
                    (pSVar1,(pSVar1->klass->vtable)._2_GetHashCode.method);
  return iVar2;
}


// Photon.Realtime.RoomInfo$$ToString
// il2cpp: System_String_o* Photon_Realtime_RoomInfo__ToString (Photon_Realtime_RoomInfo_o* __this, const MethodInfo* method);
// 0x57c2110
// asm: 9 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c21f3: jmp 0x57c221f
// asm:   0x57c21f5: lea rcx, [rip + 0x1b3b114]  ; "visible"
// asm:   0x57c21fc: mov r15, qword ptr [rax]
// asm:   0x57c21ff: mov r12, qword ptr [rcx]
// asm:   0x57c2202: test r12, r12
// asm:   0x57c2252: jmp 0x57c227b
// asm:   0x57c2254: lea rax, [rip + 0x1b3702d]  ; "open"
// asm:   0x57c225b: mov r12, qword ptr [rax]
// asm:   0x57c225e: test r12, r12

System_String_o * Photon_Realtime_RoomInfo__ToString(Photon_Realtime_RoomInfo_o *__this,MethodInfo *method)

{
  System_String_o *format;
  System_Object_array *args;
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  System_String_o *pSVar3;
  int32_t local_30;
  int32_t local_2c;
  
  if (Il2CppMethodInitialized_07544b85 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"hidden");
    il2cpp_codegen_initialize_runtime_metadata(&"open");
    il2cpp_codegen_initialize_runtime_metadata(&"closed");
    il2cpp_codegen_initialize_runtime_metadata(&"visible");
    il2cpp_codegen_initialize_runtime_metadata(&"Room: '{0}' {1},{2} {4}/{3} players.");
    Il2CppMethodInitialized_07544b85 = '\x01';
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,5);
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar3 = (__this->fields).name;
  if ((pSVar3 != (System_String_o *)0x0) &&
     (pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
     pIVar1 == (Il2CppObject *)0x0)) {
label_057c2356:
    pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = (Il2CppObject *)pSVar3;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    format = "Room: '{0}' {1},{2} {4}/{3} players.";
    pSVar3 = "visible";
    if ((__this->fields).isVisible == false) {
      pSVar3 = "hidden";
    }
    if ((pSVar3 != (System_String_o *)0x0) &&
       (pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
       pIVar1 == (Il2CppObject *)0x0)) goto label_057c2356;
    if ((args->max_length & 0xfffffffe) != 0) {
      args->m_Items[1] = (Il2CppObject *)pSVar3;
      Il2CppCodeGenWriteBarrier(args->m_Items + 1);
      pSVar3 = "open";
      if ((__this->fields).isOpen == false) {
        pSVar3 = "closed";
      }
      if ((pSVar3 != (System_String_o *)0x0) &&
         (pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
         pIVar1 == (Il2CppObject *)0x0)) goto label_057c2356;
      if (2 < (uint)args->max_length) {
        args->m_Items[2] = (Il2CppObject *)pSVar3;
        Il2CppCodeGenWriteBarrier(args->m_Items + 2);
        local_2c = (__this->fields).maxPlayers;
        pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
        if ((pIVar1 != (Il2CppObject *)0x0) &&
           (pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class),
           pIVar2 == (Il2CppObject *)0x0)) goto label_057c2356;
        if ((args->max_length & 0xfffffffc) != 0) {
          args->m_Items[3] = pIVar1;
          Il2CppCodeGenWriteBarrier(args->m_Items + 3);
          local_30 = (__this->fields)._PlayerCount_k__BackingField;
          pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&local_30);
          if ((pIVar1 != (Il2CppObject *)0x0) &&
             (pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class),
             pIVar2 == (Il2CppObject *)0x0)) goto label_057c2356;
          if (4 < (uint)args->max_length) {
            args->m_Items[4] = pIVar1;
            Il2CppCodeGenWriteBarrier(args->m_Items + 4);
            pSVar3 = System_String__Format_5302cf0(format,args,(MethodInfo *)0x0);
            return pSVar3;
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Realtime.RoomInfo$$ToStringFull
// il2cpp: System_String_o* Photon_Realtime_RoomInfo__ToStringFull (Photon_Realtime_RoomInfo_o* __this, const MethodInfo* method);
// 0x57c2370
// asm: 9 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c2461: jmp 0x57c248e
// asm:   0x57c2463: lea rcx, [rip + 0x1b3aea6]  ; "visible"
// asm:   0x57c246a: mov r15, qword ptr [rax]
// asm:   0x57c246d: mov rbx, qword ptr [rcx]
// asm:   0x57c2470: test rbx, rbx
// asm:   0x57c24c2: jmp 0x57c24ec
// asm:   0x57c24c4: lea rax, [rip + 0x1b36dbd]  ; "open"
// asm:   0x57c24cb: mov rbx, qword ptr [rax]
// asm:   0x57c24ce: test rbx, rbx

System_String_o *
Photon_Realtime_RoomInfo__ToStringFull(Photon_Realtime_RoomInfo_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_Hashtable_o *origin;
  System_String_o *format;
  System_Object_array *args;
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  System_String_o *pSVar3;
  int32_t local_30;
  int32_t local_2c;
  
  if (Il2CppMethodInitialized_07544b86 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"hidden");
    il2cpp_codegen_initialize_runtime_metadata(&"Room: '{0}' {1},{2} {4}/{3} players.\ncustomProps: {5}");
    il2cpp_codegen_initialize_runtime_metadata(&"open");
    il2cpp_codegen_initialize_runtime_metadata(&"closed");
    il2cpp_codegen_initialize_runtime_metadata(&"visible");
    Il2CppMethodInitialized_07544b86 = '\x01';
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar3 = (__this->fields).name;
  if ((pSVar3 != (System_String_o *)0x0) &&
     (pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
     pIVar1 == (Il2CppObject *)0x0)) {
label_057c2632:
    pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = (Il2CppObject *)pSVar3;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    format = "Room: '{0}' {1},{2} {4}/{3} players.\ncustomProps: {5}";
    pSVar3 = "visible";
    if ((__this->fields).isVisible == false) {
      pSVar3 = "hidden";
    }
    if ((pSVar3 != (System_String_o *)0x0) &&
       (pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
       pIVar1 == (Il2CppObject *)0x0)) goto label_057c2632;
    if ((args->max_length & 0xfffffffe) != 0) {
      args->m_Items[1] = (Il2CppObject *)pSVar3;
      Il2CppCodeGenWriteBarrier(args->m_Items + 1);
      pSVar3 = "open";
      if ((__this->fields).isOpen == false) {
        pSVar3 = "closed";
      }
      if ((pSVar3 != (System_String_o *)0x0) &&
         (pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
         pIVar1 == (Il2CppObject *)0x0)) goto label_057c2632;
      if (2 < (uint)args->max_length) {
        args->m_Items[2] = (Il2CppObject *)pSVar3;
        Il2CppCodeGenWriteBarrier(args->m_Items + 2);
        local_2c = (__this->fields).maxPlayers;
        pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
        if ((pIVar1 != (Il2CppObject *)0x0) &&
           (pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class),
           pIVar2 == (Il2CppObject *)0x0)) goto label_057c2632;
        if ((args->max_length & 0xfffffffc) != 0) {
          args->m_Items[3] = pIVar1;
          Il2CppCodeGenWriteBarrier(args->m_Items + 3);
          local_30 = (__this->fields)._PlayerCount_k__BackingField;
          pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&local_30);
          if ((pIVar1 != (Il2CppObject *)0x0) &&
             (pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class),
             pIVar2 == (Il2CppObject *)0x0)) goto label_057c2632;
          if (4 < (uint)args->max_length) {
            args->m_Items[4] = pIVar1;
            Il2CppCodeGenWriteBarrier(args->m_Items + 4);
            origin = (__this->fields).customProperties;
            if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
            }
            pSVar3 = Photon_Realtime_Extensions__ToStringFull
                               ((System_Collections_IDictionary_o *)origin,(MethodInfo *)0x0);
            if ((pSVar3 != (System_String_o *)0x0) &&
               (pIVar1 = il2cpp_vm_Object_IsInst
                                   ((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
               pIVar1 == (Il2CppObject *)0x0)) goto label_057c2632;
            if (5 < (uint)args->max_length) {
              args->m_Items[5] = (Il2CppObject *)pSVar3;
              Il2CppCodeGenWriteBarrier(args->m_Items + 5);
              pSVar3 = System_String__Format_5302cf0(format,args,(MethodInfo *)0x0);
              return pSVar3;
            }
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Realtime.RoomInfo$$InternalCacheProperties
// il2cpp: void Photon_Realtime_RoomInfo__InternalCacheProperties (Photon_Realtime_RoomInfo_o* __this, ExitGames_Client_Photon_Hashtable_o* propertiesToCache, const MethodInfo* method);
// 0x57c0e80
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c121f: mov rsi, rax
// asm:   0x57c1222: lea rdi, [r14 + 0x30]
// asm:   0x57c1226: jmp 0x57c1236

void Photon_Realtime_RoomInfo__InternalCacheProperties
               (Photon_Realtime_RoomInfo_o *__this,ExitGames_Client_Photon_Hashtable_o *propertiesToCache,
               MethodInfo *method)

{
  ExitGames_Client_Photon_Hashtable_o *pEVar1;
  char cVar2;
  bool bVar3;
  int32_t iVar4;
  Il2CppObject *pIVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int32_t *piVar8;
  System_String_array *pSVar9;
  Il2CppObject *pIVar10;
  Il2CppClass *pIVar11;
  
  if (Il2CppMethodInitialized_07544b87 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Convert);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    Il2CppMethodInitialized_07544b87 = '\x01';
  }
  if ((propertiesToCache == (ExitGames_Client_Photon_Hashtable_o *)0x0) ||
     (iVar4 = System_Collections_Generic_Dictionary_object__object___get_Count
                        ((System_Collections_Generic_Dictionary_object__object__o *)propertiesToCache,
                         (MethodInfo_4AAD0E0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count), iVar4 == 0
     )) {
    return;
  }
  pEVar1 = (__this->fields).customProperties;
  if (pEVar1 == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
label_057c131a:
    ThrowNullReferenceException();
  }
  cVar2 = (*(pEVar1->klass->vtable)._0_Equals.methodPtr)
                    (pEVar1,propertiesToCache,(pEVar1->klass->vtable)._0_Equals.method);
  if (cVar2 != '\0') {
    return;
  }
  bVar3 = ExitGames_Client_Photon_Hashtable__ContainsKey(propertiesToCache,0xfb,(MethodInfo *)0x0);
  if (bVar3) {
    pIVar5 = ExitGames_Client_Photon_Hashtable__get_Item_564eb30(propertiesToCache,0xfb,(MethodInfo *)0x0);
    if (pIVar5 == (Il2CppObject *)0x0) goto label_057c131a;
    if ((pIVar5->klass->_1).element_class != *(Il2CppClass **)(g_data_075566f0 + 0x40)) goto label_057c131f;
    pcVar6 = il2cpp_vm_Object_Unbox(pIVar5);
    bVar3 = (bool)*pcVar6;
    (__this->fields).RemovedFromList = bVar3;
    if (bVar3 != false) {
      return;
    }
  }
  bVar3 = ExitGames_Client_Photon_Hashtable__ContainsKey(propertiesToCache,0xff,(MethodInfo *)0x0);
  if (bVar3) {
    pIVar5 = ExitGames_Client_Photon_Hashtable__get_Item_564eb30(propertiesToCache,0xff,(MethodInfo *)0x0);
    if ((TypeInfo_System_Convert->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Convert);
    }
    iVar4 = System_Convert__ToInt32(pIVar5,(MethodInfo *)0x0);
    (__this->fields).maxPlayers = iVar4;
  }
  bVar3 = ExitGames_Client_Photon_Hashtable__ContainsKey(propertiesToCache,0xfd,(MethodInfo *)0x0);
  if (bVar3) {
    pIVar5 = ExitGames_Client_Photon_Hashtable__get_Item_564eb30(propertiesToCache,0xfd,(MethodInfo *)0x0);
    if (pIVar5 == (Il2CppObject *)0x0) goto label_057c131a;
    if ((pIVar5->klass->_1).element_class != *(Il2CppClass **)(g_data_075566f0 + 0x40)) goto label_057c131f;
    puVar7 = il2cpp_vm_Object_Unbox(pIVar5);
    (__this->fields).isOpen = (bool)*puVar7;
  }
  bVar3 = ExitGames_Client_Photon_Hashtable__ContainsKey(propertiesToCache,0xfe,(MethodInfo *)0x0);
  if (bVar3) {
    pIVar5 = ExitGames_Client_Photon_Hashtable__get_Item_564eb30(propertiesToCache,0xfe,(MethodInfo *)0x0);
    if (pIVar5 == (Il2CppObject *)0x0) goto label_057c131a;
    if ((pIVar5->klass->_1).element_class != *(Il2CppClass **)(g_data_075566f0 + 0x40)) goto label_057c131f;
    puVar7 = il2cpp_vm_Object_Unbox(pIVar5);
    (__this->fields).isVisible = (bool)*puVar7;
  }
  bVar3 = ExitGames_Client_Photon_Hashtable__ContainsKey(propertiesToCache,0xfc,(MethodInfo *)0x0);
  if (bVar3) {
    pIVar5 = ExitGames_Client_Photon_Hashtable__get_Item_564eb30(propertiesToCache,0xfc,(MethodInfo *)0x0);
    if ((TypeInfo_System_Convert->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Convert);
    }
    iVar4 = System_Convert__ToInt32(pIVar5,(MethodInfo *)0x0);
    (__this->fields)._PlayerCount_k__BackingField = iVar4;
  }
  bVar3 = ExitGames_Client_Photon_Hashtable__ContainsKey(propertiesToCache,0xf9,(MethodInfo *)0x0);
  if (bVar3) {
    pIVar5 = ExitGames_Client_Photon_Hashtable__get_Item_564eb30(propertiesToCache,0xf9,(MethodInfo *)0x0);
    if (pIVar5 == (Il2CppObject *)0x0) goto label_057c131a;
    if ((pIVar5->klass->_1).element_class != *(Il2CppClass **)(g_data_075566f0 + 0x40)) goto label_057c131f;
    puVar7 = il2cpp_vm_Object_Unbox(pIVar5);
    (__this->fields).autoCleanUp = (bool)*puVar7;
  }
  bVar3 = ExitGames_Client_Photon_Hashtable__ContainsKey(propertiesToCache,0xf8,(MethodInfo *)0x0);
  if (bVar3) {
    pIVar5 = ExitGames_Client_Photon_Hashtable__get_Item_564eb30(propertiesToCache,0xf8,(MethodInfo *)0x0);
    if (pIVar5 == (Il2CppObject *)0x0) goto label_057c131a;
    if ((pIVar5->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) goto label_057c131f;
    piVar8 = il2cpp_vm_Object_Unbox(pIVar5);
    (__this->fields).masterClientId = *piVar8;
  }
  bVar3 = ExitGames_Client_Photon_Hashtable__ContainsKey(propertiesToCache,0xfa,(MethodInfo *)0x0);
  if (bVar3) {
    pIVar5 = ExitGames_Client_Photon_Hashtable__get_Item_564eb30(propertiesToCache,0xfa,(MethodInfo *)0x0);
    pSVar9 = (System_String_array *)il2cpp_vm_Object_IsInst(pIVar5,TypeInfo_string_array);
    (__this->fields).propertiesListedInLobby = pSVar9;
    il2cpp_vm_Object_IsInst(pIVar5,TypeInfo_string_array);
    Il2CppCodeGenWriteBarrier(&(__this->fields).propertiesListedInLobby);
  }
  bVar3 = ExitGames_Client_Photon_Hashtable__ContainsKey(propertiesToCache,0xf7,(MethodInfo *)0x0);
  if (bVar3) {
    pIVar5 = ExitGames_Client_Photon_Hashtable__get_Item_564eb30(propertiesToCache,0xf7,(MethodInfo *)0x0);
    pIVar11 = TypeInfo_string_array;
    if (pIVar5 == (Il2CppObject *)0x0) {
      (__this->fields).expectedUsers = (System_String_array *)0x0;
    }
    else {
      pSVar9 = (System_String_array *)il2cpp_vm_Object_IsInst(pIVar5,TypeInfo_string_array);
      if (pSVar9 == (System_String_array *)0x0) {
label_057c1327:
        il2cpp_codegen_raise_invalid_cast_exception(pIVar5,pIVar11);
      }
      (__this->fields).expectedUsers = pSVar9;
      pIVar11 = TypeInfo_string_array;
      pIVar10 = il2cpp_vm_Object_IsInst(pIVar5,TypeInfo_string_array);
      if (pIVar10 == (Il2CppObject *)0x0) goto label_057c1327;
    }
    Il2CppCodeGenWriteBarrier(&(__this->fields).expectedUsers);
  }
  bVar3 = ExitGames_Client_Photon_Hashtable__ContainsKey(propertiesToCache,0xf5,(MethodInfo *)0x0);
  if (bVar3) {
    pIVar5 = ExitGames_Client_Photon_Hashtable__get_Item_564eb30(propertiesToCache,0xf5,(MethodInfo *)0x0);
    if (pIVar5 == (Il2CppObject *)0x0) goto label_057c131a;
    if ((pIVar5->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) goto label_057c131f;
    piVar8 = il2cpp_vm_Object_Unbox(pIVar5);
    (__this->fields).emptyRoomTtl = *piVar8;
  }
  bVar3 = ExitGames_Client_Photon_Hashtable__ContainsKey(propertiesToCache,0xf6,(MethodInfo *)0x0);
  if (bVar3) {
    pIVar5 = ExitGames_Client_Photon_Hashtable__get_Item_564eb30(propertiesToCache,0xf6,(MethodInfo *)0x0);
    if (pIVar5 == (Il2CppObject *)0x0) goto label_057c131a;
    if ((pIVar5->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) {
label_057c131f:
      il2cpp_codegen_raise_invalid_cast_exception(pIVar5);
    }
    piVar8 = il2cpp_vm_Object_Unbox(pIVar5);
    (__this->fields).playerTtl = *piVar8;
  }
  pEVar1 = (__this->fields).customProperties;
  if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
  }
  Photon_Realtime_Extensions__MergeStringKeys
            ((System_Collections_IDictionary_o *)pEVar1,(System_Collections_IDictionary_o *)propertiesToCache,
             (MethodInfo *)0x0);
  Photon_Realtime_Extensions__StripKeysWithNullValues_56aa580
            ((__this->fields).customProperties,(MethodInfo *)0x0);
  return;
}


