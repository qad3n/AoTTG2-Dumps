// Type: ExitGames.Client.Photon.SerializeStreamMethod
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/SerializeStreamMethod.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.SerializeStreamMethod$$.ctor
// il2cpp: void ExitGames_Client_Photon_SerializeStreamMethod___ctor (ExitGames_Client_Photon_SerializeStreamMethod_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// 0x5768cc0

void ExitGames_Client_Photon_SerializeStreamMethod___ctor
               (ExitGames_Client_Photon_SerializeStreamMethod_o *__this,Il2CppObject *object,intptr_t method,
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
    if (cVar2 == '\x01') {
      if ((__this->fields).method_is_virtual == false) {
        (__this->fields).invoke_impl = (intptr_t)&label_02fc8e80;
      }
      else {
        cVar2 = il2cpp_runtime_helper_03143050(method);
        cVar1 = il2cpp_runtime_helper_030d68e0(method);
        if (cVar2 == '\0') {
          if (cVar1 == '\0') {
            (__this->fields).invoke_impl = (intptr_t)&label_02fc8eb0;
          }
          else {
            (__this->fields).invoke_impl = (intptr_t)&label_02fc8ef0;
          }
        }
        else if (cVar1 == '\0') {
          (__this->fields).invoke_impl = (intptr_t)&label_02fc8f80;
        }
        else {
          (__this->fields).invoke_impl = (intptr_t)il2cpp_runtime_helper_02fc8fd0;
        }
      }
      goto label_05768d5a;
    }
    if (object == (Il2CppObject *)0x0) {
      ex = il2cpp_codegen_get_argument_exception
                     ((char *)0x0,"Delegate to an instance method cannot have null \'this\'.");
      il2cpp_codegen_raise_exception(ex,(MethodInfo *)0x0);
    }
  }
  else if (cVar2 == '\x02') {
    (__this->fields).invoke_impl = (intptr_t)&label_02fc8ea0;
    goto label_05768d5a;
  }
  (__this->fields).invoke_impl = (__this->fields).method_ptr;
  (__this->fields).method_code = (intptr_t)(__this->fields).m_target;
label_05768d5a:
  (__this->fields).extra_arg = (intptr_t)il2cpp_runtime_helper_02fc8e30;
  return;
}


// ExitGames.Client.Photon.SerializeStreamMethod$$Invoke
// il2cpp: int16_t ExitGames_Client_Photon_SerializeStreamMethod__Invoke (ExitGames_Client_Photon_SerializeStreamMethod_o* __this, ExitGames_Client_Photon_StreamBuffer_o* outStream, Il2CppObject* customObject, const MethodInfo* method);
// 0x5768dc0

int16_t ExitGames_Client_Photon_SerializeStreamMethod__Invoke
                  (ExitGames_Client_Photon_SerializeStreamMethod_o *__this,
                  ExitGames_Client_Photon_StreamBuffer_o *outStream,Il2CppObject *customObject,
                  MethodInfo *method)

{
  code *vtableDispatch;
  int16_t iVar1;
  
  vtableDispatch = (code *)(__this->fields).invoke_impl;
  iVar1 = (*vtableDispatch)
                    ((__this->fields).method_code,outStream,customObject,(__this->fields).method,
                     vtableDispatch);
  return iVar1;
}


// ExitGames.Client.Photon.SerializeStreamMethod$$BeginInvoke
// il2cpp: System_IAsyncResult_o* ExitGames_Client_Photon_SerializeStreamMethod__BeginInvoke (ExitGames_Client_Photon_SerializeStreamMethod_o* __this, ExitGames_Client_Photon_StreamBuffer_o* outStream, Il2CppObject* customObject, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// 0x5768de0

System_IAsyncResult_o *
ExitGames_Client_Photon_SerializeStreamMethod__BeginInvoke
          (ExitGames_Client_Photon_SerializeStreamMethod_o *__this,
          ExitGames_Client_Photon_StreamBuffer_o *outStream,Il2CppObject *customObject,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  ExitGames_Client_Photon_StreamBuffer_o *local_18;
  Il2CppObject *local_10;
  undefined8 local_8;
  
  local_8 = 0;
  local_18 = outStream;
  local_10 = customObject;
  pSVar1 = (System_IAsyncResult_o *)il2cpp_runtime_helper_031591c0(__this,&local_18,callback,object);
  return pSVar1;
}


// ExitGames.Client.Photon.SerializeStreamMethod$$EndInvoke
// il2cpp: int16_t ExitGames_Client_Photon_SerializeStreamMethod__EndInvoke (ExitGames_Client_Photon_SerializeStreamMethod_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// 0x5768e10

int16_t ExitGames_Client_Photon_SerializeStreamMethod__EndInvoke
                  (ExitGames_Client_Photon_SerializeStreamMethod_o *__this,System_IAsyncResult_o *result,
                  MethodInfo *method)

{
  Il2CppObject *obj;
  int16_t *piVar1;
  
  obj = (Il2CppObject *)il2cpp_runtime_helper_03159300(result,0);
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  piVar1 = il2cpp_vm_Object_Unbox(obj);
  return *piVar1;
}


