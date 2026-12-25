// Type: ExitGames.Client.Photon.OperationResponse
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/OperationResponse.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.OperationResponse$$get_Item
// il2cpp: Il2CppObject* ExitGames_Client_Photon_OperationResponse__get_Item (ExitGames_Client_Photon_OperationResponse_o* __this, uint8_t parameterCode, const MethodInfo* method);
// 0x5768580

Il2CppObject *
ExitGames_Client_Photon_OperationResponse__get_Item
          (ExitGames_Client_Photon_OperationResponse_o *__this,uint8_t parameterCode,MethodInfo *method)

{
  ExitGames_Client_Photon_ParameterDictionary_o *__this_00;
  Il2CppObject *local_8;
  
  local_8 = (Il2CppObject *)0x0;
  __this_00 = (__this->fields).Parameters;
  if (__this_00 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_ParameterDictionary__TryGetValue(__this_00,parameterCode,&local_8,(MethodInfo *)0x0)
  ;
  return local_8;
}


// ExitGames.Client.Photon.OperationResponse$$set_Item
// il2cpp: void ExitGames_Client_Photon_OperationResponse__set_Item (ExitGames_Client_Photon_OperationResponse_o* __this, uint8_t parameterCode, Il2CppObject* value, const MethodInfo* method);
// 0x57685b0

void ExitGames_Client_Photon_OperationResponse__set_Item
               (ExitGames_Client_Photon_OperationResponse_o *__this,uint8_t parameterCode,Il2CppObject *value,
               MethodInfo *method)

{
  ExitGames_Client_Photon_ParameterDictionary_o *__this_00;
  
  __this_00 = (__this->fields).Parameters;
  if (__this_00 == (ExitGames_Client_Photon_ParameterDictionary_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_ParameterDictionary__Add_565e650(__this_00,parameterCode,value,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.OperationResponse$$ToString
// il2cpp: System_String_o* ExitGames_Client_Photon_OperationResponse__ToString (ExitGames_Client_Photon_OperationResponse_o* __this, const MethodInfo* method);
// 0x57685d0

System_String_o *
ExitGames_Client_Photon_OperationResponse__ToString
          (ExitGames_Client_Photon_OperationResponse_o *__this,MethodInfo *method)

{
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar1;
  uint8_t uStack_1b;
  int16_t iStack_1a;
  
  if (Il2CppMethodInitialized_07544964 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"OperationResponse {0}: ReturnCode: {1}.");
    Il2CppMethodInitialized_07544964 = '\x01';
  }
  uStack_1b = (__this->fields).OperationCode;
  arg0 = il2cpp_vm_Object_Box(g_data_075566e0,&uStack_1b);
  iStack_1a = (__this->fields).ReturnCode;
  arg1 = il2cpp_vm_Object_Box(g_data_07556700,&iStack_1a);
  pSVar1 = System_String__Format_5302c50("OperationResponse {0}: ReturnCode: {1}.",arg0,arg1,(MethodInfo *)0x0);
  return pSVar1;
}


// ExitGames.Client.Photon.OperationResponse$$ToStringFull
// il2cpp: System_String_o* ExitGames_Client_Photon_OperationResponse__ToStringFull (ExitGames_Client_Photon_OperationResponse_o* __this, const MethodInfo* method);
// 0x5768650

System_String_o *
ExitGames_Client_Photon_OperationResponse__ToStringFull
          (ExitGames_Client_Photon_OperationResponse_o *__this,MethodInfo *method)

{
  undefined8 in_RAX;
  System_Object_array *args;
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *dictionary;
  System_String_o *pSVar3;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544965 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    il2cpp_codegen_initialize_runtime_metadata(&"OperationResponse {0}: ReturnCode: {1} ({3}). Parameters: {2}");
    Il2CppMethodInitialized_07544965 = '\x01';
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
  uStack_28._0_6_ = CONCAT15((__this->fields).OperationCode,(undefined5)uStack_28);
  pIVar1 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_28 + 5));
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if (pIVar1 != (Il2CppObject *)0x0) {
    pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
    if (pIVar2 == (Il2CppObject *)0x0) goto label_05768834;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = pIVar1;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    uStack_28 = CONCAT26((__this->fields).ReturnCode,(undefined6)uStack_28);
    pIVar1 = il2cpp_vm_Object_Box(g_data_07556700,(void *)((long)&uStack_28 + 6));
    if (pIVar1 != (Il2CppObject *)0x0) {
      pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
      if (pIVar2 == (Il2CppObject *)0x0) goto label_05768834;
    }
    if ((args->max_length & 0xfffffffe) == 0) goto label_0576882f;
    args->m_Items[1] = pIVar1;
    Il2CppCodeGenWriteBarrier(args->m_Items + 1);
    dictionary = ExitGames_Client_Photon_ParameterDictionary__op_Implicit
                           ((__this->fields).Parameters,(MethodInfo *)0x0);
    if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    }
    pSVar3 = ExitGames_Client_Photon_SupportClass__DictionaryToString_5685460
                       (dictionary,true,(MethodInfo *)0x0);
    if (pSVar3 != (System_String_o *)0x0) {
      pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class);
      if (pIVar1 == (Il2CppObject *)0x0) goto label_05768834;
    }
    if (2 < (uint)args->max_length) {
      args->m_Items[2] = (Il2CppObject *)pSVar3;
      Il2CppCodeGenWriteBarrier(args->m_Items + 2);
      pSVar3 = (__this->fields).DebugMessage;
      if (pSVar3 != (System_String_o *)0x0) {
        pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class);
        if (pIVar1 == (Il2CppObject *)0x0) {
label_05768834:
          pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
        }
      }
      if ((args->max_length & 0xfffffffc) != 0) {
        args->m_Items[3] = (Il2CppObject *)pSVar3;
        Il2CppCodeGenWriteBarrier(args->m_Items + 3);
        pSVar3 = System_String__Format_5302cf0("OperationResponse {0}: ReturnCode: {1} ({3}). Parameters: {2}",args,(MethodInfo *)0x0);
        return pSVar3;
      }
    }
  }
label_0576882f:
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.OperationResponse$$.ctor
// il2cpp: void ExitGames_Client_Photon_OperationResponse___ctor (ExitGames_Client_Photon_OperationResponse_o* __this, const MethodInfo* method);
// 0x5768850

void ExitGames_Client_Photon_OperationResponse___ctor
               (ExitGames_Client_Photon_OperationResponse_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


