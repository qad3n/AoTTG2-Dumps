// Type: Photon.Realtime.WebRpcResponse
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/WebRpcResponse.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/WebRpc.cs
// --------------------------------

// Photon.Realtime.WebRpcResponse$$get_Name
// il2cpp: System_String_o* Photon_Realtime_WebRpcResponse__get_Name (Photon_Realtime_WebRpcResponse_o* __this, const MethodInfo* method);
// 0x57c4ec0

System_String_o *
Photon_Realtime_WebRpcResponse__get_Name(Photon_Realtime_WebRpcResponse_o *__this,MethodInfo *method)

{
  return (__this->fields)._Name_k__BackingField;
}


// Photon.Realtime.WebRpcResponse$$set_Name
// il2cpp: void Photon_Realtime_WebRpcResponse__set_Name (Photon_Realtime_WebRpcResponse_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57c4ed0

void Photon_Realtime_WebRpcResponse__set_Name
               (Photon_Realtime_WebRpcResponse_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._Name_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Name_k__BackingField);
  return;
}


// Photon.Realtime.WebRpcResponse$$get_ResultCode
// il2cpp: int32_t Photon_Realtime_WebRpcResponse__get_ResultCode (Photon_Realtime_WebRpcResponse_o* __this, const MethodInfo* method);
// 0x57c4ee0

int32_t Photon_Realtime_WebRpcResponse__get_ResultCode
                  (Photon_Realtime_WebRpcResponse_o *__this,MethodInfo *method)

{
  return (__this->fields)._ResultCode_k__BackingField;
}


// Photon.Realtime.WebRpcResponse$$set_ResultCode
// il2cpp: void Photon_Realtime_WebRpcResponse__set_ResultCode (Photon_Realtime_WebRpcResponse_o* __this, int32_t value, const MethodInfo* method);
// 0x57c4ef0

void Photon_Realtime_WebRpcResponse__set_ResultCode
               (Photon_Realtime_WebRpcResponse_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._ResultCode_k__BackingField = value;
  return;
}


// Photon.Realtime.WebRpcResponse$$get_ReturnCode
// il2cpp: int32_t Photon_Realtime_WebRpcResponse__get_ReturnCode (Photon_Realtime_WebRpcResponse_o* __this, const MethodInfo* method);
// 0x57c4f00

int32_t Photon_Realtime_WebRpcResponse__get_ReturnCode
                  (Photon_Realtime_WebRpcResponse_o *__this,MethodInfo *method)

{
  return (__this->fields)._ResultCode_k__BackingField;
}


// Photon.Realtime.WebRpcResponse$$get_Message
// il2cpp: System_String_o* Photon_Realtime_WebRpcResponse__get_Message (Photon_Realtime_WebRpcResponse_o* __this, const MethodInfo* method);
// 0x57c4f10

System_String_o *
Photon_Realtime_WebRpcResponse__get_Message(Photon_Realtime_WebRpcResponse_o *__this,MethodInfo *method)

{
  return (__this->fields)._Message_k__BackingField;
}


// Photon.Realtime.WebRpcResponse$$set_Message
// il2cpp: void Photon_Realtime_WebRpcResponse__set_Message (Photon_Realtime_WebRpcResponse_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57c4f20

void Photon_Realtime_WebRpcResponse__set_Message
               (Photon_Realtime_WebRpcResponse_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._Message_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Message_k__BackingField);
  return;
}


// Photon.Realtime.WebRpcResponse$$get_DebugMessage
// il2cpp: System_String_o* Photon_Realtime_WebRpcResponse__get_DebugMessage (Photon_Realtime_WebRpcResponse_o* __this, const MethodInfo* method);
// 0x57c4f30

System_String_o *
Photon_Realtime_WebRpcResponse__get_DebugMessage(Photon_Realtime_WebRpcResponse_o *__this,MethodInfo *method)

{
  return (__this->fields)._Message_k__BackingField;
}


// Photon.Realtime.WebRpcResponse$$get_Parameters
// il2cpp: System_Collections_Generic_Dictionary_string__object__o* Photon_Realtime_WebRpcResponse__get_Parameters (Photon_Realtime_WebRpcResponse_o* __this, const MethodInfo* method);
// 0x57c4f40

System_Collections_Generic_Dictionary_string__object__o *
Photon_Realtime_WebRpcResponse__get_Parameters(Photon_Realtime_WebRpcResponse_o *__this,MethodInfo *method)

{
  return (__this->fields)._Parameters_k__BackingField;
}


// Photon.Realtime.WebRpcResponse$$set_Parameters
// il2cpp: void Photon_Realtime_WebRpcResponse__set_Parameters (Photon_Realtime_WebRpcResponse_o* __this, System_Collections_Generic_Dictionary_string__object__o* value, const MethodInfo* method);
// 0x57c4f50

void Photon_Realtime_WebRpcResponse__set_Parameters
               (Photon_Realtime_WebRpcResponse_o *__this,
               System_Collections_Generic_Dictionary_string__object__o *value,MethodInfo *method)

{
  (__this->fields)._Parameters_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Parameters_k__BackingField);
  return;
}


// Photon.Realtime.WebRpcResponse$$.ctor
// il2cpp: void Photon_Realtime_WebRpcResponse___ctor (Photon_Realtime_WebRpcResponse_o* __this, ExitGames_Client_Photon_OperationResponse_o* response, const MethodInfo* method);
// 0x57c4f60
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c4fe1: jmp 0x57c4fe5
// asm:   0x57c50f1: jmp 0x57c50f5

void Photon_Realtime_WebRpcResponse___ctor
               (Photon_Realtime_WebRpcResponse_o *__this,ExitGames_Client_Photon_OperationResponse_o *response
               ,MethodInfo *method)

{
  byte bVar1;
  ExitGames_Client_Photon_ParameterDictionary_o *pEVar2;
  bool bVar3;
  byte *pbVar4;
  System_Collections_Generic_Dictionary_string__object__o *pSVar5;
  System_Collections_Generic_Dictionary_string__object__o *pSStack_18;
  
  if (Il2CppMethodInitialized_07544ba8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_string_object);
    Il2CppMethodInitialized_07544ba8 = '\x01';
  }
  pSStack_18 = (System_Collections_Generic_Dictionary_string__object__o *)0x0;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  if ((response == (ExitGames_Client_Photon_OperationResponse_o *)0x0) ||
     (pEVar2 = (response->fields).Parameters, pEVar2 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0))
  goto label_057c510d;
  bVar3 = ExitGames_Client_Photon_ParameterDictionary__TryGetValue
                    (pEVar2,0xd1,(Il2CppObject **)&pSStack_18,(MethodInfo *)0x0);
  if (bVar3) {
    if (pSStack_18 == (System_Collections_Generic_Dictionary_string__object__o *)0x0) {
      pSVar5 = (System_Collections_Generic_Dictionary_string__object__o *)0x0;
    }
    else {
      pSVar5 = (System_Collections_Generic_Dictionary_string__object__o *)0x0;
      if (pSStack_18->klass == g_data_07556758) {
        pSVar5 = pSStack_18;
      }
    }
    (__this->fields)._Name_k__BackingField = (System_String_o *)pSVar5;
    Il2CppCodeGenWriteBarrier(&(__this->fields)._Name_k__BackingField);
  }
  (__this->fields)._ResultCode_k__BackingField = -1;
  pEVar2 = (response->fields).Parameters;
  if (pEVar2 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057c510d;
  bVar3 = ExitGames_Client_Photon_ParameterDictionary__TryGetValue
                    (pEVar2,0xcf,(Il2CppObject **)&pSStack_18,(MethodInfo *)0x0);
  if (bVar3) {
    if (pSStack_18 == (System_Collections_Generic_Dictionary_string__object__o *)0x0) goto label_057c510d;
    if ((pSStack_18->klass->_1).element_class != *(Il2CppClass **)(g_data_075566e0 + 0x40)) {
      il2cpp_codegen_raise_invalid_cast_exception();
    }
    pbVar4 = il2cpp_vm_Object_Unbox((Il2CppObject *)pSStack_18);
    (__this->fields)._ResultCode_k__BackingField = (uint)*pbVar4;
  }
  pEVar2 = (response->fields).Parameters;
  if (pEVar2 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) goto label_057c510d;
  bVar3 = ExitGames_Client_Photon_ParameterDictionary__TryGetValue
                    (pEVar2,0xd0,(Il2CppObject **)&pSStack_18,(MethodInfo *)0x0);
  if (bVar3) {
    if (pSStack_18 == (System_Collections_Generic_Dictionary_string__object__o *)0x0) {
label_057c5092:
      pSVar5 = (System_Collections_Generic_Dictionary_string__object__o *)0x0;
    }
    else {
      bVar1 = (TypeInfo_System_Collections_Generic_Dictionary_string_object->_2).typeHierarchyDepth;
      if ((pSStack_18->klass->_2).typeHierarchyDepth < bVar1) goto label_057c5092;
      pSVar5 = (System_Collections_Generic_Dictionary_string__object__o *)0x0;
      if ((pSStack_18->klass->_2).typeHierarchy[(ulong)bVar1 - 1] ==
          (Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_string_object) {
        pSVar5 = pSStack_18;
      }
    }
    (__this->fields)._Parameters_k__BackingField = pSVar5;
    Il2CppCodeGenWriteBarrier(&(__this->fields)._Parameters_k__BackingField);
  }
  pEVar2 = (response->fields).Parameters;
  if (pEVar2 != (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
    bVar3 = ExitGames_Client_Photon_ParameterDictionary__TryGetValue
                      (pEVar2,0xce,(Il2CppObject **)&pSStack_18,(MethodInfo *)0x0);
    if (bVar3) {
      if (pSStack_18 == (System_Collections_Generic_Dictionary_string__object__o *)0x0) {
        pSVar5 = (System_Collections_Generic_Dictionary_string__object__o *)0x0;
      }
      else {
        pSVar5 = (System_Collections_Generic_Dictionary_string__object__o *)0x0;
        if (pSStack_18->klass == g_data_07556758) {
          pSVar5 = pSStack_18;
        }
      }
      (__this->fields)._Message_k__BackingField = (System_String_o *)pSVar5;
      Il2CppCodeGenWriteBarrier(&(__this->fields)._Message_k__BackingField);
    }
    return;
  }
label_057c510d:
  ThrowNullReferenceException();
}


// Photon.Realtime.WebRpcResponse$$ToStringFull
// il2cpp: System_String_o* Photon_Realtime_WebRpcResponse__ToStringFull (Photon_Realtime_WebRpcResponse_o* __this, const MethodInfo* method);
// 0x57c5120

System_String_o *
Photon_Realtime_WebRpcResponse__ToStringFull(Photon_Realtime_WebRpcResponse_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__object__o *dictionary;
  System_Object_array *args;
  Il2CppObject *pIVar1;
  System_String_o *pSVar2;
  Il2CppObject *pIVar3;
  int32_t iStack_1c;
  
  if (Il2CppMethodInitialized_07544ba9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    il2cpp_codegen_initialize_runtime_metadata(&"{0}={2}: {1} \"{3}\"");
    Il2CppMethodInitialized_07544ba9 = '\x01';
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar2 = (__this->fields)._Name_k__BackingField;
  if (pSVar2 != (System_String_o *)0x0) {
    pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar2,(((args->obj).klass)->_1).element_class);
    if (pIVar1 == (Il2CppObject *)0x0) goto label_057c52ce;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = (Il2CppObject *)pSVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    dictionary = (__this->fields)._Parameters_k__BackingField;
    if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    }
    pSVar2 = ExitGames_Client_Photon_SupportClass__DictionaryToString
                       ((System_Collections_IDictionary_o *)dictionary,true,(MethodInfo *)0x0);
    if (pSVar2 != (System_String_o *)0x0) {
      pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar2,(((args->obj).klass)->_1).element_class);
      if (pIVar1 == (Il2CppObject *)0x0) goto label_057c52ce;
    }
    if ((args->max_length & 0xfffffffe) == 0) goto label_057c52c9;
    args->m_Items[1] = (Il2CppObject *)pSVar2;
    Il2CppCodeGenWriteBarrier(args->m_Items + 1);
    iStack_1c = (__this->fields)._ResultCode_k__BackingField;
    pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_1c);
    if (pIVar1 != (Il2CppObject *)0x0) {
      pIVar3 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
      if (pIVar3 == (Il2CppObject *)0x0) goto label_057c52ce;
    }
    if (2 < (uint)args->max_length) {
      args->m_Items[2] = pIVar1;
      Il2CppCodeGenWriteBarrier(args->m_Items + 2);
      pSVar2 = (__this->fields)._Message_k__BackingField;
      if (pSVar2 != (System_String_o *)0x0) {
        pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar2,(((args->obj).klass)->_1).element_class);
        if (pIVar1 == (Il2CppObject *)0x0) {
label_057c52ce:
          pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
        }
      }
      if ((args->max_length & 0xfffffffc) != 0) {
        args->m_Items[3] = (Il2CppObject *)pSVar2;
        Il2CppCodeGenWriteBarrier(args->m_Items + 3);
        pSVar2 = System_String__Format_5302cf0("{0}={2}: {1} \"{3}\"",args,(MethodInfo *)0x0);
        return pSVar2;
      }
    }
  }
label_057c52c9:
  ThrowIndexOutOfRangeException();
}


