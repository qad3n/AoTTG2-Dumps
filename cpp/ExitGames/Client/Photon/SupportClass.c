// Type: ExitGames.Client.Photon.SupportClass
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/SupportClass.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.SupportClass.IntegerMillisecondsDelegate$$.ctor
// il2cpp: void ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate___ctor (ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// 0x57865c0

void ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate___ctor
               (ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate_o *__this,
               Il2CppObject *object,intptr_t method,MethodInfo *methodInfo)

{
  char cVar1;
  char cVar2;
  Il2CppObject *ex;
  
  (__this->fields).method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).method = method;
  (__this->fields).m_target = object;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_target);
  cVar1 = *(char *)(method + 0x52);
  (__this->fields).method_code = (intptr_t)__this;
  cVar2 = il2cpp_runtime_helper_030d61c0();
  if (cVar2 == '\0') {
    if (object == (Il2CppObject *)0x0) {
      ex = il2cpp_codegen_get_argument_exception
                     ((char *)0x0,"Delegate to an instance method cannot have null \'this\'.");
      il2cpp_codegen_raise_exception(ex,(MethodInfo *)0x0);
    }
  }
  else if (cVar1 == '\0') {
    (__this->fields).invoke_impl = (intptr_t)&label_02fc9f70;
    goto label_05786625;
  }
  (__this->fields).invoke_impl = (__this->fields).method_ptr;
  (__this->fields).method_code = (intptr_t)(__this->fields).m_target;
label_05786625:
  (__this->fields).extra_arg = (intptr_t)il2cpp_runtime_helper_02fc9f20;
  return;
}


// ExitGames.Client.Photon.SupportClass.IntegerMillisecondsDelegate$$Invoke
// il2cpp: int32_t ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate__Invoke (ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate_o* __this, const MethodInfo* method);
// 0x5786660

int32_t ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate__Invoke
                  (ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate_o *__this,
                  MethodInfo *method)

{
  code *vtableDispatch;
  int32_t iVar1;
  undefined8 in_RDX;
  
  vtableDispatch = (code *)(__this->fields).invoke_impl;
  iVar1 = (*vtableDispatch)
                    ((__this->fields).method_code,(__this->fields).method,in_RDX,vtableDispatch);
  return iVar1;
}


// ExitGames.Client.Photon.SupportClass.IntegerMillisecondsDelegate$$BeginInvoke
// il2cpp: System_IAsyncResult_o* ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate__BeginInvoke (ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate_o* __this, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// 0x5786680

System_IAsyncResult_o *
ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate__BeginInvoke
          (ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate_o *__this,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  undefined8 uStack_8;
  
  uStack_8 = 0;
  pSVar1 = (System_IAsyncResult_o *)il2cpp_runtime_helper_031591c0(__this,&uStack_8,callback,object);
  return pSVar1;
}


// ExitGames.Client.Photon.SupportClass.IntegerMillisecondsDelegate$$EndInvoke
// il2cpp: int32_t ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate__EndInvoke (ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// 0x57866a0

int32_t ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate__EndInvoke
                  (ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate_o *__this,
                  System_IAsyncResult_o *result,MethodInfo *method)

{
  Il2CppObject *obj;
  int32_t *piVar1;
  
  obj = (Il2CppObject *)il2cpp_runtime_helper_03159300(result,0);
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  piVar1 = il2cpp_vm_Object_Unbox(obj);
  return *piVar1;
}


// ExitGames.Client.Photon.SupportClass.ThreadSafeRandom$$Next
// il2cpp: int32_t ExitGames_Client_Photon_SupportClass_ThreadSafeRandom__Next (const MethodInfo* method);
// 0x57866d0
// eh: try 0x578673e..0x57867aa -> pad 0x57867ae (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57867c8..0x57867cd -> pad 0x57867cf cleanup
// eh: try 0x57867d2..0x57867dc -> pad 0x57867e4 catch (...) [compiler noexcept guard]
// asm: 21 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x578679d: mov rdi, rbx
// asm:   0x57867a0: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57867aa: jmp 0x57867ae
// asm:   0x57867ac: jmp 0x57867ae
// asm:   0x57867ae: mov rbx, rax
// asm:   0x57867b1: cmp edx, 1
// asm:   0x57867b4: jne 0x57867d2
// asm:   0x57867b6: mov rdi, rbx
// asm:   0x57867b9: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57867be: mov rbx, qword ptr [rax]
// asm:   0x57867c1: mov qword ptr [rsp + 0x10], rbx
// asm:   0x57867c6: xor ebp, ebp
// asm:   0x57867c8: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57867cd: jmp 0x578677c
// asm:   0x57867cf: mov rbx, rax
// asm:   0x57867d2: lea rdi, [rsp + 0x10]
// asm:   0x57867d7: call 0x2fc9f90  ; il2cpp_runtime_helper_02fc9f90()
// asm:   0x57867dc: mov rdi, rbx
// asm:   0x57867df: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57867e4: mov rdi, rax
// asm:   0x57867e7: call 0x2ab61e0  ; __clang_call_terminate()

int32_t ExitGames_Client_Photon_SupportClass_ThreadSafeRandom__Next(MethodInfo *method)

{
  System_Random_o *pSVar1;
  int32_t iVar2;
  bool local_31;
  ExitGames_Client_Photon_SupportClass_ThreadSafeRandom_StaticFields local_30;
  undefined8 local_28;
  bool *local_20;
  ExitGames_Client_Photon_SupportClass_ThreadSafeRandom_StaticFields *local_18;
  
  if (Il2CppMethodInitialized_075449f2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom);
    Il2CppMethodInitialized_075449f2 = '\x01';
  }
  if ((TypeInfo_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init
              ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom);
  }
  local_30._r = TypeInfo_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom->static_fields->_r;
  local_31 = false;
  local_28 = 0;
  local_20 = &local_31;
  local_18 = &local_30;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_30._r,local_20,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init
              ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom);
  }
  pSVar1 = TypeInfo_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom->static_fields->_r;
  if (pSVar1 == (System_Random_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar2 = (*(pSVar1->klass->vtable)._5_Next.methodPtr)(pSVar1,(pSVar1->klass->vtable)._5_Next.method);
  if (local_31 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_30._r,(MethodInfo *)0x0);
  }
  return iVar2;
}


// ExitGames.Client.Photon.SupportClass.ThreadSafeRandom$$.ctor
// il2cpp: void ExitGames_Client_Photon_SupportClass_ThreadSafeRandom___ctor (ExitGames_Client_Photon_SupportClass_ThreadSafeRandom_o* __this, const MethodInfo* method);
// 0x57867f0

void ExitGames_Client_Photon_SupportClass_ThreadSafeRandom___ctor
               (ExitGames_Client_Photon_SupportClass_ThreadSafeRandom_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.SupportClass.ThreadSafeRandom$$.cctor
// il2cpp: void ExitGames_Client_Photon_SupportClass_ThreadSafeRandom___cctor (const MethodInfo* method);
// 0x5786800

void ExitGames_Client_Photon_SupportClass_ThreadSafeRandom___cctor(MethodInfo *method)

{
  System_Random_o *__this;
  
  if (Il2CppMethodInitialized_075449f3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Random);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom);
    Il2CppMethodInitialized_075449f3 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Random);
  System_Random___ctor(__this,(MethodInfo *)0x0);
  TypeInfo_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom->static_fields->_r = __this;
  Il2CppCodeGenWriteBarrier
            (&TypeInfo_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom->static_fields->_r);
  return;
}


// ExitGames.Client.Photon.SupportClass.<>c__DisplayClass6_0$$.ctor
// il2cpp: void ExitGames_Client_Photon_SupportClass___c__DisplayClass6_0___ctor (ExitGames_Client_Photon_SupportClass___c__DisplayClass6_0_o* __this, const MethodInfo* method);
// 0x5783dc0

void ExitGames_Client_Photon_SupportClass___c__DisplayClass6_0___ctor
               (ExitGames_Client_Photon_SupportClass___c__DisplayClass6_0_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.SupportClass.<>c__DisplayClass6_0$$<StartBackgroundCalls>b__0
// il2cpp: void ExitGames_Client_Photon_SupportClass___c__DisplayClass6_0___StartBackgroundCalls_b__0 (ExitGames_Client_Photon_SupportClass___c__DisplayClass6_0_o* __this, const MethodInfo* method);
// 0x5786870
// eh: try 0x5786891..0x57868ab -> pad 0x57868af (+2 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Threading_ThreadAbortException]
// eh: try 0x57868c2..0x5786907 -> pad 0x5786907 (+1 call sites) cleanup
// eh: try 0x578690a..0x578690f -> pad 0x5786917 catch (...) [compiler noexcept guard]
// asm: 32 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57868ab: jmp 0x57868af
// asm:   0x57868ad: jmp 0x57868af
// asm:   0x57868af: mov rbx, rax
// asm:   0x57868b2: cmp edx, 1
// asm:   0x57868b5: jne 0x578690f
// asm:   0x57868b7: mov rdi, rbx
// asm:   0x57868ba: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57868bf: mov rbx, rax
// asm:   0x57868c2: lea rdi, [rip + 0x1af7127]  ; TypeInfo_System_Threading_ThreadAbortException
// asm:   0x57868c9: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57868ce: mov rcx, qword ptr [rbx]
// asm:   0x57868d1: mov rsi, qword ptr [rcx]
// asm:   0x57868d4: mov rdi, rax
// asm:   0x57868d7: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x57868dc: test al, al
// asm:   0x57868de: je 0x57868e6
// asm:   0x57868e0: pop rbx
// asm:   0x57868e1: jmp 0x6e255a0
// asm:   0x57868e6: mov edi, 8
// asm:   0x57868eb: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x57868f0: mov rcx, qword ptr [rbx]
// asm:   0x57868f3: mov qword ptr [rax], rcx
// asm:   0x57868f6: lea rsi, [rip + 0x16a6c03]
// asm:   0x57868fd: mov rdi, rax
// asm:   0x5786900: xor edx, edx
// asm:   0x5786902: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5786907: mov rbx, rax
// asm:   0x578690a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x578690f: mov rdi, rbx
// asm:   0x5786912: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5786917: mov rdi, rax
// asm:   0x578691a: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_SupportClass___c__DisplayClass6_0___StartBackgroundCalls_b__0
               (ExitGames_Client_Photon_SupportClass___c__DisplayClass6_0_o *__this,MethodInfo *method)

{
  System_Func_bool__o *pSVar1;
  char cVar2;
  
  while( true ) {
    pSVar1 = (__this->fields).myThread;
    if (pSVar1 == (System_Func_bool__o *)0x0) {
      ThrowNullReferenceException();
    }
    cVar2 = (*(code *)(pSVar1->fields).invoke_impl)((pSVar1->fields).method_code);
    if (cVar2 == '\0') break;
    System_Threading_Thread__Sleep((__this->fields).millisecondsInterval,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.SupportClass.<>c$$.cctor
// il2cpp: void ExitGames_Client_Photon_SupportClass___c___cctor (const MethodInfo* method);
// 0x5786920

void ExitGames_Client_Photon_SupportClass___c___cctor(MethodInfo *method)

{
  Il2CppObject *__this;
  
  if (Il2CppMethodInitialized_075449f4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass_c);
    Il2CppMethodInitialized_075449f4 = '\x01';
  }
  __this = (Il2CppObject *)
           il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass_c);
  System_Object___ctor(__this,(MethodInfo *)0x0);
  TypeInfo_ExitGames_Client_Photon_SupportClass_c->static_fields->__9 =
       (ExitGames_Client_Photon_SupportClass___c_o *)__this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_ExitGames_Client_Photon_SupportClass_c->static_fields->__9);
  return;
}


// ExitGames.Client.Photon.SupportClass.<>c$$.ctor
// il2cpp: void ExitGames_Client_Photon_SupportClass___c___ctor (ExitGames_Client_Photon_SupportClass___c_o* __this, const MethodInfo* method);
// 0x5786990

void ExitGames_Client_Photon_SupportClass___c___ctor
               (ExitGames_Client_Photon_SupportClass___c_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.SupportClass.<>c$$<.cctor>b__20_0
// il2cpp: int32_t ExitGames_Client_Photon_SupportClass___c____cctor_b__20_0 (ExitGames_Client_Photon_SupportClass___c_o* __this, const MethodInfo* method);
// 0x57869a0

int32_t ExitGames_Client_Photon_SupportClass___c____cctor_b__20_0
                  (ExitGames_Client_Photon_SupportClass___c_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = System_Environment__get_TickCount((MethodInfo *)0x0);
  return iVar1;
}


// ExitGames.Client.Photon.SupportClass$$GetMethods
// il2cpp: System_Collections_Generic_List_MethodInfo__o* ExitGames_Client_Photon_SupportClass__GetMethods (System_Type_o* type, System_Type_o* attribute, const MethodInfo* method);
// 0x57835f0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x578381b: jmp 0x5783685

System_Collections_Generic_List_MethodInfo__o *
ExitGames_Client_Photon_SupportClass__GetMethods
          (System_Type_o *type,System_Type_o *attribute,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Il2CppObject *item;
  System_Object_array *pSVar3;
  long *plVar4;
  MethodInfo *pMVar5;
  bool bVar6;
  char cVar7;
  System_Collections_Generic_List_object__o *__this;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  
  if (Il2CppMethodInitialized_075449e6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_MethodInfo_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_MethodInfo_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_MethodInfo);
    Il2CppMethodInitialized_075449e6 = '\x01';
  }
  __this = (System_Collections_Generic_List_object__o *)
           il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_MethodInfo);
  System_Collections_Generic_List_object____ctor
            (__this,(MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_MethodInfo_ctor);
  if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init(g_data_075567a8);
  }
  bVar6 = System_Type__op_Equality(type,(System_Type_o *)0x0,(MethodInfo *)0x0);
  if (!bVar6) {
    if ((type == (System_Type_o *)0x0) ||
       (lVar8 = (*(type->klass->vtable)._105_unknown.methodPtr)
                          (type,0x34,(type->klass->vtable)._105_unknown.method), lVar8 == 0)) {
label_05783820:
      ThrowNullReferenceException();
    }
    uVar9 = *(ulong *)(lVar8 + 0x18);
    if (__this == (System_Collections_Generic_List_object__o *)0x0) {
      if (0 < (int)uVar9) {
        lVar11 = 0;
        do {
          if ((uint)uVar9 <= (uint)lVar11) goto label_05783825;
          plVar4 = *(long **)(lVar8 + 0x20 + lVar11 * 8);
          if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init(g_data_075567a8);
          }
          bVar6 = System_Type__op_Equality(attribute,(System_Type_o *)0x0,(MethodInfo *)0x0);
          if (((bVar6) || (plVar4 == (long *)0x0)) ||
             (cVar7 = (**(code **)(*plVar4 + 0x1f8))(plVar4,attribute,0,*(undefined8 *)(*plVar4 + 0x200)),
             cVar7 != '\0')) goto label_05783820;
          uVar9 = (ulong)*(uint *)(lVar8 + 0x18);
          lVar11 = lVar11 + 1;
        } while ((int)lVar11 < (int)*(uint *)(lVar8 + 0x18));
      }
    }
    else if (0 < (int)uVar9) {
      uVar9 = uVar9 & 0xffffffff;
      uVar10 = 0;
      do {
        if (uVar9 <= uVar10) {
label_05783825:
          ThrowIndexOutOfRangeException();
        }
        item = *(Il2CppObject **)(lVar8 + 0x20 + uVar10 * 8);
        if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(g_data_075567a8);
        }
        bVar6 = System_Type__op_Equality(attribute,(System_Type_o *)0x0,(MethodInfo *)0x0);
        if (bVar6) {
label_05783768:
          pMVar5 = MethodInfo_System_Collections_Generic_List_MethodInfo_Add;
          piVar1 = &(__this->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar3 = (__this->fields)._items;
          if (pSVar3 == (System_Object_array *)0x0) goto label_05783820;
          uVar2 = (__this->fields)._size;
          if (uVar2 < (uint)pSVar3->max_length) {
            (__this->fields)._size = uVar2 + 1;
            pSVar3->m_Items[(int)uVar2] = item;
            Il2CppCodeGenWriteBarrier(pSVar3->m_Items + (int)uVar2);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize
                      (__this,item,(MethodInfo_395D230 *)pMVar5->klass->rgctx_data[0xe].method);
          }
        }
        else {
          if (item == (Il2CppObject *)0x0) goto label_05783820;
          cVar7 = (*item->klass->vtable[0xc].methodPtr)(item,attribute,0,item->klass->vtable[0xc].method);
          if (cVar7 != '\0') goto label_05783768;
        }
        uVar10 = uVar10 + 1;
        uVar9 = (ulong)*(uint *)(lVar8 + 0x18);
      } while ((long)uVar10 < (long)(int)*(uint *)(lVar8 + 0x18));
    }
  }
  return (System_Collections_Generic_List_MethodInfo__o *)__this;
}


// ExitGames.Client.Photon.SupportClass$$GetTickCount
// il2cpp: int32_t ExitGames_Client_Photon_SupportClass__GetTickCount (const MethodInfo* method);
// 0x5783830

int32_t ExitGames_Client_Photon_SupportClass__GetTickCount(MethodInfo *method)

{
  uint32_t uVar1;
  ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate_o *pEVar2;
  code *vtableDispatch;
  int32_t iVar3;
  undefined8 in_RDX;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  
  if (Il2CppMethodInitialized_075449e7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    Il2CppMethodInitialized_075449e7 = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor;
    in_RDX = extraout_RDX;
  }
  else {
    uVar1 = (TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    pEVar2 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->IntegerMilliseconds;
    in_RDX = extraout_RDX_00;
  }
  else {
    pEVar2 = *(ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate_o **)
              ((long)((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass)->static_fields + 0x10);
  }
  if (pEVar2 == (ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate_o *)0x0) {
    ThrowNullReferenceException();
  }
  vtableDispatch = (code *)(pEVar2->fields).invoke_impl;
  iVar3 = (*vtableDispatch)
                    ((pEVar2->fields).method_code,(pEVar2->fields).method,in_RDX,vtableDispatch);
  return iVar3;
}


// ExitGames.Client.Photon.SupportClass$$StartBackgroundCalls
// il2cpp: uint8_t ExitGames_Client_Photon_SupportClass__StartBackgroundCalls (System_Func_bool__o* myThread, int32_t millisecondsInterval, System_String_o* taskName, const MethodInfo* method);
// 0x57838b0
// eh: try 0x57839e6..0x5783d46 -> pad 0x5783d5a (+24 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5783d82..0x5783d87 -> pad 0x5783d99 cleanup
// eh: try 0x5783d9c..0x5783da6 -> pad 0x5783dae catch (...) [compiler noexcept guard]
// asm: 43 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5783a07: jmp 0x5783a1f
// asm:   0x5783b1b: nop dword ptr [rax + rax]
// asm:   0x5783b90: jmp 0x5783b20
// asm:   0x5783c70: jmp 0x5783cbb
// asm:   0x5783cde: mov rdi, rbp
// asm:   0x5783ce1: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5783d46: jmp 0x5783d6a
// asm:   0x5783d48: jmp 0x5783d6a
// asm:   0x5783d4a: jmp 0x5783d6a
// asm:   0x5783d4c: jmp 0x5783d6a
// asm:   0x5783d4e: jmp 0x5783d6a
// asm:   0x5783d50: jmp 0x5783d6a
// asm:   0x5783d52: jmp 0x5783d6a
// asm:   0x5783d54: jmp 0x5783d6a
// asm:   0x5783d56: jmp 0x5783d6a
// asm:   0x5783d58: jmp 0x5783d6a
// asm:   0x5783d5a: jmp 0x5783d6a
// asm:   0x5783d5c: jmp 0x5783d6a
// asm:   0x5783d5e: jmp 0x5783d6a
// asm:   0x5783d60: jmp 0x5783d6a
// asm:   0x5783d62: jmp 0x5783d6a
// asm:   0x5783d64: jmp 0x5783d6a
// asm:   0x5783d66: jmp 0x5783d6a
// asm:   0x5783d68: jmp 0x5783d6a
// asm:   0x5783d6a: mov rbx, rax
// asm:   0x5783d6d: cmp edx, 1
// asm:   0x5783d70: jne 0x5783d9c
// asm:   0x5783d72: mov rdi, rbx
// asm:   0x5783d75: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5783d7a: mov rbp, qword ptr [rax]
// asm:   0x5783d7d: mov qword ptr [rsp + 0x18], rbp
// asm:   0x5783d82: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5783d87: xor ebx, ebx
// asm:   0x5783d89: cmp byte ptr [rsp + 0xf], 0
// asm:   0x5783d8e: jne 0x5783caf
// asm:   0x5783d94: jmp 0x5783cbb
// asm:   0x5783d99: mov rbx, rax
// asm:   0x5783d9c: lea rdi, [rsp + 0x18]
// asm:   0x5783da1: call 0x2fc9d90  ; il2cpp_runtime_helper_02fc9d90()
// asm:   0x5783da6: mov rdi, rbx
// asm:   0x5783da9: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5783dae: mov rdi, rax
// asm:   0x5783db1: call 0x2ab61e0  ; __clang_call_terminate()

uint8_t ExitGames_Client_Photon_SupportClass__StartBackgroundCalls
                  (System_Func_bool__o *myThread,int32_t millisecondsInterval,System_String_o *taskName,
                  MethodInfo *method)

{
  int32_t *piVar1;
  uint32_t uVar2;
  System_Threading_Thread_array *pSVar3;
  bool bVar4;
  ExitGames_Client_Photon_SupportClass___c__DisplayClass6_0_o *__this;
  System_Collections_Generic_List_Thread__o *pSVar5;
  System_Threading_ThreadStart_o *__this_00;
  System_Threading_Thread_o *__this_01;
  System_Threading_Thread_o *pSVar6;
  Il2CppClass *klass;
  System_NotSupportedException_o *__this_02;
  System_String_o *message;
  MethodInfo *pMVar7;
  uint uVar8;
  bool local_49;
  Il2CppObject *local_48;
  undefined8 local_40;
  bool *local_38;
  Il2CppObject **local_30;
  
  if (Il2CppMethodInitialized_075449e8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Thread_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Thread_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Thread_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Thread_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Thread_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_Thread);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ThreadStart);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_Thread);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_SupportClass_c__DisplayClass6_0_StartBackgroundCalls_b__0);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_SupportClass_c__DisplayClass6_0);
    Il2CppMethodInitialized_075449e8 = '\x01';
  }
  __this = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass_c__DisplayClass6_0);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (__this == (ExitGames_Client_Photon_SupportClass___c__DisplayClass6_0_o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this->fields).millisecondsInterval = millisecondsInterval;
  (__this->fields).myThread = myThread;
  Il2CppCodeGenWriteBarrier(&(__this->fields).myThread);
  if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
  }
  local_48 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->ThreadListLock;
  local_49 = false;
  local_40 = 0;
  local_38 = &local_49;
  local_30 = &local_48;
  System_Threading_Monitor__Enter_552d580(local_48,local_38,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    pSVar5 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
  }
  else {
    pSVar5 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
  }
  if (pSVar5 == (System_Collections_Generic_List_Thread__o *)0x0) {
    pSVar5 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_Thread);
    System_Collections_Generic_List_object____ctor
              ((System_Collections_Generic_List_object__o *)pSVar5,
               (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_Thread_ctor);
    if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    }
    TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList = pSVar5;
    Il2CppCodeGenWriteBarrier(&TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList);
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_ThreadStart);
  System_Threading_ThreadStart___ctor
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)
             MethodInfo_ExitGames_Client_Photon_SupportClass_c__DisplayClass6_0_StartBackgroundCalls_b__0,
             (MethodInfo *)0x0);
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_Thread);
  System_Threading_Thread___ctor(__this_01,__this_00,(MethodInfo *)0x0);
  bVar4 = System_String__IsNullOrEmpty(taskName,(MethodInfo *)0x0);
  if (bVar4) {
    if (__this_01 == (System_Threading_Thread_o *)0x0) {
      ThrowNullReferenceException();
    }
  }
  else {
    if (__this_01 == (System_Threading_Thread_o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Threading_Thread__set_Name(__this_01,taskName,(MethodInfo *)0x0);
  }
  System_Threading_Thread__set_IsBackground(__this_01,true,(MethodInfo *)0x0);
  uVar8 = 0;
  System_Threading_Thread__Start(__this_01,(MethodInfo *)0x0);
  uVar2 = (TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor;
  while( true ) {
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    }
    pSVar5 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
    if (pSVar5 == (System_Collections_Generic_List_Thread__o *)0x0) {
      ThrowNullReferenceException();
    }
    uVar2 = (TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor;
    if ((pSVar5->fields)._size <= (int)uVar8) break;
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
      pSVar5 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
      if (pSVar5 == (System_Collections_Generic_List_Thread__o *)0x0) {
        ThrowNullReferenceException();
      }
    }
    pSVar6 = System_Collections_Generic_List_object___get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar5,uVar8,
                        (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_Thread_get_Item);
    if (pSVar6 == (System_Threading_Thread_o *)0x0) {
      if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
      }
      pSVar5 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
      if (pSVar5 == (System_Collections_Generic_List_Thread__o *)0x0) {
        ThrowNullReferenceException();
      }
      System_Collections_Generic_List_object___set_Item
                ((System_Collections_Generic_List_object__o *)pSVar5,uVar8,(Il2CppObject *)__this_01,
                 (MethodInfo_395CF60 *)MethodInfo_System_Collections_Generic_List_Thread_set_Item);
joined_r0x05783cad:
      if (local_49 != false) {
        System_Threading_Monitor__Exit(local_48,(MethodInfo *)0x0);
      }
      return (uint8_t)uVar8;
    }
    uVar8 = uVar8 + 1;
    uVar2 = (TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    pSVar5 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
    if (pSVar5 == (System_Collections_Generic_List_Thread__o *)0x0) {
      ThrowNullReferenceException();
    }
  }
  if (0xfe < (pSVar5->fields)._size) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
    __this_02 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(klass);
    message = il2cpp_codegen_get_runtime_metadata(&"StartBackgroundCalls() can run a maximum of 255 threads.");
    System_NotSupportedException___ctor_54b5310(__this_02,message,(MethodInfo *)0x0);
    pMVar7 = il2cpp_codegen_get_runtime_metadata
                       (&MethodInfo_ExitGames_Client_Photon_SupportClass_StartBackgroundCalls);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_02,pMVar7);
  }
  if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    pSVar5 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
    if (pSVar5 == (System_Collections_Generic_List_Thread__o *)0x0) goto label_05783ce6;
  }
  pMVar7 = MethodInfo_System_Collections_Generic_List_Thread_Add;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar3 = (pSVar5->fields)._items;
  if (pSVar3 == (System_Threading_Thread_array *)0x0) {
label_05783ce6:
    ThrowNullReferenceException();
  }
  uVar8 = (pSVar5->fields)._size;
  if (uVar8 < (uint)pSVar3->max_length) {
    (pSVar5->fields)._size = uVar8 + 1;
    pSVar3->m_Items[(int)uVar8] = __this_01;
    Il2CppCodeGenWriteBarrier(pSVar3->m_Items + (int)uVar8);
  }
  else {
    System_Collections_Generic_List_object___AddWithResize
              ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)__this_01,
               (MethodInfo_395D230 *)pMVar7->klass->rgctx_data[0xe].method);
  }
  pSVar5 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
  if (pSVar5 == (System_Collections_Generic_List_Thread__o *)0x0) {
    ThrowNullReferenceException();
  }
  uVar8 = (uint)(byte)((char)(pSVar5->fields)._size - 1);
  goto joined_r0x05783cad;
}


// ExitGames.Client.Photon.SupportClass$$StopBackgroundCalls
// il2cpp: bool ExitGames_Client_Photon_SupportClass__StopBackgroundCalls (uint8_t id, const MethodInfo* method);
// 0x5783dd0
// eh: try 0x5783e69..0x5783fe3 -> pad 0x5783ff3 (+11 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x578400b..0x5784010 -> pad 0x5784012 cleanup
// eh: try 0x5784015..0x578401f -> pad 0x5784027 catch (...) [compiler noexcept guard]
// asm: 28 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5783e8c: jmp 0x5783fb5
// asm:   0x5783fc0: jmp 0x5783fa5
// asm:   0x5783fc2: mov rdi, rbx
// asm:   0x5783fc5: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5783fe3: jmp 0x5783ff3
// asm:   0x5783fe5: jmp 0x5783ff3
// asm:   0x5783fe7: jmp 0x5783ff3
// asm:   0x5783fe9: jmp 0x5783ff3
// asm:   0x5783feb: jmp 0x5783ff3
// asm:   0x5783fed: jmp 0x5783ff3
// asm:   0x5783fef: jmp 0x5783ff3
// asm:   0x5783ff1: jmp 0x5783ff3
// asm:   0x5783ff3: mov rbx, rax
// asm:   0x5783ff6: cmp edx, 1
// asm:   0x5783ff9: jne 0x5784015
// asm:   0x5783ffb: mov rdi, rbx
// asm:   0x5783ffe: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5784003: mov rbx, qword ptr [rax]
// asm:   0x5784006: mov qword ptr [rsp + 0x18], rbx
// asm:   0x578400b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5784010: jmp 0x5783fb7
// asm:   0x5784012: mov rbx, rax
// asm:   0x5784015: lea rdi, [rsp + 0x18]
// asm:   0x578401a: call 0x2fc9dc0  ; il2cpp_runtime_helper_02fc9dc0()
// asm:   0x578401f: mov rdi, rbx
// asm:   0x5784022: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5784027: mov rdi, rax
// asm:   0x578402a: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_SupportClass__StopBackgroundCalls(uint8_t id,MethodInfo *method)

{
  uint index;
  System_Collections_Generic_List_Thread__o *pSVar1;
  System_Threading_Thread_o *pSVar2;
  bool bVar3;
  bool bVar4;
  bool local_39;
  Il2CppObject *local_38;
  undefined8 local_30;
  bool *local_28;
  Il2CppObject **local_20;
  
  if (Il2CppMethodInitialized_075449e9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Thread_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Thread_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Thread_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    Il2CppMethodInitialized_075449e9 = '\x01';
  }
  if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
  }
  local_38 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->ThreadListLock;
  local_39 = false;
  local_30 = 0;
  local_28 = &local_39;
  local_20 = &local_38;
  System_Threading_Monitor__Enter_552d580(local_38,local_28,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    pSVar1 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
  }
  else {
    pSVar1 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
  }
  if (pSVar1 != (System_Collections_Generic_List_Thread__o *)0x0) {
    if ((((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass)->_2).cctor_finished_or_no_cctor == 0)
    {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
      pSVar1 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
      if (pSVar1 == (System_Collections_Generic_List_Thread__o *)0x0) {
        ThrowNullReferenceException();
      }
    }
    index = (uint)id;
    if ((int)index < (pSVar1->fields)._size) {
      if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
        pSVar1 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
        if (pSVar1 == (System_Collections_Generic_List_Thread__o *)0x0) {
          ThrowNullReferenceException();
        }
      }
      pSVar2 = System_Collections_Generic_List_object___get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar1,index,
                          (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_Thread_get_Item);
      if (pSVar2 != (System_Threading_Thread_o *)0x0) {
        if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
        }
        pSVar1 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
        if (pSVar1 == (System_Collections_Generic_List_Thread__o *)0x0) {
          ThrowNullReferenceException();
        }
        pSVar2 = System_Collections_Generic_List_object___get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_Thread_get_Item);
        if (pSVar2 == (System_Threading_Thread_o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Threading_Thread__Abort(pSVar2,(MethodInfo *)0x0);
        pSVar1 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
        if (pSVar1 == (System_Collections_Generic_List_Thread__o *)0x0) {
          ThrowNullReferenceException();
        }
        bVar3 = true;
        bVar4 = true;
        System_Collections_Generic_List_object___set_Item
                  ((System_Collections_Generic_List_object__o *)pSVar1,index,(Il2CppObject *)0x0,
                   (MethodInfo_395CF60 *)MethodInfo_System_Collections_Generic_List_Thread_set_Item);
        goto joined_r0x05783fbe;
      }
    }
  }
  bVar3 = false;
  bVar4 = false;
joined_r0x05783fbe:
  if (local_39 != false) {
    System_Threading_Monitor__Exit(local_38,(MethodInfo *)0x0);
    bVar4 = bVar3;
  }
  return bVar4;
}


// ExitGames.Client.Photon.SupportClass$$StopAllBackgroundCalls
// il2cpp: bool ExitGames_Client_Photon_SupportClass__StopAllBackgroundCalls (const MethodInfo* method);
// 0x5784030
// eh: try 0x57840f0..0x57842c8 -> pad 0x578429c (+12 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57842d3..0x57842dd -> pad 0x5784313 catch (...) [compiler noexcept guard]
// eh: try 0x57842f4..0x57842f9 -> pad 0x57842fe cleanup
// eh: try 0x5784301..0x578430b -> pad 0x5784313 catch (...) [compiler noexcept guard]
// asm: 45 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x578424c: xor ebx, ebx
// asm:   0x5784278: mov rdi, rbx
// asm:   0x578427b: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5784280: mov rdi, r14
// asm:   0x5784283: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5784292: jmp 0x578429c
// asm:   0x5784294: jmp 0x578429c
// asm:   0x5784296: jmp 0x578429c
// asm:   0x5784298: jmp 0x578429c
// asm:   0x578429a: jmp 0x578429c
// asm:   0x578429c: mov rbx, rdx
// asm:   0x578429f: mov r14, rax
// asm:   0x57842a2: jmp 0x57842dd
// asm:   0x57842a4: jmp 0x57842a6
// asm:   0x57842a6: mov rbx, rdx
// asm:   0x57842a9: mov r14, rax
// asm:   0x57842ac: cmp ebx, 1
// asm:   0x57842af: jne 0x57842d3
// asm:   0x57842b1: mov rdi, r14
// asm:   0x57842b4: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57842b9: mov r14, qword ptr [rax]
// asm:   0x57842bc: mov qword ptr [rsp + 0x28], r14
// asm:   0x57842c1: xor ebp, ebp
// asm:   0x57842c3: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57842c8: jmp 0x57841b8
// asm:   0x57842cd: mov rbx, rdx
// asm:   0x57842d0: mov r14, rax
// asm:   0x57842d3: lea rdi, [rsp + 0x28]
// asm:   0x57842d8: call 0x2fc9df0  ; il2cpp_runtime_helper_02fc9df0()
// asm:   0x57842dd: cmp ebx, 1
// asm:   0x57842e0: jne 0x5784301
// asm:   0x57842e2: mov rdi, r14
// asm:   0x57842e5: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57842ea: mov rbx, qword ptr [rax]
// asm:   0x57842ed: mov qword ptr [rsp + 0x40], rbx
// asm:   0x57842f2: xor ebp, ebp
// asm:   0x57842f4: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57842f9: jmp 0x578424e
// asm:   0x57842fe: mov r14, rax
// asm:   0x5784301: lea rdi, [rsp + 0x40]
// asm:   0x5784306: call 0x2fc9e20  ; il2cpp_runtime_helper_02fc9e20()
// asm:   0x578430b: mov rdi, r14
// asm:   0x578430e: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5784313: mov rdi, rax
// asm:   0x5784316: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_SupportClass__StopAllBackgroundCalls(MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  bool bVar2;
  long lVar3;
  System_Collections_Generic_List_Thread__o *pSVar4;
  bool local_71;
  Il2CppObject *local_70;
  undefined1 local_68 [8];
  System_Collections_Generic_List_Enumerator_object__o *pSStack_60;
  System_Threading_Thread_o *local_58;
  undefined1 local_50 [16];
  System_Threading_Thread_o *local_40;
  undefined8 local_38;
  bool *local_30;
  Il2CppObject **local_28;
  
  if (Il2CppMethodInitialized_075449ea == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_Thread_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_Thread_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_Thread_get_Current);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_Thread_Clear);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Thread_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    Il2CppMethodInitialized_075449ea = '\x01';
  }
  local_68 = (undefined1  [8])0x0;
  pSStack_60 = (System_Collections_Generic_List_Enumerator_object__o *)0x0;
  local_58 = (System_Threading_Thread_o *)0x0;
  if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
  }
  local_70 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->ThreadListLock;
  local_71 = false;
  local_38 = 0;
  local_30 = &local_71;
  local_28 = &local_70;
  System_Threading_Monitor__Enter_552d580(local_70,local_30,(MethodInfo *)0x0);
  if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    pSVar4 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
  }
  else {
    pSVar4 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
  }
  if (pSVar4 == (System_Collections_Generic_List_Thread__o *)0x0) {
    lVar3 = 3;
  }
  else {
    if ((((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass)->_2).cctor_finished_or_no_cctor == 0)
    {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
      pSVar4 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
      if (pSVar4 == (System_Collections_Generic_List_Thread__o *)0x0) {
        ThrowNullReferenceException();
      }
    }
    System_Collections_Generic_List_object___GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)local_50,
               (System_Collections_Generic_List_object__o *)pSVar4,
               (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_Thread_GetEnumerator);
    local_58 = local_40;
    local_68 = (undefined1  [8])local_50._0_8_;
    pSStack_60 = (System_Collections_Generic_List_Enumerator_object__o *)local_50._8_8_;
    local_50._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    local_50._8_8_ = (System_Collections_Generic_List_Enumerator_object__o *)local_68;
    while (bVar2 = System_Collections_Generic_List_Enumerator_object___MoveNext
                             ((System_Collections_Generic_List_Enumerator_object__o *)local_68,
                              (MethodInfo_4C45C50 *)
                              MethodInfo_System_Collections_Generic_List_Enumerator_Thread_MoveNext), bVar2) {
      if (local_58 != (System_Threading_Thread_o *)0x0) {
        System_Threading_Thread__Abort(local_58,(MethodInfo *)0x0);
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose
              ((System_Collections_Generic_List_Enumerator_object__o *)local_68,
               (MethodInfo_4C45C40 *)MethodInfo_System_Collections_Generic_List_Enumerator_Thread_Dispose);
    if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    }
    pSVar4 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->threadList;
    if (pSVar4 == (System_Collections_Generic_List_Thread__o *)0x0) {
      ThrowNullReferenceException();
    }
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    length = (pSVar4->fields)._size;
    (pSVar4->fields)._size = 0;
    lVar3 = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length,(MethodInfo *)0x0);
    }
  }
  if (local_71 != false) {
    System_Threading_Monitor__Exit(local_70,(MethodInfo *)0x0);
  }
  return lVar3 == 0;
}


// ExitGames.Client.Photon.SupportClass$$WriteStackTrace
// il2cpp: void ExitGames_Client_Photon_SupportClass__WriteStackTrace (System_Exception_o* throwable, System_IO_TextWriter_o* stream, const MethodInfo* method);
// 0x5784320

void ExitGames_Client_Photon_SupportClass__WriteStackTrace
               (System_Exception_o *throwable,System_IO_TextWriter_o *stream,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (stream == (System_IO_TextWriter_o *)0x0) {
    if (throwable != (System_Exception_o *)0x0) {
      pSVar1 = (*(throwable->klass->vtable)._3_ToString.methodPtr)
                         (throwable,(throwable->klass->vtable)._3_ToString.method);
      System_Diagnostics_Debug__WriteLine(pSVar1,(MethodInfo *)0x0);
      pSVar1 = (*(throwable->klass->vtable)._9_get_StackTrace.methodPtr)
                         (throwable,(throwable->klass->vtable)._9_get_StackTrace.method);
      System_Diagnostics_Debug__WriteLine(pSVar1,(MethodInfo *)0x0);
      return;
    }
  }
  else if (throwable != (System_Exception_o *)0x0) {
    pSVar1 = (*(throwable->klass->vtable)._3_ToString.methodPtr)
                       (throwable,(throwable->klass->vtable)._3_ToString.method);
    (*(stream->klass->vtable)._21_WriteLine.methodPtr)
              (stream,pSVar1,(stream->klass->vtable)._21_WriteLine.method);
    pSVar1 = (*(throwable->klass->vtable)._9_get_StackTrace.methodPtr)
                       (throwable,(throwable->klass->vtable)._9_get_StackTrace.method);
    (*(stream->klass->vtable)._21_WriteLine.methodPtr)
              (stream,pSVar1,(stream->klass->vtable)._21_WriteLine.method);
    (*(stream->klass->vtable)._10_Flush.methodPtr)(stream,(stream->klass->vtable)._10_Flush.method);
    return;
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.SupportClass$$WriteStackTrace
// il2cpp: void ExitGames_Client_Photon_SupportClass__WriteStackTrace (System_Exception_o* throwable, const MethodInfo* method);
// 0x5784400
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5784420: test rbx, rbx
// asm:   0x5784423: je 0x5784490

void ExitGames_Client_Photon_SupportClass__WriteStackTrace_5684400
               (System_Exception_o *throwable,MethodInfo *method)

{
  uint32_t uVar1;
  System_String_o *pSVar2;
  
  if (Il2CppMethodInitialized_075449eb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    Il2CppMethodInitialized_075449eb = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
  }
  if (throwable == (System_Exception_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar2 = (*(throwable->klass->vtable)._3_ToString.methodPtr)
                     (throwable,(throwable->klass->vtable)._3_ToString.method);
  System_Diagnostics_Debug__WriteLine(pSVar2,(MethodInfo *)0x0);
  pSVar2 = (*(throwable->klass->vtable)._9_get_StackTrace.methodPtr)
                     (throwable,(throwable->klass->vtable)._9_get_StackTrace.method);
  System_Diagnostics_Debug__WriteLine(pSVar2,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.SupportClass$$DictionaryToString
// il2cpp: System_String_o* ExitGames_Client_Photon_SupportClass__DictionaryToString (System_Collections_IDictionary_o* dictionary, bool includeTypes, const MethodInfo* method);
// 0x57844a0
// eh: try 0x578479a..0x5785390 -> pad 0x57853db (+73 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5785438..0x578543d -> pad 0x5785442 cleanup
// eh: try 0x5785445..0x578544f -> pad 0x5785457 catch (...) [compiler noexcept guard]
// asm: 93 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x578470d: nop dword ptr [rax]
// asm:   0x5784b7d: nop dword ptr [rax]
// asm:   0x5784cbf: mov r15, rax
// asm:   0x578501f: nop 
// asm:   0x5785320: mov rdi, rbp
// asm:   0x5785323: mov rsi, rbx
// asm:   0x5785326: call 0x30d6890  ; il2cpp_codegen_raise_invalid_cast_exception()
// asm:   0x5785365: mov rdi, rbp
// asm:   0x5785368: mov rsi, rbx
// asm:   0x578536b: call 0x30d6890  ; il2cpp_codegen_raise_invalid_cast_exception()
// asm:   0x5785390: jmp 0x578540b
// asm:   0x5785392: jmp 0x5785418
// asm:   0x5785397: jmp 0x578540b
// asm:   0x5785399: jmp 0x578540b
// asm:   0x578539b: jmp 0x578540b
// asm:   0x578539d: jmp 0x578540b
// asm:   0x578539f: jmp 0x578540b
// asm:   0x57853a1: jmp 0x578540b
// asm:   0x57853a3: jmp 0x578540b
// asm:   0x57853a5: jmp 0x578540b
// asm:   0x57853a7: jmp 0x578540b
// asm:   0x57853a9: jmp 0x578540b
// asm:   0x57853ab: jmp 0x578540b
// asm:   0x57853ad: jmp 0x578540b
// asm:   0x57853af: jmp 0x578540b
// asm:   0x57853b1: jmp 0x578540b
// asm:   0x57853b3: jmp 0x578540b
// asm:   0x57853b5: jmp 0x578540b
// asm:   0x57853b7: jmp 0x578540b
// asm:   0x57853b9: jmp 0x578540b
// asm:   0x57853bb: jmp 0x578540b
// asm:   0x57853bd: jmp 0x5785418
// asm:   0x57853bf: jmp 0x578540b
// asm:   0x57853c1: jmp 0x578540b
// asm:   0x57853c3: jmp 0x578540b
// asm:   0x57853c5: jmp 0x578540b
// asm:   0x57853c7: jmp 0x578540b
// asm:   0x57853c9: jmp 0x578540b
// asm:   0x57853cb: jmp 0x578540b
// asm:   0x57853cd: jmp 0x578540b
// asm:   0x57853cf: jmp 0x578540b
// asm:   0x57853d1: jmp 0x5785418
// asm:   0x57853d3: jmp 0x578540b
// asm:   0x57853d5: jmp 0x578540b
// asm:   0x57853d7: jmp 0x578540b
// asm:   0x57853d9: jmp 0x578540b
// asm:   0x57853db: jmp 0x5785418
// asm:   0x57853dd: jmp 0x5785418
// asm:   0x57853df: jmp 0x578540b
// asm:   0x57853e1: jmp 0x578540b
// asm:   0x57853e3: jmp 0x5785418
// asm:   0x57853e5: jmp 0x578540b
// asm:   0x57853e7: jmp 0x578540b
// asm:   0x57853e9: jmp 0x578540b
// asm:   0x57853eb: jmp 0x578540b
// asm:   0x57853ed: jmp 0x578540b
// asm:   0x57853ef: jmp 0x578540b
// asm:   0x57853f1: jmp 0x578540b
// asm:   0x57853f3: jmp 0x578540b
// asm:   0x57853f5: jmp 0x578540b
// asm:   0x57853f7: jmp 0x578540b
// asm:   0x57853f9: jmp 0x578540b
// asm:   0x57853fb: jmp 0x5785418
// asm:   0x57853fd: jmp 0x578540b
// asm:   0x57853ff: jmp 0x5785418
// asm:   0x5785401: jmp 0x5785418
// asm:   0x5785403: jmp 0x578540b
// asm:   0x5785405: jmp 0x578540b
// asm:   0x5785407: jmp 0x578540b
// asm:   0x5785409: jmp 0x578540b
// asm:   0x578540b: mov rbx, rax
// asm:   0x578540e: mov r15, qword ptr [rsp]
// asm:   0x5785412: jmp 0x578541b
// asm:   0x5785414: jmp 0x5785418
// asm:   0x5785416: jmp 0x5785418
// asm:   0x5785418: mov rbx, rax
// asm:   0x578541b: cmp edx, 1
// asm:   0x578541e: jne 0x5785445
// asm:   0x5785420: mov rdi, rbx
// asm:   0x5785423: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5785428: mov rcx, qword ptr [rax]
// asm:   0x578542b: mov qword ptr [rsp + 0x20], rcx
// asm:   0x5785430: mov qword ptr [rsp + 0x30], rcx
// asm:   0x5785435: xor r14d, r14d
// asm:   0x5785438: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x578543d: jmp 0x5785201
// asm:   0x5785442: mov rbx, rax
// asm:   0x5785445: lea rdi, [rsp + 0x30]
// asm:   0x578544a: call 0x2fc9e50  ; il2cpp_runtime_helper_02fc9e50()
// asm:   0x578544f: mov rdi, rbx
// asm:   0x5785452: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5785457: mov rdi, rax
// asm:   0x578545a: call 0x2ab61e0  ; __clang_call_terminate()

System_String_o *
ExitGames_Client_Photon_SupportClass__DictionaryToString
          (System_Collections_IDictionary_o *dictionary,bool includeTypes,MethodInfo *method)

{
  byte bVar1;
  System_Collections_IDictionary_c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Il2CppClass *pIVar4;
  Il2CppType *pIVar5;
  Il2CppClass *pIVar6;
  bool bVar7;
  int32_t iVar8;
  System_Text_StringBuilder_o *__this;
  VirtualInvokeData *pVVar9;
  Il2CppObject *pIVar10;
  Il2CppObject *pIVar11;
  System_Type_o *left;
  System_String_o *pSVar12;
  System_Type_o *pSVar13;
  Il2CppObject *pIVar14;
  System_Object_array *args;
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *dictionary_00;
  System_String_array *value;
  ulong uVar15;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *extraout_RDX_03;
  MethodInfo *pMVar16;
  undefined7 in_register_00000031;
  long lVar17;
  Il2CppObject *local_68;
  undefined4 local_60;
  undefined4 local_5c;
  long local_58;
  Il2CppObject *local_50;
  undefined8 local_48;
  Il2CppObject **local_40;
  Il2CppObject **local_38;
  
  local_60 = (undefined4)CONCAT71(in_register_00000031,includeTypes);
  if (Il2CppMethodInitialized_075449ec == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_System_Collections_IDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeRef_ExitGames_Client_Photon_NonAllocDictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Text_StringBuilder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    il2cpp_codegen_initialize_runtime_metadata(&"{0}={1}");
    il2cpp_codegen_initialize_runtime_metadata(&"{");
    il2cpp_codegen_initialize_runtime_metadata(&"({0}){1}=({2}){3}");
    il2cpp_codegen_initialize_runtime_metadata(&"}");
    il2cpp_codegen_initialize_runtime_metadata(&"{{{0}}}");
    il2cpp_codegen_initialize_runtime_metadata(&"null");
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    il2cpp_codegen_initialize_runtime_metadata(&"byte[{0}]");
    il2cpp_codegen_initialize_runtime_metadata(&",");
    Il2CppMethodInitialized_075449ec = '\x01';
  }
  local_68 = (Il2CppObject *)0x0;
  local_50 = (Il2CppObject *)0x0;
  if (dictionary == (System_Collections_IDictionary_o *)0x0) {
    return "null";
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Text_StringBuilder);
  System_Text_StringBuilder___ctor(__this,(MethodInfo *)0x0);
  if (__this != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__Append_530ed80(__this,"{",(MethodInfo *)0x0);
    pSVar2 = dictionary->klass;
    uVar15 = (ulong)(pSVar2->_2).interface_offsets_count;
    if (uVar15 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      lVar17 = 0;
      do {
        if (*(System_Collections_IDictionary_c **)((long)&pIVar3->interfaceType + lVar17) ==
            TypeInfo_System_Collections_IDictionary) {
          pVVar9 = pSVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar17) + 2);
          goto label_057846d2;
        }
        lVar17 = lVar17 + 0x10;
      } while (uVar15 * 0x10 != lVar17);
    }
    pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)dictionary,(Il2CppClass *)TypeInfo_System_Collections_IDictionary,2);
label_057846d2:
    pIVar10 = (Il2CppObject *)(*pVVar9->methodPtr)((Il2CppObject *)dictionary,pVVar9->method);
    if (pIVar10 != (Il2CppObject *)0x0) {
      pIVar4 = pIVar10->klass;
      uVar15 = (ulong)(pIVar4->_2).interface_offsets_count;
      if (uVar15 != 0) {
        pIVar3 = (pIVar4->_1).interfaceOffsets;
        lVar17 = 0;
        do {
          if (*(System_Collections_IEnumerable_c **)((long)&pIVar3->interfaceType + lVar17) ==
              TypeInfo_System_Collections_IEnumerable) {
            pVVar9 = pIVar4->vtable + *(int *)((long)&pIVar3->offset + lVar17);
            goto label_05784741;
          }
          lVar17 = lVar17 + 0x10;
        } while (uVar15 * 0x10 != lVar17);
      }
      pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar10,(Il2CppClass *)TypeInfo_System_Collections_IEnumerable,0);
label_05784741:
      local_68 = (Il2CppObject *)(*pVVar9->methodPtr)(pIVar10,pVVar9->method);
      local_48 = 0;
      local_40 = &local_68;
      local_38 = &local_50;
      if (local_68 != (Il2CppObject *)0x0) {
        local_58 = 0;
        do {
          pIVar10 = local_68;
          pIVar4 = local_68->klass;
          uVar15 = (ulong)(pIVar4->_2).interface_offsets_count;
          if (uVar15 != 0) {
            pIVar3 = (pIVar4->_1).interfaceOffsets;
            lVar17 = 0;
            do {
              if (*(System_Collections_IEnumerator_c **)((long)&pIVar3->interfaceType + lVar17) ==
                  TypeInfo_System_Collections_IEnumerator) {
                pVVar9 = pIVar4->vtable + *(int *)((long)&pIVar3->offset + lVar17);
                goto label_05784823;
              }
              lVar17 = lVar17 + 0x10;
            } while (uVar15 * 0x10 != lVar17);
          }
          pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                             (local_68,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,0);
label_05784823:
          bVar7 = (*pVVar9->methodPtr)(pIVar10,pVVar9->method);
          pIVar10 = local_68;
          if (!bVar7) {
            pIVar10 = il2cpp_vm_Object_IsInst(local_68,(Il2CppClass *)TypeInfo_System_IDisposable);
            local_50 = pIVar10;
            if (pIVar10 == (Il2CppObject *)0x0) goto label_05785286;
            pIVar4 = pIVar10->klass;
            uVar15 = (ulong)(pIVar4->_2).interface_offsets_count;
            if (uVar15 == 0) goto label_0578525f;
            pIVar3 = (pIVar4->_1).interfaceOffsets;
            lVar17 = 0;
            goto label_05785250;
          }
          if (local_68 == (Il2CppObject *)0x0) {
            ThrowNullReferenceException();
          }
          pIVar4 = local_68->klass;
          uVar15 = (ulong)(pIVar4->_2).interface_offsets_count;
          if (uVar15 != 0) {
            pIVar3 = (pIVar4->_1).interfaceOffsets;
            lVar17 = 0;
            do {
              if (*(System_Collections_IEnumerator_c **)((long)&pIVar3->interfaceType + lVar17) ==
                  TypeInfo_System_Collections_IEnumerator) {
                pVVar9 = pIVar4->vtable + (*(int *)((long)&pIVar3->offset + lVar17) + 1);
                goto label_057848b7;
              }
              lVar17 = lVar17 + 0x10;
            } while (uVar15 * 0x10 != lVar17);
          }
          pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                             (local_68,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,1);
label_057848b7:
          pIVar10 = (*pVVar9->methodPtr)(pIVar10,pVVar9->method);
          iVar8 = System_Text_StringBuilder__get_Length(__this,(MethodInfo *)0x0);
          if (1 < iVar8) {
            System_Text_StringBuilder__Append_530ed80(__this,", ",(MethodInfo *)0x0);
          }
          pSVar2 = dictionary->klass;
          uVar15 = (ulong)(pSVar2->_2).interface_offsets_count;
          if (uVar15 != 0) {
            pIVar3 = (pSVar2->_1).interfaceOffsets;
            lVar17 = 0;
            do {
              if (*(System_Collections_IDictionary_c **)((long)&pIVar3->interfaceType + lVar17) ==
                  TypeInfo_System_Collections_IDictionary) {
                pVVar9 = pSVar2->vtable + *(int *)((long)&pIVar3->offset + lVar17);
                goto label_05784953;
              }
              lVar17 = lVar17 + 0x10;
            } while (uVar15 * 0x10 != lVar17);
          }
          pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                             ((Il2CppObject *)dictionary,
                              (Il2CppClass *)TypeInfo_System_Collections_IDictionary,0);
label_05784953:
          pIVar11 = (*pVVar9->methodPtr)((Il2CppObject *)dictionary,pIVar10,pVVar9->method);
          lVar17 = g_data_075566d8;
          if (pIVar11 == (Il2CppObject *)0x0) {
            if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init(g_data_075567a8);
            }
            left = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)(lVar17 + 0x20),(MethodInfo *)0x0);
            pSVar12 = "null";
          }
          else {
            pSVar2 = dictionary->klass;
            uVar15 = (ulong)(pSVar2->_2).interface_offsets_count;
            if (uVar15 != 0) {
              pIVar3 = (pSVar2->_1).interfaceOffsets;
              lVar17 = 0;
              do {
                if (*(System_Collections_IDictionary_c **)((long)&pIVar3->interfaceType + lVar17) ==
                    TypeInfo_System_Collections_IDictionary) {
                  pVVar9 = pSVar2->vtable + *(int *)((long)&pIVar3->offset + lVar17);
                  goto label_05784a13;
                }
                lVar17 = lVar17 + 0x10;
              } while (uVar15 * 0x10 != lVar17);
            }
            pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                               ((Il2CppObject *)dictionary,
                                (Il2CppClass *)TypeInfo_System_Collections_IDictionary,0);
label_05784a13:
            pIVar11 = (*pVVar9->methodPtr)((Il2CppObject *)dictionary,pIVar10,pVVar9->method);
            if (pIVar11 == (Il2CppObject *)0x0) {
              ThrowNullReferenceException();
            }
            left = System_Object__GetType(pIVar11,(MethodInfo *)0x0);
            pSVar2 = dictionary->klass;
            uVar15 = (ulong)(pSVar2->_2).interface_offsets_count;
            if (uVar15 != 0) {
              pIVar3 = (pSVar2->_1).interfaceOffsets;
              lVar17 = 0;
              do {
                if (*(System_Collections_IDictionary_c **)((long)&pIVar3->interfaceType + lVar17) ==
                    TypeInfo_System_Collections_IDictionary) {
                  pVVar9 = pSVar2->vtable + *(int *)((long)&pIVar3->offset + lVar17);
                  goto label_05784aa3;
                }
                lVar17 = lVar17 + 0x10;
              } while (uVar15 * 0x10 != lVar17);
            }
            pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                               ((Il2CppObject *)dictionary,
                                (Il2CppClass *)TypeInfo_System_Collections_IDictionary,0);
label_05784aa3:
            pIVar11 = (*pVVar9->methodPtr)((Il2CppObject *)dictionary,pIVar10,pVVar9->method);
            if (pIVar11 == (Il2CppObject *)0x0) {
              ThrowNullReferenceException();
            }
            pSVar12 = (System_String_o *)(*pIVar11->klass->vtable[3].methodPtr)(pIVar11);
          }
          pIVar5 = TypeRef_System_Collections_IDictionary;
          if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init(g_data_075567a8);
          }
          pSVar13 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar5,(MethodInfo *)0x0);
          bVar7 = System_Type__op_Equality(left,pSVar13,(MethodInfo *)0x0);
          pIVar5 = TypeRef_ExitGames_Client_Photon_Hashtable;
          if (bVar7) {
label_05784b52:
            pSVar2 = dictionary->klass;
            uVar15 = (ulong)(pSVar2->_2).interface_offsets_count;
            if (uVar15 != 0) {
              pIVar3 = (pSVar2->_1).interfaceOffsets;
              lVar17 = 0;
              do {
                if (*(System_Collections_IDictionary_c **)((long)&pIVar3->interfaceType + lVar17) ==
                    TypeInfo_System_Collections_IDictionary) {
                  pVVar9 = pSVar2->vtable + *(int *)((long)&pIVar3->offset + lVar17);
                  goto label_05784c63;
                }
                lVar17 = lVar17 + 0x10;
              } while (uVar15 * 0x10 != lVar17);
            }
            pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                               ((Il2CppObject *)dictionary,
                                (Il2CppClass *)TypeInfo_System_Collections_IDictionary,0);
label_05784c63:
            pIVar11 = (*pVVar9->methodPtr)((Il2CppObject *)dictionary,pIVar10,pVVar9->method);
            pMVar16 = extraout_RDX;
            if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
              pMVar16 = extraout_RDX_00;
            }
            pSVar2 = TypeInfo_System_Collections_IDictionary;
            if (pIVar11 == (Il2CppObject *)0x0) {
              pIVar14 = (Il2CppObject *)0x0;
            }
            else {
              pIVar14 = il2cpp_vm_Object_IsInst
                                  (pIVar11,(Il2CppClass *)TypeInfo_System_Collections_IDictionary);
              pMVar16 = extraout_RDX_01;
              if (pIVar14 == (Il2CppObject *)0x0) {
                il2cpp_codegen_raise_invalid_cast_exception(pIVar11,pSVar2);
              }
            }
            pSVar12 = ExitGames_Client_Photon_SupportClass__DictionaryToString
                                ((System_Collections_IDictionary_o *)pIVar14,true,pMVar16);
label_05784cc2:
            if ((byte)local_60 == '\0') {
              System_Text_StringBuilder__AppendFormat_5310690
                        (__this,"{0}={1}",pIVar10,(Il2CppObject *)pSVar12,(MethodInfo *)0x0);
            }
            else {
              args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
              if (pIVar10 == (Il2CppObject *)0x0) {
                ThrowNullReferenceException();
              }
              pSVar13 = System_Object__GetType(pIVar10,(MethodInfo *)0x0);
              if (pSVar13 == (System_Type_o *)0x0) {
                ThrowNullReferenceException();
              }
              pIVar11 = (Il2CppObject *)
                        (*(pSVar13->klass->vtable)._8_unknown.methodPtr)
                                  (pSVar13,(pSVar13->klass->vtable)._8_unknown.method);
              if (args == (System_Object_array *)0x0) {
                ThrowNullReferenceException();
              }
              if ((pIVar11 != (Il2CppObject *)0x0) &&
                 (pIVar14 = il2cpp_vm_Object_IsInst(pIVar11,(((args->obj).klass)->_1).element_class),
                 pIVar14 == (Il2CppObject *)0x0)) {
                pIVar10 = il2cpp_codegen_get_array_type_mismatch_exception();
                il2cpp_codegen_raise_exception(pIVar10,(MethodInfo *)0x0);
              }
              if ((int)args->max_length == 0) {
                ThrowIndexOutOfRangeException();
              }
              args->m_Items[0] = pIVar11;
              Il2CppCodeGenWriteBarrier(args->m_Items);
              pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((args->obj).klass)->_1).element_class);
              if (pIVar11 == (Il2CppObject *)0x0) {
                pIVar10 = il2cpp_codegen_get_array_type_mismatch_exception();
                il2cpp_codegen_raise_exception(pIVar10,(MethodInfo *)0x0);
              }
              if ((args->max_length & 0xfffffffe) == 0) {
                ThrowIndexOutOfRangeException();
              }
              args->m_Items[1] = pIVar10;
              Il2CppCodeGenWriteBarrier(args->m_Items + 1);
              if (left == (System_Type_o *)0x0) {
                ThrowNullReferenceException();
              }
              pIVar10 = (Il2CppObject *)
                        (*(left->klass->vtable)._8_unknown.methodPtr)
                                  (left,(left->klass->vtable)._8_unknown.method);
              if ((pIVar10 != (Il2CppObject *)0x0) &&
                 (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((args->obj).klass)->_1).element_class),
                 pIVar11 == (Il2CppObject *)0x0)) {
                pIVar10 = il2cpp_codegen_get_array_type_mismatch_exception();
                il2cpp_codegen_raise_exception(pIVar10,(MethodInfo *)0x0);
              }
              if ((uint)args->max_length < 3) {
                ThrowIndexOutOfRangeException();
              }
              args->m_Items[2] = pIVar10;
              Il2CppCodeGenWriteBarrier(args->m_Items + 2);
              if ((pSVar12 != (System_String_o *)0x0) &&
                 (pIVar10 = il2cpp_vm_Object_IsInst
                                      ((Il2CppObject *)pSVar12,(((args->obj).klass)->_1).element_class),
                 pIVar10 == (Il2CppObject *)0x0)) {
                pIVar10 = il2cpp_codegen_get_array_type_mismatch_exception();
                il2cpp_codegen_raise_exception(pIVar10,(MethodInfo *)0x0);
              }
              if ((args->max_length & 0xfffffffc) == 0) {
                ThrowIndexOutOfRangeException();
              }
              args->m_Items[3] = (Il2CppObject *)pSVar12;
              Il2CppCodeGenWriteBarrier(args->m_Items + 3);
              System_Text_StringBuilder__AppendFormat_53106f0
                        (__this,"({0}){1}=({2}){3}",args,(MethodInfo *)0x0);
            }
          }
          else {
            if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init(g_data_075567a8);
            }
            pSVar13 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar5,(MethodInfo *)0x0);
            bVar7 = System_Type__op_Equality(left,pSVar13,(MethodInfo *)0x0);
            pIVar5 = TypeRef_ExitGames_Client_Photon_NonAllocDictionary_byte_object;
            if (bVar7) goto label_05784b52;
            if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init(g_data_075567a8);
            }
            pSVar13 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar5,(MethodInfo *)0x0);
            bVar7 = System_Type__op_Equality(left,pSVar13,(MethodInfo *)0x0);
            pIVar5 = TypeRef_string_array;
            if (bVar7) {
              pSVar2 = dictionary->klass;
              uVar15 = (ulong)(pSVar2->_2).interface_offsets_count;
              if (uVar15 != 0) {
                pIVar3 = (pSVar2->_1).interfaceOffsets;
                lVar17 = 0;
                do {
                  if (*(System_Collections_IDictionary_c **)((long)&pIVar3->interfaceType + lVar17) ==
                      TypeInfo_System_Collections_IDictionary) {
                    pVVar9 = pSVar2->vtable + *(int *)((long)&pIVar3->offset + lVar17);
                    goto label_05784f9a;
                  }
                  lVar17 = lVar17 + 0x10;
                } while (uVar15 * 0x10 != lVar17);
              }
              pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                                 ((Il2CppObject *)dictionary,
                                  (Il2CppClass *)TypeInfo_System_Collections_IDictionary,0);
label_05784f9a:
              dictionary_00 =
                   (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)
                   (*pVVar9->methodPtr)((Il2CppObject *)dictionary,pIVar10,pVVar9->method);
              pMVar16 = extraout_RDX_02;
              if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
                il2cpp_codegen_runtime_class_init
                          ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
                pMVar16 = extraout_RDX_03;
              }
              if (dictionary_00 != (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
                bVar1 = (TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object->_2).
                        typeHierarchyDepth;
                if (((dictionary_00->klass->_2).typeHierarchyDepth < bVar1) ||
                   ((dictionary_00->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
                    (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object)) {
                  il2cpp_codegen_raise_invalid_cast_exception(dictionary_00);
                }
              }
              pSVar12 = ExitGames_Client_Photon_SupportClass__DictionaryToString_5685460
                                  (dictionary_00,true,pMVar16);
              goto label_05784cc2;
            }
            if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init(g_data_075567a8);
            }
            pSVar13 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar5,(MethodInfo *)0x0);
            bVar7 = System_Type__op_Equality(left,pSVar13,(MethodInfo *)0x0);
            pIVar5 = TypeRef_byte_array;
            if (bVar7) {
              pSVar2 = dictionary->klass;
              uVar15 = (ulong)(pSVar2->_2).interface_offsets_count;
              if (uVar15 != 0) {
                pIVar3 = (pSVar2->_1).interfaceOffsets;
                lVar17 = 0;
                do {
                  if (*(System_Collections_IDictionary_c **)((long)&pIVar3->interfaceType + lVar17) ==
                      TypeInfo_System_Collections_IDictionary) {
                    pVVar9 = pSVar2->vtable + *(int *)((long)&pIVar3->offset + lVar17);
                    goto label_0578505a;
                  }
                  lVar17 = lVar17 + 0x10;
                } while (uVar15 * 0x10 != lVar17);
              }
              pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                                 ((Il2CppObject *)dictionary,
                                  (Il2CppClass *)TypeInfo_System_Collections_IDictionary,0);
label_0578505a:
              pIVar11 = (*pVVar9->methodPtr)((Il2CppObject *)dictionary,pIVar10,pVVar9->method);
              pSVar12 = ",";
              pIVar4 = TypeInfo_string_array;
              if (pIVar11 == (Il2CppObject *)0x0) {
                value = (System_String_array *)0x0;
              }
              else {
                value = (System_String_array *)il2cpp_vm_Object_IsInst(pIVar11,TypeInfo_string_array);
                if (value == (System_String_array *)0x0) {
                  il2cpp_codegen_raise_invalid_cast_exception(pIVar11,pIVar4);
                }
              }
              pSVar12 = System_String__Join(pSVar12,value,(MethodInfo *)0x0);
              pSVar12 = System_String__Format("{{{0}}}",(Il2CppObject *)pSVar12,(MethodInfo *)0x0)
              ;
              goto label_05784cc2;
            }
            if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init(g_data_075567a8);
            }
            pSVar13 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar5,(MethodInfo *)0x0);
            bVar7 = System_Type__op_Equality(left,pSVar13,(MethodInfo *)0x0);
            pSVar2 = dictionary->klass;
            uVar15 = (ulong)(pSVar2->_2).interface_offsets_count;
            if (bVar7) {
              if (uVar15 != 0) {
                pIVar3 = (pSVar2->_1).interfaceOffsets;
                lVar17 = 0;
                do {
                  if (*(System_Collections_IDictionary_c **)((long)&pIVar3->interfaceType + lVar17) ==
                      TypeInfo_System_Collections_IDictionary) {
                    pVVar9 = pSVar2->vtable + *(int *)((long)&pIVar3->offset + lVar17);
                    goto label_057850d4;
                  }
                  lVar17 = lVar17 + 0x10;
                } while (uVar15 * 0x10 != lVar17);
              }
              pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                                 ((Il2CppObject *)dictionary,
                                  (Il2CppClass *)TypeInfo_System_Collections_IDictionary,0);
label_057850d4:
              pIVar11 = (*pVVar9->methodPtr)((Il2CppObject *)dictionary,pIVar10,pVVar9->method);
              pIVar4 = TypeInfo_byte_array;
              if (pIVar11 == (Il2CppObject *)0x0) {
                ThrowNullReferenceException();
              }
              pIVar14 = il2cpp_vm_Object_IsInst(pIVar11,TypeInfo_byte_array);
              pIVar6 = TypeInfo_byte_array;
              if (pIVar14 == (Il2CppObject *)0x0) {
                il2cpp_codegen_raise_invalid_cast_exception(pIVar11,pIVar4);
              }
              pIVar14 = il2cpp_vm_Object_IsInst(pIVar11,TypeInfo_byte_array);
              if (pIVar14 == (Il2CppObject *)0x0) {
                il2cpp_codegen_raise_invalid_cast_exception(pIVar11,pIVar6);
              }
              local_5c = *(undefined4 *)&pIVar14[1].monitor;
              pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,&local_5c);
              pSVar12 = System_String__Format("byte[{0}]",pIVar11,(MethodInfo *)0x0);
              goto label_05784cc2;
            }
            if (uVar15 != 0) {
              pIVar3 = (pSVar2->_1).interfaceOffsets;
              lVar17 = 0;
              do {
                if (*(System_Collections_IDictionary_c **)((long)&pIVar3->interfaceType + lVar17) ==
                    TypeInfo_System_Collections_IDictionary) {
                  pVVar9 = pSVar2->vtable + *(int *)((long)&pIVar3->offset + lVar17);
                  goto label_05785172;
                }
                lVar17 = lVar17 + 0x10;
              } while (uVar15 * 0x10 != lVar17);
            }
            pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                               ((Il2CppObject *)dictionary,
                                (Il2CppClass *)TypeInfo_System_Collections_IDictionary,0);
label_05785172:
            pIVar11 = (*pVVar9->methodPtr)((Il2CppObject *)dictionary,pIVar10,pVVar9->method);
            if (pIVar11 == (Il2CppObject *)0x0) goto label_05784cc2;
            pIVar4 = pIVar11->klass;
            bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper->_2).typeHierarchyDepth;
            if (((pIVar4->_2).typeHierarchyDepth < bVar1) ||
               ((pIVar4->_2).typeHierarchy[(ulong)bVar1 - 1] !=
                (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper))
            goto label_05784cc2;
            pIVar11 = (Il2CppObject *)
                      (*pIVar4->vtable[8].methodPtr)(pIVar11,(ulong)(byte)local_60,pIVar4->vtable[8].method);
            System_Text_StringBuilder__AppendFormat_5310690
                      (__this,"{0}={1}",pIVar10,pIVar11,(MethodInfo *)0x0);
          }
        } while (local_68 != (Il2CppObject *)0x0);
      }
      ThrowNullReferenceException();
    }
  }
  ThrowNullReferenceException();
  while (lVar17 = lVar17 + 0x10, uVar15 * 0x10 != lVar17) {
label_05785250:
    if (*(System_IDisposable_c **)((long)&pIVar3->interfaceType + lVar17) == TypeInfo_System_IDisposable) {
      pVVar9 = pIVar4->vtable + *(int *)((long)&pIVar3->offset + lVar17);
      goto label_0578527d;
    }
  }
label_0578525f:
  pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar10,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0578527d:
  (*pVVar9->methodPtr)(pIVar10,pVVar9->method);
label_05785286:
  if (local_58 != 0) {
    il2cpp_codegen_rethrow();
  }
  System_Text_StringBuilder__Append_530ed80(__this,"}",(MethodInfo *)0x0);
  pSVar12 = (*(__this->klass->vtable)._3_ToString.methodPtr)
                      (__this,(__this->klass->vtable)._3_ToString.method);
  return pSVar12;
}


// ExitGames.Client.Photon.SupportClass$$DictionaryToString
// il2cpp: System_String_o* ExitGames_Client_Photon_SupportClass__DictionaryToString (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o* dictionary, bool includeTypes, const MethodInfo* method);
// 0x5785460
// eh: try 0x57856a3..0x5785e90 -> pad 0x5785f04 (+69 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5785f2d..0x5785f32 -> pad 0x5785f57 cleanup
// eh: try 0x5785f5a..0x5785f64 -> pad 0x5785f6c catch (...) [compiler noexcept guard]
// asm: 108 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x578589f: mov r14, rax
// asm:   0x5785a60: mov byte ptr [rsp + 8], r13b
// asm:   0x5785a65: lea rax, [rip + 0x1dd0c5c]
// asm:   0x5785a6c: mov rdi, qword ptr [rax + 0x18]
// asm:   0x5785a70: lea rsi, [rsp + 8]
// asm:   0x5785a75: call 0x30d6260  ; il2cpp_runtime_helper_030d6260()
// asm:   0x5785a7a: lea rcx, [rip + 0x1b784ff]  ; "{0}={1}"
// asm:   0x5785a81: mov rsi, qword ptr [rcx]
// asm:   0x5785a84: mov rdi, qword ptr [rsp]
// asm:   0x5785a88: mov rdx, rax
// asm:   0x5785a8b: mov rcx, r14
// asm:   0x5785a8e: xor r8d, r8d
// asm:   0x5785a91: call 0x5410690  ; System_Text_StringBuilder__AppendFormat()
// asm:   0x5785a96: jmp 0x5785690
// asm:   0x5785e16: mov rdi, rbx
// asm:   0x5785e19: mov rsi, rbp
// asm:   0x5785e1c: call 0x30d6890  ; il2cpp_codegen_raise_invalid_cast_exception()
// asm:   0x5785e65: mov rdi, rbp
// asm:   0x5785e68: mov rsi, rbx
// asm:   0x5785e6b: call 0x30d6890  ; il2cpp_codegen_raise_invalid_cast_exception()
// asm:   0x5785e90: jmp 0x5785f11
// asm:   0x5785e92: jmp 0x5785f04
// asm:   0x5785e94: jmp 0x5785f04
// asm:   0x5785e96: jmp 0x5785f11
// asm:   0x5785e98: jmp 0x5785f11
// asm:   0x5785e9a: jmp 0x5785f11
// asm:   0x5785e9c: jmp 0x5785f11
// asm:   0x5785e9e: jmp 0x5785f11
// asm:   0x5785ea0: jmp 0x5785f11
// asm:   0x5785ea2: jmp 0x5785f11
// asm:   0x5785ea4: jmp 0x5785f11
// asm:   0x5785ea6: jmp 0x5785f11
// asm:   0x5785ea8: jmp 0x5785f11
// asm:   0x5785eaa: jmp 0x5785f11
// asm:   0x5785eac: jmp 0x5785f11
// asm:   0x5785eae: jmp 0x5785f11
// asm:   0x5785eb0: jmp 0x5785f11
// asm:   0x5785eb2: jmp 0x5785f11
// asm:   0x5785eb4: jmp 0x5785f11
// asm:   0x5785eb6: jmp 0x5785f11
// asm:   0x5785eb8: jmp 0x5785f11
// asm:   0x5785eba: jmp 0x5785f11
// asm:   0x5785ebc: jmp 0x5785f04
// asm:   0x5785ebe: jmp 0x5785f11
// asm:   0x5785ec0: jmp 0x5785f11
// asm:   0x5785ec2: jmp 0x5785f11
// asm:   0x5785ec4: jmp 0x5785f11
// asm:   0x5785ec6: jmp 0x5785f11
// asm:   0x5785ec8: jmp 0x5785f11
// asm:   0x5785eca: jmp 0x5785f11
// asm:   0x5785ecc: jmp 0x5785f11
// asm:   0x5785ece: jmp 0x5785f11
// asm:   0x5785ed0: jmp 0x5785f04
// asm:   0x5785ed2: jmp 0x5785f11
// asm:   0x5785ed4: jmp 0x5785f11
// asm:   0x5785ed6: jmp 0x5785f11
// asm:   0x5785ed8: jmp 0x5785f11
// asm:   0x5785eda: jmp 0x5785f11
// asm:   0x5785edc: jmp 0x5785f11
// asm:   0x5785ede: jmp 0x5785f04
// asm:   0x5785ee0: jmp 0x5785f11
// asm:   0x5785ee2: jmp 0x5785f11
// asm:   0x5785ee4: jmp 0x5785f11
// asm:   0x5785ee6: jmp 0x5785f04
// asm:   0x5785ee8: jmp 0x5785f04
// asm:   0x5785eea: jmp 0x5785f11
// asm:   0x5785eec: jmp 0x5785f11
// asm:   0x5785eee: jmp 0x5785f04
// asm:   0x5785ef0: jmp 0x5785f11
// asm:   0x5785ef2: jmp 0x5785f11
// asm:   0x5785ef4: jmp 0x5785f11
// asm:   0x5785ef6: jmp 0x5785f11
// asm:   0x5785ef8: jmp 0x5785f04
// asm:   0x5785efa: jmp 0x5785f04
// asm:   0x5785efc: jmp 0x5785f04
// asm:   0x5785efe: jmp 0x5785f11
// asm:   0x5785f00: jmp 0x5785f11
// asm:   0x5785f02: jmp 0x5785f11
// asm:   0x5785f04: mov rbx, rax
// asm:   0x5785f07: jmp 0x5785f18
// asm:   0x5785f09: jmp 0x5785f11
// asm:   0x5785f0b: jmp 0x5785f11
// asm:   0x5785f0d: jmp 0x5785f11
// asm:   0x5785f0f: jmp 0x5785f11
// asm:   0x5785f11: mov rbx, rax
// asm:   0x5785f14: mov rbp, qword ptr [rsp]
// asm:   0x5785f18: cmp edx, 1
// asm:   0x5785f1b: jne 0x5785f5a
// asm:   0x5785f1d: mov rdi, rbx
// asm:   0x5785f20: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5785f25: mov rbx, qword ptr [rax]
// asm:   0x5785f28: mov qword ptr [rsp + 0x38], rbx
// asm:   0x5785f2d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5785f32: lea rax, [rip + 0x1b0be67]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte_object_Dispose
// asm:   0x5785f39: mov rsi, qword ptr [rax]
// asm:   0x5785f3c: lea rdi, [rsp + 0x20]
// asm:   0x5785f41: call 0x522eda0  ; ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___Dispose()
// asm:   0x5785f46: test rbx, rbx
// asm:   0x5785f49: je 0x5785da6
// asm:   0x5785f4f: mov rdi, rbx
// asm:   0x5785f52: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5785f57: mov rbx, rax
// asm:   0x5785f5a: lea rdi, [rsp + 0x38]
// asm:   0x5785f5f: call 0x2fc9ef0  ; il2cpp_runtime_helper_02fc9ef0()
// asm:   0x5785f64: mov rdi, rbx
// asm:   0x5785f67: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5785f6c: mov rdi, rax
// asm:   0x5785f6f: call 0x2ab61e0  ; __clang_call_terminate()

System_String_o *
ExitGames_Client_Photon_SupportClass__DictionaryToString_5685460
          (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *dictionary,bool includeTypes,
          MethodInfo *method)

{
  byte bVar1;
  Il2CppType *pIVar2;
  Il2CppClass *pIVar3;
  Il2CppClass *pIVar4;
  System_Collections_IDictionary_c *pSVar5;
  long lVar6;
  bool bVar7;
  uint8_t key;
  int32_t iVar8;
  System_Text_StringBuilder_o *__this;
  Il2CppObject *pIVar9;
  System_Type_o *left;
  System_String_o *pSVar10;
  System_Type_o *pSVar11;
  Il2CppObject *pIVar12;
  System_Object_array *args;
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *dictionary_00;
  System_String_array *value;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *extraout_RDX_03;
  MethodInfo *pMVar13;
  undefined7 in_register_00000031;
  ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o EVar14;
  undefined4 local_80;
  uint8_t local_79;
  ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *local_78;
  undefined4 local_6c;
  ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__Fields local_68;
  undefined8 local_50;
  ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__Fields *local_48;
  ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__Fields local_40;
  
  local_6c = (undefined4)CONCAT71(in_register_00000031,includeTypes);
  local_78 = dictionary;
  if (Il2CppMethodInitialized_075449ed == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_System_Collections_IDictionary);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IDictionary);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte_object_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte_object_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte_object_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte_object_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Keys);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeRef_ExitGames_Client_Photon_NonAllocDictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Text_StringBuilder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeRef_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    il2cpp_codegen_initialize_runtime_metadata(&"{0}={1}");
    il2cpp_codegen_initialize_runtime_metadata(&"{");
    il2cpp_codegen_initialize_runtime_metadata(&"({0}){1}=({2}){3}");
    il2cpp_codegen_initialize_runtime_metadata(&"}");
    il2cpp_codegen_initialize_runtime_metadata(&"{{{0}}}");
    il2cpp_codegen_initialize_runtime_metadata(&"null");
    il2cpp_codegen_initialize_runtime_metadata(&", ");
    il2cpp_codegen_initialize_runtime_metadata(&"byte[{0}]");
    il2cpp_codegen_initialize_runtime_metadata(&",");
    Il2CppMethodInitialized_075449ed = '\x01';
  }
  local_68._index = 0;
  local_68._4_4_ = 0;
  local_68._dict = (ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)0x0;
  local_40._index = 0;
  local_40._4_4_ = 0;
  if (local_78 == (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
    pSVar10 = "null";
  }
  else {
    __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Text_StringBuilder);
    System_Text_StringBuilder___ctor(__this,(MethodInfo *)0x0);
    if (__this == (System_Text_StringBuilder_o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Text_StringBuilder__Append_530ed80(__this,"{",(MethodInfo *)0x0);
    EVar14 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Keys
                       (local_78,(MethodInfo_3CC17D0 *)
                                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Keys);
    local_40._dict = EVar14.fields._dict;
    local_40._index = EVar14.fields._index;
    EVar14 = ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___GetEnumerator
                       ((ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o *)&local_40,
                        (MethodInfo_512EC40 *)
                        MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte_object_GetEnumerator
                       );
    local_68._dict = EVar14.fields._dict;
    local_68._index = EVar14.fields._index;
    local_50 = 0;
    local_48 = &local_68;
label_05785699:
    bVar7 = ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___MoveNext
                      ((ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o *)&local_68,
                       (MethodInfo_512ED40 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte_object_MoveNext)
    ;
    if (bVar7) {
      key = ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___get_Current
                      ((ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o *)&local_68,
                       (MethodInfo_512ED00 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte_object_get_Current
                      );
      iVar8 = System_Text_StringBuilder__get_Length(__this,(MethodInfo *)0x0);
      if (1 < iVar8) {
        System_Text_StringBuilder__Append_530ed80(__this,", ",(MethodInfo *)0x0);
      }
      pIVar9 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item
                         (local_78,key,
                          (MethodInfo_3CC1B10 *)
                          MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Item);
      lVar6 = g_data_075566d8;
      if (pIVar9 == (Il2CppObject *)0x0) {
        if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(g_data_075567a8);
        }
        left = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)(lVar6 + 0x20),(MethodInfo *)0x0);
        pSVar10 = "null";
      }
      else {
        pIVar9 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item
                           (local_78,key,
                            (MethodInfo_3CC1B10 *)
                            MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Item);
        if (pIVar9 == (Il2CppObject *)0x0) {
          ThrowNullReferenceException();
        }
        left = System_Object__GetType(pIVar9,(MethodInfo *)0x0);
        pIVar9 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item
                           (local_78,key,
                            (MethodInfo_3CC1B10 *)
                            MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Item);
        if (pIVar9 == (Il2CppObject *)0x0) {
          ThrowNullReferenceException();
        }
        pSVar10 = (System_String_o *)(*pIVar9->klass->vtable[3].methodPtr)(pIVar9);
      }
      pIVar2 = TypeRef_System_Collections_IDictionary;
      if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init(g_data_075567a8);
      }
      pSVar11 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar2,(MethodInfo *)0x0);
      bVar7 = System_Type__op_Equality(left,pSVar11,(MethodInfo *)0x0);
      pIVar2 = TypeRef_ExitGames_Client_Photon_Hashtable;
      if (bVar7) {
label_05785831:
        pIVar9 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item
                           (local_78,key,
                            (MethodInfo_3CC1B10 *)
                            MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Item);
        pMVar13 = extraout_RDX;
        if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
          pMVar13 = extraout_RDX_00;
        }
        pSVar5 = TypeInfo_System_Collections_IDictionary;
        if (pIVar9 == (Il2CppObject *)0x0) {
          pIVar12 = (Il2CppObject *)0x0;
        }
        else {
          pIVar12 = il2cpp_vm_Object_IsInst(pIVar9,(Il2CppClass *)TypeInfo_System_Collections_IDictionary);
          pMVar13 = extraout_RDX_01;
          if (pIVar12 == (Il2CppObject *)0x0) {
            il2cpp_codegen_raise_invalid_cast_exception(pIVar9,pSVar5);
          }
        }
        pSVar10 = ExitGames_Client_Photon_SupportClass__DictionaryToString
                            ((System_Collections_IDictionary_o *)pIVar12,true,pMVar13);
      }
      else {
        if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(g_data_075567a8);
        }
        pSVar11 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar2,(MethodInfo *)0x0);
        bVar7 = System_Type__op_Equality(left,pSVar11,(MethodInfo *)0x0);
        pIVar2 = TypeRef_ExitGames_Client_Photon_NonAllocDictionary_byte_object;
        if (bVar7) goto label_05785831;
        if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(g_data_075567a8);
        }
        pSVar11 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar2,(MethodInfo *)0x0);
        bVar7 = System_Type__op_Equality(left,pSVar11,(MethodInfo *)0x0);
        pIVar2 = TypeRef_string_array;
        if (bVar7) {
          dictionary_00 =
               (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)
               ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item
                         (local_78,key,
                          (MethodInfo_3CC1B10 *)
                          MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Item);
          pMVar13 = extraout_RDX_02;
          if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
            pMVar13 = extraout_RDX_03;
          }
          if (dictionary_00 != (ExitGames_Client_Photon_NonAllocDictionary_byte__object__o *)0x0) {
            bVar1 = (TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object->_2).typeHierarchyDepth;
            if (((dictionary_00->klass->_2).typeHierarchyDepth < bVar1) ||
               ((dictionary_00->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
                (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object)) {
              il2cpp_codegen_raise_invalid_cast_exception(dictionary_00);
            }
          }
          pSVar10 = ExitGames_Client_Photon_SupportClass__DictionaryToString_5685460
                              (dictionary_00,true,pMVar13);
        }
        else {
          if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init(g_data_075567a8);
          }
          pSVar11 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar2,(MethodInfo *)0x0);
          bVar7 = System_Type__op_Equality(left,pSVar11,(MethodInfo *)0x0);
          pIVar2 = TypeRef_byte_array;
          if (bVar7) {
            pIVar9 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item
                               (local_78,key,
                                (MethodInfo_3CC1B10 *)
                                MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Item);
            pSVar10 = ",";
            pIVar3 = TypeInfo_string_array;
            if (pIVar9 == (Il2CppObject *)0x0) {
              value = (System_String_array *)0x0;
            }
            else {
              value = (System_String_array *)il2cpp_vm_Object_IsInst(pIVar9,TypeInfo_string_array);
              if (value == (System_String_array *)0x0) {
                il2cpp_codegen_raise_invalid_cast_exception(pIVar9,pIVar3);
              }
            }
            pSVar10 = System_String__Join(pSVar10,value,(MethodInfo *)0x0);
            pSVar10 = System_String__Format("{{{0}}}",(Il2CppObject *)pSVar10,(MethodInfo *)0x0);
          }
          else {
            if ((g_data_075567a8->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init(g_data_075567a8);
            }
            pSVar11 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar2,(MethodInfo *)0x0);
            bVar7 = System_Type__op_Equality(left,pSVar11,(MethodInfo *)0x0);
            if (bVar7) {
              pIVar9 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item
                                 (local_78,key,
                                  (MethodInfo_3CC1B10 *)
                                  MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Item);
              pIVar3 = TypeInfo_byte_array;
              if (pIVar9 == (Il2CppObject *)0x0) {
                ThrowNullReferenceException();
              }
              pIVar12 = il2cpp_vm_Object_IsInst(pIVar9,TypeInfo_byte_array);
              pIVar4 = TypeInfo_byte_array;
              if (pIVar12 == (Il2CppObject *)0x0) {
                il2cpp_codegen_raise_invalid_cast_exception(pIVar9,pIVar3);
              }
              pIVar12 = il2cpp_vm_Object_IsInst(pIVar9,TypeInfo_byte_array);
              if (pIVar12 == (Il2CppObject *)0x0) {
                il2cpp_codegen_raise_invalid_cast_exception(pIVar9,pIVar4);
              }
              local_80 = *(undefined4 *)&pIVar12[1].monitor;
              pIVar9 = il2cpp_vm_Object_Box(g_data_07556710,&local_80);
              pSVar10 = System_String__Format("byte[{0}]",pIVar9,(MethodInfo *)0x0);
            }
            else {
              pIVar9 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item
                                 (local_78,key,
                                  (MethodInfo_3CC1B10 *)
                                  MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_byte_object_get_Item);
              if (pIVar9 != (Il2CppObject *)0x0) {
                bVar1 = (TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper->_2).typeHierarchyDepth
                ;
                if ((bVar1 <= (pIVar9->klass->_2).typeHierarchyDepth) &&
                   ((pIVar9->klass->_2).typeHierarchy[(ulong)bVar1 - 1] ==
                    (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StructWrapping_StructWrapper)) {
                  local_80 = CONCAT31(local_80._1_3_,key);
                  pIVar12 = il2cpp_vm_Object_Box(g_data_075566e0,&local_80);
                  pIVar9 = (Il2CppObject *)
                           (*pIVar9->klass->vtable[8].methodPtr)
                                     (pIVar9,(ulong)(byte)local_6c,pIVar9->klass->vtable[8].method);
                  System_Text_StringBuilder__AppendFormat_5310690
                            (__this,"{0}={1}",pIVar12,pIVar9,(MethodInfo *)0x0);
                  goto label_05785699;
                }
              }
            }
          }
        }
      }
      if ((byte)local_6c == '\0') {
        local_80 = CONCAT31(local_80._1_3_,key);
        pIVar9 = il2cpp_vm_Object_Box(g_data_075566e0,&local_80);
        System_Text_StringBuilder__AppendFormat_5310690
                  (__this,"{0}={1}",pIVar9,(Il2CppObject *)pSVar10,(MethodInfo *)0x0);
      }
      else {
        args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
        local_80 = CONCAT31(local_80._1_3_,key);
        pIVar9 = il2cpp_vm_Object_Box(g_data_075566e0,&local_80);
        pSVar11 = System_Object__GetType(pIVar9,(MethodInfo *)0x0);
        if (pSVar11 == (System_Type_o *)0x0) {
          ThrowNullReferenceException();
        }
        pIVar9 = (Il2CppObject *)
                 (*(pSVar11->klass->vtable)._8_unknown.methodPtr)
                           (pSVar11,(pSVar11->klass->vtable)._8_unknown.method);
        if (args == (System_Object_array *)0x0) {
          ThrowNullReferenceException();
        }
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (pIVar12 = il2cpp_vm_Object_IsInst(pIVar9,(((args->obj).klass)->_1).element_class),
           pIVar12 == (Il2CppObject *)0x0)) {
          pIVar9 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar9,(MethodInfo *)0x0);
        }
        if ((int)args->max_length == 0) {
          ThrowIndexOutOfRangeException();
        }
        args->m_Items[0] = pIVar9;
        Il2CppCodeGenWriteBarrier(args->m_Items);
        local_79 = key;
        pIVar9 = il2cpp_vm_Object_Box(g_data_075566e0,&local_79);
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (pIVar12 = il2cpp_vm_Object_IsInst(pIVar9,(((args->obj).klass)->_1).element_class),
           pIVar12 == (Il2CppObject *)0x0)) {
          pIVar9 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar9,(MethodInfo *)0x0);
        }
        if ((args->max_length & 0xfffffffe) == 0) {
          ThrowIndexOutOfRangeException();
        }
        args->m_Items[1] = pIVar9;
        Il2CppCodeGenWriteBarrier(args->m_Items + 1);
        if (left == (System_Type_o *)0x0) {
          ThrowNullReferenceException();
        }
        pIVar9 = (Il2CppObject *)
                 (*(left->klass->vtable)._8_unknown.methodPtr)(left,(left->klass->vtable)._8_unknown.method);
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (pIVar12 = il2cpp_vm_Object_IsInst(pIVar9,(((args->obj).klass)->_1).element_class),
           pIVar12 == (Il2CppObject *)0x0)) {
          pIVar9 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar9,(MethodInfo *)0x0);
        }
        if ((uint)args->max_length < 3) {
          ThrowIndexOutOfRangeException();
        }
        args->m_Items[2] = pIVar9;
        Il2CppCodeGenWriteBarrier(args->m_Items + 2);
        if ((pSVar10 != (System_String_o *)0x0) &&
           (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar10,(((args->obj).klass)->_1).element_class),
           pIVar9 == (Il2CppObject *)0x0)) {
          pIVar9 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar9,(MethodInfo *)0x0);
        }
        if ((args->max_length & 0xfffffffc) == 0) {
          ThrowIndexOutOfRangeException();
        }
        args->m_Items[3] = (Il2CppObject *)pSVar10;
        Il2CppCodeGenWriteBarrier(args->m_Items + 3);
        System_Text_StringBuilder__AppendFormat_53106f0(__this,"({0}){1}=({2}){3}",args,(MethodInfo *)0x0);
      }
      goto label_05785699;
    }
    ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___Dispose
              ((ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o *)&local_68,
               (MethodInfo_512EDA0 *)
               MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte_object_Dispose);
    System_Text_StringBuilder__Append_530ed80(__this,"}",(MethodInfo *)0x0);
    pSVar10 = (*(__this->klass->vtable)._3_ToString.methodPtr)
                        (__this,(__this->klass->vtable)._3_ToString.method);
  }
  return pSVar10;
}


// ExitGames.Client.Photon.SupportClass$$HashtableToString
// il2cpp: System_String_o* ExitGames_Client_Photon_SupportClass__HashtableToString (ExitGames_Client_Photon_Hashtable_o* hash, const MethodInfo* method);
// 0x5785f80

System_String_o *
ExitGames_Client_Photon_SupportClass__HashtableToString
          (ExitGames_Client_Photon_Hashtable_o *hash,MethodInfo *method)

{
  uint32_t uVar1;
  System_String_o *pSVar2;
  MethodInfo *in_RDX;
  MethodInfo *extraout_RDX;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_075449ee == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    Il2CppMethodInitialized_075449ee = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor;
    in_RDX = extraout_RDX;
  }
  else {
    uVar1 = (TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    pSVar2 = ExitGames_Client_Photon_SupportClass__DictionaryToString
                       ((System_Collections_IDictionary_o *)hash,true,method_00);
    return pSVar2;
  }
  pSVar2 = ExitGames_Client_Photon_SupportClass__DictionaryToString
                     ((System_Collections_IDictionary_o *)hash,true,in_RDX);
  return pSVar2;
}


// ExitGames.Client.Photon.SupportClass$$ByteArrayToString
// il2cpp: System_String_o* ExitGames_Client_Photon_SupportClass__ByteArrayToString (System_Byte_array* list, int32_t length, const MethodInfo* method);
// 0x5785ff0

System_String_o *
ExitGames_Client_Photon_SupportClass__ByteArrayToString
          (System_Byte_array *list,int32_t length,MethodInfo *method)

{
  int iVar1;
  System_String_o *pSVar2;
  int length_00;
  
  if (list == (System_Byte_array *)0x0) {
    return (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
  }
  iVar1 = (int)list->max_length;
  length_00 = length;
  if (iVar1 < length) {
    length_00 = iVar1;
  }
  if (length < 0) {
    length_00 = iVar1;
  }
  pSVar2 = System_BitConverter__ToString(list,0,length_00,(MethodInfo *)0x0);
  return pSVar2;
}


// ExitGames.Client.Photon.SupportClass$$InitializeTable
// il2cpp: System_UInt32_array* ExitGames_Client_Photon_SupportClass__InitializeTable (uint32_t polynomial, const MethodInfo* method);
// 0x5786030
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57861b3: nop word ptr cs:[rax + rax]

System_UInt32_array *
ExitGames_Client_Photon_SupportClass__InitializeTable(uint32_t polynomial,MethodInfo *method)

{
  uint32_t *puVar1;
  System_UInt32_array *pSVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  if (Il2CppMethodInitialized_075449ef == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_uint_array);
    Il2CppMethodInitialized_075449ef = '\x01';
  }
  pSVar2 = (System_UInt32_array *)SZArrayNew(TypeInfo_uint_array,0x100);
  if (pSVar2 == (System_UInt32_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar3 = (ulong)(uint)pSVar2->max_length;
  uVar4 = 0xff;
  if (uVar3 < 0xff) {
    uVar4 = uVar3;
  }
  if (uVar4 < 4) {
    uVar4 = 0;
  }
  else {
    uVar4 = uVar4 + 1;
    uVar6 = 4;
    if ((uVar4 & 3) != 0) {
      uVar6 = (ulong)((uint)uVar4 & 3);
    }
    uVar4 = uVar4 - uVar6;
    uVar5 = 0;
    uVar7 = 1;
    uVar8 = 2;
    uVar9 = 3;
    uVar6 = 0;
    do {
      uVar10 = uVar7 >> 1 ^ (int)(uVar7 << 0x1f) >> 0x1f & polynomial;
      uVar13 = uVar9 >> 1 ^ (int)(uVar9 << 0x1f) >> 0x1f & polynomial;
      uVar11 = uVar10 >> 1 ^ (int)(uVar10 << 0x1f) >> 0x1f & polynomial;
      uVar12 = uVar8 >> 2 ^ (int)((uVar8 >> 1) << 0x1f) >> 0x1f & polynomial;
      uVar13 = uVar13 >> 1 ^ (int)(uVar13 << 0x1f) >> 0x1f & polynomial;
      uVar10 = uVar5 >> 3 ^ (int)((uVar5 >> 2) << 0x1f) >> 0x1f & polynomial;
      uVar11 = uVar11 >> 1 ^ (int)(uVar11 << 0x1f) >> 0x1f & polynomial;
      uVar12 = uVar12 >> 1 ^ (int)(uVar12 << 0x1f) >> 0x1f & polynomial;
      uVar13 = uVar13 >> 1 ^ (int)(uVar13 << 0x1f) >> 0x1f & polynomial;
      uVar10 = uVar10 >> 1 ^ (int)(uVar10 << 0x1f) >> 0x1f & polynomial;
      uVar11 = uVar11 >> 1 ^ (int)(uVar11 << 0x1f) >> 0x1f & polynomial;
      uVar12 = uVar12 >> 1 ^ (int)(uVar12 << 0x1f) >> 0x1f & polynomial;
      uVar13 = uVar13 >> 1 ^ (int)(uVar13 << 0x1f) >> 0x1f & polynomial;
      uVar10 = uVar10 >> 1 ^ (int)(uVar10 << 0x1f) >> 0x1f & polynomial;
      uVar11 = uVar11 >> 1 ^ (int)(uVar11 << 0x1f) >> 0x1f & polynomial;
      uVar12 = uVar12 >> 1 ^ (int)(uVar12 << 0x1f) >> 0x1f & polynomial;
      uVar13 = uVar13 >> 1 ^ (int)(uVar13 << 0x1f) >> 0x1f & polynomial;
      uVar10 = uVar10 >> 1 ^ (int)(uVar10 << 0x1f) >> 0x1f & polynomial;
      uVar11 = uVar11 >> 1 ^ (int)(uVar11 << 0x1f) >> 0x1f & polynomial;
      uVar12 = uVar12 >> 1 ^ (int)(uVar12 << 0x1f) >> 0x1f & polynomial;
      uVar13 = uVar13 >> 1 ^ (int)(uVar13 << 0x1f) >> 0x1f & polynomial;
      uVar10 = uVar10 >> 1 ^ (int)(uVar10 << 0x1f) >> 0x1f & polynomial;
      uVar11 = uVar11 >> 1 ^ (int)(uVar11 << 0x1f) >> 0x1f & polynomial;
      uVar12 = uVar12 >> 1 ^ (int)(uVar12 << 0x1f) >> 0x1f & polynomial;
      uVar13 = uVar13 >> 1 ^ (int)(uVar13 << 0x1f) >> 0x1f & polynomial;
      puVar1 = pSVar2->m_Items + uVar6;
      *puVar1 = uVar10 >> 1 ^ (int)(uVar10 << 0x1f) >> 0x1f & polynomial;
      puVar1[1] = uVar11 >> 1 ^ (int)(uVar11 << 0x1f) >> 0x1f & polynomial;
      puVar1[2] = uVar12 >> 1 ^ (int)(uVar12 << 0x1f) >> 0x1f & polynomial;
      puVar1[3] = uVar13 >> 1 ^ (int)(uVar13 << 0x1f) >> 0x1f & polynomial;
      uVar6 = uVar6 + 4;
      uVar5 = uVar5 + 4;
      uVar7 = uVar7 + 4;
      uVar8 = uVar8 + 4;
      uVar9 = uVar9 + 4;
    } while (uVar4 != uVar6);
  }
  do {
    if (uVar3 == uVar4) {
      ThrowIndexOutOfRangeException();
    }
    uVar5 = (uint)(uVar4 >> 1) & 0x7fffffff ^ -((uint)uVar4 & 1) & polynomial;
    uVar5 = uVar5 >> 1 ^ -(uVar5 & 1) & polynomial;
    uVar5 = uVar5 >> 1 ^ -(uVar5 & 1) & polynomial;
    uVar5 = uVar5 >> 1 ^ -(uVar5 & 1) & polynomial;
    uVar5 = uVar5 >> 1 ^ -(uVar5 & 1) & polynomial;
    uVar5 = uVar5 >> 1 ^ -(uVar5 & 1) & polynomial;
    uVar5 = uVar5 >> 1 ^ -(uVar5 & 1) & polynomial;
    pSVar2->m_Items[uVar4] = uVar5 >> 1 ^ -(uVar5 & 1) & polynomial;
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x100);
  return pSVar2;
}


// ExitGames.Client.Photon.SupportClass$$CalculateCrc
// il2cpp: uint32_t ExitGames_Client_Photon_SupportClass__CalculateCrc (System_Byte_array* buffer, int32_t length, const MethodInfo* method);
// 0x5786250
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5786293: test ebp, ebp
// asm:   0x5786295: jle 0x5786392
// asm:   0x578630f: jmp 0x57863fd

uint32_t ExitGames_Client_Photon_SupportClass__CalculateCrc
                   (System_Byte_array *buffer,int32_t length,MethodInfo *method)

{
  uint32_t uVar1;
  long lVar2;
  ExitGames_Client_Photon_SupportClass_StaticFields *pEVar3;
  System_UInt32_array *pSVar4;
  ulong uVar5;
  uint uVar6;
  undefined4 in_register_00000034;
  MethodInfo *method_00;
  ulong uVar7;
  uint uVar8;
  Il2CppClass *klass;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000034,length);
  if (Il2CppMethodInitialized_075449f0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    Il2CppMethodInitialized_075449f0 = '\x01';
    if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor != 0)
    goto label_05786281;
label_0578633e:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    pSVar4 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->crcLookupTable;
  }
  else {
    if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0)
    goto label_0578633e;
label_05786281:
    pSVar4 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields->crcLookupTable;
  }
  klass = (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass;
  if (pSVar4 == (System_UInt32_array *)0x0) {
    if ((((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass)->_2).cctor_finished_or_no_cctor == 0)
    {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
    }
    pSVar4 = ExitGames_Client_Photon_SupportClass__InitializeTable(0xedb88320,method_00);
    pEVar3 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields;
    pEVar3->crcLookupTable = pSVar4;
    Il2CppCodeGenWriteBarrier(&pEVar3->crcLookupTable);
    klass = (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass;
  }
  TypeInfo_ExitGames_Client_Photon_SupportClass = (ExitGames_Client_Photon_SupportClass_c *)klass;
  if (length < 1) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar1 = (klass->_2).cctor_finished_or_no_cctor;
    if (buffer == (System_Byte_array *)0x0) {
      if (uVar1 == 0) {
        il2cpp_codegen_runtime_class_init(klass);
      }
label_0578641d:
      ThrowNullReferenceException();
    }
    if (uVar1 == 0) {
      uVar6 = 0xffffffff;
      uVar5 = 0;
      do {
        if ((klass->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init(klass);
          klass = (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass;
        }
        if ((uint)buffer->max_length <= uVar5) goto label_05786418;
        pSVar4 = klass->static_fields->crcLookupTable;
        if (pSVar4 == (System_UInt32_array *)0x0) goto label_0578641d;
        uVar8 = uVar6 & 0xff ^ (uint)buffer->m_Items[uVar5];
        if ((uint)pSVar4->max_length <= uVar8) goto label_05786418;
        uVar6 = uVar6 >> 8 ^ pSVar4->m_Items[uVar8];
        uVar5 = uVar5 + 1;
      } while ((uint)length != uVar5);
    }
    else {
      lVar2 = *(long *)((long)klass->static_fields + 0x18);
      uVar5 = (ulong)(uint)buffer->max_length;
      if (lVar2 == 0) {
        if (uVar5 == 0) {
label_05786418:
          ThrowIndexOutOfRangeException();
        }
        goto label_0578641d;
      }
      uVar6 = 0xffffffff;
      uVar7 = 0;
      do {
        if ((uVar5 == uVar7) ||
           (uVar8 = uVar6 & 0xff ^ (uint)buffer->m_Items[uVar7], *(uint *)(lVar2 + 0x18) <= uVar8))
        goto label_05786418;
        uVar6 = uVar6 >> 8 ^ *(uint *)(lVar2 + 0x20 + (ulong)uVar8 * 4);
        uVar7 = uVar7 + 1;
      } while ((uint)length != uVar7);
    }
  }
  return uVar6;
}


// ExitGames.Client.Photon.SupportClass$$.ctor
// il2cpp: void ExitGames_Client_Photon_SupportClass___ctor (ExitGames_Client_Photon_SupportClass_o* __this, const MethodInfo* method);
// 0x5786430

void ExitGames_Client_Photon_SupportClass___ctor
               (ExitGames_Client_Photon_SupportClass_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// ExitGames.Client.Photon.SupportClass$$.cctor
// il2cpp: void ExitGames_Client_Photon_SupportClass___cctor (const MethodInfo* method);
// 0x5786440

void ExitGames_Client_Photon_SupportClass___cctor(MethodInfo *method)

{
  uint8_t uVar1;
  ExitGames_Client_Photon_SupportClass_StaticFields *pEVar2;
  MethodInfo *pMVar3;
  char cVar4;
  Il2CppObject *pIVar5;
  ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate_o *pEVar6;
  
  if (Il2CppMethodInitialized_075449f1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_SupportClass_c_cctor_b__20_0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass_c);
    Il2CppMethodInitialized_075449f1 = '\x01';
  }
  pIVar5 = (Il2CppObject *)il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_object);
  System_Object___ctor(pIVar5,(MethodInfo *)0x0);
  pEVar2 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields;
  pEVar2->ThreadListLock = pIVar5;
  Il2CppCodeGenWriteBarrier(&pEVar2->ThreadListLock);
  if ((TypeInfo_ExitGames_Client_Photon_SupportClass_c->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass_c);
  }
  pIVar5 = (Il2CppObject *)TypeInfo_ExitGames_Client_Photon_SupportClass_c->static_fields->__9;
  pEVar6 = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate
                     );
  pMVar3 = MethodInfo_ExitGames_Client_Photon_SupportClass_c_cctor_b__20_0;
  (pEVar6->fields).method_ptr =
       (intptr_t)MethodInfo_ExitGames_Client_Photon_SupportClass_c_cctor_b__20_0->virtualMethodPointer;
  (pEVar6->fields).method = (intptr_t)pMVar3;
  (pEVar6->fields).m_target = pIVar5;
  Il2CppCodeGenWriteBarrier(&(pEVar6->fields).m_target);
  uVar1 = pMVar3->parameters_count;
  (pEVar6->fields).method_code = (intptr_t)pEVar6;
  cVar4 = il2cpp_runtime_helper_030d61c0();
  if (cVar4 == '\0') {
    if (pIVar5 == (Il2CppObject *)0x0) {
      pIVar5 = il2cpp_codegen_get_argument_exception
                         ((char *)0x0,"Delegate to an instance method cannot have null \'this\'.");
      il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
    }
  }
  else if (uVar1 == 0) {
    (pEVar6->fields).invoke_impl = (intptr_t)&label_02fc9f70;
    goto label_0578656b;
  }
  (pEVar6->fields).invoke_impl = (pEVar6->fields).method_ptr;
  (pEVar6->fields).method_code = (intptr_t)(pEVar6->fields).m_target;
label_0578656b:
  (pEVar6->fields).extra_arg = (intptr_t)il2cpp_runtime_helper_02fc9f20;
  pEVar2 = TypeInfo_ExitGames_Client_Photon_SupportClass->static_fields;
  pEVar2->IntegerMilliseconds = pEVar6;
  Il2CppCodeGenWriteBarrier(&pEVar2->IntegerMilliseconds);
  return;
}


