// Type: Photon.Voice.ImageBufferNativePool
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/ImageBufferNativePool.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/ObjectPool.cs
// --------------------------------

// Photon.Voice.ImageBufferNativePool.Factory<object>$$.ctor
// il2cpp: void Photon_Voice_ImageBufferNativePool_Factory_object____ctor (Photon_Voice_ImageBufferNativePool_Factory_T__o* __this, Il2CppObject* object, intptr_t method, const MethodInfo_4E837C0* method);
// 0x4f837c0

void Photon_Voice_ImageBufferNativePool_Factory_object____ctor
               (Photon_Voice_ImageBufferNativePool_Factory_T__o *__this,Il2CppObject *object,intptr_t method,
               MethodInfo_4E837C0 *methodInfo)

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
        (__this->fields).invoke_impl = (intptr_t)&label_02cac380;
      }
      else {
        cVar2 = il2cpp_runtime_helper_03143050(method);
        cVar1 = il2cpp_runtime_helper_030d68e0(method);
        if (cVar2 == '\0') {
          if (cVar1 == '\0') {
            (__this->fields).invoke_impl = (intptr_t)&label_02cac3b0;
          }
          else {
            (__this->fields).invoke_impl = (intptr_t)&label_02cac3e0;
          }
        }
        else if (cVar1 == '\0') {
          (__this->fields).invoke_impl = (intptr_t)&label_02cac470;
        }
        else {
          (__this->fields).invoke_impl = (intptr_t)&label_02cac4b0;
        }
      }
      goto label_04f8385a;
    }
    if (object == (Il2CppObject *)0x0) {
      ex = il2cpp_codegen_get_argument_exception
                     ((char *)0x0,"Delegate to an instance method cannot have null \'this\'.");
      il2cpp_codegen_raise_exception(ex,(MethodInfo *)0x0);
    }
  }
  else if (cVar2 == '\x02') {
    (__this->fields).invoke_impl = (intptr_t)&label_02cac3a0;
    goto label_04f8385a;
  }
  (__this->fields).invoke_impl = (__this->fields).method_ptr;
  (__this->fields).method_code = (intptr_t)(__this->fields).m_target;
label_04f8385a:
  (__this->fields).extra_arg = (intptr_t)il2cpp_runtime_helper_02cac300;
  return;
}


// Photon.Voice.ImageBufferNativePool.Factory<object>$$Invoke
// il2cpp: Il2CppObject* Photon_Voice_ImageBufferNativePool_Factory_object___Invoke (Photon_Voice_ImageBufferNativePool_Factory_T__o* __this, Photon_Voice_ImageBufferNativePool_T__o* pool, Photon_Voice_ImageBufferInfo_o info, const MethodInfo_4E838C0* method);
// 0x4f838c0

Il2CppObject *
Photon_Voice_ImageBufferNativePool_Factory_object___Invoke
          (Photon_Voice_ImageBufferNativePool_Factory_T__o *__this,
          Photon_Voice_ImageBufferNativePool_T__o *pool,Photon_Voice_ImageBufferInfo_o info,
          MethodInfo_4E838C0 *method)

{
  code *vtableDispatch;
  Il2CppObject *pIVar1;
  
  vtableDispatch = (code *)(__this->fields).invoke_impl;
  pIVar1 = (Il2CppObject *)
           (*vtableDispatch)
                     ((__this->fields).method_code,pool,(__this->fields).method,vtableDispatch);
  return pIVar1;
}


// Photon.Voice.ImageBufferNativePool.Factory<object>$$BeginInvoke
// il2cpp: System_IAsyncResult_o* Photon_Voice_ImageBufferNativePool_Factory_object___BeginInvoke (Photon_Voice_ImageBufferNativePool_Factory_T__o* __this, Photon_Voice_ImageBufferNativePool_T__o* pool, Photon_Voice_ImageBufferInfo_o info, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo_4E838E0* method);
// 0x4f838e0

System_IAsyncResult_o *
Photon_Voice_ImageBufferNativePool_Factory_object___BeginInvoke
          (Photon_Voice_ImageBufferNativePool_Factory_T__o *__this,
          Photon_Voice_ImageBufferNativePool_T__o *pool,Photon_Voice_ImageBufferInfo_o info,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo_4E838E0 *method)

{
  System_IAsyncResult_o *pSVar1;
  Photon_Voice_ImageBufferNativePool_T__o *local_48;
  Il2CppObject *local_40;
  undefined8 local_38;
  
  if (Il2CppMethodInitialized_07542007 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ImageBufferInfo);
    Il2CppMethodInitialized_07542007 = '\x01';
  }
  local_38 = 0;
  local_48 = pool;
  local_40 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_ImageBufferInfo,&info);
  pSVar1 = (System_IAsyncResult_o *)il2cpp_runtime_helper_031591c0(__this,&local_48,callback,object);
  return pSVar1;
}


// Photon.Voice.ImageBufferNativePool.Factory<object>$$EndInvoke
// il2cpp: Il2CppObject* Photon_Voice_ImageBufferNativePool_Factory_object___EndInvoke (Photon_Voice_ImageBufferNativePool_Factory_T__o* __this, System_IAsyncResult_o* result, const MethodInfo_4E83960* method);
// 0x4f83960

Il2CppObject *
Photon_Voice_ImageBufferNativePool_Factory_object___EndInvoke
          (Photon_Voice_ImageBufferNativePool_Factory_T__o *__this,System_IAsyncResult_o *result,
          MethodInfo_4E83960 *method)

{
  Il2CppObject *pIVar1;
  
  pIVar1 = (Il2CppObject *)il2cpp_runtime_helper_03159300(result,0);
  return pIVar1;
}


// Photon.Voice.ImageBufferNativePool<object>$$.ctor
// il2cpp: void Photon_Voice_ImageBufferNativePool_object____ctor (Photon_Voice_ImageBufferNativePool_T__o* __this, int32_t capacity, Photon_Voice_ImageBufferNativePool_Factory_T__o* factory, System_String_o* name, const MethodInfo_4FEA600* method);
// 0x50ea600

void Photon_Voice_ImageBufferNativePool_object____ctor
               (Photon_Voice_ImageBufferNativePool_T__o *__this,int32_t capacity,
               Photon_Voice_ImageBufferNativePool_Factory_T__o *factory,System_String_o *name,
               MethodInfo_4FEA600 *method)

{
  Photon_Voice_ObjectPool_object__ImageBufferInfo____ctor
            ((Photon_Voice_ObjectPool_TType__TInfo__o *)__this,capacity,name,
             (MethodInfo_3D986E0 *)
             method->klass->rgctx_data->_0_Photon_Voice_ObjectPool_T__ImageBufferInfo___ctor);
  (__this->fields).factory = factory;
  Il2CppCodeGenWriteBarrier(&(__this->fields).factory);
  return;
}


// Photon.Voice.ImageBufferNativePool<object>$$.ctor
// il2cpp: void Photon_Voice_ImageBufferNativePool_object____ctor (Photon_Voice_ImageBufferNativePool_T__o* __this, int32_t capacity, Photon_Voice_ImageBufferNativePool_Factory_T__o* factory, System_String_o* name, Photon_Voice_ImageBufferInfo_o info, const MethodInfo_4FEA640* method);
// 0x50ea640

void Photon_Voice_ImageBufferNativePool_object____ctor_4fea640
               (Photon_Voice_ImageBufferNativePool_T__o *__this,int32_t capacity,
               Photon_Voice_ImageBufferNativePool_Factory_T__o *factory,System_String_o *name,
               Photon_Voice_ImageBufferInfo_o info,MethodInfo_4FEA640 *method)

{
  Photon_Voice_ObjectPool_object__ImageBufferInfo____ctor_3d98750
            ((Photon_Voice_ObjectPool_TType__TInfo__o *)__this,capacity,name,info,
             (MethodInfo_3D98750 *)
             method->klass->rgctx_data->_4_Photon_Voice_ObjectPool_T__ImageBufferInfo___ctor);
  (__this->fields).factory = factory;
  Il2CppCodeGenWriteBarrier(&(__this->fields).factory);
  return;
}


// Photon.Voice.ImageBufferNativePool<object>$$createObject
// il2cpp: Il2CppObject* Photon_Voice_ImageBufferNativePool_object___createObject (Photon_Voice_ImageBufferNativePool_T__o* __this, Photon_Voice_ImageBufferInfo_o info, const MethodInfo_4FEA6A0* method);
// 0x50ea6a0

Il2CppObject *
Photon_Voice_ImageBufferNativePool_object___createObject
          (Photon_Voice_ImageBufferNativePool_T__o *__this,Photon_Voice_ImageBufferInfo_o info,
          MethodInfo_4FEA6A0 *method)

{
  Photon_Voice_ImageBufferNativePool_Factory_T__o *pPVar1;
  code *vtableDispatch;
  Il2CppObject *pIVar2;
  
  pPVar1 = (__this->fields).factory;
  if (pPVar1 == (Photon_Voice_ImageBufferNativePool_Factory_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  vtableDispatch = (code *)(pPVar1->fields).invoke_impl;
  pIVar2 = (Il2CppObject *)
           (*vtableDispatch)
                     ((pPVar1->fields).method_code,__this,(pPVar1->fields).method,vtableDispatch);
  return pIVar2;
}


// Photon.Voice.ImageBufferNativePool<object>$$destroyObject
// il2cpp: void Photon_Voice_ImageBufferNativePool_object___destroyObject (Photon_Voice_ImageBufferNativePool_T__o* __this, Il2CppObject* obj, const MethodInfo_4FEA6D0* method);
// 0x50ea6d0

void Photon_Voice_ImageBufferNativePool_object___destroyObject
               (Photon_Voice_ImageBufferNativePool_T__o *__this,Il2CppObject *obj,MethodInfo_4FEA6D0 *method)

{
  Il2CppMethodPointer vtableDispatch;
  
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  vtableDispatch = obj->klass->vtable[5].methodPtr;
  (*vtableDispatch)(obj,obj->klass->vtable[5].method,method,vtableDispatch);
  return;
}


// Photon.Voice.ImageBufferNativePool<object>$$infosMatch
// il2cpp: bool Photon_Voice_ImageBufferNativePool_object___infosMatch (Photon_Voice_ImageBufferNativePool_T__o* __this, Photon_Voice_ImageBufferInfo_o i0, Photon_Voice_ImageBufferInfo_o i1, const MethodInfo_4FEA700* method);
// 0x50ea700
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x50ea85d: jmp 0x50ea7bc
// asm:   0x50ea862: mov bl, 1
// asm:   0x50ea864: jmp 0x50ea7bc

bool Photon_Voice_ImageBufferNativePool_object___infosMatch
               (Photon_Voice_ImageBufferNativePool_T__o *__this,Photon_Voice_ImageBufferInfo_o i0,
               Photon_Voice_ImageBufferInfo_o i1,MethodInfo_4FEA700 *method)

{
  int32_t iVar1;
  int32_t iVar2;
  int iVar3;
  int32_t iVar4;
  bool bVar5;
  Photon_Voice_ImageBufferInfo_StrideSet_Fields PStack_58;
  Photon_Voice_ImageBufferInfo_StrideSet_Fields PStack_38;
  
  if (i0.fields._Height_k__BackingField == i1.fields._Height_k__BackingField) {
    PStack_58._Length_k__BackingField = i0.fields._Stride_k__BackingField.fields._Length_k__BackingField;
    PStack_58.stride0 = i0.fields._Stride_k__BackingField.fields.stride0;
    PStack_58.stride1 = i0.fields._Stride_k__BackingField.fields.stride1;
    PStack_58.stride2 = i0.fields._Stride_k__BackingField.fields.stride2;
    PStack_58.stride3 = i0.fields._Stride_k__BackingField.fields.stride3;
    PStack_38.stride0 = i1.fields._Stride_k__BackingField.fields.stride0;
    PStack_38.stride1 = i1.fields._Stride_k__BackingField.fields.stride1;
    PStack_38.stride2 = i1.fields._Stride_k__BackingField.fields.stride2;
    PStack_38.stride3 = i1.fields._Stride_k__BackingField.fields.stride3;
    PStack_38._Length_k__BackingField = i1.fields._Stride_k__BackingField.fields._Length_k__BackingField;
    iVar1 = 0;
    bVar5 = false;
    if (i0.fields._Stride_k__BackingField.fields._Length_k__BackingField ==
        i1.fields._Stride_k__BackingField.fields._Length_k__BackingField) {
      if (i0.fields._Stride_k__BackingField.fields._Length_k__BackingField != 1) {
        if (i0.fields._Stride_k__BackingField.fields._Length_k__BackingField == 2) {
          iVar2 = Photon_Voice_ImageBufferInfo_StrideSet__get_Item
                            ((Photon_Voice_ImageBufferInfo_StrideSet_o *)&PStack_58,0,(MethodInfo *)0x0);
          iVar3 = Photon_Voice_ImageBufferInfo_StrideSet__get_Item
                            ((Photon_Voice_ImageBufferInfo_StrideSet_o *)&PStack_38,0,(MethodInfo *)0x0);
          iVar1 = 1;
        }
        else {
          if (i0.fields._Stride_k__BackingField.fields._Length_k__BackingField != 3) {
            if (i0.fields._Stride_k__BackingField.fields._Length_k__BackingField < 1) {
              return true;
            }
            iVar1 = 0;
            do {
              iVar2 = Photon_Voice_ImageBufferInfo_StrideSet__get_Item
                                ((Photon_Voice_ImageBufferInfo_StrideSet_o *)&PStack_58,iVar1,
                                 (MethodInfo *)0x0);
              iVar4 = Photon_Voice_ImageBufferInfo_StrideSet__get_Item
                                ((Photon_Voice_ImageBufferInfo_StrideSet_o *)&PStack_38,iVar1,
                                 (MethodInfo *)0x0);
              bVar5 = iVar2 == iVar4;
              if (!bVar5) {
                return bVar5;
              }
              iVar1 = iVar1 + 1;
            } while (iVar1 < PStack_58._Length_k__BackingField);
            return bVar5;
          }
          iVar1 = Photon_Voice_ImageBufferInfo_StrideSet__get_Item
                            ((Photon_Voice_ImageBufferInfo_StrideSet_o *)&PStack_58,0,(MethodInfo *)0x0);
          iVar2 = Photon_Voice_ImageBufferInfo_StrideSet__get_Item
                            ((Photon_Voice_ImageBufferInfo_StrideSet_o *)&PStack_38,0,(MethodInfo *)0x0);
          if (iVar1 != iVar2) {
            return false;
          }
          iVar2 = Photon_Voice_ImageBufferInfo_StrideSet__get_Item
                            ((Photon_Voice_ImageBufferInfo_StrideSet_o *)&PStack_58,1,(MethodInfo *)0x0);
          iVar3 = Photon_Voice_ImageBufferInfo_StrideSet__get_Item
                            ((Photon_Voice_ImageBufferInfo_StrideSet_o *)&PStack_38,1,(MethodInfo *)0x0);
          iVar1 = 2;
        }
        if (iVar2 != iVar3) {
          return false;
        }
      }
      iVar2 = Photon_Voice_ImageBufferInfo_StrideSet__get_Item
                        ((Photon_Voice_ImageBufferInfo_StrideSet_o *)&PStack_58,iVar1,(MethodInfo *)0x0);
      iVar1 = Photon_Voice_ImageBufferInfo_StrideSet__get_Item
                        ((Photon_Voice_ImageBufferInfo_StrideSet_o *)&PStack_38,iVar1,(MethodInfo *)0x0);
      bVar5 = iVar2 == iVar1;
    }
  }
  else {
    bVar5 = false;
  }
  return bVar5;
}


