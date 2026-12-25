// Type: ExitGames.Client.Photon.DictionaryEntryEnumerator
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/DictionaryEntryEnumerator.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.DictionaryEntryEnumerator$$.ctor
// il2cpp: void ExitGames_Client_Photon_DictionaryEntryEnumerator___ctor (ExitGames_Client_Photon_DictionaryEntryEnumerator_o __this, System_Collections_Generic_Dictionary_Enumerator_object__object__o original, const MethodInfo* method);
// 0x574ef50

void ExitGames_Client_Photon_DictionaryEntryEnumerator___ctor
               (ExitGames_Client_Photon_DictionaryEntryEnumerator_o *__this,
               System_Collections_Generic_Dictionary_Enumerator_object__object__o original,MethodInfo *method)

{
  (__this->fields).enumerator.fields._getEnumeratorRetType = original.fields._getEnumeratorRetType;
  *(undefined4 *)&(__this->fields).enumerator.fields.field_0x24 = original.fields._36_4_;
  (__this->fields).enumerator.fields._current.fields.key = original.fields._current.fields.key;
  (__this->fields).enumerator.fields._current.fields.value = original.fields._current.fields.value;
  (__this->fields).enumerator.fields._dictionary = original.fields._dictionary;
  (__this->fields).enumerator.fields._version = original.fields._version;
  (__this->fields).enumerator.fields._index = original.fields._index;
  Il2CppCodeGenWriteBarrier((void **)__this);
  return;
}


// ExitGames.Client.Photon.DictionaryEntryEnumerator$$System.Collections.IEnumerator.get_Current
// il2cpp: Il2CppObject* ExitGames_Client_Photon_DictionaryEntryEnumerator__System_Collections_IEnumerator_get_Current (ExitGames_Client_Photon_DictionaryEntryEnumerator_o __this, const MethodInfo* method);
// 0x574f6f0

Il2CppObject *
ExitGames_Client_Photon_DictionaryEntryEnumerator__System_Collections_IEnumerator_get_Current
          (ExitGames_Client_Photon_DictionaryEntryEnumerator_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  System_Collections_DictionaryEntry_o local_28;
  Il2CppObject *local_18;
  Il2CppObject *pIStack_10;
  
  if (Il2CppMethodInitialized_075448ce == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_DictionaryEntry);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_object_object_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_object_object_get_Key);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_object_object_get_Value);
    Il2CppMethodInitialized_075448ce = '\x01';
  }
  local_28.fields._key = (Il2CppObject *)0x0;
  local_28.fields._value = (Il2CppObject *)0x0;
  System_Collections_DictionaryEntry___ctor
            (&local_28,(__this->fields).enumerator.fields._current.fields.key,
             (__this->fields).enumerator.fields._current.fields.value,(MethodInfo *)0x0);
  local_18 = local_28.fields._key;
  pIStack_10 = local_28.fields._value;
  pIVar1 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_System_Collections_DictionaryEntry,&local_18);
  return pIVar1;
}


// ExitGames.Client.Photon.DictionaryEntryEnumerator$$get_Current
// il2cpp: System_Collections_DictionaryEntry_o ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Current (ExitGames_Client_Photon_DictionaryEntryEnumerator_o __this, const MethodInfo* method);
// 0x574f780

System_Collections_DictionaryEntry_o
ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Current
          (ExitGames_Client_Photon_DictionaryEntryEnumerator_o *__this,MethodInfo *method)

{
  System_Collections_DictionaryEntry_Fields SVar1;
  System_Collections_DictionaryEntry_o local_18;
  
  if (Il2CppMethodInitialized_075448cf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_object_object_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_object_object_get_Key);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_object_object_get_Value);
    Il2CppMethodInitialized_075448cf = '\x01';
  }
  local_18.fields._key = (Il2CppObject *)0x0;
  local_18.fields._value = (Il2CppObject *)0x0;
  System_Collections_DictionaryEntry___ctor
            (&local_18,(__this->fields).enumerator.fields._current.fields.key,
             (__this->fields).enumerator.fields._current.fields.value,(MethodInfo *)0x0);
  SVar1._value = local_18.fields._value;
  SVar1._key = local_18.fields._key;
  return (System_Collections_DictionaryEntry_o)SVar1;
}


// ExitGames.Client.Photon.DictionaryEntryEnumerator$$get_Key
// il2cpp: Il2CppObject* ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Key (ExitGames_Client_Photon_DictionaryEntryEnumerator_o __this, const MethodInfo* method);
// 0x574f7f0

Il2CppObject *
ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Key
          (ExitGames_Client_Photon_DictionaryEntryEnumerator_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_075448d0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_object_object_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_object_object_get_Key);
    Il2CppMethodInitialized_075448d0 = '\x01';
  }
  return (__this->fields).enumerator.fields._current.fields.key;
}


// ExitGames.Client.Photon.DictionaryEntryEnumerator$$get_Value
// il2cpp: Il2CppObject* ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Value (ExitGames_Client_Photon_DictionaryEntryEnumerator_o __this, const MethodInfo* method);
// 0x574f830

Il2CppObject *
ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Value
          (ExitGames_Client_Photon_DictionaryEntryEnumerator_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_075448d1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_object_object_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_object_object_get_Value);
    Il2CppMethodInitialized_075448d1 = '\x01';
  }
  return (__this->fields).enumerator.fields._current.fields.value;
}


// ExitGames.Client.Photon.DictionaryEntryEnumerator$$MoveNext
// il2cpp: bool ExitGames_Client_Photon_DictionaryEntryEnumerator__MoveNext (ExitGames_Client_Photon_DictionaryEntryEnumerator_o __this, const MethodInfo* method);
// 0x574f870

bool ExitGames_Client_Photon_DictionaryEntryEnumerator__MoveNext
               (ExitGames_Client_Photon_DictionaryEntryEnumerator_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  if (Il2CppMethodInitialized_075448d2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_object_object_MoveNext);
    Il2CppMethodInitialized_075448d2 = '\x01';
  }
  bVar1 = System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext
                    ((System_Collections_Generic_Dictionary_Enumerator_object__object__o *)__this,
                     (MethodInfo_4CE66D0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_Enumerator_object_object_MoveNext);
  return bVar1;
}


// ExitGames.Client.Photon.DictionaryEntryEnumerator$$Reset
// il2cpp: void ExitGames_Client_Photon_DictionaryEntryEnumerator__Reset (ExitGames_Client_Photon_DictionaryEntryEnumerator_o __this, const MethodInfo* method);
// 0x574f8b0

void ExitGames_Client_Photon_DictionaryEntryEnumerator__Reset
               (ExitGames_Client_Photon_DictionaryEntryEnumerator_o *__this,MethodInfo *method)

{
  Il2CppObject *obj;
  System_Collections_Generic_Dictionary_Enumerator_object__object__o *__this_00;
  System_Collections_Generic_Dictionary_TKey__TValue__o *local_38;
  undefined8 uStack_30;
  Il2CppObject *local_28;
  Il2CppObject *pIStack_20;
  undefined8 local_18;
  
  if (Il2CppMethodInitialized_075448d3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_Enumerator_object_object_System_Collections_IEnumerator_Re
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_Enumerator_object_object);
    Il2CppMethodInitialized_075448d3 = '\x01';
  }
  local_18 = *(undefined8 *)&(__this->fields).enumerator.fields._getEnumeratorRetType;
  local_38 = (__this->fields).enumerator.fields._dictionary;
  uStack_30._0_4_ = (__this->fields).enumerator.fields._version;
  uStack_30._4_4_ = (__this->fields).enumerator.fields._index;
  local_28 = (__this->fields).enumerator.fields._current.fields.key;
  pIStack_20 = (__this->fields).enumerator.fields._current.fields.value;
  obj = il2cpp_vm_Object_Box
                  ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_Enumerator_object_object,
                   &local_38);
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  if ((obj->klass->_1).element_class !=
      (TypeInfo_System_Collections_Generic_Dictionary_Enumerator_object_object->_1).element_class) {
    il2cpp_codegen_raise_invalid_cast_exception(obj);
  }
  __this_00 = il2cpp_vm_Object_Unbox(obj);
  System_Collections_Generic_Dictionary_Enumerator_object__object___System_Collections_IEnumerator_Reset
            (__this_00,
             (MethodInfo_4CE6950 *)
             MethodInfo_System_Collections_Generic_Dictionary_Enumerator_object_object_System_Collections_IEnumerator_Re
            );
  return;
}


// ExitGames.Client.Photon.DictionaryEntryEnumerator$$Dispose
// il2cpp: void ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose (ExitGames_Client_Photon_DictionaryEntryEnumerator_o __this, const MethodInfo* method);
// 0x574f950

void ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose
               (ExitGames_Client_Photon_DictionaryEntryEnumerator_o *__this,MethodInfo *method)

{
  return;
}


