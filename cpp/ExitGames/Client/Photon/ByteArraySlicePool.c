// Type: ExitGames.Client.Photon.ByteArraySlicePool
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/ByteArraySlicePool.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.ByteArraySlicePool$$get_MinStackIndex
// il2cpp: int32_t ExitGames_Client_Photon_ByteArraySlicePool__get_MinStackIndex (ExitGames_Client_Photon_ByteArraySlicePool_o* __this, const MethodInfo* method);
// 0x574dca0

int32_t ExitGames_Client_Photon_ByteArraySlicePool__get_MinStackIndex
                  (ExitGames_Client_Photon_ByteArraySlicePool_o *__this,MethodInfo *method)

{
  return (__this->fields).minStackIndex;
}


// ExitGames.Client.Photon.ByteArraySlicePool$$set_MinStackIndex
// il2cpp: void ExitGames_Client_Photon_ByteArraySlicePool__set_MinStackIndex (ExitGames_Client_Photon_ByteArraySlicePool_o* __this, int32_t value, const MethodInfo* method);
// 0x574dcb0

void ExitGames_Client_Photon_ByteArraySlicePool__set_MinStackIndex
               (ExitGames_Client_Photon_ByteArraySlicePool_o *__this,int32_t value,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  if (__this == (ExitGames_Client_Photon_ByteArraySlicePool_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = 0x1f;
  if ((uint)value < 0x1f) {
    iVar1 = value;
  }
  iVar2 = 1;
  if (0 < value) {
    iVar2 = iVar1;
  }
  (__this->fields).minStackIndex = iVar2;
  return;
}


// ExitGames.Client.Photon.ByteArraySlicePool$$get_AllocationCounter
// il2cpp: int32_t ExitGames_Client_Photon_ByteArraySlicePool__get_AllocationCounter (ExitGames_Client_Photon_ByteArraySlicePool_o* __this, const MethodInfo* method);
// 0x574dce0

int32_t ExitGames_Client_Photon_ByteArraySlicePool__get_AllocationCounter
                  (ExitGames_Client_Photon_ByteArraySlicePool_o *__this,MethodInfo *method)

{
  return (__this->fields).allocationCounter;
}


// ExitGames.Client.Photon.ByteArraySlicePool$$.ctor
// il2cpp: void ExitGames_Client_Photon_ByteArraySlicePool___ctor (ExitGames_Client_Photon_ByteArraySlicePool_o* __this, const MethodInfo* method);
// 0x574dcf0
// eh: try 0x574dd91..0x574de39 -> pad 0x574de39 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x574de53..0x574de58 -> pad 0x574de5a cleanup
// eh: try 0x574de5d..0x574de67 -> pad 0x574de6f catch (...) [compiler noexcept guard]
// asm: 19 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x574de18: mov rdi, rbx
// asm:   0x574de1b: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x574de39: jmp 0x574de3b
// asm:   0x574de3b: mov rbx, rax
// asm:   0x574de3e: cmp edx, 1
// asm:   0x574de41: jne 0x574de5d
// asm:   0x574de43: mov rdi, rbx
// asm:   0x574de46: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x574de4b: mov rbx, qword ptr [rax]
// asm:   0x574de4e: mov qword ptr [rsp + 0x10], rbx
// asm:   0x574de53: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x574de58: jmp 0x574ddf8
// asm:   0x574de5a: mov rbx, rax
// asm:   0x574de5d: lea rdi, [rsp + 0x10]
// asm:   0x574de62: call 0x2fc79b0  ; il2cpp_runtime_helper_02fc79b0()
// asm:   0x574de67: mov rdi, rbx
// asm:   0x574de6a: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x574de6f: mov rdi, rax
// asm:   0x574de72: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_ByteArraySlicePool___ctor
               (ExitGames_Client_Photon_ByteArraySlicePool_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Stack_ByteArraySlice__array **targetAddress;
  System_Collections_Generic_Stack_ByteArraySlice__array *pSVar1;
  System_Collections_Generic_Stack_ByteArraySlice__o *__this_00;
  Il2CppObject *pIVar2;
  bool local_31;
  System_Collections_Generic_Stack_ByteArraySlice__array *local_30;
  undefined8 local_28;
  bool *local_20;
  System_Collections_Generic_Stack_ByteArraySlice__array **local_18;
  
  if (Il2CppMethodInitialized_075448b9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Stack_ByteArraySlice__array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Stack_ByteArraySlice_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Stack_ByteArraySlice);
    Il2CppMethodInitialized_075448b9 = '\x01';
  }
  (__this->fields).minStackIndex = 7;
  pSVar1 = (System_Collections_Generic_Stack_ByteArraySlice__array *)
           SZArrayNew(TypeInfo_System_Collections_Generic_Stack_ByteArraySlice__array,0x20);
  targetAddress = &(__this->fields).poolTiers;
  (__this->fields).poolTiers = pSVar1;
  Il2CppCodeGenWriteBarrier(targetAddress);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  local_30 = (__this->fields).poolTiers;
  local_31 = false;
  local_28 = 0;
  local_20 = &local_31;
  local_18 = &local_30;
  System_Threading_Monitor__Enter_552d580(&local_30->obj,local_20,(MethodInfo *)0x0);
  pSVar1 = *targetAddress;
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Stack_ByteArraySlice);
  System_Collections_Generic_Stack_object____ctor
            ((System_Collections_Generic_Stack_object__o *)__this_00,
             (MethodInfo_4104650 *)MethodInfo_System_Collections_Generic_Stack_ByteArraySlice_ctor);
  if (pSVar1 == (System_Collections_Generic_Stack_ByteArraySlice__array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((__this_00 != (System_Collections_Generic_Stack_ByteArraySlice__o *)0x0) &&
     (pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)__this_00,(((pSVar1->obj).klass)->_1).element_class),
     pIVar2 == (Il2CppObject *)0x0)) {
    pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
  }
  if ((int)pSVar1->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSVar1->m_Items[0] = __this_00;
  Il2CppCodeGenWriteBarrier(pSVar1->m_Items);
  if (local_31 != false) {
    System_Threading_Monitor__Exit(&local_30->obj,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.ByteArraySlicePool$$Acquire
// il2cpp: ExitGames_Client_Photon_ByteArraySlice_o* ExitGames_Client_Photon_ByteArraySlicePool__Acquire (ExitGames_Client_Photon_ByteArraySlicePool_o* __this, System_Byte_array* buffer, int32_t offset, int32_t count, const MethodInfo* method);
// 0x574de80
// eh: try 0x574ded3..0x574e00d -> pad 0x574e035 (+9 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x574e025..0x574e02f -> pad 0x574e07c catch (...) [compiler noexcept guard]
// eh: try 0x574e05d..0x574e062 -> pad 0x574e067 cleanup
// eh: try 0x574e06a..0x574e074 -> pad 0x574e07c catch (...) [compiler noexcept guard]
// asm: 49 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x574dfbd: mov rdi, r13
// asm:   0x574dfc0: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x574dfd9: mov rdi, rbx
// asm:   0x574dfdc: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x574dfe6: jmp 0x574dfec
// asm:   0x574dfe8: jmp 0x574dfec
// asm:   0x574dfea: jmp 0x574dfec
// asm:   0x574dfec: mov r13, rdx
// asm:   0x574dfef: mov rbx, rax
// asm:   0x574dff2: cmp r13d, 1
// asm:   0x574dff6: jne 0x574e025
// asm:   0x574dff8: mov rdi, rbx
// asm:   0x574dffb: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x574e000: mov rbx, qword ptr [rax]
// asm:   0x574e003: mov qword ptr [rsp + 0x18], rbx
// asm:   0x574e008: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x574e00d: xor ebp, ebp
// asm:   0x574e00f: cmp byte ptr [rsp + 6], 0
// asm:   0x574e014: jne 0x574df54
// asm:   0x574e01a: jmp 0x574df60
// asm:   0x574e01f: mov r13, rdx
// asm:   0x574e022: mov rbx, rax
// asm:   0x574e025: lea rdi, [rsp + 0x18]
// asm:   0x574e02a: call 0x2fc79e0  ; il2cpp_runtime_helper_02fc79e0()
// asm:   0x574e02f: jmp 0x574e03b
// asm:   0x574e031: jmp 0x574e035
// asm:   0x574e033: jmp 0x574e035
// asm:   0x574e035: mov r13, rdx
// asm:   0x574e038: mov rbx, rax
// asm:   0x574e03b: xor ebp, ebp
// asm:   0x574e03d: jmp 0x574e045
// asm:   0x574e03f: mov r13, rdx
// asm:   0x574e042: mov rbx, rax
// asm:   0x574e045: cmp r13d, 1
// asm:   0x574e049: jne 0x574e06a
// asm:   0x574e04b: mov rdi, rbx
// asm:   0x574e04e: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x574e053: mov r13, qword ptr [rax]
// asm:   0x574e056: mov qword ptr [rsp + 0x30], r13
// asm:   0x574e05b: xor ebx, ebx
// asm:   0x574e05d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x574e062: jmp 0x574df6d
// asm:   0x574e067: mov rbx, rax
// asm:   0x574e06a: lea rdi, [rsp + 0x30]
// asm:   0x574e06f: call 0x2fc7a10  ; il2cpp_runtime_helper_02fc7a10()
// asm:   0x574e074: mov rdi, rbx
// asm:   0x574e077: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x574e07c: mov rdi, rax
// asm:   0x574e07f: call 0x2ab61e0  ; __clang_call_terminate()

ExitGames_Client_Photon_ByteArraySlice_o *
ExitGames_Client_Photon_ByteArraySlicePool__Acquire
          (ExitGames_Client_Photon_ByteArraySlicePool_o *__this,System_Byte_array *buffer,int32_t offset,
          int32_t count,MethodInfo *method)

{
  System_Collections_Generic_Stack_ByteArraySlice__array *pSVar1;
  ExitGames_Client_Photon_ByteArraySlice_o *pEVar2;
  int32_t iVar3;
  undefined4 in_register_0000000c;
  bool bStack_72;
  bool bStack_71;
  System_Collections_Generic_Stack_ByteArraySlice__o *pSStack_70;
  System_Collections_Generic_Stack_ByteArraySlice__array *pSStack_68;
  undefined8 uStack_60;
  bool *pbStack_58;
  System_Collections_Generic_Stack_ByteArraySlice__o **ppSStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  System_Collections_Generic_Stack_ByteArraySlice__array **ppSStack_38;
  
  pSStack_70 = (System_Collections_Generic_Stack_ByteArraySlice__o *)0x0;
  bStack_72 = false;
  pSStack_68 = (__this->fields).poolTiers;
  bStack_71 = false;
  uStack_48 = 0;
  pbStack_40 = &bStack_71;
  ppSStack_38 = &pSStack_68;
  iVar3 = count;
  System_Threading_Monitor__Enter_552d580(&pSStack_68->obj,pbStack_40,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).poolTiers;
  if (pSVar1 == (System_Collections_Generic_Stack_ByteArraySlice__array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)pSVar1->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  pSStack_70 = pSVar1->m_Items[0];
  bStack_72 = false;
  uStack_60 = 0;
  pbStack_58 = &bStack_72;
  ppSStack_50 = &pSStack_70;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_70,pbStack_58,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).poolTiers;
  if (pSVar1 == (System_Collections_Generic_Stack_ByteArraySlice__array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((int)pSVar1->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  pEVar2 = ExitGames_Client_Photon_ByteArraySlicePool__PopOrCreate
                     (__this,pSVar1->m_Items[0],0,(MethodInfo *)CONCAT44(in_register_0000000c,iVar3));
  if (bStack_72 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)pSStack_70,(MethodInfo *)0x0);
  }
  if (bStack_71 != false) {
    System_Threading_Monitor__Exit(&pSStack_68->obj,(MethodInfo *)0x0);
  }
  if (pEVar2 == (ExitGames_Client_Photon_ByteArraySlice_o *)0x0) {
    ThrowNullReferenceException();
  }
  (pEVar2->fields).Buffer = buffer;
  Il2CppCodeGenWriteBarrier(&(pEVar2->fields).Buffer);
  (pEVar2->fields).Offset = offset;
  (pEVar2->fields).Count = count;
  return pEVar2;
}


// ExitGames.Client.Photon.ByteArraySlicePool$$Acquire
// il2cpp: ExitGames_Client_Photon_ByteArraySlice_o* ExitGames_Client_Photon_ByteArraySlicePool__Acquire (ExitGames_Client_Photon_ByteArraySlicePool_o* __this, int32_t minByteCount, const MethodInfo* method);
// 0x574e280
// eh: try 0x574e331..0x574e552 -> pad 0x574e57a (+10 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x574e56a..0x574e574 -> pad 0x574e5c0 catch (...) [compiler noexcept guard]
// eh: try 0x574e5a1..0x574e5a6 -> pad 0x574e5ab cleanup
// eh: try 0x574e5ae..0x574e5b8 -> pad 0x574e5c0 catch (...) [compiler noexcept guard]
// asm: 48 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x574e4fb: mov rdi, rbx
// asm:   0x574e4fe: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x574e50d: mov rdi, rbx
// asm:   0x574e510: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x574e52e: jmp 0x574e57c
// asm:   0x574e530: jmp 0x574e532
// asm:   0x574e532: mov rbx, rdx
// asm:   0x574e535: mov r14, rax
// asm:   0x574e538: cmp ebx, 1
// asm:   0x574e53b: jne 0x574e56a
// asm:   0x574e53d: mov rdi, r14
// asm:   0x574e540: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x574e545: mov rbx, qword ptr [rax]
// asm:   0x574e548: mov qword ptr [rsp + 0x20], rbx
// asm:   0x574e54d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x574e552: xor ebp, ebp
// asm:   0x574e554: cmp byte ptr [rsp + 0xe], 0
// asm:   0x574e559: jne 0x574e414
// asm:   0x574e55f: jmp 0x574e420
// asm:   0x574e564: mov rbx, rdx
// asm:   0x574e567: mov r14, rax
// asm:   0x574e56a: lea rdi, [rsp + 0x20]
// asm:   0x574e56f: call 0x2fc7a40  ; il2cpp_runtime_helper_02fc7a40()
// asm:   0x574e574: jmp 0x574e582
// asm:   0x574e576: jmp 0x574e57c
// asm:   0x574e578: jmp 0x574e57c
// asm:   0x574e57a: jmp 0x574e57c
// asm:   0x574e57c: mov rbx, rdx
// asm:   0x574e57f: mov r14, rax
// asm:   0x574e582: xor ebp, ebp
// asm:   0x574e584: jmp 0x574e58c
// asm:   0x574e586: mov rbx, rdx
// asm:   0x574e589: mov r14, rax
// asm:   0x574e58c: cmp ebx, 1
// asm:   0x574e58f: jne 0x574e5ae
// asm:   0x574e591: mov rdi, r14
// asm:   0x574e594: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x574e599: mov rbx, qword ptr [rax]
// asm:   0x574e59c: mov qword ptr [rsp + 0x38], rbx
// asm:   0x574e5a1: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x574e5a6: jmp 0x574e42b
// asm:   0x574e5ab: mov r14, rax
// asm:   0x574e5ae: lea rdi, [rsp + 0x38]
// asm:   0x574e5b3: call 0x2fc7a70  ; il2cpp_runtime_helper_02fc7a70()
// asm:   0x574e5b8: mov rdi, r14
// asm:   0x574e5bb: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x574e5c0: mov rdi, rax
// asm:   0x574e5c3: call 0x2ab61e0  ; __clang_call_terminate()

ExitGames_Client_Photon_ByteArraySlice_o *
ExitGames_Client_Photon_ByteArraySlicePool__Acquire_564e280
          (ExitGames_Client_Photon_ByteArraySlicePool_o *__this,int32_t minByteCount,MethodInfo *method)

{
  System_Collections_Generic_Stack_ByteArraySlice__array *pSVar1;
  System_Collections_Generic_Stack_ByteArraySlice__o *stack;
  Il2CppObject *pIVar2;
  ExitGames_Client_Photon_ByteArraySlice_o *pEVar3;
  System_RuntimeTypeHandle_o handle;
  System_Type_o *p;
  System_String_o *pSVar4;
  System_String_o *str1;
  Il2CppClass *klass;
  System_Exception_o *__this_00;
  MethodInfo *lastManagedFrame;
  MethodInfo *in_RCX;
  uint stackIndex;
  bool local_6a;
  bool local_69;
  System_Collections_Generic_Stack_ByteArraySlice__o *local_68;
  System_Collections_Generic_Stack_ByteArraySlice__array *local_60;
  undefined8 local_58;
  bool *local_50;
  System_Collections_Generic_Stack_ByteArraySlice__o **local_48;
  undefined8 local_40;
  bool *local_38;
  System_Collections_Generic_Stack_ByteArraySlice__array **local_30;
  
  if (Il2CppMethodInitialized_075448ba == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Stack_ByteArraySlice_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Stack_ByteArraySlice);
    Il2CppMethodInitialized_075448ba = '\x01';
  }
  local_60 = (System_Collections_Generic_Stack_ByteArraySlice__array *)0x0;
  local_68 = (System_Collections_Generic_Stack_ByteArraySlice__o *)0x0;
  local_6a = false;
  if (minByteCount < 0) {
    handle.fields.value =
         (System_RuntimeTypeHandle_Fields)
         il2cpp_codegen_get_runtime_metadata(&TypeRef_ExitGames_Client_Photon_ByteArraySlice);
    il2cpp_codegen_runtime_class_init_inline(g_data_075567a8);
    p = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
    NullCheck(p);
    pSVar4 = (System_String_o *)
             (*(p->klass->vtable)._8_unknown.methodPtr)(p,(p->klass->vtable)._8_unknown.method);
    str1 = il2cpp_codegen_get_runtime_metadata(&" requires a positive minByteCount.");
    pSVar4 = System_String__Concat_52f0320(pSVar4,str1,(MethodInfo *)0x0);
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
    __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(klass);
    System_Exception___ctor_54fa440(__this_00,pSVar4,(MethodInfo *)0x0);
    lastManagedFrame =
         il2cpp_codegen_get_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_ByteArraySlicePool_Acquire);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
  }
  stackIndex = (__this->fields).minStackIndex;
  if ((minByteCount != 0) && ((int)stackIndex < 0x20)) {
    do {
      in_RCX = (MethodInfo *)(ulong)stackIndex;
      if (minByteCount + -1 >> ((byte)stackIndex & 0x1f) == 0) goto label_0574e306;
      stackIndex = stackIndex + 1;
    } while (stackIndex != 0x20);
    stackIndex = 0x20;
  }
label_0574e306:
  local_60 = (__this->fields).poolTiers;
  local_69 = false;
  local_40 = 0;
  local_38 = &local_69;
  local_30 = &local_60;
  System_Threading_Monitor__Enter_552d580(&local_60->obj,local_38,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).poolTiers;
  if (pSVar1 == (System_Collections_Generic_Stack_ByteArraySlice__array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((uint)pSVar1->max_length <= stackIndex) {
    ThrowIndexOutOfRangeException();
  }
  stack = pSVar1->m_Items[(int)stackIndex];
  if (stack == (System_Collections_Generic_Stack_ByteArraySlice__o *)0x0) {
    stack = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_Stack_ByteArraySlice)
    ;
    System_Collections_Generic_Stack_object____ctor
              ((System_Collections_Generic_Stack_object__o *)stack,
               (MethodInfo_4104650 *)MethodInfo_System_Collections_Generic_Stack_ByteArraySlice_ctor);
    pSVar1 = (__this->fields).poolTiers;
    if (pSVar1 == (System_Collections_Generic_Stack_ByteArraySlice__array *)0x0) {
      ThrowNullReferenceException();
    }
    if ((stack != (System_Collections_Generic_Stack_ByteArraySlice__o *)0x0) &&
       (pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)stack,(((pSVar1->obj).klass)->_1).element_class),
       pIVar2 == (Il2CppObject *)0x0)) {
      pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
    }
    if ((uint)pSVar1->max_length <= stackIndex) {
      ThrowIndexOutOfRangeException();
    }
    pSVar1->m_Items[(int)stackIndex] = stack;
    Il2CppCodeGenWriteBarrier(pSVar1->m_Items + (int)stackIndex);
  }
  local_6a = false;
  local_58 = 0;
  local_50 = &local_6a;
  local_48 = &local_68;
  local_68 = stack;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)stack,local_50,(MethodInfo *)0x0);
  pEVar3 = ExitGames_Client_Photon_ByteArraySlicePool__PopOrCreate(__this,stack,stackIndex,in_RCX);
  if (local_6a != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_68,(MethodInfo *)0x0);
  }
  if (local_69 != false) {
    System_Threading_Monitor__Exit(&local_60->obj,(MethodInfo *)0x0);
  }
  return pEVar3;
}


// ExitGames.Client.Photon.ByteArraySlicePool$$PopOrCreate
// il2cpp: ExitGames_Client_Photon_ByteArraySlice_o* ExitGames_Client_Photon_ByteArraySlicePool__PopOrCreate (ExitGames_Client_Photon_ByteArraySlicePool_o* __this, System_Collections_Generic_Stack_ByteArraySlice__o* stack, int32_t stackIndex, const MethodInfo* method);
// 0x574e090
// eh: try 0x574e100..0x574e221 -> pad 0x574e22a (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x574e242..0x574e247 -> pad 0x574e25b cleanup
// eh: try 0x574e25e..0x574e268 -> pad 0x574e270 catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x574e20f: jmp 0x574e14d
// asm:   0x574e214: mov rdi, r12
// asm:   0x574e217: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x574e226: jmp 0x574e22a
// asm:   0x574e228: jmp 0x574e22a
// asm:   0x574e22a: mov rbx, rax
// asm:   0x574e22d: cmp edx, 1
// asm:   0x574e230: jne 0x574e25e
// asm:   0x574e232: mov rdi, rbx
// asm:   0x574e235: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x574e23a: mov r12, qword ptr [rax]
// asm:   0x574e23d: mov qword ptr [rsp + 0x18], r12
// asm:   0x574e242: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x574e247: xor ebx, ebx
// asm:   0x574e249: xor ebp, ebp
// asm:   0x574e24b: cmp byte ptr [rsp + 0xf], 0
// asm:   0x574e250: jne 0x574e141
// asm:   0x574e256: jmp 0x574e14d
// asm:   0x574e25b: mov rbx, rax
// asm:   0x574e25e: lea rdi, [rsp + 0x18]
// asm:   0x574e263: call 0x2fc7aa0  ; il2cpp_runtime_helper_02fc7aa0()
// asm:   0x574e268: mov rdi, rbx
// asm:   0x574e26b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x574e270: mov rdi, rax
// asm:   0x574e273: call 0x2ab61e0  ; __clang_call_terminate()

ExitGames_Client_Photon_ByteArraySlice_o *
ExitGames_Client_Photon_ByteArraySlicePool__PopOrCreate
          (ExitGames_Client_Photon_ByteArraySlicePool_o *__this,
          System_Collections_Generic_Stack_ByteArraySlice__o *stack,int32_t stackIndex,MethodInfo *method)

{
  int32_t *piVar1;
  ExitGames_Client_Photon_ByteArraySlice_o *__this_00;
  System_Byte_array *pSVar2;
  long lVar3;
  bool local_49;
  System_Collections_Generic_Stack_ByteArraySlice__o *local_48;
  undefined8 local_40;
  bool *local_38;
  System_Collections_Generic_Stack_ByteArraySlice__o **local_30;
  
  if (Il2CppMethodInitialized_075448bb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ByteArraySlice);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Stack_ByteArraySlice_Pop);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Stack_ByteArraySlice_get_Count);
    Il2CppMethodInitialized_075448bb = '\x01';
  }
  local_49 = false;
  local_40 = 0;
  local_38 = &local_49;
  local_30 = &local_48;
  local_48 = stack;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)stack,local_38,(MethodInfo *)0x0);
  if (stack == (System_Collections_Generic_Stack_ByteArraySlice__o *)0x0) {
    ThrowNullReferenceException();
  }
  if ((stack->fields)._size < 1) {
    lVar3 = 0;
    __this_00 = (ExitGames_Client_Photon_ByteArraySlice_o *)0x0;
  }
  else {
    __this_00 = System_Collections_Generic_Stack_object___Pop
                          ((System_Collections_Generic_Stack_object__o *)stack,
                           (MethodInfo_4104CE0 *)
                           MethodInfo_System_Collections_Generic_Stack_ByteArraySlice_Pop);
    lVar3 = 3;
  }
  if (local_49 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_48,(MethodInfo *)0x0);
  }
  if (lVar3 == 0) {
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ByteArraySlice);
    if (Il2CppMethodInitialized_075448b8 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
      Il2CppMethodInitialized_075448b8 = '\x01';
    }
    pSVar2 = (System_Byte_array *)0x0;
    System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
    if (stackIndex != 0) {
      pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,1 << ((byte)stackIndex & 0x1f));
    }
    if (__this_00 == (ExitGames_Client_Photon_ByteArraySlice_o *)0x0) {
      ThrowNullReferenceException();
    }
    (__this_00->fields).Buffer = pSVar2;
    Il2CppCodeGenWriteBarrier(&(__this_00->fields).Buffer);
    (__this_00->fields).returnPool = __this;
    Il2CppCodeGenWriteBarrier(&(__this_00->fields).returnPool);
    (__this_00->fields).stackIndex = stackIndex;
    piVar1 = &(__this->fields).allocationCounter;
    *piVar1 = *piVar1 + 1;
  }
  return __this_00;
}


// ExitGames.Client.Photon.ByteArraySlicePool$$Release
// il2cpp: bool ExitGames_Client_Photon_ByteArraySlicePool__Release (ExitGames_Client_Photon_ByteArraySlicePool_o* __this, ExitGames_Client_Photon_ByteArraySlice_o* slice, int32_t stackIndex, const MethodInfo* method);
// 0x574da70
// eh: try 0x574db05..0x574dc3b -> pad 0x574dc10 (+10 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x574dc46..0x574dc50 -> pad 0x574dc85 catch (...) [compiler noexcept guard]
// eh: try 0x574dc66..0x574dc6b -> pad 0x574dc70 cleanup
// eh: try 0x574dc73..0x574dc7d -> pad 0x574dc85 catch (...) [compiler noexcept guard]
// asm: 44 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x574dbbb: test rbx, rbx
// asm:   0x574dbbe: jne 0x574dbdd
// asm:   0x574dbdd: mov rdi, rbx
// asm:   0x574dbe0: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x574dbfe: mov rdi, rbx
// asm:   0x574dc01: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x574dc06: jmp 0x574dc1a
// asm:   0x574dc08: jmp 0x574dc1a
// asm:   0x574dc0a: jmp 0x574dc1a
// asm:   0x574dc0c: jmp 0x574dc12
// asm:   0x574dc0e: jmp 0x574dc12
// asm:   0x574dc10: jmp 0x574dc12
// asm:   0x574dc12: mov r15, rdx
// asm:   0x574dc15: mov r14, rax
// asm:   0x574dc18: jmp 0x574dc50
// asm:   0x574dc1a: mov r15, rdx
// asm:   0x574dc1d: mov r14, rax
// asm:   0x574dc20: cmp r15d, 1
// asm:   0x574dc24: jne 0x574dc46
// asm:   0x574dc26: mov rdi, r14
// asm:   0x574dc29: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x574dc2e: mov rbx, qword ptr [rax]
// asm:   0x574dc31: mov qword ptr [rsp + 0x18], rbx
// asm:   0x574dc36: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x574dc3b: jmp 0x574db8e
// asm:   0x574dc40: mov r15, rdx
// asm:   0x574dc43: mov r14, rax
// asm:   0x574dc46: lea rdi, [rsp + 0x18]
// asm:   0x574dc4b: call 0x2fc7ad0  ; il2cpp_runtime_helper_02fc7ad0()
// asm:   0x574dc50: cmp r15d, 1
// asm:   0x574dc54: jne 0x574dc73
// asm:   0x574dc56: mov rdi, r14
// asm:   0x574dc59: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x574dc5e: mov rbx, qword ptr [rax]
// asm:   0x574dc61: mov qword ptr [rsp + 0x30], rbx
// asm:   0x574dc66: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x574dc6b: jmp 0x574dba8
// asm:   0x574dc70: mov r14, rax
// asm:   0x574dc73: lea rdi, [rsp + 0x30]
// asm:   0x574dc78: call 0x2fc7b00  ; il2cpp_runtime_helper_02fc7b00()
// asm:   0x574dc7d: mov rdi, r14
// asm:   0x574dc80: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x574dc85: mov rdi, rax
// asm:   0x574dc88: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_ByteArraySlicePool__Release
               (ExitGames_Client_Photon_ByteArraySlicePool_o *__this,
               ExitGames_Client_Photon_ByteArraySlice_o *slice,int32_t stackIndex,MethodInfo *method)

{
  System_Collections_Generic_Stack_ByteArraySlice__array *pSVar1;
  bool bStack_72;
  bool bStack_71;
  System_Collections_Generic_Stack_ByteArraySlice__o *pSStack_70;
  System_Collections_Generic_Stack_ByteArraySlice__array *pSStack_68;
  undefined8 uStack_60;
  bool *pbStack_58;
  System_Collections_Generic_Stack_ByteArraySlice__o **ppSStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  System_Collections_Generic_Stack_ByteArraySlice__array **ppSStack_38;
  
  if (Il2CppMethodInitialized_075448bc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Stack_ByteArraySlice_Push);
    Il2CppMethodInitialized_075448bc = '\x01';
  }
  pSStack_70 = (System_Collections_Generic_Stack_ByteArraySlice__o *)0x0;
  bStack_72 = false;
  if ((slice != (ExitGames_Client_Photon_ByteArraySlice_o *)0x0) && (-1 < stackIndex)) {
    if (stackIndex == 0) {
      (slice->fields).Buffer = (System_Byte_array *)0x0;
      Il2CppCodeGenWriteBarrier(&(slice->fields).Buffer);
    }
    pSStack_68 = (__this->fields).poolTiers;
    bStack_71 = false;
    uStack_48 = 0;
    pbStack_40 = &bStack_71;
    ppSStack_38 = &pSStack_68;
    System_Threading_Monitor__Enter_552d580(&pSStack_68->obj,pbStack_40,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).poolTiers;
    if (pSVar1 == (System_Collections_Generic_Stack_ByteArraySlice__array *)0x0) {
      ThrowNullReferenceException();
    }
    if ((uint)pSVar1->max_length <= (uint)stackIndex) {
      ThrowIndexOutOfRangeException();
    }
    pSStack_70 = pSVar1->m_Items[(uint)stackIndex];
    bStack_72 = false;
    uStack_60 = 0;
    pbStack_58 = &bStack_72;
    ppSStack_50 = &pSStack_70;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_70,pbStack_58,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).poolTiers;
    if (pSVar1 == (System_Collections_Generic_Stack_ByteArraySlice__array *)0x0) {
      ThrowNullReferenceException();
    }
    if ((uint)pSVar1->max_length <= (uint)stackIndex) {
      ThrowIndexOutOfRangeException();
    }
    if (pSVar1->m_Items[(uint)stackIndex] == (System_Collections_Generic_Stack_ByteArraySlice__o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Collections_Generic_Stack_object___Push
              ((System_Collections_Generic_Stack_object__o *)pSVar1->m_Items[(uint)stackIndex],
               (Il2CppObject *)slice,
               (MethodInfo_4104E00 *)MethodInfo_System_Collections_Generic_Stack_ByteArraySlice_Push);
    if (bStack_72 != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)pSStack_70,(MethodInfo *)0x0);
    }
    if (bStack_71 != false) {
      System_Threading_Monitor__Exit(&pSStack_68->obj,(MethodInfo *)0x0);
    }
  }
  return slice != (ExitGames_Client_Photon_ByteArraySlice_o *)0x0 && -1 < stackIndex;
}


// ExitGames.Client.Photon.ByteArraySlicePool$$ClearPools
// il2cpp: void ExitGames_Client_Photon_ByteArraySlicePool__ClearPools (ExitGames_Client_Photon_ByteArraySlicePool_o* __this, int32_t lower, int32_t upper, const MethodInfo* method);
// 0x574e5d0
// eh: try 0x574e66d..0x574e7c5 -> pad 0x574e79b (+9 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x574e7d0..0x574e7da -> pad 0x574e830 catch (...) [compiler noexcept guard]
// eh: try 0x574e7f2..0x574e7f7 -> pad 0x574e813 cleanup
// eh: try 0x574e816..0x574e820 -> pad 0x574e828 catch (...) [compiler noexcept guard]
// asm: 53 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x574e718: test rbx, rbx
// asm:   0x574e71b: jne 0x574e786
// asm:   0x574e733: test r13, r13
// asm:   0x574e736: jne 0x574e80b
// asm:   0x574e73c: cmp r14d, 9
// asm:   0x574e740: je 0x574e620
// asm:   0x574e746: test r14d, r14d
// asm:   0x574e749: je 0x574e620
// asm:   0x574e74f: jmp 0x574e7fc
// asm:   0x574e786: mov rdi, rbx
// asm:   0x574e789: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x574e793: jmp 0x574e7a5
// asm:   0x574e795: jmp 0x574e7a5
// asm:   0x574e797: jmp 0x574e79d
// asm:   0x574e799: jmp 0x574e79d
// asm:   0x574e79b: jmp 0x574e79d
// asm:   0x574e79d: mov rbx, rdx
// asm:   0x574e7a0: mov r13, rax
// asm:   0x574e7a3: jmp 0x574e7da
// asm:   0x574e7a5: mov rbx, rdx
// asm:   0x574e7a8: mov r13, rax
// asm:   0x574e7ab: cmp ebx, 1
// asm:   0x574e7ae: jne 0x574e7d0
// asm:   0x574e7b0: mov rdi, r13
// asm:   0x574e7b3: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x574e7b8: mov rbx, qword ptr [rax]
// asm:   0x574e7bb: mov qword ptr [rsp + 0x28], rbx
// asm:   0x574e7c0: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x574e7c5: jmp 0x574e705
// asm:   0x574e7ca: mov rbx, rdx
// asm:   0x574e7cd: mov r13, rax
// asm:   0x574e7d0: lea rdi, [rsp + 0x28]
// asm:   0x574e7d5: call 0x2fc7b30  ; il2cpp_runtime_helper_02fc7b30()
// asm:   0x574e7da: cmp ebx, 1
// asm:   0x574e7dd: jne 0x574e816
// asm:   0x574e7df: mov rdi, r13
// asm:   0x574e7e2: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x574e7e7: mov r13, qword ptr [rax]
// asm:   0x574e7ea: mov qword ptr [rsp + 0x40], r13
// asm:   0x574e7ef: xor r14d, r14d
// asm:   0x574e7f2: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x574e7f7: jmp 0x574e720
// asm:   0x574e80b: mov rdi, r13
// asm:   0x574e80e: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x574e813: mov r13, rax
// asm:   0x574e816: lea rdi, [rsp + 0x40]
// asm:   0x574e81b: call 0x2fc7b60  ; il2cpp_runtime_helper_02fc7b60()
// asm:   0x574e820: mov rdi, r13
// asm:   0x574e823: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x574e828: mov rdi, rax
// asm:   0x574e82b: call 0x2ab61e0  ; __clang_call_terminate()
// asm:   0x574e830: mov rdi, rax
// asm:   0x574e833: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_ByteArraySlicePool__ClearPools
               (ExitGames_Client_Photon_ByteArraySlicePool_o *__this,int32_t lower,int32_t upper,
               MethodInfo *method)

{
  System_Collections_Generic_Stack_ByteArraySlice__array *pSVar1;
  System_Collections_Generic_Stack_ByteArraySlice__o *obj;
  int iVar2;
  ulong uVar3;
  bool bStack_7a;
  bool bStack_79;
  System_Collections_Generic_Stack_ByteArraySlice__o *pSStack_78;
  int32_t iStack_6c;
  System_Collections_Generic_Stack_ByteArraySlice__array *pSStack_68;
  undefined8 uStack_60;
  bool *pbStack_58;
  System_Collections_Generic_Stack_ByteArraySlice__o **ppSStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  System_Collections_Generic_Stack_ByteArraySlice__array **ppSStack_38;
  
  iStack_6c = upper;
  if (Il2CppMethodInitialized_075448bd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Stack_ByteArraySlice_Clear);
    Il2CppMethodInitialized_075448bd = '\x01';
  }
  pSStack_78 = (System_Collections_Generic_Stack_ByteArraySlice__o *)0x0;
  bStack_7a = false;
  uVar3 = 0;
  do {
    iVar2 = 1 << ((byte)uVar3 & 0x1f);
    if ((lower <= iVar2) && (iVar2 <= iStack_6c)) {
      pSStack_68 = (__this->fields).poolTiers;
      bStack_79 = false;
      uStack_48 = 0;
      pbStack_40 = &bStack_79;
      ppSStack_38 = &pSStack_68;
      System_Threading_Monitor__Enter_552d580(&pSStack_68->obj,pbStack_40,(MethodInfo *)0x0);
      pSVar1 = (__this->fields).poolTiers;
      if (pSVar1 == (System_Collections_Generic_Stack_ByteArraySlice__array *)0x0) {
        ThrowNullReferenceException();
      }
      if ((uint)pSVar1->max_length <= uVar3) {
        ThrowIndexOutOfRangeException();
      }
      obj = pSVar1->m_Items[uVar3];
      if (obj != (System_Collections_Generic_Stack_ByteArraySlice__o *)0x0) {
        bStack_7a = false;
        uStack_60 = 0;
        pbStack_58 = &bStack_7a;
        ppSStack_50 = &pSStack_78;
        pSStack_78 = obj;
        System_Threading_Monitor__Enter_552d580((Il2CppObject *)obj,pbStack_58,(MethodInfo *)0x0);
        pSVar1 = (__this->fields).poolTiers;
        if (pSVar1 == (System_Collections_Generic_Stack_ByteArraySlice__array *)0x0) {
          ThrowNullReferenceException();
        }
        if ((uint)pSVar1->max_length <= uVar3) {
          ThrowIndexOutOfRangeException();
        }
        if (pSVar1->m_Items[uVar3] == (System_Collections_Generic_Stack_ByteArraySlice__o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Collections_Generic_Stack_object___Clear
                  ((System_Collections_Generic_Stack_object__o *)pSVar1->m_Items[uVar3],
                   (MethodInfo_4104880 *)MethodInfo_System_Collections_Generic_Stack_ByteArraySlice_Clear);
        if (bStack_7a != false) {
          System_Threading_Monitor__Exit((Il2CppObject *)pSStack_78,(MethodInfo *)0x0);
        }
      }
      if (bStack_79 != false) {
        System_Threading_Monitor__Exit(&pSStack_68->obj,(MethodInfo *)0x0);
      }
    }
    uVar3 = uVar3 + 1;
    if (uVar3 == 0x20) {
      return;
    }
  } while( true );
}


