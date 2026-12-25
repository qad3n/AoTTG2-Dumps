// Type: Photon.Voice.ObjectPool
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/ObjectPool.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/ObjectPool.cs
// --------------------------------

// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$get_LogPrefix
// il2cpp: System_String_o* Photon_Voice_ObjectPool_object__ImageBufferInfo___get_LogPrefix (Photon_Voice_ObjectPool_TType__TInfo__o* __this, const MethodInfo_3D98690* method);
// 0x3e98690

System_String_o *
Photon_Voice_ObjectPool_object__ImageBufferInfo___get_LogPrefix
          (Photon_Voice_ObjectPool_TType__TInfo__o *__this,MethodInfo_3D98690 *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_0753efa8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"]");
    il2cpp_codegen_initialize_runtime_metadata(&"[ObjectPool] [");
    Il2CppMethodInitialized_0753efa8 = '\x01';
  }
  pSVar1 = System_String__Concat_5301f10
                     ("[ObjectPool] [",*(System_String_o **)&__this[1].fields,"]",
                      (MethodInfo *)0x0);
  return pSVar1;
}


// Photon.Voice.ObjectPool<object, int>$$get_LogPrefix
// il2cpp: System_String_o* Photon_Voice_ObjectPool_object__int___get_LogPrefix (Photon_Voice_ObjectPool_TType__TInfo__o* __this, const MethodInfo_3D99070* method);
// 0x3e99070

System_String_o *
Photon_Voice_ObjectPool_object__int___get_LogPrefix
          (Photon_Voice_ObjectPool_TType__TInfo__o *__this,MethodInfo_3D99070 *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_0753efa9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"]");
    il2cpp_codegen_initialize_runtime_metadata(&"[ObjectPool] [");
    Il2CppMethodInitialized_0753efa9 = '\x01';
  }
  pSVar1 = System_String__Concat_5301f10
                     ("[ObjectPool] [",*(System_String_o **)&(__this->fields).pos,"]",
                      (MethodInfo *)0x0);
  return pSVar1;
}


// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$get_LogPrefix
// il2cpp: System_String_o* Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType___get_LogPrefix (Photon_Voice_ObjectPool_TType__TInfo__o* __this, const MethodInfo_3D99900* method);
// 0x3e99900

System_String_o *
Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType___get_LogPrefix
          (Photon_Voice_ObjectPool_TType__TInfo__o *__this,MethodInfo_3D99900 *method)

{
  undefined8 *puVar1;
  System_String_o *pSVar2;
  
  if (Il2CppMethodInitialized_0753efaa == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"]");
    il2cpp_codegen_initialize_runtime_metadata(&"[ObjectPool] [");
    Il2CppMethodInitialized_0753efaa = '\x01';
  }
  puVar1 = il2cpp_codegen_get_instance_field_data_pointer
                     (__this,(void *)((long)(method->klass->rgctx_data->
                                             _0_Photon_Voice_ObjectPool_TType__TInfo_->_1).fields + 0x80));
  pSVar2 = System_String__Concat_5301f10
                     ("[ObjectPool] [",(System_String_o *)*puVar1,"]",(MethodInfo *)0x0
                     );
  return pSVar2;
}


// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$.ctor
// il2cpp: void Photon_Voice_ObjectPool_object__ImageBufferInfo____ctor (Photon_Voice_ObjectPool_TType__TInfo__o* __this, int32_t capacity, System_String_o* name, const MethodInfo_3D986E0* method);
// 0x3e986e0

void Photon_Voice_ObjectPool_object__ImageBufferInfo____ctor
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,int32_t capacity,System_String_o *name,
               MethodInfo_3D986E0 *method)

{
  Il2CppClass *klass;
  Photon_Voice_ObjectPool_TType__TInfo__c *pPVar1;
  
  klass = method->klass->rgctx_data->_1_TType__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pPVar1 = (Photon_Voice_ObjectPool_TType__TInfo__c *)SZArrayNew(klass,0);
  (*(uint64_t *)((char *)__this + 0x40)) = pPVar1;
  Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)__this + 0x40)));
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).capacity = capacity;
  *(System_String_o **)&__this[1].fields = name;
  Il2CppCodeGenWriteBarrier((void **)&__this[1].fields);
  return;
}


// Photon.Voice.ObjectPool<object, int>$$.ctor
// il2cpp: void Photon_Voice_ObjectPool_object__int____ctor (Photon_Voice_ObjectPool_TType__TInfo__o* __this, int32_t capacity, System_String_o* name, const MethodInfo_3D990C0* method);
// 0x3e990c0

void Photon_Voice_ObjectPool_object__int____ctor
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,int32_t capacity,System_String_o *name,
               MethodInfo_3D990C0 *method)

{
  Il2CppClass *klass;
  Il2CppObject *pIVar1;
  
  klass = method->klass->rgctx_data->_1_TType__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pIVar1 = SZArrayNew(klass,0);
  (__this->fields).info = pIVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).info);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).capacity = capacity;
  *(System_String_o **)&(__this->fields).pos = name;
  Il2CppCodeGenWriteBarrier((void **)&(__this->fields).pos);
  return;
}


// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType____ctor (Photon_Voice_ObjectPool_TType__TInfo__o* __this, int32_t capacity, System_String_o* name, const MethodInfo_3D99980* method);
// 0x3e99980

void Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType____ctor
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,int32_t capacity,System_String_o *name,
               MethodInfo_3D99980 *method)

{
  void *pvVar1;
  void *pvVar2;
  Il2CppClass *klass;
  Il2CppObject *pIVar3;
  undefined8 *puVar4;
  int32_t *piVar5;
  
  klass = method->klass->rgctx_data->_1_TType__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pIVar3 = SZArrayNew(klass,0);
  pvVar2 = (method->klass->rgctx_data->_0_Photon_Voice_ObjectPool_TType__TInfo_->_1).fields;
  pvVar1 = (void *)((long)pvVar2 + 0x40);
  il2cpp_runtime_helper_030d6090(pvVar1,8);
  puVar4 = il2cpp_codegen_get_instance_field_data_pointer(__this,pvVar1);
  *puVar4 = pIVar3;
  il2cpp_runtime_helper_030d5fc0(*(undefined8 *)((long)pvVar2 + 0x48),puVar4,0);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  pvVar1 = (method->klass->rgctx_data->_0_Photon_Voice_ObjectPool_TType__TInfo_->_1).fields;
  il2cpp_runtime_helper_030d6090(pvVar1,4);
  piVar5 = il2cpp_codegen_get_instance_field_data_pointer(__this,pvVar1);
  *piVar5 = capacity;
  il2cpp_runtime_helper_030d5fc0(*(undefined8 *)((long)pvVar1 + 8),piVar5,0);
  pvVar2 = (method->klass->rgctx_data->_0_Photon_Voice_ObjectPool_TType__TInfo_->_1).fields;
  pvVar1 = (void *)((long)pvVar2 + 0x80);
  il2cpp_runtime_helper_030d6090(pvVar1,8);
  puVar4 = il2cpp_codegen_get_instance_field_data_pointer(__this,pvVar1);
  *puVar4 = name;
  il2cpp_runtime_helper_030d5fc0(*(undefined8 *)((long)pvVar2 + 0x88),puVar4,0);
  return;
}


// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$.ctor
// il2cpp: void Photon_Voice_ObjectPool_object__ImageBufferInfo____ctor (Photon_Voice_ObjectPool_TType__TInfo__o* __this, int32_t capacity, System_String_o* name, Photon_Voice_ImageBufferInfo_o info, const MethodInfo_3D98750* method);
// 0x3e98750

void Photon_Voice_ObjectPool_object__ImageBufferInfo____ctor_3d98750
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,int32_t capacity,System_String_o *name,
               Photon_Voice_ImageBufferInfo_o info,MethodInfo_3D98750 *method)

{
  Il2CppClass *klass;
  Photon_Voice_ObjectPool_TType__TInfo__c *pPVar1;
  
  klass = method->klass->rgctx_data->_1_TType__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pPVar1 = (Photon_Voice_ObjectPool_TType__TInfo__c *)SZArrayNew(klass,0);
  (*(uint64_t *)((char *)__this + 0x40)) = pPVar1;
  Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)__this + 0x40)));
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).capacity = capacity;
  *(System_String_o **)&__this[1].fields = name;
  Il2CppCodeGenWriteBarrier((void **)&__this[1].fields);
  Photon_Voice_ObjectPool_object__ImageBufferInfo___Init
            (__this,info,
             (MethodInfo_3D987E0 *)method->klass->rgctx_data->_4_Photon_Voice_ObjectPool_TType__TInfo__Init);
  return;
}


// Photon.Voice.ObjectPool<object, int>$$.ctor
// il2cpp: void Photon_Voice_ObjectPool_object__int____ctor (Photon_Voice_ObjectPool_TType__TInfo__o* __this, int32_t capacity, System_String_o* name, int32_t info, const MethodInfo_3D99130* method);
// 0x3e99130

void Photon_Voice_ObjectPool_object__int____ctor_3d99130
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,int32_t capacity,System_String_o *name,
               int32_t info,MethodInfo_3D99130 *method)

{
  Il2CppClass *klass;
  Il2CppObject *pIVar1;
  
  klass = method->klass->rgctx_data->_1_TType__;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pIVar1 = SZArrayNew(klass,0);
  (__this->fields).info = pIVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).info);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).capacity = capacity;
  *(System_String_o **)&(__this->fields).pos = name;
  Il2CppCodeGenWriteBarrier((void **)&(__this->fields).pos);
  Photon_Voice_ObjectPool_object__int___Init
            (__this,info,
             (MethodInfo_3D991C0 *)method->klass->rgctx_data->_4_Photon_Voice_ObjectPool_TType__TInfo__Init);
  return;
}


// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType____ctor (Photon_Voice_ObjectPool_TType__TInfo__o* __this, int32_t capacity, System_String_o* name, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o info, const MethodInfo_3D99AB0* method);
// 0x3e99ab0

void Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType____ctor_3d99ab0
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,int32_t capacity,System_String_o *name,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o info,MethodInfo_3D99AB0 *method)

{
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  code *pcVar4;
  long lVar5;
  Photon_Voice_ObjectPool_TType__TInfo__o *__this_00;
  char *__n;
  Il2CppClass *klass;
  Il2CppObject *pIVar6;
  undefined8 *puVar7;
  int32_t *piVar8;
  undefined8 *puVar9;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *__src;
  void *pvVar10;
  undefined8 *__dest;
  undefined8 uStack_70;
  undefined8 *local_68;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *local_60;
  Photon_Voice_ObjectPool_TType__TInfo__o *local_58;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *local_50;
  char *local_48;
  System_String_o *local_40;
  int32_t local_34;
  
  pvVar10 = info.monitor;
  local_60 = info.klass;
  lVar2 = *(long *)(*(long *)((long)pvVar10 + 0x20) + 0xc0);
  local_48 = (char *)(ulong)*(uint *)(*(long *)(lVar2 + 0x18) + 0xfc);
  lVar5 = -((ulong)(local_48 + 0xf) & 0xfffffffffffffff0);
  __dest = (undefined8 *)((long)&local_68 + lVar5);
  klass = *(Il2CppClass **)(lVar2 + 8);
  puVar9 = __dest;
  local_58 = __this;
  local_50 = local_60;
  local_40 = name;
  local_34 = capacity;
  if (((klass->_2).bitflags1 & 1) == 0) {
    *(undefined8 *)((long)&uStack_70 + lVar5) = 0x3e99b16;
    klass = il2cpp_codegen_class_init_checked(klass);
    puVar9 = (undefined8 *)((long)&local_68 + lVar5);
  }
  puVar9[-1] = 0x3e99b20;
  pIVar6 = SZArrayNew(klass,0);
  lVar2 = *(long *)(**(long **)(*(long *)((long)pvVar10 + 0x20) + 0xc0) + 0x80);
  pvVar1 = (void *)(lVar2 + 0x40);
  puVar9[-1] = 0x3e99b49;
  il2cpp_runtime_helper_030d6090(pvVar1,8);
  __this_00 = local_58;
  puVar9[-1] = 0x3e99b58;
  puVar7 = il2cpp_codegen_get_instance_field_data_pointer(__this_00,pvVar1);
  *puVar7 = pIVar6;
  uVar3 = *(undefined8 *)(lVar2 + 0x48);
  puVar9[-1] = 0x3e99b69;
  il2cpp_runtime_helper_030d5fc0(uVar3,puVar7,0);
  puVar9[-1] = 0x3e99b73;
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  pvVar1 = *(void **)(**(long **)(*(long *)((long)pvVar10 + 0x20) + 0xc0) + 0x80);
  puVar9[-1] = 0x3e99b95;
  il2cpp_runtime_helper_030d6090(pvVar1,4);
  puVar9[-1] = 0x3e99ba0;
  piVar8 = il2cpp_codegen_get_instance_field_data_pointer(__this_00,pvVar1);
  *piVar8 = local_34;
  uVar3 = *(undefined8 *)((long)pvVar1 + 8);
  puVar9[-1] = 0x3e99bb3;
  il2cpp_runtime_helper_030d5fc0(uVar3,piVar8,0);
  lVar2 = *(long *)(**(long **)(*(long *)((long)pvVar10 + 0x20) + 0xc0) + 0x80);
  pvVar1 = (void *)(lVar2 + 0x80);
  puVar9[-1] = 0x3e99bdc;
  il2cpp_runtime_helper_030d6090(pvVar1,8);
  puVar9[-1] = 0x3e99be7;
  puVar7 = il2cpp_codegen_get_instance_field_data_pointer(__this_00,pvVar1);
  *puVar7 = local_40;
  uVar3 = *(undefined8 *)(lVar2 + 0x88);
  puVar9[-1] = 0x3e99bff;
  il2cpp_runtime_helper_030d5fc0(uVar3,puVar7,0);
  __n = local_48;
  lVar2 = *(long *)((long)pvVar10 + 0x20);
  __src = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&local_60;
  if (*(int *)(*(long *)(*(long *)(lVar2 + 0xc0) + 0x18) + 0x28) < 0) {
    __src = local_50;
  }
  puVar9[-1] = 0x3e99c27;
  memcpy(__dest,__src,(size_t)__n);
  lVar2 = *(long *)(lVar2 + 0xc0);
  puVar7 = *(undefined8 **)(lVar2 + 0x20);
  uVar3 = *puVar7;
  if (-1 < *(int *)(*(long *)(lVar2 + 0x18) + 0x28)) {
    __dest = (undefined8 *)*__dest;
  }
  pcVar4 = (code *)puVar7[2];
  local_68 = __dest;
  puVar9[-1] = 0x3e99c53;
  (*pcVar4)(uVar3,puVar7,__this_00,&local_68,__dest);
  return;
}


// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$Init
// il2cpp: void Photon_Voice_ObjectPool_object__ImageBufferInfo___Init (Photon_Voice_ObjectPool_TType__TInfo__o* __this, Photon_Voice_ImageBufferInfo_o info, const MethodInfo_3D987E0* method);
// 0x3e987e0
// eh: try 0x3e98817..0x3e988f1 -> pad 0x3e988f9 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3e98919..0x3e9891e -> pad 0x3e98920 cleanup
// eh: try 0x3e98923..0x3e9892d -> pad 0x3e98935 catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e988f1: mov rdi, rbx
// asm:   0x3e988f4: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3e988f9: jmp 0x3e98901
// asm:   0x3e988fb: jmp 0x3e98901
// asm:   0x3e988fd: jmp 0x3e98901
// asm:   0x3e988ff: jmp 0x3e98901
// asm:   0x3e98901: mov rbx, rax
// asm:   0x3e98904: cmp edx, 1
// asm:   0x3e98907: jne 0x3e98923
// asm:   0x3e98909: mov rdi, rbx
// asm:   0x3e9890c: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3e98911: mov rbx, qword ptr [rax]
// asm:   0x3e98914: mov qword ptr [rsp + 0x10], rbx
// asm:   0x3e98919: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3e9891e: jmp 0x3e988c4
// asm:   0x3e98920: mov rbx, rax
// asm:   0x3e98923: lea rdi, [rsp + 0x10]
// asm:   0x3e98928: call 0x2b5a640  ; il2cpp_runtime_helper_02b5a640()
// asm:   0x3e9892d: mov rdi, rbx
// asm:   0x3e98930: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3e98935: mov rdi, rax
// asm:   0x3e98938: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_ObjectPool_object__ImageBufferInfo___Init
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,Photon_Voice_ImageBufferInfo_o info,
               MethodInfo_3D987E0 *method)

{
  uint32_t length;
  Il2CppClass *klass;
  Photon_Voice_ObjectPool_TType__TInfo__c *pPVar1;
  uint uVar2;
  bool local_41;
  Photon_Voice_ObjectPool_TType__TInfo__o *local_40;
  undefined8 local_38;
  bool *local_30;
  Photon_Voice_ObjectPool_TType__TInfo__o **local_28;
  
  local_41 = false;
  local_38 = 0;
  local_30 = &local_41;
  local_28 = &local_40;
  local_40 = __this;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,local_30,(MethodInfo *)0x0);
  while( true ) {
    if (*(int *)&(*(uint64_t *)((char *)__this + 0x48)) < 1) {
      *(undefined8 *)((long)&(__this->fields).name + 4) = info.fields._32_8_;
      *(undefined8 *)((long)&(__this->fields).freeObj + 4) = info.fields._Stride_k__BackingField.fields._8_8_;
      *(undefined8 *)&(__this->fields).field_0x1c = info.fields._24_8_;
      *(undefined8 *)&(__this->fields).field_0x4 = info.fields._0_8_;
      *(undefined8 *)((long)&(__this->fields).info + 4) = info.fields._Stride_k__BackingField.fields._0_8_;
      length = (__this->fields).capacity;
      klass = method->klass->rgctx_data->_1_TType__;
      if (((klass->_2).bitflags1 & 1) == 0) {
        klass = il2cpp_codegen_class_init_checked(klass);
      }
      pPVar1 = (Photon_Voice_ObjectPool_TType__TInfo__c *)SZArrayNew(klass,length);
      (*(uint64_t *)((char *)__this + 0x40)) = pPVar1;
      Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)__this + 0x40)));
      *(undefined1 *)&(*(uint64_t *)((char *)__this + 0x58)) = 1;
      if (local_41 != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)local_40,(MethodInfo *)0x0);
      }
      return;
    }
    pPVar1 = (*(uint64_t *)((char *)__this + 0x40));
    uVar2 = *(int *)&(*(uint64_t *)((char *)__this + 0x48)) - 1;
    *(uint *)&(*(uint64_t *)((char *)__this + 0x48)) = uVar2;
    if (pPVar1 == (Photon_Voice_ObjectPool_TType__TInfo__c *)0x0) break;
    if (*(uint *)&(pPVar1->_1).namespaze <= uVar2) {
      ThrowIndexOutOfRangeException();
    }
    (*(__this->klass->vtable)._6_unknown.methodPtr)
              (__this,(&(pPVar1->_1).byval_arg.data)[uVar2],(__this->klass->vtable)._6_unknown.method);
  }
  ThrowNullReferenceException();
}


// Photon.Voice.ObjectPool<object, int>$$Init
// il2cpp: void Photon_Voice_ObjectPool_object__int___Init (Photon_Voice_ObjectPool_TType__TInfo__o* __this, int32_t info, const MethodInfo_3D991C0* method);
// 0x3e991c0
// eh: try 0x3e991f9..0x3e992bc -> pad 0x3e992c4 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3e992e4..0x3e992e9 -> pad 0x3e992eb cleanup
// eh: try 0x3e992ee..0x3e992f8 -> pad 0x3e99300 catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e992bc: mov rdi, rbx
// asm:   0x3e992bf: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3e992c4: jmp 0x3e992cc
// asm:   0x3e992c6: jmp 0x3e992cc
// asm:   0x3e992c8: jmp 0x3e992cc
// asm:   0x3e992ca: jmp 0x3e992cc
// asm:   0x3e992cc: mov rbx, rax
// asm:   0x3e992cf: cmp edx, 1
// asm:   0x3e992d2: jne 0x3e992ee
// asm:   0x3e992d4: mov rdi, rbx
// asm:   0x3e992d7: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3e992dc: mov rbx, qword ptr [rax]
// asm:   0x3e992df: mov qword ptr [rsp + 0x10], rbx
// asm:   0x3e992e4: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3e992e9: jmp 0x3e9928f
// asm:   0x3e992eb: mov rbx, rax
// asm:   0x3e992ee: lea rdi, [rsp + 0x10]
// asm:   0x3e992f3: call 0x2b5a780  ; il2cpp_runtime_helper_02b5a780()
// asm:   0x3e992f8: mov rdi, rbx
// asm:   0x3e992fb: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3e99300: mov rdi, rax
// asm:   0x3e99303: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_ObjectPool_object__int___Init
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,int32_t info,MethodInfo_3D991C0 *method)

{
  Il2CppObject **targetAddress;
  int iVar1;
  uint32_t length;
  Il2CppClass *klass;
  Il2CppObject *pIVar2;
  uint uVar3;
  bool local_41;
  Photon_Voice_ObjectPool_TType__TInfo__o *local_40;
  undefined8 local_38;
  bool *local_30;
  Photon_Voice_ObjectPool_TType__TInfo__o **local_28;
  
  local_41 = false;
  local_38 = 0;
  local_30 = &local_41;
  local_28 = &local_40;
  local_40 = __this;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,local_30,(MethodInfo *)0x0);
  targetAddress = &(__this->fields).info;
  while( true ) {
    iVar1 = *(int *)&(__this->fields).freeObj;
    if (iVar1 < 1) {
      *(int32_t *)&(__this->fields).field_0x4 = info;
      length = (__this->fields).capacity;
      klass = method->klass->rgctx_data->_1_TType__;
      if (((klass->_2).bitflags1 & 1) == 0) {
        klass = il2cpp_codegen_class_init_checked(klass);
      }
      pIVar2 = SZArrayNew(klass,length);
      *targetAddress = pIVar2;
      Il2CppCodeGenWriteBarrier(targetAddress);
      *(undefined1 *)&(__this->fields).name = 1;
      if (local_41 != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)local_40,(MethodInfo *)0x0);
      }
      return;
    }
    pIVar2 = (__this->fields).info;
    uVar3 = iVar1 - 1;
    *(uint *)&(__this->fields).freeObj = uVar3;
    if (pIVar2 == (Il2CppObject *)0x0) break;
    if (*(uint *)&pIVar2[1].monitor <= uVar3) {
      ThrowIndexOutOfRangeException();
    }
    (*(__this->klass->vtable)._6_unknown.methodPtr)
              (__this,(&pIVar2[2].klass)[uVar3],(__this->klass->vtable)._6_unknown.method);
  }
  ThrowNullReferenceException();
}


// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Init
// il2cpp: void Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType___Init (Photon_Voice_ObjectPool_TType__TInfo__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o info, const MethodInfo_3D99C70* method);
// 0x3e99c70
// eh: try 0x3e99cfc..0x3e99fb2 -> pad 0x3e99fbe (+10 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3e99fe8..0x3e99fed -> pad 0x3e99fef cleanup
// eh: try 0x3e99ff2..0x3e99ffe -> pad 0x3e9a006 catch (...) [compiler noexcept guard]
// asm: 28 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e99fb2: mov rdi, rbx
// asm:   0x3e99fb5: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3e99fba: jmp 0x3e99fce
// asm:   0x3e99fbc: jmp 0x3e99fce
// asm:   0x3e99fbe: jmp 0x3e99fce
// asm:   0x3e99fc0: jmp 0x3e99fce
// asm:   0x3e99fc2: jmp 0x3e99fce
// asm:   0x3e99fc4: jmp 0x3e99fce
// asm:   0x3e99fc6: jmp 0x3e99fce
// asm:   0x3e99fc8: jmp 0x3e99fce
// asm:   0x3e99fca: jmp 0x3e99fce
// asm:   0x3e99fcc: jmp 0x3e99fce
// asm:   0x3e99fce: mov rbx, rax
// asm:   0x3e99fd1: cmp edx, 1
// asm:   0x3e99fd4: jne 0x3e99ff2
// asm:   0x3e99fd6: mov rdi, rbx
// asm:   0x3e99fd9: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3e99fde: mov rbx, qword ptr [rax]
// asm:   0x3e99fe1: mov qword ptr [rbp - 0x90], rbx
// asm:   0x3e99fe8: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3e99fed: jmp 0x3e99f83
// asm:   0x3e99fef: mov rbx, rax
// asm:   0x3e99ff2: lea rdi, [rbp - 0x90]
// asm:   0x3e99ff9: call 0x2b5a8c0  ; il2cpp_runtime_helper_02b5a8c0()
// asm:   0x3e99ffe: mov rdi, rbx
// asm:   0x3e9a001: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3e9a006: mov rdi, rax
// asm:   0x3e9a009: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType___Init
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o info,MethodInfo_3D99C70 *method)

{
  int iVar1;
  uint uVar2;
  uint32_t length;
  long lVar3;
  MethodInfo *pMVar4;
  Il2CppMethodPointer pIVar5;
  InvokerMethod pIVar6;
  undefined8 uVar7;
  Photon_Voice_ObjectPool_TType__TInfo__o *pPVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  uint *puVar12;
  uint32_t *puVar13;
  Il2CppClass *klass;
  Il2CppObject *pIVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  char *pcVar17;
  void *pvVar18;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *__src;
  char *pcVar19;
  void *pvVar20;
  uint uVar21;
  char acStack_a0 [8];
  char local_98 [8];
  bool *local_90;
  Photon_Voice_ObjectPool_TType__TInfo__o **local_88;
  char *local_80;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *local_78;
  void *local_70;
  char *local_68;
  char *local_60;
  void *local_58;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *local_50;
  Photon_Voice_ObjectPool_TType__TInfo__o *local_48;
  Photon_Voice_ObjectPool_TType__TInfo__o *local_40;
  bool local_31;
  
  pvVar18 = info.monitor;
  lVar3 = *(long *)(*(long *)((long)pvVar18 + 0x20) + 0xc0);
  local_70 = (void *)(ulong)*(uint *)(*(long *)(lVar3 + 0x28) + 0xfc);
  pvVar20 = (void *)(ulong)*(uint *)(*(long *)(lVar3 + 0x18) + 0xfc);
  uVar9 = (long)local_70 + 0xf;
  pcVar17 = local_98 + -(uVar9 & 0xfffffffffffffff0) + -((long)pvVar20 + 0xfU & 0xfffffffffffffff0);
  local_31 = false;
  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  local_98[4] = '\0';
  local_98[5] = '\0';
  local_98[6] = '\0';
  local_98[7] = '\0';
  local_88 = &local_48;
  local_90 = &local_31;
  local_78 = info.klass;
  local_60 = pcVar17;
  local_48 = __this;
  pcVar17[-8] = '\x06';
  pcVar17[-7] = -99;
  pcVar17[-6] = -0x17;
  pcVar17[-5] = '\x03';
  pcVar17[-4] = '\0';
  pcVar17[-3] = '\0';
  pcVar17[-2] = '\0';
  pcVar17[-1] = '\0';
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,&local_31,(MethodInfo *)0x0);
  local_68 = local_98 + -(uVar9 & 0xfffffffffffffff0);
  local_58 = pvVar20;
  local_50 = info.klass;
  local_40 = __this;
  while( true ) {
    lVar3 = *(long *)(**(long **)(*(long *)((long)pvVar18 + 0x20) + 0xc0) + 0x80);
    pcVar17[-8] = '`';
    pcVar17[-7] = -99;
    pcVar17[-6] = -0x17;
    pcVar17[-5] = '\x03';
    pcVar17[-4] = '\0';
    pcVar17[-3] = '\0';
    pcVar17[-2] = '\0';
    pcVar17[-1] = '\0';
    piVar10 = il2cpp_codegen_get_instance_field_data_pointer(__this,(void *)(lVar3 + 0x60));
    pvVar20 = local_58;
    pcVar19 = local_60;
    lVar3 = *(long *)((long)pvVar18 + 0x20);
    plVar11 = *(long **)(lVar3 + 0xc0);
    if (*piVar10 < 1) {
      __src = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&local_78;
      if (*(int *)(plVar11[3] + 0x28) < 0) {
        __src = local_50;
      }
      pcVar17[-8] = -0x7a;
      pcVar17[-7] = -0x62;
      pcVar17[-6] = -0x17;
      pcVar17[-5] = '\x03';
      pcVar17[-4] = '\0';
      pcVar17[-3] = '\0';
      pcVar17[-2] = '\0';
      pcVar17[-1] = '\0';
      memcpy(pcVar19,__src,(size_t)pvVar20);
      lVar3 = *(long *)(**(long **)(lVar3 + 0xc0) + 0x80);
      pcVar17[-8] = -0x54;
      pcVar17[-7] = -0x62;
      pcVar17[-6] = -0x17;
      pcVar17[-5] = '\x03';
      pcVar17[-4] = '\0';
      pcVar17[-3] = '\0';
      pcVar17[-2] = '\0';
      pcVar17[-1] = '\0';
      il2cpp_codegen_write_instance_field_data(__this,(void *)(lVar3 + 0x20),pcVar19,(int32_t)pvVar20);
      pvVar20 = *(void **)(**(long **)(*(long *)((long)pvVar18 + 0x20) + 0xc0) + 0x80);
      pcVar17[-8] = -0x37;
      pcVar17[-7] = -0x62;
      pcVar17[-6] = -0x17;
      pcVar17[-5] = '\x03';
      pcVar17[-4] = '\0';
      pcVar17[-3] = '\0';
      pcVar17[-2] = '\0';
      pcVar17[-1] = '\0';
      puVar13 = il2cpp_codegen_get_instance_field_data_pointer(__this,pvVar20);
      length = *puVar13;
      klass = *(Il2CppClass **)(*(long *)(*(long *)((long)pvVar18 + 0x20) + 0xc0) + 8);
      if (((klass->_2).bitflags1 & 1) == 0) {
        pcVar17[-8] = -0x17;
        pcVar17[-7] = -0x62;
        pcVar17[-6] = -0x17;
        pcVar17[-5] = '\x03';
        pcVar17[-4] = '\0';
        pcVar17[-3] = '\0';
        pcVar17[-2] = '\0';
        pcVar17[-1] = '\0';
        klass = il2cpp_codegen_class_init_checked(klass);
      }
      pcVar17[-8] = -0xc;
      pcVar17[-7] = -0x62;
      pcVar17[-6] = -0x17;
      pcVar17[-5] = '\x03';
      pcVar17[-4] = '\0';
      pcVar17[-3] = '\0';
      pcVar17[-2] = '\0';
      pcVar17[-1] = '\0';
      pIVar14 = SZArrayNew(klass,length);
      lVar3 = *(long *)(**(long **)(*(long *)((long)pvVar18 + 0x20) + 0xc0) + 0x80);
      pvVar20 = (void *)(lVar3 + 0x40);
      pcVar17[-8] = '\x1d';
      pcVar17[-7] = -0x61;
      pcVar17[-6] = -0x17;
      pcVar17[-5] = '\x03';
      pcVar17[-4] = '\0';
      pcVar17[-3] = '\0';
      pcVar17[-2] = '\0';
      pcVar17[-1] = '\0';
      il2cpp_runtime_helper_030d6090(pvVar20,8);
      pcVar17[-8] = '(';
      pcVar17[-7] = -0x61;
      pcVar17[-6] = -0x17;
      pcVar17[-5] = '\x03';
      pcVar17[-4] = '\0';
      pcVar17[-3] = '\0';
      pcVar17[-2] = '\0';
      pcVar17[-1] = '\0';
      puVar15 = il2cpp_codegen_get_instance_field_data_pointer(__this,pvVar20);
      *puVar15 = pIVar14;
      uVar7 = *(undefined8 *)(lVar3 + 0x48);
      pcVar17[-8] = '9';
      pcVar17[-7] = -0x61;
      pcVar17[-6] = -0x17;
      pcVar17[-5] = '\x03';
      pcVar17[-4] = '\0';
      pcVar17[-3] = '\0';
      pcVar17[-2] = '\0';
      pcVar17[-1] = '\0';
      il2cpp_runtime_helper_030d5fc0(uVar7,puVar15,0);
      lVar3 = *(long *)(**(long **)(*(long *)((long)pvVar18 + 0x20) + 0xc0) + 0x80);
      pvVar18 = (void *)(lVar3 + 0xa0);
      pcVar17[-8] = 'b';
      pcVar17[-7] = -0x61;
      pcVar17[-6] = -0x17;
      pcVar17[-5] = '\x03';
      pcVar17[-4] = '\0';
      pcVar17[-3] = '\0';
      pcVar17[-2] = '\0';
      pcVar17[-1] = '\0';
      il2cpp_runtime_helper_030d6090(pvVar18,1);
      pcVar17[-8] = 'm';
      pcVar17[-7] = -0x61;
      pcVar17[-6] = -0x17;
      pcVar17[-5] = '\x03';
      pcVar17[-4] = '\0';
      pcVar17[-3] = '\0';
      pcVar17[-2] = '\0';
      pcVar17[-1] = '\0';
      puVar16 = il2cpp_codegen_get_instance_field_data_pointer(__this,pvVar18);
      *puVar16 = 1;
      uVar7 = *(undefined8 *)(lVar3 + 0xa8);
      pcVar17[-8] = -0x7d;
      pcVar17[-7] = -0x61;
      pcVar17[-6] = -0x17;
      pcVar17[-5] = '\x03';
      pcVar17[-4] = '\0';
      pcVar17[-3] = '\0';
      pcVar17[-2] = '\0';
      pcVar17[-1] = '\0';
      il2cpp_runtime_helper_030d5fc0(uVar7,puVar16,0);
      pPVar8 = local_48;
      if (local_31 != false) {
        pcVar17[-8] = -0x6c;
        pcVar17[-7] = -0x61;
        pcVar17[-6] = -0x17;
        pcVar17[-5] = '\x03';
        pcVar17[-4] = '\0';
        pcVar17[-3] = '\0';
        pcVar17[-2] = '\0';
        pcVar17[-1] = '\0';
        System_Threading_Monitor__Exit((Il2CppObject *)pPVar8,(MethodInfo *)0x0);
      }
      return;
    }
    lVar3 = *(long *)(*plVar11 + 0x80);
    pcVar17[-8] = -0x76;
    pcVar17[-7] = -99;
    pcVar17[-6] = -0x17;
    pcVar17[-5] = '\x03';
    pcVar17[-4] = '\0';
    pcVar17[-3] = '\0';
    pcVar17[-2] = '\0';
    pcVar17[-1] = '\0';
    plVar11 = il2cpp_codegen_get_instance_field_data_pointer(__this,(void *)(lVar3 + 0x40));
    plVar11 = (long *)*plVar11;
    lVar3 = *(long *)(**(long **)(*(long *)((long)pvVar18 + 0x20) + 0xc0) + 0x80);
    pcVar17[-8] = -0x52;
    pcVar17[-7] = -99;
    pcVar17[-6] = -0x17;
    pcVar17[-5] = '\x03';
    pcVar17[-4] = '\0';
    pcVar17[-3] = '\0';
    pcVar17[-2] = '\0';
    pcVar17[-1] = '\0';
    piVar10 = il2cpp_codegen_get_instance_field_data_pointer(__this,(void *)(lVar3 + 0x60));
    iVar1 = *piVar10;
    lVar3 = *(long *)(**(long **)(*(long *)((long)pvVar18 + 0x20) + 0xc0) + 0x80);
    pvVar20 = (void *)(lVar3 + 0x60);
    pcVar17[-8] = -0x26;
    pcVar17[-7] = -99;
    pcVar17[-6] = -0x17;
    pcVar17[-5] = '\x03';
    pcVar17[-4] = '\0';
    pcVar17[-3] = '\0';
    pcVar17[-2] = '\0';
    pcVar17[-1] = '\0';
    il2cpp_runtime_helper_030d6090(pvVar20,4);
    pPVar8 = local_40;
    pcVar17[-8] = -0x1a;
    pcVar17[-7] = -99;
    pcVar17[-6] = -0x17;
    pcVar17[-5] = '\x03';
    pcVar17[-4] = '\0';
    pcVar17[-3] = '\0';
    pcVar17[-2] = '\0';
    pcVar17[-1] = '\0';
    puVar12 = il2cpp_codegen_get_instance_field_data_pointer(pPVar8,pvVar20);
    uVar21 = iVar1 - 1;
    *puVar12 = uVar21;
    uVar7 = *(undefined8 *)(lVar3 + 0x68);
    pcVar17[-8] = -6;
    pcVar17[-7] = -99;
    pcVar17[-6] = -0x17;
    pcVar17[-5] = '\x03';
    pcVar17[-4] = '\0';
    pcVar17[-3] = '\0';
    pcVar17[-2] = '\0';
    pcVar17[-1] = '\0';
    il2cpp_runtime_helper_030d5fc0(uVar7,puVar12,0);
    pcVar19 = local_68;
    pvVar20 = local_70;
    if (plVar11 == (long *)0x0) break;
    if (*(uint *)(plVar11 + 3) <= uVar21) {
      pcVar17[-8] = -0x53;
      pcVar17[-7] = -0x61;
      pcVar17[-6] = -0x17;
      pcVar17[-5] = '\x03';
      pcVar17[-4] = '\0';
      pcVar17[-3] = '\0';
      pcVar17[-2] = '\0';
      pcVar17[-1] = '\0';
      ThrowIndexOutOfRangeException();
    }
    uVar2 = *(uint *)(*plVar11 + 0x104);
    pcVar17[-8] = ':';
    pcVar17[-7] = -0x62;
    pcVar17[-6] = -0x17;
    pcVar17[-5] = '\x03';
    pcVar17[-4] = '\0';
    pcVar17[-3] = '\0';
    pcVar17[-2] = '\0';
    pcVar17[-1] = '\0';
    memcpy(pcVar19,(void *)((long)plVar11 + (ulong)uVar2 * (long)(int)uVar21 + 0x20),(size_t)pvVar20);
    __this = local_40;
    if (-1 < *(int *)(*(long *)(*(long *)(*(long *)((long)pvVar18 + 0x20) + 0xc0) + 0x28) + 0x28)) {
      pcVar19 = *(char **)pcVar19;
    }
    pMVar4 = (local_40->klass->vtable)._6_unknown.method;
    pIVar5 = pMVar4->virtualMethodPointer;
    pIVar6 = pMVar4->invoker_method;
    local_80 = pcVar19;
    pcVar17[-8] = '<';
    pcVar17[-7] = -99;
    pcVar17[-6] = -0x17;
    pcVar17[-5] = '\x03';
    pcVar17[-4] = '\0';
    pcVar17[-3] = '\0';
    pcVar17[-2] = '\0';
    pcVar17[-1] = '\0';
    (*pIVar6)(pIVar5,pMVar4,__this,&local_80,pcVar19);
  }
  pcVar17[-8] = -0x4e;
  pcVar17[-7] = -0x61;
  pcVar17[-6] = -0x17;
  pcVar17[-5] = '\x03';
  pcVar17[-4] = '\0';
  pcVar17[-3] = '\0';
  pcVar17[-2] = '\0';
  pcVar17[-1] = '\0';
  ThrowNullReferenceException();
}


// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$get_Info
// il2cpp: Photon_Voice_ImageBufferInfo_o Photon_Voice_ObjectPool_object__ImageBufferInfo___get_Info (Photon_Voice_ObjectPool_TType__TInfo__o* __this, const MethodInfo_3D98940* method);
// 0x3e98940

Photon_Voice_ImageBufferInfo_o *
Photon_Voice_ObjectPool_object__ImageBufferInfo___get_Info
          (Photon_Voice_ImageBufferInfo_o *__return_storage_ptr__,
          Photon_Voice_ObjectPool_TType__TInfo__o *__this,MethodInfo_3D98940 *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar1 = *(undefined8 *)((long)&(__this->fields).name + 4);
  (__return_storage_ptr__->fields)._Rotation_k__BackingField = (int)uVar1;
  (__return_storage_ptr__->fields)._Flip_k__BackingField = (Photon_Voice_Flip_o)(short)((ulong)uVar1 >> 0x20);
  *(short *)&(__return_storage_ptr__->fields).field_0x26 = (short)((ulong)uVar1 >> 0x30);
  uVar1 = *(undefined8 *)&(__this->fields).field_0x4;
  uVar2 = *(undefined8 *)((long)&(__this->fields).info + 4);
  uVar3 = *(undefined8 *)((long)&(__this->fields).freeObj + 4);
  uVar4 = *(undefined8 *)&(__this->fields).field_0x1c;
  (__return_storage_ptr__->fields)._Stride_k__BackingField.fields.stride2 = (int)uVar3;
  (__return_storage_ptr__->fields)._Stride_k__BackingField.fields.stride3 = (int)((ulong)uVar3 >> 0x20);
  *(undefined8 *)&(__return_storage_ptr__->fields)._Stride_k__BackingField.fields._Length_k__BackingField =
       uVar4;
  (__return_storage_ptr__->fields)._Width_k__BackingField = (int)uVar1;
  (__return_storage_ptr__->fields)._Height_k__BackingField = (int)((ulong)uVar1 >> 0x20);
  (__return_storage_ptr__->fields)._Stride_k__BackingField.fields.stride0 = (int)uVar2;
  (__return_storage_ptr__->fields)._Stride_k__BackingField.fields.stride1 = (int)((ulong)uVar2 >> 0x20);
  return __return_storage_ptr__;
}


// Photon.Voice.ObjectPool<object, int>$$get_Info
// il2cpp: int32_t Photon_Voice_ObjectPool_object__int___get_Info (Photon_Voice_ObjectPool_TType__TInfo__o* __this, const MethodInfo_3D99310* method);
// 0x3e99310

int32_t Photon_Voice_ObjectPool_object__int___get_Info
                  (Photon_Voice_ObjectPool_TType__TInfo__o *__this,MethodInfo_3D99310 *method)

{
  return *(int32_t *)&(__this->fields).field_0x4;
}


// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$get_Info
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType___get_Info (Photon_Voice_ObjectPool_TType__TInfo__o* __this, const MethodInfo_3D9A010* method);
// 0x3e9a010

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType___get_Info
          (Photon_Voice_ObjectPool_TType__TInfo__o *__this,MethodInfo_3D9A010 *method)

{
  uint uVar1;
  long *plVar2;
  void *__src;
  long in_RDX;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UVar3;
  
  plVar2 = *(long **)(*(long *)(in_RDX + 0x20) + 0xc0);
  uVar1 = *(uint *)(plVar2[3] + 0xfc);
  __src = il2cpp_codegen_get_instance_field_data_pointer(__this,(void *)(*(long *)(*plVar2 + 0x80) + 0x20));
  UVar3.klass = memmove(method,__src,(ulong)uVar1);
  UVar3.monitor = UVar3.monitor;
  return UVar3;
}


// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$AcquireOrCreate
// il2cpp: Il2CppObject* Photon_Voice_ObjectPool_object__ImageBufferInfo___AcquireOrCreate (Photon_Voice_ObjectPool_TType__TInfo__o* __this, const MethodInfo_3D98960* method);
// 0x3e98960
// eh: try 0x3e98998..0x3e98af3 -> pad 0x3e98afd (+5 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3e98b15..0x3e98b1a -> pad 0x3e98b2f cleanup
// eh: try 0x3e98b32..0x3e98b3c -> pad 0x3e98b44 catch (...) [compiler noexcept guard]
// asm: 28 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e98a77: jmp 0x3e989e9
// asm:   0x3e98a7c: mov rdi, r14
// asm:   0x3e98a7f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3e98af3: jmp 0x3e98afd
// asm:   0x3e98af5: jmp 0x3e98afd
// asm:   0x3e98af7: jmp 0x3e98afd
// asm:   0x3e98af9: jmp 0x3e98afd
// asm:   0x3e98afb: jmp 0x3e98afd
// asm:   0x3e98afd: mov r14, rax
// asm:   0x3e98b00: cmp edx, 1
// asm:   0x3e98b03: jne 0x3e98b32
// asm:   0x3e98b05: mov rdi, r14
// asm:   0x3e98b08: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3e98b0d: mov r14, qword ptr [rax]
// asm:   0x3e98b10: mov qword ptr [rsp + 0x40], r14
// asm:   0x3e98b15: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3e98b1a: xor ebx, ebx
// asm:   0x3e98b1c: xor r12d, r12d
// asm:   0x3e98b1f: cmp byte ptr [rsp + 0x37], 0
// asm:   0x3e98b24: jne 0x3e989dd
// asm:   0x3e98b2a: jmp 0x3e989e9
// asm:   0x3e98b2f: mov r14, rax
// asm:   0x3e98b32: lea rdi, [rsp + 0x40]
// asm:   0x3e98b37: call 0x2b5a6c0  ; il2cpp_runtime_helper_02b5a6c0()
// asm:   0x3e98b3c: mov rdi, r14
// asm:   0x3e98b3f: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3e98b44: mov rdi, rax
// asm:   0x3e98b47: call 0x2ab61e0  ; __clang_call_terminate()

Il2CppObject *
Photon_Voice_ObjectPool_object__ImageBufferInfo___AcquireOrCreate
          (Photon_Voice_ObjectPool_TType__TInfo__o *__this,MethodInfo_3D98960 *method)

{
  Photon_Voice_ObjectPool_TType__TInfo__c *pPVar1;
  uint uVar2;
  Il2CppObject *pIVar3;
  System_String_o *pSVar4;
  System_String_o *str1;
  Il2CppClass *klass;
  System_Exception_o *__this_00;
  int iVar5;
  int iVar6;
  bool bStack_51;
  Photon_Voice_ObjectPool_TType__TInfo__o *pPStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  Photon_Voice_ObjectPool_TType__TInfo__o **ppPStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  bStack_51 = false;
  uStack_48 = 0;
  pbStack_40 = &bStack_51;
  ppPStack_38 = &pPStack_50;
  pPStack_50 = __this;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,pbStack_40,(MethodInfo *)0x0);
  if (*(int *)&(*(uint64_t *)((char *)__this + 0x48)) < 1) {
    if (*(char *)&(*(uint64_t *)((char *)__this + 0x58)) == '\0') {
      pSVar4 = (System_String_o *)
               il2cpp_runtime_helper_02b5a670(__this,method->klass->rgctx_data->
                                   _7_Photon_Voice_ObjectPool_TType__TInfo__get_LogPrefix);
      str1 = il2cpp_codegen_get_runtime_metadata(&" not initialized");
      pSVar4 = System_String__Concat_52f0320(pSVar4,str1,(MethodInfo *)0x0);
      klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
      __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(klass);
      System_Exception___ctor_54fa440(__this_00,pSVar4,(MethodInfo *)0x0);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
    }
    iVar6 = 7;
    iVar5 = 7;
    pIVar3 = (Il2CppObject *)0x0;
  }
  else {
    pPVar1 = (*(uint64_t *)((char *)__this + 0x40));
    uVar2 = *(int *)&(*(uint64_t *)((char *)__this + 0x48)) - 1;
    *(uint *)&(*(uint64_t *)((char *)__this + 0x48)) = uVar2;
    if (pPVar1 == (Photon_Voice_ObjectPool_TType__TInfo__c *)0x0) {
      ThrowNullReferenceException();
    }
    if (*(uint *)&(pPVar1->_1).namespaze <= uVar2) {
      ThrowIndexOutOfRangeException();
    }
    pIVar3 = (&(pPVar1->_1).byval_arg.data)[uVar2];
    iVar6 = 3;
    iVar5 = 3;
  }
  if (bStack_51 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)pPStack_50,(MethodInfo *)0x0);
    iVar5 = iVar6;
  }
  if ((iVar5 == 7) || (iVar5 == 0)) {
    uStack_28 = *(undefined8 *)((long)&(__this->fields).name + 4);
    uStack_48 = *(undefined8 *)&(__this->fields).field_0x4;
    pbStack_40 = *(bool **)((long)&(__this->fields).info + 4);
    ppPStack_38 = *(Photon_Voice_ObjectPool_TType__TInfo__o ***)((long)&(__this->fields).freeObj + 4);
    uStack_30 = *(undefined8 *)&(__this->fields).field_0x1c;
    pIVar3 = (Il2CppObject *)
             (*(__this->klass->vtable)._5_unknown.methodPtr)(__this,(__this->klass->vtable)._5_unknown.method)
    ;
  }
  return pIVar3;
}


// Photon.Voice.ObjectPool<object, int>$$AcquireOrCreate
// il2cpp: Il2CppObject* Photon_Voice_ObjectPool_object__int___AcquireOrCreate (Photon_Voice_ObjectPool_TType__TInfo__o* __this, const MethodInfo_3D99320* method);
// 0x3e99320
// eh: try 0x3e99358..0x3e9946e -> pad 0x3e99478 (+5 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3e99490..0x3e99495 -> pad 0x3e994aa cleanup
// eh: try 0x3e994ad..0x3e994b7 -> pad 0x3e994bf catch (...) [compiler noexcept guard]
// asm: 28 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e993f5: jmp 0x3e993a5
// asm:   0x3e993f7: mov rdi, r14
// asm:   0x3e993fa: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3e9946e: jmp 0x3e99478
// asm:   0x3e99470: jmp 0x3e99478
// asm:   0x3e99472: jmp 0x3e99478
// asm:   0x3e99474: jmp 0x3e99478
// asm:   0x3e99476: jmp 0x3e99478
// asm:   0x3e99478: mov r14, rax
// asm:   0x3e9947b: cmp edx, 1
// asm:   0x3e9947e: jne 0x3e994ad
// asm:   0x3e99480: mov rdi, r14
// asm:   0x3e99483: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3e99488: mov r14, qword ptr [rax]
// asm:   0x3e9948b: mov qword ptr [rsp + 0x10], r14
// asm:   0x3e99490: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3e99495: xor ebx, ebx
// asm:   0x3e99497: xor r12d, r12d
// asm:   0x3e9949a: cmp byte ptr [rsp + 7], 0
// asm:   0x3e9949f: jne 0x3e99399
// asm:   0x3e994a5: jmp 0x3e993a5
// asm:   0x3e994aa: mov r14, rax
// asm:   0x3e994ad: lea rdi, [rsp + 0x10]
// asm:   0x3e994b2: call 0x2b5a800  ; il2cpp_runtime_helper_02b5a800()
// asm:   0x3e994b7: mov rdi, r14
// asm:   0x3e994ba: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3e994bf: mov rdi, rax
// asm:   0x3e994c2: call 0x2ab61e0  ; __clang_call_terminate()

Il2CppObject *
Photon_Voice_ObjectPool_object__int___AcquireOrCreate
          (Photon_Voice_ObjectPool_TType__TInfo__o *__this,MethodInfo_3D99320 *method)

{
  Il2CppObject *pIVar1;
  uint uVar2;
  Il2CppClass *pIVar3;
  System_String_o *pSVar4;
  System_String_o *str1;
  System_Exception_o *__this_00;
  int iVar5;
  int iVar6;
  bool local_41;
  Photon_Voice_ObjectPool_TType__TInfo__o *local_40;
  undefined8 local_38;
  bool *local_30;
  Photon_Voice_ObjectPool_TType__TInfo__o **local_28;
  
  local_41 = false;
  local_38 = 0;
  local_30 = &local_41;
  local_28 = &local_40;
  local_40 = __this;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,local_30,(MethodInfo *)0x0);
  iVar5 = *(int *)&(__this->fields).freeObj;
  if (iVar5 < 1) {
    if (*(char *)&(__this->fields).name == '\0') {
      pSVar4 = (System_String_o *)
               il2cpp_runtime_helper_02b5a7b0(__this,method->klass->rgctx_data->
                                   _7_Photon_Voice_ObjectPool_TType__TInfo__get_LogPrefix);
      str1 = il2cpp_codegen_get_runtime_metadata(&" not initialized");
      pSVar4 = System_String__Concat_52f0320(pSVar4,str1,(MethodInfo *)0x0);
      pIVar3 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
      __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar3);
      System_Exception___ctor_54fa440(__this_00,pSVar4,(MethodInfo *)0x0);
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,(MethodInfo *)method);
    }
    iVar6 = 7;
    iVar5 = 7;
    pIVar3 = (Il2CppClass *)0x0;
  }
  else {
    pIVar1 = (__this->fields).info;
    uVar2 = iVar5 - 1;
    *(uint *)&(__this->fields).freeObj = uVar2;
    if (pIVar1 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    if (*(uint *)&pIVar1[1].monitor <= uVar2) {
      ThrowIndexOutOfRangeException();
    }
    pIVar3 = (&pIVar1[2].klass)[uVar2];
    iVar6 = 3;
    iVar5 = 3;
  }
  if (local_41 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_40,(MethodInfo *)0x0);
    iVar5 = iVar6;
  }
  if ((iVar5 == 7) || (iVar5 == 0)) {
    pIVar3 = (Il2CppClass *)
             (*(__this->klass->vtable)._5_unknown.methodPtr)
                       (__this,(ulong)*(uint *)&(__this->fields).field_0x4,
                        (__this->klass->vtable)._5_unknown.method);
  }
  return (Il2CppObject *)pIVar3;
}


// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$AcquireOrCreate
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType___AcquireOrCreate (Photon_Voice_ObjectPool_TType__TInfo__o* __this, const MethodInfo_3D9A060* method);
// 0x3e9a060
// eh: try 0x3e9a0fb..0x3e9a3b0 -> pad 0x3e9a3c2 (+10 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3e9a3e5..0x3e9a3ea -> pad 0x3e9a3f7 cleanup
// eh: try 0x3e9a3fa..0x3e9a403 -> pad 0x3e9a40b catch (...) [compiler noexcept guard]
// asm: 33 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e9a332: mov rdi, r14
// asm:   0x3e9a335: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3e9a3b0: jmp 0x3e9a3cc
// asm:   0x3e9a3b2: jmp 0x3e9a3cc
// asm:   0x3e9a3b4: jmp 0x3e9a3cc
// asm:   0x3e9a3b6: jmp 0x3e9a3c2
// asm:   0x3e9a3b8: jmp 0x3e9a3cc
// asm:   0x3e9a3ba: jmp 0x3e9a3cc
// asm:   0x3e9a3bc: jmp 0x3e9a3cc
// asm:   0x3e9a3be: jmp 0x3e9a3cc
// asm:   0x3e9a3c0: jmp 0x3e9a3c2
// asm:   0x3e9a3c2: mov qword ptr [rbp - 0x38], r12
// asm:   0x3e9a3c6: mov qword ptr [rbp - 0x40], r15
// asm:   0x3e9a3ca: jmp 0x3e9a3cc
// asm:   0x3e9a3cc: mov rbx, rax
// asm:   0x3e9a3cf: cmp edx, 1
// asm:   0x3e9a3d2: jne 0x3e9a3fa
// asm:   0x3e9a3d4: mov rdi, rbx
// asm:   0x3e9a3d7: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3e9a3dc: mov r14, qword ptr [rax]
// asm:   0x3e9a3df: mov qword ptr [rbp - 0x80], r14
// asm:   0x3e9a3e3: xor ebx, ebx
// asm:   0x3e9a3e5: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3e9a3ea: mov r15, qword ptr [rbp - 0x40]
// asm:   0x3e9a3ee: mov r12, qword ptr [rbp - 0x38]
// asm:   0x3e9a3f2: jmp 0x3e9a253
// asm:   0x3e9a3f7: mov rbx, rax
// asm:   0x3e9a3fa: lea rdi, [rbp - 0x80]
// asm:   0x3e9a3fe: call 0x2b5a8f0  ; il2cpp_runtime_helper_02b5a8f0()
// asm:   0x3e9a403: mov rdi, rbx
// asm:   0x3e9a406: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3e9a40b: mov rdi, rax
// asm:   0x3e9a40e: call 0x2ab61e0  ; __clang_call_terminate()

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType___AcquireOrCreate
          (Photon_Voice_ObjectPool_TType__TInfo__o *__this,MethodInfo_3D9A060 *method)

{
  Il2CppRGCTXData *pIVar1;
  Il2CppType *pIVar2;
  Il2CppType *pIVar3;
  undefined8 uVar4;
  MethodInfo *pMVar5;
  Il2CppMethodPointer pIVar6;
  InvokerMethod pIVar7;
  Photon_Voice_ObjectPool_TType__TInfo__o *obj;
  bool *pbVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  uint *puVar12;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar13;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *extraout_RAX;
  System_String_o *pSVar14;
  System_String_o *str1;
  Il2CppClass *klass;
  System_Exception_o *__this_00;
  MethodInfo *in_RDX;
  ulong __n;
  void *extraout_RDX;
  void *extraout_RDX_00;
  void *extraout_RDX_01;
  void *extraout_RDX_02;
  int iVar15;
  bool *pbVar16;
  bool *__s;
  ulong uVar17;
  void *pvVar18;
  uint uVar19;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UVar20;
  bool abStack_a0 [8];
  bool *local_98;
  ulong local_90;
  bool *local_88;
  bool *local_80;
  Photon_Voice_ObjectPool_TType__TInfo__o **local_78;
  Photon_Voice_ObjectPool_TType__TInfo__o *local_68;
  bool *local_60;
  bool *local_58;
  ulong local_50;
  MethodInfo_3D9A060 *local_48;
  MethodInfo *local_40;
  bool local_31;
  
  pIVar1 = in_RDX->klass->rgctx_data;
  __n = (ulong)((pIVar1[5].klass)->_2).stack_slot_size;
  uVar17 = (ulong)((pIVar1[3].klass)->_2).stack_slot_size;
  uVar9 = __n + 0xf & 0xfffffffffffffff0;
  local_98 = abStack_a0 + (8 - uVar9) + -(uVar17 + 0xf & 0xfffffffffffffff0);
  __s = local_98 + -uVar9;
  local_58 = __s;
  local_50 = __n;
  __s[-8] = true;
  __s[-7] = true;
  __s[-6] = true;
  __s[-5] = true;
  __s[-4] = false;
  __s[-3] = false;
  __s[-2] = false;
  __s[-1] = false;
  memset(__s,0,__n);
  local_31 = false;
  local_88 = (bool *)0x0;
  local_78 = &local_68;
  local_90 = uVar17;
  local_80 = &local_31;
  local_68 = __this;
  local_60 = abStack_a0 + (8 - uVar9);
  __s[-8] = true;
  __s[-7] = true;
  __s[-6] = true;
  __s[-5] = true;
  __s[-4] = false;
  __s[-3] = false;
  __s[-2] = false;
  __s[-1] = false;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,&local_31,(MethodInfo *)0x0);
  pIVar2 = in_RDX->klass->rgctx_data->method[1].return_type;
  __s[-8] = true;
  __s[-7] = true;
  __s[-6] = true;
  __s[-5] = true;
  __s[-4] = false;
  __s[-3] = false;
  __s[-2] = false;
  __s[-1] = false;
  piVar10 = il2cpp_codegen_get_instance_field_data_pointer(__this,pIVar2 + 6);
  pIVar2 = in_RDX->klass->rgctx_data->method[1].return_type;
  local_40 = in_RDX;
  if (*piVar10 < 1) {
    __s[-8] = true;
    __s[-7] = true;
    __s[-6] = true;
    __s[-5] = true;
    __s[-4] = false;
    __s[-3] = false;
    __s[-2] = false;
    __s[-1] = false;
    pUVar13 = il2cpp_codegen_get_instance_field_data_pointer(__this,pIVar2 + 10);
    if (*(char *)&(pUVar13->_1).image == '\0') {
      pIVar6 = (in_RDX->klass->rgctx_data[7].method)->methodPointer;
      local_48 = method;
      __s[-8] = true;
      __s[-7] = true;
      __s[-6] = true;
      __s[-5] = true;
      __s[-4] = false;
      __s[-3] = false;
      __s[-2] = false;
      __s[-1] = false;
      pSVar14 = (System_String_o *)(*pIVar6)(__this);
      __s[-8] = true;
      __s[-7] = true;
      __s[-6] = true;
      __s[-5] = true;
      __s[-4] = false;
      __s[-3] = false;
      __s[-2] = false;
      __s[-1] = false;
      str1 = il2cpp_codegen_get_runtime_metadata(&" not initialized");
      __s[-8] = true;
      __s[-7] = true;
      __s[-6] = true;
      __s[-5] = true;
      __s[-4] = false;
      __s[-3] = false;
      __s[-2] = false;
      __s[-1] = false;
      pSVar14 = System_String__Concat_52f0320(pSVar14,str1,(MethodInfo *)0x0);
      __s[-8] = true;
      __s[-7] = true;
      __s[-6] = true;
      __s[-5] = true;
      __s[-4] = false;
      __s[-3] = false;
      __s[-2] = false;
      __s[-1] = false;
      klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
      __s[-8] = true;
      __s[-7] = true;
      __s[-6] = true;
      __s[-5] = true;
      __s[-4] = false;
      __s[-3] = false;
      __s[-2] = false;
      __s[-1] = false;
      __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(klass);
      __s[-8] = true;
      __s[-7] = true;
      __s[-6] = true;
      __s[-5] = true;
      __s[-4] = false;
      __s[-3] = false;
      __s[-2] = false;
      __s[-1] = false;
      System_Exception___ctor_54fa440(__this_00,pSVar14,(MethodInfo *)0x0);
      __s[-8] = true;
      __s[-7] = true;
      __s[-6] = true;
      __s[-5] = true;
      __s[-4] = false;
      __s[-3] = false;
      __s[-2] = false;
      __s[-1] = false;
      il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,local_40);
    }
    iVar15 = 7;
    pvVar18 = extraout_RDX_00;
  }
  else {
    local_48 = method;
    __s[-8] = true;
    __s[-7] = true;
    __s[-6] = true;
    __s[-5] = true;
    __s[-4] = false;
    __s[-3] = false;
    __s[-2] = false;
    __s[-1] = false;
    plVar11 = il2cpp_codegen_get_instance_field_data_pointer(__this,pIVar2 + 4);
    plVar11 = (long *)*plVar11;
    pIVar2 = in_RDX->klass->rgctx_data->method[1].return_type;
    __s[-8] = true;
    __s[-7] = true;
    __s[-6] = true;
    __s[-5] = true;
    __s[-4] = false;
    __s[-3] = false;
    __s[-2] = false;
    __s[-1] = false;
    piVar10 = il2cpp_codegen_get_instance_field_data_pointer(__this,pIVar2 + 6);
    iVar15 = *piVar10;
    pIVar3 = in_RDX->klass->rgctx_data->method[1].return_type;
    pIVar2 = pIVar3 + 6;
    __s[-8] = true;
    __s[-7] = true;
    __s[-6] = true;
    __s[-5] = true;
    __s[-4] = false;
    __s[-3] = false;
    __s[-2] = false;
    __s[-1] = false;
    il2cpp_runtime_helper_030d6090(pIVar2,4);
    __s[-8] = true;
    __s[-7] = true;
    __s[-6] = true;
    __s[-5] = true;
    __s[-4] = false;
    __s[-3] = false;
    __s[-2] = false;
    __s[-1] = false;
    puVar12 = il2cpp_codegen_get_instance_field_data_pointer(__this,pIVar2);
    uVar19 = iVar15 - 1;
    *puVar12 = uVar19;
    uVar4 = *(undefined8 *)&pIVar3[6].bits;
    __s[-8] = true;
    __s[-7] = true;
    __s[-6] = true;
    __s[-5] = true;
    __s[-4] = false;
    __s[-3] = false;
    __s[-2] = false;
    __s[-1] = false;
    il2cpp_runtime_helper_030d5fc0(uVar4,puVar12,0);
    uVar9 = local_50;
    pbVar8 = local_60;
    if (plVar11 == (long *)0x0) {
      __s[-8] = true;
      __s[-7] = true;
      __s[-6] = true;
      __s[-5] = true;
      __s[-4] = false;
      __s[-3] = false;
      __s[-2] = false;
      __s[-1] = false;
      ThrowNullReferenceException();
    }
    if (*(uint *)(plVar11 + 3) <= uVar19) {
      __s[-8] = true;
      __s[-7] = true;
      __s[-6] = true;
      __s[-5] = true;
      __s[-4] = false;
      __s[-3] = false;
      __s[-2] = false;
      __s[-1] = false;
      ThrowIndexOutOfRangeException();
    }
    pvVar18 = (void *)((long)plVar11 + (ulong)*(uint *)(*plVar11 + 0x104) * (long)(int)uVar19 + 0x20);
    __s[-8] = true;
    __s[-7] = true;
    __s[-6] = true;
    __s[-5] = true;
    __s[-4] = false;
    __s[-3] = false;
    __s[-2] = false;
    __s[-1] = false;
    memcpy(pbVar8,pvVar18,uVar9);
    pbVar8 = local_58;
    __s[-8] = true;
    __s[-7] = true;
    __s[-6] = true;
    __s[-5] = true;
    __s[-4] = false;
    __s[-3] = false;
    __s[-2] = false;
    __s[-1] = false;
    pUVar13 = memcpy(pbVar8,pvVar18,uVar9);
    iVar15 = 3;
    pvVar18 = extraout_RDX;
    in_RDX = local_40;
    method = local_48;
  }
  obj = local_68;
  if (local_31 != false) {
    __s[-8] = true;
    __s[-7] = true;
    __s[-6] = true;
    __s[-5] = true;
    __s[-4] = false;
    __s[-3] = false;
    __s[-2] = false;
    __s[-1] = false;
    System_Threading_Monitor__Exit((Il2CppObject *)obj,(MethodInfo *)0x0);
    pUVar13 = extraout_RAX;
    pvVar18 = extraout_RDX_01;
  }
  uVar9 = local_50;
  pbVar16 = local_58;
  pbVar8 = local_60;
  if (iVar15 == 7) {
label_03e9a287:
    pIVar2 = in_RDX->klass->rgctx_data->method[1].return_type;
    __s[-8] = true;
    __s[-7] = true;
    __s[-6] = true;
    __s[-5] = true;
    __s[-4] = false;
    __s[-3] = false;
    __s[-2] = false;
    __s[-1] = false;
    pvVar18 = il2cpp_codegen_get_instance_field_data_pointer(__this,pIVar2 + 2);
    uVar9 = local_90;
    pbVar16 = local_98;
    __s[-8] = true;
    __s[-7] = true;
    __s[-6] = true;
    __s[-5] = true;
    __s[-4] = false;
    __s[-3] = false;
    __s[-2] = false;
    __s[-1] = false;
    memcpy(pbVar16,pvVar18,uVar9);
    if (-1 < (int)in_RDX->klass->rgctx_data[3].type[2].bits) {
      pbVar16 = *(bool **)pbVar16;
    }
    local_80 = pbVar8;
    pMVar5 = (__this->klass->vtable)._5_unknown.method;
    pIVar6 = pMVar5->virtualMethodPointer;
    pIVar7 = pMVar5->invoker_method;
    local_88 = pbVar16;
    __s[-8] = true;
    __s[-7] = true;
    __s[-6] = true;
    __s[-5] = true;
    __s[-4] = false;
    __s[-3] = false;
    __s[-2] = false;
    __s[-1] = false;
    (*pIVar7)(pIVar6,pMVar5,__this,&local_88,pbVar8);
    pbVar16 = pbVar8;
  }
  else {
    if (iVar15 != 3) {
      if (iVar15 != 0) goto label_03e9a323;
      goto label_03e9a287;
    }
    __s[-8] = true;
    __s[-7] = true;
    __s[-6] = true;
    __s[-5] = true;
    __s[-4] = false;
    __s[-3] = false;
    __s[-2] = false;
    __s[-1] = false;
    memcpy(pbVar8,pbVar16,uVar9);
  }
  uVar9 = local_50;
  __s[-8] = true;
  __s[-7] = true;
  __s[-6] = true;
  __s[-5] = true;
  __s[-4] = false;
  __s[-3] = false;
  __s[-2] = false;
  __s[-1] = false;
  pUVar13 = memcpy(method,pbVar16,uVar9);
  pvVar18 = extraout_RDX_02;
label_03e9a323:
  UVar20.monitor = pvVar18;
  UVar20.klass = pUVar13;
  return UVar20;
}


// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$AcquireOrCreate
// il2cpp: Il2CppObject* Photon_Voice_ObjectPool_object__ImageBufferInfo___AcquireOrCreate (Photon_Voice_ObjectPool_TType__TInfo__o* __this, Photon_Voice_ImageBufferInfo_o info, const MethodInfo_3D98B50* method);
// 0x3e98b50

Il2CppObject *
Photon_Voice_ObjectPool_object__ImageBufferInfo___AcquireOrCreate_3d98b50
          (Photon_Voice_ObjectPool_TType__TInfo__o *__this,Photon_Voice_ImageBufferInfo_o info,
          MethodInfo_3D98B50 *method)

{
  char cVar1;
  Il2CppObject *pIVar2;
  
  cVar1 = (*(__this->klass->vtable)._7_unknown.methodPtr)(__this,(__this->klass->vtable)._7_unknown.method);
  if (cVar1 == '\0') {
    Photon_Voice_ObjectPool_object__ImageBufferInfo___Init
              (__this,info,
               (MethodInfo_3D987E0 *)method->klass->rgctx_data->_4_Photon_Voice_ObjectPool_TType__TInfo__Init)
    ;
  }
  pIVar2 = Photon_Voice_ObjectPool_object__ImageBufferInfo___AcquireOrCreate
                     (__this,(MethodInfo_3D98960 *)
                             method->klass->rgctx_data->
                             _10_Photon_Voice_ObjectPool_TType__TInfo__AcquireOrCreate);
  return pIVar2;
}


// Photon.Voice.ObjectPool<object, int>$$AcquireOrCreate
// il2cpp: Il2CppObject* Photon_Voice_ObjectPool_object__int___AcquireOrCreate (Photon_Voice_ObjectPool_TType__TInfo__o* __this, int32_t info, const MethodInfo_3D994D0* method);
// 0x3e994d0

Il2CppObject *
Photon_Voice_ObjectPool_object__int___AcquireOrCreate_3d994d0
          (Photon_Voice_ObjectPool_TType__TInfo__o *__this,int32_t info,MethodInfo_3D994D0 *method)

{
  char cVar1;
  Il2CppObject *pIVar2;
  
  cVar1 = (*(__this->klass->vtable)._7_unknown.methodPtr)
                    (__this,(ulong)*(uint *)&(__this->fields).field_0x4,info,
                     (__this->klass->vtable)._7_unknown.method);
  if (cVar1 == '\0') {
    Photon_Voice_ObjectPool_object__int___Init
              (__this,info,
               (MethodInfo_3D991C0 *)method->klass->rgctx_data->_4_Photon_Voice_ObjectPool_TType__TInfo__Init)
    ;
  }
  pIVar2 = Photon_Voice_ObjectPool_object__int___AcquireOrCreate
                     (__this,(MethodInfo_3D99320 *)
                             method->klass->rgctx_data->
                             _10_Photon_Voice_ObjectPool_TType__TInfo__AcquireOrCreate);
  return pIVar2;
}


// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$AcquireOrCreate
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType___AcquireOrCreate (Photon_Voice_ObjectPool_TType__TInfo__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o info, const MethodInfo_3D9A420* method);
// 0x3e9a420

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType___AcquireOrCreate_3d9a420
          (Photon_Voice_ObjectPool_TType__TInfo__o *__this,
          Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o info,MethodInfo_3D9A420 *method)

{
  Photon_Voice_ObjectPool_TType__TInfo__RGCTXs *pPVar1;
  Photon_Voice_ObjectPool_TType__TInfo__c *pPVar2;
  MethodInfo *pMVar3;
  Il2CppMethodPointer pIVar4;
  InvokerMethod pIVar5;
  MethodInfo_3D9A420 *pMVar6;
  void *pvVar7;
  ulong uVar8;
  void *extraout_RDX;
  ulong __n;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar9;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar10;
  char *__dest;
  char *pcVar11;
  Photon_Voice_ObjectPool_TType__TInfo__o *pPVar12;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UVar13;
  char acStack_90 [8];
  void *local_88;
  ulong local_80;
  MethodInfo_3D9A420 *local_78;
  char *local_70;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *local_68;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *local_60;
  char *local_58;
  char *local_50;
  Photon_Voice_ObjectPool_TType__TInfo__o *local_40;
  char local_31;
  
  local_88 = info.monitor;
  pUVar9 = info.klass;
  pPVar1 = method->klass->rgctx_data;
  __n = (ulong)(pPVar1->_3_TInfo->_2).stack_slot_size;
  local_80 = (ulong)(pPVar1->_5_TType->_2).stack_slot_size;
  local_70 = acStack_90 + (8 - (local_80 + 0xf & 0xfffffffffffffff0));
  uVar8 = __n + 0xf & 0xfffffffffffffff0;
  pcVar11 = local_70 + -uVar8;
  __dest = pcVar11 + -uVar8;
  pvVar7 = (pPVar1->_0_Photon_Voice_ObjectPool_TType__TInfo_->_1).fields;
  local_60 = pUVar9;
  local_40 = __this;
  __dest[-8] = -0x58;
  __dest[-7] = -0x5c;
  __dest[-6] = -0x17;
  __dest[-5] = '\x03';
  __dest[-4] = '\0';
  __dest[-3] = '\0';
  __dest[-2] = '\0';
  __dest[-1] = '\0';
  pvVar7 = il2cpp_codegen_get_instance_field_data_pointer(__this,(void *)((long)pvVar7 + 0x20));
  __dest[-8] = -0x4a;
  __dest[-7] = -0x5c;
  __dest[-6] = -0x17;
  __dest[-5] = '\x03';
  __dest[-4] = '\0';
  __dest[-3] = '\0';
  __dest[-2] = '\0';
  __dest[-1] = '\0';
  memcpy(pcVar11,pvVar7,__n);
  pPVar2 = method->klass;
  pUVar10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&local_60;
  if ((int)(pPVar2->rgctx_data->_3_TInfo->_1).byval_arg.bits < 0) {
    pUVar10 = pUVar9;
  }
  local_78 = method;
  local_68 = pUVar9;
  __dest[-8] = -0x1c;
  __dest[-7] = -0x5c;
  __dest[-6] = -0x17;
  __dest[-5] = '\x03';
  __dest[-4] = '\0';
  __dest[-3] = '\0';
  __dest[-2] = '\0';
  __dest[-1] = '\0';
  memcpy(__dest,pUVar10,__n);
  pPVar12 = local_40;
  if ((int)(pPVar2->rgctx_data->_3_TInfo->_1).byval_arg.bits < 0) {
    local_58 = pcVar11;
    local_50 = __dest;
  }
  else {
    local_58 = *(char **)pcVar11;
    local_50 = *(char **)__dest;
  }
  pMVar3 = (local_40->klass->vtable)._7_unknown.method;
  pIVar4 = pMVar3->virtualMethodPointer;
  pIVar5 = pMVar3->invoker_method;
  __dest[-8] = ')';
  __dest[-7] = -0x5b;
  __dest[-6] = -0x17;
  __dest[-5] = '\x03';
  __dest[-4] = '\0';
  __dest[-3] = '\0';
  __dest[-2] = '\0';
  __dest[-1] = '\0';
  (*pIVar5)(pIVar4,pMVar3,pPVar12,&local_58,&local_31);
  pMVar6 = local_78;
  if (local_31 == '\0') {
    pPVar2 = local_78->klass;
    pUVar10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&local_60;
    if ((int)(pPVar2->rgctx_data->_3_TInfo->_1).byval_arg.bits < 0) {
      pUVar10 = local_68;
    }
    __dest[-8] = 'Z';
    __dest[-7] = -0x5b;
    __dest[-6] = -0x17;
    __dest[-5] = '\x03';
    __dest[-4] = '\0';
    __dest[-3] = '\0';
    __dest[-2] = '\0';
    __dest[-1] = '\0';
    memcpy(pcVar11,pUVar10,__n);
    pPVar12 = local_40;
    pPVar1 = pPVar2->rgctx_data;
    pMVar3 = pPVar1->_4_Photon_Voice_ObjectPool_TType__TInfo__Init;
    pIVar4 = pMVar3->methodPointer;
    if (-1 < (int)(pPVar1->_3_TInfo->_1).byval_arg.bits) {
      pcVar11 = *(char **)pcVar11;
    }
    pIVar5 = pMVar3->invoker_method;
    local_58 = pcVar11;
    __dest[-8] = -0x76;
    __dest[-7] = -0x5b;
    __dest[-6] = -0x17;
    __dest[-5] = '\x03';
    __dest[-4] = '\0';
    __dest[-3] = '\0';
    __dest[-2] = '\0';
    __dest[-1] = '\0';
    (*pIVar5)(pIVar4,pMVar3,pPVar12,&local_58,pcVar11);
  }
  pcVar11 = local_70;
  pMVar3 = pMVar6->klass->rgctx_data->_10_Photon_Voice_ObjectPool_TType__TInfo__AcquireOrCreate;
  pIVar4 = pMVar3->methodPointer;
  local_58 = local_70;
  pIVar5 = pMVar3->invoker_method;
  __dest[-8] = -0x4f;
  __dest[-7] = -0x5b;
  __dest[-6] = -0x17;
  __dest[-5] = '\x03';
  __dest[-4] = '\0';
  __dest[-3] = '\0';
  __dest[-2] = '\0';
  __dest[-1] = '\0';
  (*pIVar5)(pIVar4,pMVar3,pPVar12,&local_58,pcVar11);
  uVar8 = local_80;
  pvVar7 = local_88;
  __dest[-8] = -0x3f;
  __dest[-7] = -0x5b;
  __dest[-6] = -0x17;
  __dest[-5] = '\x03';
  __dest[-4] = '\0';
  __dest[-3] = '\0';
  __dest[-2] = '\0';
  __dest[-1] = '\0';
  UVar13.klass = memcpy(pvVar7,pcVar11,uVar8);
  UVar13.monitor = extraout_RDX;
  return UVar13;
}


// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$Release
// il2cpp: bool Photon_Voice_ObjectPool_object__ImageBufferInfo___Release (Photon_Voice_ObjectPool_TType__TInfo__o* __this, Il2CppObject* obj, Photon_Voice_ImageBufferInfo_o objInfo, const MethodInfo_3D98C30* method);
// 0x3e98c30
// eh: try 0x3e98cf7..0x3e98daf -> pad 0x3e98db3 (+3 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3e98dce..0x3e98dd3 -> pad 0x3e98dda cleanup
// eh: try 0x3e98ddd..0x3e98de7 -> pad 0x3e98def catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e98d9d: mov rdi, r15
// asm:   0x3e98da0: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3e98daf: jmp 0x3e98db3
// asm:   0x3e98db1: jmp 0x3e98db3
// asm:   0x3e98db3: mov rbp, rax
// asm:   0x3e98db6: cmp edx, 1
// asm:   0x3e98db9: jne 0x3e98ddd
// asm:   0x3e98dbb: mov rdi, rbp
// asm:   0x3e98dbe: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3e98dc3: mov r15, qword ptr [rax]
// asm:   0x3e98dc6: mov qword ptr [rsp + 0x60], r15
// asm:   0x3e98dcb: xor r12d, r12d
// asm:   0x3e98dce: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3e98dd3: xor ebp, ebp
// asm:   0x3e98dd5: jmp 0x3e98d55
// asm:   0x3e98dda: mov rbp, rax
// asm:   0x3e98ddd: lea rdi, [rsp + 0x60]
// asm:   0x3e98de2: call 0x2b5a6f0  ; il2cpp_runtime_helper_02b5a6f0()
// asm:   0x3e98de7: mov rdi, rbp
// asm:   0x3e98dea: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3e98def: mov rdi, rax
// asm:   0x3e98df2: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Voice_ObjectPool_object__ImageBufferInfo___Release
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,Il2CppObject *obj,
               Photon_Voice_ImageBufferInfo_o objInfo,MethodInfo_3D98C30 *method)

{
  uint uVar1;
  uint uVar2;
  Photon_Voice_ObjectPool_TType__TInfo__c *pPVar3;
  bool bVar4;
  char cVar5;
  bool bVar6;
  bool bStack_61;
  Photon_Voice_ObjectPool_TType__TInfo__o *pPStack_60;
  undefined8 uStack_58;
  bool *pbStack_50;
  Photon_Voice_ObjectPool_TType__TInfo__o **ppPStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  pPStack_60 = (Photon_Voice_ObjectPool_TType__TInfo__o *)0x0;
  bStack_61 = false;
  uStack_38 = *(undefined8 *)((long)&(__this->fields).name + 4);
  uStack_58 = *(undefined8 *)&(__this->fields).field_0x4;
  pbStack_50 = *(bool **)((long)&(__this->fields).info + 4);
  ppPStack_48 = *(Photon_Voice_ObjectPool_TType__TInfo__o ***)((long)&(__this->fields).freeObj + 4);
  uStack_40 = *(undefined8 *)&(__this->fields).field_0x1c;
  cVar5 = (*(__this->klass->vtable)._7_unknown.methodPtr)(__this,(__this->klass->vtable)._7_unknown.method);
  if (cVar5 != '\0') {
    bStack_61 = false;
    uStack_58 = 0;
    pbStack_50 = &bStack_61;
    ppPStack_48 = &pPStack_60;
    pPStack_60 = __this;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,pbStack_50,(MethodInfo *)0x0);
    pPVar3 = (*(uint64_t *)((char *)__this + 0x40));
    if (pPVar3 == (Photon_Voice_ObjectPool_TType__TInfo__c *)0x0) {
      ThrowNullReferenceException();
    }
    uVar1 = *(uint *)&(*(uint64_t *)((char *)__this + 0x48));
    uVar2 = *(uint *)&(pPVar3->_1).namespaze;
    if ((int)uVar1 < (int)uVar2) {
      *(uint *)&(*(uint64_t *)((char *)__this + 0x48)) = uVar1 + 1;
      if (uVar2 <= uVar1) {
        ThrowIndexOutOfRangeException();
      }
      (&(pPVar3->_1).byval_arg.data)[(int)uVar1] = obj;
      Il2CppCodeGenWriteBarrier(&(pPVar3->_1).byval_arg.data + (int)uVar1);
      bVar6 = true;
      bVar4 = true;
    }
    else {
      bVar4 = false;
      bVar6 = false;
    }
    if (bStack_61 != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)pPStack_60,(MethodInfo *)0x0);
    }
    if (bVar4) {
      return bVar6;
    }
  }
  (*(__this->klass->vtable)._6_unknown.methodPtr)(__this,obj,(__this->klass->vtable)._6_unknown.method);
  return false;
}


// Photon.Voice.ObjectPool<object, int>$$Release
// il2cpp: bool Photon_Voice_ObjectPool_object__int___Release (Photon_Voice_ObjectPool_TType__TInfo__o* __this, Il2CppObject* obj, int32_t objInfo, const MethodInfo_3D99530* method);
// 0x3e99530
// eh: try 0x3e99592..0x3e99647 -> pad 0x3e9964b (+3 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3e99666..0x3e9966b -> pad 0x3e9966f cleanup
// eh: try 0x3e99672..0x3e9967c -> pad 0x3e99684 catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e99635: mov rdi, r15
// asm:   0x3e99638: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3e99647: jmp 0x3e9964b
// asm:   0x3e99649: jmp 0x3e9964b
// asm:   0x3e9964b: mov rbp, rax
// asm:   0x3e9964e: cmp edx, 1
// asm:   0x3e99651: jne 0x3e99672
// asm:   0x3e99653: mov rdi, rbp
// asm:   0x3e99656: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3e9965b: mov r15, qword ptr [rax]
// asm:   0x3e9965e: mov qword ptr [rsp + 0x18], r15
// asm:   0x3e99663: xor r12d, r12d
// asm:   0x3e99666: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3e9966b: xor ebp, ebp
// asm:   0x3e9966d: jmp 0x3e995f0
// asm:   0x3e9966f: mov rbp, rax
// asm:   0x3e99672: lea rdi, [rsp + 0x18]
// asm:   0x3e99677: call 0x2b5a830  ; il2cpp_runtime_helper_02b5a830()
// asm:   0x3e9967c: mov rdi, rbp
// asm:   0x3e9967f: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3e99684: mov rdi, rax
// asm:   0x3e99687: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Voice_ObjectPool_object__int___Release
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,Il2CppObject *obj,int32_t objInfo,
               MethodInfo_3D99530 *method)

{
  uint uVar1;
  uint uVar2;
  Il2CppObject *pIVar3;
  bool bVar4;
  char cVar5;
  undefined4 in_register_00000014;
  bool bVar6;
  bool bStack_49;
  Photon_Voice_ObjectPool_TType__TInfo__o *pPStack_48;
  undefined8 uStack_40;
  bool *pbStack_38;
  Photon_Voice_ObjectPool_TType__TInfo__o **ppPStack_30;
  
  pPStack_48 = (Photon_Voice_ObjectPool_TType__TInfo__o *)0x0;
  bStack_49 = false;
  cVar5 = (*(__this->klass->vtable)._7_unknown.methodPtr)
                    (__this,(ulong)*(uint *)&(__this->fields).field_0x4,CONCAT44(in_register_00000014,objInfo)
                     ,(__this->klass->vtable)._7_unknown.method);
  if (cVar5 != '\0') {
    bStack_49 = false;
    uStack_40 = 0;
    pbStack_38 = &bStack_49;
    ppPStack_30 = &pPStack_48;
    pPStack_48 = __this;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,pbStack_38,(MethodInfo *)0x0);
    pIVar3 = (__this->fields).info;
    if (pIVar3 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    uVar1 = *(uint *)&(__this->fields).freeObj;
    uVar2 = *(uint *)&pIVar3[1].monitor;
    if ((int)uVar1 < (int)uVar2) {
      *(uint *)&(__this->fields).freeObj = uVar1 + 1;
      if (uVar2 <= uVar1) {
        ThrowIndexOutOfRangeException();
      }
      (&pIVar3[2].klass)[(int)uVar1] = (Il2CppClass *)obj;
      Il2CppCodeGenWriteBarrier(&pIVar3[2].klass + (int)uVar1);
      bVar6 = true;
      bVar4 = true;
    }
    else {
      bVar4 = false;
      bVar6 = false;
    }
    if (bStack_49 != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)pPStack_48,(MethodInfo *)0x0);
    }
    if (bVar4) {
      return bVar6;
    }
  }
  (*(__this->klass->vtable)._6_unknown.methodPtr)(__this,obj,(__this->klass->vtable)._6_unknown.method);
  return false;
}


// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Release
// il2cpp: bool Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType___Release (Photon_Voice_ObjectPool_TType__TInfo__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o obj, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o objInfo, const MethodInfo_3D9A5D0* method);
// 0x3e9a5d0
// eh: try 0x3e9a71c..0x3e9a985 -> pad 0x3e9a98b (+8 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3e9a9ab..0x3e9a9b0 -> pad 0x3e9a9bf cleanup
// eh: try 0x3e9a9c2..0x3e9a9cb -> pad 0x3e9a9d3 catch (...) [compiler noexcept guard]
// asm: 28 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e9a96e: mov rdi, r14
// asm:   0x3e9a971: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3e9a985: jmp 0x3e9a991
// asm:   0x3e9a987: jmp 0x3e9a991
// asm:   0x3e9a989: jmp 0x3e9a991
// asm:   0x3e9a98b: jmp 0x3e9a991
// asm:   0x3e9a98d: jmp 0x3e9a991
// asm:   0x3e9a98f: jmp 0x3e9a991
// asm:   0x3e9a991: mov rbx, rax
// asm:   0x3e9a994: cmp edx, 1
// asm:   0x3e9a997: jne 0x3e9a9c2
// asm:   0x3e9a999: mov rdi, rbx
// asm:   0x3e9a99c: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3e9a9a1: mov r14, qword ptr [rax]
// asm:   0x3e9a9a4: mov qword ptr [rbp - 0x70], r14
// asm:   0x3e9a9a8: xor r15d, r15d
// asm:   0x3e9a9ab: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3e9a9b0: xor ebx, ebx
// asm:   0x3e9a9b2: mov r13, qword ptr [rbp - 0x78]
// asm:   0x3e9a9b6: mov r12, qword ptr [rbp - 0x38]
// asm:   0x3e9a9ba: jmp 0x3e9a8db
// asm:   0x3e9a9bf: mov rbx, rax
// asm:   0x3e9a9c2: lea rdi, [rbp - 0x70]
// asm:   0x3e9a9c6: call 0x2b5a920  ; il2cpp_runtime_helper_02b5a920()
// asm:   0x3e9a9cb: mov rdi, rbx
// asm:   0x3e9a9ce: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3e9a9d3: mov rdi, rax
// asm:   0x3e9a9d6: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType___Release
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o obj,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o objInfo,MethodInfo_3D9A5D0 *method)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  MethodInfo *pMVar5;
  Il2CppMethodPointer pIVar6;
  InvokerMethod pIVar7;
  undefined8 uVar8;
  bool bVar9;
  Photon_Voice_ObjectPool_TType__TInfo__o *obj_00;
  Photon_Voice_ObjectPool_TType__TInfo__o *obj_01;
  Il2CppClass *pIVar10;
  void *pvVar11;
  int *piVar12;
  long *plVar13;
  uint *puVar14;
  Il2CppClass *pIVar15;
  ulong uVar16;
  bool bVar17;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar18;
  undefined8 ******__src;
  ulong __n;
  Il2CppClass *pIVar19;
  bool *__dest;
  bool abStack_a0 [8];
  undefined8 ******local_98;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *local_90;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *local_88;
  Photon_Voice_ObjectPool_TType__TInfo__o *local_80;
  Il2CppClass *local_78;
  bool *local_70;
  Photon_Voice_ObjectPool_TType__TInfo__o **local_68;
  Photon_Voice_ObjectPool_TType__TInfo__o *local_58;
  Il2CppClass *local_50;
  Il2CppClass *local_48;
  Il2CppClass *local_40;
  char local_32;
  bool local_31;
  
  pIVar15 = (Il2CppClass *)objInfo.klass;
  local_90 = obj.klass;
  plVar13 = *(long **)((long)(pIVar15->_1).byval_arg.data + 0xc0);
  __n = (ulong)*(uint *)(plVar13[3] + 0xfc);
  local_50 = (Il2CppClass *)(ulong)*(uint *)(plVar13[5] + 0xfc);
  local_48 = (Il2CppClass *)
             (abStack_a0 + (8 - ((ulong)((long)&(local_50->_1).gc_desc + 7U) & 0xfffffffffffffff0)));
  uVar16 = __n + 0xf & 0xfffffffffffffff0;
  pIVar19 = (Il2CppClass *)((long)local_48 - uVar16);
  __dest = (bool *)((long)pIVar19 - uVar16);
  local_58 = (Photon_Voice_ObjectPool_TType__TInfo__o *)0x0;
  local_31 = false;
  lVar4 = *(long *)(*plVar13 + 0x80);
  local_98 = obj.monitor;
  local_88 = local_90;
  local_80 = __this;
  __dest[-8] = true;
  __dest[-7] = true;
  __dest[-6] = true;
  __dest[-5] = true;
  __dest[-4] = false;
  __dest[-3] = false;
  __dest[-2] = false;
  __dest[-1] = false;
  pvVar11 = il2cpp_codegen_get_instance_field_data_pointer(__this,(void *)(lVar4 + 0x20));
  __dest[-8] = true;
  __dest[-7] = true;
  __dest[-6] = true;
  __dest[-5] = true;
  __dest[-4] = false;
  __dest[-3] = false;
  __dest[-2] = false;
  __dest[-1] = false;
  memcpy(pIVar19,pvVar11,__n);
  pvVar11 = (pIVar15->_1).byval_arg.data;
  __src = &local_98;
  if (*(int *)(*(long *)(*(long *)((long)pvVar11 + 0xc0) + 0x18) + 0x28) < 0) {
    __src = obj.monitor;
  }
  local_40 = pIVar15;
  __dest[-8] = true;
  __dest[-7] = true;
  __dest[-6] = true;
  __dest[-5] = true;
  __dest[-4] = false;
  __dest[-3] = false;
  __dest[-2] = false;
  __dest[-1] = false;
  memcpy(__dest,__src,__n);
  obj_00 = local_80;
  local_70 = __dest;
  if (-1 < *(int *)(*(long *)(*(long *)((long)pvVar11 + 0xc0) + 0x18) + 0x28)) {
    pIVar19 = (pIVar19->_1).image;
    local_70 = *(bool **)__dest;
  }
  pMVar5 = (local_80->klass->vtable)._7_unknown.method;
  pIVar6 = pMVar5->virtualMethodPointer;
  pIVar7 = pMVar5->invoker_method;
  local_78 = pIVar19;
  __dest[-8] = true;
  __dest[-7] = true;
  __dest[-6] = true;
  __dest[-5] = true;
  __dest[-4] = false;
  __dest[-3] = false;
  __dest[-2] = false;
  __dest[-1] = false;
  (*pIVar7)(pIVar6,pMVar5,obj_00,&local_78,&local_32);
  pIVar19 = local_40;
  if (local_32 != '\0') {
    local_58 = obj_00;
    local_31 = false;
    local_78 = (Il2CppClass *)0x0;
    local_68 = &local_58;
    local_70 = &local_31;
    __dest[-8] = true;
    __dest[-7] = true;
    __dest[-6] = true;
    __dest[-5] = true;
    __dest[-4] = false;
    __dest[-3] = false;
    __dest[-2] = false;
    __dest[-1] = false;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)obj_00,&local_31,(MethodInfo *)0x0);
    lVar4 = *(long *)(**(long **)((long)(pIVar19->_1).byval_arg.data + 0xc0) + 0x80);
    __dest[-8] = true;
    __dest[-7] = true;
    __dest[-6] = true;
    __dest[-5] = true;
    __dest[-4] = false;
    __dest[-3] = false;
    __dest[-2] = false;
    __dest[-1] = false;
    piVar12 = il2cpp_codegen_get_instance_field_data_pointer(obj_00,(void *)(lVar4 + 0x60));
    iVar1 = *piVar12;
    lVar4 = *(long *)(**(long **)((long)(pIVar19->_1).byval_arg.data + 0xc0) + 0x80);
    __dest[-8] = true;
    __dest[-7] = true;
    __dest[-6] = true;
    __dest[-5] = true;
    __dest[-4] = false;
    __dest[-3] = false;
    __dest[-2] = false;
    __dest[-1] = false;
    plVar13 = il2cpp_codegen_get_instance_field_data_pointer(obj_00,(void *)(lVar4 + 0x40));
    if (*plVar13 == 0) {
      __dest[-8] = true;
      __dest[-7] = true;
      __dest[-6] = true;
      __dest[-5] = true;
      __dest[-4] = false;
      __dest[-3] = false;
      __dest[-2] = false;
      __dest[-1] = false;
      ThrowNullReferenceException();
    }
    if (iVar1 < *(int *)(*plVar13 + 0x18)) {
      lVar4 = *(long *)(**(long **)((long)(pIVar19->_1).byval_arg.data + 0xc0) + 0x80);
      __dest[-8] = true;
      __dest[-7] = true;
      __dest[-6] = true;
      __dest[-5] = true;
      __dest[-4] = false;
      __dest[-3] = false;
      __dest[-2] = false;
      __dest[-1] = false;
      plVar13 = il2cpp_codegen_get_instance_field_data_pointer(obj_00,(void *)(lVar4 + 0x40));
      plVar13 = (long *)*plVar13;
      lVar4 = *(long *)(**(long **)((long)(pIVar19->_1).byval_arg.data + 0xc0) + 0x80);
      __dest[-8] = true;
      __dest[-7] = true;
      __dest[-6] = true;
      __dest[-5] = true;
      __dest[-4] = false;
      __dest[-3] = false;
      __dest[-2] = false;
      __dest[-1] = false;
      puVar14 = il2cpp_codegen_get_instance_field_data_pointer(obj_00,(void *)(lVar4 + 0x60));
      uVar2 = *puVar14;
      lVar4 = *(long *)(**(long **)((long)(pIVar19->_1).byval_arg.data + 0xc0) + 0x80);
      pvVar11 = (void *)(lVar4 + 0x60);
      __dest[-8] = true;
      __dest[-7] = true;
      __dest[-6] = true;
      __dest[-5] = true;
      __dest[-4] = false;
      __dest[-3] = false;
      __dest[-2] = false;
      __dest[-1] = false;
      il2cpp_runtime_helper_030d6090(pvVar11,4);
      __dest[-8] = true;
      __dest[-7] = true;
      __dest[-6] = true;
      __dest[-5] = true;
      __dest[-4] = false;
      __dest[-3] = false;
      __dest[-2] = false;
      __dest[-1] = false;
      piVar12 = il2cpp_codegen_get_instance_field_data_pointer(obj_00,pvVar11);
      *piVar12 = uVar2 + 1;
      uVar8 = *(undefined8 *)(lVar4 + 0x68);
      __dest[-8] = true;
      __dest[-7] = true;
      __dest[-6] = true;
      __dest[-5] = true;
      __dest[-4] = false;
      __dest[-3] = false;
      __dest[-2] = false;
      __dest[-1] = false;
      il2cpp_runtime_helper_030d5fc0(uVar8,piVar12,0);
      pIVar19 = local_40;
      pIVar10 = local_48;
      pIVar15 = local_50;
      pUVar18 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&local_90;
      if (*(int *)(*(long *)(*(long *)((long)(local_40->_1).byval_arg.data + 0xc0) + 0x28) + 0x28) < 0) {
        pUVar18 = local_88;
      }
      __dest[-8] = true;
      __dest[-7] = true;
      __dest[-6] = true;
      __dest[-5] = true;
      __dest[-4] = false;
      __dest[-3] = false;
      __dest[-2] = false;
      __dest[-1] = false;
      memcpy(pIVar10,pUVar18,(size_t)pIVar15);
      pIVar15 = local_50;
      if (plVar13 == (long *)0x0) {
        __dest[-8] = true;
        __dest[-7] = true;
        __dest[-6] = true;
        __dest[-5] = true;
        __dest[-4] = false;
        __dest[-3] = false;
        __dest[-2] = false;
        __dest[-1] = false;
        ThrowNullReferenceException();
      }
      if (*(uint *)(plVar13 + 3) <= uVar2) {
label_03e9a97b:
        __dest[-8] = true;
        __dest[-7] = true;
        __dest[-6] = true;
        __dest[-5] = true;
        __dest[-4] = false;
        __dest[-3] = false;
        __dest[-2] = false;
        __dest[-1] = false;
        ThrowIndexOutOfRangeException();
      }
      uVar3 = *(uint *)(*plVar13 + 0x104);
      __dest[-8] = true;
      __dest[-7] = true;
      __dest[-6] = true;
      __dest[-5] = true;
      __dest[-4] = false;
      __dest[-3] = false;
      __dest[-2] = false;
      __dest[-1] = false;
      memmove((void *)((long)plVar13 + (ulong)uVar3 * (long)(int)uVar2 + 0x20),pUVar18,(size_t)pIVar15);
      pIVar15 = *(Il2CppClass **)(*(long *)((long)(pIVar19->_1).byval_arg.data + 0xc0) + 0x28);
      if (((pIVar15->_2).bitflags1 & 1) == 0) {
        __dest[-8] = true;
        __dest[-7] = true;
        __dest[-6] = true;
        __dest[-5] = true;
        __dest[-4] = false;
        __dest[-3] = false;
        __dest[-2] = false;
        __dest[-1] = false;
        pIVar15 = il2cpp_codegen_class_init_checked(pIVar15);
      }
      pIVar10 = local_48;
      if (*(uint *)(plVar13 + 3) <= uVar2) goto label_03e9a97b;
      uVar3 = *(uint *)(*plVar13 + 0x104);
      __dest[-8] = true;
      __dest[-7] = true;
      __dest[-6] = true;
      __dest[-5] = true;
      __dest[-4] = false;
      __dest[-3] = false;
      __dest[-2] = false;
      __dest[-1] = false;
      il2cpp_runtime_helper_030d5fd0(pIVar15,(long)plVar13 + (ulong)uVar3 * (long)(int)uVar2 + 0x20,pIVar10);
      bVar17 = true;
      bVar9 = true;
    }
    else {
      bVar9 = false;
      bVar17 = false;
    }
    obj_01 = local_58;
    if (local_31 != false) {
      __dest[-8] = true;
      __dest[-7] = true;
      __dest[-6] = true;
      __dest[-5] = true;
      __dest[-4] = false;
      __dest[-3] = false;
      __dest[-2] = false;
      __dest[-1] = false;
      System_Threading_Monitor__Exit((Il2CppObject *)obj_01,(MethodInfo *)0x0);
    }
    if (bVar9) {
      return bVar17;
    }
  }
  pIVar15 = local_48;
  pIVar10 = local_50;
  pvVar11 = (pIVar19->_1).byval_arg.data;
  pUVar18 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&local_90;
  if (*(int *)(*(long *)(*(long *)((long)pvVar11 + 0xc0) + 0x28) + 0x28) < 0) {
    pUVar18 = local_88;
  }
  __dest[-8] = true;
  __dest[-7] = true;
  __dest[-6] = true;
  __dest[-5] = true;
  __dest[-4] = false;
  __dest[-3] = false;
  __dest[-2] = false;
  __dest[-1] = false;
  memcpy(pIVar15,pUVar18,(size_t)pIVar10);
  if (-1 < *(int *)(*(long *)(*(long *)((long)pvVar11 + 0xc0) + 0x28) + 0x28)) {
    pIVar15 = (pIVar15->_1).image;
  }
  pMVar5 = (obj_00->klass->vtable)._6_unknown.method;
  pIVar6 = pMVar5->virtualMethodPointer;
  pIVar7 = pMVar5->invoker_method;
  local_78 = pIVar15;
  __dest[-8] = true;
  __dest[-7] = true;
  __dest[-6] = true;
  __dest[-5] = true;
  __dest[-4] = false;
  __dest[-3] = false;
  __dest[-2] = false;
  __dest[-1] = false;
  (*pIVar7)(pIVar6,pMVar5,obj_00,&local_78,pIVar15);
  return false;
}


// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$Release
// il2cpp: bool Photon_Voice_ObjectPool_object__ImageBufferInfo___Release (Photon_Voice_ObjectPool_TType__TInfo__o* __this, Il2CppObject* obj, const MethodInfo_3D98E00* method);
// 0x3e98e00
// eh: try 0x3e98e39..0x3e98eeb -> pad 0x3e98eef (+3 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3e98f0a..0x3e98f0f -> pad 0x3e98f13 cleanup
// eh: try 0x3e98f16..0x3e98f20 -> pad 0x3e98f28 catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e98ed9: mov rdi, r15
// asm:   0x3e98edc: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3e98eeb: jmp 0x3e98eef
// asm:   0x3e98eed: jmp 0x3e98eef
// asm:   0x3e98eef: mov rbp, rax
// asm:   0x3e98ef2: cmp edx, 1
// asm:   0x3e98ef5: jne 0x3e98f16
// asm:   0x3e98ef7: mov rdi, rbp
// asm:   0x3e98efa: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3e98eff: mov r15, qword ptr [rax]
// asm:   0x3e98f02: mov qword ptr [rsp + 0x18], r15
// asm:   0x3e98f07: xor r12d, r12d
// asm:   0x3e98f0a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3e98f0f: xor ebp, ebp
// asm:   0x3e98f11: jmp 0x3e98e94
// asm:   0x3e98f13: mov rbp, rax
// asm:   0x3e98f16: lea rdi, [rsp + 0x18]
// asm:   0x3e98f1b: call 0x2b5a720  ; il2cpp_runtime_helper_02b5a720()
// asm:   0x3e98f20: mov rdi, rbp
// asm:   0x3e98f23: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3e98f28: mov rdi, rax
// asm:   0x3e98f2b: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Voice_ObjectPool_object__ImageBufferInfo___Release_3d98e00
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,Il2CppObject *obj,MethodInfo_3D98E00 *method)

{
  uint uVar1;
  uint uVar2;
  Photon_Voice_ObjectPool_TType__TInfo__c *pPVar3;
  bool bVar4;
  long lVar5;
  bool bStack_49;
  Photon_Voice_ObjectPool_TType__TInfo__o *pPStack_48;
  undefined8 uStack_40;
  bool *pbStack_38;
  Photon_Voice_ObjectPool_TType__TInfo__o **ppPStack_30;
  
  bStack_49 = false;
  uStack_40 = 0;
  pbStack_38 = &bStack_49;
  ppPStack_30 = &pPStack_48;
  pPStack_48 = __this;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,pbStack_38,(MethodInfo *)0x0);
  pPVar3 = (*(uint64_t *)((char *)__this + 0x40));
  if (pPVar3 == (Photon_Voice_ObjectPool_TType__TInfo__c *)0x0) {
    ThrowNullReferenceException();
  }
  uVar1 = *(uint *)&(*(uint64_t *)((char *)__this + 0x48));
  uVar2 = *(uint *)&(pPVar3->_1).namespaze;
  if ((int)uVar1 < (int)uVar2) {
    *(uint *)&(*(uint64_t *)((char *)__this + 0x48)) = uVar1 + 1;
    if (uVar2 <= uVar1) {
      ThrowIndexOutOfRangeException();
    }
    (&(pPVar3->_1).byval_arg.data)[(int)uVar1] = obj;
    Il2CppCodeGenWriteBarrier(&(pPVar3->_1).byval_arg.data + (int)uVar1);
    bVar4 = true;
    lVar5 = 3;
  }
  else {
    lVar5 = 0;
    bVar4 = false;
  }
  if (bStack_49 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)pPStack_48,(MethodInfo *)0x0);
  }
  if (lVar5 == 0) {
    (*(__this->klass->vtable)._6_unknown.methodPtr)(__this,obj,(__this->klass->vtable)._6_unknown.method);
    bVar4 = false;
  }
  return bVar4;
}


// Photon.Voice.ObjectPool<object, int>$$Release
// il2cpp: bool Photon_Voice_ObjectPool_object__int___Release (Photon_Voice_ObjectPool_TType__TInfo__o* __this, Il2CppObject* obj, const MethodInfo_3D99690* method);
// 0x3e99690
// eh: try 0x3e996c9..0x3e9977b -> pad 0x3e9977f (+3 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3e9979a..0x3e9979f -> pad 0x3e997a3 cleanup
// eh: try 0x3e997a6..0x3e997b0 -> pad 0x3e997b8 catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e99769: mov rdi, r15
// asm:   0x3e9976c: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3e9977b: jmp 0x3e9977f
// asm:   0x3e9977d: jmp 0x3e9977f
// asm:   0x3e9977f: mov rbp, rax
// asm:   0x3e99782: cmp edx, 1
// asm:   0x3e99785: jne 0x3e997a6
// asm:   0x3e99787: mov rdi, rbp
// asm:   0x3e9978a: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3e9978f: mov r15, qword ptr [rax]
// asm:   0x3e99792: mov qword ptr [rsp + 0x18], r15
// asm:   0x3e99797: xor r12d, r12d
// asm:   0x3e9979a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3e9979f: xor ebp, ebp
// asm:   0x3e997a1: jmp 0x3e99724
// asm:   0x3e997a3: mov rbp, rax
// asm:   0x3e997a6: lea rdi, [rsp + 0x18]
// asm:   0x3e997ab: call 0x2b5a860  ; il2cpp_runtime_helper_02b5a860()
// asm:   0x3e997b0: mov rdi, rbp
// asm:   0x3e997b3: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3e997b8: mov rdi, rax
// asm:   0x3e997bb: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Voice_ObjectPool_object__int___Release_3d99690
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,Il2CppObject *obj,MethodInfo_3D99690 *method)

{
  uint uVar1;
  uint uVar2;
  Il2CppObject *pIVar3;
  bool bVar4;
  long lVar5;
  bool bStack_49;
  Photon_Voice_ObjectPool_TType__TInfo__o *pPStack_48;
  undefined8 uStack_40;
  bool *pbStack_38;
  Photon_Voice_ObjectPool_TType__TInfo__o **ppPStack_30;
  
  bStack_49 = false;
  uStack_40 = 0;
  pbStack_38 = &bStack_49;
  ppPStack_30 = &pPStack_48;
  pPStack_48 = __this;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,pbStack_38,(MethodInfo *)0x0);
  pIVar3 = (__this->fields).info;
  if (pIVar3 == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  uVar1 = *(uint *)&(__this->fields).freeObj;
  uVar2 = *(uint *)&pIVar3[1].monitor;
  if ((int)uVar1 < (int)uVar2) {
    *(uint *)&(__this->fields).freeObj = uVar1 + 1;
    if (uVar2 <= uVar1) {
      ThrowIndexOutOfRangeException();
    }
    (&pIVar3[2].klass)[(int)uVar1] = (Il2CppClass *)obj;
    Il2CppCodeGenWriteBarrier(&pIVar3[2].klass + (int)uVar1);
    bVar4 = true;
    lVar5 = 3;
  }
  else {
    lVar5 = 0;
    bVar4 = false;
  }
  if (bStack_49 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)pPStack_48,(MethodInfo *)0x0);
  }
  if (lVar5 == 0) {
    (*(__this->klass->vtable)._6_unknown.methodPtr)(__this,obj,(__this->klass->vtable)._6_unknown.method);
    bVar4 = false;
  }
  return bVar4;
}


// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Release
// il2cpp: bool Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType___Release (Photon_Voice_ObjectPool_TType__TInfo__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o obj, const MethodInfo_3D9A9E0* method);
// 0x3e9a9e0
// eh: try 0x3e9aa49..0x3e9acb7 -> pad 0x3e9acc1 (+8 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3e9ace8..0x3e9aced -> pad 0x3e9acf9 cleanup
// eh: try 0x3e9acfc..0x3e9ad05 -> pad 0x3e9ad0d catch (...) [compiler noexcept guard]
// asm: 30 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e9aca0: mov rdi, r15
// asm:   0x3e9aca3: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3e9acb7: jmp 0x3e9accf
// asm:   0x3e9acb9: jmp 0x3e9accf
// asm:   0x3e9acbb: mov qword ptr [rbp - 0x38], r14
// asm:   0x3e9acbf: jmp 0x3e9accf
// asm:   0x3e9acc1: mov qword ptr [rbp - 0x38], r14
// asm:   0x3e9acc5: jmp 0x3e9accf
// asm:   0x3e9acc7: jmp 0x3e9accf
// asm:   0x3e9acc9: mov qword ptr [rbp - 0x38], r14
// asm:   0x3e9accd: jmp 0x3e9accf
// asm:   0x3e9accf: mov rbx, rax
// asm:   0x3e9acd2: cmp edx, 1
// asm:   0x3e9acd5: jne 0x3e9acfc
// asm:   0x3e9acd7: mov rdi, rbx
// asm:   0x3e9acda: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3e9acdf: mov r15, qword ptr [rax]
// asm:   0x3e9ace2: mov qword ptr [rbp - 0x78], r15
// asm:   0x3e9ace6: xor ebx, ebx
// asm:   0x3e9ace8: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3e9aced: xor r12d, r12d
// asm:   0x3e9acf0: mov r14, qword ptr [rbp - 0x38]
// asm:   0x3e9acf4: jmp 0x3e9ac10
// asm:   0x3e9acf9: mov rbx, rax
// asm:   0x3e9acfc: lea rdi, [rbp - 0x78]
// asm:   0x3e9ad00: call 0x2b5a950  ; il2cpp_runtime_helper_02b5a950()
// asm:   0x3e9ad05: mov rdi, rbx
// asm:   0x3e9ad08: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3e9ad0d: mov rdi, rax
// asm:   0x3e9ad10: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType___Release_3d9a9e0
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o obj,MethodInfo_3D9A9E0 *method)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  MethodInfo *pMVar5;
  Il2CppMethodPointer pIVar6;
  InvokerMethod pIVar7;
  long lVar8;
  Photon_Voice_ObjectPool_TType__TInfo__o *pPVar9;
  char *pcVar10;
  int *piVar11;
  long *plVar12;
  uint *puVar13;
  Il2CppClass *klass;
  void *pvVar14;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar15;
  long lVar16;
  undefined1 *puVar17;
  bool bVar18;
  undefined8 *__dest;
  undefined8 uStack_90;
  bool *apbStack_88 [3];
  Photon_Voice_ObjectPool_TType__TInfo__o **local_70;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *local_68;
  Photon_Voice_ObjectPool_TType__TInfo__o *local_60;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *local_58;
  char *local_50;
  void *local_48;
  Photon_Voice_ObjectPool_TType__TInfo__o *local_40;
  bool local_31;
  
  pvVar14 = obj.monitor;
  local_68 = obj.klass;
  local_50 = (char *)(ulong)*(uint *)(*(long *)(*(long *)(*(long *)((long)pvVar14 + 0x20) + 0xc0) + 0x28) +
                                     0xfc);
  lVar8 = -((ulong)(local_50 + 0xf) & 0xfffffffffffffff0);
  __dest = (undefined8 *)((long)apbStack_88 + lVar8);
  local_31 = false;
  apbStack_88[1] = (bool *)0x0;
  local_70 = &local_60;
  apbStack_88[2] = &local_31;
  local_60 = __this;
  local_58 = local_68;
  local_48 = pvVar14;
  *(undefined8 *)((long)apbStack_88 + lVar8 + -8) = 0x3e9aa54;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,&local_31,(MethodInfo *)0x0);
  lVar16 = *(long *)(**(long **)(*(long *)((long)pvVar14 + 0x20) + 0xc0) + 0x80);
  *(undefined8 *)((long)apbStack_88 + lVar8 + -8) = 0x3e9aa76;
  piVar11 = il2cpp_codegen_get_instance_field_data_pointer(__this,(void *)(lVar16 + 0x60));
  iVar1 = *piVar11;
  lVar16 = *(long *)(**(long **)(*(long *)((long)pvVar14 + 0x20) + 0xc0) + 0x80);
  *(undefined8 *)((long)apbStack_88 + lVar8 + -8) = 0x3e9aa9a;
  plVar12 = il2cpp_codegen_get_instance_field_data_pointer(__this,(void *)(lVar16 + 0x40));
  puVar17 = (undefined1 *)((long)apbStack_88 + lVar8);
  if (*plVar12 == 0) {
    *(undefined8 *)((long)apbStack_88 + lVar8 + -8) = 0x3e9acad;
    ThrowNullReferenceException();
  }
  if (iVar1 < *(int *)(*plVar12 + 0x18)) {
    lVar16 = *(long *)(**(long **)(*(long *)((long)pvVar14 + 0x20) + 0xc0) + 0x80);
    local_40 = __this;
    *(undefined8 *)((long)apbStack_88 + lVar8 + -8) = 0x3e9aad5;
    plVar12 = il2cpp_codegen_get_instance_field_data_pointer(__this,(void *)(lVar16 + 0x40));
    plVar12 = (long *)*plVar12;
    lVar16 = *(long *)(**(long **)(*(long *)((long)pvVar14 + 0x20) + 0xc0) + 0x80);
    *(undefined8 *)((long)apbStack_88 + lVar8 + -8) = 0x3e9aafd;
    puVar13 = il2cpp_codegen_get_instance_field_data_pointer(__this,(void *)(lVar16 + 0x60));
    uVar2 = *puVar13;
    lVar16 = *(long *)(**(long **)(*(long *)((long)pvVar14 + 0x20) + 0xc0) + 0x80);
    pvVar14 = (void *)(lVar16 + 0x60);
    *(undefined8 *)((long)apbStack_88 + lVar8 + -8) = 0x3e9ab26;
    il2cpp_runtime_helper_030d6090(pvVar14,4);
    pPVar9 = local_40;
    *(undefined8 *)((long)apbStack_88 + lVar8 + -8) = 0x3e9ab32;
    piVar11 = il2cpp_codegen_get_instance_field_data_pointer(pPVar9,pvVar14);
    *piVar11 = uVar2 + 1;
    uVar4 = *(undefined8 *)(lVar16 + 0x68);
    *(undefined8 *)((long)apbStack_88 + lVar8 + -8) = 0x3e9ab47;
    il2cpp_runtime_helper_030d5fc0(uVar4,piVar11,0);
    pcVar10 = local_50;
    pUVar15 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&local_68;
    if (*(int *)(*(long *)(*(long *)(*(long *)((long)local_48 + 0x20) + 0xc0) + 0x28) + 0x28) < 0) {
      pUVar15 = local_58;
    }
    *(undefined8 *)((long)apbStack_88 + lVar8 + -8) = 0x3e9ab76;
    memcpy(__dest,pUVar15,(size_t)pcVar10);
    __this = local_40;
    pcVar10 = local_50;
    puVar17 = (undefined1 *)((long)apbStack_88 + lVar8);
    if (plVar12 == (long *)0x0) {
      *(undefined8 *)((long)apbStack_88 + lVar8 + -8) = 0x3e9acb7;
      ThrowNullReferenceException();
    }
    if (uVar2 < *(uint *)(plVar12 + 3)) {
      uVar3 = *(uint *)(*plVar12 + 0x104);
      *(undefined8 *)((long)apbStack_88 + lVar8 + -8) = 0x3e9abae;
      memmove((void *)((long)plVar12 + (ulong)uVar3 * (long)(int)uVar2 + 0x20),pUVar15,(size_t)pcVar10);
      puVar17 = (undefined1 *)((long)apbStack_88 + lVar8);
      klass = *(Il2CppClass **)(*(long *)(*(long *)((long)local_48 + 0x20) + 0xc0) + 0x28);
      if (((klass->_2).bitflags1 & 1) == 0) {
        *(undefined8 *)((long)apbStack_88 + lVar8 + -8) = 0x3e9abcf;
        klass = il2cpp_codegen_class_init_checked(klass);
        puVar17 = (undefined1 *)((long)apbStack_88 + lVar8);
      }
      if (uVar2 < *(uint *)(plVar12 + 3)) {
        uVar3 = *(uint *)(*plVar12 + 0x104);
        *(undefined8 *)(puVar17 + -8) = 0x3e9abf8;
        il2cpp_runtime_helper_030d5fd0(klass,(long)plVar12 + (ulong)uVar3 * (long)(int)uVar2 + 0x20,__dest);
        bVar18 = true;
        lVar16 = 3;
        goto label_03e9ac10;
      }
    }
    *(undefined8 *)(puVar17 + -8) = 0x3e9acb2;
    ThrowIndexOutOfRangeException();
  }
  lVar16 = 0;
  bVar18 = false;
label_03e9ac10:
  pPVar9 = local_60;
  if (local_31 != false) {
    *(undefined8 *)(puVar17 + -8) = 0x3e9ac21;
    System_Threading_Monitor__Exit((Il2CppObject *)pPVar9,(MethodInfo *)0x0);
  }
  pcVar10 = local_50;
  if (lVar16 == 0) {
    lVar16 = *(long *)((long)local_48 + 0x20);
    pUVar15 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&local_68;
    if (*(int *)(*(long *)(*(long *)(lVar16 + 0xc0) + 0x28) + 0x28) < 0) {
      pUVar15 = local_58;
    }
    *(undefined8 *)(puVar17 + -8) = 0x3e9ac57;
    memcpy(__dest,pUVar15,(size_t)pcVar10);
    if (-1 < *(int *)(*(long *)(*(long *)(lVar16 + 0xc0) + 0x28) + 0x28)) {
      __dest = (undefined8 *)*__dest;
    }
    pMVar5 = (__this->klass->vtable)._6_unknown.method;
    pIVar6 = pMVar5->virtualMethodPointer;
    pIVar7 = pMVar5->invoker_method;
    apbStack_88[1] = (bool *)__dest;
    *(undefined8 *)(puVar17 + -8) = 0x3e9ac8b;
    (*pIVar7)(pIVar6,pMVar5,__this,apbStack_88 + 1,__dest);
    bVar18 = false;
  }
  return bVar18;
}


// Photon.Voice.ObjectPool<object, ImageBufferInfo>$$Dispose
// il2cpp: void Photon_Voice_ObjectPool_object__ImageBufferInfo___Dispose (Photon_Voice_ObjectPool_TType__TInfo__o* __this, const MethodInfo_3D98F30* method);
// 0x3e98f30
// eh: try 0x3e98f66..0x3e99019 -> pad 0x3e99021 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3e99041..0x3e99046 -> pad 0x3e99048 cleanup
// eh: try 0x3e9904b..0x3e99055 -> pad 0x3e9905d catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e99019: mov rdi, rbx
// asm:   0x3e9901c: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3e99021: jmp 0x3e99029
// asm:   0x3e99023: jmp 0x3e99029
// asm:   0x3e99025: jmp 0x3e99029
// asm:   0x3e99027: jmp 0x3e99029
// asm:   0x3e99029: mov rbx, rax
// asm:   0x3e9902c: cmp edx, 1
// asm:   0x3e9902f: jne 0x3e9904b
// asm:   0x3e99031: mov rdi, rbx
// asm:   0x3e99034: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3e99039: mov rbx, qword ptr [rax]
// asm:   0x3e9903c: mov qword ptr [rsp + 0x18], rbx
// asm:   0x3e99041: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3e99046: jmp 0x3e98fed
// asm:   0x3e99048: mov rbx, rax
// asm:   0x3e9904b: lea rdi, [rsp + 0x18]
// asm:   0x3e99050: call 0x2b5a750  ; il2cpp_runtime_helper_02b5a750()
// asm:   0x3e99055: mov rdi, rbx
// asm:   0x3e99058: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3e9905d: mov rdi, rax
// asm:   0x3e99060: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_ObjectPool_object__ImageBufferInfo___Dispose
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,MethodInfo_3D98F30 *method)

{
  Il2CppClass *klass;
  Photon_Voice_ObjectPool_TType__TInfo__c *pPVar1;
  uint uVar2;
  bool local_39;
  Photon_Voice_ObjectPool_TType__TInfo__o *local_38;
  undefined8 local_30;
  bool *local_28;
  Photon_Voice_ObjectPool_TType__TInfo__o **local_20;
  
  local_39 = false;
  local_30 = 0;
  local_28 = &local_39;
  local_20 = &local_38;
  local_38 = __this;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,local_28,(MethodInfo *)0x0);
  while( true ) {
    if (*(int *)&(*(uint64_t *)((char *)__this + 0x48)) < 1) {
      klass = method->klass->rgctx_data->_1_TType__;
      if (((klass->_2).bitflags1 & 1) == 0) {
        klass = il2cpp_codegen_class_init_checked(klass);
      }
      pPVar1 = (Photon_Voice_ObjectPool_TType__TInfo__c *)SZArrayNew(klass,0);
      (*(uint64_t *)((char *)__this + 0x40)) = pPVar1;
      Il2CppCodeGenWriteBarrier(&(*(uint64_t *)((char *)__this + 0x40)));
      if (local_39 != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)local_38,(MethodInfo *)0x0);
      }
      return;
    }
    pPVar1 = (*(uint64_t *)((char *)__this + 0x40));
    uVar2 = *(int *)&(*(uint64_t *)((char *)__this + 0x48)) - 1;
    *(uint *)&(*(uint64_t *)((char *)__this + 0x48)) = uVar2;
    if (pPVar1 == (Photon_Voice_ObjectPool_TType__TInfo__c *)0x0) break;
    if (*(uint *)&(pPVar1->_1).namespaze <= uVar2) {
      ThrowIndexOutOfRangeException();
    }
    (*(__this->klass->vtable)._6_unknown.methodPtr)
              (__this,(&(pPVar1->_1).byval_arg.data)[uVar2],(__this->klass->vtable)._6_unknown.method);
  }
  ThrowNullReferenceException();
}


// Photon.Voice.ObjectPool<object, int>$$Dispose
// il2cpp: void Photon_Voice_ObjectPool_object__int___Dispose (Photon_Voice_ObjectPool_TType__TInfo__o* __this, const MethodInfo_3D997C0* method);
// 0x3e997c0
// eh: try 0x3e997f6..0x3e998a9 -> pad 0x3e998b1 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3e998d1..0x3e998d6 -> pad 0x3e998d8 cleanup
// eh: try 0x3e998db..0x3e998e5 -> pad 0x3e998ed catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e998a9: mov rdi, rbx
// asm:   0x3e998ac: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3e998b1: jmp 0x3e998b9
// asm:   0x3e998b3: jmp 0x3e998b9
// asm:   0x3e998b5: jmp 0x3e998b9
// asm:   0x3e998b7: jmp 0x3e998b9
// asm:   0x3e998b9: mov rbx, rax
// asm:   0x3e998bc: cmp edx, 1
// asm:   0x3e998bf: jne 0x3e998db
// asm:   0x3e998c1: mov rdi, rbx
// asm:   0x3e998c4: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3e998c9: mov rbx, qword ptr [rax]
// asm:   0x3e998cc: mov qword ptr [rsp + 0x18], rbx
// asm:   0x3e998d1: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3e998d6: jmp 0x3e9987d
// asm:   0x3e998d8: mov rbx, rax
// asm:   0x3e998db: lea rdi, [rsp + 0x18]
// asm:   0x3e998e0: call 0x2b5a890  ; il2cpp_runtime_helper_02b5a890()
// asm:   0x3e998e5: mov rdi, rbx
// asm:   0x3e998e8: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3e998ed: mov rdi, rax
// asm:   0x3e998f0: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_ObjectPool_object__int___Dispose
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,MethodInfo_3D997C0 *method)

{
  Il2CppObject **targetAddress;
  int iVar1;
  Il2CppClass *klass;
  Il2CppObject *pIVar2;
  uint uVar3;
  bool local_39;
  Photon_Voice_ObjectPool_TType__TInfo__o *local_38;
  undefined8 local_30;
  bool *local_28;
  Photon_Voice_ObjectPool_TType__TInfo__o **local_20;
  
  local_39 = false;
  local_30 = 0;
  local_28 = &local_39;
  local_20 = &local_38;
  local_38 = __this;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,local_28,(MethodInfo *)0x0);
  targetAddress = &(__this->fields).info;
  while( true ) {
    iVar1 = *(int *)&(__this->fields).freeObj;
    if (iVar1 < 1) {
      klass = method->klass->rgctx_data->_1_TType__;
      if (((klass->_2).bitflags1 & 1) == 0) {
        klass = il2cpp_codegen_class_init_checked(klass);
      }
      pIVar2 = SZArrayNew(klass,0);
      *targetAddress = pIVar2;
      Il2CppCodeGenWriteBarrier(targetAddress);
      if (local_39 != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)local_38,(MethodInfo *)0x0);
      }
      return;
    }
    pIVar2 = (__this->fields).info;
    uVar3 = iVar1 - 1;
    *(uint *)&(__this->fields).freeObj = uVar3;
    if (pIVar2 == (Il2CppObject *)0x0) break;
    if (*(uint *)&pIVar2[1].monitor <= uVar3) {
      ThrowIndexOutOfRangeException();
    }
    (*(__this->klass->vtable)._6_unknown.methodPtr)
              (__this,(&pIVar2[2].klass)[uVar3],(__this->klass->vtable)._6_unknown.method);
  }
  ThrowNullReferenceException();
}


// Photon.Voice.ObjectPool<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>$$Dispose
// il2cpp: void Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType___Dispose (Photon_Voice_ObjectPool_TType__TInfo__o* __this, const MethodInfo_3D9AD20* method);
// 0x3e9ad20
// eh: try 0x3e9ad81..0x3e9af71 -> pad 0x3e9af79 (+8 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3e9afa0..0x3e9afa5 -> pad 0x3e9afa7 cleanup
// eh: try 0x3e9afaa..0x3e9afb3 -> pad 0x3e9afbb catch (...) [compiler noexcept guard]
// asm: 26 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3e9af71: mov rdi, rbx
// asm:   0x3e9af74: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3e9af79: jmp 0x3e9af89
// asm:   0x3e9af7b: jmp 0x3e9af89
// asm:   0x3e9af7d: jmp 0x3e9af89
// asm:   0x3e9af7f: jmp 0x3e9af89
// asm:   0x3e9af81: jmp 0x3e9af89
// asm:   0x3e9af83: jmp 0x3e9af89
// asm:   0x3e9af85: jmp 0x3e9af89
// asm:   0x3e9af87: jmp 0x3e9af89
// asm:   0x3e9af89: mov rbx, rax
// asm:   0x3e9af8c: cmp edx, 1
// asm:   0x3e9af8f: jne 0x3e9afaa
// asm:   0x3e9af91: mov rdi, rbx
// asm:   0x3e9af94: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3e9af99: mov rbx, qword ptr [rax]
// asm:   0x3e9af9c: mov qword ptr [rbp - 0x70], rbx
// asm:   0x3e9afa0: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3e9afa5: jmp 0x3e9af42
// asm:   0x3e9afa7: mov rbx, rax
// asm:   0x3e9afaa: lea rdi, [rbp - 0x70]
// asm:   0x3e9afae: call 0x2b5a980  ; il2cpp_runtime_helper_02b5a980()
// asm:   0x3e9afb3: mov rdi, rbx
// asm:   0x3e9afb6: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3e9afbb: mov rdi, rax
// asm:   0x3e9afbe: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_ObjectPool___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType___Dispose
               (Photon_Voice_ObjectPool_TType__TInfo__o *__this,MethodInfo_3D9AD20 *method)

{
  int iVar1;
  uint uVar2;
  MethodInfo *pMVar3;
  Il2CppMethodPointer pIVar4;
  InvokerMethod pIVar5;
  void *pvVar6;
  Photon_Voice_ObjectPool_TType__TInfo__RGCTXs *pPVar7;
  void *pvVar8;
  undefined8 uVar9;
  long lVar10;
  ulong __n;
  Photon_Voice_ObjectPool_TType__TInfo__o *pPVar11;
  int *piVar12;
  long *plVar13;
  uint *puVar14;
  Il2CppClass *klass;
  Il2CppObject *pIVar15;
  undefined8 *puVar16;
  uint uVar17;
  bool *apbStack_80 [3];
  Photon_Voice_ObjectPool_TType__TInfo__o **local_68;
  bool *local_60;
  ulong local_58;
  undefined8 *local_50;
  Photon_Voice_ObjectPool_TType__TInfo__o *local_48;
  Photon_Voice_ObjectPool_TType__TInfo__o *local_40;
  bool local_31;
  
  local_58 = (ulong)(method->klass->rgctx_data->_5_TType->_2).stack_slot_size;
  lVar10 = -(local_58 + 0xf & 0xfffffffffffffff0);
  local_31 = false;
  apbStack_80[1] = (bool *)0x0;
  local_68 = &local_48;
  apbStack_80[2] = &local_31;
  local_48 = __this;
  *(undefined8 *)((long)apbStack_80 + lVar10) = 0x3e9ad88;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,&local_31,(MethodInfo *)0x0);
  local_50 = (undefined8 *)((long)apbStack_80 + lVar10 + 8);
  local_40 = __this;
  while( true ) {
    pvVar6 = (method->klass->rgctx_data->_0_Photon_Voice_ObjectPool_TType__TInfo_->_1).fields;
    *(undefined8 *)((long)apbStack_80 + lVar10) = 0x3e9addd;
    piVar12 = il2cpp_codegen_get_instance_field_data_pointer(__this,(void *)((long)pvVar6 + 0x60));
    pPVar7 = method->klass->rgctx_data;
    if (*piVar12 < 1) {
      klass = pPVar7->_1_TType__;
      if (((klass->_2).bitflags1 & 1) == 0) {
        *(undefined8 *)((long)apbStack_80 + lVar10) = 0x3e9aeef;
        klass = il2cpp_codegen_class_init_checked(klass);
      }
      *(undefined8 *)((long)apbStack_80 + lVar10) = 0x3e9aef9;
      pIVar15 = SZArrayNew(klass,0);
      pvVar8 = (method->klass->rgctx_data->_0_Photon_Voice_ObjectPool_TType__TInfo_->_1).fields;
      pvVar6 = (void *)((long)pvVar8 + 0x40);
      *(undefined8 *)((long)apbStack_80 + lVar10) = 0x3e9af23;
      il2cpp_runtime_helper_030d6090(pvVar6,8);
      *(undefined8 *)((long)apbStack_80 + lVar10) = 0x3e9af2e;
      puVar16 = il2cpp_codegen_get_instance_field_data_pointer(__this,pvVar6);
      *puVar16 = pIVar15;
      uVar9 = *(undefined8 *)((long)pvVar8 + 0x48);
      *(undefined8 *)((long)apbStack_80 + lVar10) = 0x3e9af42;
      il2cpp_runtime_helper_030d5fc0(uVar9,puVar16,0);
      pPVar11 = local_48;
      if (local_31 != false) {
        *(undefined8 *)((long)apbStack_80 + lVar10) = 0x3e9af53;
        System_Threading_Monitor__Exit((Il2CppObject *)pPVar11,(MethodInfo *)0x0);
      }
      return;
    }
    pvVar6 = (pPVar7->_0_Photon_Voice_ObjectPool_TType__TInfo_->_1).fields;
    *(undefined8 *)((long)apbStack_80 + lVar10) = 0x3e9ae07;
    plVar13 = il2cpp_codegen_get_instance_field_data_pointer(__this,(void *)((long)pvVar6 + 0x40));
    plVar13 = (long *)*plVar13;
    pvVar6 = (method->klass->rgctx_data->_0_Photon_Voice_ObjectPool_TType__TInfo_->_1).fields;
    *(undefined8 *)((long)apbStack_80 + lVar10) = 0x3e9ae2b;
    piVar12 = il2cpp_codegen_get_instance_field_data_pointer(__this,(void *)((long)pvVar6 + 0x60));
    iVar1 = *piVar12;
    pvVar8 = (method->klass->rgctx_data->_0_Photon_Voice_ObjectPool_TType__TInfo_->_1).fields;
    pvVar6 = (void *)((long)pvVar8 + 0x60);
    *(undefined8 *)((long)apbStack_80 + lVar10) = 0x3e9ae57;
    il2cpp_runtime_helper_030d6090(pvVar6,4);
    pPVar11 = local_40;
    *(undefined8 *)((long)apbStack_80 + lVar10) = 0x3e9ae63;
    puVar14 = il2cpp_codegen_get_instance_field_data_pointer(pPVar11,pvVar6);
    uVar17 = iVar1 - 1;
    *puVar14 = uVar17;
    uVar9 = *(undefined8 *)((long)pvVar8 + 0x68);
    *(undefined8 *)((long)apbStack_80 + lVar10) = 0x3e9ae77;
    il2cpp_runtime_helper_030d5fc0(uVar9,puVar14,0);
    puVar16 = local_50;
    __n = local_58;
    if (plVar13 == (long *)0x0) break;
    if (*(uint *)(plVar13 + 3) <= uVar17) {
      *(undefined8 *)((long)apbStack_80 + lVar10) = 0x3e9af6c;
      ThrowIndexOutOfRangeException();
    }
    uVar2 = *(uint *)(*plVar13 + 0x104);
    *(undefined8 *)((long)apbStack_80 + lVar10) = 0x3e9aeb5;
    memcpy(puVar16,(void *)((long)plVar13 + (ulong)uVar2 * (long)(int)uVar17 + 0x20),__n);
    __this = local_40;
    if (-1 < (int)(method->klass->rgctx_data->_5_TType->_1).byval_arg.bits) {
      puVar16 = (undefined8 *)*puVar16;
    }
    pMVar3 = (local_40->klass->vtable)._6_unknown.method;
    pIVar4 = pMVar3->virtualMethodPointer;
    pIVar5 = pMVar3->invoker_method;
    local_60 = (bool *)puVar16;
    *(undefined8 *)((long)apbStack_80 + lVar10) = 0x3e9adbc;
    (*pIVar5)(pIVar4,pMVar3,__this,apbStack_80 + 4,puVar16);
  }
  *(undefined8 *)((long)apbStack_80 + lVar10) = 0x3e9af71;
  ThrowNullReferenceException();
}


