// Type: ExitGames.Client.Photon.SerializeMethod
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/SerializeMethod.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.SerializeMethod$$.ctor
// il2cpp: void ExitGames_Client_Photon_SerializeMethod___ctor (ExitGames_Client_Photon_SerializeMethod_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// 0x5768b60

void ExitGames_Client_Photon_SerializeMethod___ctor
               (ExitGames_Client_Photon_SerializeMethod_o *__this,Il2CppObject *object,intptr_t method,
               MethodInfo *methodInfo)

{
  char cVar1;
  char cVar2;
  Il2CppObject *ex;
  
  (__this->fields).method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).method = method;
  (__this->fields).m_target = object;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_target);
  cVar2 = *(char *)(method + 0x52);
  (__this->fields).method_code = (intptr_t)__this;
  cVar1 = il2cpp_runtime_helper_030d61c0();
  if (cVar1 == '\0') {
    if (cVar2 == '\0') {
      if ((__this->fields).method_is_virtual == false) {
        (__this->fields).invoke_impl = (intptr_t)&label_02fc8c60;
      }
      else {
        cVar2 = il2cpp_runtime_helper_03143050(method);
        cVar1 = il2cpp_runtime_helper_030d68e0(method);
        if (cVar2 == '\0') {
          if (cVar1 == '\0') {
            (__this->fields).invoke_impl = (intptr_t)&label_02fc8c90;
          }
          else {
            (__this->fields).invoke_impl = (intptr_t)&label_02fc8cc0;
          }
        }
        else if (cVar1 == '\0') {
          (__this->fields).invoke_impl = (intptr_t)&label_02fc8d50;
        }
        else {
          (__this->fields).invoke_impl = (intptr_t)&label_02fc8d90;
        }
      }
      goto label_05768bce;
    }
    if (object == (Il2CppObject *)0x0) {
      ex = il2cpp_codegen_get_argument_exception
                     ((char *)0x0,"Delegate to an instance method cannot have null \'this\'.");
      il2cpp_codegen_raise_exception(ex,(MethodInfo *)0x0);
    }
  }
  else if (cVar2 == '\x01') {
    (__this->fields).invoke_impl = (intptr_t)&label_02fc8c80;
    goto label_05768bce;
  }
  (__this->fields).invoke_impl = (__this->fields).method_ptr;
  (__this->fields).method_code = (intptr_t)(__this->fields).m_target;
label_05768bce:
  (__this->fields).extra_arg = (intptr_t)il2cpp_runtime_helper_02fc8c10;
  return;
}


// ExitGames.Client.Photon.SerializeMethod$$Invoke
// il2cpp: System_Byte_array* ExitGames_Client_Photon_SerializeMethod__Invoke (ExitGames_Client_Photon_SerializeMethod_o* __this, Il2CppObject* customObject, const MethodInfo* method);
// 0x5768c70

System_Byte_array *
ExitGames_Client_Photon_SerializeMethod__Invoke
          (ExitGames_Client_Photon_SerializeMethod_o *__this,Il2CppObject *customObject,MethodInfo *method)

{
  code *vtableDispatch;
  System_Byte_array *pSVar1;
  
  vtableDispatch = (code *)(__this->fields).invoke_impl;
  pSVar1 = (System_Byte_array *)
           (*vtableDispatch)
                     ((__this->fields).method_code,customObject,(__this->fields).method,vtableDispatch)
  ;
  return pSVar1;
}


// ExitGames.Client.Photon.SerializeMethod$$BeginInvoke
// il2cpp: System_IAsyncResult_o* ExitGames_Client_Photon_SerializeMethod__BeginInvoke (ExitGames_Client_Photon_SerializeMethod_o* __this, Il2CppObject* customObject, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// 0x5768c90

System_IAsyncResult_o *
ExitGames_Client_Photon_SerializeMethod__BeginInvoke
          (ExitGames_Client_Photon_SerializeMethod_o *__this,Il2CppObject *customObject,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  Il2CppObject *pIStack_18;
  undefined8 uStack_10;
  
  uStack_10 = 0;
  pIStack_18 = customObject;
  pSVar1 = (System_IAsyncResult_o *)il2cpp_runtime_helper_031591c0(__this,&pIStack_18);
  return pSVar1;
}


// ExitGames.Client.Photon.SerializeMethod$$EndInvoke
// il2cpp: System_Byte_array* ExitGames_Client_Photon_SerializeMethod__EndInvoke (ExitGames_Client_Photon_SerializeMethod_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// 0x5768cb0

System_Byte_array *
ExitGames_Client_Photon_SerializeMethod__EndInvoke
          (ExitGames_Client_Photon_SerializeMethod_o *__this,System_IAsyncResult_o *result,MethodInfo *method)

{
  System_Byte_array *pSVar1;
  
  pSVar1 = (System_Byte_array *)il2cpp_runtime_helper_03159300(result,0);
  return pSVar1;
}


