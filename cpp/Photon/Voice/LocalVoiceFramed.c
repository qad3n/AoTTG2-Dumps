// Type: Photon.Voice.LocalVoiceFramed
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice/LocalVoiceFramed.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceFramed.cs
// --------------------------------

// Photon.Voice.LocalVoiceFramed<short>$$processFrame
// il2cpp: System_Int16_array* Photon_Voice_LocalVoiceFramed_short___processFrame (Photon_Voice_LocalVoiceFramed_short__o* __this, System_Int16_array* buf, int32_t p0, int32_t p1, const MethodInfo_3B492D0* method);
// 0x3c492d0
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c492e6: mov r14, r8
// asm:   0x3c492e9: mov r15d, ecx
// asm:   0x3c492ec: mov ebp, edx
// asm:   0x3c492ee: mov r12, rdi
// asm:   0x3c492f1: nop word ptr cs:[rax + rax]
// asm:   0x3c493d2: jmp 0x3c493d7

System_Int16_array *
Photon_Voice_LocalVoiceFramed_short___processFrame
          (Photon_Voice_LocalVoiceFramed_short__o *__this,System_Int16_array *buf,int32_t p0,int32_t p1,
          MethodInfo_3B492D0 *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppObject *obj;
  Il2CppClass *klass;
  VirtualInvokeData *pVVar3;
  ulong uVar4;
  long lVar5;
  
  if (p0 < p1) {
    do {
      __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).processors;
      if ((__this_00 == (System_Collections_Generic_List_object__o *)0x0) ||
         (obj = System_Collections_Generic_List_object___get_Item
                          (__this_00,p0,
                           (MethodInfo_395CF20 *)
                           method->klass->rgctx_data->
                           _2_System_Collections_Generic_List_IProcessor_T___get_Item),
         obj == (Il2CppObject *)0x0)) {
        ThrowNullReferenceException();
      }
      klass = method->klass->rgctx_data->_3_Photon_Voice_IProcessor_T_;
      if (((klass->_2).bitflags1 & 1) == 0) {
        klass = il2cpp_codegen_class_init_checked(klass);
      }
      pIVar1 = obj->klass;
      uVar4 = (ulong)(pIVar1->_2).interface_offsets_count;
      if (uVar4 != 0) {
        pIVar2 = (pIVar1->_1).interfaceOffsets;
        lVar5 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar2->interfaceType + lVar5) == klass) {
            pVVar3 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar5);
            goto label_03c493b3;
          }
          lVar5 = lVar5 + 0x10;
        } while (uVar4 * 0x10 != lVar5);
      }
      pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath(obj,klass,0);
label_03c493b3:
      buf = (System_Int16_array *)(*pVVar3->methodPtr)(obj,buf,pVVar3->method);
      if (buf == (System_Int16_array *)0x0) {
        return (System_Int16_array *)0x0;
      }
      p0 = p0 + 1;
    } while (p0 != p1);
  }
  return buf;
}


// Photon.Voice.LocalVoiceFramed<float>$$processFrame
// il2cpp: System_Single_array* Photon_Voice_LocalVoiceFramed_float___processFrame (Photon_Voice_LocalVoiceFramed_float__o* __this, System_Single_array* buf, int32_t p0, int32_t p1, const MethodInfo_3B4B9B0* method);
// 0x3c4b9b0
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4b9c6: mov r14, r8
// asm:   0x3c4b9c9: mov r15d, ecx
// asm:   0x3c4b9cc: mov ebp, edx
// asm:   0x3c4b9ce: mov r12, rdi
// asm:   0x3c4b9d1: nop word ptr cs:[rax + rax]
// asm:   0x3c4bab2: jmp 0x3c4bab7

System_Single_array *
Photon_Voice_LocalVoiceFramed_float___processFrame
          (Photon_Voice_LocalVoiceFramed_float__o *__this,System_Single_array *buf,int32_t p0,int32_t p1,
          MethodInfo_3B4B9B0 *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppObject *obj;
  Il2CppClass *klass;
  VirtualInvokeData *pVVar3;
  ulong uVar4;
  long lVar5;
  
  if (p0 < p1) {
    do {
      __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).processors;
      if ((__this_00 == (System_Collections_Generic_List_object__o *)0x0) ||
         (obj = System_Collections_Generic_List_object___get_Item
                          (__this_00,p0,
                           (MethodInfo_395CF20 *)
                           method->klass->rgctx_data->
                           _2_System_Collections_Generic_List_IProcessor_T___get_Item),
         obj == (Il2CppObject *)0x0)) {
        ThrowNullReferenceException();
      }
      klass = method->klass->rgctx_data->_3_Photon_Voice_IProcessor_T_;
      if (((klass->_2).bitflags1 & 1) == 0) {
        klass = il2cpp_codegen_class_init_checked(klass);
      }
      pIVar1 = obj->klass;
      uVar4 = (ulong)(pIVar1->_2).interface_offsets_count;
      if (uVar4 != 0) {
        pIVar2 = (pIVar1->_1).interfaceOffsets;
        lVar5 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar2->interfaceType + lVar5) == klass) {
            pVVar3 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar5);
            goto label_03c4ba93;
          }
          lVar5 = lVar5 + 0x10;
        } while (uVar4 * 0x10 != lVar5);
      }
      pVVar3 = GetInterfaceInvokeDataFromVTableSlowPath(obj,klass,0);
label_03c4ba93:
      buf = (System_Single_array *)(*pVVar3->methodPtr)(obj,buf,pVVar3->method);
      if (buf == (System_Single_array *)0x0) {
        return (System_Single_array *)0x0;
      }
      p0 = p0 + 1;
    } while (p0 != p1);
  }
  return buf;
}


// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$processFrame
// il2cpp: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___processFrame (Photon_Voice_LocalVoiceFramed_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, int32_t p0, int32_t p1, const MethodInfo_3B4E090* method);
// 0x3c4e090
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4e0a9: mov r14, r8
// asm:   0x3c4e0ac: mov r15d, ecx
// asm:   0x3c4e0af: mov ebp, edx
// asm:   0x3c4e0b1: mov r12, rdi
// asm:   0x3c4e0b4: nop word ptr cs:[rax + rax]
// asm:   0x3c4e14c: nop dword ptr [rax]
// asm:   0x3c4e1a2: jmp 0x3c4e1a6

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *
Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___processFrame
          (Photon_Voice_LocalVoiceFramed_T__o *__this,
          Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,int32_t p0,int32_t p1,
          MethodInfo_3B4E090 *method)

{
  System_Collections_Generic_List_IProcessor_T___o *pSVar1;
  MethodInfo *pMVar2;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Il2CppObject *obj;
  Il2CppClass *klass;
  VirtualInvokeData *pVVar5;
  ulong uVar6;
  long lVar7;
  int iStack_44;
  int *piStack_40;
  Il2CppObject *pIStack_38;
  
  if (p0 < p1) {
    do {
      pSVar1 = (__this->fields).processors;
      if (pSVar1 == (System_Collections_Generic_List_IProcessor_T___o *)0x0) {
label_03c4e1b8:
        ThrowNullReferenceException();
      }
      pMVar2 = method->klass->rgctx_data->_2_System_Collections_Generic_List_IProcessor_T___get_Item;
      piStack_40 = &iStack_44;
      iStack_44 = p0;
      (*pMVar2->invoker_method)(pMVar2->methodPointer,pMVar2,pSVar1,&piStack_40,&pIStack_38);
      obj = pIStack_38;
      if (pIStack_38 == (Il2CppObject *)0x0) goto label_03c4e1b8;
      klass = method->klass->rgctx_data->_3_Photon_Voice_IProcessor_T_;
      if (((klass->_2).bitflags1 & 1) == 0) {
        klass = il2cpp_codegen_class_init_checked(klass);
      }
      pIVar3 = obj->klass;
      uVar6 = (ulong)(pIVar3->_2).interface_offsets_count;
      if (uVar6 != 0) {
        pIVar4 = (pIVar3->_1).interfaceOffsets;
        lVar7 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar7) == klass) {
            pVVar5 = pIVar3->vtable + *(int *)((long)&pIVar4->offset + lVar7);
            goto label_03c4e183;
          }
          lVar7 = lVar7 + 0x10;
        } while (uVar6 * 0x10 != lVar7);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath(obj,klass,0);
label_03c4e183:
      buf = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)
            (*pVVar5->methodPtr)(obj,buf,pVVar5->method);
      if (buf == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
        return (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0;
      }
      p0 = p0 + 1;
    } while (p0 != p1);
  }
  return buf;
}


// Photon.Voice.LocalVoiceFramed<short>$$AddPostProcessor
// il2cpp: void Photon_Voice_LocalVoiceFramed_short___AddPostProcessor (Photon_Voice_LocalVoiceFramed_short__o* __this, Photon_Voice_IProcessor_T__array* processors, const MethodInfo_3B493F0* method);
// 0x3c493f0
// eh: try 0x3c49434..0x3c4951a -> pad 0x3c4951c (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4953a..0x3c4953f -> pad 0x3c49541 cleanup
// eh: try 0x3c49544..0x3c4954e -> pad 0x3c49556 catch (...) [compiler noexcept guard]
// asm: 23 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c494da: xor r14d, r14d
// asm:   0x3c4950d: mov rdi, r14
// asm:   0x3c49510: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4951a: jmp 0x3c49522
// asm:   0x3c4951c: jmp 0x3c49522
// asm:   0x3c4951e: jmp 0x3c49522
// asm:   0x3c49520: jmp 0x3c49522
// asm:   0x3c49522: mov rbx, rax
// asm:   0x3c49525: cmp edx, 1
// asm:   0x3c49528: jne 0x3c49544
// asm:   0x3c4952a: mov rdi, rbx
// asm:   0x3c4952d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c49532: mov r14, qword ptr [rax]
// asm:   0x3c49535: mov qword ptr [rsp + 0x18], r14
// asm:   0x3c4953a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4953f: jmp 0x3c494dd
// asm:   0x3c49541: mov rbx, rax
// asm:   0x3c49544: lea rdi, [rsp + 0x18]
// asm:   0x3c49549: call 0x2aee5a0  ; il2cpp_runtime_helper_02aee5a0()
// asm:   0x3c4954e: mov rdi, rbx
// asm:   0x3c49551: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c49556: mov rdi, rax
// asm:   0x3c49559: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed_short___AddPostProcessor
               (Photon_Voice_LocalVoiceFramed_short__o *__this,Photon_Voice_IProcessor_T__array *processors,
               MethodInfo_3B493F0 *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_object__o *__this_00;
  Il2CppObject *item;
  MethodInfo *pMVar3;
  System_Object_array *pSVar4;
  ulong uVar5;
  ulong uVar6;
  bool local_49;
  Il2CppObject *local_48;
  undefined8 local_40;
  bool *local_38;
  Il2CppObject **local_30;
  
  local_48 = (__this->fields).disposeLock;
  local_49 = false;
  local_40 = 0;
  local_38 = &local_49;
  local_30 = &local_48;
  System_Threading_Monitor__Enter_552d580(local_48,local_38,(MethodInfo *)0x0);
  if (processors == (Photon_Voice_IProcessor_T__array *)0x0) {
    ThrowNullReferenceException();
  }
  if (0 < (int)processors->max_length) {
    uVar5 = processors->max_length & 0xffffffff;
    uVar6 = 0;
    do {
      if (uVar5 <= uVar6) {
        ThrowIndexOutOfRangeException();
      }
      __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).processors;
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
label_03c49503:
        ThrowNullReferenceException();
      }
      item = (Il2CppObject *)processors->m_Items[uVar6];
      pMVar3 = method->klass->rgctx_data->_7_System_Collections_Generic_List_IProcessor_T___Add;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (__this_00->fields)._items;
      if (pSVar4 == (System_Object_array *)0x0) goto label_03c49503;
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pSVar4->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        pSVar4->m_Items[(int)uVar2] = item;
        Il2CppCodeGenWriteBarrier(pSVar4->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize
                  (__this_00,item,(MethodInfo_395D230 *)pMVar3->klass->rgctx_data[0xe].method);
      }
      uVar6 = uVar6 + 1;
      uVar2 = (uint)processors->max_length;
      uVar5 = (ulong)uVar2;
    } while ((long)uVar6 < (long)(int)uVar2);
  }
  if (local_49 != false) {
    System_Threading_Monitor__Exit(local_48,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.LocalVoiceFramed<float>$$AddPostProcessor
// il2cpp: void Photon_Voice_LocalVoiceFramed_float___AddPostProcessor (Photon_Voice_LocalVoiceFramed_float__o* __this, Photon_Voice_IProcessor_T__array* processors, const MethodInfo_3B4BAD0* method);
// 0x3c4bad0
// eh: try 0x3c4bb14..0x3c4bbfa -> pad 0x3c4bbfc (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4bc1a..0x3c4bc1f -> pad 0x3c4bc21 cleanup
// eh: try 0x3c4bc24..0x3c4bc2e -> pad 0x3c4bc36 catch (...) [compiler noexcept guard]
// asm: 23 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4bbba: xor r14d, r14d
// asm:   0x3c4bbed: mov rdi, r14
// asm:   0x3c4bbf0: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4bbfa: jmp 0x3c4bc02
// asm:   0x3c4bbfc: jmp 0x3c4bc02
// asm:   0x3c4bbfe: jmp 0x3c4bc02
// asm:   0x3c4bc00: jmp 0x3c4bc02
// asm:   0x3c4bc02: mov rbx, rax
// asm:   0x3c4bc05: cmp edx, 1
// asm:   0x3c4bc08: jne 0x3c4bc24
// asm:   0x3c4bc0a: mov rdi, rbx
// asm:   0x3c4bc0d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4bc12: mov r14, qword ptr [rax]
// asm:   0x3c4bc15: mov qword ptr [rsp + 0x18], r14
// asm:   0x3c4bc1a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4bc1f: jmp 0x3c4bbbd
// asm:   0x3c4bc21: mov rbx, rax
// asm:   0x3c4bc24: lea rdi, [rsp + 0x18]
// asm:   0x3c4bc29: call 0x2aeeb60  ; il2cpp_runtime_helper_02aeeb60()
// asm:   0x3c4bc2e: mov rdi, rbx
// asm:   0x3c4bc31: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4bc36: mov rdi, rax
// asm:   0x3c4bc39: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed_float___AddPostProcessor
               (Photon_Voice_LocalVoiceFramed_float__o *__this,Photon_Voice_IProcessor_T__array *processors,
               MethodInfo_3B4BAD0 *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_object__o *__this_00;
  Il2CppObject *item;
  MethodInfo *pMVar3;
  System_Object_array *pSVar4;
  ulong uVar5;
  ulong uVar6;
  bool local_49;
  Il2CppObject *local_48;
  undefined8 local_40;
  bool *local_38;
  Il2CppObject **local_30;
  
  local_48 = (__this->fields).disposeLock;
  local_49 = false;
  local_40 = 0;
  local_38 = &local_49;
  local_30 = &local_48;
  System_Threading_Monitor__Enter_552d580(local_48,local_38,(MethodInfo *)0x0);
  if (processors == (Photon_Voice_IProcessor_T__array *)0x0) {
    ThrowNullReferenceException();
  }
  if (0 < (int)processors->max_length) {
    uVar5 = processors->max_length & 0xffffffff;
    uVar6 = 0;
    do {
      if (uVar5 <= uVar6) {
        ThrowIndexOutOfRangeException();
      }
      __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).processors;
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
label_03c4bbe3:
        ThrowNullReferenceException();
      }
      item = (Il2CppObject *)processors->m_Items[uVar6];
      pMVar3 = method->klass->rgctx_data->_7_System_Collections_Generic_List_IProcessor_T___Add;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (__this_00->fields)._items;
      if (pSVar4 == (System_Object_array *)0x0) goto label_03c4bbe3;
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pSVar4->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        pSVar4->m_Items[(int)uVar2] = item;
        Il2CppCodeGenWriteBarrier(pSVar4->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize
                  (__this_00,item,(MethodInfo_395D230 *)pMVar3->klass->rgctx_data[0xe].method);
      }
      uVar6 = uVar6 + 1;
      uVar2 = (uint)processors->max_length;
      uVar5 = (ulong)uVar2;
    } while ((long)uVar6 < (long)(int)uVar2);
  }
  if (local_49 != false) {
    System_Threading_Monitor__Exit(local_48,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$AddPostProcessor
// il2cpp: void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___AddPostProcessor (Photon_Voice_LocalVoiceFramed_T__o* __this, Photon_Voice_IProcessor_T__array* processors, const MethodInfo_3B4E1C0* method);
// 0x3c4e1c0
// eh: try 0x3c4e205..0x3c4e2b7 -> pad 0x3c4e2b9 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4e2d7..0x3c4e2dc -> pad 0x3c4e2de cleanup
// eh: try 0x3c4e2e1..0x3c4e2eb -> pad 0x3c4e2f3 catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4e229: nop dword ptr [rax]
// asm:   0x3c4e274: jmp 0x3c4e279
// asm:   0x3c4e276: xor r14d, r14d
// asm:   0x3c4e2aa: mov rdi, r14
// asm:   0x3c4e2ad: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4e2b7: jmp 0x3c4e2bf
// asm:   0x3c4e2b9: jmp 0x3c4e2bf
// asm:   0x3c4e2bb: jmp 0x3c4e2bf
// asm:   0x3c4e2bd: jmp 0x3c4e2bf
// asm:   0x3c4e2bf: mov rbx, rax
// asm:   0x3c4e2c2: cmp edx, 1
// asm:   0x3c4e2c5: jne 0x3c4e2e1
// asm:   0x3c4e2c7: mov rdi, rbx
// asm:   0x3c4e2ca: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4e2cf: mov r14, qword ptr [rax]
// asm:   0x3c4e2d2: mov qword ptr [rsp + 0x20], r14
// asm:   0x3c4e2d7: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4e2dc: jmp 0x3c4e279
// asm:   0x3c4e2de: mov rbx, rax
// asm:   0x3c4e2e1: lea rdi, [rsp + 0x20]
// asm:   0x3c4e2e6: call 0x2aeeff0  ; il2cpp_runtime_helper_02aeeff0()
// asm:   0x3c4e2eb: mov rdi, rbx
// asm:   0x3c4e2ee: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4e2f3: mov rdi, rax
// asm:   0x3c4e2f6: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___AddPostProcessor
               (Photon_Voice_LocalVoiceFramed_T__o *__this,Photon_Voice_IProcessor_T__array *processors,
               MethodInfo_3B4E1C0 *method)

{
  uint uVar1;
  System_Collections_Generic_List_IProcessor_T___o *pSVar2;
  MethodInfo *pMVar3;
  ulong uVar4;
  ulong uVar5;
  bool bStack_59;
  Il2CppObject *pIStack_58;
  Photon_Voice_IProcessor_T__o *pPStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  Il2CppObject **ppIStack_38;
  
  pIStack_58 = (__this->fields).disposeLock;
  bStack_59 = false;
  uStack_48 = 0;
  pbStack_40 = &bStack_59;
  ppIStack_38 = &pIStack_58;
  System_Threading_Monitor__Enter_552d580(pIStack_58,pbStack_40,(MethodInfo *)0x0);
  if (processors == (Photon_Voice_IProcessor_T__array *)0x0) {
    ThrowNullReferenceException();
  }
  if (0 < (int)processors->max_length) {
    uVar4 = processors->max_length & 0xffffffff;
    uVar5 = 0;
    do {
      if (uVar4 <= uVar5) {
        ThrowIndexOutOfRangeException();
      }
      pSVar2 = (__this->fields).processors;
      if (pSVar2 == (System_Collections_Generic_List_IProcessor_T___o *)0x0) {
        ThrowNullReferenceException();
      }
      pPStack_50 = processors->m_Items[uVar5];
      pMVar3 = method->klass->rgctx_data->_7_System_Collections_Generic_List_IProcessor_T___Add;
      (*pMVar3->invoker_method)(pMVar3->methodPointer,pMVar3,pSVar2,&pPStack_50,pPStack_50);
      uVar5 = uVar5 + 1;
      uVar1 = (uint)processors->max_length;
      uVar4 = (ulong)uVar1;
    } while ((long)uVar5 < (long)(int)uVar1);
  }
  if (bStack_59 != false) {
    System_Threading_Monitor__Exit(pIStack_58,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.LocalVoiceFramed<short>$$AddPreProcessor
// il2cpp: void Photon_Voice_LocalVoiceFramed_short___AddPreProcessor (Photon_Voice_LocalVoiceFramed_short__o* __this, Photon_Voice_IProcessor_T__array* processors, const MethodInfo_3B49560* method);
// 0x3c49560
// eh: try 0x3c495a4..0x3c4965f -> pad 0x3c49661 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4967f..0x3c49684 -> pad 0x3c49686 cleanup
// eh: try 0x3c49689..0x3c49693 -> pad 0x3c4969b catch (...) [compiler noexcept guard]
// asm: 24 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4961d: jmp 0x3c49622
// asm:   0x3c4961f: xor r14d, r14d
// asm:   0x3c49652: mov rdi, r14
// asm:   0x3c49655: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4965f: jmp 0x3c49667
// asm:   0x3c49661: jmp 0x3c49667
// asm:   0x3c49663: jmp 0x3c49667
// asm:   0x3c49665: jmp 0x3c49667
// asm:   0x3c49667: mov rbx, rax
// asm:   0x3c4966a: cmp edx, 1
// asm:   0x3c4966d: jne 0x3c49689
// asm:   0x3c4966f: mov rdi, rbx
// asm:   0x3c49672: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c49677: mov r14, qword ptr [rax]
// asm:   0x3c4967a: mov qword ptr [rsp + 0x18], r14
// asm:   0x3c4967f: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c49684: jmp 0x3c49622
// asm:   0x3c49686: mov rbx, rax
// asm:   0x3c49689: lea rdi, [rsp + 0x18]
// asm:   0x3c4968e: call 0x2aee5d0  ; il2cpp_runtime_helper_02aee5d0()
// asm:   0x3c49693: mov rdi, rbx
// asm:   0x3c49696: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4969b: mov rdi, rax
// asm:   0x3c4969e: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed_short___AddPreProcessor
               (Photon_Voice_LocalVoiceFramed_short__o *__this,Photon_Voice_IProcessor_T__array *processors,
               MethodInfo_3B49560 *method)

{
  int index;
  uint uVar1;
  Il2CppObject *item;
  System_Collections_Generic_List_object__o *__this_00;
  ulong uVar2;
  ulong uVar3;
  bool local_49;
  Il2CppObject *local_48;
  undefined8 local_40;
  bool *local_38;
  Il2CppObject **local_30;
  
  local_48 = (__this->fields).disposeLock;
  local_49 = false;
  local_40 = 0;
  local_38 = &local_49;
  local_30 = &local_48;
  System_Threading_Monitor__Enter_552d580(local_48,local_38,(MethodInfo *)0x0);
  if (processors == (Photon_Voice_IProcessor_T__array *)0x0) {
    ThrowNullReferenceException();
  }
  if (0 < (int)processors->max_length) {
    uVar2 = processors->max_length & 0xffffffff;
    uVar3 = 0;
    do {
      if (uVar2 <= uVar3) {
        ThrowIndexOutOfRangeException();
      }
      item = (Il2CppObject *)processors->m_Items[uVar3];
      __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).processors;
      index = (__this->fields).preProcessorsCnt;
      (__this->fields).preProcessorsCnt = index + 1;
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
        ThrowNullReferenceException();
      }
      System_Collections_Generic_List_object___Insert
                (__this_00,index,item,
                 (MethodInfo_395E3E0 *)
                 method->klass->rgctx_data->_8_System_Collections_Generic_List_IProcessor_T___Insert);
      uVar3 = uVar3 + 1;
      uVar1 = (uint)processors->max_length;
      uVar2 = (ulong)uVar1;
    } while ((long)uVar3 < (long)(int)uVar1);
  }
  if (local_49 != false) {
    System_Threading_Monitor__Exit(local_48,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.LocalVoiceFramed<float>$$AddPreProcessor
// il2cpp: void Photon_Voice_LocalVoiceFramed_float___AddPreProcessor (Photon_Voice_LocalVoiceFramed_float__o* __this, Photon_Voice_IProcessor_T__array* processors, const MethodInfo_3B4BC40* method);
// 0x3c4bc40
// eh: try 0x3c4bc84..0x3c4bd3f -> pad 0x3c4bd41 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4bd5f..0x3c4bd64 -> pad 0x3c4bd66 cleanup
// eh: try 0x3c4bd69..0x3c4bd73 -> pad 0x3c4bd7b catch (...) [compiler noexcept guard]
// asm: 24 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4bcfd: jmp 0x3c4bd02
// asm:   0x3c4bcff: xor r14d, r14d
// asm:   0x3c4bd32: mov rdi, r14
// asm:   0x3c4bd35: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4bd3f: jmp 0x3c4bd47
// asm:   0x3c4bd41: jmp 0x3c4bd47
// asm:   0x3c4bd43: jmp 0x3c4bd47
// asm:   0x3c4bd45: jmp 0x3c4bd47
// asm:   0x3c4bd47: mov rbx, rax
// asm:   0x3c4bd4a: cmp edx, 1
// asm:   0x3c4bd4d: jne 0x3c4bd69
// asm:   0x3c4bd4f: mov rdi, rbx
// asm:   0x3c4bd52: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4bd57: mov r14, qword ptr [rax]
// asm:   0x3c4bd5a: mov qword ptr [rsp + 0x18], r14
// asm:   0x3c4bd5f: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4bd64: jmp 0x3c4bd02
// asm:   0x3c4bd66: mov rbx, rax
// asm:   0x3c4bd69: lea rdi, [rsp + 0x18]
// asm:   0x3c4bd6e: call 0x2aeeb90  ; il2cpp_runtime_helper_02aeeb90()
// asm:   0x3c4bd73: mov rdi, rbx
// asm:   0x3c4bd76: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4bd7b: mov rdi, rax
// asm:   0x3c4bd7e: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed_float___AddPreProcessor
               (Photon_Voice_LocalVoiceFramed_float__o *__this,Photon_Voice_IProcessor_T__array *processors,
               MethodInfo_3B4BC40 *method)

{
  int index;
  uint uVar1;
  Il2CppObject *item;
  System_Collections_Generic_List_object__o *__this_00;
  ulong uVar2;
  ulong uVar3;
  bool local_49;
  Il2CppObject *local_48;
  undefined8 local_40;
  bool *local_38;
  Il2CppObject **local_30;
  
  local_48 = (__this->fields).disposeLock;
  local_49 = false;
  local_40 = 0;
  local_38 = &local_49;
  local_30 = &local_48;
  System_Threading_Monitor__Enter_552d580(local_48,local_38,(MethodInfo *)0x0);
  if (processors == (Photon_Voice_IProcessor_T__array *)0x0) {
    ThrowNullReferenceException();
  }
  if (0 < (int)processors->max_length) {
    uVar2 = processors->max_length & 0xffffffff;
    uVar3 = 0;
    do {
      if (uVar2 <= uVar3) {
        ThrowIndexOutOfRangeException();
      }
      item = (Il2CppObject *)processors->m_Items[uVar3];
      __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).processors;
      index = (__this->fields).preProcessorsCnt;
      (__this->fields).preProcessorsCnt = index + 1;
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
        ThrowNullReferenceException();
      }
      System_Collections_Generic_List_object___Insert
                (__this_00,index,item,
                 (MethodInfo_395E3E0 *)
                 method->klass->rgctx_data->_8_System_Collections_Generic_List_IProcessor_T___Insert);
      uVar3 = uVar3 + 1;
      uVar1 = (uint)processors->max_length;
      uVar2 = (ulong)uVar1;
    } while ((long)uVar3 < (long)(int)uVar1);
  }
  if (local_49 != false) {
    System_Threading_Monitor__Exit(local_48,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$AddPreProcessor
// il2cpp: void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___AddPreProcessor (Photon_Voice_LocalVoiceFramed_T__o* __this, Photon_Voice_IProcessor_T__array* processors, const MethodInfo_3B4E300* method);
// 0x3c4e300
// eh: try 0x3c4e345..0x3c4e411 -> pad 0x3c4e413 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4e431..0x3c4e436 -> pad 0x3c4e438 cleanup
// eh: try 0x3c4e43b..0x3c4e445 -> pad 0x3c4e44d catch (...) [compiler noexcept guard]
// asm: 23 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4e36d: nop dword ptr [rax]
// asm:   0x3c4e404: mov rdi, rbx
// asm:   0x3c4e407: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4e411: jmp 0x3c4e419
// asm:   0x3c4e413: jmp 0x3c4e419
// asm:   0x3c4e415: jmp 0x3c4e419
// asm:   0x3c4e417: jmp 0x3c4e419
// asm:   0x3c4e419: mov rbx, rax
// asm:   0x3c4e41c: cmp edx, 1
// asm:   0x3c4e41f: jne 0x3c4e43b
// asm:   0x3c4e421: mov rdi, rbx
// asm:   0x3c4e424: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4e429: mov rbx, qword ptr [rax]
// asm:   0x3c4e42c: mov qword ptr [rsp + 0x18], rbx
// asm:   0x3c4e431: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4e436: jmp 0x3c4e3d3
// asm:   0x3c4e438: mov rbx, rax
// asm:   0x3c4e43b: lea rdi, [rsp + 0x18]
// asm:   0x3c4e440: call 0x2aef020  ; il2cpp_runtime_helper_02aef020()
// asm:   0x3c4e445: mov rdi, rbx
// asm:   0x3c4e448: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4e44d: mov rdi, rax
// asm:   0x3c4e450: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___AddPreProcessor
               (Photon_Voice_LocalVoiceFramed_T__o *__this,Photon_Voice_IProcessor_T__array *processors,
               MethodInfo_3B4E300 *method)

{
  int iVar1;
  uint uVar2;
  Photon_Voice_IProcessor_T__o *pPVar3;
  System_Collections_Generic_List_IProcessor_T___o *pSVar4;
  MethodInfo *pMVar5;
  ulong uVar6;
  ulong uVar7;
  bool bStack_6d;
  int iStack_6c;
  Il2CppObject *pIStack_68;
  undefined8 uStack_60;
  bool *pbStack_58;
  Il2CppObject **ppIStack_50;
  int *piStack_48;
  Photon_Voice_IProcessor_T__o *pPStack_40;
  
  pIStack_68 = (__this->fields).disposeLock;
  bStack_6d = false;
  uStack_60 = 0;
  pbStack_58 = &bStack_6d;
  ppIStack_50 = &pIStack_68;
  System_Threading_Monitor__Enter_552d580(pIStack_68,pbStack_58,(MethodInfo *)0x0);
  if (processors == (Photon_Voice_IProcessor_T__array *)0x0) {
    ThrowNullReferenceException();
  }
  if (0 < (int)processors->max_length) {
    uVar6 = processors->max_length & 0xffffffff;
    uVar7 = 0;
    do {
      if (uVar6 <= uVar7) {
        ThrowIndexOutOfRangeException();
      }
      pPVar3 = processors->m_Items[uVar7];
      pSVar4 = (__this->fields).processors;
      iVar1 = (__this->fields).preProcessorsCnt;
      (__this->fields).preProcessorsCnt = iVar1 + 1;
      if (pSVar4 == (System_Collections_Generic_List_IProcessor_T___o *)0x0) {
        ThrowNullReferenceException();
      }
      pMVar5 = method->klass->rgctx_data->_8_System_Collections_Generic_List_IProcessor_T___Insert;
      iStack_6c = iVar1;
      piStack_48 = &iStack_6c;
      pPStack_40 = pPVar3;
      (*pMVar5->invoker_method)(pMVar5->methodPointer,pMVar5,pSVar4,&piStack_48,pPVar3);
      uVar7 = uVar7 + 1;
      uVar2 = (uint)processors->max_length;
      uVar6 = (ulong)uVar2;
    } while ((long)uVar7 < (long)(int)uVar2);
  }
  if (bStack_6d != false) {
    System_Threading_Monitor__Exit(pIStack_68,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.LocalVoiceFramed<short>$$RemoveProcessor
// il2cpp: void Photon_Voice_LocalVoiceFramed_short___RemoveProcessor (Photon_Voice_LocalVoiceFramed_short__o* __this, Photon_Voice_IProcessor_T__array* processors, const MethodInfo_3B496B0* method);
// 0x3c496b0
// eh: try 0x3c496f5..0x3c497ed -> pad 0x3c497ef (+6 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c49811..0x3c49816 -> pad 0x3c49818 cleanup
// eh: try 0x3c4981b..0x3c49825 -> pad 0x3c4982d catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c497a7: xor r14d, r14d
// asm:   0x3c497e0: mov rdi, r14
// asm:   0x3c497e3: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c497ed: jmp 0x3c497f9
// asm:   0x3c497ef: jmp 0x3c497f9
// asm:   0x3c497f1: jmp 0x3c497f9
// asm:   0x3c497f3: jmp 0x3c497f9
// asm:   0x3c497f5: jmp 0x3c497f9
// asm:   0x3c497f7: jmp 0x3c497f9
// asm:   0x3c497f9: mov rbx, rax
// asm:   0x3c497fc: cmp edx, 1
// asm:   0x3c497ff: jne 0x3c4981b
// asm:   0x3c49801: mov rdi, rbx
// asm:   0x3c49804: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c49809: mov r14, qword ptr [rax]
// asm:   0x3c4980c: mov qword ptr [rsp + 0x10], r14
// asm:   0x3c49811: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c49816: jmp 0x3c497aa
// asm:   0x3c49818: mov rbx, rax
// asm:   0x3c4981b: lea rdi, [rsp + 0x10]
// asm:   0x3c49820: call 0x2aee600  ; il2cpp_runtime_helper_02aee600()
// asm:   0x3c49825: mov rdi, rbx
// asm:   0x3c49828: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4982d: mov rdi, rax
// asm:   0x3c49830: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed_short___RemoveProcessor
               (Photon_Voice_LocalVoiceFramed_short__o *__this,Photon_Voice_IProcessor_T__array *processors,
               MethodInfo_3B496B0 *method)

{
  uint uVar1;
  int iVar2;
  System_Collections_Generic_List_object__o *pSVar3;
  Il2CppObject *item;
  int32_t iVar4;
  ulong uVar5;
  ulong uVar6;
  bool local_51;
  Il2CppObject *local_50;
  undefined8 local_48;
  bool *local_40;
  Il2CppObject **local_38;
  
  local_50 = (__this->fields).disposeLock;
  local_51 = false;
  local_48 = 0;
  local_40 = &local_51;
  local_38 = &local_50;
  System_Threading_Monitor__Enter_552d580(local_50,local_40,(MethodInfo *)0x0);
  if (processors == (Photon_Voice_IProcessor_T__array *)0x0) {
    ThrowNullReferenceException();
  }
  if (0 < (int)processors->max_length) {
    uVar5 = processors->max_length & 0xffffffff;
    uVar6 = 0;
    do {
      if (uVar5 <= uVar6) {
        ThrowIndexOutOfRangeException();
      }
      pSVar3 = (System_Collections_Generic_List_object__o *)(__this->fields).processors;
      if (pSVar3 == (System_Collections_Generic_List_object__o *)0x0) {
        ThrowNullReferenceException();
      }
      item = (Il2CppObject *)processors->m_Items[uVar6];
      iVar4 = System_Collections_Generic_List_object___IndexOf
                        (pSVar3,item,
                         (MethodInfo_395E250 *)
                         method->klass->rgctx_data->_9_System_Collections_Generic_List_IProcessor_T___IndexOf)
      ;
      if (-1 < iVar4) {
        iVar2 = (__this->fields).preProcessorsCnt;
        if (iVar4 < iVar2) {
          (__this->fields).preProcessorsCnt = iVar2 + -1;
        }
        pSVar3 = (System_Collections_Generic_List_object__o *)(__this->fields).processors;
        if (pSVar3 == (System_Collections_Generic_List_object__o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Collections_Generic_List_object___Remove
                  (pSVar3,item,
                   (MethodInfo_395ED70 *)
                   method->klass->rgctx_data->_10_System_Collections_Generic_List_IProcessor_T___Remove);
      }
      uVar6 = uVar6 + 1;
      uVar1 = (uint)processors->max_length;
      uVar5 = (ulong)uVar1;
    } while ((long)uVar6 < (long)(int)uVar1);
  }
  if (local_51 != false) {
    System_Threading_Monitor__Exit(local_50,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.LocalVoiceFramed<float>$$RemoveProcessor
// il2cpp: void Photon_Voice_LocalVoiceFramed_float___RemoveProcessor (Photon_Voice_LocalVoiceFramed_float__o* __this, Photon_Voice_IProcessor_T__array* processors, const MethodInfo_3B4BD90* method);
// 0x3c4bd90
// eh: try 0x3c4bdd5..0x3c4becd -> pad 0x3c4becf (+6 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4bef1..0x3c4bef6 -> pad 0x3c4bef8 cleanup
// eh: try 0x3c4befb..0x3c4bf05 -> pad 0x3c4bf0d catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4be87: xor r14d, r14d
// asm:   0x3c4bec0: mov rdi, r14
// asm:   0x3c4bec3: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4becd: jmp 0x3c4bed9
// asm:   0x3c4becf: jmp 0x3c4bed9
// asm:   0x3c4bed1: jmp 0x3c4bed9
// asm:   0x3c4bed3: jmp 0x3c4bed9
// asm:   0x3c4bed5: jmp 0x3c4bed9
// asm:   0x3c4bed7: jmp 0x3c4bed9
// asm:   0x3c4bed9: mov rbx, rax
// asm:   0x3c4bedc: cmp edx, 1
// asm:   0x3c4bedf: jne 0x3c4befb
// asm:   0x3c4bee1: mov rdi, rbx
// asm:   0x3c4bee4: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4bee9: mov r14, qword ptr [rax]
// asm:   0x3c4beec: mov qword ptr [rsp + 0x10], r14
// asm:   0x3c4bef1: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4bef6: jmp 0x3c4be8a
// asm:   0x3c4bef8: mov rbx, rax
// asm:   0x3c4befb: lea rdi, [rsp + 0x10]
// asm:   0x3c4bf00: call 0x2aeebc0  ; il2cpp_runtime_helper_02aeebc0()
// asm:   0x3c4bf05: mov rdi, rbx
// asm:   0x3c4bf08: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4bf0d: mov rdi, rax
// asm:   0x3c4bf10: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed_float___RemoveProcessor
               (Photon_Voice_LocalVoiceFramed_float__o *__this,Photon_Voice_IProcessor_T__array *processors,
               MethodInfo_3B4BD90 *method)

{
  uint uVar1;
  int iVar2;
  System_Collections_Generic_List_object__o *pSVar3;
  Il2CppObject *item;
  int32_t iVar4;
  ulong uVar5;
  ulong uVar6;
  bool bStack_51;
  Il2CppObject *pIStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  Il2CppObject **ppIStack_38;
  
  pIStack_50 = (__this->fields).disposeLock;
  bStack_51 = false;
  uStack_48 = 0;
  pbStack_40 = &bStack_51;
  ppIStack_38 = &pIStack_50;
  System_Threading_Monitor__Enter_552d580(pIStack_50,pbStack_40,(MethodInfo *)0x0);
  if (processors == (Photon_Voice_IProcessor_T__array *)0x0) {
    ThrowNullReferenceException();
  }
  if (0 < (int)processors->max_length) {
    uVar5 = processors->max_length & 0xffffffff;
    uVar6 = 0;
    do {
      if (uVar5 <= uVar6) {
        ThrowIndexOutOfRangeException();
      }
      pSVar3 = (System_Collections_Generic_List_object__o *)(__this->fields).processors;
      if (pSVar3 == (System_Collections_Generic_List_object__o *)0x0) {
        ThrowNullReferenceException();
      }
      item = (Il2CppObject *)processors->m_Items[uVar6];
      iVar4 = System_Collections_Generic_List_object___IndexOf
                        (pSVar3,item,
                         (MethodInfo_395E250 *)
                         method->klass->rgctx_data->_9_System_Collections_Generic_List_IProcessor_T___IndexOf)
      ;
      if (-1 < iVar4) {
        iVar2 = (__this->fields).preProcessorsCnt;
        if (iVar4 < iVar2) {
          (__this->fields).preProcessorsCnt = iVar2 + -1;
        }
        pSVar3 = (System_Collections_Generic_List_object__o *)(__this->fields).processors;
        if (pSVar3 == (System_Collections_Generic_List_object__o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Collections_Generic_List_object___Remove
                  (pSVar3,item,
                   (MethodInfo_395ED70 *)
                   method->klass->rgctx_data->_10_System_Collections_Generic_List_IProcessor_T___Remove);
      }
      uVar6 = uVar6 + 1;
      uVar1 = (uint)processors->max_length;
      uVar5 = (ulong)uVar1;
    } while ((long)uVar6 < (long)(int)uVar1);
  }
  if (bStack_51 != false) {
    System_Threading_Monitor__Exit(pIStack_50,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$RemoveProcessor
// il2cpp: void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___RemoveProcessor (Photon_Voice_LocalVoiceFramed_T__o* __this, Photon_Voice_IProcessor_T__array* processors, const MethodInfo_3B4E460* method);
// 0x3c4e460
// eh: try 0x3c4e4a5..0x3c4e5b8 -> pad 0x3c4e5ba (+6 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4e5dc..0x3c4e5e1 -> pad 0x3c4e5e3 cleanup
// eh: try 0x3c4e5e6..0x3c4e5f0 -> pad 0x3c4e5f8 catch (...) [compiler noexcept guard]
// asm: 24 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4e5ab: mov rdi, rbx
// asm:   0x3c4e5ae: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4e5b8: jmp 0x3c4e5c4
// asm:   0x3c4e5ba: jmp 0x3c4e5c4
// asm:   0x3c4e5bc: jmp 0x3c4e5c4
// asm:   0x3c4e5be: jmp 0x3c4e5c4
// asm:   0x3c4e5c0: jmp 0x3c4e5c4
// asm:   0x3c4e5c2: jmp 0x3c4e5c4
// asm:   0x3c4e5c4: mov rbx, rax
// asm:   0x3c4e5c7: cmp edx, 1
// asm:   0x3c4e5ca: jne 0x3c4e5e6
// asm:   0x3c4e5cc: mov rdi, rbx
// asm:   0x3c4e5cf: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4e5d4: mov rbx, qword ptr [rax]
// asm:   0x3c4e5d7: mov qword ptr [rsp + 0x20], rbx
// asm:   0x3c4e5dc: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4e5e1: jmp 0x3c4e575
// asm:   0x3c4e5e3: mov rbx, rax
// asm:   0x3c4e5e6: lea rdi, [rsp + 0x20]
// asm:   0x3c4e5eb: call 0x2aef050  ; il2cpp_runtime_helper_02aef050()
// asm:   0x3c4e5f0: mov rdi, rbx
// asm:   0x3c4e5f3: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4e5f8: mov rdi, rax
// asm:   0x3c4e5fb: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___RemoveProcessor
               (Photon_Voice_LocalVoiceFramed_T__o *__this,Photon_Voice_IProcessor_T__array *processors,
               MethodInfo_3B4E460 *method)

{
  uint uVar1;
  int iVar2;
  System_Collections_Generic_List_IProcessor_T___o *pSVar3;
  Photon_Voice_IProcessor_T__o *pPVar4;
  MethodInfo *pMVar5;
  ulong uVar6;
  ulong uVar7;
  bool bStack_61;
  Photon_Voice_IProcessor_T__o *pPStack_60;
  int iStack_54;
  Il2CppObject *pIStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  Il2CppObject **ppIStack_38;
  
  pIStack_50 = (__this->fields).disposeLock;
  bStack_61 = false;
  uStack_48 = 0;
  pbStack_40 = &bStack_61;
  ppIStack_38 = &pIStack_50;
  System_Threading_Monitor__Enter_552d580(pIStack_50,pbStack_40,(MethodInfo *)0x0);
  if (processors == (Photon_Voice_IProcessor_T__array *)0x0) {
    ThrowNullReferenceException();
  }
  if (0 < (int)processors->max_length) {
    uVar6 = processors->max_length & 0xffffffff;
    uVar7 = 0;
    do {
      if (uVar6 <= uVar7) {
        ThrowIndexOutOfRangeException();
      }
      pSVar3 = (__this->fields).processors;
      if (pSVar3 == (System_Collections_Generic_List_IProcessor_T___o *)0x0) {
        ThrowNullReferenceException();
      }
      pPVar4 = processors->m_Items[uVar7];
      pMVar5 = method->klass->rgctx_data->_9_System_Collections_Generic_List_IProcessor_T___IndexOf;
      pPStack_60 = pPVar4;
      (*pMVar5->invoker_method)(pMVar5->methodPointer,pMVar5,pSVar3,&pPStack_60,&iStack_54);
      if (-1 < iStack_54) {
        iVar2 = (__this->fields).preProcessorsCnt;
        if (iStack_54 < iVar2) {
          (__this->fields).preProcessorsCnt = iVar2 + -1;
        }
        pSVar3 = (__this->fields).processors;
        if (pSVar3 == (System_Collections_Generic_List_IProcessor_T___o *)0x0) {
          ThrowNullReferenceException();
        }
        pMVar5 = method->klass->rgctx_data->_10_System_Collections_Generic_List_IProcessor_T___Remove;
        pPStack_60 = pPVar4;
        (*pMVar5->invoker_method)(pMVar5->methodPointer,pMVar5,pSVar3,&pPStack_60,&iStack_54);
      }
      uVar7 = uVar7 + 1;
      uVar1 = (uint)processors->max_length;
      uVar6 = (ulong)uVar1;
    } while ((long)uVar7 < (long)(int)uVar1);
  }
  if (bStack_61 != false) {
    System_Threading_Monitor__Exit(pIStack_50,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.LocalVoiceFramed<short>$$ClearProcessors
// il2cpp: void Photon_Voice_LocalVoiceFramed_short___ClearProcessors (Photon_Voice_LocalVoiceFramed_short__o* __this, const MethodInfo_3B49840* method);
// 0x3c49840
// eh: try 0x3c49876..0x3c498de -> pad 0x3c498de (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c498f8..0x3c498fd -> pad 0x3c498ff cleanup
// eh: try 0x3c49902..0x3c4990c -> pad 0x3c49914 catch (...) [compiler noexcept guard]
// asm: 19 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c498d1: mov rdi, rbx
// asm:   0x3c498d4: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c498de: jmp 0x3c498e0
// asm:   0x3c498e0: mov rbx, rax
// asm:   0x3c498e3: cmp edx, 1
// asm:   0x3c498e6: jne 0x3c49902
// asm:   0x3c498e8: mov rdi, rbx
// asm:   0x3c498eb: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c498f0: mov rbx, qword ptr [rax]
// asm:   0x3c498f3: mov qword ptr [rsp + 0x18], rbx
// asm:   0x3c498f8: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c498fd: jmp 0x3c498b3
// asm:   0x3c498ff: mov rbx, rax
// asm:   0x3c49902: lea rdi, [rsp + 0x18]
// asm:   0x3c49907: call 0x2aee630  ; il2cpp_runtime_helper_02aee630()
// asm:   0x3c4990c: mov rdi, rbx
// asm:   0x3c4990f: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c49914: mov rdi, rax
// asm:   0x3c49917: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed_short___ClearProcessors
               (Photon_Voice_LocalVoiceFramed_short__o *__this,MethodInfo_3B49840 *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_IProcessor_T___o *pSVar2;
  bool local_29;
  Il2CppObject *local_28;
  undefined8 local_20;
  bool *local_18;
  Il2CppObject **local_10;
  
  local_28 = (__this->fields).disposeLock;
  local_29 = false;
  local_20 = 0;
  local_18 = &local_29;
  local_10 = &local_28;
  System_Threading_Monitor__Enter_552d580(local_28,local_18,(MethodInfo *)0x0);
  pSVar2 = (__this->fields).processors;
  if (pSVar2 == (System_Collections_Generic_List_IProcessor_T___o *)0x0) {
    ThrowNullReferenceException();
  }
  piVar1 = &(pSVar2->fields)._version;
  *piVar1 = *piVar1 + 1;
  length = (pSVar2->fields)._size;
  (pSVar2->fields)._size = 0;
  if (0 < length) {
    System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
  }
  (__this->fields).preProcessorsCnt = 0;
  if (local_29 != false) {
    System_Threading_Monitor__Exit(local_28,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.LocalVoiceFramed<float>$$ClearProcessors
// il2cpp: void Photon_Voice_LocalVoiceFramed_float___ClearProcessors (Photon_Voice_LocalVoiceFramed_float__o* __this, const MethodInfo_3B4BF20* method);
// 0x3c4bf20
// eh: try 0x3c4bf56..0x3c4bfbe -> pad 0x3c4bfbe (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4bfd8..0x3c4bfdd -> pad 0x3c4bfdf cleanup
// eh: try 0x3c4bfe2..0x3c4bfec -> pad 0x3c4bff4 catch (...) [compiler noexcept guard]
// asm: 19 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4bfb1: mov rdi, rbx
// asm:   0x3c4bfb4: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4bfbe: jmp 0x3c4bfc0
// asm:   0x3c4bfc0: mov rbx, rax
// asm:   0x3c4bfc3: cmp edx, 1
// asm:   0x3c4bfc6: jne 0x3c4bfe2
// asm:   0x3c4bfc8: mov rdi, rbx
// asm:   0x3c4bfcb: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4bfd0: mov rbx, qword ptr [rax]
// asm:   0x3c4bfd3: mov qword ptr [rsp + 0x18], rbx
// asm:   0x3c4bfd8: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4bfdd: jmp 0x3c4bf93
// asm:   0x3c4bfdf: mov rbx, rax
// asm:   0x3c4bfe2: lea rdi, [rsp + 0x18]
// asm:   0x3c4bfe7: call 0x2aeebf0  ; il2cpp_runtime_helper_02aeebf0()
// asm:   0x3c4bfec: mov rdi, rbx
// asm:   0x3c4bfef: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4bff4: mov rdi, rax
// asm:   0x3c4bff7: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed_float___ClearProcessors
               (Photon_Voice_LocalVoiceFramed_float__o *__this,MethodInfo_3B4BF20 *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_IProcessor_T___o *pSVar2;
  bool local_29;
  Il2CppObject *local_28;
  undefined8 local_20;
  bool *local_18;
  Il2CppObject **local_10;
  
  local_28 = (__this->fields).disposeLock;
  local_29 = false;
  local_20 = 0;
  local_18 = &local_29;
  local_10 = &local_28;
  System_Threading_Monitor__Enter_552d580(local_28,local_18,(MethodInfo *)0x0);
  pSVar2 = (__this->fields).processors;
  if (pSVar2 == (System_Collections_Generic_List_IProcessor_T___o *)0x0) {
    ThrowNullReferenceException();
  }
  piVar1 = &(pSVar2->fields)._version;
  *piVar1 = *piVar1 + 1;
  length = (pSVar2->fields)._size;
  (pSVar2->fields)._size = 0;
  if (0 < length) {
    System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
  }
  (__this->fields).preProcessorsCnt = 0;
  if (local_29 != false) {
    System_Threading_Monitor__Exit(local_28,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$ClearProcessors
// il2cpp: void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___ClearProcessors (Photon_Voice_LocalVoiceFramed_T__o* __this, const MethodInfo_3B4E600* method);
// 0x3c4e600
// eh: try 0x3c4e63b..0x3c4e698 -> pad 0x3c4e698 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4e6b2..0x3c4e6b7 -> pad 0x3c4e6b9 cleanup
// eh: try 0x3c4e6bc..0x3c4e6c6 -> pad 0x3c4e6ce catch (...) [compiler noexcept guard]
// asm: 19 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4e68b: mov rdi, rbx
// asm:   0x3c4e68e: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4e698: jmp 0x3c4e69a
// asm:   0x3c4e69a: mov rbx, rax
// asm:   0x3c4e69d: cmp edx, 1
// asm:   0x3c4e6a0: jne 0x3c4e6bc
// asm:   0x3c4e6a2: mov rdi, rbx
// asm:   0x3c4e6a5: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4e6aa: mov rbx, qword ptr [rax]
// asm:   0x3c4e6ad: mov qword ptr [rsp + 0x10], rbx
// asm:   0x3c4e6b2: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4e6b7: jmp 0x3c4e66b
// asm:   0x3c4e6b9: mov rbx, rax
// asm:   0x3c4e6bc: lea rdi, [rsp + 0x10]
// asm:   0x3c4e6c1: call 0x2aef080  ; il2cpp_runtime_helper_02aef080()
// asm:   0x3c4e6c6: mov rdi, rbx
// asm:   0x3c4e6c9: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4e6ce: mov rdi, rax
// asm:   0x3c4e6d1: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___ClearProcessors
               (Photon_Voice_LocalVoiceFramed_T__o *__this,MethodInfo_3B4E600 *method)

{
  bool bStack_31;
  Il2CppObject *pIStack_30;
  undefined8 uStack_28;
  bool *pbStack_20;
  Il2CppObject **ppIStack_18;
  
  pIStack_30 = (__this->fields).disposeLock;
  bStack_31 = false;
  uStack_28 = 0;
  pbStack_20 = &bStack_31;
  ppIStack_18 = &pIStack_30;
  System_Threading_Monitor__Enter_552d580(pIStack_30,pbStack_20,(MethodInfo *)0x0);
  if ((__this->fields).processors == (System_Collections_Generic_List_IProcessor_T___o *)0x0) {
    ThrowNullReferenceException();
  }
  (*method->klass->rgctx_data->_11_System_Collections_Generic_List_IProcessor_T___Clear->methodPointer)();
  (__this->fields).preProcessorsCnt = 0;
  if (bStack_31 != false) {
    System_Threading_Monitor__Exit(pIStack_30,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.LocalVoiceFramed<short>$$.ctor
// il2cpp: void Photon_Voice_LocalVoiceFramed_short____ctor (Photon_Voice_LocalVoiceFramed_short__o* __this, Photon_Voice_VoiceClient_o* voiceClient, uint8_t id, Photon_Voice_VoiceInfo_o voiceInfo, int32_t inSampleRate, int32_t channelId, Photon_Voice_VoiceCreateOptions_o opt, const MethodInfo_3B49920* method);
// 0x3c49920
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c49dc0: test r14, r14
// asm:   0x3c49dc3: jne 0x3c4a0a2
// asm:   0x3c49dc9: jmp 0x3c4a1ff
// asm:   0x3c49f87: test r13, r13
// asm:   0x3c49f8c: jmp 0x3c4a1ff

void Photon_Voice_LocalVoiceFramed_short____ctor
               (Photon_Voice_LocalVoiceFramed_short__o *__this,Photon_Voice_VoiceClient_o *voiceClient,
               uint8_t id,Photon_Voice_VoiceInfo_o voiceInfo,int32_t inSampleRate,int32_t channelId,
               Photon_Voice_VoiceCreateOptions_o opt,MethodInfo_3B49920 *method)

{
  byte bVar1;
  Photon_Voice_VoiceClient_o *pPVar2;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Photon_Voice_VoiceInfo_o voiceInfo_00;
  MethodInfo *pMVar5;
  int32_t iVar6;
  int32_t frameSize;
  int32_t iVar7;
  Il2CppClass *pIVar8;
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_Queue_T____o *__this_01;
  System_Threading_AutoResetEvent_o *__this_02;
  Photon_Voice_FramerResampler_T__o *__this_03;
  System_String_array *pSVar9;
  System_String_o *pSVar10;
  Photon_Voice_Framer_T__o *__this_04;
  VirtualInvokeData *pVVar11;
  Photon_Voice_FactoryPrimitiveArrayPool_short__o *__this_05;
  Il2CppObject *pIVar12;
  System_String_o *str1;
  System_Exception_o *__this_06;
  ulong uVar13;
  long lVar14;
  int32_t local_4c;
  MethodInfo *local_48;
  int32_t local_40;
  int32_t local_3c;
  Photon_Voice_VoiceClient_o *local_38;
  
  local_48 = (MethodInfo *)method;
  local_40 = inSampleRate;
  local_3c = channelId;
  local_38 = voiceClient;
  if (Il2CppMethodInitialized_0753ec3a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_AutoResetEvent);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&". No resampling required (Framer).");
    il2cpp_codegen_initialize_runtime_metadata(&" Data");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Local voice #");
    il2cpp_codegen_initialize_runtime_metadata(&" do not match. Resampling will occur before encoding (FramerResampler, interp).");
    il2cpp_codegen_initialize_runtime_metadata(&" audio source frequency ");
    il2cpp_codegen_initialize_runtime_metadata(&" audio source frequency and encoder sampling rate are the same ");
    il2cpp_codegen_initialize_runtime_metadata(&" and encoder sampling rate ");
    Il2CppMethodInitialized_0753ec3a = '\x01';
  }
  local_4c = 0;
  pIVar8 = local_48->klass->rgctx_data[1].klass;
  if (((pIVar8->_2).bitflags1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
  }
  __this_00 = (System_Collections_Generic_List_object__o *)il2cpp_codegen_object_new(pIVar8);
  pMVar5 = local_48;
  System_Collections_Generic_List_object____ctor
            (__this_00,(MethodInfo_395C910 *)local_48->klass->rgctx_data[0xc].method);
  (__this->fields).processors = (System_Collections_Generic_List_IProcessor_T___o *)__this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).processors);
  pIVar8 = pMVar5->klass->rgctx_data[0xd].klass;
  if (((pIVar8->_2).bitflags1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
  }
  __this_01 = (System_Collections_Generic_Queue_T____o *)il2cpp_codegen_object_new(pIVar8);
  System_Collections_Generic_Queue_object____ctor
            ((System_Collections_Generic_Queue_T__o *)__this_01,
             (MethodInfo_3E738D0 *)local_48->klass->rgctx_data[0xe].method);
  (__this->fields).pushDataQueue = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pushDataQueue);
  __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_AutoResetEvent);
  System_Threading_AutoResetEvent___ctor(__this_02,false,(MethodInfo *)0x0);
  (__this->fields).pushDataQueueReady = __this_02;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pushDataQueueReady);
  voiceInfo_00.fields._SamplingRate_k__BackingField = voiceInfo.fields._SamplingRate_k__BackingField;
  voiceInfo_00.fields._Codec_k__BackingField = voiceInfo.fields._Codec_k__BackingField;
  voiceInfo_00.fields._FrameDurationUs_k__BackingField = voiceInfo.fields._FrameDurationUs_k__BackingField;
  voiceInfo_00.fields._Channels_k__BackingField = voiceInfo.fields._Channels_k__BackingField;
  voiceInfo_00.fields._Bitrate_k__BackingField = voiceInfo.fields._Bitrate_k__BackingField;
  voiceInfo_00.fields._Width_k__BackingField = voiceInfo.fields._Width_k__BackingField;
  voiceInfo_00.fields._Height_k__BackingField = voiceInfo.fields._Height_k__BackingField;
  voiceInfo_00.fields._FPS_k__BackingField = voiceInfo.fields._FPS_k__BackingField;
  voiceInfo_00.fields._KeyFrameInt_k__BackingField = voiceInfo.fields._KeyFrameInt_k__BackingField;
  voiceInfo_00.fields._36_4_ = voiceInfo.fields._36_4_;
  voiceInfo_00.fields._UserData_k__BackingField = voiceInfo.fields._UserData_k__BackingField;
  Photon_Voice_LocalVoice___ctor_5707ec0
            ((Photon_Voice_LocalVoice_o *)__this,local_38,id,voiceInfo_00,local_3c,opt,(MethodInfo *)0x0);
  iVar6 = Photon_Voice_VoiceInfo__get_FrameSize(&voiceInfo,(MethodInfo *)0x0);
  if (iVar6 == 0) {
    NullCheck(__this);
    pSVar10 = Photon_Voice_LocalVoice__get_LogPrefix((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    str1 = il2cpp_codegen_get_runtime_metadata(&": non 0 frame size required for framed stream");
    pSVar10 = System_String__Concat_52f0320(pSVar10,str1,(MethodInfo *)0x0);
label_03c4a2fb:
    pIVar8 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
    __this_06 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar8);
    System_Exception___ctor_54fa440(__this_06,pSVar10,(MethodInfo *)0x0);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_06,local_48);
  }
  iVar6 = Photon_Voice_VoiceInfo__get_FrameSize(&voiceInfo,(MethodInfo *)0x0);
  if ((voiceInfo.fields._SamplingRate_k__BackingField == 0) ||
     (voiceInfo.fields._SamplingRate_k__BackingField == inSampleRate)) {
    iVar7 = Photon_Voice_VoiceInfo__get_FrameSize(&voiceInfo,(MethodInfo *)0x0);
    pIVar8 = local_48->klass->rgctx_data[0x11].klass;
    if (((pIVar8->_2).bitflags1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    __this_04 = (Photon_Voice_Framer_T__o *)il2cpp_codegen_object_new(pIVar8);
    Photon_Voice_Framer_short____ctor
              (__this_04,iVar7,(MethodInfo_4F051A0 *)local_48->klass->rgctx_data[0x12].method);
    (__this->fields).framer = __this_04;
    Il2CppCodeGenWriteBarrier(&(__this->fields).framer);
    pPVar2 = (__this->fields).voiceClient;
    if (pPVar2 == (Photon_Voice_VoiceClient_o *)0x0) goto label_03c4a1ff;
    pIVar12 = (Il2CppObject *)(pPVar2->fields).logger;
    pSVar9 = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
    if (pSVar9 == (System_String_array *)0x0) goto label_03c4a1ff;
    if ((int)pSVar9->max_length == 0) {
label_03c4a1fa:
      ThrowIndexOutOfRangeException();
    }
    pSVar9->m_Items[0] = "[PV] Local voice #";
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
    pSVar10 = System_Byte__ToString(&(__this->fields).id,(MethodInfo *)0x0);
    if ((pSVar9->max_length & 0xfffffffe) == 0) goto label_03c4a1fa;
    pSVar9->m_Items[1] = pSVar10;
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
    if ((uint)pSVar9->max_length < 3) goto label_03c4a1fa;
    pSVar9->m_Items[2] = " audio source frequency and encoder sampling rate are the same ";
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
    local_4c = voiceInfo.fields._SamplingRate_k__BackingField;
    pSVar10 = System_Int32__ToString(&local_4c,(MethodInfo *)0x0);
    if ((pSVar9->max_length & 0xfffffffc) == 0) goto label_03c4a1fa;
    pSVar9->m_Items[3] = pSVar10;
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
    if ((uint)pSVar9->max_length < 5) goto label_03c4a1fa;
    pSVar9->m_Items[4] = ". No resampling required (Framer).";
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
    pSVar10 = System_String__Concat_5302910(pSVar9,(MethodInfo *)0x0);
    pMVar5 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar8 = *(Il2CppClass **)((long)(pMVar5->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_03c49faa;
label_03c49f6d:
      if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_03c49f76;
label_03c49fbb:
      il2cpp_codegen_runtime_class_init(pIVar8);
      pIVar8 = (pMVar5->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar8->_2).bitflags1;
    }
    else {
      pIVar8 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_03c49f6d;
label_03c49faa:
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
      if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_03c49fbb;
label_03c49f76:
      pIVar8 = (pMVar5->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar8->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    if (pIVar12 == (Il2CppObject *)0x0) goto label_03c4a1ff;
    uVar3 = *(undefined8 *)pIVar8->static_fields;
    pIVar8 = pIVar12->klass;
    uVar13 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar4 = (pIVar8->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar14) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar11 = pIVar8->vtable + (*(int *)((long)&pIVar4->offset + lVar14) + 2);
          goto label_03c4a115;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar13 * 0x10 != lVar14);
    }
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar12,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2)
    ;
label_03c4a115:
    (*pVVar11->methodPtr)(pIVar12,pSVar10,uVar3,pVVar11->method);
  }
  else {
    if (((voiceInfo.fields._SamplingRate_k__BackingField < 1) ||
        (10 < inSampleRate / voiceInfo.fields._SamplingRate_k__BackingField)) ||
       (10 < voiceInfo.fields._SamplingRate_k__BackingField / inSampleRate)) {
      pIVar8 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_string_array);
      pSVar9 = (System_String_array *)SZArrayNew(pIVar8,5);
      NullCheck(__this);
      pSVar10 = Photon_Voice_LocalVoice__get_LogPrefix((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
      NullCheck(pSVar9);
      il2cpp_codegen_array_set_ref((System_Array_o *)pSVar9,0,(Il2CppObject *)pSVar10);
      pIVar12 = il2cpp_codegen_get_runtime_metadata(&": unsupported values for resamling ratio: ");
      il2cpp_codegen_array_set_ref((System_Array_o *)pSVar9,1,pIVar12);
      local_4c = voiceInfo.fields._SamplingRate_k__BackingField;
      pSVar10 = System_Int32__ToString(&local_4c,(MethodInfo *)0x0);
      il2cpp_codegen_array_set_ref((System_Array_o *)pSVar9,2,(Il2CppObject *)pSVar10);
      pIVar12 = il2cpp_codegen_get_runtime_metadata(&"/");
      il2cpp_codegen_array_set_ref((System_Array_o *)pSVar9,3,pIVar12);
      pSVar10 = System_Int32__ToString(&local_40,(MethodInfo *)0x0);
      il2cpp_codegen_array_set_ref((System_Array_o *)pSVar9,4,(Il2CppObject *)pSVar10);
      pSVar10 = System_String__Concat_5302910(pSVar9,(MethodInfo *)0x0);
      goto label_03c4a2fb;
    }
    frameSize = Photon_Voice_VoiceInfo__get_FrameSize(&voiceInfo,(MethodInfo *)0x0);
    iVar7 = voiceInfo.fields._Channels_k__BackingField;
    iVar6 = voiceInfo.fields._SamplingRate_k__BackingField;
    pIVar8 = local_48->klass->rgctx_data[0xf].klass;
    if (((pIVar8->_2).bitflags1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    __this_03 = (Photon_Voice_FramerResampler_T__o *)il2cpp_codegen_object_new(pIVar8);
    Photon_Voice_FramerResampler_short____ctor
              (__this_03,frameSize,iVar7,iVar6,inSampleRate,true,
               (MethodInfo_4F04BE0 *)local_48->klass->rgctx_data[0x10].method);
    (__this->fields).framer = (Photon_Voice_Framer_T__o *)__this_03;
    Il2CppCodeGenWriteBarrier(&(__this->fields).framer);
    iVar6 = Photon_Voice_VoiceInfo__get_FrameSize(&voiceInfo,(MethodInfo *)0x0);
    iVar6 = (iVar6 * inSampleRate) / voiceInfo.fields._SamplingRate_k__BackingField;
    pPVar2 = (__this->fields).voiceClient;
    if (pPVar2 == (Photon_Voice_VoiceClient_o *)0x0) goto label_03c4a1ff;
    pIVar12 = (Il2CppObject *)(pPVar2->fields).logger;
    pSVar9 = (System_String_array *)SZArrayNew(TypeInfo_string_array,7);
    if (pSVar9 == (System_String_array *)0x0) goto label_03c4a1ff;
    if ((int)pSVar9->max_length == 0) goto label_03c4a1fa;
    pSVar9->m_Items[0] = "[PV] Local voice #";
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
    pSVar10 = System_Byte__ToString(&(__this->fields).id,(MethodInfo *)0x0);
    if ((pSVar9->max_length & 0xfffffffe) == 0) goto label_03c4a1fa;
    pSVar9->m_Items[1] = pSVar10;
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
    if ((uint)pSVar9->max_length < 3) goto label_03c4a1fa;
    pSVar9->m_Items[2] = " audio source frequency ";
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
    pSVar10 = System_Int32__ToString(&local_40,(MethodInfo *)0x0);
    if ((pSVar9->max_length & 0xfffffffc) == 0) goto label_03c4a1fa;
    pSVar9->m_Items[3] = pSVar10;
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
    if ((uint)pSVar9->max_length < 5) goto label_03c4a1fa;
    pSVar9->m_Items[4] = " and encoder sampling rate ";
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
    local_4c = voiceInfo.fields._SamplingRate_k__BackingField;
    pSVar10 = System_Int32__ToString(&local_4c,(MethodInfo *)0x0);
    if ((uint)pSVar9->max_length < 6) goto label_03c4a1fa;
    pSVar9->m_Items[5] = pSVar10;
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 5);
    if ((uint)pSVar9->max_length < 7) goto label_03c4a1fa;
    pSVar9->m_Items[6] = " do not match. Resampling will occur before encoding (FramerResampler, interp).";
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 6);
    pSVar10 = System_String__Concat_5302910(pSVar9,(MethodInfo *)0x0);
    pMVar5 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar8 = *(Il2CppClass **)((long)(pMVar5->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_03c4a062;
label_03c49d9e:
      if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_03c49dab;
label_03c4a077:
      il2cpp_codegen_runtime_class_init(pIVar8);
      pIVar8 = (pMVar5->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar8->_2).bitflags1;
    }
    else {
      pIVar8 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_03c49d9e;
label_03c4a062:
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
      if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_03c4a077;
label_03c49dab:
      pIVar8 = (pMVar5->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar8->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    if (pIVar12 == (Il2CppObject *)0x0) goto label_03c4a1ff;
    uVar3 = *(undefined8 *)pIVar8->static_fields;
    pIVar8 = pIVar12->klass;
    uVar13 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar4 = (pIVar8->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar14) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar11 = pIVar8->vtable + (*(int *)((long)&pIVar4->offset + lVar14) + 1);
          goto label_03c4a13c;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar13 * 0x10 != lVar14);
    }
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar12,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1)
    ;
label_03c4a13c:
    (*pVVar11->methodPtr)(pIVar12,pSVar10,uVar3,pVVar11->method);
  }
  if (__this != (Photon_Voice_LocalVoiceFramed_short__o *)0x0) {
    pSVar10 = Photon_Voice_LocalVoice__get_Name((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    pSVar10 = System_String__Concat_52f0320(pSVar10," Data",(MethodInfo *)0x0);
    pIVar8 = local_48->klass->rgctx_data[0x13].klass;
    if (((pIVar8->_2).bitflags1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    __this_05 = (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)il2cpp_codegen_object_new(pIVar8);
    Photon_Voice_FactoryPrimitiveArrayPool_short____ctor_4e839f0
              (__this_05,0x32,pSVar10,iVar6,(MethodInfo_4E839F0 *)local_48->klass->rgctx_data[0x14].method);
    (__this->fields).bufferFactory = (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)__this_05;
    Il2CppCodeGenWriteBarrier(&(__this->fields).bufferFactory);
    return;
  }
label_03c4a1ff:
  ThrowNullReferenceException();
}


// Photon.Voice.LocalVoiceFramed<float>$$.ctor
// il2cpp: void Photon_Voice_LocalVoiceFramed_float____ctor (Photon_Voice_LocalVoiceFramed_float__o* __this, Photon_Voice_VoiceClient_o* voiceClient, uint8_t id, Photon_Voice_VoiceInfo_o voiceInfo, int32_t inSampleRate, int32_t channelId, Photon_Voice_VoiceCreateOptions_o opt, const MethodInfo_3B4C000* method);
// 0x3c4c000
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4c4a0: test r14, r14
// asm:   0x3c4c4a3: jne 0x3c4c782
// asm:   0x3c4c4a9: jmp 0x3c4c8df
// asm:   0x3c4c667: test r13, r13
// asm:   0x3c4c66c: jmp 0x3c4c8df

void Photon_Voice_LocalVoiceFramed_float____ctor
               (Photon_Voice_LocalVoiceFramed_float__o *__this,Photon_Voice_VoiceClient_o *voiceClient,
               uint8_t id,Photon_Voice_VoiceInfo_o voiceInfo,int32_t inSampleRate,int32_t channelId,
               Photon_Voice_VoiceCreateOptions_o opt,MethodInfo_3B4C000 *method)

{
  byte bVar1;
  Photon_Voice_VoiceClient_o *pPVar2;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Photon_Voice_VoiceInfo_o voiceInfo_00;
  MethodInfo *pMVar5;
  int32_t iVar6;
  int32_t frameSize;
  int32_t iVar7;
  Il2CppClass *pIVar8;
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_Queue_T____o *__this_01;
  System_Threading_AutoResetEvent_o *__this_02;
  Photon_Voice_FramerResampler_float__o *__this_03;
  System_String_array *pSVar9;
  System_String_o *pSVar10;
  Photon_Voice_Framer_float__o *__this_04;
  VirtualInvokeData *pVVar11;
  Photon_Voice_FactoryPrimitiveArrayPool_T__o *__this_05;
  Il2CppObject *pIVar12;
  System_String_o *str1;
  System_Exception_o *__this_06;
  ulong uVar13;
  long lVar14;
  int32_t local_4c;
  MethodInfo *local_48;
  int32_t local_40;
  int32_t local_3c;
  Photon_Voice_VoiceClient_o *local_38;
  
  local_48 = (MethodInfo *)method;
  local_40 = inSampleRate;
  local_3c = channelId;
  local_38 = voiceClient;
  if (Il2CppMethodInitialized_0753ec3f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_AutoResetEvent);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&". No resampling required (Framer).");
    il2cpp_codegen_initialize_runtime_metadata(&" Data");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Local voice #");
    il2cpp_codegen_initialize_runtime_metadata(&" do not match. Resampling will occur before encoding (FramerResampler, interp).");
    il2cpp_codegen_initialize_runtime_metadata(&" audio source frequency ");
    il2cpp_codegen_initialize_runtime_metadata(&" audio source frequency and encoder sampling rate are the same ");
    il2cpp_codegen_initialize_runtime_metadata(&" and encoder sampling rate ");
    Il2CppMethodInitialized_0753ec3f = '\x01';
  }
  local_4c = 0;
  pIVar8 = local_48->klass->rgctx_data[1].klass;
  if (((pIVar8->_2).bitflags1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
  }
  __this_00 = (System_Collections_Generic_List_object__o *)il2cpp_codegen_object_new(pIVar8);
  pMVar5 = local_48;
  System_Collections_Generic_List_object____ctor
            (__this_00,(MethodInfo_395C910 *)local_48->klass->rgctx_data[0xc].method);
  (__this->fields).processors = (System_Collections_Generic_List_IProcessor_T___o *)__this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).processors);
  pIVar8 = pMVar5->klass->rgctx_data[0xd].klass;
  if (((pIVar8->_2).bitflags1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
  }
  __this_01 = (System_Collections_Generic_Queue_T____o *)il2cpp_codegen_object_new(pIVar8);
  System_Collections_Generic_Queue_object____ctor
            ((System_Collections_Generic_Queue_T__o *)__this_01,
             (MethodInfo_3E738D0 *)local_48->klass->rgctx_data[0xe].method);
  (__this->fields).pushDataQueue = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pushDataQueue);
  __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_AutoResetEvent);
  System_Threading_AutoResetEvent___ctor(__this_02,false,(MethodInfo *)0x0);
  (__this->fields).pushDataQueueReady = __this_02;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pushDataQueueReady);
  voiceInfo_00.fields._SamplingRate_k__BackingField = voiceInfo.fields._SamplingRate_k__BackingField;
  voiceInfo_00.fields._Codec_k__BackingField = voiceInfo.fields._Codec_k__BackingField;
  voiceInfo_00.fields._FrameDurationUs_k__BackingField = voiceInfo.fields._FrameDurationUs_k__BackingField;
  voiceInfo_00.fields._Channels_k__BackingField = voiceInfo.fields._Channels_k__BackingField;
  voiceInfo_00.fields._Bitrate_k__BackingField = voiceInfo.fields._Bitrate_k__BackingField;
  voiceInfo_00.fields._Width_k__BackingField = voiceInfo.fields._Width_k__BackingField;
  voiceInfo_00.fields._Height_k__BackingField = voiceInfo.fields._Height_k__BackingField;
  voiceInfo_00.fields._FPS_k__BackingField = voiceInfo.fields._FPS_k__BackingField;
  voiceInfo_00.fields._KeyFrameInt_k__BackingField = voiceInfo.fields._KeyFrameInt_k__BackingField;
  voiceInfo_00.fields._36_4_ = voiceInfo.fields._36_4_;
  voiceInfo_00.fields._UserData_k__BackingField = voiceInfo.fields._UserData_k__BackingField;
  Photon_Voice_LocalVoice___ctor_5707ec0
            ((Photon_Voice_LocalVoice_o *)__this,local_38,id,voiceInfo_00,local_3c,opt,(MethodInfo *)0x0);
  iVar6 = Photon_Voice_VoiceInfo__get_FrameSize(&voiceInfo,(MethodInfo *)0x0);
  if (iVar6 == 0) {
    NullCheck(__this);
    pSVar10 = Photon_Voice_LocalVoice__get_LogPrefix((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    str1 = il2cpp_codegen_get_runtime_metadata(&": non 0 frame size required for framed stream");
    pSVar10 = System_String__Concat_52f0320(pSVar10,str1,(MethodInfo *)0x0);
label_03c4c9db:
    pIVar8 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
    __this_06 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar8);
    System_Exception___ctor_54fa440(__this_06,pSVar10,(MethodInfo *)0x0);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_06,local_48);
  }
  iVar6 = Photon_Voice_VoiceInfo__get_FrameSize(&voiceInfo,(MethodInfo *)0x0);
  if ((voiceInfo.fields._SamplingRate_k__BackingField == 0) ||
     (voiceInfo.fields._SamplingRate_k__BackingField == inSampleRate)) {
    iVar7 = Photon_Voice_VoiceInfo__get_FrameSize(&voiceInfo,(MethodInfo *)0x0);
    pIVar8 = local_48->klass->rgctx_data[0x11].klass;
    if (((pIVar8->_2).bitflags1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    __this_04 = (Photon_Voice_Framer_float__o *)il2cpp_codegen_object_new(pIVar8);
    Photon_Voice_Framer_float____ctor
              (__this_04,iVar7,(MethodInfo_4F05460 *)local_48->klass->rgctx_data[0x12].method);
    (__this->fields).framer = (Photon_Voice_Framer_T__o *)__this_04;
    Il2CppCodeGenWriteBarrier(&(__this->fields).framer);
    pPVar2 = (__this->fields).voiceClient;
    if (pPVar2 == (Photon_Voice_VoiceClient_o *)0x0) goto label_03c4c8df;
    pIVar12 = (Il2CppObject *)(pPVar2->fields).logger;
    pSVar9 = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
    if (pSVar9 == (System_String_array *)0x0) goto label_03c4c8df;
    if ((int)pSVar9->max_length == 0) {
label_03c4c8da:
      ThrowIndexOutOfRangeException();
    }
    pSVar9->m_Items[0] = "[PV] Local voice #";
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
    pSVar10 = System_Byte__ToString(&(__this->fields).id,(MethodInfo *)0x0);
    if ((pSVar9->max_length & 0xfffffffe) == 0) goto label_03c4c8da;
    pSVar9->m_Items[1] = pSVar10;
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
    if ((uint)pSVar9->max_length < 3) goto label_03c4c8da;
    pSVar9->m_Items[2] = " audio source frequency and encoder sampling rate are the same ";
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
    local_4c = voiceInfo.fields._SamplingRate_k__BackingField;
    pSVar10 = System_Int32__ToString(&local_4c,(MethodInfo *)0x0);
    if ((pSVar9->max_length & 0xfffffffc) == 0) goto label_03c4c8da;
    pSVar9->m_Items[3] = pSVar10;
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
    if ((uint)pSVar9->max_length < 5) goto label_03c4c8da;
    pSVar9->m_Items[4] = ". No resampling required (Framer).";
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
    pSVar10 = System_String__Concat_5302910(pSVar9,(MethodInfo *)0x0);
    pMVar5 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar8 = *(Il2CppClass **)((long)(pMVar5->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_03c4c68a;
label_03c4c64d:
      if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_03c4c656;
label_03c4c69b:
      il2cpp_codegen_runtime_class_init(pIVar8);
      pIVar8 = (pMVar5->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar8->_2).bitflags1;
    }
    else {
      pIVar8 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_03c4c64d;
label_03c4c68a:
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
      if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_03c4c69b;
label_03c4c656:
      pIVar8 = (pMVar5->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar8->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    if (pIVar12 == (Il2CppObject *)0x0) goto label_03c4c8df;
    uVar3 = *(undefined8 *)pIVar8->static_fields;
    pIVar8 = pIVar12->klass;
    uVar13 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar4 = (pIVar8->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar14) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar11 = pIVar8->vtable + (*(int *)((long)&pIVar4->offset + lVar14) + 2);
          goto label_03c4c7f5;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar13 * 0x10 != lVar14);
    }
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar12,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2)
    ;
label_03c4c7f5:
    (*pVVar11->methodPtr)(pIVar12,pSVar10,uVar3,pVVar11->method);
  }
  else {
    if (((voiceInfo.fields._SamplingRate_k__BackingField < 1) ||
        (10 < inSampleRate / voiceInfo.fields._SamplingRate_k__BackingField)) ||
       (10 < voiceInfo.fields._SamplingRate_k__BackingField / inSampleRate)) {
      pIVar8 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_string_array);
      pSVar9 = (System_String_array *)SZArrayNew(pIVar8,5);
      NullCheck(__this);
      pSVar10 = Photon_Voice_LocalVoice__get_LogPrefix((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
      NullCheck(pSVar9);
      il2cpp_codegen_array_set_ref((System_Array_o *)pSVar9,0,(Il2CppObject *)pSVar10);
      pIVar12 = il2cpp_codegen_get_runtime_metadata(&": unsupported values for resamling ratio: ");
      il2cpp_codegen_array_set_ref((System_Array_o *)pSVar9,1,pIVar12);
      local_4c = voiceInfo.fields._SamplingRate_k__BackingField;
      pSVar10 = System_Int32__ToString(&local_4c,(MethodInfo *)0x0);
      il2cpp_codegen_array_set_ref((System_Array_o *)pSVar9,2,(Il2CppObject *)pSVar10);
      pIVar12 = il2cpp_codegen_get_runtime_metadata(&"/");
      il2cpp_codegen_array_set_ref((System_Array_o *)pSVar9,3,pIVar12);
      pSVar10 = System_Int32__ToString(&local_40,(MethodInfo *)0x0);
      il2cpp_codegen_array_set_ref((System_Array_o *)pSVar9,4,(Il2CppObject *)pSVar10);
      pSVar10 = System_String__Concat_5302910(pSVar9,(MethodInfo *)0x0);
      goto label_03c4c9db;
    }
    frameSize = Photon_Voice_VoiceInfo__get_FrameSize(&voiceInfo,(MethodInfo *)0x0);
    iVar7 = voiceInfo.fields._Channels_k__BackingField;
    iVar6 = voiceInfo.fields._SamplingRate_k__BackingField;
    pIVar8 = local_48->klass->rgctx_data[0xf].klass;
    if (((pIVar8->_2).bitflags1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    __this_03 = (Photon_Voice_FramerResampler_float__o *)il2cpp_codegen_object_new(pIVar8);
    Photon_Voice_FramerResampler_float____ctor
              (__this_03,frameSize,iVar7,iVar6,inSampleRate,true,
               (MethodInfo_4F04D30 *)local_48->klass->rgctx_data[0x10].method);
    (__this->fields).framer = (Photon_Voice_Framer_T__o *)__this_03;
    Il2CppCodeGenWriteBarrier(&(__this->fields).framer);
    iVar6 = Photon_Voice_VoiceInfo__get_FrameSize(&voiceInfo,(MethodInfo *)0x0);
    iVar6 = (iVar6 * inSampleRate) / voiceInfo.fields._SamplingRate_k__BackingField;
    pPVar2 = (__this->fields).voiceClient;
    if (pPVar2 == (Photon_Voice_VoiceClient_o *)0x0) goto label_03c4c8df;
    pIVar12 = (Il2CppObject *)(pPVar2->fields).logger;
    pSVar9 = (System_String_array *)SZArrayNew(TypeInfo_string_array,7);
    if (pSVar9 == (System_String_array *)0x0) goto label_03c4c8df;
    if ((int)pSVar9->max_length == 0) goto label_03c4c8da;
    pSVar9->m_Items[0] = "[PV] Local voice #";
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
    pSVar10 = System_Byte__ToString(&(__this->fields).id,(MethodInfo *)0x0);
    if ((pSVar9->max_length & 0xfffffffe) == 0) goto label_03c4c8da;
    pSVar9->m_Items[1] = pSVar10;
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
    if ((uint)pSVar9->max_length < 3) goto label_03c4c8da;
    pSVar9->m_Items[2] = " audio source frequency ";
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 2);
    pSVar10 = System_Int32__ToString(&local_40,(MethodInfo *)0x0);
    if ((pSVar9->max_length & 0xfffffffc) == 0) goto label_03c4c8da;
    pSVar9->m_Items[3] = pSVar10;
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 3);
    if ((uint)pSVar9->max_length < 5) goto label_03c4c8da;
    pSVar9->m_Items[4] = " and encoder sampling rate ";
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 4);
    local_4c = voiceInfo.fields._SamplingRate_k__BackingField;
    pSVar10 = System_Int32__ToString(&local_4c,(MethodInfo *)0x0);
    if ((uint)pSVar9->max_length < 6) goto label_03c4c8da;
    pSVar9->m_Items[5] = pSVar10;
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 5);
    if ((uint)pSVar9->max_length < 7) goto label_03c4c8da;
    pSVar9->m_Items[6] = " do not match. Resampling will occur before encoding (FramerResampler, interp).";
    Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 6);
    pSVar10 = System_String__Concat_5302910(pSVar9,(MethodInfo *)0x0);
    pMVar5 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar8 = *(Il2CppClass **)((long)(pMVar5->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_03c4c742;
label_03c4c47e:
      if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_03c4c48b;
label_03c4c757:
      il2cpp_codegen_runtime_class_init(pIVar8);
      pIVar8 = (pMVar5->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar8->_2).bitflags1;
    }
    else {
      pIVar8 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_03c4c47e;
label_03c4c742:
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
      if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_03c4c757;
label_03c4c48b:
      pIVar8 = (pMVar5->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar8->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    if (pIVar12 == (Il2CppObject *)0x0) goto label_03c4c8df;
    uVar3 = *(undefined8 *)pIVar8->static_fields;
    pIVar8 = pIVar12->klass;
    uVar13 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar4 = (pIVar8->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar14) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar11 = pIVar8->vtable + (*(int *)((long)&pIVar4->offset + lVar14) + 1);
          goto label_03c4c81c;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar13 * 0x10 != lVar14);
    }
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar12,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1)
    ;
label_03c4c81c:
    (*pVVar11->methodPtr)(pIVar12,pSVar10,uVar3,pVVar11->method);
  }
  if (__this != (Photon_Voice_LocalVoiceFramed_float__o *)0x0) {
    pSVar10 = Photon_Voice_LocalVoice__get_Name((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    pSVar10 = System_String__Concat_52f0320(pSVar10," Data",(MethodInfo *)0x0);
    pIVar8 = local_48->klass->rgctx_data[0x13].klass;
    if (((pIVar8->_2).bitflags1 & 1) == 0) {
      pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    }
    __this_05 = (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)il2cpp_codegen_object_new(pIVar8);
    Photon_Voice_FactoryPrimitiveArrayPool_float____ctor_4e83c10
              (__this_05,0x32,pSVar10,iVar6,(MethodInfo_4E83C10 *)local_48->klass->rgctx_data[0x14].method);
    (__this->fields).bufferFactory = __this_05;
    Il2CppCodeGenWriteBarrier(&(__this->fields).bufferFactory);
    return;
  }
label_03c4c8df:
  ThrowNullReferenceException();
}


// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$.ctor
// il2cpp: void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType____ctor (Photon_Voice_LocalVoiceFramed_T__o* __this, Photon_Voice_VoiceClient_o* voiceClient, uint8_t id, Photon_Voice_VoiceInfo_o voiceInfo, int32_t inSampleRate, int32_t channelId, Photon_Voice_VoiceCreateOptions_o opt, const MethodInfo_3B4E6E0* method);
// 0x3c4e6e0
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4eb77: test r14, r14
// asm:   0x3c4eb7a: jne 0x3c4ee52
// asm:   0x3c4eb80: jmp 0x3c4efad
// asm:   0x3c4ed3b: test r13, r13
// asm:   0x3c4ed40: jmp 0x3c4efad

void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType____ctor
               (Photon_Voice_LocalVoiceFramed_T__o *__this,Photon_Voice_VoiceClient_o *voiceClient,uint8_t id,
               Photon_Voice_VoiceInfo_o voiceInfo,int32_t inSampleRate,int32_t channelId,
               Photon_Voice_VoiceCreateOptions_o opt,MethodInfo_3B4E6E0 *method)

{
  byte bVar1;
  MethodInfo *pMVar2;
  Photon_Voice_VoiceClient_o *pPVar3;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  Photon_Voice_VoiceInfo_o voiceInfo_00;
  int32_t iVar6;
  int32_t iVar7;
  uint uVar8;
  uint uVar9;
  Il2CppClass *pIVar10;
  System_Collections_Generic_List_IProcessor_T___o *pSVar11;
  System_Collections_Generic_Queue_T____o *pSVar12;
  System_Threading_AutoResetEvent_o *__this_00;
  Photon_Voice_Framer_T__o *pPVar13;
  System_String_array *pSVar14;
  System_String_o *pSVar15;
  VirtualInvokeData *pVVar16;
  Photon_Voice_FactoryPrimitiveArrayPool_T__o *pPVar17;
  Il2CppObject *pIVar18;
  System_String_o *str1;
  System_Exception_o *__this_01;
  ulong uVar19;
  long lVar20;
  int32_t iStack_4c;
  MethodInfo *pMStack_48;
  int32_t iStack_40;
  int32_t iStack_3c;
  Photon_Voice_VoiceClient_o *pPStack_38;
  
  pMStack_48 = (MethodInfo *)method;
  iStack_40 = inSampleRate;
  iStack_3c = channelId;
  pPStack_38 = voiceClient;
  if (Il2CppMethodInitialized_0753ec44 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_AutoResetEvent);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&". No resampling required (Framer).");
    il2cpp_codegen_initialize_runtime_metadata(&" Data");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Local voice #");
    il2cpp_codegen_initialize_runtime_metadata(&" do not match. Resampling will occur before encoding (FramerResampler, interp).");
    il2cpp_codegen_initialize_runtime_metadata(&" audio source frequency ");
    il2cpp_codegen_initialize_runtime_metadata(&" audio source frequency and encoder sampling rate are the same ");
    il2cpp_codegen_initialize_runtime_metadata(&" and encoder sampling rate ");
    Il2CppMethodInitialized_0753ec44 = '\x01';
  }
  iStack_4c = 0;
  pIVar10 = pMStack_48->klass->rgctx_data[1].klass;
  if (((pIVar10->_2).bitflags1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
  }
  pSVar11 = (System_Collections_Generic_List_IProcessor_T___o *)il2cpp_codegen_object_new(pIVar10);
  pMVar2 = pMStack_48;
  (*(pMStack_48->klass->rgctx_data[0xc].method)->methodPointer)(pSVar11);
  (__this->fields).processors = pSVar11;
  Il2CppCodeGenWriteBarrier(&(__this->fields).processors);
  pIVar10 = pMVar2->klass->rgctx_data[0xd].klass;
  if (((pIVar10->_2).bitflags1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
  }
  pSVar12 = (System_Collections_Generic_Queue_T____o *)il2cpp_codegen_object_new(pIVar10);
  (*(pMStack_48->klass->rgctx_data[0xe].method)->methodPointer)(pSVar12);
  (__this->fields).pushDataQueue = pSVar12;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pushDataQueue);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_AutoResetEvent);
  System_Threading_AutoResetEvent___ctor(__this_00,false,(MethodInfo *)0x0);
  (__this->fields).pushDataQueueReady = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pushDataQueueReady);
  voiceInfo_00.fields._SamplingRate_k__BackingField = voiceInfo.fields._SamplingRate_k__BackingField;
  voiceInfo_00.fields._Codec_k__BackingField = voiceInfo.fields._Codec_k__BackingField;
  voiceInfo_00.fields._FrameDurationUs_k__BackingField = voiceInfo.fields._FrameDurationUs_k__BackingField;
  voiceInfo_00.fields._Channels_k__BackingField = voiceInfo.fields._Channels_k__BackingField;
  voiceInfo_00.fields._Bitrate_k__BackingField = voiceInfo.fields._Bitrate_k__BackingField;
  voiceInfo_00.fields._Width_k__BackingField = voiceInfo.fields._Width_k__BackingField;
  voiceInfo_00.fields._Height_k__BackingField = voiceInfo.fields._Height_k__BackingField;
  voiceInfo_00.fields._FPS_k__BackingField = voiceInfo.fields._FPS_k__BackingField;
  voiceInfo_00.fields._KeyFrameInt_k__BackingField = voiceInfo.fields._KeyFrameInt_k__BackingField;
  voiceInfo_00.fields._36_4_ = voiceInfo.fields._36_4_;
  voiceInfo_00.fields._UserData_k__BackingField = voiceInfo.fields._UserData_k__BackingField;
  Photon_Voice_LocalVoice___ctor_5707ec0
            ((Photon_Voice_LocalVoice_o *)__this,pPStack_38,id,voiceInfo_00,iStack_3c,opt,(MethodInfo *)0x0);
  iVar7 = Photon_Voice_VoiceInfo__get_FrameSize(&voiceInfo,(MethodInfo *)0x0);
  if (iVar7 == 0) {
    NullCheck(__this);
    pSVar15 = Photon_Voice_LocalVoice__get_LogPrefix((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    str1 = il2cpp_codegen_get_runtime_metadata(&": non 0 frame size required for framed stream");
    pSVar15 = System_String__Concat_52f0320(pSVar15,str1,(MethodInfo *)0x0);
label_03c4f0a9:
    pIVar10 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
    __this_01 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar10);
    System_Exception___ctor_54fa440(__this_01,pSVar15,(MethodInfo *)0x0);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_01,pMStack_48);
  }
  uVar8 = Photon_Voice_VoiceInfo__get_FrameSize(&voiceInfo,(MethodInfo *)0x0);
  if ((voiceInfo.fields._SamplingRate_k__BackingField == 0) ||
     (voiceInfo.fields._SamplingRate_k__BackingField == inSampleRate)) {
    uVar9 = Photon_Voice_VoiceInfo__get_FrameSize(&voiceInfo,(MethodInfo *)0x0);
    pIVar10 = pMStack_48->klass->rgctx_data[0x11].klass;
    if (((pIVar10->_2).bitflags1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    pPVar13 = (Photon_Voice_Framer_T__o *)il2cpp_codegen_object_new(pIVar10);
    (*(pMStack_48->klass->rgctx_data[0x12].method)->methodPointer)(pPVar13,(ulong)uVar9);
    (__this->fields).framer = pPVar13;
    Il2CppCodeGenWriteBarrier(&(__this->fields).framer);
    pPVar3 = (__this->fields).voiceClient;
    if (pPVar3 == (Photon_Voice_VoiceClient_o *)0x0) goto label_03c4efad;
    pIVar18 = (Il2CppObject *)(pPVar3->fields).logger;
    pSVar14 = (System_String_array *)SZArrayNew(TypeInfo_string_array,5);
    if (pSVar14 == (System_String_array *)0x0) goto label_03c4efad;
    if ((int)pSVar14->max_length == 0) {
label_03c4efa8:
      ThrowIndexOutOfRangeException();
    }
    pSVar14->m_Items[0] = "[PV] Local voice #";
    Il2CppCodeGenWriteBarrier(pSVar14->m_Items);
    pSVar15 = System_Byte__ToString(&(__this->fields).id,(MethodInfo *)0x0);
    if ((pSVar14->max_length & 0xfffffffe) == 0) goto label_03c4efa8;
    pSVar14->m_Items[1] = pSVar15;
    Il2CppCodeGenWriteBarrier(pSVar14->m_Items + 1);
    if ((uint)pSVar14->max_length < 3) goto label_03c4efa8;
    pSVar14->m_Items[2] = " audio source frequency and encoder sampling rate are the same ";
    Il2CppCodeGenWriteBarrier(pSVar14->m_Items + 2);
    iStack_4c = voiceInfo.fields._SamplingRate_k__BackingField;
    pSVar15 = System_Int32__ToString(&iStack_4c,(MethodInfo *)0x0);
    if ((pSVar14->max_length & 0xfffffffc) == 0) goto label_03c4efa8;
    pSVar14->m_Items[3] = pSVar15;
    Il2CppCodeGenWriteBarrier(pSVar14->m_Items + 3);
    if ((uint)pSVar14->max_length < 5) goto label_03c4efa8;
    pSVar14->m_Items[4] = ". No resampling required (Framer).";
    Il2CppCodeGenWriteBarrier(pSVar14->m_Items + 4);
    pSVar15 = System_String__Concat_5302910(pSVar14,(MethodInfo *)0x0);
    pMVar2 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar10 = *(Il2CppClass **)((long)(pMVar2->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_03c4ed5e;
label_03c4ed21:
      if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_03c4ed2a;
label_03c4ed6f:
      il2cpp_codegen_runtime_class_init(pIVar10);
      pIVar10 = (pMVar2->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    else {
      pIVar10 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_03c4ed21;
label_03c4ed5e:
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_03c4ed6f;
label_03c4ed2a:
      pIVar10 = (pMVar2->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    if (pIVar18 == (Il2CppObject *)0x0) goto label_03c4efad;
    uVar4 = *(undefined8 *)pIVar10->static_fields;
    pIVar10 = pIVar18->klass;
    uVar19 = (ulong)(pIVar10->_2).interface_offsets_count;
    if (uVar19 != 0) {
      pIVar5 = (pIVar10->_1).interfaceOffsets;
      lVar20 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar20) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar16 = pIVar10->vtable + (*(int *)((long)&pIVar5->offset + lVar20) + 2);
          goto label_03c4eec5;
        }
        lVar20 = lVar20 + 0x10;
      } while (uVar19 * 0x10 != lVar20);
    }
    pVVar16 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar18,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2)
    ;
label_03c4eec5:
    (*pVVar16->methodPtr)(pIVar18,pSVar15,uVar4,pVVar16->method);
  }
  else {
    if (((voiceInfo.fields._SamplingRate_k__BackingField < 1) ||
        (10 < inSampleRate / voiceInfo.fields._SamplingRate_k__BackingField)) ||
       (10 < voiceInfo.fields._SamplingRate_k__BackingField / inSampleRate)) {
      pIVar10 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_string_array);
      pSVar14 = (System_String_array *)SZArrayNew(pIVar10,5);
      NullCheck(__this);
      pSVar15 = Photon_Voice_LocalVoice__get_LogPrefix((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
      NullCheck(pSVar14);
      il2cpp_codegen_array_set_ref((System_Array_o *)pSVar14,0,(Il2CppObject *)pSVar15);
      pIVar18 = il2cpp_codegen_get_runtime_metadata(&": unsupported values for resamling ratio: ");
      il2cpp_codegen_array_set_ref((System_Array_o *)pSVar14,1,pIVar18);
      iStack_4c = voiceInfo.fields._SamplingRate_k__BackingField;
      pSVar15 = System_Int32__ToString(&iStack_4c,(MethodInfo *)0x0);
      il2cpp_codegen_array_set_ref((System_Array_o *)pSVar14,2,(Il2CppObject *)pSVar15);
      pIVar18 = il2cpp_codegen_get_runtime_metadata(&"/");
      il2cpp_codegen_array_set_ref((System_Array_o *)pSVar14,3,pIVar18);
      pSVar15 = System_Int32__ToString(&iStack_40,(MethodInfo *)0x0);
      il2cpp_codegen_array_set_ref((System_Array_o *)pSVar14,4,(Il2CppObject *)pSVar15);
      pSVar15 = System_String__Concat_5302910(pSVar14,(MethodInfo *)0x0);
      goto label_03c4f0a9;
    }
    uVar8 = Photon_Voice_VoiceInfo__get_FrameSize(&voiceInfo,(MethodInfo *)0x0);
    iVar6 = voiceInfo.fields._Channels_k__BackingField;
    iVar7 = voiceInfo.fields._SamplingRate_k__BackingField;
    pIVar10 = pMStack_48->klass->rgctx_data[0xf].klass;
    if (((pIVar10->_2).bitflags1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    pPVar13 = (Photon_Voice_Framer_T__o *)il2cpp_codegen_object_new(pIVar10);
    pMVar2 = pMStack_48->klass->rgctx_data[0x10].method;
    (*pMVar2->methodPointer)
              (pPVar13,(ulong)uVar8,(ulong)(uint)iVar6,(ulong)(uint)iVar7,(ulong)(uint)inSampleRate,1,pMVar2);
    (__this->fields).framer = pPVar13;
    Il2CppCodeGenWriteBarrier(&(__this->fields).framer);
    iVar7 = Photon_Voice_VoiceInfo__get_FrameSize(&voiceInfo,(MethodInfo *)0x0);
    uVar8 = (iVar7 * inSampleRate) / voiceInfo.fields._SamplingRate_k__BackingField;
    pPVar3 = (__this->fields).voiceClient;
    if (pPVar3 == (Photon_Voice_VoiceClient_o *)0x0) goto label_03c4efad;
    pIVar18 = (Il2CppObject *)(pPVar3->fields).logger;
    pSVar14 = (System_String_array *)SZArrayNew(TypeInfo_string_array,7);
    if (pSVar14 == (System_String_array *)0x0) goto label_03c4efad;
    if ((int)pSVar14->max_length == 0) goto label_03c4efa8;
    pSVar14->m_Items[0] = "[PV] Local voice #";
    Il2CppCodeGenWriteBarrier(pSVar14->m_Items);
    pSVar15 = System_Byte__ToString(&(__this->fields).id,(MethodInfo *)0x0);
    if ((pSVar14->max_length & 0xfffffffe) == 0) goto label_03c4efa8;
    pSVar14->m_Items[1] = pSVar15;
    Il2CppCodeGenWriteBarrier(pSVar14->m_Items + 1);
    if ((uint)pSVar14->max_length < 3) goto label_03c4efa8;
    pSVar14->m_Items[2] = " audio source frequency ";
    Il2CppCodeGenWriteBarrier(pSVar14->m_Items + 2);
    pSVar15 = System_Int32__ToString(&iStack_40,(MethodInfo *)0x0);
    if ((pSVar14->max_length & 0xfffffffc) == 0) goto label_03c4efa8;
    pSVar14->m_Items[3] = pSVar15;
    Il2CppCodeGenWriteBarrier(pSVar14->m_Items + 3);
    if ((uint)pSVar14->max_length < 5) goto label_03c4efa8;
    pSVar14->m_Items[4] = " and encoder sampling rate ";
    Il2CppCodeGenWriteBarrier(pSVar14->m_Items + 4);
    iStack_4c = voiceInfo.fields._SamplingRate_k__BackingField;
    pSVar15 = System_Int32__ToString(&iStack_4c,(MethodInfo *)0x0);
    if ((uint)pSVar14->max_length < 6) goto label_03c4efa8;
    pSVar14->m_Items[5] = pSVar15;
    Il2CppCodeGenWriteBarrier(pSVar14->m_Items + 5);
    if ((uint)pSVar14->max_length < 7) goto label_03c4efa8;
    pSVar14->m_Items[6] = " do not match. Resampling will occur before encoding (FramerResampler, interp).";
    Il2CppCodeGenWriteBarrier(pSVar14->m_Items + 6);
    pSVar15 = System_String__Concat_5302910(pSVar14,(MethodInfo *)0x0);
    pMVar2 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar10 = *(Il2CppClass **)((long)(pMVar2->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_03c4ee12;
label_03c4eb55:
      if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_03c4eb62;
label_03c4ee27:
      il2cpp_codegen_runtime_class_init(pIVar10);
      pIVar10 = (pMVar2->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    else {
      pIVar10 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_03c4eb55;
label_03c4ee12:
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_03c4ee27;
label_03c4eb62:
      pIVar10 = (pMVar2->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    if (pIVar18 == (Il2CppObject *)0x0) goto label_03c4efad;
    uVar4 = *(undefined8 *)pIVar10->static_fields;
    pIVar10 = pIVar18->klass;
    uVar19 = (ulong)(pIVar10->_2).interface_offsets_count;
    if (uVar19 != 0) {
      pIVar5 = (pIVar10->_1).interfaceOffsets;
      lVar20 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar20) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar16 = pIVar10->vtable + (*(int *)((long)&pIVar5->offset + lVar20) + 1);
          goto label_03c4eeec;
        }
        lVar20 = lVar20 + 0x10;
      } while (uVar19 * 0x10 != lVar20);
    }
    pVVar16 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar18,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1)
    ;
label_03c4eeec:
    (*pVVar16->methodPtr)(pIVar18,pSVar15,uVar4,pVVar16->method);
  }
  if (__this != (Photon_Voice_LocalVoiceFramed_T__o *)0x0) {
    pSVar15 = Photon_Voice_LocalVoice__get_Name((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    pSVar15 = System_String__Concat_52f0320(pSVar15," Data",(MethodInfo *)0x0);
    pIVar10 = pMStack_48->klass->rgctx_data[0x13].klass;
    if (((pIVar10->_2).bitflags1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    }
    pPVar17 = (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)il2cpp_codegen_object_new(pIVar10);
    (*(pMStack_48->klass->rgctx_data[0x14].method)->methodPointer)(pPVar17,0x32,pSVar15,(ulong)uVar8);
    (__this->fields).bufferFactory = pPVar17;
    Il2CppCodeGenWriteBarrier(&(__this->fields).bufferFactory);
    return;
  }
label_03c4efad:
  ThrowNullReferenceException();
}


// Photon.Voice.LocalVoiceFramed<short>$$get_BufferFactory
// il2cpp: Photon_Voice_FactoryPrimitiveArrayPool_T__o* Photon_Voice_LocalVoiceFramed_short___get_BufferFactory (Photon_Voice_LocalVoiceFramed_short__o* __this, const MethodInfo_3B4A330* method);
// 0x3c4a330

Photon_Voice_FactoryPrimitiveArrayPool_T__o *
Photon_Voice_LocalVoiceFramed_short___get_BufferFactory
          (Photon_Voice_LocalVoiceFramed_short__o *__this,MethodInfo_3B4A330 *method)

{
  return (__this->fields).bufferFactory;
}


// Photon.Voice.LocalVoiceFramed<float>$$get_BufferFactory
// il2cpp: Photon_Voice_FactoryPrimitiveArrayPool_T__o* Photon_Voice_LocalVoiceFramed_float___get_BufferFactory (Photon_Voice_LocalVoiceFramed_float__o* __this, const MethodInfo_3B4CA10* method);
// 0x3c4ca10

Photon_Voice_FactoryPrimitiveArrayPool_T__o *
Photon_Voice_LocalVoiceFramed_float___get_BufferFactory
          (Photon_Voice_LocalVoiceFramed_float__o *__this,MethodInfo_3B4CA10 *method)

{
  return (__this->fields).bufferFactory;
}


// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$get_BufferFactory
// il2cpp: Photon_Voice_FactoryPrimitiveArrayPool_T__o* Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___get_BufferFactory (Photon_Voice_LocalVoiceFramed_T__o* __this, const MethodInfo_3B4F0E0* method);
// 0x3c4f0e0

Photon_Voice_FactoryPrimitiveArrayPool_T__o *
Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___get_BufferFactory
          (Photon_Voice_LocalVoiceFramed_T__o *__this,MethodInfo_3B4F0E0 *method)

{
  return (__this->fields).bufferFactory;
}


// Photon.Voice.LocalVoiceFramed<short>$$get_PushDataAsyncReady
// il2cpp: bool Photon_Voice_LocalVoiceFramed_short___get_PushDataAsyncReady (Photon_Voice_LocalVoiceFramed_short__o* __this, const MethodInfo_3B4A340* method);
// 0x3c4a340
// eh: try 0x3c4a377..0x3c4a3c2 -> pad 0x3c4a3c4 (+1 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4a3dc..0x3c4a3e1 -> pad 0x3c4a3ec cleanup
// eh: try 0x3c4a3ef..0x3c4a3f9 -> pad 0x3c4a401 catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4a3b5: mov rdi, rbx
// asm:   0x3c4a3b8: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4a3c2: jmp 0x3c4a3c4
// asm:   0x3c4a3c4: mov rbx, rax
// asm:   0x3c4a3c7: cmp edx, 1
// asm:   0x3c4a3ca: jne 0x3c4a3ef
// asm:   0x3c4a3cc: mov rdi, rbx
// asm:   0x3c4a3cf: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4a3d4: mov rbx, qword ptr [rax]
// asm:   0x3c4a3d7: mov qword ptr [rsp + 0x10], rbx
// asm:   0x3c4a3dc: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4a3e1: xor ebp, ebp
// asm:   0x3c4a3e3: cmp byte ptr [rsp + 7], 0
// asm:   0x3c4a3e8: jne 0x3c4a39b
// asm:   0x3c4a3ea: jmp 0x3c4a3a7
// asm:   0x3c4a3ec: mov rbx, rax
// asm:   0x3c4a3ef: lea rdi, [rsp + 0x10]
// asm:   0x3c4a3f4: call 0x2aee790  ; il2cpp_runtime_helper_02aee790()
// asm:   0x3c4a3f9: mov rdi, rbx
// asm:   0x3c4a3fc: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4a401: mov rdi, rax
// asm:   0x3c4a404: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Voice_LocalVoiceFramed_short___get_PushDataAsyncReady
               (Photon_Voice_LocalVoiceFramed_short__o *__this,MethodInfo_3B4A340 *method)

{
  int iVar1;
  System_Collections_Generic_Queue_T____o *pSVar2;
  bool local_31;
  System_Collections_Generic_Queue_T____o *local_30;
  undefined8 local_28;
  bool *local_20;
  System_Collections_Generic_Queue_T____o **local_18;
  
  local_30 = (__this->fields).pushDataQueue;
  local_31 = false;
  local_28 = 0;
  local_20 = &local_31;
  local_18 = &local_30;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_30,local_20,(MethodInfo *)0x0);
  pSVar2 = (__this->fields).pushDataQueue;
  if (pSVar2 == (System_Collections_Generic_Queue_T____o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (pSVar2->fields)._size;
  if (local_31 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_30,(MethodInfo *)0x0);
  }
  return iVar1 < 0x31;
}


// Photon.Voice.LocalVoiceFramed<float>$$get_PushDataAsyncReady
// il2cpp: bool Photon_Voice_LocalVoiceFramed_float___get_PushDataAsyncReady (Photon_Voice_LocalVoiceFramed_float__o* __this, const MethodInfo_3B4CA20* method);
// 0x3c4ca20
// eh: try 0x3c4ca57..0x3c4caa2 -> pad 0x3c4caa4 (+1 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4cabc..0x3c4cac1 -> pad 0x3c4cacc cleanup
// eh: try 0x3c4cacf..0x3c4cad9 -> pad 0x3c4cae1 catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4ca95: mov rdi, rbx
// asm:   0x3c4ca98: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4caa2: jmp 0x3c4caa4
// asm:   0x3c4caa4: mov rbx, rax
// asm:   0x3c4caa7: cmp edx, 1
// asm:   0x3c4caaa: jne 0x3c4cacf
// asm:   0x3c4caac: mov rdi, rbx
// asm:   0x3c4caaf: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4cab4: mov rbx, qword ptr [rax]
// asm:   0x3c4cab7: mov qword ptr [rsp + 0x10], rbx
// asm:   0x3c4cabc: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4cac1: xor ebp, ebp
// asm:   0x3c4cac3: cmp byte ptr [rsp + 7], 0
// asm:   0x3c4cac8: jne 0x3c4ca7b
// asm:   0x3c4caca: jmp 0x3c4ca87
// asm:   0x3c4cacc: mov rbx, rax
// asm:   0x3c4cacf: lea rdi, [rsp + 0x10]
// asm:   0x3c4cad4: call 0x2aeec20  ; il2cpp_runtime_helper_02aeec20()
// asm:   0x3c4cad9: mov rdi, rbx
// asm:   0x3c4cadc: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4cae1: mov rdi, rax
// asm:   0x3c4cae4: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Voice_LocalVoiceFramed_float___get_PushDataAsyncReady
               (Photon_Voice_LocalVoiceFramed_float__o *__this,MethodInfo_3B4CA20 *method)

{
  int iVar1;
  System_Collections_Generic_Queue_T____o *pSVar2;
  bool local_31;
  System_Collections_Generic_Queue_T____o *local_30;
  undefined8 local_28;
  bool *local_20;
  System_Collections_Generic_Queue_T____o **local_18;
  
  local_30 = (__this->fields).pushDataQueue;
  local_31 = false;
  local_28 = 0;
  local_20 = &local_31;
  local_18 = &local_30;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_30,local_20,(MethodInfo *)0x0);
  pSVar2 = (__this->fields).pushDataQueue;
  if (pSVar2 == (System_Collections_Generic_Queue_T____o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (pSVar2->fields)._size;
  if (local_31 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_30,(MethodInfo *)0x0);
  }
  return iVar1 < 0x31;
}


// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$get_PushDataAsyncReady
// il2cpp: bool Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___get_PushDataAsyncReady (Photon_Voice_LocalVoiceFramed_T__o* __this, const MethodInfo_3B4F0F0* method);
// 0x3c4f0f0
// eh: try 0x3c4f12a..0x3c4f188 -> pad 0x3c4f18c (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4f1a4..0x3c4f1a9 -> pad 0x3c4f1b4 cleanup
// eh: try 0x3c4f1b7..0x3c4f1c1 -> pad 0x3c4f1c9 catch (...) [compiler noexcept guard]
// asm: 23 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4f17b: mov rdi, rbx
// asm:   0x3c4f17e: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4f188: jmp 0x3c4f18c
// asm:   0x3c4f18a: jmp 0x3c4f18c
// asm:   0x3c4f18c: mov rbx, rax
// asm:   0x3c4f18f: cmp edx, 1
// asm:   0x3c4f192: jne 0x3c4f1b7
// asm:   0x3c4f194: mov rdi, rbx
// asm:   0x3c4f197: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4f19c: mov rbx, qword ptr [rax]
// asm:   0x3c4f19f: mov qword ptr [rsp + 0x10], rbx
// asm:   0x3c4f1a4: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4f1a9: xor ebp, ebp
// asm:   0x3c4f1ab: cmp byte ptr [rsp + 7], 0
// asm:   0x3c4f1b0: jne 0x3c4f161
// asm:   0x3c4f1b2: jmp 0x3c4f16d
// asm:   0x3c4f1b4: mov rbx, rax
// asm:   0x3c4f1b7: lea rdi, [rsp + 0x10]
// asm:   0x3c4f1bc: call 0x2aef0b0  ; il2cpp_runtime_helper_02aef0b0()
// asm:   0x3c4f1c1: mov rdi, rbx
// asm:   0x3c4f1c4: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4f1c9: mov rdi, rax
// asm:   0x3c4f1cc: call 0x2ab61e0  ; __clang_call_terminate()

bool Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___get_PushDataAsyncReady
               (Photon_Voice_LocalVoiceFramed_T__o *__this,MethodInfo_3B4F0F0 *method)

{
  int iVar1;
  bool bStack_31;
  System_Collections_Generic_Queue_T____o *pSStack_30;
  undefined8 uStack_28;
  bool *pbStack_20;
  System_Collections_Generic_Queue_T____o **ppSStack_18;
  
  pSStack_30 = (__this->fields).pushDataQueue;
  bStack_31 = false;
  uStack_28 = 0;
  pbStack_20 = &bStack_31;
  ppSStack_18 = &pSStack_30;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_30,pbStack_20,(MethodInfo *)0x0);
  if ((__this->fields).pushDataQueue == (System_Collections_Generic_Queue_T____o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (*method->klass->rgctx_data->_21_System_Collections_Generic_Queue_T____get_Count->methodPointer)();
  if (bStack_31 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)pSStack_30,(MethodInfo *)0x0);
  }
  return iVar1 < 0x31;
}


// Photon.Voice.LocalVoiceFramed<short>$$PushDataAsync
// il2cpp: void Photon_Voice_LocalVoiceFramed_short___PushDataAsync (Photon_Voice_LocalVoiceFramed_short__o* __this, System_Int16_array* buf, const MethodInfo_3B4A410* method);
// 0x3c4a410
// eh: try 0x3c4a77a..0x3c4a9f1 -> pad 0x3c4a9f1 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4aa0d..0x3c4aa12 -> pad 0x3c4aa17 cleanup
// eh: try 0x3c4aa1a..0x3c4aa24 -> pad 0x3c4aa2c catch (...) [compiler noexcept guard]
// asm: 30 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4a546: test r12, r12
// asm:   0x3c4a54f: jmp 0x3c4a99b
// asm:   0x3c4a7ec: xor esi, esi
// asm:   0x3c4a7ee: call 0x562d640  ; System_Threading_EventWaitHandle__Set()
// asm:   0x3c4a7f3: jmp 0x3c4a49c
// asm:   0x3c4a8e1: test r14, r14
// asm:   0x3c4a8e4: je 0x3c4a99b
// asm:   0x3c4a9d6: inc eax
// asm:   0x3c4a9d8: mov dword ptr [r13 + 0x12c], eax
// asm:   0x3c4a9df: jmp 0x3c4a49c
// asm:   0x3c4a9e4: mov rdi, r14
// asm:   0x3c4a9e7: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4a9f1: jmp 0x3c4a9f3
// asm:   0x3c4a9f3: mov rbp, rax
// asm:   0x3c4a9f6: cmp edx, 1
// asm:   0x3c4a9f9: jne 0x3c4aa1a
// asm:   0x3c4a9fb: mov rdi, rbp
// asm:   0x3c4a9fe: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4aa03: mov r14, qword ptr [rax]
// asm:   0x3c4aa06: mov qword ptr [rsp + 0x10], r14
// asm:   0x3c4aa0b: xor ebp, ebp
// asm:   0x3c4aa0d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4aa12: jmp 0x3c4a7b3
// asm:   0x3c4aa17: mov rbp, rax
// asm:   0x3c4aa1a: lea rdi, [rsp + 0x10]
// asm:   0x3c4aa1f: call 0x2aee7c0  ; il2cpp_runtime_helper_02aee7c0()
// asm:   0x3c4aa24: mov rdi, rbp
// asm:   0x3c4aa27: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4aa2c: mov rdi, rax
// asm:   0x3c4aa2f: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed_short___PushDataAsync
               (Photon_Voice_LocalVoiceFramed_short__o *__this,System_Int16_array *buf,
               MethodInfo_3B4A410 *method)

{
  byte bVar1;
  Photon_Voice_VoiceClient_o *pPVar2;
  Il2CppObject *pIVar3;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_Collections_Generic_Queue_T____o *__this_00;
  System_Threading_EventWaitHandle_o *__this_01;
  Photon_Voice_FactoryPrimitiveArrayPool_short__o *pPVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  int iVar9;
  System_String_o *pSVar10;
  VirtualInvokeData *pVVar11;
  System_Threading_ThreadStart_o *__this_02;
  System_Threading_Thread_o *__this_03;
  System_String_o *str2;
  Il2CppClass *pIVar12;
  ulong uVar13;
  long lVar14;
  bool local_55;
  int local_54;
  System_Collections_Generic_Queue_T____o *local_50;
  undefined8 local_48;
  bool *local_40;
  System_Collections_Generic_Queue_T____o **local_38;
  
  if (Il2CppMethodInitialized_0753ec3b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ThreadStart);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_Thread);
    il2cpp_codegen_initialize_runtime_metadata(&": PushData queue overflow. Frames skipped: ");
    il2cpp_codegen_initialize_runtime_metadata(&": Starting data encode thread");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Enc");
    Il2CppMethodInitialized_0753ec3b = '\x01';
  }
  bVar8 = (__this->fields).disposed;
  il2cpp_runtime_helper_03146c90();
  if (bVar8 != false) {
    return;
  }
  if ((__this->fields).threadingEnabled == false) {
    Photon_Voice_LocalVoiceFramed_short___PushData
              (__this,buf,
               (MethodInfo_3B4AE50 *)method->klass->rgctx_data->_22_Photon_Voice_LocalVoiceFramed_T__PushData)
    ;
    if ((buf != (System_Int16_array *)0x0) &&
       (pPVar6 = (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)(__this->fields).bufferFactory,
       pPVar6 != (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)0x0)) {
      Photon_Voice_FactoryPrimitiveArrayPool_short___Free_4e83b30
                (pPVar6,buf,(int32_t)buf->max_length,
                 (MethodInfo_4E83B30 *)
                 method->klass->rgctx_data->_23_Photon_Voice_FactoryPrimitiveArrayPool_T__Free);
      return;
    }
    goto label_03c4a99b;
  }
  if ((__this->fields).dataEncodeThreadStarted == false) {
    pPVar2 = (__this->fields).voiceClient;
    if (pPVar2 == (Photon_Voice_VoiceClient_o *)0x0) goto label_03c4a99b;
    pIVar3 = (Il2CppObject *)(pPVar2->fields).logger;
    pSVar10 = Photon_Voice_LocalVoice__get_LogPrefix((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    pSVar10 = System_String__Concat_52f0320(pSVar10,": Starting data encode thread",(MethodInfo *)0x0);
    pMVar7 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar12 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_03c4a5d3;
label_03c4a524:
      if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_03c4a531;
label_03c4a5e8:
      il2cpp_codegen_runtime_class_init(pIVar12);
      pIVar12 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    else {
      pIVar12 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_03c4a524;
label_03c4a5d3:
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_03c4a5e8;
label_03c4a531:
      pIVar12 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    }
    if (pIVar3 == (Il2CppObject *)0x0) goto label_03c4a99b;
    uVar4 = *(undefined8 *)pIVar12->static_fields;
    pIVar12 = pIVar3->klass;
    uVar13 = (ulong)(pIVar12->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar5 = (pIVar12->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar14) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar11 = (VirtualInvokeData *)
                    &pIVar12->vtable[*(int *)((long)&pIVar5->offset + lVar14) + 2].methodPtr;
          goto label_03c4a685;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar13 * 0x10 != lVar14);
    }
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_03c4a685:
    (*pVVar11->methodPtr)(pIVar3,pSVar10,uVar4);
    __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_ThreadStart);
    System_Threading_ThreadStart___ctor
              (__this_02,(Il2CppObject *)__this,
               (intptr_t)method->klass->rgctx_data->_24_Photon_Voice_LocalVoiceFramed_T__PushDataAsyncThread,
               (MethodInfo *)0x0);
    __this_03 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_Thread);
    System_Threading_Thread___ctor(__this_03,__this_02,(MethodInfo *)0x0);
    if (__this_03 == (System_Threading_Thread_o *)0x0) goto label_03c4a99b;
    System_Threading_Thread__Start(__this_03,(MethodInfo *)0x0);
    pSVar10 = Photon_Voice_LocalVoice__get_shortName((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    pSVar10 = System_String__Concat_52f0320("[PV] Enc",pSVar10,(MethodInfo *)0x0);
    Photon_Voice_Util__SetThreadName(__this_03,pSVar10,(MethodInfo *)0x0);
    (__this->fields).dataEncodeThreadStarted = true;
  }
  bVar8 = Photon_Voice_LocalVoiceFramed_short___get_PushDataAsyncReady
                    (__this,(MethodInfo_3B4A340 *)
                            method->klass->rgctx_data->
                            _25_Photon_Voice_LocalVoiceFramed_T__get_PushDataAsyncReady);
  if (bVar8) {
    local_50 = (__this->fields).pushDataQueue;
    local_55 = false;
    local_48 = 0;
    local_40 = &local_55;
    local_38 = &local_50;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_50,local_40,(MethodInfo *)0x0);
    __this_00 = (__this->fields).pushDataQueue;
    if (__this_00 == (System_Collections_Generic_Queue_T____o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Collections_Generic_Queue_object___Enqueue
              ((System_Collections_Generic_Queue_T__o *)__this_00,&buf->obj,
               (MethodInfo_3E73ED0 *)
               method->klass->rgctx_data->_26_System_Collections_Generic_Queue_T____Enqueue);
    if (local_55 != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)local_50,(MethodInfo *)0x0);
    }
    __this_01 = (System_Threading_EventWaitHandle_o *)(__this->fields).pushDataQueueReady;
    if (__this_01 != (System_Threading_EventWaitHandle_o *)0x0) {
      System_Threading_EventWaitHandle__Set(__this_01,(MethodInfo *)0x0);
      return;
    }
    goto label_03c4a99b;
  }
  if ((buf == (System_Int16_array *)0x0) ||
     (pPVar6 = (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)(__this->fields).bufferFactory,
     pPVar6 == (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)0x0)) goto label_03c4a99b;
  Photon_Voice_FactoryPrimitiveArrayPool_short___Free_4e83b30
            (pPVar6,buf,(int32_t)buf->max_length,
             (MethodInfo_4E83B30 *)
             method->klass->rgctx_data->_23_Photon_Voice_FactoryPrimitiveArrayPool_T__Free);
  iVar9 = (__this->fields).framesSkipped;
  if (iVar9 != (__this->fields).framesSkippedNextLog) goto label_03c4a9d6;
  pPVar2 = (__this->fields).voiceClient;
  if (pPVar2 == (Photon_Voice_VoiceClient_o *)0x0) goto label_03c4a99b;
  pIVar3 = (Il2CppObject *)(pPVar2->fields).logger;
  pSVar10 = Photon_Voice_LocalVoice__get_LogPrefix((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
  local_54 = (__this->fields).framesSkipped + 1;
  str2 = System_Int32__ToString(&local_54,(MethodInfo *)0x0);
  pSVar10 = System_String__Concat_5301f10(pSVar10,": PushData queue overflow. Frames skipped: ",str2,(MethodInfo *)0x0);
  pMVar7 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar12 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_03c4a95b;
label_03c4a8bf:
    if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_03c4a8cc;
label_03c4a970:
    il2cpp_codegen_runtime_class_init(pIVar12);
    pIVar12 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  else {
    pIVar12 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_03c4a8bf;
label_03c4a95b:
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_03c4a970;
label_03c4a8cc:
    pIVar12 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
  }
  if (pIVar3 != (Il2CppObject *)0x0) {
    uVar4 = *(undefined8 *)pIVar12->static_fields;
    pIVar12 = pIVar3->klass;
    uVar13 = (ulong)(pIVar12->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar5 = (pIVar12->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar14) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar11 = (VirtualInvokeData *)
                    &pIVar12->vtable[*(int *)((long)&pIVar5->offset + lVar14) + 1].methodPtr;
          goto label_03c4a9b6;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar13 * 0x10 != lVar14);
    }
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_03c4a9b6:
    (*pVVar11->methodPtr)(pIVar3,pSVar10,uVar4,pVVar11->method);
    iVar9 = (__this->fields).framesSkipped;
    (__this->fields).framesSkippedNextLog = iVar9 + 10;
label_03c4a9d6:
    (__this->fields).framesSkipped = iVar9 + 1;
    return;
  }
label_03c4a99b:
  ThrowNullReferenceException();
}


// Photon.Voice.LocalVoiceFramed<float>$$PushDataAsync
// il2cpp: void Photon_Voice_LocalVoiceFramed_float___PushDataAsync (Photon_Voice_LocalVoiceFramed_float__o* __this, System_Single_array* buf, const MethodInfo_3B4CAF0* method);
// 0x3c4caf0
// eh: try 0x3c4ce5a..0x3c4d0d1 -> pad 0x3c4d0d1 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4d0ed..0x3c4d0f2 -> pad 0x3c4d0f7 cleanup
// eh: try 0x3c4d0fa..0x3c4d104 -> pad 0x3c4d10c catch (...) [compiler noexcept guard]
// asm: 30 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4cc26: test r12, r12
// asm:   0x3c4cc2f: jmp 0x3c4d07b
// asm:   0x3c4cecc: xor esi, esi
// asm:   0x3c4cece: call 0x562d640  ; System_Threading_EventWaitHandle__Set()
// asm:   0x3c4ced3: jmp 0x3c4cb7c
// asm:   0x3c4cfc1: test r14, r14
// asm:   0x3c4cfc4: je 0x3c4d07b
// asm:   0x3c4d0b6: inc eax
// asm:   0x3c4d0b8: mov dword ptr [r13 + 0x12c], eax
// asm:   0x3c4d0bf: jmp 0x3c4cb7c
// asm:   0x3c4d0c4: mov rdi, r14
// asm:   0x3c4d0c7: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4d0d1: jmp 0x3c4d0d3
// asm:   0x3c4d0d3: mov rbp, rax
// asm:   0x3c4d0d6: cmp edx, 1
// asm:   0x3c4d0d9: jne 0x3c4d0fa
// asm:   0x3c4d0db: mov rdi, rbp
// asm:   0x3c4d0de: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4d0e3: mov r14, qword ptr [rax]
// asm:   0x3c4d0e6: mov qword ptr [rsp + 0x10], r14
// asm:   0x3c4d0eb: xor ebp, ebp
// asm:   0x3c4d0ed: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4d0f2: jmp 0x3c4ce93
// asm:   0x3c4d0f7: mov rbp, rax
// asm:   0x3c4d0fa: lea rdi, [rsp + 0x10]
// asm:   0x3c4d0ff: call 0x2aeec50  ; il2cpp_runtime_helper_02aeec50()
// asm:   0x3c4d104: mov rdi, rbp
// asm:   0x3c4d107: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4d10c: mov rdi, rax
// asm:   0x3c4d10f: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed_float___PushDataAsync
               (Photon_Voice_LocalVoiceFramed_float__o *__this,System_Single_array *buf,
               MethodInfo_3B4CAF0 *method)

{
  byte bVar1;
  Photon_Voice_VoiceClient_o *pPVar2;
  Il2CppObject *pIVar3;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_Collections_Generic_Queue_T____o *__this_00;
  System_Threading_EventWaitHandle_o *__this_01;
  Photon_Voice_FactoryPrimitiveArrayPool_T__o *pPVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  int iVar9;
  System_String_o *pSVar10;
  VirtualInvokeData *pVVar11;
  System_Threading_ThreadStart_o *__this_02;
  System_Threading_Thread_o *__this_03;
  System_String_o *str2;
  Il2CppClass *pIVar12;
  ulong uVar13;
  long lVar14;
  bool local_55;
  int local_54;
  System_Collections_Generic_Queue_T____o *local_50;
  undefined8 local_48;
  bool *local_40;
  System_Collections_Generic_Queue_T____o **local_38;
  
  if (Il2CppMethodInitialized_0753ec40 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ThreadStart);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_Thread);
    il2cpp_codegen_initialize_runtime_metadata(&": PushData queue overflow. Frames skipped: ");
    il2cpp_codegen_initialize_runtime_metadata(&": Starting data encode thread");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Enc");
    Il2CppMethodInitialized_0753ec40 = '\x01';
  }
  bVar8 = (__this->fields).disposed;
  il2cpp_runtime_helper_03146c90();
  if (bVar8 != false) {
    return;
  }
  if ((__this->fields).threadingEnabled == false) {
    Photon_Voice_LocalVoiceFramed_float___PushData
              (__this,buf,
               (MethodInfo_3B4D530 *)method->klass->rgctx_data->_22_Photon_Voice_LocalVoiceFramed_T__PushData)
    ;
    if ((buf != (System_Single_array *)0x0) &&
       (pPVar6 = (__this->fields).bufferFactory, pPVar6 != (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)0x0)
       ) {
      Photon_Voice_FactoryPrimitiveArrayPool_float___Free_4e83d50
                (pPVar6,buf,(int32_t)buf->max_length,
                 (MethodInfo_4E83D50 *)
                 method->klass->rgctx_data->_23_Photon_Voice_FactoryPrimitiveArrayPool_T__Free);
      return;
    }
    goto label_03c4d07b;
  }
  if ((__this->fields).dataEncodeThreadStarted == false) {
    pPVar2 = (__this->fields).voiceClient;
    if (pPVar2 == (Photon_Voice_VoiceClient_o *)0x0) goto label_03c4d07b;
    pIVar3 = (Il2CppObject *)(pPVar2->fields).logger;
    pSVar10 = Photon_Voice_LocalVoice__get_LogPrefix((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    pSVar10 = System_String__Concat_52f0320(pSVar10,": Starting data encode thread",(MethodInfo *)0x0);
    pMVar7 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar12 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_03c4ccb3;
label_03c4cc04:
      if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_03c4cc11;
label_03c4ccc8:
      il2cpp_codegen_runtime_class_init(pIVar12);
      pIVar12 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    else {
      pIVar12 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_03c4cc04;
label_03c4ccb3:
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_03c4ccc8;
label_03c4cc11:
      pIVar12 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    if ((bVar1 & 1) == 0) {
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    }
    if (pIVar3 == (Il2CppObject *)0x0) goto label_03c4d07b;
    uVar4 = *(undefined8 *)pIVar12->static_fields;
    pIVar12 = pIVar3->klass;
    uVar13 = (ulong)(pIVar12->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar5 = (pIVar12->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar14) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar11 = (VirtualInvokeData *)
                    &pIVar12->vtable[*(int *)((long)&pIVar5->offset + lVar14) + 2].methodPtr;
          goto label_03c4cd65;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar13 * 0x10 != lVar14);
    }
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_03c4cd65:
    (*pVVar11->methodPtr)(pIVar3,pSVar10,uVar4);
    __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_ThreadStart);
    System_Threading_ThreadStart___ctor
              (__this_02,(Il2CppObject *)__this,
               (intptr_t)method->klass->rgctx_data->_24_Photon_Voice_LocalVoiceFramed_T__PushDataAsyncThread,
               (MethodInfo *)0x0);
    __this_03 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_Thread);
    System_Threading_Thread___ctor(__this_03,__this_02,(MethodInfo *)0x0);
    if (__this_03 == (System_Threading_Thread_o *)0x0) goto label_03c4d07b;
    System_Threading_Thread__Start(__this_03,(MethodInfo *)0x0);
    pSVar10 = Photon_Voice_LocalVoice__get_shortName((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    pSVar10 = System_String__Concat_52f0320("[PV] Enc",pSVar10,(MethodInfo *)0x0);
    Photon_Voice_Util__SetThreadName(__this_03,pSVar10,(MethodInfo *)0x0);
    (__this->fields).dataEncodeThreadStarted = true;
  }
  bVar8 = Photon_Voice_LocalVoiceFramed_float___get_PushDataAsyncReady
                    (__this,(MethodInfo_3B4CA20 *)
                            method->klass->rgctx_data->
                            _25_Photon_Voice_LocalVoiceFramed_T__get_PushDataAsyncReady);
  if (bVar8) {
    local_50 = (__this->fields).pushDataQueue;
    local_55 = false;
    local_48 = 0;
    local_40 = &local_55;
    local_38 = &local_50;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_50,local_40,(MethodInfo *)0x0);
    __this_00 = (__this->fields).pushDataQueue;
    if (__this_00 == (System_Collections_Generic_Queue_T____o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Collections_Generic_Queue_object___Enqueue
              ((System_Collections_Generic_Queue_T__o *)__this_00,&buf->obj,
               (MethodInfo_3E73ED0 *)
               method->klass->rgctx_data->_26_System_Collections_Generic_Queue_T____Enqueue);
    if (local_55 != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)local_50,(MethodInfo *)0x0);
    }
    __this_01 = (System_Threading_EventWaitHandle_o *)(__this->fields).pushDataQueueReady;
    if (__this_01 != (System_Threading_EventWaitHandle_o *)0x0) {
      System_Threading_EventWaitHandle__Set(__this_01,(MethodInfo *)0x0);
      return;
    }
    goto label_03c4d07b;
  }
  if ((buf == (System_Single_array *)0x0) ||
     (pPVar6 = (__this->fields).bufferFactory, pPVar6 == (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)0x0))
  goto label_03c4d07b;
  Photon_Voice_FactoryPrimitiveArrayPool_float___Free_4e83d50
            (pPVar6,buf,(int32_t)buf->max_length,
             (MethodInfo_4E83D50 *)
             method->klass->rgctx_data->_23_Photon_Voice_FactoryPrimitiveArrayPool_T__Free);
  iVar9 = (__this->fields).framesSkipped;
  if (iVar9 != (__this->fields).framesSkippedNextLog) goto label_03c4d0b6;
  pPVar2 = (__this->fields).voiceClient;
  if (pPVar2 == (Photon_Voice_VoiceClient_o *)0x0) goto label_03c4d07b;
  pIVar3 = (Il2CppObject *)(pPVar2->fields).logger;
  pSVar10 = Photon_Voice_LocalVoice__get_LogPrefix((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
  local_54 = (__this->fields).framesSkipped + 1;
  str2 = System_Int32__ToString(&local_54,(MethodInfo *)0x0);
  pSVar10 = System_String__Concat_5301f10(pSVar10,": PushData queue overflow. Frames skipped: ",str2,(MethodInfo *)0x0);
  pMVar7 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar12 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_03c4d03b;
label_03c4cf9f:
    if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_03c4cfac;
label_03c4d050:
    il2cpp_codegen_runtime_class_init(pIVar12);
    pIVar12 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  else {
    pIVar12 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_03c4cf9f;
label_03c4d03b:
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_03c4d050;
label_03c4cfac:
    pIVar12 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
  }
  if (pIVar3 != (Il2CppObject *)0x0) {
    uVar4 = *(undefined8 *)pIVar12->static_fields;
    pIVar12 = pIVar3->klass;
    uVar13 = (ulong)(pIVar12->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar5 = (pIVar12->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar14) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar11 = (VirtualInvokeData *)
                    &pIVar12->vtable[*(int *)((long)&pIVar5->offset + lVar14) + 1].methodPtr;
          goto label_03c4d096;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar13 * 0x10 != lVar14);
    }
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_03c4d096:
    (*pVVar11->methodPtr)(pIVar3,pSVar10,uVar4,pVVar11->method);
    iVar9 = (__this->fields).framesSkipped;
    (__this->fields).framesSkippedNextLog = iVar9 + 10;
label_03c4d0b6:
    (__this->fields).framesSkipped = iVar9 + 1;
    return;
  }
label_03c4d07b:
  ThrowNullReferenceException();
}


// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$PushDataAsync
// il2cpp: void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___PushDataAsync (Photon_Voice_LocalVoiceFramed_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, const MethodInfo_3B4F1E0* method);
// 0x3c4f1e0
// eh: try 0x3c4f547..0x3c4f7c1 -> pad 0x3c4f7c1 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4f7dd..0x3c4f7e2 -> pad 0x3c4f7e7 cleanup
// eh: try 0x3c4f7ea..0x3c4f7f4 -> pad 0x3c4f7fc catch (...) [compiler noexcept guard]
// asm: 31 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4f316: test r12, r12
// asm:   0x3c4f31f: jmp 0x3c4f76b
// asm:   0x3c4f5c4: xor esi, esi
// asm:   0x3c4f5c6: call 0x562d640  ; System_Threading_EventWaitHandle__Set()
// asm:   0x3c4f5cb: jmp 0x3c4f26c
// asm:   0x3c4f6b6: test r14, r14
// asm:   0x3c4f6b9: je 0x3c4f76b
// asm:   0x3c4f6ef: nop 
// asm:   0x3c4f7a6: inc eax
// asm:   0x3c4f7a8: mov dword ptr [r13 + 0x12c], eax
// asm:   0x3c4f7af: jmp 0x3c4f26c
// asm:   0x3c4f7b4: mov rdi, r14
// asm:   0x3c4f7b7: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4f7c1: jmp 0x3c4f7c3
// asm:   0x3c4f7c3: mov rbp, rax
// asm:   0x3c4f7c6: cmp edx, 1
// asm:   0x3c4f7c9: jne 0x3c4f7ea
// asm:   0x3c4f7cb: mov rdi, rbp
// asm:   0x3c4f7ce: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4f7d3: mov r14, qword ptr [rax]
// asm:   0x3c4f7d6: mov qword ptr [rsp + 0x20], r14
// asm:   0x3c4f7db: xor ebp, ebp
// asm:   0x3c4f7dd: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4f7e2: jmp 0x3c4f58b
// asm:   0x3c4f7e7: mov rbp, rax
// asm:   0x3c4f7ea: lea rdi, [rsp + 0x20]
// asm:   0x3c4f7ef: call 0x2aef0e0  ; il2cpp_runtime_helper_02aef0e0()
// asm:   0x3c4f7f4: mov rdi, rbp
// asm:   0x3c4f7f7: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4f7fc: mov rdi, rax
// asm:   0x3c4f7ff: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___PushDataAsync
               (Photon_Voice_LocalVoiceFramed_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,MethodInfo_3B4F1E0 *method)

{
  bool bVar1;
  byte bVar2;
  Photon_Voice_VoiceClient_o *pPVar3;
  Il2CppObject *pIVar4;
  undefined8 uVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  System_Collections_Generic_Queue_T____o *pSVar7;
  MethodInfo *pMVar8;
  System_Threading_EventWaitHandle_o *__this_00;
  Photon_Voice_FactoryPrimitiveArrayPool_T__o *pPVar9;
  char cVar10;
  int iVar11;
  System_String_o *pSVar12;
  VirtualInvokeData *pVVar13;
  System_Threading_ThreadStart_o *__this_01;
  System_Threading_Thread_o *__this_02;
  System_String_o *str2;
  Il2CppClass *pIVar14;
  ulong uVar15;
  long lVar16;
  bool bStack_5d;
  int iStack_5c;
  System_Collections_Generic_Queue_T____o *pSStack_58;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  System_Collections_Generic_Queue_T____o **ppSStack_38;
  
  if (Il2CppMethodInitialized_0753ec45 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ThreadStart);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_Thread);
    il2cpp_codegen_initialize_runtime_metadata(&": PushData queue overflow. Frames skipped: ");
    il2cpp_codegen_initialize_runtime_metadata(&": Starting data encode thread");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] Enc");
    Il2CppMethodInitialized_0753ec45 = '\x01';
  }
  bVar1 = (__this->fields).disposed;
  il2cpp_runtime_helper_03146c90();
  if (bVar1 != false) {
    return;
  }
  if ((__this->fields).threadingEnabled == false) {
    (*method->klass->rgctx_data->_22_Photon_Voice_LocalVoiceFramed_T__PushData->methodPointer)(__this,buf);
    if ((buf != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) &&
       (pPVar9 = (__this->fields).bufferFactory, pPVar9 != (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)0x0)
       ) {
      (*method->klass->rgctx_data->_23_Photon_Voice_FactoryPrimitiveArrayPool_T__Free->methodPointer)
                (pPVar9,buf,(ulong)(uint)buf->max_length);
      return;
    }
    goto label_03c4f76b;
  }
  if ((__this->fields).dataEncodeThreadStarted == false) {
    pPVar3 = (__this->fields).voiceClient;
    if (pPVar3 == (Photon_Voice_VoiceClient_o *)0x0) goto label_03c4f76b;
    pIVar4 = (Il2CppObject *)(pPVar3->fields).logger;
    pSVar12 = Photon_Voice_LocalVoice__get_LogPrefix((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    pSVar12 = System_String__Concat_52f0320(pSVar12,": Starting data encode thread",(MethodInfo *)0x0);
    pMVar8 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar14 = *(Il2CppClass **)((long)(pMVar8->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar14->_2).bitflags1 & 1) == 0) goto label_03c4f3a0;
label_03c4f2f4:
      if ((pIVar14->_2).cctor_finished_or_no_cctor != 0) goto label_03c4f301;
label_03c4f3b5:
      il2cpp_codegen_runtime_class_init(pIVar14);
      pIVar14 = (pMVar8->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar14->_2).bitflags1;
    }
    else {
      pIVar14 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar14->_2).bitflags1 & 1) != 0) goto label_03c4f2f4;
label_03c4f3a0:
      pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
      if ((pIVar14->_2).cctor_finished_or_no_cctor == 0) goto label_03c4f3b5;
label_03c4f301:
      pIVar14 = (pMVar8->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar14->_2).bitflags1;
    }
    if ((bVar2 & 1) == 0) {
      pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
    }
    if (pIVar4 == (Il2CppObject *)0x0) goto label_03c4f76b;
    uVar5 = *(undefined8 *)pIVar14->static_fields;
    pIVar14 = pIVar4->klass;
    uVar15 = (ulong)(pIVar14->_2).interface_offsets_count;
    if (uVar15 != 0) {
      pIVar6 = (pIVar14->_1).interfaceOffsets;
      lVar16 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar6->interfaceType + lVar16) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar13 = (VirtualInvokeData *)
                    &pIVar14->vtable[*(int *)((long)&pIVar6->offset + lVar16) + 2].methodPtr;
          goto label_03c4f455;
        }
        lVar16 = lVar16 + 0x10;
      } while (uVar15 * 0x10 != lVar16);
    }
    pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar4,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_03c4f455:
    (*pVVar13->methodPtr)(pIVar4,pSVar12,uVar5);
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_ThreadStart);
    System_Threading_ThreadStart___ctor
              (__this_01,(Il2CppObject *)__this,
               (intptr_t)method->klass->rgctx_data->_24_Photon_Voice_LocalVoiceFramed_T__PushDataAsyncThread,
               (MethodInfo *)0x0);
    __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_Thread);
    System_Threading_Thread___ctor(__this_02,__this_01,(MethodInfo *)0x0);
    if (__this_02 == (System_Threading_Thread_o *)0x0) goto label_03c4f76b;
    System_Threading_Thread__Start(__this_02,(MethodInfo *)0x0);
    pSVar12 = Photon_Voice_LocalVoice__get_shortName((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    pSVar12 = System_String__Concat_52f0320("[PV] Enc",pSVar12,(MethodInfo *)0x0);
    Photon_Voice_Util__SetThreadName(__this_02,pSVar12,(MethodInfo *)0x0);
    (__this->fields).dataEncodeThreadStarted = true;
  }
  cVar10 = (*method->klass->rgctx_data->_25_Photon_Voice_LocalVoiceFramed_T__get_PushDataAsyncReady->
             methodPointer)(__this);
  if (cVar10 != '\0') {
    pSStack_58 = (__this->fields).pushDataQueue;
    bStack_5d = false;
    uStack_48 = 0;
    pbStack_40 = &bStack_5d;
    ppSStack_38 = &pSStack_58;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_58,pbStack_40,(MethodInfo *)0x0);
    pSVar7 = (__this->fields).pushDataQueue;
    if (pSVar7 == (System_Collections_Generic_Queue_T____o *)0x0) {
      ThrowNullReferenceException();
    }
    pMVar8 = method->klass->rgctx_data->_26_System_Collections_Generic_Queue_T____Enqueue;
    pUStack_50 = buf;
    (*pMVar8->invoker_method)(pMVar8->methodPointer,pMVar8,pSVar7,&pUStack_50,buf);
    if (bStack_5d != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)pSStack_58,(MethodInfo *)0x0);
    }
    __this_00 = (System_Threading_EventWaitHandle_o *)(__this->fields).pushDataQueueReady;
    if (__this_00 != (System_Threading_EventWaitHandle_o *)0x0) {
      System_Threading_EventWaitHandle__Set(__this_00,(MethodInfo *)0x0);
      return;
    }
    goto label_03c4f76b;
  }
  if ((buf == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) ||
     (pPVar9 = (__this->fields).bufferFactory, pPVar9 == (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)0x0))
  goto label_03c4f76b;
  (*method->klass->rgctx_data->_23_Photon_Voice_FactoryPrimitiveArrayPool_T__Free->methodPointer)
            (pPVar9,buf,(ulong)(uint)buf->max_length);
  iVar11 = (__this->fields).framesSkipped;
  if (iVar11 != (__this->fields).framesSkippedNextLog) goto label_03c4f7a6;
  pPVar3 = (__this->fields).voiceClient;
  if (pPVar3 == (Photon_Voice_VoiceClient_o *)0x0) goto label_03c4f76b;
  pIVar4 = (Il2CppObject *)(pPVar3->fields).logger;
  pSVar12 = Photon_Voice_LocalVoice__get_LogPrefix((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
  iStack_5c = (__this->fields).framesSkipped + 1;
  str2 = System_Int32__ToString(&iStack_5c,(MethodInfo *)0x0);
  pSVar12 = System_String__Concat_5301f10(pSVar12,": PushData queue overflow. Frames skipped: ",str2,(MethodInfo *)0x0);
  pMVar8 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar14 = *(Il2CppClass **)((long)(pMVar8->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar14->_2).bitflags1 & 1) == 0) goto label_03c4f72b;
label_03c4f694:
    if ((pIVar14->_2).cctor_finished_or_no_cctor != 0) goto label_03c4f6a1;
label_03c4f740:
    il2cpp_codegen_runtime_class_init(pIVar14);
    pIVar14 = (pMVar8->field7_0x38).rgctx_data[2].klass;
    bVar2 = (pIVar14->_2).bitflags1;
  }
  else {
    pIVar14 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar14->_2).bitflags1 & 1) != 0) goto label_03c4f694;
label_03c4f72b:
    pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
    if ((pIVar14->_2).cctor_finished_or_no_cctor == 0) goto label_03c4f740;
label_03c4f6a1:
    pIVar14 = (pMVar8->field7_0x38).rgctx_data[2].klass;
    bVar2 = (pIVar14->_2).bitflags1;
  }
  if ((bVar2 & 1) == 0) {
    pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
  }
  if (pIVar4 != (Il2CppObject *)0x0) {
    uVar5 = *(undefined8 *)pIVar14->static_fields;
    pIVar14 = pIVar4->klass;
    uVar15 = (ulong)(pIVar14->_2).interface_offsets_count;
    if (uVar15 != 0) {
      pIVar6 = (pIVar14->_1).interfaceOffsets;
      lVar16 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar6->interfaceType + lVar16) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar13 = (VirtualInvokeData *)
                    &pIVar14->vtable[*(int *)((long)&pIVar6->offset + lVar16) + 1].methodPtr;
          goto label_03c4f786;
        }
        lVar16 = lVar16 + 0x10;
      } while (uVar15 * 0x10 != lVar16);
    }
    pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar4,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_03c4f786:
    (*pVVar13->methodPtr)(pIVar4,pSVar12,uVar5,pVVar13->method);
    iVar11 = (__this->fields).framesSkipped;
    (__this->fields).framesSkippedNextLog = iVar11 + 10;
label_03c4f7a6:
    (__this->fields).framesSkipped = iVar11 + 1;
    return;
  }
label_03c4f76b:
  ThrowNullReferenceException();
}


// Photon.Voice.LocalVoiceFramed<short>$$PushDataAsyncThread
// il2cpp: void Photon_Voice_LocalVoiceFramed_short___PushDataAsyncThread (Photon_Voice_LocalVoiceFramed_short__o* __this, const MethodInfo_3B4AA40* method);
// 0x3c4aa40
// eh: try 0x3c4aafe..0x3c4aca4 -> pad 0x3c4acb8 (+10 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x3c4acaa..0x3c4acb4 -> pad 0x3c4ae44 catch (...) [compiler noexcept guard]
// eh: try 0x3c4acec..0x3c4acf1 -> pad 0x3c4ae2f cleanup
// eh: try 0x3c4ad01..0x3c4ae06 -> pad 0x3c4ae1f (+9 call sites) catch Il2CppExceptionWrapper, cleanup
// eh: try 0x3c4ae25..0x3c4ae3c -> pad 0x3c4ae44 catch (...) [compiler noexcept guard]
// asm: 134 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4ab95: jmp 0x3c4abb9
// asm:   0x3c4ac43: jmp 0x3c4ac47
// asm:   0x3c4ac45: jmp 0x3c4ac47
// asm:   0x3c4ac47: mov r15, rdx
// asm:   0x3c4ac4a: mov r14, rax
// asm:   0x3c4ac4d: cmp r15d, 1
// asm:   0x3c4ac51: jne 0x3c4acaa
// asm:   0x3c4ac53: mov rdi, r14
// asm:   0x3c4ac56: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4ac5b: mov r15, qword ptr [rax]
// asm:   0x3c4ac5e: mov qword ptr [rsp + 0x38], r15
// asm:   0x3c4ac63: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4ac68: xor ebx, ebx
// asm:   0x3c4ac6a: xor r14d, r14d
// asm:   0x3c4ac6d: cmp byte ptr [rsp + 7], 0
// asm:   0x3c4ac72: jne 0x3c4abad
// asm:   0x3c4ac78: jmp 0x3c4abb9
// asm:   0x3c4ac8d: jmp 0x3c4aac2
// asm:   0x3c4ac92: mov rdi, r15
// asm:   0x3c4ac95: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4aca4: mov r15, rdx
// asm:   0x3c4aca7: mov r14, rax
// asm:   0x3c4acaa: lea rdi, [rsp + 0x38]
// asm:   0x3c4acaf: call 0x2aee7f0  ; il2cpp_runtime_helper_02aee7f0()
// asm:   0x3c4acb4: jmp 0x3c4acc8
// asm:   0x3c4acb6: jmp 0x3c4acc2
// asm:   0x3c4acb8: jmp 0x3c4acc2
// asm:   0x3c4acba: jmp 0x3c4acc2
// asm:   0x3c4acbc: jmp 0x3c4acc2
// asm:   0x3c4acbe: jmp 0x3c4acc2
// asm:   0x3c4acc0: jmp 0x3c4acc2
// asm:   0x3c4acc2: mov r15, rdx
// asm:   0x3c4acc5: mov r14, rax
// asm:   0x3c4acc8: cmp r15d, 1
// asm:   0x3c4accc: je 0x3c4acf6
// asm:   0x3c4acce: mov eax, 1
// asm:   0x3c4acd3: cmp r15d, eax
// asm:   0x3c4acd6: jne 0x3c4ae32
// asm:   0x3c4acdc: mov rdi, r14
// asm:   0x3c4acdf: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4ace4: mov rax, qword ptr [rax]
// asm:   0x3c4ace7: mov qword ptr [rsp + 0x20], rax
// asm:   0x3c4acec: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4acf1: jmp 0x3c4aac2
// asm:   0x3c4acf6: mov rdi, r14
// asm:   0x3c4acf9: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4acfe: mov rbx, rax
// asm:   0x3c4ad01: lea rdi, [rip + 0x362d3b8]  ; TypeInfo_System_Exception
// asm:   0x3c4ad08: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x3c4ad0d: mov rcx, qword ptr [rbx]
// asm:   0x3c4ad10: mov rsi, qword ptr [rcx]
// asm:   0x3c4ad13: mov rdi, rax
// asm:   0x3c4ad16: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x3c4ad1b: test al, al
// asm:   0x3c4ad1d: je 0x3c4ad3d
// asm:   0x3c4ad1f: mov rbx, qword ptr [rbx]
// asm:   0x3c4ad22: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4ad27: mov rdi, qword ptr [rsp + 8]
// asm:   0x3c4ad2c: mov rax, qword ptr [rdi + 0x90]
// asm:   0x3c4ad33: test rax, rax
// asm:   0x3c4ad36: jne 0x3c4ad5e
// asm:   0x3c4ad38: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x3c4ad3d: mov edi, 8
// asm:   0x3c4ad42: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x3c4ad47: mov rcx, qword ptr [rbx]
// asm:   0x3c4ad4a: mov qword ptr [rax], rcx
// asm:   0x3c4ad4d: lea rsi, [rip + 0x31e27ac]
// asm:   0x3c4ad54: mov rdi, rax
// asm:   0x3c4ad57: xor edx, edx
// asm:   0x3c4ad59: call 0x6e255c0  ; __cxa_throw()
// asm:   0x3c4ad5e: mov r14, qword ptr [rax + 0x18]
// asm:   0x3c4ad62: xor esi, esi
// asm:   0x3c4ad64: call 0x5808270  ; Photon_Voice_LocalVoice__get_LogPrefix()
// asm:   0x3c4ad69: mov r15, rax
// asm:   0x3c4ad6c: test rbx, rbx
// asm:   0x3c4ad6f: jne 0x3c4ad84
// asm:   0x3c4ad71: lea rdi, [rip + 0x3687238]  ; ": Exception in encode thread: "
// asm:   0x3c4ad78: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x3c4ad7d: mov r12, rax
// asm:   0x3c4ad80: xor edx, edx
// asm:   0x3c4ad82: jmp 0x3c4ada9
// asm:   0x3c4ad84: lea rdi, [rip + 0x3687225]  ; ": Exception in encode thread: "
// asm:   0x3c4ad8b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x3c4ad90: mov r12, rax
// asm:   0x3c4ad93: mov rax, qword ptr [rbx]
// asm:   0x3c4ad96: mov rsi, qword ptr [rax + 0x170]
// asm:   0x3c4ad9d: mov rdi, rbx
// asm:   0x3c4ada0: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x3c4ada6: mov rdx, rax
// asm:   0x3c4ada9: mov rdi, r15
// asm:   0x3c4adac: mov rsi, r12
// asm:   0x3c4adaf: xor ecx, ecx
// asm:   0x3c4adb1: call 0x5401f10  ; System_String__Concat()
// asm:   0x3c4adb6: mov r15, rax
// asm:   0x3c4adb9: lea rdi, [rip + 0x36566a0]  ; MethodInfo_System_Array_Empty_object
// asm:   0x3c4adc0: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x3c4adc5: mov rdi, rax
// asm:   0x3c4adc8: call 0x2aee660  ; il2cpp_runtime_helper_02aee660()
// asm:   0x3c4adcd: test r14, r14
// asm:   0x3c4add0: jne 0x3c4add7
// asm:   0x3c4add2: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x3c4add7: mov r12, rax
// asm:   0x3c4adda: lea rdi, [rip + 0x362e84f]  ; TypeInfo_Photon_Voice_ILogger
// asm:   0x3c4ade1: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x3c4ade6: xor edi, edi
// asm:   0x3c4ade8: mov rsi, rax
// asm:   0x3c4adeb: mov rdx, r14
// asm:   0x3c4adee: mov rcx, r15
// asm:   0x3c4adf1: mov r8, r12
// asm:   0x3c4adf4: call 0x2aee700  ; il2cpp_runtime_helper_02aee700()
// asm:   0x3c4adf9: mov rsi, qword ptr [rsp + 0x10]
// asm:   0x3c4adfe: mov rdi, rbx
// asm:   0x3c4ae01: call 0x30d6220  ; il2cpp_codegen_raise_exception()
// asm:   0x3c4ae06: jmp 0x3c4ae14
// asm:   0x3c4ae08: jmp 0x3c4ae14
// asm:   0x3c4ae0a: jmp 0x3c4ae14
// asm:   0x3c4ae0c: jmp 0x3c4ae14
// asm:   0x3c4ae0e: jmp 0x3c4ae14
// asm:   0x3c4ae10: jmp 0x3c4ae14
// asm:   0x3c4ae12: jmp 0x3c4ae14
// asm:   0x3c4ae14: mov r15, rdx
// asm:   0x3c4ae17: mov r14, rax
// asm:   0x3c4ae1a: jmp 0x3c4acce
// asm:   0x3c4ae1f: mov r15, rdx
// asm:   0x3c4ae22: mov r14, rax
// asm:   0x3c4ae25: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4ae2a: jmp 0x3c4acce
// asm:   0x3c4ae2f: mov r14, rax
// asm:   0x3c4ae32: lea rdi, [rsp + 0x20]
// asm:   0x3c4ae37: call 0x2aee820  ; il2cpp_runtime_helper_02aee820()
// asm:   0x3c4ae3c: mov rdi, r14
// asm:   0x3c4ae3f: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4ae44: mov rdi, rax
// asm:   0x3c4ae47: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed_short___PushDataAsyncThread
               (Photon_Voice_LocalVoiceFramed_short__o *__this,MethodInfo_3B4AA40 *method)

{
  System_Threading_AutoResetEvent_o *pSVar1;
  System_Collections_Generic_Queue_T____o *__this_00;
  Photon_Voice_FactoryPrimitiveArrayPool_short__o *__this_01;
  System_Int16_array *buf;
  bool local_71;
  Photon_Voice_LocalVoiceFramed_short__o *local_70;
  MethodInfo_3B4AA40 *local_68;
  System_Collections_Generic_Queue_T____o *local_60;
  undefined8 local_58;
  Photon_Voice_LocalVoiceFramed_short__o **local_50;
  MethodInfo_3B4AA40 **local_48;
  undefined8 local_40;
  bool *local_38;
  System_Collections_Generic_Queue_T____o **local_30;
  
  local_70 = __this;
  local_68 = method;
  if (Il2CppMethodInitialized_0753ec3c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&": Exiting data encode thread");
    Il2CppMethodInitialized_0753ec3c = '\x01';
  }
  local_60 = (System_Collections_Generic_Queue_T____o *)0x0;
  local_71 = false;
  local_58 = 0;
  local_50 = &local_70;
  local_48 = &local_68;
  if ((__this->fields).exitThread == false) {
    do {
      pSVar1 = (__this->fields).pushDataQueueReady;
      if (pSVar1 == (System_Threading_AutoResetEvent_o *)0x0) {
        ThrowNullReferenceException();
      }
      (*(pSVar1->klass->vtable)._9_WaitOne.methodPtr)(pSVar1,(pSVar1->klass->vtable)._9_WaitOne.method);
      while( true ) {
        if ((local_70->fields).exitThread != false) goto label_03c4aac2;
        local_60 = (local_70->fields).pushDataQueue;
        local_71 = false;
        local_40 = 0;
        local_38 = &local_71;
        local_30 = &local_60;
        System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_60,&local_71,(MethodInfo *)0x0);
        __this_00 = (local_70->fields).pushDataQueue;
        if (__this_00 == (System_Collections_Generic_Queue_T____o *)0x0) {
          ThrowNullReferenceException();
        }
        if ((__this_00->fields)._size < 1) {
          buf = (System_Int16_array *)0x0;
        }
        else {
          buf = (System_Int16_array *)
                System_Collections_Generic_Queue_object___Dequeue
                          ((System_Collections_Generic_Queue_T__o *)__this_00,
                           (MethodInfo_3E74090 *)
                           local_68->klass->rgctx_data->_27_System_Collections_Generic_Queue_T____Dequeue);
        }
        if (local_71 != false) {
          System_Threading_Monitor__Exit((Il2CppObject *)local_60,(MethodInfo *)0x0);
        }
        if (buf == (System_Int16_array *)0x0) break;
        Photon_Voice_LocalVoiceFramed_short___PushData
                  (local_70,buf,
                   (MethodInfo_3B4AE50 *)
                   local_68->klass->rgctx_data->_22_Photon_Voice_LocalVoiceFramed_T__PushData);
        __this_01 = (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)(local_70->fields).bufferFactory;
        if (__this_01 == (Photon_Voice_FactoryPrimitiveArrayPool_short__o *)0x0) {
          ThrowNullReferenceException();
        }
        Photon_Voice_FactoryPrimitiveArrayPool_short___Free_4e83b30
                  (__this_01,buf,(int32_t)buf->max_length,
                   (MethodInfo_4E83B30 *)
                   local_68->klass->rgctx_data->_23_Photon_Voice_FactoryPrimitiveArrayPool_T__Free);
      }
      __this = local_70;
    } while ((local_70->fields).exitThread == false);
  }
label_03c4aac2:
  il2cpp_runtime_helper_02aee820(&local_58);
  return;
}


// Photon.Voice.LocalVoiceFramed<float>$$PushDataAsyncThread
// il2cpp: void Photon_Voice_LocalVoiceFramed_float___PushDataAsyncThread (Photon_Voice_LocalVoiceFramed_float__o* __this, const MethodInfo_3B4D120* method);
// 0x3c4d120
// eh: try 0x3c4d1de..0x3c4d384 -> pad 0x3c4d398 (+10 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x3c4d38a..0x3c4d394 -> pad 0x3c4d524 catch (...) [compiler noexcept guard]
// eh: try 0x3c4d3cc..0x3c4d3d1 -> pad 0x3c4d50f cleanup
// eh: try 0x3c4d3e1..0x3c4d4e6 -> pad 0x3c4d4ff (+9 call sites) catch Il2CppExceptionWrapper, cleanup
// eh: try 0x3c4d505..0x3c4d51c -> pad 0x3c4d524 catch (...) [compiler noexcept guard]
// asm: 134 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4d275: jmp 0x3c4d299
// asm:   0x3c4d323: jmp 0x3c4d327
// asm:   0x3c4d325: jmp 0x3c4d327
// asm:   0x3c4d327: mov r15, rdx
// asm:   0x3c4d32a: mov r14, rax
// asm:   0x3c4d32d: cmp r15d, 1
// asm:   0x3c4d331: jne 0x3c4d38a
// asm:   0x3c4d333: mov rdi, r14
// asm:   0x3c4d336: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4d33b: mov r15, qword ptr [rax]
// asm:   0x3c4d33e: mov qword ptr [rsp + 0x38], r15
// asm:   0x3c4d343: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4d348: xor ebx, ebx
// asm:   0x3c4d34a: xor r14d, r14d
// asm:   0x3c4d34d: cmp byte ptr [rsp + 7], 0
// asm:   0x3c4d352: jne 0x3c4d28d
// asm:   0x3c4d358: jmp 0x3c4d299
// asm:   0x3c4d36d: jmp 0x3c4d1a2
// asm:   0x3c4d372: mov rdi, r15
// asm:   0x3c4d375: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4d384: mov r15, rdx
// asm:   0x3c4d387: mov r14, rax
// asm:   0x3c4d38a: lea rdi, [rsp + 0x38]
// asm:   0x3c4d38f: call 0x2aeec80  ; il2cpp_runtime_helper_02aeec80()
// asm:   0x3c4d394: jmp 0x3c4d3a8
// asm:   0x3c4d396: jmp 0x3c4d3a2
// asm:   0x3c4d398: jmp 0x3c4d3a2
// asm:   0x3c4d39a: jmp 0x3c4d3a2
// asm:   0x3c4d39c: jmp 0x3c4d3a2
// asm:   0x3c4d39e: jmp 0x3c4d3a2
// asm:   0x3c4d3a0: jmp 0x3c4d3a2
// asm:   0x3c4d3a2: mov r15, rdx
// asm:   0x3c4d3a5: mov r14, rax
// asm:   0x3c4d3a8: cmp r15d, 1
// asm:   0x3c4d3ac: je 0x3c4d3d6
// asm:   0x3c4d3ae: mov eax, 1
// asm:   0x3c4d3b3: cmp r15d, eax
// asm:   0x3c4d3b6: jne 0x3c4d512
// asm:   0x3c4d3bc: mov rdi, r14
// asm:   0x3c4d3bf: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4d3c4: mov rax, qword ptr [rax]
// asm:   0x3c4d3c7: mov qword ptr [rsp + 0x20], rax
// asm:   0x3c4d3cc: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4d3d1: jmp 0x3c4d1a2
// asm:   0x3c4d3d6: mov rdi, r14
// asm:   0x3c4d3d9: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4d3de: mov rbx, rax
// asm:   0x3c4d3e1: lea rdi, [rip + 0x362acd8]  ; TypeInfo_System_Exception
// asm:   0x3c4d3e8: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x3c4d3ed: mov rcx, qword ptr [rbx]
// asm:   0x3c4d3f0: mov rsi, qword ptr [rcx]
// asm:   0x3c4d3f3: mov rdi, rax
// asm:   0x3c4d3f6: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x3c4d3fb: test al, al
// asm:   0x3c4d3fd: je 0x3c4d41d
// asm:   0x3c4d3ff: mov rbx, qword ptr [rbx]
// asm:   0x3c4d402: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4d407: mov rdi, qword ptr [rsp + 8]
// asm:   0x3c4d40c: mov rax, qword ptr [rdi + 0x90]
// asm:   0x3c4d413: test rax, rax
// asm:   0x3c4d416: jne 0x3c4d43e
// asm:   0x3c4d418: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x3c4d41d: mov edi, 8
// asm:   0x3c4d422: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x3c4d427: mov rcx, qword ptr [rbx]
// asm:   0x3c4d42a: mov qword ptr [rax], rcx
// asm:   0x3c4d42d: lea rsi, [rip + 0x31e00cc]
// asm:   0x3c4d434: mov rdi, rax
// asm:   0x3c4d437: xor edx, edx
// asm:   0x3c4d439: call 0x6e255c0  ; __cxa_throw()
// asm:   0x3c4d43e: mov r14, qword ptr [rax + 0x18]
// asm:   0x3c4d442: xor esi, esi
// asm:   0x3c4d444: call 0x5808270  ; Photon_Voice_LocalVoice__get_LogPrefix()
// asm:   0x3c4d449: mov r15, rax
// asm:   0x3c4d44c: test rbx, rbx
// asm:   0x3c4d44f: jne 0x3c4d464
// asm:   0x3c4d451: lea rdi, [rip + 0x3684b58]  ; ": Exception in encode thread: "
// asm:   0x3c4d458: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x3c4d45d: mov r12, rax
// asm:   0x3c4d460: xor edx, edx
// asm:   0x3c4d462: jmp 0x3c4d489
// asm:   0x3c4d464: lea rdi, [rip + 0x3684b45]  ; ": Exception in encode thread: "
// asm:   0x3c4d46b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x3c4d470: mov r12, rax
// asm:   0x3c4d473: mov rax, qword ptr [rbx]
// asm:   0x3c4d476: mov rsi, qword ptr [rax + 0x170]
// asm:   0x3c4d47d: mov rdi, rbx
// asm:   0x3c4d480: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x3c4d486: mov rdx, rax
// asm:   0x3c4d489: mov rdi, r15
// asm:   0x3c4d48c: mov rsi, r12
// asm:   0x3c4d48f: xor ecx, ecx
// asm:   0x3c4d491: call 0x5401f10  ; System_String__Concat()
// asm:   0x3c4d496: mov r15, rax
// asm:   0x3c4d499: lea rdi, [rip + 0x3653fc0]  ; MethodInfo_System_Array_Empty_object
// asm:   0x3c4d4a0: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x3c4d4a5: mov rdi, rax
// asm:   0x3c4d4a8: call 0x2aee660  ; il2cpp_runtime_helper_02aee660()
// asm:   0x3c4d4ad: test r14, r14
// asm:   0x3c4d4b0: jne 0x3c4d4b7
// asm:   0x3c4d4b2: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x3c4d4b7: mov r12, rax
// asm:   0x3c4d4ba: lea rdi, [rip + 0x362c16f]  ; TypeInfo_Photon_Voice_ILogger
// asm:   0x3c4d4c1: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x3c4d4c6: xor edi, edi
// asm:   0x3c4d4c8: mov rsi, rax
// asm:   0x3c4d4cb: mov rdx, r14
// asm:   0x3c4d4ce: mov rcx, r15
// asm:   0x3c4d4d1: mov r8, r12
// asm:   0x3c4d4d4: call 0x2aee700  ; il2cpp_runtime_helper_02aee700()
// asm:   0x3c4d4d9: mov rsi, qword ptr [rsp + 0x10]
// asm:   0x3c4d4de: mov rdi, rbx
// asm:   0x3c4d4e1: call 0x30d6220  ; il2cpp_codegen_raise_exception()
// asm:   0x3c4d4e6: jmp 0x3c4d4f4
// asm:   0x3c4d4e8: jmp 0x3c4d4f4
// asm:   0x3c4d4ea: jmp 0x3c4d4f4
// asm:   0x3c4d4ec: jmp 0x3c4d4f4
// asm:   0x3c4d4ee: jmp 0x3c4d4f4
// asm:   0x3c4d4f0: jmp 0x3c4d4f4
// asm:   0x3c4d4f2: jmp 0x3c4d4f4
// asm:   0x3c4d4f4: mov r15, rdx
// asm:   0x3c4d4f7: mov r14, rax
// asm:   0x3c4d4fa: jmp 0x3c4d3ae
// asm:   0x3c4d4ff: mov r15, rdx
// asm:   0x3c4d502: mov r14, rax
// asm:   0x3c4d505: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4d50a: jmp 0x3c4d3ae
// asm:   0x3c4d50f: mov r14, rax
// asm:   0x3c4d512: lea rdi, [rsp + 0x20]
// asm:   0x3c4d517: call 0x2aeecb0  ; il2cpp_runtime_helper_02aeecb0()
// asm:   0x3c4d51c: mov rdi, r14
// asm:   0x3c4d51f: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4d524: mov rdi, rax
// asm:   0x3c4d527: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed_float___PushDataAsyncThread
               (Photon_Voice_LocalVoiceFramed_float__o *__this,MethodInfo_3B4D120 *method)

{
  System_Threading_AutoResetEvent_o *pSVar1;
  System_Collections_Generic_Queue_T____o *__this_00;
  Photon_Voice_FactoryPrimitiveArrayPool_T__o *__this_01;
  System_Single_array *buf;
  bool local_71;
  Photon_Voice_LocalVoiceFramed_float__o *local_70;
  MethodInfo_3B4D120 *local_68;
  System_Collections_Generic_Queue_T____o *local_60;
  undefined8 local_58;
  Photon_Voice_LocalVoiceFramed_float__o **local_50;
  MethodInfo_3B4D120 **local_48;
  undefined8 local_40;
  bool *local_38;
  System_Collections_Generic_Queue_T____o **local_30;
  
  local_70 = __this;
  local_68 = method;
  if (Il2CppMethodInitialized_0753ec41 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&": Exiting data encode thread");
    Il2CppMethodInitialized_0753ec41 = '\x01';
  }
  local_60 = (System_Collections_Generic_Queue_T____o *)0x0;
  local_71 = false;
  local_58 = 0;
  local_50 = &local_70;
  local_48 = &local_68;
  if ((__this->fields).exitThread == false) {
    do {
      pSVar1 = (__this->fields).pushDataQueueReady;
      if (pSVar1 == (System_Threading_AutoResetEvent_o *)0x0) {
        ThrowNullReferenceException();
      }
      (*(pSVar1->klass->vtable)._9_WaitOne.methodPtr)(pSVar1,(pSVar1->klass->vtable)._9_WaitOne.method);
      while( true ) {
        if ((local_70->fields).exitThread != false) goto label_03c4d1a2;
        local_60 = (local_70->fields).pushDataQueue;
        local_71 = false;
        local_40 = 0;
        local_38 = &local_71;
        local_30 = &local_60;
        System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_60,&local_71,(MethodInfo *)0x0);
        __this_00 = (local_70->fields).pushDataQueue;
        if (__this_00 == (System_Collections_Generic_Queue_T____o *)0x0) {
          ThrowNullReferenceException();
        }
        if ((__this_00->fields)._size < 1) {
          buf = (System_Single_array *)0x0;
        }
        else {
          buf = (System_Single_array *)
                System_Collections_Generic_Queue_object___Dequeue
                          ((System_Collections_Generic_Queue_T__o *)__this_00,
                           (MethodInfo_3E74090 *)
                           local_68->klass->rgctx_data->_27_System_Collections_Generic_Queue_T____Dequeue);
        }
        if (local_71 != false) {
          System_Threading_Monitor__Exit((Il2CppObject *)local_60,(MethodInfo *)0x0);
        }
        if (buf == (System_Single_array *)0x0) break;
        Photon_Voice_LocalVoiceFramed_float___PushData
                  (local_70,buf,
                   (MethodInfo_3B4D530 *)
                   local_68->klass->rgctx_data->_22_Photon_Voice_LocalVoiceFramed_T__PushData);
        __this_01 = (local_70->fields).bufferFactory;
        if (__this_01 == (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)0x0) {
          ThrowNullReferenceException();
        }
        Photon_Voice_FactoryPrimitiveArrayPool_float___Free_4e83d50
                  (__this_01,buf,(int32_t)buf->max_length,
                   (MethodInfo_4E83D50 *)
                   local_68->klass->rgctx_data->_23_Photon_Voice_FactoryPrimitiveArrayPool_T__Free);
      }
      __this = local_70;
    } while ((local_70->fields).exitThread == false);
  }
label_03c4d1a2:
  il2cpp_runtime_helper_02aeecb0(&local_58);
  return;
}


// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$PushDataAsyncThread
// il2cpp: void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___PushDataAsyncThread (Photon_Voice_LocalVoiceFramed_T__o* __this, const MethodInfo_3B4F810* method);
// 0x3c4f810
// eh: try 0x3c4f8d5..0x3c4faa9 -> pad 0x3c4fabd (+12 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x3c4faaf..0x3c4fab9 -> pad 0x3c4fc47 catch (...) [compiler noexcept guard]
// eh: try 0x3c4faef..0x3c4faf4 -> pad 0x3c4fc32 cleanup
// eh: try 0x3c4fb04..0x3c4fc09 -> pad 0x3c4fc22 (+9 call sites) catch Il2CppExceptionWrapper, cleanup
// eh: try 0x3c4fc28..0x3c4fc3f -> pad 0x3c4fc47 catch (...) [compiler noexcept guard]
// asm: 136 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4f999: jmp 0x3c4f9b8
// asm:   0x3c4fa3f: jmp 0x3c4fa47
// asm:   0x3c4fa41: jmp 0x3c4fa47
// asm:   0x3c4fa43: jmp 0x3c4fa47
// asm:   0x3c4fa45: jmp 0x3c4fa47
// asm:   0x3c4fa47: mov rbx, rdx
// asm:   0x3c4fa4a: mov r15, rax
// asm:   0x3c4fa4d: cmp ebx, 1
// asm:   0x3c4fa50: jne 0x3c4faaf
// asm:   0x3c4fa52: mov rdi, r15
// asm:   0x3c4fa55: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4fa5a: mov r15, qword ptr [rax]
// asm:   0x3c4fa5d: mov qword ptr [rsp + 0x40], r15
// asm:   0x3c4fa62: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4fa67: xor ebp, ebp
// asm:   0x3c4fa69: xor ebx, ebx
// asm:   0x3c4fa6b: cmp byte ptr [rsp + 7], 0
// asm:   0x3c4fa70: jne 0x3c4f9ac
// asm:   0x3c4fa76: jmp 0x3c4f9b8
// asm:   0x3c4fa92: jmp 0x3c4f893
// asm:   0x3c4fa97: mov rdi, r15
// asm:   0x3c4fa9a: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4faa9: mov rbx, rdx
// asm:   0x3c4faac: mov r15, rax
// asm:   0x3c4faaf: lea rdi, [rsp + 0x40]
// asm:   0x3c4fab4: call 0x2aef110  ; il2cpp_runtime_helper_02aef110()
// asm:   0x3c4fab9: jmp 0x3c4facd
// asm:   0x3c4fabb: jmp 0x3c4fac7
// asm:   0x3c4fabd: jmp 0x3c4fac7
// asm:   0x3c4fabf: jmp 0x3c4fac7
// asm:   0x3c4fac1: jmp 0x3c4fac7
// asm:   0x3c4fac3: jmp 0x3c4fac7
// asm:   0x3c4fac5: jmp 0x3c4fac7
// asm:   0x3c4fac7: mov rbx, rdx
// asm:   0x3c4faca: mov r15, rax
// asm:   0x3c4facd: cmp ebx, 1
// asm:   0x3c4fad0: je 0x3c4faf9
// asm:   0x3c4fad2: mov eax, 1
// asm:   0x3c4fad7: cmp ebx, eax
// asm:   0x3c4fad9: jne 0x3c4fc35
// asm:   0x3c4fadf: mov rdi, r15
// asm:   0x3c4fae2: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4fae7: mov rax, qword ptr [rax]
// asm:   0x3c4faea: mov qword ptr [rsp + 0x20], rax
// asm:   0x3c4faef: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4faf4: jmp 0x3c4f893
// asm:   0x3c4faf9: mov rdi, r15
// asm:   0x3c4fafc: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4fb01: mov rbx, rax
// asm:   0x3c4fb04: lea rdi, [rip + 0x36285b5]  ; TypeInfo_System_Exception
// asm:   0x3c4fb0b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x3c4fb10: mov rcx, qword ptr [rbx]
// asm:   0x3c4fb13: mov rsi, qword ptr [rcx]
// asm:   0x3c4fb16: mov rdi, rax
// asm:   0x3c4fb19: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x3c4fb1e: test al, al
// asm:   0x3c4fb20: je 0x3c4fb40
// asm:   0x3c4fb22: mov rbx, qword ptr [rbx]
// asm:   0x3c4fb25: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4fb2a: mov rdi, qword ptr [rsp + 8]
// asm:   0x3c4fb2f: mov rax, qword ptr [rdi + 0x90]
// asm:   0x3c4fb36: test rax, rax
// asm:   0x3c4fb39: jne 0x3c4fb61
// asm:   0x3c4fb3b: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x3c4fb40: mov edi, 8
// asm:   0x3c4fb45: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x3c4fb4a: mov rcx, qword ptr [rbx]
// asm:   0x3c4fb4d: mov qword ptr [rax], rcx
// asm:   0x3c4fb50: lea rsi, [rip + 0x31dd9a9]
// asm:   0x3c4fb57: mov rdi, rax
// asm:   0x3c4fb5a: xor edx, edx
// asm:   0x3c4fb5c: call 0x6e255c0  ; __cxa_throw()
// asm:   0x3c4fb61: mov r14, qword ptr [rax + 0x18]
// asm:   0x3c4fb65: xor esi, esi
// asm:   0x3c4fb67: call 0x5808270  ; Photon_Voice_LocalVoice__get_LogPrefix()
// asm:   0x3c4fb6c: mov r15, rax
// asm:   0x3c4fb6f: test rbx, rbx
// asm:   0x3c4fb72: jne 0x3c4fb87
// asm:   0x3c4fb74: lea rdi, [rip + 0x3682435]  ; ": Exception in encode thread: "
// asm:   0x3c4fb7b: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x3c4fb80: mov r12, rax
// asm:   0x3c4fb83: xor edx, edx
// asm:   0x3c4fb85: jmp 0x3c4fbac
// asm:   0x3c4fb87: lea rdi, [rip + 0x3682422]  ; ": Exception in encode thread: "
// asm:   0x3c4fb8e: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x3c4fb93: mov r12, rax
// asm:   0x3c4fb96: mov rax, qword ptr [rbx]
// asm:   0x3c4fb99: mov rsi, qword ptr [rax + 0x170]
// asm:   0x3c4fba0: mov rdi, rbx
// asm:   0x3c4fba3: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x3c4fba9: mov rdx, rax
// asm:   0x3c4fbac: mov rdi, r15
// asm:   0x3c4fbaf: mov rsi, r12
// asm:   0x3c4fbb2: xor ecx, ecx
// asm:   0x3c4fbb4: call 0x5401f10  ; System_String__Concat()
// asm:   0x3c4fbb9: mov r15, rax
// asm:   0x3c4fbbc: lea rdi, [rip + 0x365189d]  ; MethodInfo_System_Array_Empty_object
// asm:   0x3c4fbc3: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x3c4fbc8: mov rdi, rax
// asm:   0x3c4fbcb: call 0x2aee660  ; il2cpp_runtime_helper_02aee660()
// asm:   0x3c4fbd0: test r14, r14
// asm:   0x3c4fbd3: jne 0x3c4fbda
// asm:   0x3c4fbd5: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x3c4fbda: mov r12, rax
// asm:   0x3c4fbdd: lea rdi, [rip + 0x3629a4c]  ; TypeInfo_Photon_Voice_ILogger
// asm:   0x3c4fbe4: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x3c4fbe9: xor edi, edi
// asm:   0x3c4fbeb: mov rsi, rax
// asm:   0x3c4fbee: mov rdx, r14
// asm:   0x3c4fbf1: mov rcx, r15
// asm:   0x3c4fbf4: mov r8, r12
// asm:   0x3c4fbf7: call 0x2aee700  ; il2cpp_runtime_helper_02aee700()
// asm:   0x3c4fbfc: mov rsi, qword ptr [rsp + 0x10]
// asm:   0x3c4fc01: mov rdi, rbx
// asm:   0x3c4fc04: call 0x30d6220  ; il2cpp_codegen_raise_exception()
// asm:   0x3c4fc09: jmp 0x3c4fc17
// asm:   0x3c4fc0b: jmp 0x3c4fc17
// asm:   0x3c4fc0d: jmp 0x3c4fc17
// asm:   0x3c4fc0f: jmp 0x3c4fc17
// asm:   0x3c4fc11: jmp 0x3c4fc17
// asm:   0x3c4fc13: jmp 0x3c4fc17
// asm:   0x3c4fc15: jmp 0x3c4fc17
// asm:   0x3c4fc17: mov rbx, rdx
// asm:   0x3c4fc1a: mov r15, rax
// asm:   0x3c4fc1d: jmp 0x3c4fad2
// asm:   0x3c4fc22: mov rbx, rdx
// asm:   0x3c4fc25: mov r15, rax
// asm:   0x3c4fc28: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4fc2d: jmp 0x3c4fad2
// asm:   0x3c4fc32: mov r15, rax
// asm:   0x3c4fc35: lea rdi, [rsp + 0x20]
// asm:   0x3c4fc3a: call 0x2aef140  ; il2cpp_runtime_helper_02aef140()
// asm:   0x3c4fc3f: mov rdi, r15
// asm:   0x3c4fc42: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4fc47: mov rdi, rax
// asm:   0x3c4fc4a: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___PushDataAsyncThread
               (Photon_Voice_LocalVoiceFramed_T__o *__this,MethodInfo_3B4F810 *method)

{
  System_Threading_AutoResetEvent_o *pSVar1;
  System_Collections_Generic_Queue_T____o *pSVar2;
  MethodInfo *pMVar3;
  Photon_Voice_FactoryPrimitiveArrayPool_T__o *pPVar4;
  long lVar5;
  int iVar6;
  bool bStack_81;
  Photon_Voice_LocalVoiceFramed_T__o *pPStack_80;
  MethodInfo_3B4F810 *pMStack_78;
  System_Collections_Generic_Queue_T____o *pSStack_70;
  undefined8 uStack_68;
  Photon_Voice_LocalVoiceFramed_T__o **ppPStack_60;
  MethodInfo_3B4F810 **ppMStack_58;
  long lStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  System_Collections_Generic_Queue_T____o **ppSStack_38;
  
  pPStack_80 = __this;
  pMStack_78 = method;
  if (Il2CppMethodInitialized_0753ec46 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&": Exiting data encode thread");
    Il2CppMethodInitialized_0753ec46 = '\x01';
  }
  pSStack_70 = (System_Collections_Generic_Queue_T____o *)0x0;
  bStack_81 = false;
  uStack_68 = 0;
  ppPStack_60 = &pPStack_80;
  ppMStack_58 = &pMStack_78;
  if ((__this->fields).exitThread == false) {
    do {
      pSVar1 = (__this->fields).pushDataQueueReady;
      if (pSVar1 == (System_Threading_AutoResetEvent_o *)0x0) {
        ThrowNullReferenceException();
      }
      (*(pSVar1->klass->vtable)._9_WaitOne.methodPtr)(pSVar1,(pSVar1->klass->vtable)._9_WaitOne.method);
      while( true ) {
        if ((pPStack_80->fields).exitThread != false) goto label_03c4f893;
        pSStack_70 = (pPStack_80->fields).pushDataQueue;
        bStack_81 = false;
        uStack_48 = 0;
        pbStack_40 = &bStack_81;
        ppSStack_38 = &pSStack_70;
        System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_70,&bStack_81,(MethodInfo *)0x0);
        if ((pPStack_80->fields).pushDataQueue == (System_Collections_Generic_Queue_T____o *)0x0) {
          ThrowNullReferenceException();
        }
        iVar6 = (*pMStack_78->klass->rgctx_data->_21_System_Collections_Generic_Queue_T____get_Count->
                  methodPointer)();
        if (iVar6 < 1) {
          lVar5 = 0;
        }
        else {
          pSVar2 = (pPStack_80->fields).pushDataQueue;
          if (pSVar2 == (System_Collections_Generic_Queue_T____o *)0x0) {
            ThrowNullReferenceException();
          }
          pMVar3 = pMStack_78->klass->rgctx_data->_27_System_Collections_Generic_Queue_T____Dequeue;
          (*pMVar3->invoker_method)(pMVar3->methodPointer,pMVar3,pSVar2,(void **)0x0,&lStack_50);
          lVar5 = lStack_50;
        }
        if (bStack_81 != false) {
          System_Threading_Monitor__Exit((Il2CppObject *)pSStack_70,(MethodInfo *)0x0);
        }
        if (lVar5 == 0) break;
        (*pMStack_78->klass->rgctx_data->_22_Photon_Voice_LocalVoiceFramed_T__PushData->methodPointer)
                  (pPStack_80,lVar5);
        pPVar4 = (pPStack_80->fields).bufferFactory;
        if (pPVar4 == (Photon_Voice_FactoryPrimitiveArrayPool_T__o *)0x0) {
          ThrowNullReferenceException();
        }
        (*pMStack_78->klass->rgctx_data->_23_Photon_Voice_FactoryPrimitiveArrayPool_T__Free->methodPointer)
                  (pPVar4,lVar5,(ulong)*(uint *)(lVar5 + 0x18));
      }
      __this = pPStack_80;
    } while ((pPStack_80->fields).exitThread == false);
  }
label_03c4f893:
  il2cpp_runtime_helper_02aef140(&uStack_68);
  return;
}


// Photon.Voice.LocalVoiceFramed<short>$$PushData
// il2cpp: void Photon_Voice_LocalVoiceFramed_short___PushData (Photon_Voice_LocalVoiceFramed_short__o* __this, System_Int16_array* buf, const MethodInfo_3B4AE50* method);
// 0x3c4ae50
// eh: try 0x3c4af36..0x3c4b650 -> pad 0x3c4b615 (+25 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4b66e..0x3c4b678 -> pad 0x3c4b6b0 catch (...) [compiler noexcept guard]
// eh: try 0x3c4b691..0x3c4b696 -> pad 0x3c4b69b cleanup
// eh: try 0x3c4b69e..0x3c4b6a8 -> pad 0x3c4b6b0 catch (...) [compiler noexcept guard]
// asm: 80 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4affc: nop dword ptr [rax]
// asm:   0x3c4b079: mov rbx, qword ptr [rsp + 0x10]
// asm:   0x3c4b0ad: nop dword ptr [rax]
// asm:   0x3c4b292: jmp 0x3c4b332
// asm:   0x3c4b2ec: nop dword ptr [rax]
// asm:   0x3c4b320: mov rbp, rbx
// asm:   0x3c4b323: test al, 1
// asm:   0x3c4b369: nop dword ptr [rax]
// asm:   0x3c4b37f: jmp 0x3c4b060
// asm:   0x3c4b3fc: nop dword ptr [rax]
// asm:   0x3c4b436: test r15, r15
// asm:   0x3c4b439: jne 0x3c4b5fa
// asm:   0x3c4b43f: test bl, bl
// asm:   0x3c4b441: je 0x3c4b4ee
// asm:   0x3c4b45c: xor ebx, ebx
// asm:   0x3c4b45e: mov r14d, 2
// asm:   0x3c4b464: jmp 0x3c4b4f0
// asm:   0x3c4b4ee: xor ebx, ebx
// asm:   0x3c4b503: test rbx, rbx
// asm:   0x3c4b506: jne 0x3c4b5d3
// asm:   0x3c4b50c: test r14d, r14d
// asm:   0x3c4b50f: je 0x3c4b53f
// asm:   0x3c4b5d3: mov rdi, rbx
// asm:   0x3c4b5d6: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4b5fa: mov rdi, r15
// asm:   0x3c4b5fd: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4b607: jmp 0x3c4b615
// asm:   0x3c4b609: jmp 0x3c4b615
// asm:   0x3c4b60b: jmp 0x3c4b615
// asm:   0x3c4b60d: jmp 0x3c4b615
// asm:   0x3c4b60f: jmp 0x3c4b615
// asm:   0x3c4b611: jmp 0x3c4b615
// asm:   0x3c4b613: jmp 0x3c4b615
// asm:   0x3c4b615: mov r12, rdx
// asm:   0x3c4b618: mov r15, rax
// asm:   0x3c4b61b: jmp 0x3c4b678
// asm:   0x3c4b61d: jmp 0x3c4b62f
// asm:   0x3c4b61f: jmp 0x3c4b62f
// asm:   0x3c4b621: jmp 0x3c4b62f
// asm:   0x3c4b623: jmp 0x3c4b62f
// asm:   0x3c4b625: jmp 0x3c4b62f
// asm:   0x3c4b627: jmp 0x3c4b62f
// asm:   0x3c4b629: jmp 0x3c4b62f
// asm:   0x3c4b62b: jmp 0x3c4b62f
// asm:   0x3c4b62d: jmp 0x3c4b62f
// asm:   0x3c4b62f: mov r12, rdx
// asm:   0x3c4b632: mov r15, rax
// asm:   0x3c4b635: cmp r12d, 1
// asm:   0x3c4b639: jne 0x3c4b66e
// asm:   0x3c4b63b: mov rdi, r15
// asm:   0x3c4b63e: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4b643: mov r15, qword ptr [rax]
// asm:   0x3c4b646: mov qword ptr [rsp + 0x20], r15
// asm:   0x3c4b64b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4b650: xor r14d, r14d
// asm:   0x3c4b653: mov bl, 1
// asm:   0x3c4b655: mov rbp, qword ptr [rsp + 0x10]
// asm:   0x3c4b65a: test rbp, rbp
// asm:   0x3c4b65d: jne 0x3c4b3d5
// asm:   0x3c4b663: jmp 0x3c4b436
// asm:   0x3c4b668: mov r12, rdx
// asm:   0x3c4b66b: mov r15, rax
// asm:   0x3c4b66e: lea rdi, [rsp + 0x20]
// asm:   0x3c4b673: call 0x2aeea30  ; il2cpp_runtime_helper_02aeea30()
// asm:   0x3c4b678: cmp r12d, 1
// asm:   0x3c4b67c: jne 0x3c4b69e
// asm:   0x3c4b67e: mov rdi, r15
// asm:   0x3c4b681: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4b686: mov rbx, qword ptr [rax]
// asm:   0x3c4b689: mov qword ptr [rsp + 0x30], rbx
// asm:   0x3c4b68e: xor r14d, r14d
// asm:   0x3c4b691: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4b696: jmp 0x3c4b4f0
// asm:   0x3c4b69b: mov r15, rax
// asm:   0x3c4b69e: lea rdi, [rsp + 0x30]
// asm:   0x3c4b6a3: call 0x2aeeac0  ; il2cpp_runtime_helper_02aeeac0()
// asm:   0x3c4b6a8: mov rdi, r15
// asm:   0x3c4b6ab: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4b6b0: mov rdi, rax
// asm:   0x3c4b6b3: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed_short___PushData
               (Photon_Voice_LocalVoiceFramed_short__o *__this,System_Int16_array *buf,
               MethodInfo_3B4AE50 *method)

{
  ushort uVar1;
  int iVar2;
  Photon_Voice_Framer_T__o *pPVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_Collections_Generic_List_IProcessor_T___o *pSVar5;
  Photon_Voice_IEncoder_o *pPVar6;
  bool bVar7;
  Il2CppClass *pIVar8;
  Il2CppObject *pIVar9;
  System_Int16_array *pSVar10;
  VirtualInvokeData *pVVar11;
  Il2CppObject *pIVar12;
  Il2CppClass *pIVar13;
  System_String_o *pSVar14;
  System_String_o *str1;
  System_String_o *str2;
  System_Exception_o *__this_00;
  System_Type_o *pSVar15;
  ulong uVar16;
  long lVar17;
  bool local_71;
  MethodInfo *local_70;
  Il2CppObject *local_68;
  Il2CppObject *local_60;
  undefined8 local_58;
  Il2CppObject **local_50;
  undefined8 local_48;
  bool *local_40;
  Il2CppObject **local_38;
  
  local_70 = (MethodInfo *)method;
  if (Il2CppMethodInitialized_0753ec3d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IEncoder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerator);
    Il2CppMethodInitialized_0753ec3d = '\x01';
  }
  local_60 = (Il2CppObject *)0x0;
  local_71 = false;
  local_68 = (Il2CppObject *)0x0;
  if (__this == (Photon_Voice_LocalVoiceFramed_short__o *)0x0) {
label_03c4b5ce:
    ThrowNullReferenceException();
  }
  if ((__this->fields).transmitEnabled == false) {
    return;
  }
  pIVar9 = (Il2CppObject *)(__this->fields).encoder;
  pIVar8 = local_70->klass->rgctx_data[0x1d].klass;
  if (((pIVar8->_2).bitflags1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
  }
  pIVar9 = il2cpp_vm_Object_IsInst(pIVar9,pIVar8);
  if (pIVar9 == (Il2CppObject *)0x0) {
    pSVar14 = Photon_Voice_LocalVoice__get_LogPrefix((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    pPVar6 = (__this->fields).encoder;
    str1 = il2cpp_codegen_get_runtime_metadata(&": PushData(T[]) called on encoder of unsupported type ");
    if (pPVar6 == (Photon_Voice_IEncoder_o *)0x0) {
      str2 = il2cpp_codegen_get_runtime_metadata(&"null");
    }
    else {
      pIVar9 = (Il2CppObject *)(__this->fields).encoder;
      if ((pIVar9 == (Il2CppObject *)0x0) ||
         (pSVar15 = System_Object__GetType(pIVar9,(MethodInfo *)0x0), pSVar15 == (System_Type_o *)0x0))
      goto label_03c4b5ce;
      str2 = (*(pSVar15->klass->vtable)._3_ToString.methodPtr)
                       (pSVar15,(pSVar15->klass->vtable)._3_ToString.method);
    }
    pSVar14 = System_String__Concat_5301f10(pSVar14,str1,str2,(MethodInfo *)0x0);
    pIVar8 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
    __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar8);
    System_Exception___ctor_54fa440(__this_00,pSVar14,(MethodInfo *)0x0);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,local_70);
  }
  local_60 = (__this->fields).disposeLock;
  local_71 = false;
  local_48 = 0;
  local_40 = &local_71;
  local_38 = &local_60;
  System_Threading_Monitor__Enter_552d580(local_60,local_40,(MethodInfo *)0x0);
  bVar7 = (__this->fields).disposed;
  il2cpp_runtime_helper_03146c90();
  if (bVar7 == false) {
    pSVar10 = Photon_Voice_LocalVoiceFramed_short___processFrame
                        (__this,buf,0,(__this->fields).preProcessorsCnt,
                         (MethodInfo_3B492D0 *)local_70->klass->rgctx_data[0x1e].method);
    if (pSVar10 != (System_Int16_array *)0x0) {
      pPVar3 = (__this->fields).framer;
      if (pPVar3 == (Photon_Voice_Framer_T__o *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar9 = (Il2CppObject *)
               (*(pPVar3->klass->vtable)._4_Frame.methodPtr)
                         (pPVar3,pSVar10,(pPVar3->klass->vtable)._4_Frame.method);
      if (pIVar9 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar8 = local_70->klass->rgctx_data[0x20].klass;
      if (((pIVar8->_2).bitflags1 & 1) == 0) {
        pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
      }
      pIVar13 = pIVar9->klass;
      uVar16 = (ulong)(pIVar13->_2).interface_offsets_count;
      if (uVar16 != 0) {
        pIVar4 = (pIVar13->_1).interfaceOffsets;
        lVar17 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar17) == pIVar8) {
            pVVar11 = pIVar13->vtable + *(int *)((long)&pIVar4->offset + lVar17);
            goto label_03c4b031;
          }
          lVar17 = lVar17 + 0x10;
        } while (uVar16 * 0x10 != lVar17);
      }
      pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar9,pIVar8,0);
label_03c4b031:
      local_68 = (Il2CppObject *)(*pVVar11->methodPtr)(pIVar9,pVVar11->method);
      local_58 = 0;
      local_50 = &local_68;
label_03c4b07e:
      do {
        pIVar9 = local_68;
        if (local_68 == (Il2CppObject *)0x0) {
          ThrowNullReferenceException();
        }
        pIVar8 = local_68->klass;
        uVar16 = (ulong)(pIVar8->_2).interface_offsets_count;
        if (uVar16 != 0) {
          pIVar4 = (pIVar8->_1).interfaceOffsets;
          lVar17 = 0;
          do {
            if (*(System_Collections_IEnumerator_c **)((long)&pIVar4->interfaceType + lVar17) ==
                TypeInfo_System_Collections_IEnumerator) {
              pVVar11 = pIVar8->vtable + *(int *)((long)&pIVar4->offset + lVar17);
              goto label_03c4b0e3;
            }
            lVar17 = lVar17 + 0x10;
          } while (uVar16 * 0x10 != lVar17);
        }
        pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                            (local_68,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,0);
label_03c4b0e3:
        bVar7 = (*pVVar11->methodPtr)(pIVar9,pVVar11->method);
        pIVar9 = local_68;
        if (!bVar7) {
          if (local_68 == (Il2CppObject *)0x0) goto label_03c4b4f0;
          pIVar8 = local_68->klass;
          uVar16 = (ulong)(pIVar8->_2).interface_offsets_count;
          if (uVar16 == 0) goto label_03c4b40f;
          pIVar4 = (pIVar8->_1).interfaceOffsets;
          lVar17 = 0;
          goto label_03c4b400;
        }
        if (local_68 == (Il2CppObject *)0x0) {
          ThrowNullReferenceException();
        }
        pIVar8 = local_70->klass->rgctx_data[0x22].klass;
        if (((pIVar8->_2).bitflags1 & 1) == 0) {
          pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
        }
        pIVar13 = pIVar9->klass;
        uVar16 = (ulong)(pIVar13->_2).interface_offsets_count;
        if (uVar16 != 0) {
          pIVar4 = (pIVar13->_1).interfaceOffsets;
          lVar17 = 0;
          do {
            if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar17) == pIVar8) {
              pVVar11 = pIVar13->vtable + *(int *)((long)&pIVar4->offset + lVar17);
              goto label_03c4b193;
            }
            lVar17 = lVar17 + 0x10;
          } while (uVar16 * 0x10 != lVar17);
        }
        pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar9,pIVar8,0);
label_03c4b193:
        pSVar10 = (System_Int16_array *)(*pVVar11->methodPtr)(pIVar9,pVVar11->method);
        pSVar5 = (__this->fields).processors;
        if (pSVar5 == (System_Collections_Generic_List_IProcessor_T___o *)0x0) {
          ThrowNullReferenceException();
        }
        pSVar10 = Photon_Voice_LocalVoiceFramed_short___processFrame
                            (__this,pSVar10,(__this->fields).preProcessorsCnt,(pSVar5->fields)._size,
                             (MethodInfo_3B492D0 *)local_70->klass->rgctx_data[0x1e].method);
        if (pSVar10 != (System_Int16_array *)0x0) {
          (__this->fields).processNullFramesCnt = 0;
          pIVar9 = (Il2CppObject *)(__this->fields).encoder;
          pIVar8 = local_70->klass->rgctx_data[0x1d].klass;
          if (((pIVar8->_2).bitflags1 & 1) == 0) {
            pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
          }
          if (pIVar9 == (Il2CppObject *)0x0) {
            ThrowNullReferenceException();
          }
          pIVar12 = il2cpp_vm_Object_IsInst(pIVar9,pIVar8);
          if (pIVar12 != (Il2CppObject *)0x0) {
            pIVar8 = local_70->klass->rgctx_data[0x1d].klass;
            uVar1._0_1_ = (pIVar8->_2).bitflags1;
            uVar1._1_1_ = (pIVar8->_2).bitflags2;
            pIVar13 = pIVar8;
            if ((uVar1 & 1) == 0) {
              pIVar13 = il2cpp_codegen_class_init_checked(pIVar8);
              pIVar8 = local_70->klass->rgctx_data[0x1d].klass;
              uVar1._0_1_ = (pIVar8->_2).bitflags1;
              uVar1._1_1_ = (pIVar8->_2).bitflags2;
            }
            if ((uVar1 & 1) == 0) {
              pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
            }
            pIVar12 = il2cpp_vm_Object_IsInst(pIVar9,pIVar8);
            if (pIVar12 != (Il2CppObject *)0x0) {
              pIVar8 = pIVar12->klass;
              uVar16 = (ulong)(pIVar8->_2).interface_offsets_count;
              if (uVar16 != 0) {
                pIVar4 = (pIVar8->_1).interfaceOffsets;
                lVar17 = 0;
                do {
                  if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar17) == pIVar13) {
                    pVVar11 = pIVar8->vtable + *(int *)((long)&pIVar4->offset + lVar17);
                    goto label_03c4b06d;
                  }
                  lVar17 = lVar17 + 0x10;
                } while (uVar16 * 0x10 != lVar17);
              }
              pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar12,pIVar13,0);
label_03c4b06d:
              (*pVVar11->methodPtr)(pIVar12,pSVar10,pVVar11->method);
              goto label_03c4b07e;
            }
          }
          il2cpp_codegen_raise_invalid_cast_exception(pIVar9,pIVar8);
        }
        iVar2 = (__this->fields).processNullFramesCnt;
        (__this->fields).processNullFramesCnt = iVar2 + 1;
        if (iVar2 == 0) {
          pIVar9 = (Il2CppObject *)(__this->fields).encoder;
          if (pIVar9 == (Il2CppObject *)0x0) {
            ThrowNullReferenceException();
          }
          pIVar8 = pIVar9->klass;
          uVar16 = (ulong)(pIVar8->_2).interface_offsets_count;
          if (uVar16 != 0) {
            pIVar4 = (pIVar8->_1).interfaceOffsets;
            lVar17 = 0;
            do {
              if (*(Photon_Voice_IEncoder_c **)((long)&pIVar4->interfaceType + lVar17) ==
                  TypeInfo_Photon_Voice_IEncoder) {
                pVVar11 = pIVar8->vtable + (*(int *)((long)&pIVar4->offset + lVar17) + 3);
                goto label_03c4b3b2;
              }
              lVar17 = lVar17 + 0x10;
            } while (uVar16 * 0x10 != lVar17);
          }
          pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                              (pIVar9,(Il2CppClass *)TypeInfo_Photon_Voice_IEncoder,3);
label_03c4b3b2:
          (*pVVar11->methodPtr)(pIVar9,pVVar11->method);
        }
      } while( true );
    }
    iVar2 = (__this->fields).processNullFramesCnt;
    (__this->fields).processNullFramesCnt = iVar2 + 1;
    if (iVar2 == 0) {
      pIVar9 = (Il2CppObject *)(__this->fields).encoder;
      if (pIVar9 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar8 = pIVar9->klass;
      uVar16 = (ulong)(pIVar8->_2).interface_offsets_count;
      if (uVar16 != 0) {
        pIVar4 = (pIVar8->_1).interfaceOffsets;
        lVar17 = 0;
        do {
          if (*(Photon_Voice_IEncoder_c **)((long)&pIVar4->interfaceType + lVar17) ==
              TypeInfo_Photon_Voice_IEncoder) {
            pVVar11 = pIVar8->vtable + (*(int *)((long)&pIVar4->offset + lVar17) + 3);
            goto label_03c4b4e5;
          }
          lVar17 = lVar17 + 0x10;
        } while (uVar16 * 0x10 != lVar17);
      }
      pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar9,(Il2CppClass *)TypeInfo_Photon_Voice_IEncoder,3);
label_03c4b4e5:
      (*pVVar11->methodPtr)(pIVar9,pVVar11->method);
    }
  }
  goto label_03c4b4f0;
  while (lVar17 = lVar17 + 0x10, uVar16 * 0x10 != lVar17) {
label_03c4b400:
    if (*(System_IDisposable_c **)((long)&pIVar4->interfaceType + lVar17) == TypeInfo_System_IDisposable) {
      pVVar11 = pIVar8->vtable + *(int *)((long)&pIVar4->offset + lVar17);
      goto label_03c4b42d;
    }
  }
label_03c4b40f:
  pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(local_68,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_03c4b42d:
  (*pVVar11->methodPtr)(pIVar9,pVVar11->method);
label_03c4b4f0:
  if (local_71 != false) {
    System_Threading_Monitor__Exit(local_60,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.LocalVoiceFramed<float>$$PushData
// il2cpp: void Photon_Voice_LocalVoiceFramed_float___PushData (Photon_Voice_LocalVoiceFramed_float__o* __this, System_Single_array* buf, const MethodInfo_3B4D530* method);
// 0x3c4d530
// eh: try 0x3c4d616..0x3c4dd30 -> pad 0x3c4dcf5 (+25 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4dd4e..0x3c4dd58 -> pad 0x3c4dd90 catch (...) [compiler noexcept guard]
// eh: try 0x3c4dd71..0x3c4dd76 -> pad 0x3c4dd7b cleanup
// eh: try 0x3c4dd7e..0x3c4dd88 -> pad 0x3c4dd90 catch (...) [compiler noexcept guard]
// asm: 80 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4d6dc: nop dword ptr [rax]
// asm:   0x3c4d759: mov rbx, qword ptr [rsp + 0x10]
// asm:   0x3c4d78d: nop dword ptr [rax]
// asm:   0x3c4d972: jmp 0x3c4da12
// asm:   0x3c4d9cc: nop dword ptr [rax]
// asm:   0x3c4da00: mov rbp, rbx
// asm:   0x3c4da03: test al, 1
// asm:   0x3c4da49: nop dword ptr [rax]
// asm:   0x3c4da5f: jmp 0x3c4d740
// asm:   0x3c4dadc: nop dword ptr [rax]
// asm:   0x3c4db16: test r15, r15
// asm:   0x3c4db19: jne 0x3c4dcda
// asm:   0x3c4db1f: test bl, bl
// asm:   0x3c4db21: je 0x3c4dbce
// asm:   0x3c4db3c: xor ebx, ebx
// asm:   0x3c4db3e: mov r14d, 2
// asm:   0x3c4db44: jmp 0x3c4dbd0
// asm:   0x3c4dbce: xor ebx, ebx
// asm:   0x3c4dbe3: test rbx, rbx
// asm:   0x3c4dbe6: jne 0x3c4dcb3
// asm:   0x3c4dbec: test r14d, r14d
// asm:   0x3c4dbef: je 0x3c4dc1f
// asm:   0x3c4dcb3: mov rdi, rbx
// asm:   0x3c4dcb6: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4dcda: mov rdi, r15
// asm:   0x3c4dcdd: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4dce7: jmp 0x3c4dcf5
// asm:   0x3c4dce9: jmp 0x3c4dcf5
// asm:   0x3c4dceb: jmp 0x3c4dcf5
// asm:   0x3c4dced: jmp 0x3c4dcf5
// asm:   0x3c4dcef: jmp 0x3c4dcf5
// asm:   0x3c4dcf1: jmp 0x3c4dcf5
// asm:   0x3c4dcf3: jmp 0x3c4dcf5
// asm:   0x3c4dcf5: mov r12, rdx
// asm:   0x3c4dcf8: mov r15, rax
// asm:   0x3c4dcfb: jmp 0x3c4dd58
// asm:   0x3c4dcfd: jmp 0x3c4dd0f
// asm:   0x3c4dcff: jmp 0x3c4dd0f
// asm:   0x3c4dd01: jmp 0x3c4dd0f
// asm:   0x3c4dd03: jmp 0x3c4dd0f
// asm:   0x3c4dd05: jmp 0x3c4dd0f
// asm:   0x3c4dd07: jmp 0x3c4dd0f
// asm:   0x3c4dd09: jmp 0x3c4dd0f
// asm:   0x3c4dd0b: jmp 0x3c4dd0f
// asm:   0x3c4dd0d: jmp 0x3c4dd0f
// asm:   0x3c4dd0f: mov r12, rdx
// asm:   0x3c4dd12: mov r15, rax
// asm:   0x3c4dd15: cmp r12d, 1
// asm:   0x3c4dd19: jne 0x3c4dd4e
// asm:   0x3c4dd1b: mov rdi, r15
// asm:   0x3c4dd1e: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4dd23: mov r15, qword ptr [rax]
// asm:   0x3c4dd26: mov qword ptr [rsp + 0x20], r15
// asm:   0x3c4dd2b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4dd30: xor r14d, r14d
// asm:   0x3c4dd33: mov bl, 1
// asm:   0x3c4dd35: mov rbp, qword ptr [rsp + 0x10]
// asm:   0x3c4dd3a: test rbp, rbp
// asm:   0x3c4dd3d: jne 0x3c4dab5
// asm:   0x3c4dd43: jmp 0x3c4db16
// asm:   0x3c4dd48: mov r12, rdx
// asm:   0x3c4dd4b: mov r15, rax
// asm:   0x3c4dd4e: lea rdi, [rsp + 0x20]
// asm:   0x3c4dd53: call 0x2aeeec0  ; il2cpp_runtime_helper_02aeeec0()
// asm:   0x3c4dd58: cmp r12d, 1
// asm:   0x3c4dd5c: jne 0x3c4dd7e
// asm:   0x3c4dd5e: mov rdi, r15
// asm:   0x3c4dd61: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4dd66: mov rbx, qword ptr [rax]
// asm:   0x3c4dd69: mov qword ptr [rsp + 0x30], rbx
// asm:   0x3c4dd6e: xor r14d, r14d
// asm:   0x3c4dd71: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4dd76: jmp 0x3c4dbd0
// asm:   0x3c4dd7b: mov r15, rax
// asm:   0x3c4dd7e: lea rdi, [rsp + 0x30]
// asm:   0x3c4dd83: call 0x2aeef50  ; il2cpp_runtime_helper_02aeef50()
// asm:   0x3c4dd88: mov rdi, r15
// asm:   0x3c4dd8b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4dd90: mov rdi, rax
// asm:   0x3c4dd93: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed_float___PushData
               (Photon_Voice_LocalVoiceFramed_float__o *__this,System_Single_array *buf,
               MethodInfo_3B4D530 *method)

{
  ushort uVar1;
  int iVar2;
  Photon_Voice_Framer_T__o *pPVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_Collections_Generic_List_IProcessor_T___o *pSVar5;
  Photon_Voice_IEncoder_o *pPVar6;
  bool bVar7;
  Il2CppClass *pIVar8;
  Il2CppObject *pIVar9;
  System_Single_array *pSVar10;
  VirtualInvokeData *pVVar11;
  Il2CppObject *pIVar12;
  Il2CppClass *pIVar13;
  System_String_o *pSVar14;
  System_String_o *str1;
  System_String_o *str2;
  System_Exception_o *__this_00;
  System_Type_o *pSVar15;
  ulong uVar16;
  long lVar17;
  bool local_71;
  MethodInfo *local_70;
  Il2CppObject *local_68;
  Il2CppObject *local_60;
  undefined8 local_58;
  Il2CppObject **local_50;
  undefined8 local_48;
  bool *local_40;
  Il2CppObject **local_38;
  
  local_70 = (MethodInfo *)method;
  if (Il2CppMethodInitialized_0753ec42 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IEncoder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerator);
    Il2CppMethodInitialized_0753ec42 = '\x01';
  }
  local_60 = (Il2CppObject *)0x0;
  local_71 = false;
  local_68 = (Il2CppObject *)0x0;
  if (__this == (Photon_Voice_LocalVoiceFramed_float__o *)0x0) {
label_03c4dcae:
    ThrowNullReferenceException();
  }
  if ((__this->fields).transmitEnabled == false) {
    return;
  }
  pIVar9 = (Il2CppObject *)(__this->fields).encoder;
  pIVar8 = local_70->klass->rgctx_data[0x1d].klass;
  if (((pIVar8->_2).bitflags1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
  }
  pIVar9 = il2cpp_vm_Object_IsInst(pIVar9,pIVar8);
  if (pIVar9 == (Il2CppObject *)0x0) {
    pSVar14 = Photon_Voice_LocalVoice__get_LogPrefix((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    pPVar6 = (__this->fields).encoder;
    str1 = il2cpp_codegen_get_runtime_metadata(&": PushData(T[]) called on encoder of unsupported type ");
    if (pPVar6 == (Photon_Voice_IEncoder_o *)0x0) {
      str2 = il2cpp_codegen_get_runtime_metadata(&"null");
    }
    else {
      pIVar9 = (Il2CppObject *)(__this->fields).encoder;
      if ((pIVar9 == (Il2CppObject *)0x0) ||
         (pSVar15 = System_Object__GetType(pIVar9,(MethodInfo *)0x0), pSVar15 == (System_Type_o *)0x0))
      goto label_03c4dcae;
      str2 = (*(pSVar15->klass->vtable)._3_ToString.methodPtr)
                       (pSVar15,(pSVar15->klass->vtable)._3_ToString.method);
    }
    pSVar14 = System_String__Concat_5301f10(pSVar14,str1,str2,(MethodInfo *)0x0);
    pIVar8 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
    __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar8);
    System_Exception___ctor_54fa440(__this_00,pSVar14,(MethodInfo *)0x0);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,local_70);
  }
  local_60 = (__this->fields).disposeLock;
  local_71 = false;
  local_48 = 0;
  local_40 = &local_71;
  local_38 = &local_60;
  System_Threading_Monitor__Enter_552d580(local_60,local_40,(MethodInfo *)0x0);
  bVar7 = (__this->fields).disposed;
  il2cpp_runtime_helper_03146c90();
  if (bVar7 == false) {
    pSVar10 = Photon_Voice_LocalVoiceFramed_float___processFrame
                        (__this,buf,0,(__this->fields).preProcessorsCnt,
                         (MethodInfo_3B4B9B0 *)local_70->klass->rgctx_data[0x1e].method);
    if (pSVar10 != (System_Single_array *)0x0) {
      pPVar3 = (__this->fields).framer;
      if (pPVar3 == (Photon_Voice_Framer_T__o *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar9 = (Il2CppObject *)
               (*(pPVar3->klass->vtable)._4_Frame.methodPtr)
                         (pPVar3,pSVar10,(pPVar3->klass->vtable)._4_Frame.method);
      if (pIVar9 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar8 = local_70->klass->rgctx_data[0x20].klass;
      if (((pIVar8->_2).bitflags1 & 1) == 0) {
        pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
      }
      pIVar13 = pIVar9->klass;
      uVar16 = (ulong)(pIVar13->_2).interface_offsets_count;
      if (uVar16 != 0) {
        pIVar4 = (pIVar13->_1).interfaceOffsets;
        lVar17 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar17) == pIVar8) {
            pVVar11 = pIVar13->vtable + *(int *)((long)&pIVar4->offset + lVar17);
            goto label_03c4d711;
          }
          lVar17 = lVar17 + 0x10;
        } while (uVar16 * 0x10 != lVar17);
      }
      pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar9,pIVar8,0);
label_03c4d711:
      local_68 = (Il2CppObject *)(*pVVar11->methodPtr)(pIVar9,pVVar11->method);
      local_58 = 0;
      local_50 = &local_68;
label_03c4d75e:
      do {
        pIVar9 = local_68;
        if (local_68 == (Il2CppObject *)0x0) {
          ThrowNullReferenceException();
        }
        pIVar8 = local_68->klass;
        uVar16 = (ulong)(pIVar8->_2).interface_offsets_count;
        if (uVar16 != 0) {
          pIVar4 = (pIVar8->_1).interfaceOffsets;
          lVar17 = 0;
          do {
            if (*(System_Collections_IEnumerator_c **)((long)&pIVar4->interfaceType + lVar17) ==
                TypeInfo_System_Collections_IEnumerator) {
              pVVar11 = pIVar8->vtable + *(int *)((long)&pIVar4->offset + lVar17);
              goto label_03c4d7c3;
            }
            lVar17 = lVar17 + 0x10;
          } while (uVar16 * 0x10 != lVar17);
        }
        pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                            (local_68,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,0);
label_03c4d7c3:
        bVar7 = (*pVVar11->methodPtr)(pIVar9,pVVar11->method);
        pIVar9 = local_68;
        if (!bVar7) {
          if (local_68 == (Il2CppObject *)0x0) goto label_03c4dbd0;
          pIVar8 = local_68->klass;
          uVar16 = (ulong)(pIVar8->_2).interface_offsets_count;
          if (uVar16 == 0) goto label_03c4daef;
          pIVar4 = (pIVar8->_1).interfaceOffsets;
          lVar17 = 0;
          goto label_03c4dae0;
        }
        if (local_68 == (Il2CppObject *)0x0) {
          ThrowNullReferenceException();
        }
        pIVar8 = local_70->klass->rgctx_data[0x22].klass;
        if (((pIVar8->_2).bitflags1 & 1) == 0) {
          pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
        }
        pIVar13 = pIVar9->klass;
        uVar16 = (ulong)(pIVar13->_2).interface_offsets_count;
        if (uVar16 != 0) {
          pIVar4 = (pIVar13->_1).interfaceOffsets;
          lVar17 = 0;
          do {
            if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar17) == pIVar8) {
              pVVar11 = pIVar13->vtable + *(int *)((long)&pIVar4->offset + lVar17);
              goto label_03c4d873;
            }
            lVar17 = lVar17 + 0x10;
          } while (uVar16 * 0x10 != lVar17);
        }
        pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar9,pIVar8,0);
label_03c4d873:
        pSVar10 = (System_Single_array *)(*pVVar11->methodPtr)(pIVar9,pVVar11->method);
        pSVar5 = (__this->fields).processors;
        if (pSVar5 == (System_Collections_Generic_List_IProcessor_T___o *)0x0) {
          ThrowNullReferenceException();
        }
        pSVar10 = Photon_Voice_LocalVoiceFramed_float___processFrame
                            (__this,pSVar10,(__this->fields).preProcessorsCnt,(pSVar5->fields)._size,
                             (MethodInfo_3B4B9B0 *)local_70->klass->rgctx_data[0x1e].method);
        if (pSVar10 != (System_Single_array *)0x0) {
          (__this->fields).processNullFramesCnt = 0;
          pIVar9 = (Il2CppObject *)(__this->fields).encoder;
          pIVar8 = local_70->klass->rgctx_data[0x1d].klass;
          if (((pIVar8->_2).bitflags1 & 1) == 0) {
            pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
          }
          if (pIVar9 == (Il2CppObject *)0x0) {
            ThrowNullReferenceException();
          }
          pIVar12 = il2cpp_vm_Object_IsInst(pIVar9,pIVar8);
          if (pIVar12 != (Il2CppObject *)0x0) {
            pIVar8 = local_70->klass->rgctx_data[0x1d].klass;
            uVar1._0_1_ = (pIVar8->_2).bitflags1;
            uVar1._1_1_ = (pIVar8->_2).bitflags2;
            pIVar13 = pIVar8;
            if ((uVar1 & 1) == 0) {
              pIVar13 = il2cpp_codegen_class_init_checked(pIVar8);
              pIVar8 = local_70->klass->rgctx_data[0x1d].klass;
              uVar1._0_1_ = (pIVar8->_2).bitflags1;
              uVar1._1_1_ = (pIVar8->_2).bitflags2;
            }
            if ((uVar1 & 1) == 0) {
              pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
            }
            pIVar12 = il2cpp_vm_Object_IsInst(pIVar9,pIVar8);
            if (pIVar12 != (Il2CppObject *)0x0) {
              pIVar8 = pIVar12->klass;
              uVar16 = (ulong)(pIVar8->_2).interface_offsets_count;
              if (uVar16 != 0) {
                pIVar4 = (pIVar8->_1).interfaceOffsets;
                lVar17 = 0;
                do {
                  if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar17) == pIVar13) {
                    pVVar11 = pIVar8->vtable + *(int *)((long)&pIVar4->offset + lVar17);
                    goto label_03c4d74d;
                  }
                  lVar17 = lVar17 + 0x10;
                } while (uVar16 * 0x10 != lVar17);
              }
              pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar12,pIVar13,0);
label_03c4d74d:
              (*pVVar11->methodPtr)(pIVar12,pSVar10,pVVar11->method);
              goto label_03c4d75e;
            }
          }
          il2cpp_codegen_raise_invalid_cast_exception(pIVar9,pIVar8);
        }
        iVar2 = (__this->fields).processNullFramesCnt;
        (__this->fields).processNullFramesCnt = iVar2 + 1;
        if (iVar2 == 0) {
          pIVar9 = (Il2CppObject *)(__this->fields).encoder;
          if (pIVar9 == (Il2CppObject *)0x0) {
            ThrowNullReferenceException();
          }
          pIVar8 = pIVar9->klass;
          uVar16 = (ulong)(pIVar8->_2).interface_offsets_count;
          if (uVar16 != 0) {
            pIVar4 = (pIVar8->_1).interfaceOffsets;
            lVar17 = 0;
            do {
              if (*(Photon_Voice_IEncoder_c **)((long)&pIVar4->interfaceType + lVar17) ==
                  TypeInfo_Photon_Voice_IEncoder) {
                pVVar11 = pIVar8->vtable + (*(int *)((long)&pIVar4->offset + lVar17) + 3);
                goto label_03c4da92;
              }
              lVar17 = lVar17 + 0x10;
            } while (uVar16 * 0x10 != lVar17);
          }
          pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                              (pIVar9,(Il2CppClass *)TypeInfo_Photon_Voice_IEncoder,3);
label_03c4da92:
          (*pVVar11->methodPtr)(pIVar9,pVVar11->method);
        }
      } while( true );
    }
    iVar2 = (__this->fields).processNullFramesCnt;
    (__this->fields).processNullFramesCnt = iVar2 + 1;
    if (iVar2 == 0) {
      pIVar9 = (Il2CppObject *)(__this->fields).encoder;
      if (pIVar9 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar8 = pIVar9->klass;
      uVar16 = (ulong)(pIVar8->_2).interface_offsets_count;
      if (uVar16 != 0) {
        pIVar4 = (pIVar8->_1).interfaceOffsets;
        lVar17 = 0;
        do {
          if (*(Photon_Voice_IEncoder_c **)((long)&pIVar4->interfaceType + lVar17) ==
              TypeInfo_Photon_Voice_IEncoder) {
            pVVar11 = pIVar8->vtable + (*(int *)((long)&pIVar4->offset + lVar17) + 3);
            goto label_03c4dbc5;
          }
          lVar17 = lVar17 + 0x10;
        } while (uVar16 * 0x10 != lVar17);
      }
      pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar9,(Il2CppClass *)TypeInfo_Photon_Voice_IEncoder,3);
label_03c4dbc5:
      (*pVVar11->methodPtr)(pIVar9,pVVar11->method);
    }
  }
  goto label_03c4dbd0;
  while (lVar17 = lVar17 + 0x10, uVar16 * 0x10 != lVar17) {
label_03c4dae0:
    if (*(System_IDisposable_c **)((long)&pIVar4->interfaceType + lVar17) == TypeInfo_System_IDisposable) {
      pVVar11 = pIVar8->vtable + *(int *)((long)&pIVar4->offset + lVar17);
      goto label_03c4db0d;
    }
  }
label_03c4daef:
  pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(local_68,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_03c4db0d:
  (*pVVar11->methodPtr)(pIVar9,pVVar11->method);
label_03c4dbd0:
  if (local_71 != false) {
    System_Threading_Monitor__Exit(local_60,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$PushData
// il2cpp: void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___PushData (Photon_Voice_LocalVoiceFramed_T__o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* buf, const MethodInfo_3B4FC50* method);
// 0x3c4fc50
// eh: try 0x3c4fd34..0x3c50472 -> pad 0x3c50435 (+26 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c50490..0x3c5049a -> pad 0x3c504d2 catch (...) [compiler noexcept guard]
// eh: try 0x3c504b3..0x3c504b8 -> pad 0x3c504bd cleanup
// eh: try 0x3c504c0..0x3c504ca -> pad 0x3c504d2 catch (...) [compiler noexcept guard]
// asm: 80 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4fe88: mov rbx, qword ptr [rsp + 0x18]
// asm:   0x3c4febc: nop dword ptr [rax]
// asm:   0x3c500b8: jmp 0x3c50152
// asm:   0x3c5010c: nop dword ptr [rax]
// asm:   0x3c50140: mov rbp, r15
// asm:   0x3c50143: test al, 1
// asm:   0x3c50189: nop dword ptr [rax]
// asm:   0x3c5019f: jmp 0x3c4fe60
// asm:   0x3c5021c: nop dword ptr [rax]
// asm:   0x3c50256: test r15, r15
// asm:   0x3c50259: jne 0x3c5041a
// asm:   0x3c5025f: test bl, bl
// asm:   0x3c50261: je 0x3c5030e
// asm:   0x3c5027c: xor ebx, ebx
// asm:   0x3c5027e: mov r14d, 2
// asm:   0x3c50284: jmp 0x3c50310
// asm:   0x3c5030e: xor ebx, ebx
// asm:   0x3c50323: test rbx, rbx
// asm:   0x3c50326: jne 0x3c503f3
// asm:   0x3c5032c: test r14d, r14d
// asm:   0x3c5032f: je 0x3c5035f
// asm:   0x3c503f3: mov rdi, rbx
// asm:   0x3c503f6: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c5041a: mov rdi, r15
// asm:   0x3c5041d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c50427: jmp 0x3c50435
// asm:   0x3c50429: jmp 0x3c50435
// asm:   0x3c5042b: jmp 0x3c50435
// asm:   0x3c5042d: jmp 0x3c50435
// asm:   0x3c5042f: jmp 0x3c50435
// asm:   0x3c50431: jmp 0x3c50435
// asm:   0x3c50433: jmp 0x3c50435
// asm:   0x3c50435: mov r12, rdx
// asm:   0x3c50438: mov r15, rax
// asm:   0x3c5043b: jmp 0x3c5049a
// asm:   0x3c5043d: jmp 0x3c50451
// asm:   0x3c5043f: jmp 0x3c50451
// asm:   0x3c50441: jmp 0x3c50451
// asm:   0x3c50443: jmp 0x3c50451
// asm:   0x3c50445: jmp 0x3c50451
// asm:   0x3c50447: jmp 0x3c50451
// asm:   0x3c50449: jmp 0x3c50451
// asm:   0x3c5044b: jmp 0x3c50451
// asm:   0x3c5044d: jmp 0x3c50451
// asm:   0x3c5044f: jmp 0x3c50451
// asm:   0x3c50451: mov r12, rdx
// asm:   0x3c50454: mov r15, rax
// asm:   0x3c50457: cmp r12d, 1
// asm:   0x3c5045b: jne 0x3c50490
// asm:   0x3c5045d: mov rdi, r15
// asm:   0x3c50460: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c50465: mov r15, qword ptr [rax]
// asm:   0x3c50468: mov qword ptr [rsp + 0x30], r15
// asm:   0x3c5046d: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c50472: xor r14d, r14d
// asm:   0x3c50475: mov bl, 1
// asm:   0x3c50477: mov rbp, qword ptr [rsp + 0x18]
// asm:   0x3c5047c: test rbp, rbp
// asm:   0x3c5047f: jne 0x3c501f5
// asm:   0x3c50485: jmp 0x3c50256
// asm:   0x3c5048a: mov r12, rdx
// asm:   0x3c5048d: mov r15, rax
// asm:   0x3c50490: lea rdi, [rsp + 0x30]
// asm:   0x3c50495: call 0x2aef350  ; il2cpp_runtime_helper_02aef350()
// asm:   0x3c5049a: cmp r12d, 1
// asm:   0x3c5049e: jne 0x3c504c0
// asm:   0x3c504a0: mov rdi, r15
// asm:   0x3c504a3: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c504a8: mov rbx, qword ptr [rax]
// asm:   0x3c504ab: mov qword ptr [rsp + 0x40], rbx
// asm:   0x3c504b0: xor r14d, r14d
// asm:   0x3c504b3: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c504b8: jmp 0x3c50310
// asm:   0x3c504bd: mov r15, rax
// asm:   0x3c504c0: lea rdi, [rsp + 0x40]
// asm:   0x3c504c5: call 0x2aef3e0  ; il2cpp_runtime_helper_02aef3e0()
// asm:   0x3c504ca: mov rdi, r15
// asm:   0x3c504cd: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c504d2: mov rdi, rax
// asm:   0x3c504d5: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___PushData
               (Photon_Voice_LocalVoiceFramed_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *buf,MethodInfo_3B4FC50 *method)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  Photon_Voice_Framer_T__o *pPVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  MethodInfo *pMVar6;
  Photon_Voice_IEncoder_o *pPVar7;
  bool bVar8;
  uint uVar9;
  Il2CppClass *pIVar10;
  Il2CppObject *pIVar11;
  long lVar12;
  VirtualInvokeData *pVVar13;
  void *pvVar14;
  Il2CppObject *pIVar15;
  Il2CppClass *pIVar16;
  System_String_o *pSVar17;
  System_String_o *str1;
  System_String_o *str2;
  System_Exception_o *__this_00;
  System_Type_o *pSVar18;
  ulong uVar19;
  bool bStack_79;
  MethodInfo *pMStack_78;
  Il2CppObject *pIStack_70;
  Il2CppObject *pIStack_68;
  void *pvStack_60;
  undefined8 uStack_58;
  Il2CppObject **ppIStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  Il2CppObject **ppIStack_38;
  
  if (Il2CppMethodInitialized_0753ec47 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IEncoder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_IEnumerator);
    Il2CppMethodInitialized_0753ec47 = '\x01';
  }
  pIStack_68 = (Il2CppObject *)0x0;
  bStack_79 = false;
  pIStack_70 = (Il2CppObject *)0x0;
  if (__this == (Photon_Voice_LocalVoiceFramed_T__o *)0x0) {
label_03c503ee:
    ThrowNullReferenceException();
  }
  if ((__this->fields).transmitEnabled == false) {
    return;
  }
  pIVar11 = (Il2CppObject *)(__this->fields).encoder;
  pIVar10 = method->klass->rgctx_data->_29_Photon_Voice_IEncoderDirect_T___;
  if (((pIVar10->_2).bitflags1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
  }
  pIVar11 = il2cpp_vm_Object_IsInst(pIVar11,pIVar10);
  pMStack_78 = (MethodInfo *)method;
  if (pIVar11 == (Il2CppObject *)0x0) {
    pSVar17 = Photon_Voice_LocalVoice__get_LogPrefix((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    pPVar7 = (__this->fields).encoder;
    str1 = il2cpp_codegen_get_runtime_metadata(&": PushData(T[]) called on encoder of unsupported type ");
    if (pPVar7 == (Photon_Voice_IEncoder_o *)0x0) {
      str2 = il2cpp_codegen_get_runtime_metadata(&"null");
    }
    else {
      pIVar11 = (Il2CppObject *)(__this->fields).encoder;
      if ((pIVar11 == (Il2CppObject *)0x0) ||
         (pSVar18 = System_Object__GetType(pIVar11,(MethodInfo *)0x0), pSVar18 == (System_Type_o *)0x0))
      goto label_03c503ee;
      str2 = (*(pSVar18->klass->vtable)._3_ToString.methodPtr)
                       (pSVar18,(pSVar18->klass->vtable)._3_ToString.method);
    }
    pSVar17 = System_String__Concat_5301f10(pSVar17,str1,str2,(MethodInfo *)0x0);
    pIVar10 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
    __this_00 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar10);
    System_Exception___ctor_54fa440(__this_00,pSVar17,(MethodInfo *)0x0);
    il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,pMStack_78);
  }
  pIStack_68 = (__this->fields).disposeLock;
  bStack_79 = false;
  uStack_48 = 0;
  pbStack_40 = &bStack_79;
  ppIStack_38 = &pIStack_68;
  System_Threading_Monitor__Enter_552d580(pIStack_68,pbStack_40,(MethodInfo *)0x0);
  bVar8 = (__this->fields).disposed;
  il2cpp_runtime_helper_03146c90();
  if (bVar8 == false) {
    lVar12 = (*((Photon_Voice_LocalVoiceFramed_T__c *)pMStack_78->klass)->rgctx_data->
               _30_Photon_Voice_LocalVoiceFramed_T__processFrame->methodPointer)
                       (__this,buf,0,(ulong)(uint)(__this->fields).preProcessorsCnt);
    if (lVar12 != 0) {
      pPVar4 = (__this->fields).framer;
      if (pPVar4 == (Photon_Voice_Framer_T__o *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar11 = (Il2CppObject *)
                (*(pPVar4->klass->vtable)._4_Frame.methodPtr)
                          (pPVar4,lVar12,(pPVar4->klass->vtable)._4_Frame.method);
      if (pIVar11 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar10 = ((Photon_Voice_LocalVoiceFramed_T__c *)pMStack_78->klass)->rgctx_data->
                _32_System_Collections_Generic_IEnumerable_T___;
      if (((pIVar10->_2).bitflags1 & 1) == 0) {
        pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      }
      pIVar16 = pIVar11->klass;
      uVar19 = (ulong)(pIVar16->_2).interface_offsets_count;
      if (uVar19 != 0) {
        pIVar5 = (pIVar16->_1).interfaceOffsets;
        lVar12 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar12) == pIVar10) {
            pVVar13 = pIVar16->vtable + *(int *)((long)&pIVar5->offset + lVar12);
            goto label_03c4fe31;
          }
          lVar12 = lVar12 + 0x10;
        } while (uVar19 * 0x10 != lVar12);
      }
      pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar11,pIVar10,0);
label_03c4fe31:
      pIStack_70 = (Il2CppObject *)(*pVVar13->methodPtr)(pIVar11,pVVar13->method);
      uStack_58 = 0;
      ppIStack_50 = &pIStack_70;
label_03c4fe8d:
      do {
        pIVar11 = pIStack_70;
        if (pIStack_70 == (Il2CppObject *)0x0) {
          ThrowNullReferenceException();
        }
        pIVar10 = pIStack_70->klass;
        uVar19 = (ulong)(pIVar10->_2).interface_offsets_count;
        if (uVar19 != 0) {
          pIVar5 = (pIVar10->_1).interfaceOffsets;
          lVar12 = 0;
          do {
            if (*(System_Collections_IEnumerator_c **)((long)&pIVar5->interfaceType + lVar12) ==
                TypeInfo_System_Collections_IEnumerator) {
              pVVar13 = pIVar10->vtable + *(int *)((long)&pIVar5->offset + lVar12);
              goto label_03c4fef3;
            }
            lVar12 = lVar12 + 0x10;
          } while (uVar19 * 0x10 != lVar12);
        }
        pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIStack_70,(Il2CppClass *)TypeInfo_System_Collections_IEnumerator,0);
label_03c4fef3:
        bVar8 = (*pVVar13->methodPtr)(pIVar11,pVVar13->method);
        pIVar11 = pIStack_70;
        if (!bVar8) {
          if (pIStack_70 == (Il2CppObject *)0x0) goto label_03c50310;
          pIVar10 = pIStack_70->klass;
          uVar19 = (ulong)(pIVar10->_2).interface_offsets_count;
          if (uVar19 == 0) goto label_03c5022f;
          pIVar5 = (pIVar10->_1).interfaceOffsets;
          lVar12 = 0;
          goto label_03c50220;
        }
        if (pIStack_70 == (Il2CppObject *)0x0) {
          ThrowNullReferenceException();
        }
        pIVar10 = ((Photon_Voice_LocalVoiceFramed_T__c *)pMStack_78->klass)->rgctx_data->
                  _34_System_Collections_Generic_IEnumerator_T___;
        if (((pIVar10->_2).bitflags1 & 1) == 0) {
          pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
        }
        pIVar16 = pIVar11->klass;
        uVar19 = (ulong)(pIVar16->_2).interface_offsets_count;
        if (uVar19 != 0) {
          pIVar5 = (pIVar16->_1).interfaceOffsets;
          lVar12 = 0;
          do {
            if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar12) == pIVar10) {
              pVVar13 = pIVar16->vtable + *(int *)((long)&pIVar5->offset + lVar12);
              goto label_03c4ff92;
            }
            lVar12 = lVar12 + 0x10;
          } while (uVar19 * 0x10 != lVar12);
        }
        pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar11,pIVar10,0);
label_03c4ff92:
        pMVar6 = pVVar13->method;
        (*pMVar6->invoker_method)(pMVar6->virtualMethodPointer,pMVar6,pIVar11,(void **)0x0,&pvStack_60);
        pvVar14 = pvStack_60;
        pMVar6 = pMStack_78;
        if ((__this->fields).processors == (System_Collections_Generic_List_IProcessor_T___o *)0x0) {
          ThrowNullReferenceException();
        }
        uVar2 = (__this->fields).preProcessorsCnt;
        uVar9 = (*((Photon_Voice_LocalVoiceFramed_T__c *)pMStack_78->klass)->rgctx_data->
                  _36_System_Collections_Generic_List_IProcessor_T___get_Count->methodPointer)();
        pvVar14 = (void *)(*((Photon_Voice_LocalVoiceFramed_T__c *)pMVar6->klass)->rgctx_data->
                            _30_Photon_Voice_LocalVoiceFramed_T__processFrame->methodPointer)
                                    (__this,pvVar14,(ulong)uVar2,(ulong)uVar9);
        if (pvVar14 != (void *)0x0) {
          (__this->fields).processNullFramesCnt = 0;
          pIVar11 = (Il2CppObject *)(__this->fields).encoder;
          pIVar10 = ((Photon_Voice_LocalVoiceFramed_T__c *)pMStack_78->klass)->rgctx_data->
                    _29_Photon_Voice_IEncoderDirect_T___;
          if (((pIVar10->_2).bitflags1 & 1) == 0) {
            pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
          }
          if (pIVar11 == (Il2CppObject *)0x0) {
            ThrowNullReferenceException();
          }
          pIVar15 = il2cpp_vm_Object_IsInst(pIVar11,pIVar10);
          if (pIVar15 != (Il2CppObject *)0x0) {
            pIVar10 = ((Photon_Voice_LocalVoiceFramed_T__c *)pMStack_78->klass)->rgctx_data->
                      _29_Photon_Voice_IEncoderDirect_T___;
            uVar1._0_1_ = (pIVar10->_2).bitflags1;
            uVar1._1_1_ = (pIVar10->_2).bitflags2;
            pIVar16 = pIVar10;
            if ((uVar1 & 1) == 0) {
              pIVar16 = il2cpp_codegen_class_init_checked(pIVar10);
              pIVar10 = ((Photon_Voice_LocalVoiceFramed_T__c *)pMStack_78->klass)->rgctx_data->
                        _29_Photon_Voice_IEncoderDirect_T___;
              uVar1._0_1_ = (pIVar10->_2).bitflags1;
              uVar1._1_1_ = (pIVar10->_2).bitflags2;
            }
            if ((uVar1 & 1) == 0) {
              pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
            }
            pIVar15 = il2cpp_vm_Object_IsInst(pIVar11,pIVar10);
            if (pIVar15 != (Il2CppObject *)0x0) {
              pIVar10 = pIVar15->klass;
              uVar19 = (ulong)(pIVar10->_2).interface_offsets_count;
              if (uVar19 != 0) {
                pIVar5 = (pIVar10->_1).interfaceOffsets;
                lVar12 = 0;
                do {
                  if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar12) == pIVar16) {
                    pVVar13 = pIVar10->vtable + *(int *)((long)&pIVar5->offset + lVar12);
                    goto label_03c4fe6d;
                  }
                  lVar12 = lVar12 + 0x10;
                } while (uVar19 * 0x10 != lVar12);
              }
              pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar15,pIVar16,0);
label_03c4fe6d:
              pMVar6 = pVVar13->method;
              pvStack_60 = pvVar14;
              (*pMVar6->invoker_method)(pMVar6->virtualMethodPointer,pMVar6,pIVar15,&pvStack_60,pvVar14);
              goto label_03c4fe8d;
            }
          }
          il2cpp_codegen_raise_invalid_cast_exception(pIVar11,pIVar10);
        }
        iVar3 = (__this->fields).processNullFramesCnt;
        (__this->fields).processNullFramesCnt = iVar3 + 1;
        if (iVar3 == 0) {
          pIVar11 = (Il2CppObject *)(__this->fields).encoder;
          if (pIVar11 == (Il2CppObject *)0x0) {
            ThrowNullReferenceException();
          }
          pIVar10 = pIVar11->klass;
          uVar19 = (ulong)(pIVar10->_2).interface_offsets_count;
          if (uVar19 != 0) {
            pIVar5 = (pIVar10->_1).interfaceOffsets;
            lVar12 = 0;
            do {
              if (*(Photon_Voice_IEncoder_c **)((long)&pIVar5->interfaceType + lVar12) ==
                  TypeInfo_Photon_Voice_IEncoder) {
                pVVar13 = pIVar10->vtable + (*(int *)((long)&pIVar5->offset + lVar12) + 3);
                goto label_03c501d2;
              }
              lVar12 = lVar12 + 0x10;
            } while (uVar19 * 0x10 != lVar12);
          }
          pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath
                              (pIVar11,(Il2CppClass *)TypeInfo_Photon_Voice_IEncoder,3);
label_03c501d2:
          (*pVVar13->methodPtr)(pIVar11,pVVar13->method);
        }
      } while( true );
    }
    iVar3 = (__this->fields).processNullFramesCnt;
    (__this->fields).processNullFramesCnt = iVar3 + 1;
    if (iVar3 == 0) {
      pIVar11 = (Il2CppObject *)(__this->fields).encoder;
      if (pIVar11 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar10 = pIVar11->klass;
      uVar19 = (ulong)(pIVar10->_2).interface_offsets_count;
      if (uVar19 != 0) {
        pIVar5 = (pIVar10->_1).interfaceOffsets;
        lVar12 = 0;
        do {
          if (*(Photon_Voice_IEncoder_c **)((long)&pIVar5->interfaceType + lVar12) ==
              TypeInfo_Photon_Voice_IEncoder) {
            pVVar13 = pIVar10->vtable + (*(int *)((long)&pIVar5->offset + lVar12) + 3);
            goto label_03c50305;
          }
          lVar12 = lVar12 + 0x10;
        } while (uVar19 * 0x10 != lVar12);
      }
      pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar11,(Il2CppClass *)TypeInfo_Photon_Voice_IEncoder,3);
label_03c50305:
      (*pVVar13->methodPtr)(pIVar11,pVVar13->method);
    }
  }
  goto label_03c50310;
  while (lVar12 = lVar12 + 0x10, uVar19 * 0x10 != lVar12) {
label_03c50220:
    if (*(System_IDisposable_c **)((long)&pIVar5->interfaceType + lVar12) == TypeInfo_System_IDisposable) {
      pVVar13 = pIVar10->vtable + *(int *)((long)&pIVar5->offset + lVar12);
      goto label_03c5024d;
    }
  }
label_03c5022f:
  pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath(pIStack_70,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_03c5024d:
  (*pVVar13->methodPtr)(pIVar11,pVVar13->method);
label_03c50310:
  if (bStack_79 != false) {
    System_Threading_Monitor__Exit(pIStack_68,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.LocalVoiceFramed<short>$$Dispose
// il2cpp: void Photon_Voice_LocalVoiceFramed_short___Dispose (Photon_Voice_LocalVoiceFramed_short__o* __this, const MethodInfo_3B4B6C0* method);
// 0x3c4b6c0
// eh: try 0x3c4b73a..0x3c4b95b -> pad 0x3c4b92c (+13 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4b966..0x3c4b970 -> pad 0x3c4b9a5 catch (...) [compiler noexcept guard]
// eh: try 0x3c4b986..0x3c4b98b -> pad 0x3c4b990 cleanup
// eh: try 0x3c4b993..0x3c4b99d -> pad 0x3c4b9a5 catch (...) [compiler noexcept guard]
// asm: 49 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4b753: xor ebx, ebx
// asm:   0x3c4b755: jmp 0x3c4b8d4
// asm:   0x3c4b84f: jmp 0x3c4b7d0
// asm:   0x3c4b8ff: mov rdi, rbx
// asm:   0x3c4b902: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4b90c: mov rdi, r14
// asm:   0x3c4b90f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4b91e: jmp 0x3c4b92c
// asm:   0x3c4b920: jmp 0x3c4b92c
// asm:   0x3c4b922: jmp 0x3c4b92c
// asm:   0x3c4b924: jmp 0x3c4b92c
// asm:   0x3c4b926: jmp 0x3c4b92c
// asm:   0x3c4b928: jmp 0x3c4b92c
// asm:   0x3c4b92a: jmp 0x3c4b92c
// asm:   0x3c4b92c: mov r15, rdx
// asm:   0x3c4b92f: mov r14, rax
// asm:   0x3c4b932: jmp 0x3c4b970
// asm:   0x3c4b934: jmp 0x3c4b938
// asm:   0x3c4b936: jmp 0x3c4b938
// asm:   0x3c4b938: mov r15, rdx
// asm:   0x3c4b93b: mov r14, rax
// asm:   0x3c4b93e: cmp r15d, 1
// asm:   0x3c4b942: jne 0x3c4b966
// asm:   0x3c4b944: mov rdi, r14
// asm:   0x3c4b947: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4b94c: mov r14, qword ptr [rax]
// asm:   0x3c4b94f: mov qword ptr [rsp + 0x18], r14
// asm:   0x3c4b954: xor ebx, ebx
// asm:   0x3c4b956: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4b95b: jmp 0x3c4b87c
// asm:   0x3c4b960: mov r15, rdx
// asm:   0x3c4b963: mov r14, rax
// asm:   0x3c4b966: lea rdi, [rsp + 0x18]
// asm:   0x3c4b96b: call 0x2aeeaf0  ; il2cpp_runtime_helper_02aeeaf0()
// asm:   0x3c4b970: cmp r15d, 1
// asm:   0x3c4b974: jne 0x3c4b993
// asm:   0x3c4b976: mov rdi, r14
// asm:   0x3c4b979: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4b97e: mov rbx, qword ptr [rax]
// asm:   0x3c4b981: mov qword ptr [rsp + 0x48], rbx
// asm:   0x3c4b986: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4b98b: jmp 0x3c4b8d4
// asm:   0x3c4b990: mov r14, rax
// asm:   0x3c4b993: lea rdi, [rsp + 0x48]
// asm:   0x3c4b998: call 0x2aeeb30  ; il2cpp_runtime_helper_02aeeb30()
// asm:   0x3c4b99d: mov rdi, r14
// asm:   0x3c4b9a0: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4b9a5: mov rdi, rax
// asm:   0x3c4b9a8: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed_short___Dispose
               (Photon_Voice_LocalVoiceFramed_short__o *__this,MethodInfo_3B4B6C0 *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_Threading_EventWaitHandle_o *__this_01;
  Il2CppObject *__this_02;
  bool bVar3;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  long lVar6;
  bool local_81;
  Il2CppObject local_80;
  undefined1 local_70 [16];
  Il2CppObject *local_60;
  undefined1 local_58 [8];
  System_Collections_Generic_List_Enumerator_object__o *pSStack_50;
  Il2CppObject *local_48;
  undefined8 local_40;
  bool *local_38;
  void **local_30;
  
  local_80.klass = (Il2CppClass *)method;
  if (Il2CppMethodInitialized_0753ec3e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    Il2CppMethodInitialized_0753ec3e = '\x01';
  }
  local_58 = (undefined1  [8])0x0;
  pSStack_50 = (System_Collections_Generic_List_Enumerator_object__o *)0x0;
  local_48 = (Il2CppObject *)0x0;
  (__this->fields).exitThread = true;
  local_80.monitor = (__this->fields).disposeLock;
  local_81 = false;
  local_40 = 0;
  local_38 = &local_81;
  local_30 = &local_80.monitor;
  System_Threading_Monitor__Enter_552d580(local_80.monitor,local_38,(MethodInfo *)0x0);
  bVar3 = (__this->fields).disposed;
  il2cpp_runtime_helper_03146c90();
  if (bVar3 == false) {
    __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).processors;
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Collections_Generic_List_object___GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)local_70,__this_00,
               (MethodInfo_395E050 *)
               (((local_80.klass)->_1).byval_arg.data)->rgctx_data->
               _38_System_Collections_Generic_List_IProcessor_T___GetEnumerator);
    local_48 = local_60;
    local_58 = (undefined1  [8])local_70._0_8_;
    pSStack_50 = (System_Collections_Generic_List_Enumerator_object__o *)local_70._8_8_;
    local_70._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    local_60 = &local_80;
    local_70._8_8_ = (System_Collections_Generic_List_Enumerator_object__o *)local_58;
    while (bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                             ((System_Collections_Generic_List_Enumerator_object__o *)local_58,
                              (MethodInfo_4C45C50 *)
                              (((local_80.klass)->_1).byval_arg.data)->rgctx_data->
                              _42_System_Collections_Generic_List_Enumerator_IProcessor_T___MoveNext),
          __this_02 = local_48, bVar3) {
      if (local_48 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar1 = local_48->klass;
      uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
      if (uVar5 != 0) {
        pIVar2 = (pIVar1->_1).interfaceOffsets;
        lVar6 = 0;
        do {
          if (*(System_IDisposable_c **)((long)&pIVar2->interfaceType + lVar6) == TypeInfo_System_IDisposable)
          {
            pVVar4 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar6);
            goto label_03c4b7da;
          }
          lVar6 = lVar6 + 0x10;
        } while (uVar5 * 0x10 != lVar6);
      }
      pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath(local_48,(Il2CppClass *)TypeInfo_System_IDisposable,0)
      ;
label_03c4b7da:
      (*pVVar4->methodPtr)(__this_02,pVVar4->method);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose
              ((System_Collections_Generic_List_Enumerator_object__o *)local_58,
               (MethodInfo_4C45C40 *)
               (((local_80.klass)->_1).byval_arg.data)->rgctx_data[1]._0_Photon_Voice_LocalVoiceFramed_T_);
    if (__this == (Photon_Voice_LocalVoiceFramed_short__o *)0x0) {
      ThrowNullReferenceException();
    }
    Photon_Voice_LocalVoice__Dispose((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    __this_01 = (System_Threading_EventWaitHandle_o *)(__this->fields).pushDataQueueReady;
    if (__this_01 == (System_Threading_EventWaitHandle_o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Threading_EventWaitHandle__Set(__this_01,(MethodInfo *)0x0);
  }
  if (local_81 != false) {
    System_Threading_Monitor__Exit(local_80.monitor,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.LocalVoiceFramed<float>$$Dispose
// il2cpp: void Photon_Voice_LocalVoiceFramed_float___Dispose (Photon_Voice_LocalVoiceFramed_float__o* __this, const MethodInfo_3B4DDA0* method);
// 0x3c4dda0
// eh: try 0x3c4de1a..0x3c4e03b -> pad 0x3c4e00c (+13 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c4e046..0x3c4e050 -> pad 0x3c4e085 catch (...) [compiler noexcept guard]
// eh: try 0x3c4e066..0x3c4e06b -> pad 0x3c4e070 cleanup
// eh: try 0x3c4e073..0x3c4e07d -> pad 0x3c4e085 catch (...) [compiler noexcept guard]
// asm: 49 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c4de33: xor ebx, ebx
// asm:   0x3c4de35: jmp 0x3c4dfb4
// asm:   0x3c4df2f: jmp 0x3c4deb0
// asm:   0x3c4dfdf: mov rdi, rbx
// asm:   0x3c4dfe2: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4dfec: mov rdi, r14
// asm:   0x3c4dfef: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c4dffe: jmp 0x3c4e00c
// asm:   0x3c4e000: jmp 0x3c4e00c
// asm:   0x3c4e002: jmp 0x3c4e00c
// asm:   0x3c4e004: jmp 0x3c4e00c
// asm:   0x3c4e006: jmp 0x3c4e00c
// asm:   0x3c4e008: jmp 0x3c4e00c
// asm:   0x3c4e00a: jmp 0x3c4e00c
// asm:   0x3c4e00c: mov r15, rdx
// asm:   0x3c4e00f: mov r14, rax
// asm:   0x3c4e012: jmp 0x3c4e050
// asm:   0x3c4e014: jmp 0x3c4e018
// asm:   0x3c4e016: jmp 0x3c4e018
// asm:   0x3c4e018: mov r15, rdx
// asm:   0x3c4e01b: mov r14, rax
// asm:   0x3c4e01e: cmp r15d, 1
// asm:   0x3c4e022: jne 0x3c4e046
// asm:   0x3c4e024: mov rdi, r14
// asm:   0x3c4e027: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4e02c: mov r14, qword ptr [rax]
// asm:   0x3c4e02f: mov qword ptr [rsp + 0x18], r14
// asm:   0x3c4e034: xor ebx, ebx
// asm:   0x3c4e036: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4e03b: jmp 0x3c4df5c
// asm:   0x3c4e040: mov r15, rdx
// asm:   0x3c4e043: mov r14, rax
// asm:   0x3c4e046: lea rdi, [rsp + 0x18]
// asm:   0x3c4e04b: call 0x2aeef80  ; il2cpp_runtime_helper_02aeef80()
// asm:   0x3c4e050: cmp r15d, 1
// asm:   0x3c4e054: jne 0x3c4e073
// asm:   0x3c4e056: mov rdi, r14
// asm:   0x3c4e059: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c4e05e: mov rbx, qword ptr [rax]
// asm:   0x3c4e061: mov qword ptr [rsp + 0x48], rbx
// asm:   0x3c4e066: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c4e06b: jmp 0x3c4dfb4
// asm:   0x3c4e070: mov r14, rax
// asm:   0x3c4e073: lea rdi, [rsp + 0x48]
// asm:   0x3c4e078: call 0x2aeefc0  ; il2cpp_runtime_helper_02aeefc0()
// asm:   0x3c4e07d: mov rdi, r14
// asm:   0x3c4e080: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c4e085: mov rdi, rax
// asm:   0x3c4e088: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed_float___Dispose
               (Photon_Voice_LocalVoiceFramed_float__o *__this,MethodInfo_3B4DDA0 *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_Threading_EventWaitHandle_o *__this_01;
  Il2CppObject *__this_02;
  bool bVar3;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  long lVar6;
  bool local_81;
  Il2CppObject local_80;
  undefined1 local_70 [16];
  Il2CppObject *local_60;
  undefined1 local_58 [8];
  System_Collections_Generic_List_Enumerator_object__o *pSStack_50;
  Il2CppObject *local_48;
  undefined8 local_40;
  bool *local_38;
  void **local_30;
  
  local_80.klass = (Il2CppClass *)method;
  if (Il2CppMethodInitialized_0753ec43 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    Il2CppMethodInitialized_0753ec43 = '\x01';
  }
  local_58 = (undefined1  [8])0x0;
  pSStack_50 = (System_Collections_Generic_List_Enumerator_object__o *)0x0;
  local_48 = (Il2CppObject *)0x0;
  (__this->fields).exitThread = true;
  local_80.monitor = (__this->fields).disposeLock;
  local_81 = false;
  local_40 = 0;
  local_38 = &local_81;
  local_30 = &local_80.monitor;
  System_Threading_Monitor__Enter_552d580(local_80.monitor,local_38,(MethodInfo *)0x0);
  bVar3 = (__this->fields).disposed;
  il2cpp_runtime_helper_03146c90();
  if (bVar3 == false) {
    __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).processors;
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Collections_Generic_List_object___GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)local_70,__this_00,
               (MethodInfo_395E050 *)
               (((local_80.klass)->_1).byval_arg.data)->rgctx_data->
               _38_System_Collections_Generic_List_IProcessor_T___GetEnumerator);
    local_48 = local_60;
    local_58 = (undefined1  [8])local_70._0_8_;
    pSStack_50 = (System_Collections_Generic_List_Enumerator_object__o *)local_70._8_8_;
    local_70._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    local_60 = &local_80;
    local_70._8_8_ = (System_Collections_Generic_List_Enumerator_object__o *)local_58;
    while (bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                             ((System_Collections_Generic_List_Enumerator_object__o *)local_58,
                              (MethodInfo_4C45C50 *)
                              (((local_80.klass)->_1).byval_arg.data)->rgctx_data->
                              _42_System_Collections_Generic_List_Enumerator_IProcessor_T___MoveNext),
          __this_02 = local_48, bVar3) {
      if (local_48 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar1 = local_48->klass;
      uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
      if (uVar5 != 0) {
        pIVar2 = (pIVar1->_1).interfaceOffsets;
        lVar6 = 0;
        do {
          if (*(System_IDisposable_c **)((long)&pIVar2->interfaceType + lVar6) == TypeInfo_System_IDisposable)
          {
            pVVar4 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar6);
            goto label_03c4deba;
          }
          lVar6 = lVar6 + 0x10;
        } while (uVar5 * 0x10 != lVar6);
      }
      pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath(local_48,(Il2CppClass *)TypeInfo_System_IDisposable,0)
      ;
label_03c4deba:
      (*pVVar4->methodPtr)(__this_02,pVVar4->method);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose
              ((System_Collections_Generic_List_Enumerator_object__o *)local_58,
               (MethodInfo_4C45C40 *)
               (((local_80.klass)->_1).byval_arg.data)->rgctx_data[1]._0_Photon_Voice_LocalVoiceFramed_T_);
    if (__this == (Photon_Voice_LocalVoiceFramed_float__o *)0x0) {
      ThrowNullReferenceException();
    }
    Photon_Voice_LocalVoice__Dispose((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    __this_01 = (System_Threading_EventWaitHandle_o *)(__this->fields).pushDataQueueReady;
    if (__this_01 == (System_Threading_EventWaitHandle_o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Threading_EventWaitHandle__Set(__this_01,(MethodInfo *)0x0);
  }
  if (local_81 != false) {
    System_Threading_Monitor__Exit(local_80.monitor,(MethodInfo *)0x0);
  }
  return;
}


// Photon.Voice.LocalVoiceFramed<__Il2CppFullySharedGenericType>$$Dispose
// il2cpp: void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___Dispose (Photon_Voice_LocalVoiceFramed_T__o* __this, const MethodInfo_3B504E0* method);
// 0x3c504e0
// eh: try 0x3c5055b..0x3c507ac -> pad 0x3c5077d (+14 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x3c507b7..0x3c507c1 -> pad 0x3c507f6 catch (...) [compiler noexcept guard]
// eh: try 0x3c507d7..0x3c507dc -> pad 0x3c507e1 cleanup
// eh: try 0x3c507e4..0x3c507ee -> pad 0x3c507f6 catch (...) [compiler noexcept guard]
// asm: 49 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x3c50574: xor ebx, ebx
// asm:   0x3c50576: jmp 0x3c50724
// asm:   0x3c5069f: jmp 0x3c50600
// asm:   0x3c50750: mov rdi, rbx
// asm:   0x3c50753: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c5075d: mov rdi, r14
// asm:   0x3c50760: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x3c5076f: jmp 0x3c5077d
// asm:   0x3c50771: jmp 0x3c5077d
// asm:   0x3c50773: jmp 0x3c5077d
// asm:   0x3c50775: jmp 0x3c5077d
// asm:   0x3c50777: jmp 0x3c5077d
// asm:   0x3c50779: jmp 0x3c5077d
// asm:   0x3c5077b: jmp 0x3c5077d
// asm:   0x3c5077d: mov r15, rdx
// asm:   0x3c50780: mov r14, rax
// asm:   0x3c50783: jmp 0x3c507c1
// asm:   0x3c50785: jmp 0x3c50789
// asm:   0x3c50787: jmp 0x3c50789
// asm:   0x3c50789: mov r15, rdx
// asm:   0x3c5078c: mov r14, rax
// asm:   0x3c5078f: cmp r15d, 1
// asm:   0x3c50793: jne 0x3c507b7
// asm:   0x3c50795: mov rdi, r14
// asm:   0x3c50798: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c5079d: mov r14, qword ptr [rax]
// asm:   0x3c507a0: mov qword ptr [rsp + 0x18], r14
// asm:   0x3c507a5: xor ebx, ebx
// asm:   0x3c507a7: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c507ac: jmp 0x3c506cc
// asm:   0x3c507b1: mov r15, rdx
// asm:   0x3c507b4: mov r14, rax
// asm:   0x3c507b7: lea rdi, [rsp + 0x18]
// asm:   0x3c507bc: call 0x2aef410  ; il2cpp_runtime_helper_02aef410()
// asm:   0x3c507c1: cmp r15d, 1
// asm:   0x3c507c5: jne 0x3c507e4
// asm:   0x3c507c7: mov rdi, r14
// asm:   0x3c507ca: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x3c507cf: mov rbx, qword ptr [rax]
// asm:   0x3c507d2: mov qword ptr [rsp + 0x50], rbx
// asm:   0x3c507d7: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x3c507dc: jmp 0x3c50724
// asm:   0x3c507e1: mov r14, rax
// asm:   0x3c507e4: lea rdi, [rsp + 0x50]
// asm:   0x3c507e9: call 0x2aef450  ; il2cpp_runtime_helper_02aef450()
// asm:   0x3c507ee: mov rdi, r14
// asm:   0x3c507f1: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x3c507f6: mov rdi, rax
// asm:   0x3c507f9: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Voice_LocalVoiceFramed___Il2CppFullySharedGenericType___Dispose
               (Photon_Voice_LocalVoiceFramed_T__o *__this,MethodInfo_3B504E0 *method)

{
  bool bVar1;
  System_Collections_Generic_List_IProcessor_T___o *pSVar2;
  MethodInfo *pMVar3;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_Threading_EventWaitHandle_o *__this_00;
  Il2CppObject *__this_01;
  char cVar6;
  VirtualInvokeData *pVVar7;
  ulong uVar8;
  long lVar9;
  bool bStack_91;
  Il2CppObject IStack_90;
  System_Collections_Generic_List_T__o *pSStack_80;
  undefined1 *puStack_78;
  Il2CppObject *pIStack_70;
  undefined1 auStack_68 [8];
  undefined1 *puStack_60;
  Il2CppObject *pIStack_58;
  Il2CppObject *pIStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  void **ppvStack_38;
  
  IStack_90.klass = (Il2CppClass *)method;
  if (Il2CppMethodInitialized_0753ec48 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    Il2CppMethodInitialized_0753ec48 = '\x01';
  }
  auStack_68 = (undefined1  [8])0x0;
  puStack_60 = (undefined1 *)0x0;
  pIStack_58 = (Il2CppObject *)0x0;
  (__this->fields).exitThread = true;
  IStack_90.monitor = (__this->fields).disposeLock;
  bStack_91 = false;
  uStack_48 = 0;
  pbStack_40 = &bStack_91;
  ppvStack_38 = &IStack_90.monitor;
  System_Threading_Monitor__Enter_552d580(IStack_90.monitor,pbStack_40,(MethodInfo *)0x0);
  bVar1 = (__this->fields).disposed;
  il2cpp_runtime_helper_03146c90();
  if (bVar1 == false) {
    pSVar2 = (__this->fields).processors;
    if (pSVar2 == (System_Collections_Generic_List_IProcessor_T___o *)0x0) {
      ThrowNullReferenceException();
    }
    pMVar3 = (((IStack_90.klass)->_1).byval_arg.data)->rgctx_data->
             _38_System_Collections_Generic_List_IProcessor_T___GetEnumerator;
    (*pMVar3->invoker_method)(pMVar3->methodPointer,pMVar3,pSVar2,(void **)0x0,&pSStack_80);
    pIStack_58 = pIStack_70;
    auStack_68 = (undefined1  [8])pSStack_80;
    puStack_60 = puStack_78;
    pSStack_80 = (System_Collections_Generic_List_T__o *)0x0;
    pIStack_70 = &IStack_90;
    puStack_78 = auStack_68;
    while (cVar6 = (*(((IStack_90.klass)->_1).byval_arg.data)->rgctx_data->
                     _42_System_Collections_Generic_List_Enumerator_IProcessor_T___MoveNext->methodPointer)
                             (auStack_68), cVar6 != '\0') {
      pMVar3 = (((IStack_90.klass)->_1).byval_arg.data)->rgctx_data->
               _40_System_Collections_Generic_List_Enumerator_IProcessor_T___get_Current;
      (*pMVar3->invoker_method)(pMVar3->methodPointer,pMVar3,auStack_68,(void **)0x0,&pIStack_50);
      __this_01 = pIStack_50;
      if (pIStack_50 == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar4 = pIStack_50->klass;
      uVar8 = (ulong)(pIVar4->_2).interface_offsets_count;
      if (uVar8 != 0) {
        pIVar5 = (pIVar4->_1).interfaceOffsets;
        lVar9 = 0;
        do {
          if (*(System_IDisposable_c **)((long)&pIVar5->interfaceType + lVar9) == TypeInfo_System_IDisposable)
          {
            pVVar7 = pIVar4->vtable + *(int *)((long)&pIVar5->offset + lVar9);
            goto label_03c5060a;
          }
          lVar9 = lVar9 + 0x10;
        } while (uVar8 * 0x10 != lVar9);
      }
      pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIStack_50,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_03c5060a:
      (*pVVar7->methodPtr)(__this_01,pVVar7->method);
    }
    System_Collections_Generic_List_Enumerator___Il2CppFullySharedGenericType___Dispose
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_68,
               (MethodInfo_4C700A0 *)
               (((IStack_90.klass)->_1).byval_arg.data)->rgctx_data[1]._0_Photon_Voice_LocalVoiceFramed_T_);
    if (__this == (Photon_Voice_LocalVoiceFramed_T__o *)0x0) {
      ThrowNullReferenceException();
    }
    Photon_Voice_LocalVoice__Dispose((Photon_Voice_LocalVoice_o *)__this,(MethodInfo *)0x0);
    __this_00 = (System_Threading_EventWaitHandle_o *)(__this->fields).pushDataQueueReady;
    if (__this_00 == (System_Threading_EventWaitHandle_o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Threading_EventWaitHandle__Set(__this_00,(MethodInfo *)0x0);
  }
  if (bStack_91 != false) {
    System_Threading_Monitor__Exit(IStack_90.monitor,(MethodInfo *)0x0);
  }
  return;
}


