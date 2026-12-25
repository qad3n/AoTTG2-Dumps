// Type: ExitGames.Client.Photon.Hashtable
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/Hashtable.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.Hashtable$$GetBoxedByte
// il2cpp: Il2CppObject* ExitGames_Client_Photon_Hashtable__GetBoxedByte (uint8_t value, const MethodInfo* method);
// 0x574e840

Il2CppObject * ExitGames_Client_Photon_Hashtable__GetBoxedByte(uint8_t value,MethodInfo *method)

{
  uint32_t uVar1;
  System_Object_array *pSVar2;
  
  if (Il2CppMethodInitialized_075448be == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_075448be = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
    pSVar2 = TypeInfo_ExitGames_Client_Photon_Hashtable->static_fields->boxedByte;
  }
  else {
    pSVar2 = *(System_Object_array **)
              ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)->static_fields;
  }
  if (pSVar2 == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)pSVar2->max_length <= (uint)value) {
    ThrowIndexOutOfRangeException();
  }
  return pSVar2->m_Items[value];
}


// ExitGames.Client.Photon.Hashtable$$.cctor
// il2cpp: void ExitGames_Client_Photon_Hashtable___cctor (const MethodInfo* method);
// 0x574e8d0

void ExitGames_Client_Photon_Hashtable___cctor(MethodInfo *method)

{
  undefined8 in_RAX;
  System_Object_array *pSVar1;
  Il2CppObject *pIVar2;
  Il2CppObject *pIVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_075448bf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    Il2CppMethodInitialized_075448bf = '\x01';
  }
  pSVar1 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,0x100);
  TypeInfo_ExitGames_Client_Photon_Hashtable->static_fields->boxedByte = pSVar1;
  Il2CppCodeGenWriteBarrier(&TypeInfo_ExitGames_Client_Photon_Hashtable->static_fields->boxedByte);
  lVar5 = 0x20;
  uVar4 = 0;
  while( true ) {
    pSVar1 = TypeInfo_ExitGames_Client_Photon_Hashtable->static_fields->boxedByte;
    uStack_38 = CONCAT17((char)uVar4,(undefined7)uStack_38);
    pIVar2 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_38 + 7));
    if (pSVar1 == (System_Object_array *)0x0) {
      ThrowNullReferenceException();
    }
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((pSVar1->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) {
        pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
      }
    }
    if ((uint)pSVar1->max_length <= uVar4) break;
    *(Il2CppObject **)((long)pSVar1->m_Items + lVar5 + -0x20) = pIVar2;
    Il2CppCodeGenWriteBarrier((void **)((long)pSVar1->m_Items + lVar5 + -0x20));
    uVar4 = uVar4 + 1;
    lVar5 = lVar5 + 8;
    if (uVar4 == 0x100) {
      return;
    }
  }
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.Hashtable$$.ctor
// il2cpp: void ExitGames_Client_Photon_Hashtable___ctor (ExitGames_Client_Photon_Hashtable_o* __this, const MethodInfo* method);
// 0x574ea00

void ExitGames_Client_Photon_Hashtable___ctor(ExitGames_Client_Photon_Hashtable_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_075448c0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_ctor);
    Il2CppMethodInitialized_075448c0 = '\x01';
  }
  System_Collections_Generic_Dictionary_object__object____ctor
            ((System_Collections_Generic_Dictionary_object__object__o *)__this,
             (MethodInfo_4AAC8D0 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_ctor);
  return;
}


// ExitGames.Client.Photon.Hashtable$$.ctor
// il2cpp: void ExitGames_Client_Photon_Hashtable___ctor (ExitGames_Client_Photon_Hashtable_o* __this, int32_t x, const MethodInfo* method);
// 0x574ea40

void ExitGames_Client_Photon_Hashtable___ctor_564ea40
               (ExitGames_Client_Photon_Hashtable_o *__this,int32_t x,MethodInfo *method)

{
  if (Il2CppMethodInitialized_075448c1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_ctor_718aa10);
    Il2CppMethodInitialized_075448c1 = '\x01';
  }
  System_Collections_Generic_Dictionary_object__object____ctor_4aac930
            ((System_Collections_Generic_Dictionary_object__object__o *)__this,x,
             (MethodInfo_4AAC930 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_ctor_718aa10
            );
  return;
}


// ExitGames.Client.Photon.Hashtable$$get_Item
// il2cpp: Il2CppObject* ExitGames_Client_Photon_Hashtable__get_Item (ExitGames_Client_Photon_Hashtable_o* __this, Il2CppObject* key, const MethodInfo* method);
// 0x574ea80

Il2CppObject *
ExitGames_Client_Photon_Hashtable__get_Item
          (ExitGames_Client_Photon_Hashtable_o *__this,Il2CppObject *key,MethodInfo *method)

{
  Il2CppObject *local_18;
  
  if (Il2CppMethodInitialized_075448c2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    Il2CppMethodInitialized_075448c2 = '\x01';
  }
  local_18 = (Il2CppObject *)0x0;
  System_Collections_Generic_Dictionary_object__object___TryGetValue
            ((System_Collections_Generic_Dictionary_object__object__o *)__this,key,&local_18,
             (MethodInfo_4AAF440 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue)
  ;
  return local_18;
}


// ExitGames.Client.Photon.Hashtable$$set_Item
// il2cpp: void ExitGames_Client_Photon_Hashtable__set_Item (ExitGames_Client_Photon_Hashtable_o* __this, Il2CppObject* key, Il2CppObject* value, const MethodInfo* method);
// 0x574eae0

void ExitGames_Client_Photon_Hashtable__set_Item
               (ExitGames_Client_Photon_Hashtable_o *__this,Il2CppObject *key,Il2CppObject *value,
               MethodInfo *method)

{
  if (Il2CppMethodInitialized_075448c3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_set_Item);
    Il2CppMethodInitialized_075448c3 = '\x01';
  }
  System_Collections_Generic_Dictionary_object__object___set_Item
            ((System_Collections_Generic_Dictionary_object__object__o *)__this,key,value,
             (MethodInfo_4AAD4C0 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_set_Item);
  return;
}


// ExitGames.Client.Photon.Hashtable$$get_Item
// il2cpp: Il2CppObject* ExitGames_Client_Photon_Hashtable__get_Item (ExitGames_Client_Photon_Hashtable_o* __this, uint8_t key, const MethodInfo* method);
// 0x574eb30

Il2CppObject *
ExitGames_Client_Photon_Hashtable__get_Item_564eb30
          (ExitGames_Client_Photon_Hashtable_o *__this,uint8_t key,MethodInfo *method)

{
  System_Object_array *pSVar1;
  Il2CppObject *local_20;
  
  if (Il2CppMethodInitialized_075448c4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_075448c4 = '\x01';
  }
  local_20 = (Il2CppObject *)0x0;
  if ((TypeInfo_ExitGames_Client_Photon_Hashtable->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  }
  pSVar1 = TypeInfo_ExitGames_Client_Photon_Hashtable->static_fields->boxedByte;
  if (pSVar1 == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)pSVar1->max_length <= (uint)key) {
    ThrowIndexOutOfRangeException();
  }
  System_Collections_Generic_Dictionary_object__object___TryGetValue
            ((System_Collections_Generic_Dictionary_object__object__o *)__this,pSVar1->m_Items[key],&local_20,
             (MethodInfo_4AAF440 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue)
  ;
  return local_20;
}


// ExitGames.Client.Photon.Hashtable$$set_Item
// il2cpp: void ExitGames_Client_Photon_Hashtable__set_Item (ExitGames_Client_Photon_Hashtable_o* __this, uint8_t key, Il2CppObject* value, const MethodInfo* method);
// 0x574ebe0

void ExitGames_Client_Photon_Hashtable__set_Item_564ebe0
               (ExitGames_Client_Photon_Hashtable_o *__this,uint8_t key,Il2CppObject *value,MethodInfo *method
               )

{
  uint32_t uVar1;
  System_Object_array *pSVar2;
  
  if (Il2CppMethodInitialized_075448c5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_075448c5 = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
    pSVar2 = TypeInfo_ExitGames_Client_Photon_Hashtable->static_fields->boxedByte;
  }
  else {
    pSVar2 = *(System_Object_array **)
              ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)->static_fields;
  }
  if (pSVar2 == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)pSVar2->max_length <= (uint)key) {
    ThrowIndexOutOfRangeException();
  }
  System_Collections_Generic_Dictionary_object__object___set_Item
            ((System_Collections_Generic_Dictionary_object__object__o *)__this,pSVar2->m_Items[key],value,
             (MethodInfo_4AAD4C0 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_set_Item);
  return;
}


// ExitGames.Client.Photon.Hashtable$$Add
// il2cpp: void ExitGames_Client_Photon_Hashtable__Add (ExitGames_Client_Photon_Hashtable_o* __this, uint8_t k, Il2CppObject* v, const MethodInfo* method);
// 0x574eca0

void ExitGames_Client_Photon_Hashtable__Add
               (ExitGames_Client_Photon_Hashtable_o *__this,uint8_t k,Il2CppObject *v,MethodInfo *method)

{
  uint32_t uVar1;
  System_Object_array *pSVar2;
  
  if (Il2CppMethodInitialized_075448c6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_075448c6 = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
    pSVar2 = TypeInfo_ExitGames_Client_Photon_Hashtable->static_fields->boxedByte;
  }
  else {
    pSVar2 = *(System_Object_array **)
              ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)->static_fields;
  }
  if (pSVar2 == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)pSVar2->max_length <= (uint)k) {
    ThrowIndexOutOfRangeException();
  }
  System_Collections_Generic_Dictionary_object__object___Add
            ((System_Collections_Generic_Dictionary_object__object__o *)__this,pSVar2->m_Items[k],v,
             (MethodInfo_4AAD4E0 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_Add);
  return;
}


// ExitGames.Client.Photon.Hashtable$$Remove
// il2cpp: void ExitGames_Client_Photon_Hashtable__Remove (ExitGames_Client_Photon_Hashtable_o* __this, uint8_t k, const MethodInfo* method);
// 0x574ed60

void ExitGames_Client_Photon_Hashtable__Remove
               (ExitGames_Client_Photon_Hashtable_o *__this,uint8_t k,MethodInfo *method)

{
  uint32_t uVar1;
  System_Object_array *pSVar2;
  
  if (Il2CppMethodInitialized_075448c7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_075448c7 = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
    pSVar2 = TypeInfo_ExitGames_Client_Photon_Hashtable->static_fields->boxedByte;
  }
  else {
    pSVar2 = *(System_Object_array **)
              ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)->static_fields;
  }
  if (pSVar2 == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)pSVar2->max_length <= (uint)k) {
    ThrowIndexOutOfRangeException();
  }
  System_Collections_Generic_Dictionary_object__object___Remove
            ((System_Collections_Generic_Dictionary_object__object__o *)__this,pSVar2->m_Items[k],
             (MethodInfo_4AAED10 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_Remove);
  return;
}


// ExitGames.Client.Photon.Hashtable$$ContainsKey
// il2cpp: bool ExitGames_Client_Photon_Hashtable__ContainsKey (ExitGames_Client_Photon_Hashtable_o* __this, uint8_t key, const MethodInfo* method);
// 0x574ee10

bool ExitGames_Client_Photon_Hashtable__ContainsKey
               (ExitGames_Client_Photon_Hashtable_o *__this,uint8_t key,MethodInfo *method)

{
  uint32_t uVar1;
  System_Object_array *pSVar2;
  bool bVar3;
  
  if (Il2CppMethodInitialized_075448c8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_075448c8 = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
    pSVar2 = TypeInfo_ExitGames_Client_Photon_Hashtable->static_fields->boxedByte;
  }
  else {
    pSVar2 = *(System_Object_array **)
              ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)->static_fields;
  }
  if (pSVar2 == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)pSVar2->max_length <= (uint)key) {
    ThrowIndexOutOfRangeException();
  }
  bVar3 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                    ((System_Collections_Generic_Dictionary_object__object__o *)__this,pSVar2->m_Items[key],
                     (MethodInfo_4AAD6F0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
  return bVar3;
}


// ExitGames.Client.Photon.Hashtable$$GetEnumerator
// il2cpp: ExitGames_Client_Photon_DictionaryEntryEnumerator_o ExitGames_Client_Photon_Hashtable__GetEnumerator (ExitGames_Client_Photon_Hashtable_o* __this, const MethodInfo* method);
// 0x574eec0

ExitGames_Client_Photon_DictionaryEntryEnumerator_o *
ExitGames_Client_Photon_Hashtable__GetEnumerator
          (ExitGames_Client_Photon_DictionaryEntryEnumerator_o *__return_storage_ptr__,
          ExitGames_Client_Photon_Hashtable_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *local_68 [2];
  Il2CppObject *local_58;
  Il2CppObject *pIStack_50;
  int32_t local_48;
  undefined4 uStack_44;
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o local_38;
  
  if (Il2CppMethodInitialized_075448c9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_GetEnumerator);
    Il2CppMethodInitialized_075448c9 = '\x01';
  }
  System_Collections_Generic_Dictionary_object__object___GetEnumerator
            (&local_38,(System_Collections_Generic_Dictionary_object__object__o *)__this,
             (MethodInfo_4AAD970 *)
             MethodInfo_System_Collections_Generic_Dictionary_object_object_GetEnumerator);
  local_48 = local_38.fields._getEnumeratorRetType;
  uStack_44 = local_38.fields._36_4_;
  local_58 = local_38.fields._current.fields.key;
  pIStack_50 = local_38.fields._current.fields.value;
  local_68[0] = local_38.fields._dictionary;
  local_68[1] = (System_Collections_Generic_Dictionary_TKey__TValue__o *)local_38.fields._8_8_;
  Il2CppCodeGenWriteBarrier(local_68);
  (__return_storage_ptr__->fields).enumerator.fields._getEnumeratorRetType = local_48;
  *(undefined4 *)&(__return_storage_ptr__->fields).enumerator.fields.field_0x24 = uStack_44;
  (__return_storage_ptr__->fields).enumerator.fields._current.fields.key = local_58;
  (__return_storage_ptr__->fields).enumerator.fields._current.fields.value = pIStack_50;
  (__return_storage_ptr__->fields).enumerator.fields._dictionary = local_68[0];
  *(System_Collections_Generic_Dictionary_TKey__TValue__o **)
   &(__return_storage_ptr__->fields).enumerator.fields._version = local_68[1];
  return __return_storage_ptr__;
}


// ExitGames.Client.Photon.Hashtable$$ToString
// il2cpp: System_String_o* ExitGames_Client_Photon_Hashtable__ToString (ExitGames_Client_Photon_Hashtable_o* __this, const MethodInfo* method);
// 0x574ef80
// eh: try 0x574f11f..0x574f5e2 -> pad 0x574f61a (+34 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x574f632..0x574f637 -> pad 0x574f65c cleanup
// eh: try 0x574f65f..0x574f669 -> pad 0x574f671 catch (...) [compiler noexcept guard]
// asm: 55 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x574f1ad: jmp 0x574f1ca
// asm:   0x574f2f9: jmp 0x574f5b0
// asm:   0x574f40d: jmp 0x574f5b0
// asm:   0x574f4bf: jmp 0x574f5b0
// asm:   0x574f5e2: jmp 0x574f61a
// asm:   0x574f5e4: jmp 0x574f61a
// asm:   0x574f5e6: jmp 0x574f61a
// asm:   0x574f5e8: jmp 0x574f61a
// asm:   0x574f5ea: jmp 0x574f61a
// asm:   0x574f5ec: jmp 0x574f61a
// asm:   0x574f5ee: jmp 0x574f61a
// asm:   0x574f5f0: jmp 0x574f61a
// asm:   0x574f5f2: jmp 0x574f61a
// asm:   0x574f5f4: jmp 0x574f61a
// asm:   0x574f5f6: jmp 0x574f61a
// asm:   0x574f5f8: jmp 0x574f61a
// asm:   0x574f5fa: jmp 0x574f61a
// asm:   0x574f5fc: jmp 0x574f61a
// asm:   0x574f5fe: jmp 0x574f61a
// asm:   0x574f600: jmp 0x574f61a
// asm:   0x574f602: jmp 0x574f61a
// asm:   0x574f604: jmp 0x574f61a
// asm:   0x574f606: jmp 0x574f61a
// asm:   0x574f608: jmp 0x574f61a
// asm:   0x574f60a: jmp 0x574f61a
// asm:   0x574f60c: jmp 0x574f61a
// asm:   0x574f60e: jmp 0x574f61a
// asm:   0x574f610: jmp 0x574f61a
// asm:   0x574f612: jmp 0x574f61a
// asm:   0x574f614: jmp 0x574f61a
// asm:   0x574f616: jmp 0x574f61a
// asm:   0x574f618: jmp 0x574f61a
// asm:   0x574f61a: mov rbp, rax
// asm:   0x574f61d: cmp edx, 1
// asm:   0x574f620: jne 0x574f65f
// asm:   0x574f622: mov rdi, rbp
// asm:   0x574f625: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x574f62a: mov rbx, qword ptr [rax]
// asm:   0x574f62d: mov qword ptr [rsp + 0x40], rbx
// asm:   0x574f632: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x574f637: lea rax, [rip + 0x1b405b2]  ; MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
// asm:   0x574f63e: mov rsi, qword ptr [rax]
// asm:   0x574f641: lea rdi, [rsp + 0x20]
// asm:   0x574f646: call 0x4de7070  ; System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose()
// asm:   0x574f64b: test rbx, rbx
// asm:   0x574f64e: je 0x574f571
// asm:   0x574f654: mov rdi, rbx
// asm:   0x574f657: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x574f65c: mov rbp, rax
// asm:   0x574f65f: lea rdi, [rsp + 0x40]
// asm:   0x574f664: call 0x2fc7b90  ; il2cpp_runtime_helper_02fc7b90()
// asm:   0x574f669: mov rdi, rbp
// asm:   0x574f66c: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x574f671: mov rdi, rax
// asm:   0x574f674: call 0x2ab61e0  ; __clang_call_terminate()

System_String_o *
ExitGames_Client_Photon_Hashtable__ToString(ExitGames_Client_Photon_Hashtable_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  MethodInfo *pMVar3;
  System_String_o *str1;
  Il2CppObject *key;
  bool bVar4;
  System_Collections_Generic_List_string__o *__this_00;
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *__this_01;
  System_String_o *pSVar5;
  System_String_o *str2;
  System_String_array *pSVar6;
  System_Type_o *pSVar7;
  Il2CppObject *pIStack_88;
  Il2CppObject *pIStack_80;
  System_Type_o *pSStack_78;
  System_Type_o *pSStack_70;
  undefined1 auStack_68 [8];
  undefined1 *puStack_60;
  Il2CppObject *pIStack_58;
  undefined1 auStack_48 [16];
  Il2CppObject *pIStack_38;
  
  if (Il2CppMethodInitialized_075448ca == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Keys);
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_MoveNext
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_object_object_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_ToArray);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_string);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"=");
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    il2cpp_codegen_initialize_runtime_metadata(&"(");
    il2cpp_codegen_initialize_runtime_metadata(&")");
    il2cpp_codegen_initialize_runtime_metadata(&"=(");
    Il2CppMethodInitialized_075448ca = '\x01';
  }
  auStack_68 = (undefined1  [8])0x0;
  puStack_60 = (undefined1 *)0x0;
  pIStack_58 = (Il2CppObject *)0x0;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_string);
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_00,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_string_ctor);
  __this_01 = System_Collections_Generic_Dictionary_object__object___get_Keys
                        ((System_Collections_Generic_Dictionary_object__object__o *)__this,
                         (MethodInfo_4AAD0F0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Keys);
  if (__this_01 != (System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *)0x0) {
    System_Collections_Generic_Dictionary_KeyCollection_object__object___GetEnumerator
              ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)auStack_48,
               __this_01,
               (MethodInfo_511A520 *)
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_object_object_GetEnumerator);
    pIStack_58 = pIStack_38;
    auStack_68 = (undefined1  [8])auStack_48._0_8_;
    puStack_60 = (undefined1 *)auStack_48._8_8_;
    auStack_48._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    auStack_48._8_8_ = auStack_68;
    pSStack_78 = (System_Type_o *)0x0;
    pIStack_80 = (Il2CppObject *)0x0;
    pSStack_70 = (System_Type_o *)0x0;
label_0574f12a:
    bVar4 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext
                      ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)
                       auStack_68,
                       (MethodInfo_4CE7080 *)
                       MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_MoveNext
                      );
    key = pIStack_58;
    if (bVar4) {
      if (pIStack_58 == (Il2CppObject *)0x0) {
        pSVar5 = (System_String_o *)0x0;
      }
      else {
        if (Il2CppMethodInitialized_075448c2 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata
                    (&MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
          Il2CppMethodInitialized_075448c2 = '\x01';
        }
        pIStack_88 = (Il2CppObject *)0x0;
        System_Collections_Generic_Dictionary_object__object___TryGetValue
                  ((System_Collections_Generic_Dictionary_object__object__o *)__this,key,&pIStack_88,
                   (MethodInfo_4AAF440 *)
                   MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
        if (pIStack_88 != (Il2CppObject *)0x0) {
          pSVar6 = (System_String_array *)SZArrayNew(TypeInfo_string_array,8);
          if (pSVar6 == (System_String_array *)0x0) {
            ThrowNullReferenceException();
          }
          if ((int)pSVar6->max_length == 0) {
            ThrowIndexOutOfRangeException();
          }
          pSVar6->m_Items[0] = "(";
          Il2CppCodeGenWriteBarrier(pSVar6->m_Items);
          pSVar7 = System_Object__GetType(key,(MethodInfo *)0x0);
          if (pSVar7 == (System_Type_o *)0x0) {
            pSVar5 = (System_String_o *)0x0;
            uVar2 = (uint)pSVar6->max_length;
          }
          else {
            pSStack_70 = pSVar7;
            if (pSVar7 == (System_Type_o *)0x0) goto label_0574f5bf;
            pSVar5 = (*(pSVar7->klass->vtable)._3_ToString.methodPtr)
                               (pSVar7,(pSVar7->klass->vtable)._3_ToString.method);
            uVar2 = (uint)pSVar6->max_length;
          }
          if ((uVar2 & 0xfffffffe) != 0) {
            pSVar6->m_Items[1] = pSVar5;
            Il2CppCodeGenWriteBarrier(pSVar6->m_Items + 1);
            if ((uint)pSVar6->max_length < 3) {
              ThrowIndexOutOfRangeException();
            }
            pSVar6->m_Items[2] = ")";
            Il2CppCodeGenWriteBarrier(pSVar6->m_Items + 2);
            pSVar5 = (System_String_o *)(*key->klass->vtable[3].methodPtr)(key,key->klass->vtable[3].method);
            if ((pSVar6->max_length & 0xfffffffc) == 0) goto label_0574f5b0;
            pSVar6->m_Items[3] = pSVar5;
            Il2CppCodeGenWriteBarrier(pSVar6->m_Items + 3);
            if ((uint)pSVar6->max_length < 5) {
              ThrowIndexOutOfRangeException();
            }
            pSVar6->m_Items[4] = "=(";
            Il2CppCodeGenWriteBarrier(pSVar6->m_Items + 4);
            if (Il2CppMethodInitialized_075448c2 == '\0') {
              il2cpp_codegen_initialize_runtime_metadata
                        (&MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
              Il2CppMethodInitialized_075448c2 = '\x01';
            }
            pIStack_88 = (Il2CppObject *)0x0;
            System_Collections_Generic_Dictionary_object__object___TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)__this,key,&pIStack_88,
                       (MethodInfo_4AAF440 *)
                       MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
            if (pIStack_88 == (Il2CppObject *)0x0) {
              ThrowNullReferenceException();
            }
            pSVar7 = System_Object__GetType(pIStack_88,(MethodInfo *)0x0);
            if (pSVar7 == (System_Type_o *)0x0) {
              pSVar5 = (System_String_o *)0x0;
              uVar2 = (uint)pSVar6->max_length;
            }
            else {
              pSStack_78 = pSVar7;
              if (pSVar7 == (System_Type_o *)0x0) goto label_0574f5bf;
              pSVar5 = (*(pSVar7->klass->vtable)._3_ToString.methodPtr)
                                 (pSVar7,(pSVar7->klass->vtable)._3_ToString.method);
              uVar2 = (uint)pSVar6->max_length;
            }
            if (5 < uVar2) {
              pSVar6->m_Items[5] = pSVar5;
              Il2CppCodeGenWriteBarrier(pSVar6->m_Items + 5);
              if ((uint)pSVar6->max_length < 7) {
                ThrowIndexOutOfRangeException();
              }
              pSVar6->m_Items[6] = ")";
              Il2CppCodeGenWriteBarrier(pSVar6->m_Items + 6);
              if (Il2CppMethodInitialized_075448c2 == '\0') {
                il2cpp_codegen_initialize_runtime_metadata
                          (&MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
                Il2CppMethodInitialized_075448c2 = '\x01';
              }
              pIStack_88 = (Il2CppObject *)0x0;
              System_Collections_Generic_Dictionary_object__object___TryGetValue
                        ((System_Collections_Generic_Dictionary_object__object__o *)__this,key,&pIStack_88,
                         (MethodInfo_4AAF440 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
              if (pIStack_88 == (Il2CppObject *)0x0) {
                pSVar5 = (System_String_o *)0x0;
                uVar2 = (uint)pSVar6->max_length;
              }
              else {
                pIStack_80 = pIStack_88;
                if (pIStack_88 == (Il2CppObject *)0x0) {
label_0574f5bf:
                  ThrowNullReferenceException();
                }
                pSVar5 = (System_String_o *)
                         (*pIStack_88->klass->vtable[3].methodPtr)
                                   (pIStack_88,pIStack_88->klass->vtable[3].method);
                uVar2 = (uint)pSVar6->max_length;
              }
              if ((uVar2 & 0xfffffff8) != 0) {
                pSVar6->m_Items[7] = pSVar5;
                Il2CppCodeGenWriteBarrier(pSVar6->m_Items + 7);
                pSVar5 = System_String__Concat_5302910(pSVar6,(MethodInfo *)0x0);
                pMVar3 = MethodInfo_System_Collections_Generic_List_string_Add;
                if (__this_00 != (System_Collections_Generic_List_string__o *)0x0) {
                  piVar1 = &(__this_00->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  pSVar6 = (__this_00->fields)._items;
                  if (pSVar6 != (System_String_array *)0x0) {
                    uVar2 = (__this_00->fields)._size;
                    if (uVar2 < (uint)pSVar6->max_length) {
                      (__this_00->fields)._size = uVar2 + 1;
                      pSVar6->m_Items[(int)uVar2] = pSVar5;
                      Il2CppCodeGenWriteBarrier(pSVar6->m_Items + (int)uVar2);
                    }
                    else {
                      System_Collections_Generic_List_object___AddWithResize
                                ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pSVar5
                                 ,(MethodInfo_395D230 *)pMVar3->klass->rgctx_data[0xe].method);
                    }
                    goto label_0574f12a;
                  }
                }
                ThrowNullReferenceException();
              }
            }
          }
label_0574f5b0:
          ThrowIndexOutOfRangeException();
        }
        pSVar5 = (System_String_o *)(*key->klass->vtable[3].methodPtr)(key,key->klass->vtable[3].method);
      }
      if (Il2CppMethodInitialized_075448c2 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata
                  (&MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
        Il2CppMethodInitialized_075448c2 = '\x01';
      }
      pIStack_88 = (Il2CppObject *)0x0;
      System_Collections_Generic_Dictionary_object__object___TryGetValue
                ((System_Collections_Generic_Dictionary_object__object__o *)__this,key,&pIStack_88,
                 (MethodInfo_4AAF440 *)
                 MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
      str1 = "=";
      if (pIStack_88 == (Il2CppObject *)0x0) {
        str2 = (System_String_o *)0x0;
      }
      else {
        str2 = (System_String_o *)
               (*pIStack_88->klass->vtable[3].methodPtr)(pIStack_88,pIStack_88->klass->vtable[3].method);
      }
      pSVar5 = System_String__Concat_5301f10(pSVar5,str1,str2,(MethodInfo *)0x0);
      pMVar3 = MethodInfo_System_Collections_Generic_List_string_Add;
      if (__this_00 == (System_Collections_Generic_List_string__o *)0x0) {
label_0574f5ab:
        ThrowNullReferenceException();
      }
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar6 = (__this_00->fields)._items;
      if (pSVar6 == (System_String_array *)0x0) goto label_0574f5ab;
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pSVar6->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        pSVar6->m_Items[(int)uVar2] = pSVar5;
        Il2CppCodeGenWriteBarrier(pSVar6->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pSVar5,
                   (MethodInfo_395D230 *)pMVar3->klass->rgctx_data[0xe].method);
      }
      goto label_0574f12a;
    }
    System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose
              ((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)auStack_68,
               (MethodInfo_4CE7070 *)
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object_object_Dispose
              );
    if (__this_00 != (System_Collections_Generic_List_string__o *)0x0) {
      pSVar6 = (System_String_array *)
               System_Collections_Generic_List_object___ToArray
                         ((System_Collections_Generic_List_object__o *)__this_00,
                          (MethodInfo_395F5A0 *)MethodInfo_System_Collections_Generic_List_string_ToArray);
      pSVar5 = System_String__Join(", ",pSVar6,(MethodInfo *)0x0);
      return pSVar5;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Hashtable$$Clone
// il2cpp: Il2CppObject* ExitGames_Client_Photon_Hashtable__Clone (ExitGames_Client_Photon_Hashtable_o* __this, const MethodInfo* method);
// 0x574f680

Il2CppObject *
ExitGames_Client_Photon_Hashtable__Clone(ExitGames_Client_Photon_Hashtable_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  
  if (Il2CppMethodInitialized_075448cb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_ctor_718aa00);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_object_object);
    Il2CppMethodInitialized_075448cb = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_object_object);
  System_Collections_Generic_Dictionary_object__object____ctor_4aacab0
            (__this_00,(System_Collections_Generic_IDictionary_TKey__TValue__o *)__this,
             (MethodInfo_4AACAB0 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_ctor_718aa00
            );
  return (Il2CppObject *)__this_00;
}


