// Type: ExitGames.Client.Photon.Pool
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/Pool.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.Pool<object>$$.ctor
// il2cpp: void ExitGames_Client_Photon_Pool_object____ctor (ExitGames_Client_Photon_Pool_T__o* __this, System_Func_T__o* createFunction, System_Action_T__o* resetFunction, int32_t poolCapacity, const MethodInfo_3DC0BA0* method);
// 0x3ec0ba0

void ExitGames_Client_Photon_Pool_object____ctor
               (ExitGames_Client_Photon_Pool_T__o *__this,System_Func_T__o *createFunction,
               System_Action_T__o *resetFunction,int32_t poolCapacity,MethodInfo_3DC0BA0 *method)

{
  MethodInfo *pMVar1;
  System_Func_T__o *pSVar2;
  Il2CppClass *klass;
  System_Collections_Generic_Queue_T__o *pSVar3;
  Il2CppObject *item;
  System_Collections_Generic_Queue_T__o **targetAddress;
  
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).createFunction = createFunction;
  Il2CppCodeGenWriteBarrier(&(__this->fields).createFunction);
  (__this->fields).resetFunction = resetFunction;
  Il2CppCodeGenWriteBarrier(&(__this->fields).resetFunction);
  klass = method->klass->rgctx_data->_3_System_Collections_Generic_Queue_T_;
  if (((klass->_2).bitflags1 & 1) == 0) {
    klass = il2cpp_codegen_class_init_checked(klass);
  }
  pSVar3 = (System_Collections_Generic_Queue_T__o *)il2cpp_codegen_object_new(klass);
  System_Collections_Generic_Queue_object____ctor
            (pSVar3,(MethodInfo_3E738D0 *)
                    method->klass->rgctx_data->_4_System_Collections_Generic_Queue_T___ctor);
  (__this->fields).pool = pSVar3;
  targetAddress = &(__this->fields).pool;
  Il2CppCodeGenWriteBarrier(targetAddress);
  if (0 < poolCapacity) {
    pMVar1 = method->klass->rgctx_data->_5_ExitGames_Client_Photon_Pool_T__CreatePoolItems;
    do {
      pSVar2 = (__this->fields).createFunction;
      if (pSVar2 == (System_Func_T__o *)0x0) {
label_03ec0c95:
        ThrowNullReferenceException();
      }
      item = (Il2CppObject *)
             (*(code *)(pSVar2->fields).invoke_impl)((pSVar2->fields).method_code,(pSVar2->fields).method);
      pSVar3 = *targetAddress;
      if (pSVar3 == (System_Collections_Generic_Queue_T__o *)0x0) goto label_03ec0c95;
      System_Collections_Generic_Queue_object___Enqueue
                (pSVar3,item,(MethodInfo_3E73ED0 *)pMVar1->klass->rgctx_data[10].method);
      poolCapacity = poolCapacity + -1;
    } while (poolCapacity != 0);
  }
  return;
}


// ExitGames.Client.Photon.Pool<object>$$.ctor
// il2cpp: void ExitGames_Client_Photon_Pool_object____ctor (ExitGames_Client_Photon_Pool_T__o* __this, System_Func_T__o* createFunction, int32_t poolCapacity, const MethodInfo_3DC0CA0* method);
// 0x3ec0ca0

void ExitGames_Client_Photon_Pool_object____ctor_3dc0ca0
               (ExitGames_Client_Photon_Pool_T__o *__this,System_Func_T__o *createFunction,
               int32_t poolCapacity,MethodInfo_3DC0CA0 *method)

{
  ExitGames_Client_Photon_Pool_object____ctor
            (__this,createFunction,(System_Action_T__o *)0x0,poolCapacity,
             (MethodInfo_3DC0BA0 *)method->klass->rgctx_data->_6_ExitGames_Client_Photon_Pool_T___ctor);
  return;
}


// ExitGames.Client.Photon.Pool<object>$$get_Count
// il2cpp: int32_t ExitGames_Client_Photon_Pool_object___get_Count (ExitGames_Client_Photon_Pool_T__o* __this, const MethodInfo_3DC0CC0* method);
// 0x3ec0cc0
// eh: try 0x3ec0cf4..0x3ec0d37 -> pad 0x3ec0d39 (+1 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3ec0d53..0x3ec0d58 -> pad 0x3ec0d5a cleanup
// eh: try 0x3ec0d5d..0x3ec0d67 -> pad 0x3ec0d6f catch (...) [compiler noexcept guard]
// asm: 20 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3ec0d2a: mov rdi, rbx
// asm:   0x3ec0d2d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3ec0d37: jmp 0x3ec0d39
// asm:   0x3ec0d39: mov rbx, rax
// asm:   0x3ec0d3c: cmp edx, 1
// asm:   0x3ec0d3f: jne 0x3ec0d5d
// asm:   0x3ec0d41: mov rdi, rbx
// asm:   0x3ec0d44: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3ec0d49: mov rbx, qword ptr [rax]
// asm:   0x3ec0d4c: mov qword ptr [rsp + 0x10], rbx
// asm:   0x3ec0d51: xor ebp, ebp
// asm:   0x3ec0d53: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3ec0d58: jmp 0x3ec0d09
// asm:   0x3ec0d5a: mov rbx, rax
// asm:   0x3ec0d5d: lea rdi, [rsp + 0x10]
// asm:   0x3ec0d62: call 0x2b649b0  ; il2cpp_runtime_helper_02b649b0()
// asm:   0x3ec0d67: mov rdi, rbx
// asm:   0x3ec0d6a: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3ec0d6f: mov rdi, rax
// asm:   0x3ec0d72: call 0x2ab61e0  ; __clang_call_terminate()

int32_t ExitGames_Client_Photon_Pool_object___get_Count
                  (ExitGames_Client_Photon_Pool_T__o *__this,MethodInfo_3DC0CC0 *method)

{
  int32_t iVar1;
  System_Collections_Generic_Queue_T__o *pSVar2;
  bool bStack_31;
  System_Collections_Generic_Queue_T__o *pSStack_30;
  undefined8 uStack_28;
  bool *pbStack_20;
  System_Collections_Generic_Queue_T__o **ppSStack_18;
  
  pSStack_30 = (__this->fields).pool;
  bStack_31 = false;
  uStack_28 = 0;
  pbStack_20 = &bStack_31;
  ppSStack_18 = &pSStack_30;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_30,pbStack_20,(MethodInfo *)0x0);
  pSVar2 = (__this->fields).pool;
  if (pSVar2 == (System_Collections_Generic_Queue_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (pSVar2->fields)._size;
  if (bStack_31 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)pSStack_30,(MethodInfo *)0x0);
  }
  return iVar1;
}


// ExitGames.Client.Photon.Pool<object>$$CreatePoolItems
// il2cpp: void ExitGames_Client_Photon_Pool_object___CreatePoolItems (ExitGames_Client_Photon_Pool_T__o* __this, int32_t numItems, const MethodInfo_3DC0D80* method);
// 0x3ec0d80
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3ec0d88: mov r14, rdx
// asm:   0x3ec0d8b: mov ebp, esi
// asm:   0x3ec0d8d: mov rbx, rdi

void ExitGames_Client_Photon_Pool_object___CreatePoolItems
               (ExitGames_Client_Photon_Pool_T__o *__this,int32_t numItems,MethodInfo_3DC0D80 *method)

{
  System_Func_T__o *pSVar1;
  System_Collections_Generic_Queue_T__o *__this_00;
  Il2CppObject *item;
  
  if (0 < numItems) {
    do {
      pSVar1 = (__this->fields).createFunction;
      if (pSVar1 == (System_Func_T__o *)0x0) {
label_03ec0dcd:
        ThrowNullReferenceException();
      }
      item = (Il2CppObject *)
             (*(code *)(pSVar1->fields).invoke_impl)((pSVar1->fields).method_code,(pSVar1->fields).method);
      __this_00 = (__this->fields).pool;
      if (__this_00 == (System_Collections_Generic_Queue_T__o *)0x0) goto label_03ec0dcd;
      System_Collections_Generic_Queue_object___Enqueue
                (__this_00,item,
                 (MethodInfo_3E73ED0 *)
                 method->klass->rgctx_data->_10_System_Collections_Generic_Queue_T__Enqueue);
      numItems = numItems + -1;
    } while (numItems != 0);
  }
  return;
}


// ExitGames.Client.Photon.Pool<object>$$Push
// il2cpp: void ExitGames_Client_Photon_Pool_object___Push (ExitGames_Client_Photon_Pool_T__o* __this, Il2CppObject* item, const MethodInfo_3DC0DE0* method);
// 0x3ec0de0
// eh: try 0x3ec0e3d..0x3ec0ed0 -> pad 0x3ec0ed0 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3ec0eea..0x3ec0eef -> pad 0x3ec0ef4 cleanup
// eh: try 0x3ec0ef7..0x3ec0f01 -> pad 0x3ec0f09 catch (...) [compiler noexcept guard]
// asm: 19 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3ec0ec3: mov rdi, rbx
// asm:   0x3ec0ec6: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3ec0ed0: jmp 0x3ec0ed2
// asm:   0x3ec0ed2: mov rbx, rax
// asm:   0x3ec0ed5: cmp edx, 1
// asm:   0x3ec0ed8: jne 0x3ec0ef7
// asm:   0x3ec0eda: mov rdi, rbx
// asm:   0x3ec0edd: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3ec0ee2: mov rbx, qword ptr [rax]
// asm:   0x3ec0ee5: mov qword ptr [rsp + 0x18], rbx
// asm:   0x3ec0eea: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3ec0eef: jmp 0x3ec0e66
// asm:   0x3ec0ef4: mov rbx, rax
// asm:   0x3ec0ef7: lea rdi, [rsp + 0x18]
// asm:   0x3ec0efc: call 0x2b649e0  ; il2cpp_runtime_helper_02b649e0()
// asm:   0x3ec0f01: mov rdi, rbx
// asm:   0x3ec0f04: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3ec0f09: mov rdi, rax
// asm:   0x3ec0f0c: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Pool_object___Push
               (ExitGames_Client_Photon_Pool_T__o *__this,Il2CppObject *item,MethodInfo_3DC0DE0 *method)

{
  System_Action_T__o *pSVar1;
  System_Collections_Generic_Queue_T__o *__this_00;
  Il2CppClass *klass;
  System_ArgumentNullException_o *__this_01;
  System_String_o *paramName;
  bool bStack_39;
  System_Collections_Generic_Queue_T__o *pSStack_38;
  undefined8 uStack_30;
  bool *pbStack_28;
  System_Collections_Generic_Queue_T__o **ppSStack_20;
  
  if (item == (Il2CppObject *)0x0) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentNullException);
    __this_01 = (System_ArgumentNullException_o *)il2cpp_codegen_object_new(klass);
    paramName = il2cpp_codegen_get_runtime_metadata(&"Pushing null as item is not allowed.");
    System_ArgumentNullException___ctor_5410f50(__this_01,paramName,(MethodInfo *)0x0);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_01,(MethodInfo *)method);
  }
  pSVar1 = (__this->fields).resetFunction;
  if (pSVar1 != (System_Action_T__o *)0x0) {
    (*(code *)(pSVar1->fields).invoke_impl)((pSVar1->fields).method_code,item,(pSVar1->fields).method);
  }
  pSStack_38 = (__this->fields).pool;
  bStack_39 = false;
  uStack_30 = 0;
  pbStack_28 = &bStack_39;
  ppSStack_20 = &pSStack_38;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_38,pbStack_28,(MethodInfo *)0x0);
  __this_00 = (__this->fields).pool;
  if (__this_00 == (System_Collections_Generic_Queue_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Queue_object___Enqueue
            (__this_00,item,
             (MethodInfo_3E73ED0 *)method->klass->rgctx_data->_10_System_Collections_Generic_Queue_T__Enqueue)
  ;
  if (bStack_39 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)pSStack_38,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.Pool<object>$$Release
// il2cpp: void ExitGames_Client_Photon_Pool_object___Release (ExitGames_Client_Photon_Pool_T__o* __this, Il2CppObject* item, const MethodInfo_3DC0F20* method);
// 0x3ec0f20
// eh: try 0x3ec0f7d..0x3ec1010 -> pad 0x3ec1010 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3ec102a..0x3ec102f -> pad 0x3ec1034 cleanup
// eh: try 0x3ec1037..0x3ec1041 -> pad 0x3ec1049 catch (...) [compiler noexcept guard]
// asm: 19 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3ec1003: mov rdi, rbx
// asm:   0x3ec1006: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3ec1010: jmp 0x3ec1012
// asm:   0x3ec1012: mov rbx, rax
// asm:   0x3ec1015: cmp edx, 1
// asm:   0x3ec1018: jne 0x3ec1037
// asm:   0x3ec101a: mov rdi, rbx
// asm:   0x3ec101d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3ec1022: mov rbx, qword ptr [rax]
// asm:   0x3ec1025: mov qword ptr [rsp + 0x18], rbx
// asm:   0x3ec102a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3ec102f: jmp 0x3ec0fa6
// asm:   0x3ec1034: mov rbx, rax
// asm:   0x3ec1037: lea rdi, [rsp + 0x18]
// asm:   0x3ec103c: call 0x2b64a10  ; il2cpp_runtime_helper_02b64a10()
// asm:   0x3ec1041: mov rdi, rbx
// asm:   0x3ec1044: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3ec1049: mov rdi, rax
// asm:   0x3ec104c: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_Pool_object___Release
               (ExitGames_Client_Photon_Pool_T__o *__this,Il2CppObject *item,MethodInfo_3DC0F20 *method)

{
  System_Action_T__o *pSVar1;
  System_Collections_Generic_Queue_T__o *__this_00;
  Il2CppClass *klass;
  System_ArgumentNullException_o *__this_01;
  System_String_o *paramName;
  bool local_39;
  System_Collections_Generic_Queue_T__o *local_38;
  undefined8 local_30;
  bool *local_28;
  System_Collections_Generic_Queue_T__o **local_20;
  
  if (item == (Il2CppObject *)0x0) {
    klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_ArgumentNullException);
    __this_01 = (System_ArgumentNullException_o *)il2cpp_codegen_object_new(klass);
    paramName = il2cpp_codegen_get_runtime_metadata(&"Pushing null as item is not allowed.");
    System_ArgumentNullException___ctor_5410f50(__this_01,paramName,(MethodInfo *)0x0);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_01,(MethodInfo *)method);
  }
  pSVar1 = (__this->fields).resetFunction;
  if (pSVar1 != (System_Action_T__o *)0x0) {
    (*(code *)(pSVar1->fields).invoke_impl)((pSVar1->fields).method_code,item,(pSVar1->fields).method);
  }
  local_38 = (__this->fields).pool;
  local_39 = false;
  local_30 = 0;
  local_28 = &local_39;
  local_20 = &local_38;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_38,local_28,(MethodInfo *)0x0);
  __this_00 = (__this->fields).pool;
  if (__this_00 == (System_Collections_Generic_Queue_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Queue_object___Enqueue
            (__this_00,item,
             (MethodInfo_3E73ED0 *)method->klass->rgctx_data->_10_System_Collections_Generic_Queue_T__Enqueue)
  ;
  if (local_39 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_38,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.Pool<object>$$Pop
// il2cpp: Il2CppObject* ExitGames_Client_Photon_Pool_object___Pop (ExitGames_Client_Photon_Pool_T__o* __this, const MethodInfo_3DC1060* method);
// 0x3ec1060
// eh: try 0x3ec109c..0x3ec1146 -> pad 0x3ec114e (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3ec1166..0x3ec116b -> pad 0x3ec1183 cleanup
// eh: try 0x3ec1186..0x3ec1190 -> pad 0x3ec1198 catch (...) [compiler noexcept guard]
// asm: 28 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3ec1132: jmp 0x3ec10eb
// asm:   0x3ec1134: mov rdi, r14
// asm:   0x3ec1137: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3ec1146: jmp 0x3ec114e
// asm:   0x3ec1148: jmp 0x3ec114e
// asm:   0x3ec114a: jmp 0x3ec114e
// asm:   0x3ec114c: jmp 0x3ec114e
// asm:   0x3ec114e: mov rbx, rax
// asm:   0x3ec1151: cmp edx, 1
// asm:   0x3ec1154: jne 0x3ec1186
// asm:   0x3ec1156: mov rdi, rbx
// asm:   0x3ec1159: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3ec115e: mov r14, qword ptr [rax]
// asm:   0x3ec1161: mov qword ptr [rsp + 0x10], r14
// asm:   0x3ec1166: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3ec116b: xor r12d, r12d
// asm:   0x3ec116e: xor ebx, ebx
// asm:   0x3ec1170: xor r15d, r15d
// asm:   0x3ec1173: cmp byte ptr [rsp + 7], 0
// asm:   0x3ec1178: jne 0x3ec10df
// asm:   0x3ec117e: jmp 0x3ec10eb
// asm:   0x3ec1183: mov rbx, rax
// asm:   0x3ec1186: lea rdi, [rsp + 0x10]
// asm:   0x3ec118b: call 0x2b64a40  ; il2cpp_runtime_helper_02b64a40()
// asm:   0x3ec1190: mov rdi, rbx
// asm:   0x3ec1193: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3ec1198: mov rdi, rax
// asm:   0x3ec119b: call 0x2ab61e0  ; __clang_call_terminate()

Il2CppObject *
ExitGames_Client_Photon_Pool_object___Pop
          (ExitGames_Client_Photon_Pool_T__o *__this,MethodInfo_3DC1060 *method)

{
  System_Collections_Generic_Queue_T__o *__this_00;
  System_Func_T__o *pSVar1;
  Il2CppObject *pIVar2;
  Il2CppObject *pIVar3;
  long lVar4;
  bool local_41;
  System_Collections_Generic_Queue_T__o *local_40;
  undefined8 local_38;
  bool *local_30;
  System_Collections_Generic_Queue_T__o **local_28;
  
  local_40 = (__this->fields).pool;
  local_41 = false;
  local_38 = 0;
  local_30 = &local_41;
  local_28 = &local_40;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_40,local_30,(MethodInfo *)0x0);
  __this_00 = (__this->fields).pool;
  if (__this_00 == (System_Collections_Generic_Queue_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  if ((__this_00->fields)._size == 0) {
    pSVar1 = (__this->fields).createFunction;
    if (pSVar1 == (System_Func_T__o *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar3 = (Il2CppObject *)(*(code *)(pSVar1->fields).invoke_impl)((pSVar1->fields).method_code);
    lVar4 = 3;
    pIVar2 = (Il2CppObject *)0x0;
  }
  else {
    pIVar2 = System_Collections_Generic_Queue_object___Dequeue
                       (__this_00,
                        (MethodInfo_3E74090 *)
                        method->klass->rgctx_data->_12_System_Collections_Generic_Queue_T__Dequeue);
    lVar4 = 0;
    pIVar3 = (Il2CppObject *)0x0;
  }
  if (local_41 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_40,(MethodInfo *)0x0);
  }
  if (lVar4 == 0) {
    pIVar3 = pIVar2;
  }
  return pIVar3;
}


// ExitGames.Client.Photon.Pool<object>$$Acquire
// il2cpp: Il2CppObject* ExitGames_Client_Photon_Pool_object___Acquire (ExitGames_Client_Photon_Pool_T__o* __this, const MethodInfo_3DC11A0* method);
// 0x3ec11a0
// eh: try 0x3ec11dc..0x3ec1286 -> pad 0x3ec128e (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3ec12a6..0x3ec12ab -> pad 0x3ec12c3 cleanup
// eh: try 0x3ec12c6..0x3ec12d0 -> pad 0x3ec12d8 catch (...) [compiler noexcept guard]
// asm: 28 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3ec1272: jmp 0x3ec122b
// asm:   0x3ec1274: mov rdi, r14
// asm:   0x3ec1277: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3ec1286: jmp 0x3ec128e
// asm:   0x3ec1288: jmp 0x3ec128e
// asm:   0x3ec128a: jmp 0x3ec128e
// asm:   0x3ec128c: jmp 0x3ec128e
// asm:   0x3ec128e: mov rbx, rax
// asm:   0x3ec1291: cmp edx, 1
// asm:   0x3ec1294: jne 0x3ec12c6
// asm:   0x3ec1296: mov rdi, rbx
// asm:   0x3ec1299: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3ec129e: mov r14, qword ptr [rax]
// asm:   0x3ec12a1: mov qword ptr [rsp + 0x10], r14
// asm:   0x3ec12a6: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3ec12ab: xor r12d, r12d
// asm:   0x3ec12ae: xor ebx, ebx
// asm:   0x3ec12b0: xor r15d, r15d
// asm:   0x3ec12b3: cmp byte ptr [rsp + 7], 0
// asm:   0x3ec12b8: jne 0x3ec121f
// asm:   0x3ec12be: jmp 0x3ec122b
// asm:   0x3ec12c3: mov rbx, rax
// asm:   0x3ec12c6: lea rdi, [rsp + 0x10]
// asm:   0x3ec12cb: call 0x2b64a70  ; il2cpp_runtime_helper_02b64a70()
// asm:   0x3ec12d0: mov rdi, rbx
// asm:   0x3ec12d3: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3ec12d8: mov rdi, rax
// asm:   0x3ec12db: call 0x2ab61e0  ; __clang_call_terminate()

Il2CppObject *
ExitGames_Client_Photon_Pool_object___Acquire
          (ExitGames_Client_Photon_Pool_T__o *__this,MethodInfo_3DC11A0 *method)

{
  System_Collections_Generic_Queue_T__o *__this_00;
  System_Func_T__o *pSVar1;
  Il2CppObject *pIVar2;
  Il2CppObject *pIVar3;
  long lVar4;
  bool local_41;
  System_Collections_Generic_Queue_T__o *local_40;
  undefined8 local_38;
  bool *local_30;
  System_Collections_Generic_Queue_T__o **local_28;
  
  local_40 = (__this->fields).pool;
  local_41 = false;
  local_38 = 0;
  local_30 = &local_41;
  local_28 = &local_40;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_40,local_30,(MethodInfo *)0x0);
  __this_00 = (__this->fields).pool;
  if (__this_00 == (System_Collections_Generic_Queue_T__o *)0x0) {
    ThrowNullReferenceException();
  }
  if ((__this_00->fields)._size == 0) {
    pSVar1 = (__this->fields).createFunction;
    if (pSVar1 == (System_Func_T__o *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar3 = (Il2CppObject *)(*(code *)(pSVar1->fields).invoke_impl)((pSVar1->fields).method_code);
    lVar4 = 3;
    pIVar2 = (Il2CppObject *)0x0;
  }
  else {
    pIVar2 = System_Collections_Generic_Queue_object___Dequeue
                       (__this_00,
                        (MethodInfo_3E74090 *)
                        method->klass->rgctx_data->_12_System_Collections_Generic_Queue_T__Dequeue);
    lVar4 = 0;
    pIVar3 = (Il2CppObject *)0x0;
  }
  if (local_41 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_40,(MethodInfo *)0x0);
  }
  if (lVar4 == 0) {
    pIVar3 = pIVar2;
  }
  return pIVar3;
}


