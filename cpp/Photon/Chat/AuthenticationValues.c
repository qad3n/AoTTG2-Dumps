// Type: Photon.Chat.AuthenticationValues
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonChat/Photon.Chat/AuthenticationValues.cs
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChatPeer.cs
// --------------------------------

// Photon.Chat.AuthenticationValues$$get_AuthType
// il2cpp: uint8_t Photon_Chat_AuthenticationValues__get_AuthType (Photon_Chat_AuthenticationValues_o* __this, const MethodInfo* method);
// 0x57a5c70

uint8_t Photon_Chat_AuthenticationValues__get_AuthType
                  (Photon_Chat_AuthenticationValues_o *__this,MethodInfo *method)

{
  return (__this->fields).authType;
}


// Photon.Chat.AuthenticationValues$$set_AuthType
// il2cpp: void Photon_Chat_AuthenticationValues__set_AuthType (Photon_Chat_AuthenticationValues_o* __this, uint8_t value, const MethodInfo* method);
// 0x57a5c80

void Photon_Chat_AuthenticationValues__set_AuthType
               (Photon_Chat_AuthenticationValues_o *__this,uint8_t value,MethodInfo *method)

{
  (__this->fields).authType = value;
  return;
}


// Photon.Chat.AuthenticationValues$$get_AuthGetParameters
// il2cpp: System_String_o* Photon_Chat_AuthenticationValues__get_AuthGetParameters (Photon_Chat_AuthenticationValues_o* __this, const MethodInfo* method);
// 0x57a5c90

System_String_o *
Photon_Chat_AuthenticationValues__get_AuthGetParameters
          (Photon_Chat_AuthenticationValues_o *__this,MethodInfo *method)

{
  return (__this->fields)._AuthGetParameters_k__BackingField;
}


// Photon.Chat.AuthenticationValues$$set_AuthGetParameters
// il2cpp: void Photon_Chat_AuthenticationValues__set_AuthGetParameters (Photon_Chat_AuthenticationValues_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57a5ca0

void Photon_Chat_AuthenticationValues__set_AuthGetParameters
               (Photon_Chat_AuthenticationValues_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._AuthGetParameters_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._AuthGetParameters_k__BackingField);
  return;
}


// Photon.Chat.AuthenticationValues$$get_AuthPostData
// il2cpp: Il2CppObject* Photon_Chat_AuthenticationValues__get_AuthPostData (Photon_Chat_AuthenticationValues_o* __this, const MethodInfo* method);
// 0x57a5cb0

Il2CppObject *
Photon_Chat_AuthenticationValues__get_AuthPostData
          (Photon_Chat_AuthenticationValues_o *__this,MethodInfo *method)

{
  return (__this->fields)._AuthPostData_k__BackingField;
}


// Photon.Chat.AuthenticationValues$$set_AuthPostData
// il2cpp: void Photon_Chat_AuthenticationValues__set_AuthPostData (Photon_Chat_AuthenticationValues_o* __this, Il2CppObject* value, const MethodInfo* method);
// 0x57a5cc0

void Photon_Chat_AuthenticationValues__set_AuthPostData
               (Photon_Chat_AuthenticationValues_o *__this,Il2CppObject *value,MethodInfo *method)

{
  (__this->fields)._AuthPostData_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._AuthPostData_k__BackingField);
  return;
}


// Photon.Chat.AuthenticationValues$$get_Token
// il2cpp: Il2CppObject* Photon_Chat_AuthenticationValues__get_Token (Photon_Chat_AuthenticationValues_o* __this, const MethodInfo* method);
// 0x57a5cd0

Il2CppObject *
Photon_Chat_AuthenticationValues__get_Token(Photon_Chat_AuthenticationValues_o *__this,MethodInfo *method)

{
  return (__this->fields)._Token_k__BackingField;
}


// Photon.Chat.AuthenticationValues$$set_Token
// il2cpp: void Photon_Chat_AuthenticationValues__set_Token (Photon_Chat_AuthenticationValues_o* __this, Il2CppObject* value, const MethodInfo* method);
// 0x57a5ce0

void Photon_Chat_AuthenticationValues__set_Token
               (Photon_Chat_AuthenticationValues_o *__this,Il2CppObject *value,MethodInfo *method)

{
  (__this->fields)._Token_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Token_k__BackingField);
  return;
}


// Photon.Chat.AuthenticationValues$$get_UserId
// il2cpp: System_String_o* Photon_Chat_AuthenticationValues__get_UserId (Photon_Chat_AuthenticationValues_o* __this, const MethodInfo* method);
// 0x57a5cf0

System_String_o *
Photon_Chat_AuthenticationValues__get_UserId(Photon_Chat_AuthenticationValues_o *__this,MethodInfo *method)

{
  return (__this->fields)._UserId_k__BackingField;
}


// Photon.Chat.AuthenticationValues$$set_UserId
// il2cpp: void Photon_Chat_AuthenticationValues__set_UserId (Photon_Chat_AuthenticationValues_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57a5d00

void Photon_Chat_AuthenticationValues__set_UserId
               (Photon_Chat_AuthenticationValues_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._UserId_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._UserId_k__BackingField);
  return;
}


// Photon.Chat.AuthenticationValues$$.ctor
// il2cpp: void Photon_Chat_AuthenticationValues___ctor (Photon_Chat_AuthenticationValues_o* __this, const MethodInfo* method);
// 0x579f690

void Photon_Chat_AuthenticationValues___ctor(Photon_Chat_AuthenticationValues_o *__this,MethodInfo *method)

{
  (__this->fields).authType = 0xff;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Chat.AuthenticationValues$$.ctor
// il2cpp: void Photon_Chat_AuthenticationValues___ctor (Photon_Chat_AuthenticationValues_o* __this, System_String_o* userId, const MethodInfo* method);
// 0x57a5d10

void Photon_Chat_AuthenticationValues___ctor_56a5d10
               (Photon_Chat_AuthenticationValues_o *__this,System_String_o *userId,MethodInfo *method)

{
  (__this->fields).authType = 0xff;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._UserId_k__BackingField = userId;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._UserId_k__BackingField);
  return;
}


// Photon.Chat.AuthenticationValues$$SetAuthPostData
// il2cpp: void Photon_Chat_AuthenticationValues__SetAuthPostData (Photon_Chat_AuthenticationValues_o* __this, System_String_o* stringData, const MethodInfo* method);
// 0x57a5d40

void Photon_Chat_AuthenticationValues__SetAuthPostData
               (Photon_Chat_AuthenticationValues_o *__this,System_String_o *stringData,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = System_String__IsNullOrEmpty(stringData,(MethodInfo *)0x0);
  if (__this == (Photon_Chat_AuthenticationValues_o *)0x0) {
    ThrowNullReferenceException();
  }
  if (bVar1) {
    stringData = (System_String_o *)0x0;
  }
  (__this->fields)._AuthPostData_k__BackingField = (Il2CppObject *)stringData;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._AuthPostData_k__BackingField);
  return;
}


// Photon.Chat.AuthenticationValues$$SetAuthPostData
// il2cpp: void Photon_Chat_AuthenticationValues__SetAuthPostData (Photon_Chat_AuthenticationValues_o* __this, System_Byte_array* byteData, const MethodInfo* method);
// 0x57a5d80

void Photon_Chat_AuthenticationValues__SetAuthPostData_56a5d80
               (Photon_Chat_AuthenticationValues_o *__this,System_Byte_array *byteData,MethodInfo *method)

{
  (__this->fields)._AuthPostData_k__BackingField = &byteData->obj;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._AuthPostData_k__BackingField);
  return;
}


// Photon.Chat.AuthenticationValues$$SetAuthPostData
// il2cpp: void Photon_Chat_AuthenticationValues__SetAuthPostData (Photon_Chat_AuthenticationValues_o* __this, System_Collections_Generic_Dictionary_string__object__o* dictData, const MethodInfo* method);
// 0x57a5d90

void Photon_Chat_AuthenticationValues__SetAuthPostData_56a5d90
               (Photon_Chat_AuthenticationValues_o *__this,
               System_Collections_Generic_Dictionary_string__object__o *dictData,MethodInfo *method)

{
  (__this->fields)._AuthPostData_k__BackingField = (Il2CppObject *)dictData;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._AuthPostData_k__BackingField);
  return;
}


// Photon.Chat.AuthenticationValues$$AddAuthParameter
// il2cpp: void Photon_Chat_AuthenticationValues__AddAuthParameter (Photon_Chat_AuthenticationValues_o* __this, System_String_o* key, System_String_o* value, const MethodInfo* method);
// 0x57a5da0

void Photon_Chat_AuthenticationValues__AddAuthParameter
               (Photon_Chat_AuthenticationValues_o *__this,System_String_o *key,System_String_o *value,
               MethodInfo *method)

{
  System_String_o *obj;
  bool bVar1;
  System_String_o **ppSVar2;
  System_Object_array *args;
  Il2CppObject *pIVar3;
  System_String_o *pSVar4;
  
  if (Il2CppMethodInitialized_07544aa5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Uri);
    il2cpp_codegen_initialize_runtime_metadata(&"{0}{1}{2}={3}");
    il2cpp_codegen_initialize_runtime_metadata(&"&");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_07544aa5 = '\x01';
  }
  bVar1 = System_String__IsNullOrEmpty((__this->fields)._AuthGetParameters_k__BackingField,(MethodInfo *)0x0);
  if (bVar1) {
    ppSVar2 = &"";
  }
  else {
    ppSVar2 = &"&";
  }
  pSVar4 = *ppSVar2;
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  obj = (__this->fields)._AuthGetParameters_k__BackingField;
  if (obj != (System_String_o *)0x0) {
    pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(((args->obj).klass)->_1).element_class);
    if (pIVar3 == (Il2CppObject *)0x0) goto label_057a5f8e;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = (Il2CppObject *)obj;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    if (pSVar4 != (System_String_o *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar4,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_057a5f8e;
    }
    if ((args->max_length & 0xfffffffe) == 0) goto label_057a5f89;
    args->m_Items[1] = (Il2CppObject *)pSVar4;
    Il2CppCodeGenWriteBarrier(args->m_Items + 1);
    if ((TypeInfo_System_Uri->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Uri);
    }
    pSVar4 = System_Uri__EscapeDataString(key,(MethodInfo *)0x0);
    if (pSVar4 != (System_String_o *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar4,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_057a5f8e;
    }
    if (2 < (uint)args->max_length) {
      args->m_Items[2] = (Il2CppObject *)pSVar4;
      Il2CppCodeGenWriteBarrier(args->m_Items + 2);
      pSVar4 = System_Uri__EscapeDataString(value,(MethodInfo *)0x0);
      if (pSVar4 != (System_String_o *)0x0) {
        pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar4,(((args->obj).klass)->_1).element_class);
        if (pIVar3 == (Il2CppObject *)0x0) {
label_057a5f8e:
          pIVar3 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar3,(MethodInfo *)0x0);
        }
      }
      if ((args->max_length & 0xfffffffc) != 0) {
        ppSVar2 = &(__this->fields)._AuthGetParameters_k__BackingField;
        args->m_Items[3] = (Il2CppObject *)pSVar4;
        Il2CppCodeGenWriteBarrier(args->m_Items + 3);
        pSVar4 = System_String__Format_5302cf0("{0}{1}{2}={3}",args,(MethodInfo *)0x0);
        *ppSVar2 = pSVar4;
        Il2CppCodeGenWriteBarrier(ppSVar2);
        return;
      }
    }
  }
label_057a5f89:
  ThrowIndexOutOfRangeException();
}


// Photon.Chat.AuthenticationValues$$ToString
// il2cpp: System_String_o* Photon_Chat_AuthenticationValues__ToString (Photon_Chat_AuthenticationValues_o* __this, const MethodInfo* method);
// 0x57a5fb0

System_String_o *
Photon_Chat_AuthenticationValues__ToString(Photon_Chat_AuthenticationValues_o *__this,MethodInfo *method)

{
  System_Object_array *args;
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  System_String_o *pSVar3;
  uint8_t uStack_1a;
  undefined1 uStack_19;
  
  if (Il2CppMethodInitialized_07544aa6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Chat_CustomAuthenticationType);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"AuthenticationValues Type: {3} UserId: {0}, GetParameters: {1} Token available: {2}");
    Il2CppMethodInitialized_07544aa6 = '\x01';
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar3 = (__this->fields)._UserId_k__BackingField;
  if (pSVar3 != (System_String_o *)0x0) {
    pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class);
    if (pIVar1 == (Il2CppObject *)0x0) goto label_057a615a;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = (Il2CppObject *)pSVar3;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    pSVar3 = (__this->fields)._AuthGetParameters_k__BackingField;
    if (pSVar3 != (System_String_o *)0x0) {
      pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class);
      if (pIVar1 == (Il2CppObject *)0x0) goto label_057a615a;
    }
    if ((args->max_length & 0xfffffffe) == 0) goto label_057a6155;
    args->m_Items[1] = (Il2CppObject *)pSVar3;
    Il2CppCodeGenWriteBarrier(args->m_Items + 1);
    uStack_19 = (__this->fields)._Token_k__BackingField != (Il2CppObject *)0x0;
    pIVar1 = il2cpp_vm_Object_Box(g_data_075566f0,&uStack_19);
    if (pIVar1 != (Il2CppObject *)0x0) {
      pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
      if (pIVar2 == (Il2CppObject *)0x0) goto label_057a615a;
    }
    if (2 < (uint)args->max_length) {
      args->m_Items[2] = pIVar1;
      Il2CppCodeGenWriteBarrier(args->m_Items + 2);
      uStack_1a = (__this->fields).authType;
      pIVar1 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Chat_CustomAuthenticationType,&uStack_1a);
      if (pIVar1 != (Il2CppObject *)0x0) {
        pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
        if (pIVar2 == (Il2CppObject *)0x0) {
label_057a615a:
          pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
        }
      }
      if ((args->max_length & 0xfffffffc) != 0) {
        args->m_Items[3] = pIVar1;
        Il2CppCodeGenWriteBarrier(args->m_Items + 3);
        pSVar3 = System_String__Format_5302cf0("AuthenticationValues Type: {3} UserId: {0}, GetParameters: {1} Token available: {2}",args,(MethodInfo *)0x0);
        return pSVar3;
      }
    }
  }
label_057a6155:
  ThrowIndexOutOfRangeException();
}


// Photon.Chat.AuthenticationValues$$CopyTo
// il2cpp: Photon_Chat_AuthenticationValues_o* Photon_Chat_AuthenticationValues__CopyTo (Photon_Chat_AuthenticationValues_o* __this, Photon_Chat_AuthenticationValues_o* copy, const MethodInfo* method);
// 0x57a6170

Photon_Chat_AuthenticationValues_o *
Photon_Chat_AuthenticationValues__CopyTo
          (Photon_Chat_AuthenticationValues_o *__this,Photon_Chat_AuthenticationValues_o *copy,
          MethodInfo *method)

{
  if (copy == (Photon_Chat_AuthenticationValues_o *)0x0) {
    ThrowNullReferenceException();
  }
  (copy->fields).authType = (__this->fields).authType;
  (copy->fields)._AuthGetParameters_k__BackingField = (__this->fields)._AuthGetParameters_k__BackingField;
  Il2CppCodeGenWriteBarrier(&(copy->fields)._AuthGetParameters_k__BackingField);
  (copy->fields)._AuthPostData_k__BackingField = (__this->fields)._AuthPostData_k__BackingField;
  Il2CppCodeGenWriteBarrier(&(copy->fields)._AuthPostData_k__BackingField);
  (copy->fields)._UserId_k__BackingField = (__this->fields)._UserId_k__BackingField;
  Il2CppCodeGenWriteBarrier(&(copy->fields)._UserId_k__BackingField);
  return copy;
}


