// Type: ExitGames.Client.Photon.DeserializeMethod
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/DeserializeMethod.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.DeserializeMethod$$.ctor
// il2cpp: void ExitGames_Client_Photon_DeserializeMethod___ctor (ExitGames_Client_Photon_DeserializeMethod_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// 0x5768e40

void ExitGames_Client_Photon_DeserializeMethod___ctor
               (ExitGames_Client_Photon_DeserializeMethod_o *__this,Il2CppObject *object,intptr_t method,
               MethodInfo *methodInfo)

{
  char cVar1;
  char cVar2;
  undefined1 *puVar3;
  Il2CppObject *ex;
  
  (__this->fields).method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).method = method;
  (__this->fields).m_target = object;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_target);
  cVar1 = *(char *)(method + 0x52);
  (__this->fields).method_code = (intptr_t)__this;
  cVar2 = il2cpp_runtime_helper_030d61c0();
  if (cVar2 == '\0') {
    if (cVar1 != '\0') {
      if (object == (Il2CppObject *)0x0) {
        ex = il2cpp_codegen_get_argument_exception
                       ((char *)0x0,"Delegate to an instance method cannot have null \'this\'.");
        il2cpp_codegen_raise_exception(ex,(MethodInfo *)0x0);
      }
      goto label_05768e97;
    }
    puVar3 = &label_02fc90c0;
  }
  else {
    if (cVar1 != '\x01') {
label_05768e97:
      (__this->fields).invoke_impl = (__this->fields).method_ptr;
      (__this->fields).method_code = (intptr_t)(__this->fields).m_target;
      goto label_05768eb4;
    }
    puVar3 = &label_02fc90e0;
  }
  (__this->fields).invoke_impl = (intptr_t)puVar3;
label_05768eb4:
  (__this->fields).extra_arg = (intptr_t)il2cpp_runtime_helper_02fc9070;
  return;
}


// ExitGames.Client.Photon.DeserializeMethod$$Invoke
// il2cpp: Il2CppObject* ExitGames_Client_Photon_DeserializeMethod__Invoke (ExitGames_Client_Photon_DeserializeMethod_o* __this, System_Byte_array* serializedCustomObject, const MethodInfo* method);
// 0x5768ef0

Il2CppObject *
ExitGames_Client_Photon_DeserializeMethod__Invoke
          (ExitGames_Client_Photon_DeserializeMethod_o *__this,System_Byte_array *serializedCustomObject,
          MethodInfo *method)

{
  code *vtableDispatch;
  Il2CppObject *pIVar1;
  
  vtableDispatch = (code *)(__this->fields).invoke_impl;
  pIVar1 = (Il2CppObject *)
           (*vtableDispatch)
                     ((__this->fields).method_code,serializedCustomObject,(__this->fields).method,
                      vtableDispatch);
  return pIVar1;
}


// ExitGames.Client.Photon.DeserializeMethod$$BeginInvoke
// il2cpp: System_IAsyncResult_o* ExitGames_Client_Photon_DeserializeMethod__BeginInvoke (ExitGames_Client_Photon_DeserializeMethod_o* __this, System_Byte_array* serializedCustomObject, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// 0x5768f10

System_IAsyncResult_o *
ExitGames_Client_Photon_DeserializeMethod__BeginInvoke
          (ExitGames_Client_Photon_DeserializeMethod_o *__this,System_Byte_array *serializedCustomObject,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  System_Byte_array *pSStack_18;
  undefined8 uStack_10;
  
  uStack_10 = 0;
  pSStack_18 = serializedCustomObject;
  pSVar1 = (System_IAsyncResult_o *)il2cpp_runtime_helper_031591c0(__this,&pSStack_18);
  return pSVar1;
}


// ExitGames.Client.Photon.DeserializeMethod$$EndInvoke
// il2cpp: Il2CppObject* ExitGames_Client_Photon_DeserializeMethod__EndInvoke (ExitGames_Client_Photon_DeserializeMethod_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// 0x5768f30

Il2CppObject *
ExitGames_Client_Photon_DeserializeMethod__EndInvoke
          (ExitGames_Client_Photon_DeserializeMethod_o *__this,System_IAsyncResult_o *result,
          MethodInfo *method)

{
  Il2CppObject *pIVar1;
  
  pIVar1 = (Il2CppObject *)il2cpp_runtime_helper_03159300(result,0);
  return pIVar1;
}


