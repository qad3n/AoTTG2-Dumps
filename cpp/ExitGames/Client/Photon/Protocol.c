// Type: ExitGames.Client.Photon.Protocol
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/Protocol.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.Protocol$$TryRegisterType
// il2cpp: bool ExitGames_Client_Photon_Protocol__TryRegisterType (System_Type_o* type, uint8_t typeCode, ExitGames_Client_Photon_SerializeMethod_o* serializeFunction, ExitGames_Client_Photon_DeserializeMethod_o* deserializeFunction, const MethodInfo* method);
// 0x5768080
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57680c8: jmp 0x576827b

bool ExitGames_Client_Photon_Protocol__TryRegisterType
               (System_Type_o *type,uint8_t typeCode,
               ExitGames_Client_Photon_SerializeMethod_o *serializeFunction,
               ExitGames_Client_Photon_DeserializeMethod_o *deserializeFunction,MethodInfo *method)

{
  uint32_t uVar1;
  System_Collections_Generic_Dictionary_byte__object__o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *pSVar3;
  bool bVar4;
  ExitGames_Client_Photon_CustomType_o *__this;
  
  if (Il2CppMethodInitialized_0754496a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_CustomType);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_0754496a = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    pSVar2 = (System_Collections_Generic_Dictionary_byte__object__o *)
             TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->CodeDict;
  }
  else {
    pSVar2 = *(System_Collections_Generic_Dictionary_byte__object__o **)
              ((long)((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol)->static_fields + 8);
  }
  if (pSVar2 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary_byte__object___ContainsKey
                      (pSVar2,typeCode,
                       (MethodInfo_49C86C0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_ContainsKey);
    if (bVar4) {
      return false;
    }
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
             TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->TypeDict;
    if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      bVar4 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                        (pSVar3,(Il2CppObject *)type,
                         (MethodInfo_4AAD6F0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_ContainsKey);
      if (bVar4) {
        return false;
      }
      __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_CustomType);
      System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
      (__this->fields).Type = type;
      Il2CppCodeGenWriteBarrier(&(__this->fields).Type);
      (__this->fields).Code = typeCode;
      (__this->fields).SerializeFunction = serializeFunction;
      Il2CppCodeGenWriteBarrier(&(__this->fields).SerializeFunction);
      (__this->fields).DeserializeFunction = deserializeFunction;
      Il2CppCodeGenWriteBarrier(&(__this->fields).DeserializeFunction);
      if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
      }
      pSVar2 = (System_Collections_Generic_Dictionary_byte__object__o *)
               TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->CodeDict;
      if (pSVar2 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
        System_Collections_Generic_Dictionary_byte__object___Add
                  (pSVar2,typeCode,(Il2CppObject *)__this,
                   (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_Add)
        ;
        pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
                 TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->TypeDict;
        if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          System_Collections_Generic_Dictionary_object__object___Add
                    (pSVar3,(Il2CppObject *)type,(Il2CppObject *)__this,
                     (MethodInfo_4AAD4E0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_Add);
          return true;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol$$TryRegisterType
// il2cpp: bool ExitGames_Client_Photon_Protocol__TryRegisterType (System_Type_o* type, uint8_t typeCode, ExitGames_Client_Photon_SerializeStreamMethod_o* serializeFunction, ExitGames_Client_Photon_DeserializeStreamMethod_o* deserializeFunction, const MethodInfo* method);
// 0x57682f0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5768338: jmp 0x57684eb

bool ExitGames_Client_Photon_Protocol__TryRegisterType_56682f0
               (System_Type_o *type,uint8_t typeCode,
               ExitGames_Client_Photon_SerializeStreamMethod_o *serializeFunction,
               ExitGames_Client_Photon_DeserializeStreamMethod_o *deserializeFunction,MethodInfo *method)

{
  uint32_t uVar1;
  System_Collections_Generic_Dictionary_byte__object__o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *pSVar3;
  bool bVar4;
  ExitGames_Client_Photon_CustomType_o *__this;
  
  if (Il2CppMethodInitialized_0754496b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_CustomType);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_0754496b = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    pSVar2 = (System_Collections_Generic_Dictionary_byte__object__o *)
             TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->CodeDict;
  }
  else {
    pSVar2 = *(System_Collections_Generic_Dictionary_byte__object__o **)
              ((long)((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol)->static_fields + 8);
  }
  if (pSVar2 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary_byte__object___ContainsKey
                      (pSVar2,typeCode,
                       (MethodInfo_49C86C0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_ContainsKey);
    if (bVar4) {
      return false;
    }
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
             TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->TypeDict;
    if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      bVar4 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                        (pSVar3,(Il2CppObject *)type,
                         (MethodInfo_4AAD6F0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_ContainsKey);
      if (bVar4) {
        return false;
      }
      __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_CustomType);
      System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
      (__this->fields).Type = type;
      Il2CppCodeGenWriteBarrier(&(__this->fields).Type);
      (__this->fields).Code = typeCode;
      (__this->fields).SerializeStreamFunction = serializeFunction;
      Il2CppCodeGenWriteBarrier(&(__this->fields).SerializeStreamFunction);
      (__this->fields).DeserializeStreamFunction = deserializeFunction;
      Il2CppCodeGenWriteBarrier(&(__this->fields).DeserializeStreamFunction);
      if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
      }
      pSVar2 = (System_Collections_Generic_Dictionary_byte__object__o *)
               TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->CodeDict;
      if (pSVar2 != (System_Collections_Generic_Dictionary_byte__object__o *)0x0) {
        System_Collections_Generic_Dictionary_byte__object___Add
                  (pSVar2,typeCode,(Il2CppObject *)__this,
                   (MethodInfo_49C84A0 *)MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_Add)
        ;
        pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
                 TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->TypeDict;
        if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          System_Collections_Generic_Dictionary_object__object___Add
                    (pSVar3,(Il2CppObject *)type,(Il2CppObject *)__this,
                     (MethodInfo_4AAD4E0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_Add);
          return true;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.Protocol$$Serialize
// il2cpp: System_Byte_array* ExitGames_Client_Photon_Protocol__Serialize (Il2CppObject* obj, const MethodInfo* method);
// 0x5769190
// eh: try 0x5769211..0x5769338 -> pad 0x576933c (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5769354..0x5769359 -> pad 0x576936b cleanup
// eh: try 0x576936e..0x5769378 -> pad 0x5769380 catch (...) [compiler noexcept guard]
// asm: 23 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576932b: mov rdi, r15
// asm:   0x576932e: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5769338: jmp 0x576933c
// asm:   0x576933a: jmp 0x576933c
// asm:   0x576933c: mov rbx, rax
// asm:   0x576933f: cmp edx, 1
// asm:   0x5769342: jne 0x576936e
// asm:   0x5769344: mov rdi, rbx
// asm:   0x5769347: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576934c: mov r15, qword ptr [rax]
// asm:   0x576934f: mov qword ptr [rsp + 0x18], r15
// asm:   0x5769354: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5769359: xor ebx, ebx
// asm:   0x576935b: cmp byte ptr [rsp + 0xf], 0
// asm:   0x5769360: jne 0x5769257
// asm:   0x5769366: jmp 0x5769263
// asm:   0x576936b: mov rbx, rax
// asm:   0x576936e: lea rdi, [rsp + 0x18]
// asm:   0x5769373: call 0x2fc9330  ; il2cpp_runtime_helper_02fc9330()
// asm:   0x5769378: mov rdi, rbx
// asm:   0x576937b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5769380: mov rdi, rax
// asm:   0x5769383: call 0x2ab61e0  ; __clang_call_terminate()

System_Byte_array * ExitGames_Client_Photon_Protocol__Serialize(Il2CppObject *obj,MethodInfo *method)

{
  uint32_t uVar1;
  ExitGames_Client_Photon_IProtocol_o *pEVar2;
  ExitGames_Client_Photon_Protocol_StaticFields *pEVar3;
  System_Byte_array *pSVar4;
  ExitGames_Client_Photon_Protocol16_o *__this;
  bool local_39;
  ExitGames_Client_Photon_IProtocol_o *local_38;
  undefined8 local_30;
  bool *local_28;
  ExitGames_Client_Photon_IProtocol_o **local_20;
  
  if (Il2CppMethodInitialized_0754496c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol16);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_0754496c = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    pEVar2 = TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->ProtocolDefault;
  }
  else {
    pEVar2 = *(ExitGames_Client_Photon_IProtocol_o **)
              ((long)((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol)->static_fields + 0x10);
  }
  if (pEVar2 == (ExitGames_Client_Photon_IProtocol_o *)0x0) {
    __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol16);
    ExitGames_Client_Photon_Protocol16___ctor(__this,method);
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    pEVar3 = TypeInfo_ExitGames_Client_Photon_Protocol->static_fields;
    pEVar3->ProtocolDefault = (ExitGames_Client_Photon_IProtocol_o *)__this;
    Il2CppCodeGenWriteBarrier(&pEVar3->ProtocolDefault);
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  local_38 = TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->ProtocolDefault;
  local_39 = false;
  local_30 = 0;
  local_28 = &local_39;
  local_20 = &local_38;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_38,local_28,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  pEVar2 = TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->ProtocolDefault;
  if (pEVar2 == (ExitGames_Client_Photon_IProtocol_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar4 = ExitGames_Client_Photon_IProtocol__Serialize(pEVar2,obj,(MethodInfo *)0x0);
  if (local_39 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_38,(MethodInfo *)0x0);
  }
  return pSVar4;
}


// ExitGames.Client.Photon.Protocol$$Deserialize
// il2cpp: Il2CppObject* ExitGames_Client_Photon_Protocol__Deserialize (System_Byte_array* serializedData, const MethodInfo* method);
// 0x5769550
// eh: try 0x57695d1..0x57696f8 -> pad 0x57696fc (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5769714..0x5769719 -> pad 0x576972b cleanup
// eh: try 0x576972e..0x5769738 -> pad 0x5769740 catch (...) [compiler noexcept guard]
// asm: 23 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57696eb: mov rdi, r15
// asm:   0x57696ee: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57696f8: jmp 0x57696fc
// asm:   0x57696fa: jmp 0x57696fc
// asm:   0x57696fc: mov rbx, rax
// asm:   0x57696ff: cmp edx, 1
// asm:   0x5769702: jne 0x576972e
// asm:   0x5769704: mov rdi, rbx
// asm:   0x5769707: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x576970c: mov r15, qword ptr [rax]
// asm:   0x576970f: mov qword ptr [rsp + 0x18], r15
// asm:   0x5769714: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5769719: xor ebx, ebx
// asm:   0x576971b: cmp byte ptr [rsp + 0xf], 0
// asm:   0x5769720: jne 0x5769617
// asm:   0x5769726: jmp 0x5769623
// asm:   0x576972b: mov rbx, rax
// asm:   0x576972e: lea rdi, [rsp + 0x18]
// asm:   0x5769733: call 0x2fc9360  ; il2cpp_runtime_helper_02fc9360()
// asm:   0x5769738: mov rdi, rbx
// asm:   0x576973b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5769740: mov rdi, rax
// asm:   0x5769743: call 0x2ab61e0  ; __clang_call_terminate()

Il2CppObject *
ExitGames_Client_Photon_Protocol__Deserialize(System_Byte_array *serializedData,MethodInfo *method)

{
  uint32_t uVar1;
  ExitGames_Client_Photon_IProtocol_o *pEVar2;
  ExitGames_Client_Photon_Protocol_StaticFields *pEVar3;
  Il2CppObject *pIVar4;
  ExitGames_Client_Photon_Protocol16_o *__this;
  bool bStack_39;
  ExitGames_Client_Photon_IProtocol_o *pEStack_38;
  undefined8 uStack_30;
  bool *pbStack_28;
  ExitGames_Client_Photon_IProtocol_o **ppEStack_20;
  
  if (Il2CppMethodInitialized_0754496d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol16);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_0754496d = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    pEVar2 = TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->ProtocolDefault;
  }
  else {
    pEVar2 = *(ExitGames_Client_Photon_IProtocol_o **)
              ((long)((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol)->static_fields + 0x10);
  }
  if (pEVar2 == (ExitGames_Client_Photon_IProtocol_o *)0x0) {
    __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol16);
    ExitGames_Client_Photon_Protocol16___ctor(__this,method);
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    pEVar3 = TypeInfo_ExitGames_Client_Photon_Protocol->static_fields;
    pEVar3->ProtocolDefault = (ExitGames_Client_Photon_IProtocol_o *)__this;
    Il2CppCodeGenWriteBarrier(&pEVar3->ProtocolDefault);
    uVar1 = (TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  pEStack_38 = TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->ProtocolDefault;
  bStack_39 = false;
  uStack_30 = 0;
  pbStack_28 = &bStack_39;
  ppEStack_20 = &pEStack_38;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)pEStack_38,pbStack_28,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  pEVar2 = TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->ProtocolDefault;
  if (pEVar2 == (ExitGames_Client_Photon_IProtocol_o *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar4 = ExitGames_Client_Photon_IProtocol__Deserialize_565c720(pEVar2,serializedData,(MethodInfo *)0x0);
  if (bStack_39 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)pEStack_38,(MethodInfo *)0x0);
  }
  return pIVar4;
}


// ExitGames.Client.Photon.Protocol$$Serialize
// il2cpp: void ExitGames_Client_Photon_Protocol__Serialize (int16_t value, System_Byte_array* target, int32_t* targetOffset, const MethodInfo* method);
// 0x5769750

void ExitGames_Client_Photon_Protocol__Serialize_5669750
               (int16_t value,System_Byte_array *target,int32_t *targetOffset,MethodInfo *method)

{
  uint uVar1;
  
  uVar1 = *targetOffset;
  *targetOffset = uVar1 + 1;
  if (target == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  if (uVar1 < (uint)target->max_length) {
    target->m_Items[(int)uVar1] = (uint8_t)((ushort)value >> 8);
    uVar1 = *targetOffset;
    *targetOffset = uVar1 + 1;
    if (uVar1 < (uint)target->max_length) {
      target->m_Items[(int)uVar1] = (uint8_t)value;
      return;
    }
  }
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.Protocol$$Serialize
// il2cpp: void ExitGames_Client_Photon_Protocol__Serialize (int32_t value, System_Byte_array* target, int32_t* targetOffset, const MethodInfo* method);
// 0x5769790

void ExitGames_Client_Photon_Protocol__Serialize_5669790
               (int32_t value,System_Byte_array *target,int32_t *targetOffset,MethodInfo *method)

{
  uint uVar1;
  
  uVar1 = *targetOffset;
  *targetOffset = uVar1 + 1;
  if (target == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  if (uVar1 < (uint)target->max_length) {
    target->m_Items[(int)uVar1] = (uint8_t)((uint)value >> 0x18);
    uVar1 = *targetOffset;
    *targetOffset = uVar1 + 1;
    if (uVar1 < (uint)target->max_length) {
      target->m_Items[(int)uVar1] = (uint8_t)((uint)value >> 0x10);
      uVar1 = *targetOffset;
      *targetOffset = uVar1 + 1;
      if (uVar1 < (uint)target->max_length) {
        target->m_Items[(int)uVar1] = (uint8_t)((uint)value >> 8);
        uVar1 = *targetOffset;
        *targetOffset = uVar1 + 1;
        if (uVar1 < (uint)target->max_length) {
          target->m_Items[(int)uVar1] = (uint8_t)value;
          return;
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.Protocol$$Serialize
// il2cpp: void ExitGames_Client_Photon_Protocol__Serialize (float value, System_Byte_array* target, int32_t* targetOffset, const MethodInfo* method);
// 0x5769800
// eh: try 0x576987e..0x57699a3 -> pad 0x57699a5 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57699bf..0x57699c4 -> pad 0x57699c9 cleanup
// eh: try 0x57699cc..0x57699d6 -> pad 0x57699de catch (...) [compiler noexcept guard]
// asm: 20 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x576998c: mov rdi, r15
// asm:   0x576998f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57699a3: jmp 0x57699a7
// asm:   0x57699a5: jmp 0x57699a7
// asm:   0x57699a7: mov r15, rax
// asm:   0x57699aa: cmp edx, 1
// asm:   0x57699ad: jne 0x57699cc
// asm:   0x57699af: mov rdi, r15
// asm:   0x57699b2: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57699b7: mov r15, qword ptr [rax]
// asm:   0x57699ba: mov qword ptr [rsp + 0x18], r15
// asm:   0x57699bf: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57699c4: jmp 0x57698db
// asm:   0x57699c9: mov r15, rax
// asm:   0x57699cc: lea rdi, [rsp + 0x18]
// asm:   0x57699d1: call 0x2fc9390  ; il2cpp_runtime_helper_02fc9390()
// asm:   0x57699d6: mov rdi, r15
// asm:   0x57699d9: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57699de: mov rdi, rax
// asm:   0x57699e1: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol__Serialize_5669800
               (float value,System_Byte_array *target,int32_t *targetOffset,MethodInfo *method)

{
  uint8_t uVar1;
  uint8_t uVar2;
  uint uVar3;
  uint uVar4;
  System_Single_array *src;
  uint uVar5;
  bool local_3d;
  float local_3c;
  System_Single_array *local_38;
  undefined8 local_30;
  bool *local_28;
  System_Single_array **local_20;
  
  local_3c = value;
  if (Il2CppMethodInitialized_0754496e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_0754496e = '\x01';
  }
  if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  local_38 = TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->memFloatBlock;
  local_3d = false;
  local_30 = 0;
  local_28 = &local_3d;
  local_20 = &local_38;
  System_Threading_Monitor__Enter_552d580(&local_38->obj,local_28,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  src = TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->memFloatBlock;
  if (src == (System_Single_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)src->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  src->m_Items[0] = local_3c;
  System_Buffer__BlockCopy((System_Array_o *)src,0,(System_Array_o *)target,*targetOffset,4,(MethodInfo *)0x0)
  ;
  if (local_3d != false) {
    System_Threading_Monitor__Exit(&local_38->obj,(MethodInfo *)0x0);
  }
  if (target == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar3 = *targetOffset;
  uVar4 = (uint)target->max_length;
  if (((uVar3 < uVar4) && (uVar3 + 1 < uVar4)) && (uVar3 + 3 < uVar4)) {
    uVar1 = target->m_Items[(int)uVar3];
    uVar2 = target->m_Items[(int)(uVar3 + 1)];
    target->m_Items[(int)uVar3] = target->m_Items[(int)(uVar3 + 3)];
    uVar3 = *targetOffset + 2;
    uVar4 = (uint)target->max_length;
    if ((uVar3 < uVar4) && (uVar5 = *targetOffset + 1, uVar5 < uVar4)) {
      target->m_Items[(int)uVar5] = target->m_Items[(int)uVar3];
      if (*targetOffset + 2U < (uint)target->max_length) {
        target->m_Items[(int)(*targetOffset + 2U)] = uVar2;
        if (*targetOffset + 3U < (uint)target->max_length) {
          target->m_Items[(int)(*targetOffset + 3U)] = uVar1;
          *targetOffset = *targetOffset + 4;
          return;
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.Protocol$$Deserialize
// il2cpp: void ExitGames_Client_Photon_Protocol__Deserialize (int32_t* value, System_Byte_array* source, int32_t* offset, const MethodInfo* method);
// 0x57699f0

void ExitGames_Client_Photon_Protocol__Deserialize_56699f0
               (int32_t *value,System_Byte_array *source,int32_t *offset,MethodInfo *method)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = *offset;
  uVar7 = uVar4 + 1;
  *offset = uVar7;
  if (source == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar5 = (uint)source->max_length;
  if (uVar4 < uVar5) {
    bVar1 = source->m_Items[(int)uVar4];
    uVar6 = uVar4 + 2;
    *offset = uVar6;
    if (uVar7 < uVar5) {
      bVar2 = source->m_Items[(int)uVar7];
      uVar7 = uVar4 + 3;
      *offset = uVar7;
      if (uVar6 < uVar5) {
        bVar3 = source->m_Items[(int)uVar6];
        *offset = uVar4 + 4;
        if (uVar7 < uVar5) {
          *value = (uint)bVar3 << 8 | (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 |
                   (uint)source->m_Items[(int)uVar7];
          return;
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.Protocol$$Deserialize
// il2cpp: void ExitGames_Client_Photon_Protocol__Deserialize (int16_t* value, System_Byte_array* source, int32_t* offset, const MethodInfo* method);
// 0x5769a70

void ExitGames_Client_Photon_Protocol__Deserialize_5669a70
               (int16_t *value,System_Byte_array *source,int32_t *offset,MethodInfo *method)

{
  uint8_t uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *offset;
  uVar4 = uVar2 + 1;
  *offset = uVar4;
  if (source == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar3 = (uint)source->max_length;
  if (uVar2 < uVar3) {
    uVar1 = source->m_Items[(int)uVar2];
    *offset = uVar2 + 2;
    if (uVar4 < uVar3) {
      *value = CONCAT11(uVar1,source->m_Items[(int)uVar4]);
      return;
    }
  }
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.Protocol$$Deserialize
// il2cpp: void ExitGames_Client_Photon_Protocol__Deserialize (float* value, System_Byte_array* source, int32_t* offset, const MethodInfo* method);
// 0x5769ac0
// eh: try 0x5769b3f..0x5769c38 -> pad 0x5769c42 (+7 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5769c5c..0x5769c61 -> pad 0x5769c63 cleanup
// eh: try 0x5769c66..0x5769c70 -> pad 0x5769c78 catch (...) [compiler noexcept guard]
// asm: 24 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5769c17: mov rdi, rbx
// asm:   0x5769c1a: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5769c38: jmp 0x5769c44
// asm:   0x5769c3a: jmp 0x5769c44
// asm:   0x5769c3c: jmp 0x5769c44
// asm:   0x5769c3e: jmp 0x5769c44
// asm:   0x5769c40: jmp 0x5769c44
// asm:   0x5769c42: jmp 0x5769c44
// asm:   0x5769c44: mov rbx, rax
// asm:   0x5769c47: cmp edx, 1
// asm:   0x5769c4a: jne 0x5769c66
// asm:   0x5769c4c: mov rdi, rbx
// asm:   0x5769c4f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5769c54: mov rbx, qword ptr [rax]
// asm:   0x5769c57: mov qword ptr [rsp + 0x10], rbx
// asm:   0x5769c5c: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5769c61: jmp 0x5769bee
// asm:   0x5769c63: mov rbx, rax
// asm:   0x5769c66: lea rdi, [rsp + 0x10]
// asm:   0x5769c6b: call 0x2fc93c0  ; il2cpp_runtime_helper_02fc93c0()
// asm:   0x5769c70: mov rdi, rbx
// asm:   0x5769c73: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5769c78: mov rdi, rax
// asm:   0x5769c7b: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Protocol__Deserialize_5669ac0
               (float *value,System_Byte_array *source,int32_t *offset,MethodInfo *method)

{
  uint uVar1;
  System_Byte_array *value_00;
  float fVar2;
  bool local_41;
  System_Byte_array *local_40;
  undefined8 local_38;
  bool *local_30;
  System_Byte_array **local_28;
  
  if (Il2CppMethodInitialized_0754496f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_0754496f = '\x01';
  }
  if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  local_40 = TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->memDeserialize;
  local_41 = false;
  local_38 = 0;
  local_30 = &local_41;
  local_28 = &local_40;
  System_Threading_Monitor__Enter_552d580(&local_40->obj,local_30,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  value_00 = TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->memDeserialize;
  uVar1 = *offset;
  *offset = uVar1 + 1;
  if (source == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  if (uVar1 < (uint)source->max_length) {
    if (value_00 == (System_Byte_array *)0x0) {
      ThrowNullReferenceException();
    }
    if ((value_00->max_length & 0xfffffffc) != 0) {
      value_00->m_Items[3] = source->m_Items[(int)uVar1];
      uVar1 = *offset;
      *offset = uVar1 + 1;
      if ((uint)source->max_length <= uVar1) {
        ThrowIndexOutOfRangeException();
      }
      value_00->m_Items[2] = source->m_Items[(int)uVar1];
      uVar1 = *offset;
      *offset = uVar1 + 1;
      if ((uint)source->max_length <= uVar1) {
        ThrowIndexOutOfRangeException();
      }
      value_00->m_Items[1] = source->m_Items[(int)uVar1];
      uVar1 = *offset;
      *offset = uVar1 + 1;
      if ((uint)source->max_length <= uVar1) {
        ThrowIndexOutOfRangeException();
      }
      value_00->m_Items[0] = source->m_Items[(int)uVar1];
      fVar2 = System_BitConverter__ToSingle(value_00,0,(MethodInfo *)0x0);
      *value = fVar2;
      if (local_41 != false) {
        System_Threading_Monitor__Exit(&local_40->obj,(MethodInfo *)0x0);
      }
      return;
    }
  }
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.Protocol$$.ctor
// il2cpp: void ExitGames_Client_Photon_Protocol___ctor (ExitGames_Client_Photon_Protocol_o* __this, const MethodInfo* method);
// 0x5769c80

void ExitGames_Client_Photon_Protocol___ctor(ExitGames_Client_Photon_Protocol_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.Protocol$$.cctor
// il2cpp: void ExitGames_Client_Photon_Protocol___cctor (const MethodInfo* method);
// 0x5769c90

void ExitGames_Client_Photon_Protocol___cctor(MethodInfo *method)

{
  ExitGames_Client_Photon_Protocol_StaticFields *pEVar1;
  System_Collections_Generic_Dictionary_Type__CustomType__o *__this;
  System_Collections_Generic_Dictionary_byte__CustomType__o *__this_00;
  System_Single_array *pSVar2;
  System_Byte_array *pSVar3;
  
  if (Il2CppMethodInitialized_07544970 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_Type_CustomType);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_byte_CustomType);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_float_array);
    Il2CppMethodInitialized_07544970 = '\x01';
  }
  __this = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_Type_CustomType);
  System_Collections_Generic_Dictionary_object__object____ctor
            ((System_Collections_Generic_Dictionary_object__object__o *)__this,
             (MethodInfo_4AAC8D0 *)MethodInfo_System_Collections_Generic_Dictionary_Type_CustomType_ctor);
  TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->TypeDict = __this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_ExitGames_Client_Photon_Protocol->static_fields->TypeDict);
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_byte_CustomType);
  System_Collections_Generic_Dictionary_byte__object____ctor
            ((System_Collections_Generic_Dictionary_byte__object__o *)__this_00,
             (MethodInfo_49C7870 *)MethodInfo_System_Collections_Generic_Dictionary_byte_CustomType_ctor);
  pEVar1 = TypeInfo_ExitGames_Client_Photon_Protocol->static_fields;
  pEVar1->CodeDict = __this_00;
  Il2CppCodeGenWriteBarrier(&pEVar1->CodeDict);
  pSVar2 = (System_Single_array *)SZArrayNew(TypeInfo_float_array,1);
  pEVar1 = TypeInfo_ExitGames_Client_Photon_Protocol->static_fields;
  pEVar1->memFloatBlock = pSVar2;
  Il2CppCodeGenWriteBarrier(&pEVar1->memFloatBlock);
  pSVar3 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,4);
  pEVar1 = TypeInfo_ExitGames_Client_Photon_Protocol->static_fields;
  pEVar1->memDeserialize = pSVar3;
  Il2CppCodeGenWriteBarrier(&pEVar1->memDeserialize);
  return;
}


