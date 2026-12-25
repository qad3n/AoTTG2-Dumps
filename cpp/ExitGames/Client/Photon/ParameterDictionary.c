// Type: ExitGames.Client.Photon.ParameterDictionary
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/ParameterDictionary.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.ParameterDictionary$$.ctor
// il2cpp: void ExitGames_Client_Photon_ParameterDictionary___ctor (ExitGames_Client_Photon_ParameterDictionary_o* __this, const MethodInfo* method);
// 0x575da00

void ExitGames_Client_Photon_ParameterDictionary___ctor
               (ExitGames_Client_Photon_ParameterDictionary_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this_00;
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *__this_01;
  
  if (Il2CppMethodInitialized_07544917 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools);
    Il2CppMethodInitialized_07544917 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools);
  ExitGames_Client_Photon_StructWrapping_StructWrapperPools___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).wrapperPools = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).wrapperPools);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object);
  ExitGames_Client_Photon_NonAllocDictionary_byte__object____ctor
            (__this_01,0x1d,
             (MethodInfo_3CC18A0 *)MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ctor);
  (__this->fields).paramDict = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).paramDict);
  return;
}


// ExitGames.Client.Photon.ParameterDictionary$$.ctor
// il2cpp: void ExitGames_Client_Photon_ParameterDictionary___ctor (ExitGames_Client_Photon_ParameterDictionary_o* __this, int32_t capacity, const MethodInfo* method);
// 0x575dac0

void ExitGames_Client_Photon_ParameterDictionary___ctor_565dac0
               (ExitGames_Client_Photon_ParameterDictionary_o *__this,int32_t capacity,MethodInfo *method)

{
  ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this_00;
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *__this_01;
  
  if (Il2CppMethodInitialized_07544918 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools);
    Il2CppMethodInitialized_07544918 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools);
  ExitGames_Client_Photon_StructWrapping_StructWrapperPools___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).wrapperPools = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).wrapperPools);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_01 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object);
  ExitGames_Client_Photon_NonAllocDictionary_byte__object____ctor
            (__this_01,capacity,
             (MethodInfo_3CC18A0 *)MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ctor);
  (__this->fields).paramDict = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).paramDict);
  return;
}


// ExitGames.Client.Photon.ParameterDictionary$$op_Implicit
// il2cpp: ExitGames_Client_Photon_NonAllocDictionary_byte__object__o* ExitGames_Client_Photon_ParameterDictionary__op_Implicit (ExitGames_Client_Photon_ParameterDictionary_o* value, const MethodInfo* method);
// 0x575db80

ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *
ExitGames_Client_Photon_ParameterDictionary__op_Implicit
          (ExitGames_Client_Photon_ParameterDictionary_o *value,MethodInfo *method)

{
  if (value == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (value->fields).paramDict;
}


// ExitGames.Client.Photon.ParameterDictionary$$System.Collections.Generic.IEnumerable<System.Collections.Generic.KeyValuePair<System.Byte,System.Object>>.GetEnumerator
// il2cpp: System_Collections_Generic_IEnumerator_KeyValuePair_byte__object___o* ExitGames_Client_Photon_ParameterDictionary__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_Byte_System_Object___GetEnumerator (ExitGames_Client_Photon_ParameterDictionary_o* __this, const MethodInfo* method);
// 0x575dba0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575dbef: nop 

System_Collections_Generic_IEnumerator_KeyValuePair_byte__object___o *
ExitGames_Client_Photon_ParameterDictionary__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_Byte_System_Object___GetEnumerator
          (ExitGames_Client_Photon_ParameterDictionary_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  VirtualInvokeData *pVVar3;
  Il2CppObject *pIVar4;
  ulong uVar5;
  long lVar6;
  
  if (Il2CppMethodInitialized_07544919 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_IEnumerable_KeyValuePair_byte_object);
    Il2CppMethodInitialized_07544919 = '\x01';
  }
  obj = (__this->fields).paramDict;
  if (obj == (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1 = (Il2CppClass *)obj->klass;
  uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar5 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar6 = 0;
    do {
      if (*(System_Collections_Generic_IEnumerable_KeyValuePair_byte__object___c **)
           ((long)&pIVar2->interfaceType + lVar6) ==
          TypeInfo_System_Collections_Generic_IEnumerable_KeyValuePair_byte_object) {
        pVVar3 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar6);
        goto label_0575dc1d;
      }
      lVar6 = lVar6 + 0x10;
    } while (uVar5 * 0x10 != lVar6);
  }
  pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)obj,
                      (Il2CppClass *)TypeInfo_System_Collections_Generic_IEnumerable_KeyValuePair_byte_object,
                      0);
label_0575dc1d:
  pIVar4 = (*pVVar3->methodPtr)((Il2CppObject *)obj,pVVar3->method);
  return (System_Collections_Generic_IEnumerator_KeyValuePair_byte__object___o *)pIVar4;
}


// ExitGames.Client.Photon.ParameterDictionary$$System.Collections.IEnumerable.GetEnumerator
// il2cpp: System_Collections_IEnumerator_o* ExitGames_Client_Photon_ParameterDictionary__System_Collections_IEnumerable_GetEnumerator (ExitGames_Client_Photon_ParameterDictionary_o* __this, const MethodInfo* method);
// 0x575dc30
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575dc7f: nop 

System_Collections_IEnumerator_o *
ExitGames_Client_Photon_ParameterDictionary__System_Collections_IEnumerable_GetEnumerator
          (ExitGames_Client_Photon_ParameterDictionary_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  VirtualInvokeData *pVVar3;
  Il2CppObject *pIVar4;
  ulong uVar5;
  long lVar6;
  
  if (Il2CppMethodInitialized_0754491a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_IEnumerable_KeyValuePair_byte_object);
    Il2CppMethodInitialized_0754491a = '\x01';
  }
  obj = (__this->fields).paramDict;
  if (obj == (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1 = (Il2CppClass *)obj->klass;
  uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar5 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar6 = 0;
    do {
      if (*(System_Collections_Generic_IEnumerable_KeyValuePair_byte__object___c **)
           ((long)&pIVar2->interfaceType + lVar6) ==
          TypeInfo_System_Collections_Generic_IEnumerable_KeyValuePair_byte_object) {
        pVVar3 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar6);
        goto label_0575dcad;
      }
      lVar6 = lVar6 + 0x10;
    } while (uVar5 * 0x10 != lVar6);
  }
  pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)obj,
                      (Il2CppClass *)TypeInfo_System_Collections_Generic_IEnumerable_KeyValuePair_byte_object,
                      0);
label_0575dcad:
  pIVar4 = (*pVVar3->methodPtr)((Il2CppObject *)obj,pVVar3->method);
  return (System_Collections_IEnumerator_o *)pIVar4;
}


// ExitGames.Client.Photon.ParameterDictionary$$GetEnumerator
// il2cpp: ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__o ExitGames_Client_Photon_ParameterDictionary__GetEnumerator (ExitGames_Client_Photon_ParameterDictionary_o* __this, const MethodInfo* method);
// 0x575dcc0

ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__o
ExitGames_Client_Photon_ParameterDictionary__GetEnumerator
          (ExitGames_Client_Photon_ParameterDictionary_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *__this_00;
  ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Fields EVar1;
  
  if (Il2CppMethodInitialized_0754491b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_GetEnumerator);
    Il2CppMethodInitialized_0754491b = '\x01';
  }
  __this_00 = (__this->fields).paramDict;
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  EVar1 = (ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Fields)
          ExitGames_Client_Photon_NonAllocDictionary_byte__object___GetEnumerator
                    (__this_00,
                     (MethodInfo_3CC22F0 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_GetEnumerator);
  return (ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__o)EVar1;
}


// ExitGames.Client.Photon.ParameterDictionary$$get_Item
// il2cpp: Il2CppObject* ExitGames_Client_Photon_ParameterDictionary__get_Item (ExitGames_Client_Photon_ParameterDictionary_o* __this, uint8_t key, const MethodInfo* method);
// 0x575dd00

Il2CppObject *
ExitGames_Client_Photon_ParameterDictionary__get_Item
          (ExitGames_Client_Photon_ParameterDictionary_o *__this,uint8_t key,MethodInfo *method)

{
  byte bVar1;
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *__this_00;
  Il2CppObject *pIVar2;
  Il2CppObject *pIVar3;
  
  if (Il2CppMethodInitialized_0754491c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_object);
    Il2CppMethodInitialized_0754491c = '\x01';
  }
  __this_00 = (__this->fields).paramDict;
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar2 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item
                     (__this_00,key,
                      (MethodInfo_3CC1B10 *)
                      MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Item);
  if (pIVar2 != (Il2CppObject *)0x0) {
    bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_object->_2).typeHierarchyDepth;
    if (bVar1 <= (pIVar2->klass->_2).typeHierarchyDepth) {
      pIVar3 = (Il2CppObject *)0x0;
      if ((pIVar2->klass->_2).typeHierarchy[(ulong)bVar1 - 1] ==
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_object) {
        pIVar3 = pIVar2;
      }
      goto label_0575dd84;
    }
  }
  pIVar3 = (Il2CppObject *)0x0;
label_0575dd84:
  if (pIVar3 != (Il2CppObject *)0x0) {
    pIVar2 = pIVar3;
  }
  return pIVar2;
}


// ExitGames.Client.Photon.ParameterDictionary$$set_Item
// il2cpp: void ExitGames_Client_Photon_ParameterDictionary__set_Item (ExitGames_Client_Photon_ParameterDictionary_o* __this, uint8_t key, Il2CppObject* value, const MethodInfo* method);
// 0x575dda0

void ExitGames_Client_Photon_ParameterDictionary__set_Item
               (ExitGames_Client_Photon_ParameterDictionary_o *__this,uint8_t key,Il2CppObject *value,
               MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *__this_00;
  
  if (Il2CppMethodInitialized_0754491d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item);
    Il2CppMethodInitialized_0754491d = '\x01';
  }
  __this_00 = (__this->fields).paramDict;
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item
            (__this_00,key,value,
             (MethodInfo_3CC1BE0 *)MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item)
  ;
  return;
}


// ExitGames.Client.Photon.ParameterDictionary$$get_Count
// il2cpp: int32_t ExitGames_Client_Photon_ParameterDictionary__get_Count (ExitGames_Client_Photon_ParameterDictionary_o* __this, const MethodInfo* method);
// 0x575ddf0

int32_t ExitGames_Client_Photon_ParameterDictionary__get_Count
                  (ExitGames_Client_Photon_ParameterDictionary_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *__this_00;
  int32_t iVar1;
  
  if (Il2CppMethodInitialized_0754491e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Count);
    Il2CppMethodInitialized_0754491e = '\x01';
  }
  __this_00 = (__this->fields).paramDict;
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Count
                    (__this_00,
                     (MethodInfo_3CC1870 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Count);
  return iVar1;
}


// ExitGames.Client.Photon.ParameterDictionary$$Clear
// il2cpp: void ExitGames_Client_Photon_ParameterDictionary__Clear (ExitGames_Client_Photon_ParameterDictionary_o* __this, const MethodInfo* method);
// 0x575de30

void ExitGames_Client_Photon_ParameterDictionary__Clear
               (ExitGames_Client_Photon_ParameterDictionary_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *__this_00;
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *__this_01;
  
  if (Il2CppMethodInitialized_0754491f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_Clear);
    Il2CppMethodInitialized_0754491f = '\x01';
  }
  __this_00 = (__this->fields).wrapperPools;
  if (__this_00 != (ExitGames_Client_Photon_StructWrapping_StructWrapperPools_o *)0x0) {
    ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Clear(__this_00,(MethodInfo *)0x0);
    __this_01 = (__this->fields).paramDict;
    if (__this_01 != (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
      ExitGames_Client_Photon_NonAllocDictionary_byte__object___Clear
                (__this_01,
                 (MethodInfo_3CC28B0 *)MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_Clear
                );
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.ParameterDictionary$$Add
// il2cpp: void ExitGames_Client_Photon_ParameterDictionary__Add (ExitGames_Client_Photon_ParameterDictionary_o* __this, uint8_t code, System_String_o* value, const MethodInfo* method);
// 0x575de80

void ExitGames_Client_Photon_ParameterDictionary__Add
               (ExitGames_Client_Photon_ParameterDictionary_o *__this,uint8_t code,System_String_o *value,
               MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *pEVar1;
  bool bVar2;
  System_String_o *pSVar3;
  uint8_t uStack_19;
  
  uStack_19 = code;
  if (Il2CppMethodInitialized_07544920 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&" already exists as key in ParameterDictionary");
    Il2CppMethodInitialized_07544920 = '\x01';
  }
  pEVar1 = (__this->fields).paramDict;
  if (pEVar1 != (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    bVar2 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey
                      (pEVar1,code,
                       (MethodInfo_3CC19E0 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
    if (bVar2) {
      pSVar3 = System_Byte__ToString(&uStack_19,(MethodInfo *)0x0);
      pSVar3 = System_String__Concat_52f0320(pSVar3," already exists as key in ParameterDictionary",(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
    }
    pEVar1 = (__this->fields).paramDict;
    if (pEVar1 != (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
      ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item
                (pEVar1,uStack_19,(Il2CppObject *)value,
                 (MethodInfo_3CC1BE0 *)
                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.ParameterDictionary$$Add
// il2cpp: void ExitGames_Client_Photon_ParameterDictionary__Add (ExitGames_Client_Photon_ParameterDictionary_o* __this, uint8_t code, ExitGames_Client_Photon_Hashtable_o* value, const MethodInfo* method);
// 0x575df70

void ExitGames_Client_Photon_ParameterDictionary__Add_565df70
               (ExitGames_Client_Photon_ParameterDictionary_o *__this,uint8_t code,
               ExitGames_Client_Photon_Hashtable_o *value,MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *pEVar1;
  bool bVar2;
  System_String_o *pSVar3;
  uint8_t uStack_19;
  
  uStack_19 = code;
  if (Il2CppMethodInitialized_07544921 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&" already exists as key in ParameterDictionary");
    Il2CppMethodInitialized_07544921 = '\x01';
  }
  pEVar1 = (__this->fields).paramDict;
  if (pEVar1 != (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    bVar2 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey
                      (pEVar1,code,
                       (MethodInfo_3CC19E0 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
    if (bVar2) {
      pSVar3 = System_Byte__ToString(&uStack_19,(MethodInfo *)0x0);
      pSVar3 = System_String__Concat_52f0320(pSVar3," already exists as key in ParameterDictionary",(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
    }
    pEVar1 = (__this->fields).paramDict;
    if (pEVar1 != (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
      ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item
                (pEVar1,uStack_19,(Il2CppObject *)value,
                 (MethodInfo_3CC1BE0 *)
                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.ParameterDictionary$$Add
// il2cpp: void ExitGames_Client_Photon_ParameterDictionary__Add (ExitGames_Client_Photon_ParameterDictionary_o* __this, uint8_t code, uint8_t value, const MethodInfo* method);
// 0x575e060
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575e108: jmp 0x575e1b2

void ExitGames_Client_Photon_ParameterDictionary__Add_565e060
               (ExitGames_Client_Photon_ParameterDictionary_o *__this,uint8_t code,uint8_t value,
               MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *pEVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__array *pEVar2;
  bool bVar3;
  System_String_o *pSVar4;
  uint8_t local_19;
  
  local_19 = code;
  if (Il2CppMethodInitialized_07544922 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools);
    il2cpp_codegen_initialize_runtime_metadata(&" already exists as key in ParameterDictionary");
    Il2CppMethodInitialized_07544922 = '\x01';
  }
  pEVar1 = (__this->fields).paramDict;
  if (pEVar1 == (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) goto label_0575e1b2;
  bVar3 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey
                    (pEVar1,code,
                     (MethodInfo_3CC19E0 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
  if (bVar3) {
    pSVar4 = System_Byte__ToString(&local_19,(MethodInfo *)0x0);
    pSVar4 = System_String__Concat_52f0320(pSVar4," already exists as key in ParameterDictionary",(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
    if ((TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools->_2).cctor_finished_or_no_cctor ==
        0) goto label_0575e166;
label_0575e0f9:
    pEVar2 = TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools->static_fields->
             mappedByteWrappers;
  }
  else {
    if ((TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools->_2).cctor_finished_or_no_cctor !=
        0) goto label_0575e0f9;
label_0575e166:
    il2cpp_codegen_runtime_class_init
              ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools);
    pEVar2 = TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools->static_fields->
             mappedByteWrappers;
  }
  if (pEVar2 != (ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__array *)0x0) {
    if ((uint)pEVar2->max_length <= (uint)value) {
      ThrowIndexOutOfRangeException();
    }
    pEVar1 = (__this->fields).paramDict;
    if (pEVar1 != (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
      ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item
                (pEVar1,local_19,(Il2CppObject *)pEVar2->m_Items[value],
                 (MethodInfo_3CC1BE0 *)
                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item);
      return;
    }
  }
label_0575e1b2:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.ParameterDictionary$$Add
// il2cpp: void ExitGames_Client_Photon_ParameterDictionary__Add (ExitGames_Client_Photon_ParameterDictionary_o* __this, uint8_t code, bool value, const MethodInfo* method);
// 0x575e1c0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575e269: jmp 0x575e314

void ExitGames_Client_Photon_ParameterDictionary__Add_565e1c0
               (ExitGames_Client_Photon_ParameterDictionary_o *__this,uint8_t code,bool value,
               MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *pEVar1;
  ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__array *pEVar2;
  bool bVar3;
  System_String_o *pSVar4;
  uint8_t uStack_19;
  
  uStack_19 = code;
  if (Il2CppMethodInitialized_07544923 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools);
    il2cpp_codegen_initialize_runtime_metadata(&" already exists as key in ParameterDictionary");
    Il2CppMethodInitialized_07544923 = '\x01';
  }
  pEVar1 = (__this->fields).paramDict;
  if (pEVar1 == (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) goto label_0575e314;
  bVar3 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey
                    (pEVar1,code,
                     (MethodInfo_3CC19E0 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
  if (bVar3) {
    pSVar4 = System_Byte__ToString(&uStack_19,(MethodInfo *)0x0);
    pSVar4 = System_String__Concat_52f0320(pSVar4," already exists as key in ParameterDictionary",(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
    if ((TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools->_2).cctor_finished_or_no_cctor ==
        0) goto label_0575e2c7;
label_0575e259:
    pEVar2 = TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools->static_fields->
             mappedBoolWrappers;
  }
  else {
    if ((TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools->_2).cctor_finished_or_no_cctor !=
        0) goto label_0575e259;
label_0575e2c7:
    il2cpp_codegen_runtime_class_init
              ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools);
    pEVar2 = TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapperPools->static_fields->
             mappedBoolWrappers;
  }
  if (pEVar2 != (ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__array *)0x0) {
    if ((uint)pEVar2->max_length <= (uint)value) {
      ThrowIndexOutOfRangeException();
    }
    pEVar1 = (__this->fields).paramDict;
    if (pEVar1 != (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
      ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item
                (pEVar1,uStack_19,(Il2CppObject *)pEVar2->m_Items[value],
                 (MethodInfo_3CC1BE0 *)
                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item);
      return;
    }
  }
label_0575e314:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.ParameterDictionary$$Add
// il2cpp: void ExitGames_Client_Photon_ParameterDictionary__Add (ExitGames_Client_Photon_ParameterDictionary_o* __this, uint8_t code, int16_t value, const MethodInfo* method);
// 0x575e320

void ExitGames_Client_Photon_ParameterDictionary__Add_565e320
               (ExitGames_Client_Photon_ParameterDictionary_o *__this,uint8_t code,int16_t value,
               MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *pEVar1;
  bool bVar2;
  System_String_o *pSVar3;
  Il2CppObject *value_00;
  uint8_t uStack_1b;
  int16_t iStack_1a;
  
  uStack_1b = code;
  if (Il2CppMethodInitialized_07544924 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&" already exists as key in ParameterDictionary");
    Il2CppMethodInitialized_07544924 = '\x01';
  }
  pEVar1 = (__this->fields).paramDict;
  if (pEVar1 != (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    bVar2 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey
                      (pEVar1,code,
                       (MethodInfo_3CC19E0 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
    if (bVar2) {
      pSVar3 = System_Byte__ToString(&uStack_1b,(MethodInfo *)0x0);
      pSVar3 = System_String__Concat_52f0320(pSVar3," already exists as key in ParameterDictionary",(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
      code = uStack_1b;
    }
    pEVar1 = (__this->fields).paramDict;
    iStack_1a = value;
    value_00 = il2cpp_vm_Object_Box(g_data_07556700,&iStack_1a);
    if (pEVar1 != (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
      ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item
                (pEVar1,code,value_00,
                 (MethodInfo_3CC1BE0 *)
                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.ParameterDictionary$$Add
// il2cpp: void ExitGames_Client_Photon_ParameterDictionary__Add (ExitGames_Client_Photon_ParameterDictionary_o* __this, uint8_t code, int32_t value, const MethodInfo* method);
// 0x575e430

void ExitGames_Client_Photon_ParameterDictionary__Add_565e430
               (ExitGames_Client_Photon_ParameterDictionary_o *__this,uint8_t code,int32_t value,
               MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *pEVar1;
  bool bVar2;
  System_String_o *pSVar3;
  Il2CppObject *value_00;
  uint8_t local_1d;
  int32_t local_1c;
  
  local_1d = code;
  if (Il2CppMethodInitialized_07544925 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&" already exists as key in ParameterDictionary");
    Il2CppMethodInitialized_07544925 = '\x01';
  }
  pEVar1 = (__this->fields).paramDict;
  if (pEVar1 != (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    bVar2 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey
                      (pEVar1,code,
                       (MethodInfo_3CC19E0 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
    if (bVar2) {
      pSVar3 = System_Byte__ToString(&local_1d,(MethodInfo *)0x0);
      pSVar3 = System_String__Concat_52f0320(pSVar3," already exists as key in ParameterDictionary",(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
      code = local_1d;
    }
    pEVar1 = (__this->fields).paramDict;
    local_1c = value;
    value_00 = il2cpp_vm_Object_Box(g_data_07556710,&local_1c);
    if (pEVar1 != (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
      ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item
                (pEVar1,code,value_00,
                 (MethodInfo_3CC1BE0 *)
                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.ParameterDictionary$$Add
// il2cpp: void ExitGames_Client_Photon_ParameterDictionary__Add (ExitGames_Client_Photon_ParameterDictionary_o* __this, uint8_t code, int64_t value, const MethodInfo* method);
// 0x575e540

void ExitGames_Client_Photon_ParameterDictionary__Add_565e540
               (ExitGames_Client_Photon_ParameterDictionary_o *__this,uint8_t code,int64_t value,
               MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *pEVar1;
  bool bVar2;
  System_String_o *pSVar3;
  Il2CppObject *value_00;
  uint8_t uStack_21;
  int64_t iStack_20;
  
  uStack_21 = code;
  if (Il2CppMethodInitialized_07544926 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&" already exists as key in ParameterDictionary");
    Il2CppMethodInitialized_07544926 = '\x01';
  }
  pEVar1 = (__this->fields).paramDict;
  if (pEVar1 != (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    bVar2 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey
                      (pEVar1,code,
                       (MethodInfo_3CC19E0 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
    if (bVar2) {
      pSVar3 = System_Byte__ToString(&uStack_21,(MethodInfo *)0x0);
      pSVar3 = System_String__Concat_52f0320(pSVar3," already exists as key in ParameterDictionary",(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
      code = uStack_21;
    }
    pEVar1 = (__this->fields).paramDict;
    iStack_20 = value;
    value_00 = il2cpp_vm_Object_Box(g_data_07556730,&iStack_20);
    if (pEVar1 != (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
      ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item
                (pEVar1,code,value_00,
                 (MethodInfo_3CC1BE0 *)
                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.ParameterDictionary$$Add
// il2cpp: void ExitGames_Client_Photon_ParameterDictionary__Add (ExitGames_Client_Photon_ParameterDictionary_o* __this, uint8_t code, Il2CppObject* value, const MethodInfo* method);
// 0x575e650

void ExitGames_Client_Photon_ParameterDictionary__Add_565e650
               (ExitGames_Client_Photon_ParameterDictionary_o *__this,uint8_t code,Il2CppObject *value,
               MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *pEVar1;
  bool bVar2;
  System_String_o *pSVar3;
  uint8_t local_19;
  
  local_19 = code;
  if (Il2CppMethodInitialized_07544927 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&" already exists as key in ParameterDictionary");
    Il2CppMethodInitialized_07544927 = '\x01';
  }
  pEVar1 = (__this->fields).paramDict;
  if (pEVar1 != (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    bVar2 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey
                      (pEVar1,code,
                       (MethodInfo_3CC19E0 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
    if (bVar2) {
      pSVar3 = System_Byte__ToString(&local_19,(MethodInfo *)0x0);
      pSVar3 = System_String__Concat_52f0320(pSVar3," already exists as key in ParameterDictionary",(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
    }
    pEVar1 = (__this->fields).paramDict;
    if (pEVar1 != (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
      ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item
                (pEVar1,local_19,value,
                 (MethodInfo_3CC1BE0 *)
                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_set_Item);
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.ParameterDictionary$$Unwrap<__Il2CppFullySharedGenericType>
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o ExitGames_Client_Photon_ParameterDictionary__Unwrap___Il2CppFullySharedGenericType_ (ExitGames_Client_Photon_ParameterDictionary_o* __this, uint8_t key, const MethodInfo_35A6390* method);
// 0x36a6390

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
ExitGames_Client_Photon_ParameterDictionary__Unwrap___Il2CppFullySharedGenericType_
          (ExitGames_Client_Photon_ParameterDictionary_o *__this,uint8_t key,MethodInfo_35A6390 *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *__this_00;
  undefined8 *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  MethodInfo_35A6390 *__dest;
  Il2CppRGCTXData *pIVar5;
  MethodInfo *in_RCX;
  void *extraout_RDX;
  void *__src;
  ulong __n;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UVar6;
  undefined8 uStack_50;
  Il2CppObject *local_48;
  void *local_40;
  MethodInfo_35A6390 *local_38;
  
  pIVar5 = (in_RCX->field7_0x38).rgctx_data;
  local_38 = method;
  if (pIVar5 == (Il2CppRGCTXData *)0x0) {
    uStack_50 = 0x36a63c3;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Item);
    pIVar5 = (in_RCX->field7_0x38).rgctx_data;
    if (pIVar5 == (Il2CppRGCTXData *)0x0) {
      uStack_50 = 0x36a63d4;
      il2cpp_codegen_rgctx_method_init(in_RCX);
      pIVar5 = (in_RCX->field7_0x38).rgctx_data;
    }
  }
  __n = (ulong)((pIVar5[1].klass)->_2).stack_slot_size;
  lVar4 = -(__n + 0xf & 0xfffffffffffffff0);
  __src = (void *)((long)&local_48 + lVar4);
  __this_00 = (__this->fields).paramDict;
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    *(undefined8 *)((long)&uStack_50 + lVar4) = 0x36a6452;
    ThrowNullReferenceException();
  }
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x36a6411;
  local_48 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item
                       (__this_00,key,
                        (MethodInfo_3CC1B10 *)
                        MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Item);
  puVar1 = *(undefined8 **)(in_RCX->field7_0x38).methodMetadataHandle;
  uVar2 = *puVar1;
  pcVar3 = (code *)puVar1[2];
  local_40 = __src;
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x36a642f;
  (*pcVar3)(uVar2,puVar1,0,&local_48,__src);
  __dest = local_38;
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x36a643e;
  UVar6.klass = memcpy(__dest,__src,__n);
  UVar6.monitor = extraout_RDX;
  return UVar6;
}


// ExitGames.Client.Photon.ParameterDictionary$$Get<__Il2CppFullySharedGenericType>
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o ExitGames_Client_Photon_ParameterDictionary__Get___Il2CppFullySharedGenericType_ (ExitGames_Client_Photon_ParameterDictionary_o* __this, uint8_t key, const MethodInfo_35A5E70* method);
// 0x36a5e70

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
ExitGames_Client_Photon_ParameterDictionary__Get___Il2CppFullySharedGenericType_
          (ExitGames_Client_Photon_ParameterDictionary_o *__this,uint8_t key,MethodInfo_35A5E70 *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *__this_00;
  undefined8 *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  MethodInfo_35A5E70 *__dest;
  Il2CppRGCTXData *pIVar5;
  MethodInfo *in_RCX;
  void *extraout_RDX;
  void *__src;
  ulong __n;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UVar6;
  undefined8 uStack_50;
  Il2CppObject *pIStack_48;
  void *pvStack_40;
  MethodInfo_35A5E70 *pMStack_38;
  
  pIVar5 = (in_RCX->field7_0x38).rgctx_data;
  pMStack_38 = method;
  if (pIVar5 == (Il2CppRGCTXData *)0x0) {
    uStack_50 = 0x36a5ea3;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Item);
    pIVar5 = (in_RCX->field7_0x38).rgctx_data;
    if (pIVar5 == (Il2CppRGCTXData *)0x0) {
      uStack_50 = 0x36a5eb4;
      il2cpp_codegen_rgctx_method_init(in_RCX);
      pIVar5 = (in_RCX->field7_0x38).rgctx_data;
    }
  }
  __n = (ulong)((pIVar5[1].klass)->_2).stack_slot_size;
  lVar4 = -(__n + 0xf & 0xfffffffffffffff0);
  __src = (void *)((long)&pIStack_48 + lVar4);
  __this_00 = (__this->fields).paramDict;
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    *(undefined8 *)((long)&uStack_50 + lVar4) = 0x36a5f32;
    ThrowNullReferenceException();
  }
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x36a5ef1;
  pIStack_48 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item
                         (__this_00,key,
                          (MethodInfo_3CC1B10 *)
                          MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Item);
  puVar1 = *(undefined8 **)(in_RCX->field7_0x38).methodMetadataHandle;
  uVar2 = *puVar1;
  pcVar3 = (code *)puVar1[2];
  pvStack_40 = __src;
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x36a5f0f;
  (*pcVar3)(uVar2,puVar1,0,&pIStack_48,__src);
  __dest = pMStack_38;
  *(undefined8 *)((long)&uStack_50 + lVar4) = 0x36a5f1e;
  UVar6.klass = memcpy(__dest,__src,__n);
  UVar6.monitor = extraout_RDX;
  return UVar6;
}


// ExitGames.Client.Photon.ParameterDictionary$$ContainsKey
// il2cpp: bool ExitGames_Client_Photon_ParameterDictionary__ContainsKey (ExitGames_Client_Photon_ParameterDictionary_o* __this, uint8_t key, const MethodInfo* method);
// 0x575e740

bool ExitGames_Client_Photon_ParameterDictionary__ContainsKey
               (ExitGames_Client_Photon_ParameterDictionary_o *__this,uint8_t key,MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *__this_00;
  bool bVar1;
  
  if (Il2CppMethodInitialized_07544928 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
    Il2CppMethodInitialized_07544928 = '\x01';
  }
  __this_00 = (__this->fields).paramDict;
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey
                    (__this_00,key,
                     (MethodInfo_3CC19E0 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_ContainsKey);
  return bVar1;
}


// ExitGames.Client.Photon.ParameterDictionary$$TryGetObject
// il2cpp: Il2CppObject* ExitGames_Client_Photon_ParameterDictionary__TryGetObject (ExitGames_Client_Photon_ParameterDictionary_o* __this, uint8_t key, const MethodInfo* method);
// 0x575e790

Il2CppObject *
ExitGames_Client_Photon_ParameterDictionary__TryGetObject
          (ExitGames_Client_Photon_ParameterDictionary_o *__this,uint8_t key,MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *__this_00;
  bool bVar1;
  Il2CppObject *pIStack_18;
  
  if (Il2CppMethodInitialized_07544929 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_TryGetValue);
    Il2CppMethodInitialized_07544929 = '\x01';
  }
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (__this->fields).paramDict;
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___TryGetValue
                    (__this_00,key,&pIStack_18,
                     (MethodInfo_3CC1AA0 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_TryGetValue);
  if (bVar1) {
    return pIStack_18;
  }
  return (Il2CppObject *)0x0;
}


// ExitGames.Client.Photon.ParameterDictionary$$TryGetValue
// il2cpp: bool ExitGames_Client_Photon_ParameterDictionary__TryGetValue (ExitGames_Client_Photon_ParameterDictionary_o* __this, uint8_t key, Il2CppObject** value, const MethodInfo* method);
// 0x575e800

bool ExitGames_Client_Photon_ParameterDictionary__TryGetValue
               (ExitGames_Client_Photon_ParameterDictionary_o *__this,uint8_t key,Il2CppObject **value,
               MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *__this_00;
  bool bVar1;
  
  if (Il2CppMethodInitialized_0754492a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_TryGetValue);
    Il2CppMethodInitialized_0754492a = '\x01';
  }
  __this_00 = (__this->fields).paramDict;
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___TryGetValue
                    (__this_00,key,value,
                     (MethodInfo_3CC1AA0 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_TryGetValue);
  return bVar1;
}


// ExitGames.Client.Photon.ParameterDictionary$$TryGetValue<int>
// il2cpp: bool ExitGames_Client_Photon_ParameterDictionary__TryGetValue_int_ (ExitGames_Client_Photon_ParameterDictionary_o* __this, uint8_t key, int32_t* value, const MethodInfo_35A5F40* method);
// 0x36a5f40

bool ExitGames_Client_Photon_ParameterDictionary__TryGetValue_int_
               (ExitGames_Client_Photon_ParameterDictionary_o *__this,uint8_t key,int32_t *value,
               MethodInfo_35A5F40 *method)

{
  byte bVar1;
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *__this_00;
  Il2CppClass *pIVar2;
  bool bVar3;
  int32_t iVar4;
  Il2CppClass *pIVar5;
  int32_t *piVar6;
  Il2CppClass *pIVar7;
  Il2CppClass *local_30;
  
  if (method->rgctx_data == (MethodInfo_35A5F40_RGCTXs *)0x0) {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_object);
    if (method->rgctx_data == (MethodInfo_35A5F40_RGCTXs *)0x0) {
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
    }
  }
  local_30 = (Il2CppClass *)0x0;
  __this_00 = (__this->fields).paramDict;
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
label_036a609f:
    ThrowNullReferenceException();
  }
  bVar3 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___TryGetValue
                    (__this_00,key,(Il2CppObject **)&local_30,
                     (MethodInfo_3CC1AA0 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_TryGetValue);
  pIVar7 = local_30;
  if (bVar3) {
    pIVar5 = method->rgctx_data->_3_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
    if (((pIVar5->_2).bitflags1 & 1) == 0) {
      pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
    }
    if (pIVar7 != (Il2CppClass *)0x0) {
      pIVar2 = (pIVar7->_1).image;
      bVar1 = (pIVar5->_2).typeHierarchyDepth;
      if ((bVar1 <= (pIVar2->_2).typeHierarchyDepth) &&
         ((pIVar2->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar5)) {
        iVar4 = *(int32_t *)&(pIVar7->_1).byval_arg.field_0xc;
        goto label_036a6087;
      }
    }
    pIVar7 = local_30;
    if (local_30 != (Il2CppClass *)0x0) {
      pIVar5 = (local_30->_1).image;
      bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_object->_2).typeHierarchyDepth;
      if ((bVar1 <= (pIVar5->_2).typeHierarchyDepth) &&
         ((pIVar5->_2).typeHierarchy[(ulong)bVar1 - 1] ==
          (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_object)) {
        pIVar7 = (local_30->_1).this_arg.data;
      }
    }
    pIVar5 = method->rgctx_data->_2_T;
    if (((pIVar5->_2).bitflags1 & 1) == 0) {
      pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
    }
    if (pIVar7 == (Il2CppClass *)0x0) goto label_036a609f;
    if ((((pIVar7->_1).image)->_1).element_class != (pIVar5->_1).element_class) {
      il2cpp_codegen_raise_invalid_cast_exception(pIVar7,pIVar5);
    }
    piVar6 = il2cpp_vm_Object_Unbox((Il2CppObject *)pIVar7);
    iVar4 = *piVar6;
  }
  else {
    iVar4 = System_Activator__CreateInstance_int_
                      ((MethodInfo_333B310 *)method->rgctx_data->_1_System_Activator_CreateInstance_T_);
  }
label_036a6087:
  *value = iVar4;
  return bVar3;
}


// ExitGames.Client.Photon.ParameterDictionary$$TryGetValue<__Il2CppFullySharedGenericStructType>
// il2cpp: bool ExitGames_Client_Photon_ParameterDictionary__TryGetValue___Il2CppFullySharedGenericStructType_ (ExitGames_Client_Photon_ParameterDictionary_o* __this, uint8_t key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericStructType_o* value, const MethodInfo_35A60B0* method);
// 0x36a60b0
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x36a62c6: mov rsi, qword ptr [rbp - 0x30]
// asm:   0x36a62ca: mov rdx, rbx
// asm:   0x36a62e4: mov r14, rax
// asm:   0x36a62e7: test cl, 1
// asm:   0x36a62f0: jmp 0x36a6256
// asm:   0x36a6345: jmp 0x36a62c6

bool ExitGames_Client_Photon_ParameterDictionary__TryGetValue___Il2CppFullySharedGenericStructType_
               (ExitGames_Client_Photon_ParameterDictionary_o *__this,uint8_t key,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericStructType_o *value,MethodInfo_35A60B0 *method)

{
  byte bVar1;
  ushort uVar2;
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *__this_00;
  Il2CppClass *pIVar3;
  MethodInfo *pMVar4;
  Il2CppMethodPointer pIVar5;
  InvokerMethod pIVar6;
  long lVar7;
  undefined1 *puVar8;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericStructType_o *pUVar9;
  bool bVar10;
  MethodInfo_35A60B0_RGCTXs *pMVar11;
  Il2CppClass *pIVar12;
  void *pvVar13;
  Il2CppClass *pIVar14;
  undefined1 *__src;
  Il2CppClass *obj;
  undefined1 *puVar15;
  ulong __n;
  undefined8 uStack_50;
  undefined1 *puStack_48;
  Il2CppClass *pIStack_40;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericStructType_o *pUStack_38;
  
  pMVar11 = method->rgctx_data;
  pUStack_38 = value;
  if (pMVar11 == (MethodInfo_35A60B0_RGCTXs *)0x0) {
    uStack_50 = 0x36a60e3;
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_TryGetValue);
    uStack_50 = 0x36a60ef;
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_object);
    pMVar11 = method->rgctx_data;
    if (pMVar11 == (MethodInfo_35A60B0_RGCTXs *)0x0) {
      uStack_50 = 0x36a6100;
      il2cpp_codegen_rgctx_method_init((MethodInfo *)method);
      pMVar11 = method->rgctx_data;
    }
  }
  __n = (ulong)(pMVar11->_2_T->_2).stack_slot_size;
  lVar7 = -(__n + 0xf & 0xfffffffffffffff0);
  __src = (undefined1 *)((long)&puStack_48 + lVar7);
  pIStack_40 = (Il2CppClass *)0x0;
  __this_00 = (__this->fields).paramDict;
  puVar15 = __src;
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) goto label_036a6388;
  *(undefined8 *)((long)&uStack_50 + lVar7) = 0x36a614d;
  bVar10 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___TryGetValue
                     (__this_00,key,(Il2CppObject **)&pIStack_40,
                      (MethodInfo_3CC1AA0 *)
                      MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_TryGetValue);
  pIVar14 = pIStack_40;
  puVar15 = (undefined1 *)((long)&puStack_48 + lVar7);
  if (!bVar10) {
    pMVar4 = method->rgctx_data->_1_System_Activator_CreateInstance_T_;
    pIVar5 = pMVar4->methodPointer;
    pIVar6 = pMVar4->invoker_method;
    puStack_48 = __src;
    *(undefined8 *)((long)&uStack_50 + lVar7) = 0x36a629e;
    (*pIVar6)(pIVar5,pMVar4,(void *)0x0,&puStack_48,__src);
    pUVar9 = pUStack_38;
    *(undefined8 *)((long)&uStack_50 + lVar7) = 0x36a62ad;
    memcpy(pUVar9,__src,__n);
    puVar15 = (undefined1 *)((long)&puStack_48 + lVar7);
    pIVar14 = method->rgctx_data->_2_T;
    bVar1 = (pIVar14->_2).bitflags1;
    puVar8 = (undefined1 *)((long)&puStack_48 + lVar7);
joined_r0x036a62bc:
    if ((bVar1 & 1) == 0) {
      *(undefined8 *)(puVar8 + -8) = 0x36a62c3;
      pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
      puVar15 = puVar8;
    }
    goto label_036a62cd;
  }
  pIVar12 = method->rgctx_data->_3_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_;
  if (((pIVar12->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)((long)&uStack_50 + lVar7) = 0x36a6175;
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    puVar15 = (undefined1 *)((long)&puStack_48 + lVar7);
  }
  obj = pIStack_40;
  if (pIVar14 != (Il2CppClass *)0x0) {
    pIVar3 = (pIVar14->_1).image;
    bVar1 = (pIVar12->_2).typeHierarchyDepth;
    if ((bVar1 <= (pIVar3->_2).typeHierarchyDepth) &&
       ((pIVar3->_2).typeHierarchy[(ulong)bVar1 - 1] == pIVar12)) {
      pvVar13 = (method->rgctx_data->_3_ExitGames_Client_Photon_StructWrapping_StructWrapper_T_->_1).fields;
      *(undefined8 *)(puVar15 + -8) = 0x36a6310;
      pvVar13 = il2cpp_codegen_get_instance_field_data_pointer(pIVar14,(void *)((long)pvVar13 + 0x40));
      *(undefined8 *)(puVar15 + -8) = 0x36a6321;
      memcpy(__src,pvVar13,__n);
      pUVar9 = pUStack_38;
      *(undefined8 *)(puVar15 + -8) = 0x36a6330;
      memmove(pUVar9,pvVar13,__n);
      pIVar14 = method->rgctx_data->_2_T;
      bVar1 = (pIVar14->_2).bitflags1;
      puVar8 = puVar15;
      goto joined_r0x036a62bc;
    }
  }
  if (pIStack_40 == (Il2CppClass *)0x0) {
label_036a61d5:
    pIVar12 = method->rgctx_data->_2_T;
    if (((pIVar12->_2).bitflags1 & 1) == 0) {
      *(undefined8 *)(puVar15 + -8) = 0x36a61ee;
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    }
    if (obj == (Il2CppClass *)0x0) {
label_036a6388:
      *(undefined8 *)(puVar15 + -8) = 0x36a638d;
      ThrowNullReferenceException();
    }
    if ((((obj->_1).image)->_1).element_class != (pIVar12->_1).element_class) goto label_036a637d;
  }
  else {
    pIVar14 = (pIStack_40->_1).image;
    bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_object->_2).typeHierarchyDepth;
    if (((pIVar14->_2).typeHierarchyDepth < bVar1) ||
       ((pIVar14->_2).typeHierarchy[(ulong)bVar1 - 1] !=
        (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper_object))
    goto label_036a61d5;
    obj = (pIStack_40->_1).this_arg.data;
    pIVar12 = method->rgctx_data->_2_T;
    if (((pIVar12->_2).bitflags1 & 1) == 0) {
      *(undefined8 *)(puVar15 + -8) = 0x36a6367;
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    }
    if (obj == (Il2CppClass *)0x0) goto label_036a6388;
    if ((((obj->_1).image)->_1).element_class != (pIVar12->_1).element_class) goto label_036a637d;
  }
  *(undefined8 *)(puVar15 + -8) = 0x36a6210;
  pvVar13 = il2cpp_vm_Object_Unbox((Il2CppObject *)obj);
  pUVar9 = pUStack_38;
  *(undefined8 *)(puVar15 + -8) = 0x36a621f;
  memcpy(pUVar9,pvVar13,__n);
  pIVar12 = method->rgctx_data->_2_T;
  uVar2._0_1_ = (pIVar12->_2).bitflags1;
  uVar2._1_1_ = (pIVar12->_2).bitflags2;
  pIVar14 = pIVar12;
  if ((uVar2 & 1) == 0) {
    *(undefined8 *)(puVar15 + -8) = 0x36a623f;
    pIVar14 = il2cpp_codegen_class_init_checked(pIVar12);
    pIVar12 = method->rgctx_data->_2_T;
    uVar2._0_1_ = (pIVar12->_2).bitflags1;
    uVar2._1_1_ = (pIVar12->_2).bitflags2;
  }
  if ((uVar2 & 1) == 0) {
    *(undefined8 *)(puVar15 + -8) = 0x36a625e;
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
  }
  if ((((obj->_1).image)->_1).element_class == (pIVar12->_1).element_class) {
    *(undefined8 *)(puVar15 + -8) = 0x36a6277;
    __src = il2cpp_vm_Object_Unbox((Il2CppObject *)obj);
label_036a62cd:
    pUVar9 = pUStack_38;
    *(undefined8 *)(puVar15 + -8) = 0x36a62d2;
    il2cpp_runtime_helper_030d5fd0(pIVar14,pUVar9,__src);
    return bVar10;
  }
label_036a637d:
  *(undefined8 *)(puVar15 + -8) = 0x36a6388;
  il2cpp_codegen_raise_invalid_cast_exception(obj,pIVar12);
}


// ExitGames.Client.Photon.ParameterDictionary$$ToStringFull
// il2cpp: System_String_o* ExitGames_Client_Photon_ParameterDictionary__ToStringFull (ExitGames_Client_Photon_ParameterDictionary_o* __this, bool includeTypes, const MethodInfo* method);
// 0x575e850

System_String_o *
ExitGames_Client_Photon_ParameterDictionary__ToStringFull
          (ExitGames_Client_Photon_ParameterDictionary_o *__this,bool includeTypes,MethodInfo *method)

{
  uint32_t uVar1;
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *dictionary;
  System_String_o *pSVar2;
  
  if (Il2CppMethodInitialized_0754492b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    il2cpp_codegen_initialize_runtime_metadata(&"(ParameterDictionary){0}");
    Il2CppMethodInitialized_0754492b = '\x01';
  }
  dictionary = (__this->fields).paramDict;
  uVar1 = (TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor;
  if (includeTypes) {
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    }
    pSVar2 = ExitGames_Client_Photon_SupportClass__DictionaryToString_5685460
                       (dictionary,true,(MethodInfo *)0x0);
    pSVar2 = System_String__Format("(ParameterDictionary){0}",(Il2CppObject *)pSVar2,(MethodInfo *)0x0);
    return pSVar2;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
  }
  pSVar2 = ExitGames_Client_Photon_SupportClass__DictionaryToString_5685460
                     (dictionary,false,(MethodInfo *)0x0);
  return pSVar2;
}


