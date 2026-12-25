// Type: ExitGames.Client.Photon.DeserializeStreamMethod
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/DeserializeStreamMethod.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.DeserializeStreamMethod$$.ctor
// il2cpp: void ExitGames_Client_Photon_DeserializeStreamMethod___ctor (ExitGames_Client_Photon_DeserializeStreamMethod_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// 0x5768f40

void ExitGames_Client_Photon_DeserializeStreamMethod___ctor
               (ExitGames_Client_Photon_DeserializeStreamMethod_o *__this,Il2CppObject *object,intptr_t method
               ,MethodInfo *methodInfo)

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
        (__this->fields).invoke_impl = (intptr_t)&label_02fc9140;
      }
      else {
        cVar2 = il2cpp_runtime_helper_03143050(method);
        cVar1 = il2cpp_runtime_helper_030d68e0(method);
        if (cVar2 == '\0') {
          if (cVar1 == '\0') {
            (__this->fields).invoke_impl = (intptr_t)&label_02fc9170;
          }
          else {
            (__this->fields).invoke_impl = (intptr_t)&label_02fc91b0;
          }
        }
        else if (cVar1 == '\0') {
          (__this->fields).invoke_impl = (intptr_t)&label_02fc9240;
        }
        else {
          (__this->fields).invoke_impl = (intptr_t)&label_02fc9290;
        }
      }
      goto label_05768fda;
    }
    if (object == (Il2CppObject *)0x0) {
      ex = il2cpp_codegen_get_argument_exception
                     ((char *)0x0,"Delegate to an instance method cannot have null \'this\'.");
      il2cpp_codegen_raise_exception(ex,(MethodInfo *)0x0);
    }
  }
  else if (cVar2 == '\x02') {
    (__this->fields).invoke_impl = (intptr_t)&label_02fc9160;
    goto label_05768fda;
  }
  (__this->fields).invoke_impl = (__this->fields).method_ptr;
  (__this->fields).method_code = (intptr_t)(__this->fields).m_target;
label_05768fda:
  (__this->fields).extra_arg = (intptr_t)&label_02fc90f0;
  return;
}


// ExitGames.Client.Photon.DeserializeStreamMethod$$Invoke
// il2cpp: Il2CppObject* ExitGames_Client_Photon_DeserializeStreamMethod__Invoke (ExitGames_Client_Photon_DeserializeStreamMethod_o* __this, ExitGames_Client_Photon_StreamBuffer_o* inStream, int16_t length, const MethodInfo* method);
// 0x5769040

Il2CppObject *
ExitGames_Client_Photon_DeserializeStreamMethod__Invoke
          (ExitGames_Client_Photon_DeserializeStreamMethod_o *__this,
          ExitGames_Client_Photon_StreamBuffer_o *inStream,int16_t length,MethodInfo *method)

{
  code *vtableDispatch;
  Il2CppObject *pIVar1;
  
  vtableDispatch = (code *)(__this->fields).invoke_impl;
  pIVar1 = (Il2CppObject *)
           (*vtableDispatch)
                     ((__this->fields).method_code,inStream,length,(__this->fields).method,
                      vtableDispatch);
  return pIVar1;
}


// ExitGames.Client.Photon.DeserializeStreamMethod$$BeginInvoke
// il2cpp: System_IAsyncResult_o* ExitGames_Client_Photon_DeserializeStreamMethod__BeginInvoke (ExitGames_Client_Photon_DeserializeStreamMethod_o* __this, ExitGames_Client_Photon_StreamBuffer_o* inStream, int16_t length, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// 0x5769060

System_IAsyncResult_o *
ExitGames_Client_Photon_DeserializeStreamMethod__BeginInvoke
          (ExitGames_Client_Photon_DeserializeStreamMethod_o *__this,
          ExitGames_Client_Photon_StreamBuffer_o *inStream,int16_t length,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int16_t local_3a;
  ExitGames_Client_Photon_StreamBuffer_o *local_38;
  Il2CppObject *local_30;
  undefined8 local_28;
  
  local_28 = 0;
  local_3a = length;
  local_38 = inStream;
  local_30 = il2cpp_vm_Object_Box(g_data_07556700,&local_3a);
  pSVar1 = (System_IAsyncResult_o *)il2cpp_runtime_helper_031591c0(__this,&local_38,callback,object);
  return pSVar1;
}


// ExitGames.Client.Photon.DeserializeStreamMethod$$EndInvoke
// il2cpp: Il2CppObject* ExitGames_Client_Photon_DeserializeStreamMethod__EndInvoke (ExitGames_Client_Photon_DeserializeStreamMethod_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// 0x57690c0

Il2CppObject *
ExitGames_Client_Photon_DeserializeStreamMethod__EndInvoke
          (ExitGames_Client_Photon_DeserializeStreamMethod_o *__this,System_IAsyncResult_o *result,
          MethodInfo *method)

{
  Il2CppObject *pIVar1;
  
  pIVar1 = (Il2CppObject *)il2cpp_runtime_helper_03159300(result,0);
  return pIVar1;
}


