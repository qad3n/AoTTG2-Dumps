// Type: Photon.Realtime.RegionHandler
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/RegionHandler.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/RegionHandler.cs
// --------------------------------

// Photon.Realtime.RegionHandler.<>c$$.cctor
// il2cpp: void Photon_Realtime_RegionHandler___c___cctor (const MethodInfo* method);
// 0x57bf220

void Photon_Realtime_RegionHandler___c___cctor(MethodInfo *method)

{
  Il2CppObject *__this;
  
  if (Il2CppMethodInitialized_07544b64 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionHandler_c);
    Il2CppMethodInitialized_07544b64 = '\x01';
  }
  __this = (Il2CppObject *)il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RegionHandler_c);
  System_Object___ctor(__this,(MethodInfo *)0x0);
  TypeInfo_Photon_Realtime_RegionHandler_c->static_fields->__9 = (Photon_Realtime_RegionHandler___c_o *)__this
  ;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Realtime_RegionHandler_c->static_fields->__9);
  return;
}


// Photon.Realtime.RegionHandler.<>c$$.ctor
// il2cpp: void Photon_Realtime_RegionHandler___c___ctor (Photon_Realtime_RegionHandler___c_o* __this, const MethodInfo* method);
// 0x57bf290

void Photon_Realtime_RegionHandler___c___ctor(Photon_Realtime_RegionHandler___c_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.RegionHandler.<>c$$<get_BestRegion>b__8_0
// il2cpp: int32_t Photon_Realtime_RegionHandler___c___get_BestRegion_b__8_0 (Photon_Realtime_RegionHandler___c_o* __this, Photon_Realtime_Region_o* a, Photon_Realtime_Region_o* b, const MethodInfo* method);
// 0x57bf2a0

int32_t Photon_Realtime_RegionHandler___c___get_BestRegion_b__8_0
                  (Photon_Realtime_RegionHandler___c_o *__this,Photon_Realtime_Region_o *a,
                  Photon_Realtime_Region_o *b,MethodInfo *method)

{
  int32_t iVar1;
  undefined8 in_RAX;
  undefined8 uStack_8;
  
  uStack_8 = in_RAX;
  if ((a == (Photon_Realtime_Region_o *)0x0) ||
     (uStack_8 = CONCAT44((a->fields)._Ping_k__BackingField,(int)in_RAX), b == (Photon_Realtime_Region_o *)0x0
     )) {
    ThrowNullReferenceException();
  }
  iVar1 = System_Int32__CompareTo_54b7380
                    ((int32_t *)((long)&uStack_8 + 4),(b->fields)._Ping_k__BackingField,(MethodInfo *)0x0);
  return iVar1;
}


// Photon.Realtime.RegionHandler.<>c__DisplayClass29_0$$.ctor
// il2cpp: void Photon_Realtime_RegionHandler___c__DisplayClass29_0___ctor (Photon_Realtime_RegionHandler___c__DisplayClass29_0_o* __this, const MethodInfo* method);
// 0x57be430

void Photon_Realtime_RegionHandler___c__DisplayClass29_0___ctor
               (Photon_Realtime_RegionHandler___c__DisplayClass29_0_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.RegionHandler.<>c__DisplayClass29_0$$<PingMinimumOfRegions>b__0
// il2cpp: bool Photon_Realtime_RegionHandler___c__DisplayClass29_0___PingMinimumOfRegions_b__0 (Photon_Realtime_RegionHandler___c__DisplayClass29_0_o* __this, Photon_Realtime_Region_o* r, const MethodInfo* method);
// 0x57bf2d0

bool Photon_Realtime_RegionHandler___c__DisplayClass29_0___PingMinimumOfRegions_b__0
               (Photon_Realtime_RegionHandler___c__DisplayClass29_0_o *__this,Photon_Realtime_Region_o *r,
               MethodInfo *method)

{
  System_String_o *__this_00;
  bool bVar1;
  
  if ((r == (Photon_Realtime_Region_o *)0x0) ||
     (__this_00 = (r->fields)._Code_k__BackingField, __this_00 == (System_String_o *)0x0)) {
    ThrowNullReferenceException();
  }
  bVar1 = System_String__Equals_52ffaf0(__this_00,(__this->fields).prevBestRegionCode,(MethodInfo *)0x0);
  return bVar1;
}


// Photon.Realtime.RegionHandler$$get_EnabledRegions
// il2cpp: System_Collections_Generic_List_Region__o* Photon_Realtime_RegionHandler__get_EnabledRegions (Photon_Realtime_RegionHandler_o* __this, const MethodInfo* method);
// 0x57bd550

System_Collections_Generic_List_Region__o *
Photon_Realtime_RegionHandler__get_EnabledRegions(Photon_Realtime_RegionHandler_o *__this,MethodInfo *method)

{
  return (__this->fields)._EnabledRegions_k__BackingField;
}


// Photon.Realtime.RegionHandler$$set_EnabledRegions
// il2cpp: void Photon_Realtime_RegionHandler__set_EnabledRegions (Photon_Realtime_RegionHandler_o* __this, System_Collections_Generic_List_Region__o* value, const MethodInfo* method);
// 0x57bd560

void Photon_Realtime_RegionHandler__set_EnabledRegions
               (Photon_Realtime_RegionHandler_o *__this,System_Collections_Generic_List_Region__o *value,
               MethodInfo *method)

{
  (__this->fields)._EnabledRegions_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._EnabledRegions_k__BackingField);
  return;
}


// Photon.Realtime.RegionHandler$$get_BestRegion
// il2cpp: Photon_Realtime_Region_o* Photon_Realtime_RegionHandler__get_BestRegion (Photon_Realtime_RegionHandler_o* __this, const MethodInfo* method);
// 0x57bd570
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57bd606: jmp 0x57bd628

Photon_Realtime_Region_o *
Photon_Realtime_RegionHandler__get_BestRegion(Photon_Realtime_RegionHandler_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Region__o *pSVar1;
  Il2CppObject *object;
  Photon_Realtime_RegionHandler___c_StaticFields *pPVar2;
  System_Comparison_T__o *comparison;
  Photon_Realtime_Region_o *pPVar3;
  Photon_Realtime_Region_o **targetAddress;
  
  if (Il2CppMethodInitialized_07544b5b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Comparison_Region);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Region_Sort);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Region_get_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_RegionHandler_c_get_BestRegion_b__8_0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionHandler_c);
    Il2CppMethodInitialized_07544b5b = '\x01';
  }
  pSVar1 = (__this->fields)._EnabledRegions_k__BackingField;
  if (pSVar1 == (System_Collections_Generic_List_Region__o *)0x0) {
    pPVar3 = (Photon_Realtime_Region_o *)0x0;
  }
  else {
    pPVar3 = (__this->fields).bestRegionCache;
    if (pPVar3 == (Photon_Realtime_Region_o *)0x0) {
      if ((TypeInfo_Photon_Realtime_RegionHandler_c->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_RegionHandler_c);
        pPVar2 = TypeInfo_Photon_Realtime_RegionHandler_c->static_fields;
        comparison = (System_Comparison_T__o *)pPVar2->__9__8_0;
      }
      else {
        pPVar2 = TypeInfo_Photon_Realtime_RegionHandler_c->static_fields;
        comparison = (System_Comparison_T__o *)pPVar2->__9__8_0;
      }
      if (comparison == (System_Comparison_T__o *)0x0) {
        if ((((Il2CppClass *)TypeInfo_Photon_Realtime_RegionHandler_c)->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_RegionHandler_c);
          pPVar2 = TypeInfo_Photon_Realtime_RegionHandler_c->static_fields;
        }
        object = (Il2CppObject *)pPVar2->__9;
        comparison = (System_Comparison_T__o *)
                     il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Comparison_Region);
        System_Comparison_object____ctor
                  ((System_Comparison_object__o *)comparison,object,
                   (intptr_t)MethodInfo_Photon_Realtime_RegionHandler_c_get_BestRegion_b__8_0,
                   (MethodInfo_48E28F0 *)0x0);
        pPVar2 = TypeInfo_Photon_Realtime_RegionHandler_c->static_fields;
        pPVar2->__9__8_0 = (System_Comparison_Region__o *)comparison;
        Il2CppCodeGenWriteBarrier(&pPVar2->__9__8_0);
      }
      System_Collections_Generic_List_object___Sort_395f500
                ((System_Collections_Generic_List_object__o *)pSVar1,comparison,
                 (MethodInfo_395F500 *)MethodInfo_System_Collections_Generic_List_Region_Sort);
      pSVar1 = (__this->fields)._EnabledRegions_k__BackingField;
      if (pSVar1 == (System_Collections_Generic_List_Region__o *)0x0) {
        ThrowNullReferenceException();
      }
      targetAddress = &(__this->fields).bestRegionCache;
      pPVar3 = System_Collections_Generic_List_object___get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar1,0,
                          (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_Region_get_Item);
      *targetAddress = pPVar3;
      Il2CppCodeGenWriteBarrier(targetAddress);
      pPVar3 = *targetAddress;
    }
  }
  return pPVar3;
}


// Photon.Realtime.RegionHandler$$get_SummaryToCache
// il2cpp: System_String_o* Photon_Realtime_RegionHandler__get_SummaryToCache (Photon_Realtime_RegionHandler_o* __this, const MethodInfo* method);
// 0x57bd6e0

System_String_o *
Photon_Realtime_RegionHandler__get_SummaryToCache(Photon_Realtime_RegionHandler_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  Photon_Realtime_Region_o *pPVar3;
  System_String_array *values;
  System_String_o *pSVar4;
  MethodInfo *pMVar5;
  int32_t local_1c;
  
  if (Il2CppMethodInitialized_07544b5c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionPinger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&";");
    Il2CppMethodInitialized_07544b5c = '\x01';
  }
  pPVar3 = Photon_Realtime_RegionHandler__get_BestRegion(__this,method);
  if (pPVar3 == (Photon_Realtime_Region_o *)0x0) {
label_057bd86d:
    return (__this->fields).availableRegionCodes;
  }
  pPVar3 = Photon_Realtime_RegionHandler__get_BestRegion(__this,method);
  if (pPVar3 != (Photon_Realtime_Region_o *)0x0) {
    iVar2 = (pPVar3->fields)._Ping_k__BackingField;
    if ((TypeInfo_Photon_Realtime_RegionPinger->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_RegionPinger);
      iVar1 = TypeInfo_Photon_Realtime_RegionPinger->static_fields->MaxMillisecondsPerPing;
    }
    else {
      iVar1 = TypeInfo_Photon_Realtime_RegionPinger->static_fields->MaxMillisecondsPerPing;
    }
    if (iVar1 <= iVar2) goto label_057bd86d;
    pMVar5 = (MethodInfo *)&g_data_00000005;
    values = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
    pPVar3 = Photon_Realtime_RegionHandler__get_BestRegion(__this,pMVar5);
    if ((pPVar3 != (Photon_Realtime_Region_o *)0x0) && (values != (System_String_array *)0x0)) {
      if ((int)values->max_length != 0) {
        values->m_Items[0] = (pPVar3->fields)._Code_k__BackingField;
        Il2CppCodeGenWriteBarrier(values->m_Items);
        pMVar5 = (MethodInfo *)";";
        if ((values->max_length & 0xfffffffe) != 0) {
          values->m_Items[1] = ";";
          Il2CppCodeGenWriteBarrier(values->m_Items + 1);
          pPVar3 = Photon_Realtime_RegionHandler__get_BestRegion(__this,pMVar5);
          if (pPVar3 == (Photon_Realtime_Region_o *)0x0) goto label_057bd87b;
          local_1c = (pPVar3->fields)._Ping_k__BackingField;
          pSVar4 = System_Int32__ToString(&local_1c,(MethodInfo *)0x0);
          if (2 < (uint)values->max_length) {
            values->m_Items[2] = pSVar4;
            Il2CppCodeGenWriteBarrier(values->m_Items + 2);
            if ((values->max_length & 0xfffffffc) != 0) {
              values->m_Items[3] = ";";
              Il2CppCodeGenWriteBarrier(values->m_Items + 3);
              if (4 < (uint)values->max_length) {
                values->m_Items[4] = (__this->fields).availableRegionCodes;
                Il2CppCodeGenWriteBarrier(values->m_Items + 4);
                pSVar4 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
                return pSVar4;
              }
            }
          }
        }
      }
      ThrowIndexOutOfRangeException();
    }
  }
label_057bd87b:
  ThrowNullReferenceException();
}


// Photon.Realtime.RegionHandler$$GetResults
// il2cpp: System_String_o* Photon_Realtime_RegionHandler__GetResults (Photon_Realtime_RegionHandler_o* __this, const MethodInfo* method);
// 0x57bd890
// eh: try 0x57bd9b3..0x57bda2b -> pad 0x57bda36 (+3 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57bda4e..0x57bda53 -> pad 0x57bda72 cleanup
// eh: try 0x57bda75..0x57bda7f -> pad 0x57bda87 catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57bda30: jmp 0x57bda36
// asm:   0x57bda32: jmp 0x57bda36
// asm:   0x57bda34: jmp 0x57bda36
// asm:   0x57bda36: mov rbx, rax
// asm:   0x57bda39: cmp edx, 1
// asm:   0x57bda3c: jne 0x57bda75
// asm:   0x57bda3e: mov rdi, rbx
// asm:   0x57bda41: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57bda46: mov rbx, qword ptr [rax]
// asm:   0x57bda49: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57bda4e: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57bda53: lea rax, [rip + 0x1ad0dfe]  ; MethodInfo_System_Collections_Generic_List_Enumerator_RegionPinger_Dispose
// asm:   0x57bda5a: mov rsi, qword ptr [rax]
// asm:   0x57bda5d: mov rdi, rsp
// asm:   0x57bda60: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57bda65: test rbx, rbx
// asm:   0x57bda68: je 0x57bd9ef
// asm:   0x57bda6a: mov rdi, rbx
// asm:   0x57bda6d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57bda72: mov rbx, rax
// asm:   0x57bda75: lea rdi, [rsp + 0x18]
// asm:   0x57bda7a: call 0x2fcad50  ; il2cpp_runtime_helper_02fcad50()
// asm:   0x57bda7f: mov rdi, rbx
// asm:   0x57bda82: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57bda87: mov rdi, rax
// asm:   0x57bda8a: call 0x2ab61e0  ; __clang_call_terminate()

System_String_o *
Photon_Realtime_RegionHandler__GetResults(Photon_Realtime_RegionHandler_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RegionPinger__o *__this_00;
  bool bVar1;
  System_Text_StringBuilder_o *__this_01;
  Photon_Realtime_Region_o *__this_02;
  System_String_o *pSVar2;
  MethodInfo *pMVar3;
  System_Collections_Generic_List_Enumerator_T__o local_48;
  undefined8 local_30;
  undefined1 *local_28;
  
  if (Il2CppMethodInitialized_07544b5d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_RegionPinger_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_RegionPinger_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_RegionPinger_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_RegionPinger_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Text_StringBuilder);
    il2cpp_codegen_initialize_runtime_metadata(&"Region Pinging Result: {0}\n");
    il2cpp_codegen_initialize_runtime_metadata(&"Previous summary: {0}");
    Il2CppMethodInitialized_07544b5d = '\x01';
  }
  local_48.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  local_48.fields._index = 0;
  local_48.fields._version = 0;
  local_48.fields._current = (Il2CppObject *)0x0;
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Text_StringBuilder);
  pMVar3 = (MethodInfo *)0x0;
  System_Text_StringBuilder___ctor(__this_01,(MethodInfo *)0x0);
  __this_02 = Photon_Realtime_RegionHandler__get_BestRegion(__this,pMVar3);
  if (__this_02 != (Photon_Realtime_Region_o *)0x0) {
    pSVar2 = Photon_Realtime_Region__ToString_56bd460(__this_02,false,(MethodInfo *)0x0);
    if (__this_01 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__AppendFormat
                (__this_01,"Region Pinging Result: {0}\n",(Il2CppObject *)pSVar2,(MethodInfo *)0x0);
      __this_00 = (__this->fields).pingerList;
      if (__this_00 != (System_Collections_Generic_List_RegionPinger__o *)0x0) {
        System_Collections_Generic_List_object___GetEnumerator
                  (&local_48,(System_Collections_Generic_List_object__o *)__this_00,
                   (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_RegionPinger_GetEnumerator
                  );
        local_30 = 0;
        local_28 = (undefined1 *)&local_48;
        while( true ) {
          pMVar3 = MethodInfo_System_Collections_Generic_List_Enumerator_RegionPinger_MoveNext;
          bVar1 = System_Collections_Generic_List_Enumerator_object___MoveNext
                            ((System_Collections_Generic_List_Enumerator_object__o *)&local_48,
                             (MethodInfo_4C45C50 *)
                             MethodInfo_System_Collections_Generic_List_Enumerator_RegionPinger_MoveNext);
          if (!bVar1) {
            System_Collections_Generic_List_Enumerator_object___Dispose
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_48,
                       (MethodInfo_4C45C40 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_RegionPinger_Dispose);
            System_Text_StringBuilder__AppendFormat
                      (__this_01,"Previous summary: {0}",
                       (Il2CppObject *)(__this->fields).previousSummaryProvided,(MethodInfo *)0x0);
            pSVar2 = (*(__this_01->klass->vtable)._3_ToString.methodPtr)
                               (__this_01,(__this_01->klass->vtable)._3_ToString.method);
            return pSVar2;
          }
          if ((Photon_Realtime_RegionPinger_o *)local_48.fields._current ==
              (Photon_Realtime_RegionPinger_o *)0x0) break;
          pSVar2 = Photon_Realtime_RegionPinger__GetResults
                             ((Photon_Realtime_RegionPinger_o *)local_48.fields._current,pMVar3);
          System_Text_StringBuilder__AppendLine_530f250(__this_01,pSVar2,(MethodInfo *)0x0);
        }
        ThrowNullReferenceException();
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.RegionHandler$$SetRegions
// il2cpp: void Photon_Realtime_RegionHandler__SetRegions (Photon_Realtime_RegionHandler_o* __this, ExitGames_Client_Photon_OperationResponse_o* opGetRegions, const MethodInfo* method);
// 0x57bdb60

void Photon_Realtime_RegionHandler__SetRegions
               (Photon_Realtime_RegionHandler_o *__this,
               ExitGames_Client_Photon_OperationResponse_o *opGetRegions,MethodInfo *method)

{
  int32_t *piVar1;
  uint16_t replacementPort;
  Photon_Realtime_Region_array *pPVar2;
  MethodInfo *pMVar3;
  bool bVar4;
  uint uVar5;
  Il2CppObject *pIVar6;
  System_String_array *value;
  System_Collections_Generic_List_Region__o *pSVar7;
  ulong uVar8;
  Il2CppClass *address;
  Photon_Realtime_Region_o *__this_00;
  System_String_o *pSVar9;
  ulong uVar10;
  
  if (Il2CppMethodInitialized_07544b5e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Sort_string);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Region_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Region_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_Region);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_LoadBalancingClient);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Region);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&",");
    Il2CppMethodInitialized_07544b5e = '\x01';
  }
  if (opGetRegions == (ExitGames_Client_Photon_OperationResponse_o *)0x0) {
label_057bde4d:
    ThrowNullReferenceException();
  }
  if (((opGetRegions->fields).OperationCode == 0xdc) && ((opGetRegions->fields).ReturnCode == 0)) {
    pIVar6 = ExitGames_Client_Photon_OperationResponse__get_Item(opGetRegions,0xd2,(MethodInfo *)0x0);
    value = (System_String_array *)il2cpp_vm_Object_IsInst(pIVar6,TypeInfo_string_array);
    pIVar6 = ExitGames_Client_Photon_OperationResponse__get_Item(opGetRegions,0xe6,(MethodInfo *)0x0);
    pIVar6 = il2cpp_vm_Object_IsInst(pIVar6,TypeInfo_string_array);
    if ((value != (System_String_array *)0x0) &&
       ((pIVar6 != (Il2CppObject *)0x0 && ((int)value->max_length == *(int *)&pIVar6[1].monitor)))) {
      (__this->fields).bestRegionCache = (Photon_Realtime_Region_o *)0x0;
      Il2CppCodeGenWriteBarrier(&(__this->fields).bestRegionCache);
      pSVar7 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_Region);
      System_Collections_Generic_List_object____ctor_395c990
                ((System_Collections_Generic_List_object__o *)pSVar7,(int32_t)value->max_length,
                 (MethodInfo_395C990 *)MethodInfo_System_Collections_Generic_List_Region_ctor);
      (__this->fields)._EnabledRegions_k__BackingField = pSVar7;
      Il2CppCodeGenWriteBarrier(&(__this->fields)._EnabledRegions_k__BackingField);
      if (0 < (int)value->max_length) {
        uVar8 = value->max_length & 0xffffffff;
        uVar10 = 0;
        do {
          uVar5 = (uint)uVar8;
          if (*(uint *)&pIVar6[1].monitor <= uVar10) {
label_057bde52:
            ThrowIndexOutOfRangeException();
          }
          address = (&pIVar6[2].klass)[uVar10];
          replacementPort = TypeInfo_Photon_Realtime_RegionHandler->static_fields->PortToPingOverride;
          if (replacementPort != 0) {
            if ((TypeInfo_Photon_Realtime_LoadBalancingClient->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_LoadBalancingClient);
            }
            address = (Il2CppClass *)
                      Photon_Realtime_LoadBalancingClient__ReplacePortWithAlternative
                                ((System_String_o *)address,replacementPort,(MethodInfo *)0x0);
            uVar5 = (uint)value->max_length;
          }
          if (uVar5 <= uVar10) goto label_057bde52;
          pSVar9 = value->m_Items[uVar10];
          __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_Region);
          Photon_Realtime_Region___ctor(__this_00,pSVar9,(System_String_o *)address,(MethodInfo *)0x0);
          if (__this_00 == (Photon_Realtime_Region_o *)0x0) goto label_057bde4d;
          bVar4 = System_String__IsNullOrEmpty((__this_00->fields)._Code_k__BackingField,(MethodInfo *)0x0);
          pMVar3 = MethodInfo_System_Collections_Generic_List_Region_Add;
          if (!bVar4) {
            pSVar7 = (__this->fields)._EnabledRegions_k__BackingField;
            if (pSVar7 == (System_Collections_Generic_List_Region__o *)0x0) goto label_057bde4d;
            piVar1 = &(pSVar7->fields)._version;
            *piVar1 = *piVar1 + 1;
            pPVar2 = (pSVar7->fields)._items;
            if (pPVar2 == (Photon_Realtime_Region_array *)0x0) goto label_057bde4d;
            uVar5 = (pSVar7->fields)._size;
            if (uVar5 < (uint)pPVar2->max_length) {
              (pSVar7->fields)._size = uVar5 + 1;
              pPVar2->m_Items[(int)uVar5] = __this_00;
              Il2CppCodeGenWriteBarrier(pPVar2->m_Items + (int)uVar5);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)__this_00,
                         (MethodInfo_395D230 *)pMVar3->klass->rgctx_data[0xe].method);
            }
          }
          uVar10 = uVar10 + 1;
          uVar5 = (uint)value->max_length;
          uVar8 = (ulong)uVar5;
        } while ((long)uVar10 < (long)(int)uVar5);
      }
      System_Array__Sort_object_
                ((System_Object_array *)value,(MethodInfo_33D4070 *)MethodInfo_System_Array_Sort_string);
      pSVar9 = System_String__Join(",",value,(MethodInfo *)0x0);
      (__this->fields).availableRegionCodes = pSVar9;
      Il2CppCodeGenWriteBarrier(&(__this->fields).availableRegionCodes);
      return;
    }
  }
  return;
}


// Photon.Realtime.RegionHandler$$get_IsPinging
// il2cpp: bool Photon_Realtime_RegionHandler__get_IsPinging (Photon_Realtime_RegionHandler_o* __this, const MethodInfo* method);
// 0x57bde60

bool Photon_Realtime_RegionHandler__get_IsPinging(Photon_Realtime_RegionHandler_o *__this,MethodInfo *method)

{
  return (__this->fields)._IsPinging_k__BackingField;
}


// Photon.Realtime.RegionHandler$$set_IsPinging
// il2cpp: void Photon_Realtime_RegionHandler__set_IsPinging (Photon_Realtime_RegionHandler_o* __this, bool value, const MethodInfo* method);
// 0x57bde70

void Photon_Realtime_RegionHandler__set_IsPinging
               (Photon_Realtime_RegionHandler_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._IsPinging_k__BackingField = value;
  return;
}


// Photon.Realtime.RegionHandler$$get_Aborted
// il2cpp: bool Photon_Realtime_RegionHandler__get_Aborted (Photon_Realtime_RegionHandler_o* __this, const MethodInfo* method);
// 0x57bde80

bool Photon_Realtime_RegionHandler__get_Aborted(Photon_Realtime_RegionHandler_o *__this,MethodInfo *method)

{
  return (__this->fields)._Aborted_k__BackingField;
}


// Photon.Realtime.RegionHandler$$set_Aborted
// il2cpp: void Photon_Realtime_RegionHandler__set_Aborted (Photon_Realtime_RegionHandler_o* __this, bool value, const MethodInfo* method);
// 0x57bde90

void Photon_Realtime_RegionHandler__set_Aborted
               (Photon_Realtime_RegionHandler_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._Aborted_k__BackingField = value;
  return;
}


// Photon.Realtime.RegionHandler$$.ctor
// il2cpp: void Photon_Realtime_RegionHandler___ctor (Photon_Realtime_RegionHandler_o* __this, uint16_t masterServerPortOverride, const MethodInfo* method);
// 0x57bdea0

void Photon_Realtime_RegionHandler___ctor
               (Photon_Realtime_RegionHandler_o *__this,uint16_t masterServerPortOverride,MethodInfo *method)

{
  System_Collections_Generic_List_RegionPinger__o *__this_00;
  
  if (Il2CppMethodInitialized_07544b5f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_RegionPinger_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_RegionPinger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionHandler);
    Il2CppMethodInitialized_07544b5f = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_RegionPinger);
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_00,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_RegionPinger_ctor);
  (__this->fields).pingerList = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pingerList);
  (__this->fields).BestRegionSummaryPingLimit = 0x5a;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  TypeInfo_Photon_Realtime_RegionHandler->static_fields->PortToPingOverride = masterServerPortOverride;
  return;
}


// Photon.Realtime.RegionHandler$$PingMinimumOfRegions
// il2cpp: bool Photon_Realtime_RegionHandler__PingMinimumOfRegions (Photon_Realtime_RegionHandler_o* __this, System_Action_RegionHandler__o* onCompleteCallback, System_String_o* previousSummary, const MethodInfo* method);
// 0x57bdf40
// eh: try 0x57be35f..0x57be3f0 -> pad 0x57be3f0 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57be40c..0x57be411 -> pad 0x57be413 cleanup
// eh: try 0x57be416..0x57be420 -> pad 0x57be428 catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57be3a8: mov rdi, r14
// asm:   0x57be3ab: call 0x57be980  ; Photon_Realtime_RegionPinger__Start()
// asm:   0x57be3b0: mov bl, 1
// asm:   0x57be3b2: jmp 0x57be051
// asm:   0x57be3cd: mov rdi, r13
// asm:   0x57be3d0: call 0x57be560  ; Photon_Realtime_RegionHandler__PingEnabledRegions()
// asm:   0x57be3d5: mov ebx, eax
// asm:   0x57be3d7: jmp 0x57be051
// asm:   0x57be3f0: jmp 0x57be3f4
// asm:   0x57be3f2: jmp 0x57be3f4
// asm:   0x57be3f4: mov rbx, rax
// asm:   0x57be3f7: cmp edx, 1
// asm:   0x57be3fa: jne 0x57be416
// asm:   0x57be3fc: mov rdi, rbx
// asm:   0x57be3ff: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57be404: mov rax, qword ptr [rax]
// asm:   0x57be407: mov qword ptr [rsp + 8], rax
// asm:   0x57be40c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57be411: jmp 0x57be399
// asm:   0x57be413: mov rbx, rax
// asm:   0x57be416: lea rdi, [rsp + 8]
// asm:   0x57be41b: call 0x2fcadf0  ; il2cpp_runtime_helper_02fcadf0()
// asm:   0x57be420: mov rdi, rbx
// asm:   0x57be423: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57be428: mov rdi, rax
// asm:   0x57be42b: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Realtime_RegionHandler__PingMinimumOfRegions
               (Photon_Realtime_RegionHandler_o *__this,System_Action_RegionHandler__o *onCompleteCallback,
               System_String_o *previousSummary,MethodInfo *method)

{
  Photon_Realtime_MonoBehaviourEmpty_o **targetAddress;
  System_Collections_Generic_List_Region__o *pSVar1;
  System_String_o *pSVar2;
  System_Collections_Generic_List_RegionPinger__o *pSVar3;
  int iVar4;
  bool bVar5;
  Photon_Realtime_RegionHandler___c__DisplayClass29_0_o *__this_00;
  UnityEngine_Object_o *obj;
  Photon_Realtime_MonoBehaviourEmpty_o *pPVar6;
  System_Action_RegionHandler__o *__this_01;
  System_String_array *pSVar7;
  System_Predicate_T__o *match;
  Photon_Realtime_Region_o *region;
  System_Action_Region__o *__this_02;
  MethodInfo *pMVar8;
  MethodInfo *pMVar9;
  Photon_Realtime_RegionHandler___c__DisplayClass29_0_Fields *targetAddress_00;
  bool local_55;
  int local_54;
  undefined8 local_50;
  bool *local_48;
  System_Collections_Generic_List_RegionPinger__o **local_40;
  System_Collections_Generic_List_RegionPinger__o *local_38;
  
  if (Il2CppMethodInitialized_07544b60 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_RegionHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_Region);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_RegionPinger_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_RegionPinger_Clear)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Region_Find);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Region_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_MonoBehaviourEmpty_CompleteOnMainThread);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Predicate_Region);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_RegionHandler_OnPreferredRegionPinged);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionPinger);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Realtime_RegionHandler_c__DisplayClass29_0_PingMinimumOfRegions_b__0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionHandler_c__DisplayClass29_0);
    il2cpp_codegen_initialize_runtime_metadata(&"RegionHandler");
    Il2CppMethodInitialized_07544b60 = '\x01';
  }
  local_54 = 0;
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_Photon_Realtime_RegionHandler_c__DisplayClass29_0);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  pSVar1 = (__this->fields)._EnabledRegions_k__BackingField;
  if (pSVar1 == (System_Collections_Generic_List_Region__o *)0x0) {
    return false;
  }
  if (((pSVar1->fields)._size == 0) || ((__this->fields)._IsPinging_k__BackingField != false)) {
    return false;
  }
  (__this->fields)._IsPinging_k__BackingField = true;
  (__this->fields)._Aborted_k__BackingField = false;
  (__this->fields).previousSummaryProvided = previousSummary;
  Il2CppCodeGenWriteBarrier(&(__this->fields).previousSummaryProvided);
  pPVar6 = (__this->fields).emptyMonoBehavior;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  targetAddress = &(__this->fields).emptyMonoBehavior;
  pMVar9 = (MethodInfo *)0x0;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pPVar6 = *targetAddress;
    if (pPVar6 == (Photon_Realtime_MonoBehaviourEmpty_o *)0x0) goto label_057be3dc;
    if (Il2CppMethodInitialized_07544b6f == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
      Il2CppMethodInitialized_07544b6f = '\x01';
    }
    obj = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar6,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    pMVar9 = (MethodInfo *)0x0;
    UnityEngine_Object__Destroy_69214e0(obj,(MethodInfo *)0x0);
  }
  pPVar6 = Photon_Realtime_MonoBehaviourEmpty__BuildInstance("RegionHandler",pMVar9);
  *targetAddress = pPVar6;
  Il2CppCodeGenWriteBarrier(targetAddress);
  pPVar6 = *targetAddress;
  if (pPVar6 != (Photon_Realtime_MonoBehaviourEmpty_o *)0x0) {
    (pPVar6->fields).onCompleteCall = onCompleteCallback;
    Il2CppCodeGenWriteBarrier(&(pPVar6->fields).onCompleteCall);
    pPVar6 = (__this->fields).emptyMonoBehavior;
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_RegionHandler);
    System_Action_object____ctor
              ((System_Action_object__o *)__this_01,(Il2CppObject *)pPVar6,
               (intptr_t)MethodInfo_Photon_Realtime_MonoBehaviourEmpty_CompleteOnMainThread,
               (MethodInfo_4A81BE0 *)0x0);
    (__this->fields).onCompleteCall = __this_01;
    Il2CppCodeGenWriteBarrier(&(__this->fields).onCompleteCall);
    pMVar9 = (MethodInfo *)0x0;
    bVar5 = System_String__IsNullOrEmpty(previousSummary,(MethodInfo *)0x0);
    if (bVar5) {
label_057be3b7:
      bVar5 = Photon_Realtime_RegionHandler__PingEnabledRegions(__this,pMVar9);
      return bVar5;
    }
    if (previousSummary != (System_String_o *)0x0) {
      pMVar9 = (MethodInfo *)&g_data_0000003b;
      pSVar7 = System_String__Split(previousSummary,0x3b,0,(MethodInfo *)0x0);
      if (pSVar7 != (System_String_array *)0x0) {
        if ((int)pSVar7->max_length < 3) goto label_057be3b7;
        pMVar9 = (MethodInfo *)&local_54;
        bVar5 = System_Int32__TryParse(pSVar7->m_Items[1],(int32_t *)pMVar9,(MethodInfo *)0x0);
        if (!bVar5) goto label_057be3cd;
        if ((int)pSVar7->max_length != 0) {
          if (__this_00 == (Photon_Realtime_RegionHandler___c__DisplayClass29_0_o *)0x0) goto label_057be3dc;
          targetAddress_00 = &__this_00->fields;
          (__this_00->fields).prevBestRegionCode = pSVar7->m_Items[0];
          Il2CppCodeGenWriteBarrier(&targetAddress_00->prevBestRegionCode);
          if (2 < (uint)pSVar7->max_length) {
            pMVar8 = (MethodInfo *)pSVar7->m_Items[2];
            pMVar9 = (MethodInfo *)0x0;
            bVar5 = System_String__IsNullOrEmpty(targetAddress_00->prevBestRegionCode,(MethodInfo *)0x0);
            if (!bVar5) {
              pMVar9 = (MethodInfo *)0x0;
              bVar5 = System_String__IsNullOrEmpty((System_String_o *)pMVar8,(MethodInfo *)0x0);
              if (!bVar5) {
                pSVar2 = (__this->fields).availableRegionCodes;
                if (pSVar2 == (System_String_o *)0x0) goto label_057be3dc;
                bVar5 = System_String__Equals_52ffaf0(pSVar2,(System_String_o *)pMVar8,(MethodInfo *)0x0);
                pMVar9 = pMVar8;
                if (bVar5) {
                  pSVar2 = (__this->fields).availableRegionCodes;
                  if (pSVar2 == (System_String_o *)0x0) goto label_057be3dc;
                  pMVar9 = (MethodInfo *)targetAddress_00->prevBestRegionCode;
                  bVar5 = System_String__Contains(pSVar2,(System_String_o *)pMVar9,(MethodInfo *)0x0);
                  iVar4 = local_54;
                  if (bVar5) {
                    if ((TypeInfo_Photon_Realtime_RegionPinger->_2).cctor_finished_or_no_cctor == 0) {
                      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_RegionPinger);
                    }
                    if (iVar4 < TypeInfo_Photon_Realtime_RegionPinger->static_fields->PingWhenFailed) {
                      (__this->fields).previousPing = local_54;
                      pSVar1 = (__this->fields)._EnabledRegions_k__BackingField;
                      match = (System_Predicate_T__o *)
                              il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Predicate_Region);
                      System_Predicate_object____ctor
                                ((System_Predicate_object__o *)match,(Il2CppObject *)__this_00,
                                 (intptr_t)
                                 MethodInfo_Photon_Realtime_RegionHandler_c__DisplayClass29_0_PingMinimumOfRegions_b__0
                                 ,(MethodInfo_3DC95B0 *)0x0);
                      if (pSVar1 != (System_Collections_Generic_List_Region__o *)0x0) {
                        region = System_Collections_Generic_List_object___Find
                                           ((System_Collections_Generic_List_object__o *)pSVar1,match,
                                            (MethodInfo_395DA40 *)
                                            MethodInfo_System_Collections_Generic_List_Region_Find);
                        __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_Region);
                        pMVar8 = (MethodInfo *)0x0;
                        System_Action_object____ctor
                                  ((System_Action_object__o *)__this_02,(Il2CppObject *)__this,
                                   (intptr_t)MethodInfo_Photon_Realtime_RegionHandler_OnPreferredRegionPinged,
                                   (MethodInfo_4A81BE0 *)0x0);
                        pMVar9 = (MethodInfo *)
                                 il2cpp_codegen_object_new
                                           ((Il2CppClass *)TypeInfo_Photon_Realtime_RegionPinger);
                        Photon_Realtime_RegionPinger___ctor
                                  ((Photon_Realtime_RegionPinger_o *)pMVar9,region,__this_02,pMVar8);
                        local_38 = (__this->fields).pingerList;
                        local_55 = false;
                        local_50 = 0;
                        local_48 = &local_55;
                        local_40 = &local_38;
                        System_Threading_Monitor__Enter_552d580
                                  ((Il2CppObject *)local_38,local_48,(MethodInfo *)0x0);
                        pSVar3 = (__this->fields).pingerList;
                        if (pSVar3 == (System_Collections_Generic_List_RegionPinger__o *)0x0) {
                          ThrowNullReferenceException();
                        }
                        il2cpp_runtime_helper_02fcad80(pSVar3,MethodInfo_System_Collections_Generic_List_RegionPinger_Clear);
                        pSVar3 = (__this->fields).pingerList;
                        if (pSVar3 == (System_Collections_Generic_List_RegionPinger__o *)0x0) {
                          ThrowNullReferenceException();
                        }
                        pMVar8 = pMVar9;
                        il2cpp_runtime_helper_02fcada0(pSVar3,pMVar9,MethodInfo_System_Collections_Generic_List_RegionPinger_Add
                                    );
                        il2cpp_runtime_helper_02fcadf0(&local_50);
                        if (pMVar9 != (MethodInfo *)0x0) {
                          Photon_Realtime_RegionPinger__Start((Photon_Realtime_RegionPinger_o *)pMVar9,pMVar8)
                          ;
                          return true;
                        }
                      }
                      goto label_057be3dc;
                    }
                  }
                }
              }
            }
label_057be3cd:
            bVar5 = Photon_Realtime_RegionHandler__PingEnabledRegions(__this,pMVar9);
            return bVar5;
          }
        }
        ThrowIndexOutOfRangeException();
      }
    }
  }
label_057be3dc:
  ThrowNullReferenceException();
}


// Photon.Realtime.RegionHandler$$Abort
// il2cpp: void Photon_Realtime_RegionHandler__Abort (Photon_Realtime_RegionHandler_o* __this, const MethodInfo* method);
// 0x57bec40
// eh: try 0x57becf3..0x57beebe -> pad 0x57bee8f (+8 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57beecd..0x57beed7 -> pad 0x57bef0c catch (...) [compiler noexcept guard]
// eh: try 0x57beeed..0x57beef2 -> pad 0x57beef7 cleanup
// eh: try 0x57beefa..0x57bef04 -> pad 0x57bef0c catch (...) [compiler noexcept guard]
// asm: 43 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57bee71: mov rdi, r14
// asm:   0x57bee74: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57bee7e: mov rdi, r14
// asm:   0x57bee81: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57bee8b: jmp 0x57bee91
// asm:   0x57bee8d: jmp 0x57bee91
// asm:   0x57bee8f: jmp 0x57bee91
// asm:   0x57bee91: mov r15, rdx
// asm:   0x57bee94: mov r14, rax
// asm:   0x57bee97: jmp 0x57beed7
// asm:   0x57bee99: jmp 0x57bee9d
// asm:   0x57bee9b: jmp 0x57bee9d
// asm:   0x57bee9d: mov r15, rdx
// asm:   0x57beea0: mov r14, rax
// asm:   0x57beea3: cmp r15d, 1
// asm:   0x57beea7: jne 0x57beecd
// asm:   0x57beea9: mov rdi, r14
// asm:   0x57beeac: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57beeb1: mov r14, qword ptr [rax]
// asm:   0x57beeb4: mov qword ptr [rsp + 0x30], r14
// asm:   0x57beeb9: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57beebe: xor ebp, ebp
// asm:   0x57beec0: mov bl, 1
// asm:   0x57beec2: jmp 0x57bed97
// asm:   0x57beec7: mov r15, rdx
// asm:   0x57beeca: mov r14, rax
// asm:   0x57beecd: lea rdi, [rsp + 0x30]
// asm:   0x57beed2: call 0x2fcae20  ; il2cpp_runtime_helper_02fcae20()
// asm:   0x57beed7: cmp r15d, 1
// asm:   0x57beedb: jne 0x57beefa
// asm:   0x57beedd: mov rdi, r14
// asm:   0x57beee0: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57beee5: mov r14, qword ptr [rax]
// asm:   0x57beee8: mov qword ptr [rsp + 0x48], r14
// asm:   0x57beeed: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57beef2: jmp 0x57bedbb
// asm:   0x57beef7: mov r14, rax
// asm:   0x57beefa: lea rdi, [rsp + 0x48]
// asm:   0x57beeff: call 0x2fcae50  ; il2cpp_runtime_helper_02fcae50()
// asm:   0x57bef04: mov rdi, r14
// asm:   0x57bef07: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57bef0c: mov rdi, rax
// asm:   0x57bef0f: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_RegionHandler__Abort(Photon_Realtime_RegionHandler_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RegionPinger__o *__this_00;
  Il2CppClass *pIVar1;
  void *pvVar2;
  Photon_Realtime_MonoBehaviourEmpty_o *pPVar3;
  bool bVar4;
  UnityEngine_Object_o *obj;
  bool bStack_81;
  System_Collections_Generic_List_RegionPinger__o *pSStack_80;
  System_Collections_Generic_List_Enumerator_object__o SStack_78;
  undefined1 auStack_58 [16];
  Il2CppObject *pIStack_48;
  undefined8 uStack_40;
  bool *pbStack_38;
  System_Collections_Generic_List_RegionPinger__o **ppSStack_30;
  
  if (Il2CppMethodInitialized_07544b61 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_RegionPinger_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_RegionPinger_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_RegionPinger_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_RegionPinger_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544b61 = '\x01';
  }
  SStack_78.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  SStack_78.fields._index = 0;
  SStack_78.fields._version = 0;
  SStack_78.fields._current = (Il2CppObject *)0x0;
  if ((__this->fields)._Aborted_k__BackingField == false) {
    (__this->fields)._Aborted_k__BackingField = true;
    pSStack_80 = (__this->fields).pingerList;
    bStack_81 = false;
    uStack_40 = 0;
    pbStack_38 = &bStack_81;
    ppSStack_30 = &pSStack_80;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_80,pbStack_38,(MethodInfo *)0x0);
    __this_00 = (__this->fields).pingerList;
    if (__this_00 == (System_Collections_Generic_List_RegionPinger__o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Collections_Generic_List_object___GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_RegionPinger_GetEnumerator);
    SStack_78.fields._current = pIStack_48;
    SStack_78.fields._list = (System_Collections_Generic_List_T__o *)auStack_58._0_8_;
    SStack_78.fields._index = auStack_58._8_4_;
    SStack_78.fields._version = auStack_58._12_4_;
    auStack_58._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_58._8_8_ = &SStack_78;
    while (bVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext
                             (&SStack_78,
                              (MethodInfo_4C45C50 *)
                              MethodInfo_System_Collections_Generic_List_Enumerator_RegionPinger_MoveNext),
          bVar4) {
      if (SStack_78.fields._current == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      *(undefined1 *)((long)&SStack_78.fields._current[1].klass + 5) = 1;
      pIVar1 = SStack_78.fields._current[2].klass;
      if (pIVar1 != (Il2CppClass *)0x0) {
        pvVar2 = (pIVar1->_1).image;
        (**(code **)((long)pvVar2 + 0x1a8))(pIVar1,*(undefined8 *)((long)pvVar2 + 0x1b0));
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose
              (&SStack_78,
               (MethodInfo_4C45C40 *)
               MethodInfo_System_Collections_Generic_List_Enumerator_RegionPinger_Dispose);
    if (bStack_81 != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)pSStack_80,(MethodInfo *)0x0);
    }
    pPVar3 = (__this->fields).emptyMonoBehavior;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pPVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar4) {
      pPVar3 = (__this->fields).emptyMonoBehavior;
      if (pPVar3 == (Photon_Realtime_MonoBehaviourEmpty_o *)0x0) {
        ThrowNullReferenceException();
      }
      if (Il2CppMethodInitialized_07544b6f == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
        Il2CppMethodInitialized_07544b6f = '\x01';
      }
      obj = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar3,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      UnityEngine_Object__Destroy_69214e0(obj,(MethodInfo *)0x0);
    }
  }
  return;
}


// Photon.Realtime.RegionHandler$$OnPreferredRegionPinged
// il2cpp: void Photon_Realtime_RegionHandler__OnPreferredRegionPinged (Photon_Realtime_RegionHandler_o* __this, Photon_Realtime_Region_o* preferredRegion, const MethodInfo* method);
// 0x57bef50

void Photon_Realtime_RegionHandler__OnPreferredRegionPinged
               (Photon_Realtime_RegionHandler_o *__this,Photon_Realtime_Region_o *preferredRegion,
               MethodInfo *method)

{
  int iVar1;
  System_Action_RegionHandler__o *pSVar2;
  code *vtableDispatch;
  
  if (preferredRegion == (Photon_Realtime_Region_o *)0x0) {
label_057befa0:
    ThrowNullReferenceException();
  }
  iVar1 = (preferredRegion->fields)._Ping_k__BackingField;
  if (iVar1 <= (__this->fields).BestRegionSummaryPingLimit) {
    if ((float)iVar1 <= (float)(__this->fields).previousPing * 1.5) {
      (__this->fields)._IsPinging_k__BackingField = false;
      pSVar2 = (__this->fields).onCompleteCall;
      if (pSVar2 != (System_Action_RegionHandler__o *)0x0) {
        vtableDispatch = (code *)(pSVar2->fields).invoke_impl;
        (*vtableDispatch)
                  ((pSVar2->fields).method_code,__this,(pSVar2->fields).method,pSVar2,vtableDispatch);
        return;
      }
      goto label_057befa0;
    }
  }
  Photon_Realtime_RegionHandler__PingEnabledRegions(__this,(MethodInfo *)preferredRegion);
  return;
}


// Photon.Realtime.RegionHandler$$PingEnabledRegions
// il2cpp: bool Photon_Realtime_RegionHandler__PingEnabledRegions (Photon_Realtime_RegionHandler_o* __this, const MethodInfo* method);
// 0x57be560
// eh: try 0x57be64e..0x57be7d4 -> pad 0x57be7de (+11 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57be814..0x57be819 -> pad 0x57be86f catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57be823..0x57be86f -> pad 0x57be8b8 (+1 call sites) catch Il2CppExceptionWrapper, cleanup
// eh: try 0x57be875..0x57be87f -> pad 0x57be8b0 catch (...) [compiler noexcept guard]
// eh: try 0x57be894..0x57be899 -> pad 0x57be89b cleanup
// eh: try 0x57be89e..0x57be8a8 -> pad 0x57be8b0 catch (...) [compiler noexcept guard]
// asm: 46 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57be7d4: jmp 0x57be8b8
// asm:   0x57be7d9: jmp 0x57be8b8
// asm:   0x57be7de: jmp 0x57be8b8
// asm:   0x57be7e3: jmp 0x57be8b8
// asm:   0x57be7e8: jmp 0x57be7f4
// asm:   0x57be7ea: jmp 0x57be7f4
// asm:   0x57be7ec: jmp 0x57be7f4
// asm:   0x57be7ee: jmp 0x57be7f4
// asm:   0x57be7f0: jmp 0x57be7f4
// asm:   0x57be7f2: jmp 0x57be7f4
// asm:   0x57be7f4: mov rbx, rdx
// asm:   0x57be7f7: mov r14, rax
// asm:   0x57be7fa: cmp ebx, 1
// asm:   0x57be7fd: jne 0x57be875
// asm:   0x57be7ff: mov rdi, r14
// asm:   0x57be802: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57be807: mov rcx, qword ptr [rax]
// asm:   0x57be80a: mov qword ptr [rsp + 0x10], rcx
// asm:   0x57be80f: mov qword ptr [rsp + 0x38], rcx
// asm:   0x57be814: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57be862: mov rdi, rbx
// asm:   0x57be865: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57be86f: mov rbx, rdx
// asm:   0x57be872: mov r14, rax
// asm:   0x57be875: lea rdi, [rsp + 0x38]
// asm:   0x57be87a: call 0x2fcae80  ; il2cpp_runtime_helper_02fcae80()
// asm:   0x57be87f: cmp ebx, 1
// asm:   0x57be882: jne 0x57be89e
// asm:   0x57be884: mov rdi, r14
// asm:   0x57be887: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57be88c: mov rbx, qword ptr [rax]
// asm:   0x57be88f: mov qword ptr [rsp + 0x50], rbx
// asm:   0x57be894: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57be899: jmp 0x57be839
// asm:   0x57be89b: mov r14, rax
// asm:   0x57be89e: lea rdi, [rsp + 0x50]
// asm:   0x57be8a3: call 0x2fcaeb0  ; il2cpp_runtime_helper_02fcaeb0()
// asm:   0x57be8a8: mov rdi, r14
// asm:   0x57be8ab: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57be8b0: mov rdi, rax
// asm:   0x57be8b3: call 0x2ab61e0  ; __clang_call_terminate()
// asm:   0x57be8b8: mov rbx, rdx
// asm:   0x57be8bb: mov r14, rax
// asm:   0x57be8be: cmp ebx, 1
// asm:   0x57be8c1: je 0x57be884
// asm:   0x57be8c3: jmp 0x57be89e

bool Photon_Realtime_RegionHandler__PingEnabledRegions
               (Photon_Realtime_RegionHandler_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  uint uVar2;
  System_Collections_Generic_List_Region__o *pSVar3;
  System_Collections_Generic_List_RegionPinger__o *pSVar4;
  Photon_Realtime_RegionPinger_array *pPVar5;
  Il2CppObject *region;
  bool bVar6;
  System_Action_Region__o *__this_00;
  MethodInfo *__this_01;
  MethodInfo *pMVar7;
  MethodInfo *pMVar8;
  bool local_89;
  long local_88;
  System_Collections_Generic_List_RegionPinger__o *local_80;
  System_Collections_Generic_List_Enumerator_object__o local_78;
  undefined1 local_60 [16];
  Photon_Realtime_Region_o *local_50;
  undefined8 local_48;
  bool *local_40;
  System_Collections_Generic_List_RegionPinger__o **local_38;
  
  if (Il2CppMethodInitialized_07544b62 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_Region);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_Region_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_Region_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_Region_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_RegionPinger_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_RegionPinger_Clear)
    ;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Region_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Region_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Realtime_RegionHandler_OnRegionDone);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RegionPinger);
    Il2CppMethodInitialized_07544b62 = '\x01';
  }
  local_78.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  local_78.fields._index = 0;
  local_78.fields._version = 0;
  local_78.fields._current = (Il2CppObject *)0x0;
  pSVar3 = (__this->fields)._EnabledRegions_k__BackingField;
  if ((pSVar3 == (System_Collections_Generic_List_Region__o *)0x0) || ((pSVar3->fields)._size == 0)) {
    bVar6 = false;
  }
  else {
    local_80 = (__this->fields).pingerList;
    local_89 = false;
    local_48 = 0;
    local_40 = &local_89;
    local_38 = &local_80;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_80,local_40,(MethodInfo *)0x0);
    pSVar4 = (__this->fields).pingerList;
    if (pSVar4 == (System_Collections_Generic_List_RegionPinger__o *)0x0) {
      ThrowNullReferenceException();
    }
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    length = (pSVar4->fields)._size;
    (pSVar4->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length,(MethodInfo *)0x0);
    }
    pSVar3 = (__this->fields)._EnabledRegions_k__BackingField;
    if (pSVar3 == (System_Collections_Generic_List_Region__o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Collections_Generic_List_object___GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)local_60,
               (System_Collections_Generic_List_object__o *)pSVar3,
               (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_Region_GetEnumerator);
    local_78.fields._current = (Il2CppObject *)local_50;
    local_78.fields._list = (System_Collections_Generic_List_T__o *)local_60._0_8_;
    local_78.fields._index = local_60._8_4_;
    local_78.fields._version = local_60._12_4_;
    local_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    local_88 = 0;
    local_60._8_8_ = &local_78;
    while (bVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext
                             (&local_78,
                              (MethodInfo_4C45C50 *)
                              MethodInfo_System_Collections_Generic_List_Enumerator_Region_MoveNext),
          region = local_78.fields._current, bVar6) {
      __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_Region);
      pMVar7 = (MethodInfo *)0x0;
      System_Action_object____ctor
                ((System_Action_object__o *)__this_00,(Il2CppObject *)__this,
                 (intptr_t)MethodInfo_Photon_Realtime_RegionHandler_OnRegionDone,(MethodInfo_4A81BE0 *)0x0);
      __this_01 = (MethodInfo *)
                  il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RegionPinger);
      Photon_Realtime_RegionPinger___ctor
                ((Photon_Realtime_RegionPinger_o *)__this_01,(Photon_Realtime_Region_o *)region,__this_00,
                 pMVar7);
      pMVar7 = MethodInfo_System_Collections_Generic_List_RegionPinger_Add;
      pSVar4 = (__this->fields).pingerList;
      if (pSVar4 == (System_Collections_Generic_List_RegionPinger__o *)0x0) {
label_057be7c0:
        ThrowNullReferenceException();
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      pPVar5 = (pSVar4->fields)._items;
      if (pPVar5 == (Photon_Realtime_RegionPinger_array *)0x0) goto label_057be7c0;
      uVar2 = (pSVar4->fields)._size;
      pMVar8 = __this_01;
      if (uVar2 < (uint)pPVar5->max_length) {
        (pSVar4->fields)._size = uVar2 + 1;
        pPVar5->m_Items[(int)uVar2] = (Photon_Realtime_RegionPinger_o *)__this_01;
        Il2CppCodeGenWriteBarrier(pPVar5->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)__this_01,
                   (MethodInfo_395D230 *)pMVar7->klass->rgctx_data[0xe].method);
      }
      if (__this_01 == (MethodInfo *)0x0) {
        ThrowNullReferenceException();
      }
      Photon_Realtime_RegionPinger__Start((Photon_Realtime_RegionPinger_o *)__this_01,pMVar8);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose
              (&local_78,
               (MethodInfo_4C45C40 *)MethodInfo_System_Collections_Generic_List_Enumerator_Region_Dispose);
    if (local_88 != 0) {
      il2cpp_codegen_rethrow();
    }
    if (local_89 != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)local_80,(MethodInfo *)0x0);
    }
    bVar6 = true;
  }
  return bVar6;
}


// Photon.Realtime.RegionHandler$$OnRegionDone
// il2cpp: void Photon_Realtime_RegionHandler__OnRegionDone (Photon_Realtime_RegionHandler_o* __this, Photon_Realtime_Region_o* region, const MethodInfo* method);
// 0x57befb0
// eh: try 0x57bf03c..0x57bf1c8 -> pad 0x57bf199 (+8 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57bf1d3..0x57bf1dd -> pad 0x57bf214 catch (...) [compiler noexcept guard]
// eh: try 0x57bf1f5..0x57bf1fa -> pad 0x57bf1ff cleanup
// eh: try 0x57bf202..0x57bf20c -> pad 0x57bf214 catch (...) [compiler noexcept guard]
// asm: 43 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57bf179: mov rdi, rbx
// asm:   0x57bf17c: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57bf186: mov rdi, r14
// asm:   0x57bf189: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57bf193: jmp 0x57bf19b
// asm:   0x57bf195: jmp 0x57bf19b
// asm:   0x57bf197: jmp 0x57bf19b
// asm:   0x57bf199: jmp 0x57bf19b
// asm:   0x57bf19b: mov r15, rdx
// asm:   0x57bf19e: mov r14, rax
// asm:   0x57bf1a1: jmp 0x57bf1dd
// asm:   0x57bf1a3: jmp 0x57bf1a5
// asm:   0x57bf1a5: mov r15, rdx
// asm:   0x57bf1a8: mov r14, rax
// asm:   0x57bf1ab: cmp r15d, 1
// asm:   0x57bf1af: jne 0x57bf1d3
// asm:   0x57bf1b1: mov rdi, r14
// asm:   0x57bf1b4: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57bf1b9: mov r14, qword ptr [rax]
// asm:   0x57bf1bc: mov qword ptr [rsp + 0x30], r14
// asm:   0x57bf1c1: xor ebp, ebp
// asm:   0x57bf1c3: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57bf1c8: jmp 0x57bf0f7
// asm:   0x57bf1cd: mov r15, rdx
// asm:   0x57bf1d0: mov r14, rax
// asm:   0x57bf1d3: lea rdi, [rsp + 0x30]
// asm:   0x57bf1d8: call 0x2fcaee0  ; il2cpp_runtime_helper_02fcaee0()
// asm:   0x57bf1dd: cmp r15d, 1
// asm:   0x57bf1e1: jne 0x57bf202
// asm:   0x57bf1e3: mov rdi, r14
// asm:   0x57bf1e6: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57bf1eb: mov rbx, qword ptr [rax]
// asm:   0x57bf1ee: mov qword ptr [rsp + 0x48], rbx
// asm:   0x57bf1f3: xor ebp, ebp
// asm:   0x57bf1f5: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57bf1fa: jmp 0x57bf126
// asm:   0x57bf1ff: mov r14, rax
// asm:   0x57bf202: lea rdi, [rsp + 0x48]
// asm:   0x57bf207: call 0x2fcaf10  ; il2cpp_runtime_helper_02fcaf10()
// asm:   0x57bf20c: mov rdi, r14
// asm:   0x57bf20f: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57bf214: mov rdi, rax
// asm:   0x57bf217: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Realtime_RegionHandler__OnRegionDone
               (Photon_Realtime_RegionHandler_o *__this,Photon_Realtime_Region_o *region,MethodInfo *method)

{
  System_Collections_Generic_List_RegionPinger__o *__this_00;
  System_Action_RegionHandler__o *pSVar1;
  bool bVar2;
  int iVar3;
  bool bStack_81;
  System_Collections_Generic_List_RegionPinger__o *pSStack_80;
  undefined1 auStack_78 [8];
  System_Collections_Generic_List_Enumerator_object__o *pSStack_70;
  Il2CppObject *pIStack_68;
  undefined1 auStack_58 [16];
  Il2CppObject *pIStack_48;
  undefined8 uStack_40;
  bool *pbStack_38;
  System_Collections_Generic_List_RegionPinger__o **ppSStack_30;
  
  if (Il2CppMethodInitialized_07544b63 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_RegionPinger_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_RegionPinger_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_RegionPinger_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_RegionPinger_GetEnumerator);
    Il2CppMethodInitialized_07544b63 = '\x01';
  }
  auStack_78 = (undefined1  [8])0x0;
  pSStack_70 = (System_Collections_Generic_List_Enumerator_object__o *)0x0;
  pIStack_68 = (Il2CppObject *)0x0;
  pSStack_80 = (__this->fields).pingerList;
  bStack_81 = false;
  uStack_40 = 0;
  pbStack_38 = &bStack_81;
  ppSStack_30 = &pSStack_80;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_80,pbStack_38,(MethodInfo *)0x0);
  if ((__this->fields)._IsPinging_k__BackingField == false) {
    iVar3 = 3;
  }
  else {
    (__this->fields).bestRegionCache = (Photon_Realtime_Region_o *)0x0;
    Il2CppCodeGenWriteBarrier(&(__this->fields).bestRegionCache);
    __this_00 = (__this->fields).pingerList;
    if (__this_00 == (System_Collections_Generic_List_RegionPinger__o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Collections_Generic_List_object___GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_RegionPinger_GetEnumerator);
    pIStack_68 = pIStack_48;
    auStack_78 = (undefined1  [8])auStack_58._0_8_;
    pSStack_70 = (System_Collections_Generic_List_Enumerator_object__o *)auStack_58._8_8_;
    auStack_58._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_58._8_8_ = (System_Collections_Generic_List_Enumerator_object__o *)auStack_78;
    do {
      bVar2 = System_Collections_Generic_List_Enumerator_object___MoveNext
                        ((System_Collections_Generic_List_Enumerator_object__o *)auStack_78,
                         (MethodInfo_4C45C50 *)
                         MethodInfo_System_Collections_Generic_List_Enumerator_RegionPinger_MoveNext);
      if (!bVar2) {
        iVar3 = 6;
        goto label_057bf0f7;
      }
      if (pIStack_68 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
    } while (*(char *)((long)&pIStack_68[1].klass + 4) != '\0');
    iVar3 = 3;
label_057bf0f7:
    System_Collections_Generic_List_Enumerator_object___Dispose
              ((System_Collections_Generic_List_Enumerator_object__o *)auStack_78,
               (MethodInfo_4C45C40 *)
               MethodInfo_System_Collections_Generic_List_Enumerator_RegionPinger_Dispose);
    if ((iVar3 == 6) || (iVar3 == 0)) {
      (__this->fields)._IsPinging_k__BackingField = false;
      iVar3 = 7;
    }
  }
  if (bStack_81 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)pSStack_80,(MethodInfo *)0x0);
  }
  if (((iVar3 == 7) || (iVar3 == 0)) && ((__this->fields)._Aborted_k__BackingField == false)) {
    pSVar1 = (__this->fields).onCompleteCall;
    if (pSVar1 == (System_Action_RegionHandler__o *)0x0) {
      ThrowNullReferenceException();
    }
    (*(code *)(pSVar1->fields).invoke_impl)((pSVar1->fields).method_code,__this,(pSVar1->fields).method);
  }
  return;
}


