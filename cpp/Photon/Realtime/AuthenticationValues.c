// Type: Photon.Realtime.AuthenticationValues
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/AuthenticationValues.cs
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChatPeer.cs
// --------------------------------

// Photon.Realtime.AuthenticationValues$$get_AuthType
// il2cpp: uint8_t Photon_Realtime_AuthenticationValues__get_AuthType (Photon_Realtime_AuthenticationValues_o* __this, const MethodInfo* method);
// 0x57bba70

uint8_t Photon_Realtime_AuthenticationValues__get_AuthType
                  (Photon_Realtime_AuthenticationValues_o *__this,MethodInfo *method)

{
  return (__this->fields).authType;
}


// Photon.Realtime.AuthenticationValues$$set_AuthType
// il2cpp: void Photon_Realtime_AuthenticationValues__set_AuthType (Photon_Realtime_AuthenticationValues_o* __this, uint8_t value, const MethodInfo* method);
// 0x57bba80

void Photon_Realtime_AuthenticationValues__set_AuthType
               (Photon_Realtime_AuthenticationValues_o *__this,uint8_t value,MethodInfo *method)

{
  (__this->fields).authType = value;
  return;
}


// Photon.Realtime.AuthenticationValues$$get_AuthGetParameters
// il2cpp: System_String_o* Photon_Realtime_AuthenticationValues__get_AuthGetParameters (Photon_Realtime_AuthenticationValues_o* __this, const MethodInfo* method);
// 0x57bba90

System_String_o *
Photon_Realtime_AuthenticationValues__get_AuthGetParameters
          (Photon_Realtime_AuthenticationValues_o *__this,MethodInfo *method)

{
  return (__this->fields)._AuthGetParameters_k__BackingField;
}


// Photon.Realtime.AuthenticationValues$$set_AuthGetParameters
// il2cpp: void Photon_Realtime_AuthenticationValues__set_AuthGetParameters (Photon_Realtime_AuthenticationValues_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57bbaa0

void Photon_Realtime_AuthenticationValues__set_AuthGetParameters
               (Photon_Realtime_AuthenticationValues_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._AuthGetParameters_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._AuthGetParameters_k__BackingField);
  return;
}


// Photon.Realtime.AuthenticationValues$$get_AuthPostData
// il2cpp: Il2CppObject* Photon_Realtime_AuthenticationValues__get_AuthPostData (Photon_Realtime_AuthenticationValues_o* __this, const MethodInfo* method);
// 0x57bbab0

Il2CppObject *
Photon_Realtime_AuthenticationValues__get_AuthPostData
          (Photon_Realtime_AuthenticationValues_o *__this,MethodInfo *method)

{
  return (__this->fields)._AuthPostData_k__BackingField;
}


// Photon.Realtime.AuthenticationValues$$set_AuthPostData
// il2cpp: void Photon_Realtime_AuthenticationValues__set_AuthPostData (Photon_Realtime_AuthenticationValues_o* __this, Il2CppObject* value, const MethodInfo* method);
// 0x57bbac0

void Photon_Realtime_AuthenticationValues__set_AuthPostData
               (Photon_Realtime_AuthenticationValues_o *__this,Il2CppObject *value,MethodInfo *method)

{
  (__this->fields)._AuthPostData_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._AuthPostData_k__BackingField);
  return;
}


// Photon.Realtime.AuthenticationValues$$get_Token
// il2cpp: Il2CppObject* Photon_Realtime_AuthenticationValues__get_Token (Photon_Realtime_AuthenticationValues_o* __this, const MethodInfo* method);
// 0x57bbad0

Il2CppObject *
Photon_Realtime_AuthenticationValues__get_Token
          (Photon_Realtime_AuthenticationValues_o *__this,MethodInfo *method)

{
  return (__this->fields)._Token_k__BackingField;
}


// Photon.Realtime.AuthenticationValues$$set_Token
// il2cpp: void Photon_Realtime_AuthenticationValues__set_Token (Photon_Realtime_AuthenticationValues_o* __this, Il2CppObject* value, const MethodInfo* method);
// 0x57bbae0

void Photon_Realtime_AuthenticationValues__set_Token
               (Photon_Realtime_AuthenticationValues_o *__this,Il2CppObject *value,MethodInfo *method)

{
  (__this->fields)._Token_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Token_k__BackingField);
  return;
}


// Photon.Realtime.AuthenticationValues$$get_UserId
// il2cpp: System_String_o* Photon_Realtime_AuthenticationValues__get_UserId (Photon_Realtime_AuthenticationValues_o* __this, const MethodInfo* method);
// 0x57bbaf0

System_String_o *
Photon_Realtime_AuthenticationValues__get_UserId
          (Photon_Realtime_AuthenticationValues_o *__this,MethodInfo *method)

{
  return (__this->fields)._UserId_k__BackingField;
}


// Photon.Realtime.AuthenticationValues$$set_UserId
// il2cpp: void Photon_Realtime_AuthenticationValues__set_UserId (Photon_Realtime_AuthenticationValues_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57bbb00

void Photon_Realtime_AuthenticationValues__set_UserId
               (Photon_Realtime_AuthenticationValues_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._UserId_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._UserId_k__BackingField);
  return;
}


// Photon.Realtime.AuthenticationValues$$.ctor
// il2cpp: void Photon_Realtime_AuthenticationValues___ctor (Photon_Realtime_AuthenticationValues_o* __this, const MethodInfo* method);
// 0x57ab670

void Photon_Realtime_AuthenticationValues___ctor
               (Photon_Realtime_AuthenticationValues_o *__this,MethodInfo *method)

{
  (__this->fields).authType = 0xff;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Realtime.AuthenticationValues$$.ctor
// il2cpp: void Photon_Realtime_AuthenticationValues___ctor (Photon_Realtime_AuthenticationValues_o* __this, System_String_o* userId, const MethodInfo* method);
// 0x57bbb10

void Photon_Realtime_AuthenticationValues___ctor_56bbb10
               (Photon_Realtime_AuthenticationValues_o *__this,System_String_o *userId,MethodInfo *method)

{
  (__this->fields).authType = 0xff;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._UserId_k__BackingField = userId;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._UserId_k__BackingField);
  return;
}


// Photon.Realtime.AuthenticationValues$$SetAuthPostData
// il2cpp: void Photon_Realtime_AuthenticationValues__SetAuthPostData (Photon_Realtime_AuthenticationValues_o* __this, System_String_o* stringData, const MethodInfo* method);
// 0x57bbb40

void Photon_Realtime_AuthenticationValues__SetAuthPostData
               (Photon_Realtime_AuthenticationValues_o *__this,System_String_o *stringData,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = System_String__IsNullOrEmpty(stringData,(MethodInfo *)0x0);
  if (__this == (Photon_Realtime_AuthenticationValues_o *)0x0) {
    ThrowNullReferenceException();
  }
  if (bVar1) {
    stringData = (System_String_o *)0x0;
  }
  (__this->fields)._AuthPostData_k__BackingField = (Il2CppObject *)stringData;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._AuthPostData_k__BackingField);
  return;
}


// Photon.Realtime.AuthenticationValues$$SetAuthPostData
// il2cpp: void Photon_Realtime_AuthenticationValues__SetAuthPostData (Photon_Realtime_AuthenticationValues_o* __this, System_Byte_array* byteData, const MethodInfo* method);
// 0x57bbb80

void Photon_Realtime_AuthenticationValues__SetAuthPostData_56bbb80
               (Photon_Realtime_AuthenticationValues_o *__this,System_Byte_array *byteData,MethodInfo *method)

{
  (__this->fields)._AuthPostData_k__BackingField = &byteData->obj;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._AuthPostData_k__BackingField);
  return;
}


// Photon.Realtime.AuthenticationValues$$SetAuthPostData
// il2cpp: void Photon_Realtime_AuthenticationValues__SetAuthPostData (Photon_Realtime_AuthenticationValues_o* __this, System_Collections_Generic_Dictionary_string__object__o* dictData, const MethodInfo* method);
// 0x57bbb90

void Photon_Realtime_AuthenticationValues__SetAuthPostData_56bbb90
               (Photon_Realtime_AuthenticationValues_o *__this,
               System_Collections_Generic_Dictionary_string__object__o *dictData,MethodInfo *method)

{
  (__this->fields)._AuthPostData_k__BackingField = (Il2CppObject *)dictData;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._AuthPostData_k__BackingField);
  return;
}


// Photon.Realtime.AuthenticationValues$$AddAuthParameter
// il2cpp: void Photon_Realtime_AuthenticationValues__AddAuthParameter (Photon_Realtime_AuthenticationValues_o* __this, System_String_o* key, System_String_o* value, const MethodInfo* method);
// 0x57bbba0

void Photon_Realtime_AuthenticationValues__AddAuthParameter
               (Photon_Realtime_AuthenticationValues_o *__this,System_String_o *key,System_String_o *value,
               MethodInfo *method)

{
  System_String_o *obj;
  bool bVar1;
  System_String_o **ppSVar2;
  System_Object_array *args;
  Il2CppObject *pIVar3;
  System_String_o *pSVar4;
  
  if (Il2CppMethodInitialized_07544b49 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Uri);
    il2cpp_codegen_initialize_runtime_metadata(&"{0}{1}{2}={3}");
    il2cpp_codegen_initialize_runtime_metadata(&"&");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_07544b49 = '\x01';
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
    if (pIVar3 == (Il2CppObject *)0x0) goto label_057bbd8e;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = (Il2CppObject *)obj;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    if (pSVar4 != (System_String_o *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar4,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_057bbd8e;
    }
    if ((args->max_length & 0xfffffffe) == 0) goto label_057bbd89;
    args->m_Items[1] = (Il2CppObject *)pSVar4;
    Il2CppCodeGenWriteBarrier(args->m_Items + 1);
    if ((TypeInfo_System_Uri->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Uri);
    }
    pSVar4 = System_Uri__EscapeDataString(key,(MethodInfo *)0x0);
    if (pSVar4 != (System_String_o *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar4,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_057bbd8e;
    }
    if (2 < (uint)args->max_length) {
      args->m_Items[2] = (Il2CppObject *)pSVar4;
      Il2CppCodeGenWriteBarrier(args->m_Items + 2);
      pSVar4 = System_Uri__EscapeDataString(value,(MethodInfo *)0x0);
      if (pSVar4 != (System_String_o *)0x0) {
        pIVar3 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar4,(((args->obj).klass)->_1).element_class);
        if (pIVar3 == (Il2CppObject *)0x0) {
label_057bbd8e:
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
label_057bbd89:
  ThrowIndexOutOfRangeException();
}


// Photon.Realtime.AuthenticationValues$$ToString
// il2cpp: System_String_o* Photon_Realtime_AuthenticationValues__ToString (Photon_Realtime_AuthenticationValues_o* __this, const MethodInfo* method);
// 0x57bbdb0
// asm: 13 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57bbf06: jmp 0x57bbf33
// asm:   0x57bbf08: lea rax, [rip + 0x1b11b19]  ; ""
// asm:   0x57bbf0f: mov r15, qword ptr [rcx]
// asm:   0x57bbf12: mov rbx, qword ptr [rax]
// asm:   0x57bbf15: test rbx, rbx
// asm:   0x57bbf67: jmp 0x57bbf91
// asm:   0x57bbf69: lea rax, [rip + 0x1b122b0]  ; " PostData: yes"
// asm:   0x57bbf70: mov rbx, qword ptr [rax]
// asm:   0x57bbf73: test rbx, rbx
// asm:   0x57bbfc8: jmp 0x57bbfee
// asm:   0x57bbfca: lea rax, [rip + 0x1b123af]  ; " Token: yes"
// asm:   0x57bbfd1: mov r14, qword ptr [rax]
// asm:   0x57bbfd4: test r14, r14

System_String_o *
Photon_Realtime_AuthenticationValues__ToString
          (Photon_Realtime_AuthenticationValues_o *__this,MethodInfo *method)

{
  System_String_o *format;
  bool bVar1;
  undefined8 in_RAX;
  System_Object_array *args;
  Il2CppObject *pIVar2;
  Il2CppObject *pIVar3;
  System_String_o *pSVar4;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544b4a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_CustomAuthenticationType);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&" Token: yes");
    il2cpp_codegen_initialize_runtime_metadata(&" GetParameters: yes");
    il2cpp_codegen_initialize_runtime_metadata(&" PostData: yes");
    il2cpp_codegen_initialize_runtime_metadata(&"AuthenticationValues = AuthType: {0} UserId: {1}{2}{3}{4}");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_07544b4a = '\x01';
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,5);
  uStack_28 = CONCAT17((__this->fields).authType,(undefined7)uStack_28);
  pIVar2 = il2cpp_vm_Object_Box
                     ((Il2CppClass *)TypeInfo_Photon_Realtime_CustomAuthenticationType,
                      (void *)((long)&uStack_28 + 7));
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((pIVar2 != (Il2CppObject *)0x0) &&
     (pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class),
     pIVar3 == (Il2CppObject *)0x0)) {
label_057bc028:
    pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = pIVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    pSVar4 = (__this->fields)._UserId_k__BackingField;
    if ((pSVar4 != (System_String_o *)0x0) &&
       (pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar4,(((args->obj).klass)->_1).element_class),
       pIVar2 == (Il2CppObject *)0x0)) goto label_057bc028;
    if ((args->max_length & 0xfffffffe) != 0) {
      args->m_Items[1] = (Il2CppObject *)pSVar4;
      Il2CppCodeGenWriteBarrier(args->m_Items + 1);
      bVar1 = System_String__IsNullOrEmpty
                        ((__this->fields)._AuthGetParameters_k__BackingField,(MethodInfo *)0x0);
      format = "AuthenticationValues = AuthType: {0} UserId: {1}{2}{3}{4}";
      pSVar4 = "";
      if (bVar1) {
        pSVar4 = " GetParameters: yes";
      }
      if ((pSVar4 != (System_String_o *)0x0) &&
         (pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar4,(((args->obj).klass)->_1).element_class),
         pIVar2 == (Il2CppObject *)0x0)) goto label_057bc028;
      if (2 < (uint)args->max_length) {
        args->m_Items[2] = (Il2CppObject *)pSVar4;
        Il2CppCodeGenWriteBarrier(args->m_Items + 2);
        pSVar4 = " PostData: yes";
        if ((__this->fields)._AuthPostData_k__BackingField == (Il2CppObject *)0x0) {
          pSVar4 = "";
        }
        if ((pSVar4 != (System_String_o *)0x0) &&
           (pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar4,(((args->obj).klass)->_1).element_class),
           pIVar2 == (Il2CppObject *)0x0)) goto label_057bc028;
        if ((args->max_length & 0xfffffffc) != 0) {
          args->m_Items[3] = (Il2CppObject *)pSVar4;
          Il2CppCodeGenWriteBarrier(args->m_Items + 3);
          pSVar4 = " Token: yes";
          if ((__this->fields)._Token_k__BackingField == (Il2CppObject *)0x0) {
            pSVar4 = "";
          }
          if ((pSVar4 != (System_String_o *)0x0) &&
             (pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar4,(((args->obj).klass)->_1).element_class)
             , pIVar2 == (Il2CppObject *)0x0)) goto label_057bc028;
          if (4 < (uint)args->max_length) {
            args->m_Items[4] = (Il2CppObject *)pSVar4;
            Il2CppCodeGenWriteBarrier(args->m_Items + 4);
            pSVar4 = System_String__Format_5302cf0(format,args,(MethodInfo *)0x0);
            return pSVar4;
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Realtime.AuthenticationValues$$CopyTo
// il2cpp: Photon_Realtime_AuthenticationValues_o* Photon_Realtime_AuthenticationValues__CopyTo (Photon_Realtime_AuthenticationValues_o* __this, Photon_Realtime_AuthenticationValues_o* copy, const MethodInfo* method);
// 0x57bc040

Photon_Realtime_AuthenticationValues_o *
Photon_Realtime_AuthenticationValues__CopyTo
          (Photon_Realtime_AuthenticationValues_o *__this,Photon_Realtime_AuthenticationValues_o *copy,
          MethodInfo *method)

{
  if (copy == (Photon_Realtime_AuthenticationValues_o *)0x0) {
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


