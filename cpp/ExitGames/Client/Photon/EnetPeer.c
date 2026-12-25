// Type: ExitGames.Client.Photon.EnetPeer
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/EnetPeer.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.EnetPeer$$get_QueuedIncomingCommandsCount
// il2cpp: int32_t ExitGames_Client_Photon_EnetPeer__get_QueuedIncomingCommandsCount (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x5750060
// eh: try 0x57500bb..0x575018c -> pad 0x5750199 (+7 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57501c5..0x57501ca -> pad 0x57501cc cleanup
// eh: try 0x57501cf..0x57501d9 -> pad 0x57501e1 catch (...) [compiler noexcept guard]
// asm: 29 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575018c: mov rdi, rbx
// asm:   0x575018f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5750194: xor r13d, r13d
// asm:   0x5750197: jmp 0x5750147
// asm:   0x5750199: jmp 0x57501ad
// asm:   0x575019b: jmp 0x57501ad
// asm:   0x575019d: jmp 0x57501ad
// asm:   0x575019f: jmp 0x57501ad
// asm:   0x57501a1: jmp 0x57501a5
// asm:   0x57501a3: jmp 0x57501ad
// asm:   0x57501a5: mov r14, rax
// asm:   0x57501a8: mov r13d, ebp
// asm:   0x57501ab: jmp 0x57501b0
// asm:   0x57501ad: mov r14, rax
// asm:   0x57501b0: cmp edx, 1
// asm:   0x57501b3: jne 0x57501cf
// asm:   0x57501b5: mov rdi, r14
// asm:   0x57501b8: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57501bd: mov rbx, qword ptr [rax]
// asm:   0x57501c0: mov qword ptr [rsp + 0x10], rbx
// asm:   0x57501c5: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57501ca: jmp 0x575014e
// asm:   0x57501cc: mov r14, rax
// asm:   0x57501cf: lea rdi, [rsp + 0x10]
// asm:   0x57501d4: call 0x2fc7ed0  ; il2cpp_runtime_helper_02fc7ed0()
// asm:   0x57501d9: mov rdi, r14
// asm:   0x57501dc: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57501e1: mov rdi, rax
// asm:   0x57501e4: call 0x2ab61e0  ; __clang_call_terminate()

int32_t ExitGames_Client_Photon_EnetPeer__get_QueuedIncomingCommandsCount
                  (ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  uint uVar1;
  ExitGames_Client_Photon_EnetChannel_o *pEVar2;
  ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *pEVar3;
  int32_t iVar4;
  int32_t iVar5;
  ExitGames_Client_Photon_EnetChannel_array *pEVar6;
  long lVar7;
  int iVar8;
  bool bStack_51;
  ExitGames_Client_Photon_EnetChannel_array *pEStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  ExitGames_Client_Photon_EnetChannel_array **ppEStack_38;
  
  if (Il2CppMethodInitialized_075448dd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Count);
    Il2CppMethodInitialized_075448dd = '\x01';
  }
  pEStack_50 = (__this->fields).channelArray;
  bStack_51 = false;
  uStack_48 = 0;
  pbStack_40 = &bStack_51;
  ppEStack_38 = &pEStack_50;
  System_Threading_Monitor__Enter_552d580(&pEStack_50->obj,pbStack_40,(MethodInfo *)0x0);
  pEVar6 = (__this->fields).channelArray;
  if (pEVar6 != (ExitGames_Client_Photon_EnetChannel_array *)0x0) {
    lVar7 = 0;
    iVar8 = 0;
    do {
      uVar1 = (uint)pEVar6->max_length;
      if ((int)uVar1 <= (int)(uint)lVar7) {
        if (bStack_51 != false) {
          System_Threading_Monitor__Exit(&pEStack_50->obj,(MethodInfo *)0x0);
        }
        return iVar8;
      }
      if (uVar1 <= (uint)lVar7) {
        ThrowIndexOutOfRangeException();
      }
      pEVar2 = pEVar6->m_Items[lVar7];
      if (pEVar2 == (ExitGames_Client_Photon_EnetChannel_o *)0x0) {
        ThrowNullReferenceException();
      }
      pEVar3 = (pEVar2->fields).incomingReliableCommandsList;
      if (pEVar3 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
        ThrowNullReferenceException();
      }
      iVar4 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Count
                        ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar3,
                         (MethodInfo_3CC32B0 *)
                         MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Count);
      pEVar3 = (pEVar2->fields).incomingUnreliableCommandsList;
      if (pEVar3 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
        ThrowNullReferenceException();
      }
      iVar5 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Count
                        ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar3,
                         (MethodInfo_3CC32B0 *)
                         MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Count);
      iVar8 = iVar5 + iVar4 + iVar8;
      pEVar6 = (__this->fields).channelArray;
      lVar7 = lVar7 + 1;
    } while (pEVar6 != (ExitGames_Client_Photon_EnetChannel_array *)0x0);
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.EnetPeer$$get_QueuedOutgoingCommandsCount
// il2cpp: int32_t ExitGames_Client_Photon_EnetPeer__get_QueuedOutgoingCommandsCount (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x57501f0
// eh: try 0x5750259..0x5750262 -> pad 0x57503c9 catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57502ca..0x57502d7 -> pad 0x5750348 catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5750302..0x5750309 -> pad 0x57503cb catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x575032a..0x5750340 -> pad 0x5750346 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5750367..0x57503b5 -> pad 0x57503b5 (+3 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57503bd..0x57503c7 -> pad 0x5750413 catch (...) [compiler noexcept guard]
// eh: try 0x57503f0..0x57503f5 -> pad 0x57503fa cleanup
// eh: try 0x57503ff..0x5750409 -> pad 0x5750413 catch (...) [compiler noexcept guard]
// asm: 45 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5750325: jmp 0x57503b0
// asm:   0x5750342: jmp 0x5750348
// asm:   0x5750344: jmp 0x5750348
// asm:   0x5750346: jmp 0x5750348
// asm:   0x5750348: mov rbp, rdx
// asm:   0x575034b: mov qword ptr [rsp + 0x10], rax
// asm:   0x5750350: cmp ebp, 1
// asm:   0x5750353: jne 0x57503bd
// asm:   0x5750355: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x575035a: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x575035f: mov rbp, qword ptr [rax]
// asm:   0x5750362: mov qword ptr [rsp + 0x28], rbp
// asm:   0x5750367: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x575036c: jmp 0x57502f6
// asm:   0x5750399: mov rdi, rbp
// asm:   0x575039c: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57503a6: mov rdi, rbp
// asm:   0x57503a9: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57503ae: xor ebx, ebx
// asm:   0x57503b5: mov rbp, rdx
// asm:   0x57503b8: mov qword ptr [rsp + 0x10], rax
// asm:   0x57503bd: lea rdi, [rsp + 0x28]
// asm:   0x57503c2: call 0x2fc7f00  ; il2cpp_runtime_helper_02fc7f00()
// asm:   0x57503c7: jmp 0x57503d9
// asm:   0x57503c9: jmp 0x57503d1
// asm:   0x57503cb: jmp 0x57503d1
// asm:   0x57503cd: jmp 0x57503d1
// asm:   0x57503cf: jmp 0x57503d1
// asm:   0x57503d1: mov rbp, rdx
// asm:   0x57503d4: mov qword ptr [rsp + 0x10], rax
// asm:   0x57503d9: cmp ebp, 1
// asm:   0x57503dc: jne 0x57503ff
// asm:   0x57503de: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x57503e3: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57503e8: mov rbp, qword ptr [rax]
// asm:   0x57503eb: mov qword ptr [rsp + 0x40], rbp
// asm:   0x57503f0: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57503f5: jmp 0x5750370
// asm:   0x57503fa: mov qword ptr [rsp + 0x10], rax
// asm:   0x57503ff: lea rdi, [rsp + 0x40]
// asm:   0x5750404: call 0x2fc7f30  ; il2cpp_runtime_helper_02fc7f30()
// asm:   0x5750409: mov rdi, qword ptr [rsp + 0x10]
// asm:   0x575040e: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5750413: mov rdi, rax
// asm:   0x5750416: call 0x2ab61e0  ; __clang_call_terminate()

int32_t ExitGames_Client_Photon_EnetPeer__get_QueuedOutgoingCommandsCount
                  (ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  uint uVar1;
  ExitGames_Client_Photon_EnetChannel_o *obj;
  System_Collections_Generic_Queue_NCommand__o *pSVar2;
  System_Collections_Generic_Queue_NCommand__o *pSVar3;
  ExitGames_Client_Photon_EnetChannel_array *pEVar4;
  int iVar5;
  ulong uVar6;
  bool bStack_7a;
  bool abStack_79 [9];
  ExitGames_Client_Photon_EnetChannel_o *pEStack_70;
  ExitGames_Client_Photon_EnetChannel_array *pEStack_68;
  undefined8 uStack_60;
  bool *pbStack_58;
  ExitGames_Client_Photon_EnetChannel_o **ppEStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  ExitGames_Client_Photon_EnetChannel_array **ppEStack_38;
  
  if (Il2CppMethodInitialized_075448de == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_NCommand_get_Count);
    Il2CppMethodInitialized_075448de = '\x01';
  }
  pEStack_70 = (ExitGames_Client_Photon_EnetChannel_o *)0x0;
  bStack_7a = false;
  pEStack_68 = (__this->fields).channelArray;
  abStack_79[0] = false;
  uStack_48 = 0;
  pbStack_40 = abStack_79;
  ppEStack_38 = &pEStack_68;
  System_Threading_Monitor__Enter_552d580(&pEStack_68->obj,pbStack_40,(MethodInfo *)0x0);
  pEVar4 = (__this->fields).channelArray;
  if (pEVar4 != (ExitGames_Client_Photon_EnetChannel_array *)0x0) {
    uVar6 = 0;
    iVar5 = 0;
    do {
      uVar1 = (uint)pEVar4->max_length;
      if ((long)(int)uVar1 <= (long)uVar6) {
        if (abStack_79[0] != false) {
          System_Threading_Monitor__Exit(&pEStack_68->obj,(MethodInfo *)0x0);
        }
        return iVar5;
      }
      if (uVar1 <= uVar6) {
        ThrowIndexOutOfRangeException();
      }
      obj = pEVar4->m_Items[uVar6];
      bStack_7a = false;
      uStack_60 = 0;
      pEStack_70 = obj;
      pbStack_58 = &bStack_7a;
      ppEStack_50 = &pEStack_70;
      System_Threading_Monitor__Enter_552d580((Il2CppObject *)obj,&bStack_7a,(MethodInfo *)0x0);
      if (obj == (ExitGames_Client_Photon_EnetChannel_o *)0x0) {
        ThrowNullReferenceException();
      }
      pSVar2 = (obj->fields).outgoingReliableCommandsList;
      if (pSVar2 == (System_Collections_Generic_Queue_NCommand__o *)0x0) {
        ThrowNullReferenceException();
      }
      pSVar3 = (obj->fields).outgoingUnreliableCommandsList;
      if (pSVar3 == (System_Collections_Generic_Queue_NCommand__o *)0x0) {
        ThrowNullReferenceException();
      }
      iVar5 = iVar5 + (pSVar2->fields)._size + (pSVar3->fields)._size;
      if (bStack_7a != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)pEStack_70,(MethodInfo *)0x0);
      }
      uVar6 = uVar6 + 1;
      pEVar4 = (__this->fields).channelArray;
    } while (pEVar4 != (ExitGames_Client_Photon_EnetChannel_array *)0x0);
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.EnetPeer$$get_SentReliableCommandsCount
// il2cpp: int32_t ExitGames_Client_Photon_EnetPeer__get_SentReliableCommandsCount (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x5750420

int32_t ExitGames_Client_Photon_EnetPeer__get_SentReliableCommandsCount
                  (ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_NCommand__o *pSVar1;
  
  if (Il2CppMethodInitialized_075448df == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_NCommand_get_Count)
    ;
    Il2CppMethodInitialized_075448df = '\x01';
  }
  pSVar1 = (__this->fields).sentReliableCommands;
  if (pSVar1 == (System_Collections_Generic_List_NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pSVar1->fields)._size;
}


// ExitGames.Client.Photon.EnetPeer$$.ctor
// il2cpp: void ExitGames_Client_Photon_EnetPeer___ctor (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x5750460

void ExitGames_Client_Photon_EnetPeer___ctor(ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_NCommandPool_o *__this_00;
  System_Collections_Generic_Stack_NCommand__o *__this_01;
  System_Collections_Generic_List_NCommand__o *__this_02;
  System_Int32_array *pSVar1;
  ExitGames_Client_Photon_EnetChannel_array *pEVar2;
  System_Collections_Generic_Queue_int__o *__this_03;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_075448e0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_EnetChannel_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_EnetPeer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_int_array);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_NCommand_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_NCommand);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_NCommandPool);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_int_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_NCommand_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Queue_NCommand);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Queue_int);
    Il2CppMethodInitialized_075448e0 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_NCommandPool);
  if (Il2CppMethodInitialized_0754490c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Stack_NCommand_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Stack_NCommand);
    Il2CppMethodInitialized_0754490c = '\x01';
  }
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_Stack_NCommand);
  System_Collections_Generic_Stack_object____ctor
            ((System_Collections_Generic_Stack_object__o *)__this_01,
             (MethodInfo_4104650 *)MethodInfo_System_Collections_Generic_Stack_NCommand_ctor);
  (__this_00->fields).pool = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).pool);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this->fields).nCommandPool = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).nCommandPool);
  __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_NCommand);
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_02,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_NCommand_ctor);
  (__this->fields).sentReliableCommands = __this_02;
  Il2CppCodeGenWriteBarrier(&(__this->fields).sentReliableCommands);
  pSVar1 = (System_Int32_array *)SZArrayNew(TypeInfo_int_array,4);
  (__this->fields).unsequencedWindow = pSVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).unsequencedWindow);
  (__this->fields).commandBufferSize = 100;
  pEVar2 = (ExitGames_Client_Photon_EnetChannel_array *)
           SZArrayNew(TypeInfo_ExitGames_Client_Photon_EnetChannel_array,0);
  (__this->fields).channelArray = pEVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).channelArray);
  __this_03 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_Queue_int);
  System_Collections_Generic_Queue_int____ctor
            (__this_03,(MethodInfo_3E721D0 *)MethodInfo_System_Collections_Generic_Queue_int_ctor);
  (__this->fields).commandsToRemove = __this_03;
  Il2CppCodeGenWriteBarrier(&(__this->fields).commandsToRemove);
  (__this->fields).fragmentLength = 0;
  (__this->fields).fragmentLengthDatagramEncrypt = 0;
  (__this->fields).fragmentLengthMtuValue = 0;
  method_00 = (MethodInfo *)
              il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_Queue_NCommand);
  System_Collections_Generic_Queue_object____ctor
            ((System_Collections_Generic_Queue_T__o *)method_00,
             (MethodInfo_3E738D0 *)MethodInfo_System_Collections_Generic_Queue_NCommand_ctor);
  (__this->fields).CommandQueue = (System_Collections_Generic_Queue_NCommand__o *)method_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).CommandQueue);
  if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
  }
  ExitGames_Client_Photon_PeerBase___ctor((ExitGames_Client_Photon_PeerBase_o *)__this,method_00);
  (__this->fields).TrafficPackageHeaderSize = 0xc;
  if ((TypeInfo_ExitGames_Client_Photon_EnetPeer->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_EnetPeer);
  }
  (__this->fields).messageHeader = TypeInfo_ExitGames_Client_Photon_EnetPeer->static_fields->udpHeader0xF3;
  Il2CppCodeGenWriteBarrier(&(__this->fields).messageHeader);
  return;
}


// ExitGames.Client.Photon.EnetPeer$$IsTransportEncrypted
// il2cpp: bool ExitGames_Client_Photon_EnetPeer__IsTransportEncrypted (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x5750a30

bool ExitGames_Client_Photon_EnetPeer__IsTransportEncrypted
               (ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  return (__this->fields).datagramEncryptedConnection;
}


// ExitGames.Client.Photon.EnetPeer$$Reset
// il2cpp: void ExitGames_Client_Photon_EnetPeer__Reset (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x5750a40
// eh: try 0x5750c6e..0x5750f66 -> pad 0x5750f72 (+14 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5750f91..0x5750f96 -> pad 0x5750f9b cleanup
// eh: try 0x5750f9e..0x5750fa8 -> pad 0x5750fea catch (...) [compiler noexcept guard]
// eh: try 0x5750fcb..0x5750fd0 -> pad 0x5750fd5 cleanup
// eh: try 0x5750fd8..0x5750fe2 -> pad 0x5750fea catch (...) [compiler noexcept guard]
// asm: 47 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5750c28: nop dword ptr [rax + rax]
// asm:   0x5750cdf: nop 
// asm:   0x5750e85: xor ebx, ebx
// asm:   0x5750f14: mov rdi, rbx
// asm:   0x5750f17: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5750f66: jmp 0x5750fb0
// asm:   0x5750f68: jmp 0x5750fb0
// asm:   0x5750f6a: jmp 0x5750fb0
// asm:   0x5750f6c: jmp 0x5750fb0
// asm:   0x5750f6e: jmp 0x5750fb0
// asm:   0x5750f70: jmp 0x5750f77
// asm:   0x5750f72: mov r15, rbp
// asm:   0x5750f75: jmp 0x5750fb0
// asm:   0x5750f77: mov rbx, rax
// asm:   0x5750f7a: cmp edx, 1
// asm:   0x5750f7d: jne 0x5750f9e
// asm:   0x5750f7f: mov rdi, rbx
// asm:   0x5750f82: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5750f87: mov rbx, qword ptr [rax]
// asm:   0x5750f8a: mov qword ptr [rsp + 0x10], rbx
// asm:   0x5750f8f: xor ebp, ebp
// asm:   0x5750f91: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5750f96: jmp 0x5750e87
// asm:   0x5750f9b: mov rbx, rax
// asm:   0x5750f9e: lea rdi, [rsp + 0x10]
// asm:   0x5750fa3: call 0x2fc7f90  ; il2cpp_runtime_helper_02fc7f90()
// asm:   0x5750fa8: jmp 0x5750fe2
// asm:   0x5750faa: jmp 0x5750fb0
// asm:   0x5750fac: jmp 0x5750fb0
// asm:   0x5750fae: jmp 0x5750fb0
// asm:   0x5750fb0: mov rbx, rax
// asm:   0x5750fb3: cmp edx, 1
// asm:   0x5750fb6: jne 0x5750fd8
// asm:   0x5750fb8: mov r13, r15
// asm:   0x5750fbb: mov rdi, rbx
// asm:   0x5750fbe: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5750fc3: mov rax, qword ptr [rax]
// asm:   0x5750fc6: mov qword ptr [rsp + 0x10], rax
// asm:   0x5750fcb: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5750fd0: jmp 0x5750df5
// asm:   0x5750fd5: mov rbx, rax
// asm:   0x5750fd8: lea rdi, [rsp + 0x10]
// asm:   0x5750fdd: call 0x2fc7f60  ; il2cpp_runtime_helper_02fc7f60()
// asm:   0x5750fe2: mov rdi, rbx
// asm:   0x5750fe5: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5750fea: mov rdi, rax
// asm:   0x5750fed: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_EnetPeer__Reset(ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  System_Byte_array **targetAddress;
  int32_t *piVar1;
  System_Int32_array *pSVar2;
  System_Collections_Generic_List_NCommand__o *pSVar3;
  int32_t iVar4;
  uint32_t uVar5;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar6;
  System_Byte_array *pSVar7;
  ExitGames_Client_Photon_EnetChannel_array *pEVar8;
  ExitGames_Client_Photon_EnetChannel_o *pEVar9;
  Il2CppObject *pIVar10;
  ExitGames_Client_Photon_StreamBuffer_o *__this_00;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ExitGames_Client_Photon_EnetChannel_o **targetAddress_00;
  bool bStack_6a;
  bool bStack_69;
  long lStack_68;
  bool *pbStack_60;
  ExitGames_Client_Photon_EnetChannel_array **ppEStack_58;
  System_Collections_Generic_List_NCommand__o *pSStack_50;
  ExitGames_Client_Photon_EnetChannel_array *pEStack_48;
  ExitGames_Client_Photon_EnetChannel_o **ppEStack_40;
  ExitGames_Client_Photon_EnetChannel_array **ppEStack_38;
  
  if (Il2CppMethodInitialized_075448e1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_EnetChannel_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_EnetChannel);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_NCommand_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StreamBuffer);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom);
    Il2CppMethodInitialized_075448e1 = '\x01';
  }
  pEStack_48 = (ExitGames_Client_Photon_EnetChannel_array *)0x0;
  bStack_69 = false;
  pSStack_50 = (System_Collections_Generic_List_NCommand__o *)0x0;
  bStack_6a = false;
  ExitGames_Client_Photon_PeerBase__Reset((ExitGames_Client_Photon_PeerBase_o *)__this,method);
  pEVar6 = (__this->fields).photonPeer;
  if (pEVar6 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05750f02;
  pSVar7 = (pEVar6->fields).PayloadEncryptionSecret;
  if ((pSVar7 != (System_Byte_array *)0x0) && ((__this->fields).usedTransportProtocol == 0)) {
    (*(__this->klass->vtable)._21_InitEncryption.methodPtr)
              (__this,pSVar7,(__this->klass->vtable)._21_InitEncryption.method);
    pEVar6 = (__this->fields).photonPeer;
    if (pEVar6 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05750f02;
  }
  if ((pEVar6->fields).Encryptor != (ExitGames_Client_Photon_Encryption_IPhotonEncryptor_o *)0x0) {
    (__this->fields).isEncryptionAvailable = true;
  }
  (__this->fields).peerID = (pEVar6->fields)._EnableServerTracing_k__BackingField == false | 0xfffe;
  if ((TypeInfo_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init
              ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom);
  }
  iVar4 = ExitGames_Client_Photon_SupportClass_ThreadSafeRandom__Next((MethodInfo *)0x0);
  (__this->fields).challenge = iVar4;
  pSVar7 = (__this->fields).udpBuffer;
  if (pSVar7 == (System_Byte_array *)0x0) {
label_05750b7b:
    pEVar6 = (__this->fields).photonPeer;
    if (pEVar6 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05750f02;
    targetAddress = &(__this->fields).udpBuffer;
    uVar5 = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(pEVar6,(MethodInfo *)0x0);
    pSVar7 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,uVar5);
    *targetAddress = pSVar7;
    Il2CppCodeGenWriteBarrier(targetAddress);
  }
  else {
    pEVar6 = (__this->fields).photonPeer;
    if (pEVar6 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05750f02;
    iVar4 = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(pEVar6,(MethodInfo *)0x0);
    if (iVar4 != (int)pSVar7->max_length) goto label_05750b7b;
  }
  (__this->fields).reliableCommandsRepeated = 0;
  (__this->fields).reliableCommandsSent = 0;
  (__this->fields).timeoutInt = 0;
  (__this->fields).outgoingUnsequencedGroupNumber = 0;
  (__this->fields).incomingUnsequencedGroupNumber = 0;
  pSVar2 = (__this->fields).unsequencedWindow;
  if (pSVar2 == (System_Int32_array *)0x0) {
label_05750f02:
    ThrowNullReferenceException();
  }
  uVar13 = pSVar2->max_length;
  uVar11 = (uint)uVar13;
  if (0 < (int)uVar11) {
    if (uVar11 < 8) {
      uVar12 = 0;
    }
    else {
      uVar12 = (ulong)(uVar11 & 0xfffffff8);
      uVar14 = 0;
      do {
        piVar1 = pSVar2->m_Items + uVar14;
        piVar1[0] = 0;
        piVar1[1] = 0;
        piVar1[2] = 0;
        piVar1[3] = 0;
        piVar1 = pSVar2->m_Items + uVar14 + 4;
        piVar1[0] = 0;
        piVar1[1] = 0;
        piVar1[2] = 0;
        piVar1[3] = 0;
        uVar14 = uVar14 + 8;
      } while (uVar12 != uVar14);
      if ((uVar13 & 7) == 0) goto label_05750c40;
    }
    do {
      pSVar2->m_Items[uVar12] = 0;
      uVar12 = uVar12 + 1;
    } while ((uVar13 & 0xffffffff) != uVar12);
  }
label_05750c40:
  pEStack_48 = (__this->fields).channelArray;
  bStack_69 = false;
  lStack_68 = 0;
  pbStack_60 = &bStack_69;
  ppEStack_58 = &pEStack_48;
  System_Threading_Monitor__Enter_552d580(&pEStack_48->obj,pbStack_60,(MethodInfo *)0x0);
  ppEStack_38 = &(__this->fields).channelArray;
  pEVar8 = *ppEStack_38;
  if (pEVar8 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) {
    ThrowNullReferenceException();
  }
  pEVar6 = (__this->fields).photonPeer;
  if (pEVar6 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  uVar5 = (pEVar6->fields).ChannelCount + 1;
  if (uVar5 != (uint32_t)pEVar8->max_length) {
    pEVar8 = (ExitGames_Client_Photon_EnetChannel_array *)
             SZArrayNew(TypeInfo_ExitGames_Client_Photon_EnetChannel_array,uVar5);
    pEVar6 = (__this->fields).photonPeer;
    if (pEVar6 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05750d5c;
  }
  targetAddress_00 = pEVar8->m_Items;
  ppEStack_40 = targetAddress_00;
  if (pEVar8 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) {
    if ((pEVar6->fields).ChannelCount != 0) {
      iVar4 = (__this->fields).commandBufferSize;
      pEVar9 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_EnetChannel);
      ExitGames_Client_Photon_EnetChannel___ctor(pEVar9,0,iVar4,(MethodInfo *)pEVar6);
      ThrowNullReferenceException();
    }
    uVar13 = 0;
label_05750d6d:
    iVar4 = (__this->fields).commandBufferSize;
    pEVar9 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_EnetChannel);
    ExitGames_Client_Photon_EnetChannel___ctor(pEVar9,0xff,iVar4,(MethodInfo *)pEVar6);
    if (pEVar8 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) {
      ThrowNullReferenceException();
    }
    if ((pEVar9 != (ExitGames_Client_Photon_EnetChannel_o *)0x0) &&
       (pIVar10 = il2cpp_vm_Object_IsInst((Il2CppObject *)pEVar9,(((pEVar8->obj).klass)->_1).element_class),
       pIVar10 == (Il2CppObject *)0x0)) {
      pIVar10 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar10,(MethodInfo *)0x0);
    }
    if ((uint)pEVar8->max_length <= (uint)uVar13) {
      ThrowIndexOutOfRangeException();
    }
    pEVar8->m_Items[uVar13] = pEVar9;
    Il2CppCodeGenWriteBarrier(ppEStack_40 + uVar13);
    *ppEStack_38 = pEVar8;
    Il2CppCodeGenWriteBarrier(ppEStack_38);
    if (bStack_69 != false) {
      System_Threading_Monitor__Exit(&(*ppEStack_58)->obj,(MethodInfo *)0x0);
    }
    if (lStack_68 != 0) {
      il2cpp_codegen_rethrow();
    }
    pSStack_50 = (__this->fields).sentReliableCommands;
    bStack_6a = false;
    lStack_68 = 0;
    pbStack_60 = &bStack_6a;
    ppEStack_58 = (ExitGames_Client_Photon_EnetChannel_array **)&pSStack_50;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_50,pbStack_60,(MethodInfo *)0x0);
    pSVar3 = (__this->fields).sentReliableCommands;
    if (pSVar3 == (System_Collections_Generic_List_NCommand__o *)0x0) {
      ThrowNullReferenceException();
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    iVar4 = (pSVar3->fields)._size;
    (pSVar3->fields)._size = 0;
    if (0 < iVar4) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar4,(MethodInfo *)0x0);
    }
    if (bStack_6a != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)pSStack_50,(MethodInfo *)0x0);
    }
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StreamBuffer);
    ExitGames_Client_Photon_StreamBuffer___ctor(__this_00,0,(MethodInfo *)0x0);
    (__this->fields).outgoingAcknowledgementsPool = __this_00;
    Il2CppCodeGenWriteBarrier(&(__this->fields).outgoingAcknowledgementsPool);
    return;
  }
  uVar12 = 0;
  do {
    uVar13 = (ulong)(pEVar6->fields).ChannelCount;
    if (uVar13 <= uVar12) goto label_05750d6d;
    iVar4 = (__this->fields).commandBufferSize;
    pEVar9 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_EnetChannel);
    ExitGames_Client_Photon_EnetChannel___ctor(pEVar9,(uint8_t)uVar12,iVar4,(MethodInfo *)pEVar6);
    if ((pEVar9 != (ExitGames_Client_Photon_EnetChannel_o *)0x0) &&
       (pIVar10 = il2cpp_vm_Object_IsInst((Il2CppObject *)pEVar9,(((pEVar8->obj).klass)->_1).element_class),
       pIVar10 == (Il2CppObject *)0x0)) {
      pIVar10 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar10,(MethodInfo *)0x0);
    }
    if ((uint)pEVar8->max_length <= (uint)uVar12) {
      ThrowIndexOutOfRangeException();
    }
    *targetAddress_00 = pEVar9;
    Il2CppCodeGenWriteBarrier(targetAddress_00);
    uVar12 = uVar12 + 1;
    pEVar6 = (__this->fields).photonPeer;
    targetAddress_00 = targetAddress_00 + 1;
  } while (pEVar6 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0);
label_05750d5c:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.EnetPeer$$ApplyRandomizedSequenceNumbers
// il2cpp: void ExitGames_Client_Photon_EnetPeer__ApplyRandomizedSequenceNumbers (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x5751410
// eh: try 0x5751462..0x5751551 -> pad 0x5751557 (+6 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5751575..0x575157a -> pad 0x575157c cleanup
// eh: try 0x575157f..0x5751589 -> pad 0x5751591 catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5751503: xor r14d, r14d
// asm:   0x5751519: test r14, r14
// asm:   0x575151c: jne 0x575153a
// asm:   0x575153a: mov rdi, r14
// asm:   0x575153d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5751551: jmp 0x575155d
// asm:   0x5751553: jmp 0x575155d
// asm:   0x5751555: jmp 0x575155d
// asm:   0x5751557: jmp 0x575155d
// asm:   0x5751559: jmp 0x575155d
// asm:   0x575155b: jmp 0x575155d
// asm:   0x575155d: mov rbx, rax
// asm:   0x5751560: cmp edx, 1
// asm:   0x5751563: jne 0x575157f
// asm:   0x5751565: mov rdi, rbx
// asm:   0x5751568: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x575156d: mov r14, qword ptr [rax]
// asm:   0x5751570: mov qword ptr [rsp + 0x10], r14
// asm:   0x5751575: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x575157a: jmp 0x5751506
// asm:   0x575157c: mov rbx, rax
// asm:   0x575157f: lea rdi, [rsp + 0x10]
// asm:   0x5751584: call 0x2fc7fc0  ; il2cpp_runtime_helper_02fc7fc0()
// asm:   0x5751589: mov rdi, rbx
// asm:   0x575158c: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5751591: mov rdi, rax
// asm:   0x5751594: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_EnetPeer__ApplyRandomizedSequenceNumbers
               (ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  byte bVar1;
  uint uVar2;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar3;
  ExitGames_Client_Photon_EnetChannel_array *pEVar4;
  ulong uVar5;
  System_Byte_array *pSVar6;
  ExitGames_Client_Photon_EnetChannel_o *pEVar7;
  int32_t *piVar8;
  ulong uVar9;
  uint uVar10;
  bool local_31;
  ExitGames_Client_Photon_EnetChannel_array *local_30;
  undefined8 local_28;
  bool *local_20;
  ExitGames_Client_Photon_EnetChannel_array **local_18;
  
  pEVar3 = (__this->fields).photonPeer;
  if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  if ((pEVar3->fields).RandomizeSequenceNumbers != false) {
    local_30 = (__this->fields).channelArray;
    local_31 = false;
    local_28 = 0;
    local_20 = &local_31;
    local_18 = &local_30;
    System_Threading_Monitor__Enter_552d580(&local_30->obj,local_20,(MethodInfo *)0x0);
    pEVar4 = (__this->fields).channelArray;
    if (pEVar4 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) {
      ThrowNullReferenceException();
    }
    uVar5 = pEVar4->max_length;
    if (0 < (int)uVar5) {
      pEVar3 = (__this->fields).photonPeer;
      if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
        ThrowNullReferenceException();
      }
      pSVar6 = (pEVar3->fields).RandomizedSequenceNumbers;
      if (pSVar6 == (System_Byte_array *)0x0) {
        ThrowNullReferenceException();
      }
      uVar2 = (uint)pSVar6->max_length;
      uVar9 = 0;
      do {
        uVar10 = (uint)((long)((ulong)(uint)((int)uVar9 >> 0x1f) << 0x20 | uVar9 & 0xffffffff) %
                       (long)(int)uVar2);
        if (uVar2 <= uVar10) {
          ThrowIndexOutOfRangeException();
        }
        pEVar7 = pEVar4->m_Items[uVar9];
        bVar1 = pSVar6->m_Items[(int)uVar10];
        if ((pEVar3->fields).GcmDatagramEncryption == false) {
          if (pEVar7 == (ExitGames_Client_Photon_EnetChannel_o *)0x0) {
            ThrowNullReferenceException();
          }
          uVar10 = (uint)bVar1;
          (pEVar7->fields).incomingReliableSequenceNumber = uVar10;
          (pEVar7->fields).outgoingReliableSequenceNumber = uVar10;
          (pEVar7->fields).highestReceivedAck = uVar10;
          (pEVar7->fields).outgoingReliableUnsequencedNumber = uVar10;
        }
        else {
          if (pEVar7 == (ExitGames_Client_Photon_EnetChannel_o *)0x0) {
            ThrowNullReferenceException();
          }
          piVar8 = &(pEVar7->fields).incomingReliableSequenceNumber;
          *piVar8 = *piVar8 + (uint)bVar1;
          piVar8 = &(pEVar7->fields).outgoingReliableSequenceNumber;
          *piVar8 = *piVar8 + (uint)bVar1;
          piVar8 = &(pEVar7->fields).highestReceivedAck;
          *piVar8 = *piVar8 + (uint)bVar1;
          piVar8 = &(pEVar7->fields).outgoingReliableUnsequencedNumber;
          *piVar8 = *piVar8 + (uint)bVar1;
        }
        uVar9 = uVar9 + 1;
      } while ((uVar5 & 0xffffffff) != uVar9);
    }
    if (local_31 != false) {
      System_Threading_Monitor__Exit(&local_30->obj,(MethodInfo *)0x0);
    }
  }
  return;
}


// ExitGames.Client.Photon.EnetPeer$$GetChannel
// il2cpp: ExitGames_Client_Photon_EnetChannel_o* ExitGames_Client_Photon_EnetPeer__GetChannel (ExitGames_Client_Photon_EnetPeer_o* __this, uint8_t channelNumber, const MethodInfo* method);
// 0x57515a0

ExitGames_Client_Photon_EnetChannel_o *
ExitGames_Client_Photon_EnetPeer__GetChannel
          (ExitGames_Client_Photon_EnetPeer_o *__this,uint8_t channelNumber,MethodInfo *method)

{
  int iVar1;
  ExitGames_Client_Photon_EnetChannel_array *pEVar2;
  
  pEVar2 = (__this->fields).channelArray;
  if (channelNumber == 0xff) {
    if (pEVar2 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) goto label_057515dc;
    iVar1 = (int)pEVar2->max_length;
    if (iVar1 != 0) {
      return pEVar2->m_Items[iVar1 + -1];
    }
  }
  else {
    if (pEVar2 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) {
label_057515dc:
      ThrowNullReferenceException();
    }
    if ((uint)channelNumber < (uint)pEVar2->max_length) {
      return pEVar2->m_Items[channelNumber];
    }
  }
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.EnetPeer$$Connect
// il2cpp: bool ExitGames_Client_Photon_EnetPeer__Connect (ExitGames_Client_Photon_EnetPeer_o* __this, System_String_o* ipport, System_String_o* proxyServerAddress, System_String_o* appID, Il2CppObject* photonToken, const MethodInfo* method);
// 0x57515f0

bool ExitGames_Client_Photon_EnetPeer__Connect
               (ExitGames_Client_Photon_EnetPeer_o *__this,System_String_o *ipport,
               System_String_o *proxyServerAddress,System_String_o *appID,Il2CppObject *photonToken,
               MethodInfo *method)

{
  int32_t *piVar1;
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar2;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar3;
  ExitGames_Client_Photon_TrafficStats_o *pEVar4;
  bool bVar5;
  bool bVar6;
  
  pEVar2 = (__this->fields).PhotonSocket;
  if (pEVar2 == (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) {
label_05751655:
    ThrowNullReferenceException();
  }
  bVar5 = (*(pEVar2->klass->vtable)._4_Connect.methodPtr)(pEVar2,(pEVar2->klass->vtable)._4_Connect.method);
  if (bVar5) {
    pEVar3 = (__this->fields).photonPeer;
    if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05751655;
    bVar6 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar3,(MethodInfo *)0x0);
    if (bVar6) {
      pEVar3 = (__this->fields).photonPeer;
      if ((pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
         (pEVar4 = (pEVar3->fields)._TrafficStatsOutgoing_k__BackingField,
         pEVar4 == (ExitGames_Client_Photon_TrafficStats_o *)0x0)) goto label_05751655;
      piVar1 = &(pEVar4->fields)._ControlCommandBytes_k__BackingField;
      *piVar1 = *piVar1 + 0x2c;
      piVar1 = &(pEVar4->fields)._ControlCommandCount_k__BackingField;
      *piVar1 = *piVar1 + 1;
    }
    (__this->fields).peerConnectionState = 1;
  }
  return bVar5;
}


// ExitGames.Client.Photon.EnetPeer$$OnConnect
// il2cpp: void ExitGames_Client_Photon_EnetPeer__OnConnect (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x57516a0

void ExitGames_Client_Photon_EnetPeer__OnConnect
               (ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_NCommandPool_o *__this_00;
  ExitGames_Client_Photon_NCommand_o *command;
  MethodInfo *method_00;
  MethodInfo *in_R9;
  
  __this_00 = (__this->fields).nCommandPool;
  if (__this_00 == (ExitGames_Client_Photon_NCommandPool_o *)0x0) {
    ThrowNullReferenceException();
  }
  command = ExitGames_Client_Photon_NCommandPool__Acquire_56516e0
                      (__this_00,__this,2,(ExitGames_Client_Photon_StreamBuffer_o *)0x0,0xff,in_R9);
  ExitGames_Client_Photon_EnetPeer__QueueOutgoingReliableCommand(__this,command,method_00);
  return;
}


// ExitGames.Client.Photon.EnetPeer$$Disconnect
// il2cpp: void ExitGames_Client_Photon_EnetPeer__Disconnect (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x5751a20
// eh: try 0x5751ac1..0x5751d63 -> pad 0x5751d99 (+8 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5751d83..0x5751d88 -> pad 0x5751d8a cleanup
// eh: try 0x5751d8d..0x5751d97 -> pad 0x5751e10 catch (...) [compiler noexcept guard]
// eh: try 0x5751db9..0x5751dbe -> pad 0x5751dc3 cleanup
// eh: try 0x5751dc6..0x5751dd0 -> pad 0x5751e10 catch (...) [compiler noexcept guard]
// eh: try 0x5751df1..0x5751df6 -> pad 0x5751dfb cleanup
// eh: try 0x5751dfe..0x5751e08 -> pad 0x5751e10 catch (...) [compiler noexcept guard]
// asm: 60 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5751b01: xor r14d, r14d
// asm:   0x5751b17: test r14, r14
// asm:   0x5751b1a: jne 0x5751d51
// asm:   0x5751b20: cmp ebp, 7
// asm:   0x5751b23: je 0x5751b2d
// asm:   0x5751b25: test ebp, ebp
// asm:   0x5751b27: jne 0x5751d35
// asm:   0x5751d51: mov rdi, r14
// asm:   0x5751d54: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5751d63: mov rdi, rbx
// asm:   0x5751d66: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5751d6b: mov r14, rax
// asm:   0x5751d6e: cmp edx, 1
// asm:   0x5751d71: jne 0x5751d8d
// asm:   0x5751d73: mov rdi, r14
// asm:   0x5751d76: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5751d7b: mov rbx, qword ptr [rax]
// asm:   0x5751d7e: mov qword ptr [rsp + 0x10], rbx
// asm:   0x5751d83: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5751d88: jmp 0x5751d1d
// asm:   0x5751d8a: mov r14, rax
// asm:   0x5751d8d: lea rdi, [rsp + 0x10]
// asm:   0x5751d92: call 0x2fc8050  ; il2cpp_runtime_helper_02fc8050()
// asm:   0x5751d97: jmp 0x5751e08
// asm:   0x5751d99: jmp 0x5751d9f
// asm:   0x5751d9b: jmp 0x5751dd6
// asm:   0x5751d9d: jmp 0x5751dd6
// asm:   0x5751d9f: mov r14, rax
// asm:   0x5751da2: cmp edx, 1
// asm:   0x5751da5: jne 0x5751dc6
// asm:   0x5751da7: mov rdi, r14
// asm:   0x5751daa: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5751daf: mov r14, qword ptr [rax]
// asm:   0x5751db2: mov qword ptr [rsp + 0x10], r14
// asm:   0x5751db7: xor ebp, ebp
// asm:   0x5751db9: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5751dbe: jmp 0x5751b04
// asm:   0x5751dc3: mov r14, rax
// asm:   0x5751dc6: lea rdi, [rsp + 0x10]
// asm:   0x5751dcb: call 0x2fc7ff0  ; il2cpp_runtime_helper_02fc7ff0()
// asm:   0x5751dd0: jmp 0x5751e08
// asm:   0x5751dd2: jmp 0x5751dd6
// asm:   0x5751dd4: jmp 0x5751dd6
// asm:   0x5751dd6: mov r14, rax
// asm:   0x5751dd9: cmp edx, 1
// asm:   0x5751ddc: jne 0x5751dfe
// asm:   0x5751dde: mov rdi, r14
// asm:   0x5751de1: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5751de6: mov r14, qword ptr [rax]
// asm:   0x5751de9: mov qword ptr [rsp + 0x10], r14
// asm:   0x5751dee: xor r15d, r15d
// asm:   0x5751df1: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5751df6: jmp 0x5751bb7
// asm:   0x5751dfb: mov r14, rax
// asm:   0x5751dfe: lea rdi, [rsp + 0x10]
// asm:   0x5751e03: call 0x2fc8020  ; il2cpp_runtime_helper_02fc8020()
// asm:   0x5751e08: mov rdi, r14
// asm:   0x5751e0b: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5751e10: mov rdi, rax
// asm:   0x5751e13: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_EnetPeer__Disconnect
               (ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  bool value;
  int length;
  System_Collections_Generic_List_NCommand__o *pSVar2;
  ExitGames_Client_Photon_EnetChannel_array *pEVar3;
  ExitGames_Client_Photon_NetworkSimulationSet_o *pEVar4;
  ExitGames_Client_Photon_NCommandPool_o *__this_00;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar5;
  ExitGames_Client_Photon_TrafficStats_o *__this_01;
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar6;
  bool bVar7;
  ExitGames_Client_Photon_NCommand_o *command;
  uint uVar8;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *method_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *extraout_RDX_03;
  MethodInfo *pMVar9;
  MethodInfo *method_02;
  uint uVar10;
  MethodInfo *in_R9;
  bool bStack_5b;
  char cStack_5a;
  bool abStack_59 [9];
  MethodInfo *pMStack_50;
  ExitGames_Client_Photon_EnetChannel_array **ppEStack_48;
  System_Byte_array *pSStack_40;
  ExitGames_Client_Photon_EnetChannel_array *pEStack_38;
  System_Collections_Generic_List_NCommand__o *pSStack_30;
  
  if (Il2CppMethodInitialized_075448e2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_NCommand_Clear);
    Il2CppMethodInitialized_075448e2 = '\x01';
  }
  pSStack_30 = (System_Collections_Generic_List_NCommand__o *)0x0;
  abStack_59[0] = false;
  pEStack_38 = (ExitGames_Client_Photon_EnetChannel_array *)0x0;
  cStack_5a = 0;
  pSStack_40 = (System_Byte_array *)0x0;
  bStack_5b = false;
  if (((__this->fields).peerConnectionState & 0xfb) == 0) {
    return;
  }
  (__this->fields).peerConnectionState = 4;
  pSVar2 = (__this->fields).sentReliableCommands;
  if (pSVar2 != (System_Collections_Generic_List_NCommand__o *)0x0) {
    abStack_59[0] = false;
    abStack_59._1_8_ = 0;
    pMStack_50 = (MethodInfo *)abStack_59;
    ppEStack_48 = (ExitGames_Client_Photon_EnetChannel_array **)&pSStack_30;
    pSStack_30 = pSVar2;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSVar2,(bool *)pMStack_50,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).sentReliableCommands;
    if (pSVar2 == (System_Collections_Generic_List_NCommand__o *)0x0) {
      ThrowNullReferenceException();
    }
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    length = (pSVar2->fields)._size;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
    }
    if (abStack_59[0] != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)pSStack_30,(MethodInfo *)0x0);
    }
  }
  pEStack_38 = (__this->fields).channelArray;
  cStack_5a = '\0';
  abStack_59._1_8_ = 0;
  pMVar9 = (MethodInfo *)&cStack_5a;
  ppEStack_48 = &pEStack_38;
  pMStack_50 = pMVar9;
  System_Threading_Monitor__Enter_552d580(&pEStack_38->obj,(bool *)pMVar9,(MethodInfo *)0x0);
  pEVar3 = (__this->fields).channelArray;
  if (pEVar3 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) {
    ThrowNullReferenceException();
  }
  uVar8 = (uint)pEVar3->max_length;
  method_00 = extraout_RDX;
  if (0 < (int)uVar8) {
    uVar10 = 0;
    do {
      if (uVar8 <= uVar10) {
        ThrowIndexOutOfRangeException();
      }
      if (pEVar3->m_Items[(int)uVar10] == (ExitGames_Client_Photon_EnetChannel_o *)0x0) {
        ThrowNullReferenceException();
      }
      ExitGames_Client_Photon_EnetChannel__clearAll(pEVar3->m_Items[(int)uVar10],pMVar9);
      uVar10 = uVar10 + 1;
      uVar8 = (uint)pEVar3->max_length;
      method_00 = extraout_RDX_00;
    } while ((int)uVar10 < (int)uVar8);
  }
  if (cStack_5a != '\0') {
    System_Threading_Monitor__Exit(&pEStack_38->obj,(MethodInfo *)0x0);
    method_00 = extraout_RDX_01;
  }
  pEVar4 = (__this->fields).networkSimulationSettings;
  if (pEVar4 != (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) {
    value = (pEVar4->fields).isSimulationEnabled;
    ExitGames_Client_Photon_NetworkSimulationSet__set_IsSimulationEnabled(pEVar4,false,method_00);
    __this_00 = (__this->fields).nCommandPool;
    if (__this_00 != (ExitGames_Client_Photon_NCommandPool_o *)0x0) {
      command = ExitGames_Client_Photon_NCommandPool__Acquire_56516e0
                          (__this_00,__this,4,(ExitGames_Client_Photon_StreamBuffer_o *)0x0,0xff,in_R9);
      ExitGames_Client_Photon_EnetPeer__QueueOutgoingReliableCommand(__this,command,method_01);
      (*(__this->klass->vtable)._16_SendOutgoingCommands.methodPtr)
                (__this,(__this->klass->vtable)._16_SendOutgoingCommands.method);
      pEVar5 = (__this->fields).photonPeer;
      if (pEVar5 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
        bVar7 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar5,(MethodInfo *)0x0);
        pMVar9 = extraout_RDX_02;
        if (bVar7) {
          pEVar5 = (__this->fields).photonPeer;
          if (((pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
              (command == (ExitGames_Client_Photon_NCommand_o *)0x0)) ||
             (__this_01 = (pEVar5->fields)._TrafficStatsOutgoing_k__BackingField,
             __this_01 == (ExitGames_Client_Photon_TrafficStats_o *)0x0)) goto label_05751d4c;
          ExitGames_Client_Photon_TrafficStats__CountControlCommand
                    (__this_01,(command->fields).Size,(MethodInfo *)0x0);
          pMVar9 = extraout_RDX_03;
        }
        pEVar4 = (__this->fields).networkSimulationSettings;
        if (pEVar4 != (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) {
          ExitGames_Client_Photon_NetworkSimulationSet__set_IsSimulationEnabled(pEVar4,value,pMVar9);
          pEVar6 = (__this->fields).PhotonSocket;
          if (pEVar6 != (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) {
            (*(pEVar6->klass->vtable)._5_Disconnect.methodPtr)
                      (pEVar6,(pEVar6->klass->vtable)._5_Disconnect.method);
            (__this->fields).peerConnectionState = 0;
            ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback
                      ((ExitGames_Client_Photon_PeerBase_o *)__this,0x401,method_02);
            pSStack_40 = (__this->fields).udpBuffer;
            bStack_5b = false;
            abStack_59._1_8_ = 0;
            pMStack_50 = (MethodInfo *)&bStack_5b;
            ppEStack_48 = (ExitGames_Client_Photon_EnetChannel_array **)&pSStack_40;
            System_Threading_Monitor__Enter_552d580(&pSStack_40->obj,(bool *)pMStack_50,(MethodInfo *)0x0);
            (__this->fields).datagramEncryptedConnection = false;
            if (bStack_5b == false) {
              return;
            }
            System_Threading_Monitor__Exit(&pSStack_40->obj,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
label_05751d4c:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.EnetPeer$$StopConnection
// il2cpp: void ExitGames_Client_Photon_EnetPeer__StopConnection (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x5752760
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57527d9: nop dword ptr [rax]

void ExitGames_Client_Photon_EnetPeer__StopConnection
               (ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar1;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar2;
  Il2CppObject *obj;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  VirtualInvokeData *pVVar5;
  ulong uVar6;
  long lVar7;
  
  if (Il2CppMethodInitialized_075448e3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    Il2CppMethodInitialized_075448e3 = '\x01';
  }
  pEVar1 = (__this->fields).PhotonSocket;
  if (pEVar1 != (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) {
    (*(pEVar1->klass->vtable)._5_Disconnect.methodPtr)(pEVar1,(pEVar1->klass->vtable)._5_Disconnect.method);
  }
  (__this->fields).peerConnectionState = 0;
  pEVar2 = (__this->fields).photonPeer;
  if (pEVar2 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  obj = (Il2CppObject *)(pEVar2->fields)._Listener_k__BackingField;
  if (obj == (Il2CppObject *)0x0) {
    return;
  }
  pIVar3 = obj->klass;
  uVar6 = (ulong)(pIVar3->_2).interface_offsets_count;
  if (uVar6 != 0) {
    pIVar4 = (pIVar3->_1).interfaceOffsets;
    lVar7 = 0;
    do {
      if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar4->interfaceType + lVar7) ==
          TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
        pVVar5 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar7) + 2);
        goto label_05752817;
      }
      lVar7 = lVar7 + 0x10;
    } while (uVar6 * 0x10 != lVar7);
  }
  pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                     (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,2);
label_05752817:
  (*pVVar5->methodPtr)(obj,0x401,pVVar5->method);
  return;
}


// ExitGames.Client.Photon.EnetPeer$$FetchServerTimestamp
// il2cpp: void ExitGames_Client_Photon_EnetPeer__FetchServerTimestamp (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x5752850

void ExitGames_Client_Photon_EnetPeer__FetchServerTimestamp
               (ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *pEVar1;
  System_String_o *pSVar2;
  System_String_o **method_00;
  MethodInfo *in_R8;
  System_Enum_o local_20;
  uint8_t local_10;
  
  if (Il2CppMethodInitialized_075448e4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ConnectionStateValue);
    il2cpp_codegen_initialize_runtime_metadata(&"FetchServerTimestamp() was skipped, as the client is not connected. Current ConnectionState: ");
    Il2CppMethodInitialized_075448e4 = '\x01';
  }
  local_10 = (__this->fields).peerConnectionState;
  if ((local_10 == 3) && ((__this->fields).ApplicationIsInitialized != false)) {
    ExitGames_Client_Photon_EnetPeer__CreateAndEnqueueCommand
              (__this,0xc,(ExitGames_Client_Photon_StreamBuffer_o *)0x0,0xff,in_R8);
    return;
  }
  pEVar1 = (__this->fields).photonPeer;
  if (pEVar1 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  if (2 < (pEVar1->fields).DebugOut) {
    local_20.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_ConnectionStateValue;
    local_20.monitor = (void *)0xffffffffffffffff;
    pSVar2 = System_Enum__ToString(&local_20,(MethodInfo *)0x0);
    method_00 = &"FetchServerTimestamp() was skipped, as the client is not connected. Current ConnectionState: ";
    pSVar2 = System_String__Concat_52f0320("FetchServerTimestamp() was skipped, as the client is not connected. Current ConnectionState: ",pSVar2,(MethodInfo *)0x0);
    ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn
              ((ExitGames_Client_Photon_PeerBase_o *)__this,3,pSVar2,(MethodInfo *)method_00);
  }
  return;
}


// ExitGames.Client.Photon.EnetPeer$$DispatchIncomingCommands
// il2cpp: bool ExitGames_Client_Photon_EnetPeer__DispatchIncomingCommands (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x5752f20
// eh: try 0x57530b1..0x575311c -> pad 0x5753127 (+3 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5753146..0x575314b -> pad 0x5753938 cleanup
// eh: try 0x5753181..0x575320d -> pad 0x5753216 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5753235..0x575323a -> pad 0x575395c cleanup
// eh: try 0x575327d..0x5753365 -> pad 0x575397b (+3 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x575339a..0x575342a -> pad 0x575368f (+3 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5753461..0x5753646 -> pad 0x5753991 (+8 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5753659..0x575367c -> pad 0x5753689 (+3 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57536b0..0x5753938 -> pad 0x575394a (+24 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x575393b..0x5753969 -> pad 0x57539ef catch (...) [compiler noexcept guard]
// eh: try 0x57539d0..0x57539d5 -> pad 0x57539da cleanup
// eh: try 0x57539dd..0x57539e7 -> pad 0x57539ef catch (...) [compiler noexcept guard]
// asm: 137 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57530f6: test rbx, rbx
// asm:   0x57530f9: jne 0x57538c1
// asm:   0x57530ff: cmp r15d, 5
// asm:   0x5753103: je 0x5753080
// asm:   0x5753109: test r15d, r15d
// asm:   0x575310c: je 0x5753080
// asm:   0x5753112: jmp 0x57536ba
// asm:   0x5753121: jmp 0x5753127
// asm:   0x5753123: jmp 0x5753127
// asm:   0x5753125: jmp 0x5753127
// asm:   0x5753127: mov rbx, rax
// asm:   0x575312a: cmp edx, 1
// asm:   0x575312d: jne 0x575393b
// asm:   0x5753133: mov rdi, rbx
// asm:   0x5753136: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x575313b: mov rbx, qword ptr [rax]
// asm:   0x575313e: mov qword ptr [rsp + 0x18], rbx
// asm:   0x5753143: xor r15d, r15d
// asm:   0x5753146: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x575314b: jmp 0x57530e3
// asm:   0x5753159: nop dword ptr [rax]
// asm:   0x5753212: jmp 0x5753216
// asm:   0x5753214: jmp 0x5753216
// asm:   0x5753216: mov rbx, rax
// asm:   0x5753219: cmp edx, 1
// asm:   0x575321c: jne 0x575395f
// asm:   0x5753222: mov rdi, rbx
// asm:   0x5753225: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x575322a: mov rbx, qword ptr [rax]
// asm:   0x575322d: mov qword ptr [rsp + 0x18], rbx
// asm:   0x5753232: xor r15d, r15d
// asm:   0x5753235: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x575323a: jmp 0x57531c8
// asm:   0x575343e: jmp 0x5753384
// asm:   0x575348c: nop dword ptr [rax]
// asm:   0x5753594: mov rcx, qword ptr [rsp + 8]
// asm:   0x5753599: lea rbp, [rip + 0x1b47440]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Count
// asm:   0x57535a0: test rcx, rcx
// asm:   0x57535a3: je 0x5753601
// asm:   0x57535a5: jmp 0x57536d5
// asm:   0x5753681: jmp 0x575368f
// asm:   0x5753683: jmp 0x575368f
// asm:   0x5753685: jmp 0x575368f
// asm:   0x5753687: jmp 0x575368f
// asm:   0x5753689: jmp 0x575368f
// asm:   0x575368b: jmp 0x575368f
// asm:   0x575368d: jmp 0x575368f
// asm:   0x575368f: mov rbp, rdx
// asm:   0x5753692: mov rbx, rax
// asm:   0x5753695: cmp ebp, 1
// asm:   0x5753698: jne 0x5753950
// asm:   0x575369e: mov rdi, rbx
// asm:   0x57536a1: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57536a6: mov rbp, qword ptr [rax]
// asm:   0x57536a9: mov qword ptr [rsp + 0x78], rbp
// asm:   0x57536ae: xor ebx, ebx
// asm:   0x57536b0: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57536b5: jmp 0x5753457
// asm:   0x5753709: xor ebp, ebp
// asm:   0x575370b: mov ebx, 0x24
// asm:   0x5753710: jmp 0x5753784
// asm:   0x5753712: cmp byte ptr [rax + 0x11], 8
// asm:   0x5753716: jne 0x5753729
// asm:   0x5753782: xor ebp, ebp
// asm:   0x57538c1: mov rdi, rbx
// asm:   0x57538c4: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57538ec: mov rdi, rbp
// asm:   0x57538ef: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x575391c: mov rdi, rbp
// asm:   0x575391f: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5753938: mov rbx, rax
// asm:   0x575393b: lea rdi, [rsp + 0x18]
// asm:   0x5753940: call 0x2fc8080  ; il2cpp_runtime_helper_02fc8080()
// asm:   0x5753945: jmp 0x57539e7
// asm:   0x575394a: mov rbp, rdx
// asm:   0x575394d: mov rbx, rax
// asm:   0x5753950: lea rdi, [rsp + 0x78]
// asm:   0x5753955: call 0x2fc80e0  ; il2cpp_runtime_helper_02fc80e0()
// asm:   0x575395a: jmp 0x57539b9
// asm:   0x575395c: mov rbx, rax
// asm:   0x575395f: lea rdi, [rsp + 0x18]
// asm:   0x5753964: call 0x2fc80b0  ; il2cpp_runtime_helper_02fc80b0()
// asm:   0x5753969: jmp 0x57539e7
// asm:   0x575396b: jmp 0x57539b3
// asm:   0x575396d: jmp 0x57539b3
// asm:   0x575396f: jmp 0x57539b3
// asm:   0x5753971: jmp 0x57539b3
// asm:   0x5753973: jmp 0x57539b3
// asm:   0x5753975: jmp 0x57539b3
// asm:   0x5753977: jmp 0x57539b3
// asm:   0x5753979: jmp 0x57539b3
// asm:   0x575397b: jmp 0x57539b3
// asm:   0x575397d: jmp 0x57539b3
// asm:   0x575397f: jmp 0x57539b3
// asm:   0x5753981: jmp 0x57539b3
// asm:   0x5753983: jmp 0x57539b3
// asm:   0x5753985: jmp 0x57539b3
// asm:   0x5753987: jmp 0x57539b3
// asm:   0x5753989: jmp 0x57539b3
// asm:   0x575398b: jmp 0x57539b3
// asm:   0x575398d: jmp 0x57539b3
// asm:   0x575398f: jmp 0x57539b3
// asm:   0x5753991: jmp 0x57539b3
// asm:   0x5753993: jmp 0x57539b3
// asm:   0x5753995: jmp 0x57539b3
// asm:   0x5753997: jmp 0x57539b3
// asm:   0x5753999: jmp 0x57539b3
// asm:   0x575399b: jmp 0x57539b3
// asm:   0x575399d: jmp 0x57539b3
// asm:   0x575399f: jmp 0x57539b3
// asm:   0x57539a1: jmp 0x57539b3
// asm:   0x57539a3: jmp 0x57539b3
// asm:   0x57539a5: jmp 0x57539b3
// asm:   0x57539a7: jmp 0x57539b3
// asm:   0x57539a9: jmp 0x57539b3
// asm:   0x57539ab: jmp 0x57539b3
// asm:   0x57539ad: jmp 0x57539b3
// asm:   0x57539af: jmp 0x57539b3
// asm:   0x57539b1: jmp 0x57539b3
// asm:   0x57539b3: mov rbp, rdx
// asm:   0x57539b6: mov rbx, rax
// asm:   0x57539b9: cmp ebp, 1
// asm:   0x57539bc: jne 0x57539dd
// asm:   0x57539be: mov rdi, rbx
// asm:   0x57539c1: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57539c6: mov rbp, qword ptr [rax]
// asm:   0x57539c9: mov qword ptr [rsp + 0x18], rbp
// asm:   0x57539ce: xor ebx, ebx
// asm:   0x57539d0: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57539d5: jmp 0x5753784
// asm:   0x57539da: mov rbx, rax
// asm:   0x57539dd: lea rdi, [rsp + 0x18]
// asm:   0x57539e2: call 0x2fc8110  ; il2cpp_runtime_helper_02fc8110()
// asm:   0x57539e7: mov rdi, rbx
// asm:   0x57539ea: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57539ef: mov rdi, rax
// asm:   0x57539f2: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_EnetPeer__DispatchIncomingCommands
               (ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_NCommand_o **targetAddress;
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  System_Collections_Generic_Queue_NCommand__o *pSVar4;
  System_Collections_Generic_Queue_PeerBase_MyAction__o *__this_00;
  ExitGames_Client_Photon_EnetChannel_o *pEVar5;
  ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *pEVar6;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar7;
  System_Collections_Generic_Queue_int__o *pSVar8;
  ExitGames_Client_Photon_StreamBuffer_o *pEVar9;
  ExitGames_Client_Photon_NCommandPool_o *pEVar10;
  bool bVar11;
  int32_t iVar12;
  uint uVar13;
  ExitGames_Client_Photon_NCommand_o *pEVar14;
  Il2CppObject *pIVar15;
  ExitGames_Client_Photon_EnetChannel_array *pEVar16;
  byte bVar17;
  undefined8 in_RCX;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  int iVar18;
  MethodInfo *pMVar19;
  ExitGames_Client_Photon_StreamBuffer_o **ppEVar20;
  ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o EVar21;
  bool bStack_b3;
  bool bStack_b2;
  bool bStack_b1;
  ExitGames_Client_Photon_NCommand_o *pEStack_b0;
  int32_t iStack_a4;
  undefined8 uStack_a0;
  bool *pbStack_98;
  ExitGames_Client_Photon_EnetChannel_array **ppEStack_90;
  ExitGames_Client_Photon_EnetChannel_array *pEStack_88;
  ExitGames_Client_Photon_EnetChannel_array *pEStack_80;
  System_Collections_Generic_Queue_NCommand__o *pSStack_78;
  uint uStack_6c;
  ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__Fields EStack_68;
  ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__Fields EStack_58;
  undefined8 uStack_40;
  ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__Fields *pEStack_38;
  
  if (Il2CppMethodInitialized_075448e5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int_NCommand_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int_NCommand_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int_NCommand_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int_NCommand_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Remove);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Keys);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_NCommand_Dequeue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_PeerBase_MyAction_Dequeue);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_int_Dequeue);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_int_Enqueue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_NCommand_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_PeerBase_MyAction_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_int_get_Count);
    Il2CppMethodInitialized_075448e5 = '\x01';
  }
  pEStack_b0 = (ExitGames_Client_Photon_NCommand_o *)0x0;
  pSStack_78 = (System_Collections_Generic_Queue_NCommand__o *)0x0;
  bStack_b1 = false;
  pEStack_80 = (ExitGames_Client_Photon_EnetChannel_array *)0x0;
  bStack_b2 = false;
  pEStack_88 = (ExitGames_Client_Photon_EnetChannel_array *)0x0;
  bStack_b3 = false;
  EStack_58._index = 0;
  EStack_58._4_4_ = 0;
  EStack_58._dict = (ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)0x0;
  EStack_68._index = 0;
  EStack_68._4_4_ = 0;
  EStack_68._dict = (ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)0x0;
  pSVar4 = (__this->fields).CommandQueue;
  if (pSVar4 == (System_Collections_Generic_Queue_NCommand__o *)0x0) {
label_057538c9:
    ThrowNullReferenceException();
  }
  iVar18 = (pSVar4->fields)._size;
  if (0 < iVar18) {
    do {
      pSStack_78 = (__this->fields).CommandQueue;
      bStack_b1 = false;
      uStack_a0 = 0;
      ppEStack_90 = (ExitGames_Client_Photon_EnetChannel_array **)&pSStack_78;
      pbStack_98 = &bStack_b1;
      System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_78,&bStack_b1,(MethodInfo *)0x0);
      pSVar4 = (__this->fields).CommandQueue;
      if (pSVar4 == (System_Collections_Generic_Queue_NCommand__o *)0x0) {
        ThrowNullReferenceException();
      }
      pEVar14 = System_Collections_Generic_Queue_object___Dequeue
                          ((System_Collections_Generic_Queue_T__o *)pSVar4,
                           (MethodInfo_3E74090 *)MethodInfo_System_Collections_Generic_Queue_NCommand_Dequeue)
      ;
      ExitGames_Client_Photon_EnetPeer__ExecuteCommand(__this,pEVar14,method_00);
      if (bStack_b1 != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)pSStack_78,(MethodInfo *)0x0);
      }
      iVar18 = iVar18 + -1;
    } while (iVar18 != 0);
  }
  pIVar15 = (Il2CppObject *)0x0;
  while( true ) {
    pEStack_80 = (ExitGames_Client_Photon_EnetChannel_array *)(__this->fields).ActionQueue;
    bStack_b2 = false;
    uStack_a0 = 0;
    pbStack_98 = &bStack_b2;
    ppEStack_90 = &pEStack_80;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)pEStack_80,&bStack_b2,(MethodInfo *)0x0);
    __this_00 = (__this->fields).ActionQueue;
    if (__this_00 == (System_Collections_Generic_Queue_PeerBase_MyAction__o *)0x0) {
      ThrowNullReferenceException();
    }
    if ((__this_00->fields)._size < 1) {
      iVar18 = 9;
    }
    else {
      pIVar15 = System_Collections_Generic_Queue_object___Dequeue
                          ((System_Collections_Generic_Queue_T__o *)__this_00,
                           (MethodInfo_3E74090 *)
                           MethodInfo_System_Collections_Generic_Queue_PeerBase_MyAction_Dequeue);
      iVar18 = 10;
    }
    if (bStack_b2 != false) {
      System_Threading_Monitor__Exit(&pEStack_80->obj,(MethodInfo *)0x0);
    }
    if ((iVar18 != 0) && (iVar18 != 10)) break;
    if (pIVar15 == (Il2CppObject *)0x0) goto label_057538c9;
    (*pIVar15[1].monitor)(pIVar15[4].klass,pIVar15[2].monitor);
  }
  if (iVar18 != 9) {
    bVar17 = (byte)in_RCX;
label_0575389b:
    return (bool)(bVar17 & 1);
  }
  pEStack_b0 = (ExitGames_Client_Photon_NCommand_o *)0x0;
  pEStack_88 = (__this->fields).channelArray;
  bStack_b3 = false;
  uStack_a0 = 0;
  pbStack_98 = &bStack_b3;
  ppEStack_90 = &pEStack_88;
  System_Threading_Monitor__Enter_552d580(&pEStack_88->obj,pbStack_98,(MethodInfo *)0x0);
  pEVar16 = (__this->fields).channelArray;
  if (pEVar16 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) {
label_057538ce:
    ThrowNullReferenceException();
  }
  uVar13 = 0;
label_057532d2:
  uVar2 = (uint)pEVar16->max_length;
  if ((int)uVar13 < (int)uVar2) {
    if (uVar2 <= uVar13) {
      ThrowIndexOutOfRangeException();
    }
    pEVar5 = pEVar16->m_Items[(int)uVar13];
    uStack_6c = uVar13;
    if (pEVar5 == (ExitGames_Client_Photon_EnetChannel_o *)0x0) {
      ThrowNullReferenceException();
    }
    pSVar4 = (pEVar5->fields).incomingUnsequencedCommandsList;
    if (pSVar4 == (System_Collections_Generic_Queue_NCommand__o *)0x0) {
      ThrowNullReferenceException();
    }
    if (0 < (pSVar4->fields)._size) {
      pEStack_b0 = System_Collections_Generic_Queue_object___Dequeue
                             ((System_Collections_Generic_Queue_T__o *)pSVar4,
                              (MethodInfo_3E74090 *)
                              MethodInfo_System_Collections_Generic_Queue_NCommand_Dequeue);
      goto label_05753784;
    }
    pEVar6 = (pEVar5->fields).incomingUnreliableCommandsList;
    if (pEVar6 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
      ThrowNullReferenceException();
    }
    iVar12 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Count
                       ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar6,
                        (MethodInfo_3CC32B0 *)
                        MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Count);
    if (0 < iVar12) {
      pEVar6 = (pEVar5->fields).incomingUnreliableCommandsList;
      if (pEVar6 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
        ThrowNullReferenceException();
      }
      EVar21 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Keys
                         ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar6,
                          (MethodInfo_3CC3210 *)
                          MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Keys);
      EStack_68._dict = EVar21.fields._dict;
      EStack_68._index = EVar21.fields._index;
      EVar21 = ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int__object___GetEnumerator
                         ((ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o *)&EStack_68,
                          (MethodInfo_512EDD0 *)
                          MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int_NCommand_GetEnumerator
                         );
      EStack_58._dict = EVar21.fields._dict;
      EStack_58._index = EVar21.fields._index;
      uStack_40 = 0;
      iVar12 = 0x7fffffff;
      pEStack_38 = &EStack_58;
      do {
        iStack_a4 = iVar12;
        do {
          while( true ) {
            bVar11 = ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int__object___MoveNext
                               ((ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o *)&EStack_58,
                                (MethodInfo_512EED0 *)
                                MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int_NCommand_MoveNext
                               );
            if (!bVar11) {
              ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int__object___Dispose
                        ((ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o *)&EStack_58,
                         (MethodInfo_512EF30 *)
                         MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int_NCommand_Dispose
                        );
              pEVar6 = (pEVar5->fields).incomingUnreliableCommandsList;
              if (pEVar6 != (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0)
              goto label_05753490;
              pSVar8 = (__this->fields).commandsToRemove;
              if (pSVar8 == (System_Collections_Generic_Queue_int__o *)0x0) goto label_057538b2;
              if (0 < (pSVar8->fields)._size) {
                System_Collections_Generic_Queue_int___Dequeue
                          (pSVar8,(MethodInfo_3E72930 *)
                                  MethodInfo_System_Collections_Generic_Queue_int_Dequeue);
                ThrowNullReferenceException();
              }
              goto label_0575358a;
            }
            iVar12 = ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int__object___get_Current
                               ((ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_K__V__o *)&EStack_58,
                                (MethodInfo_512EE90 *)
                                MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int_NCommand_get_Current
                               );
            pEVar6 = (pEVar5->fields).incomingUnreliableCommandsList;
            if (pEVar6 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
              ThrowNullReferenceException();
            }
            pEVar14 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Item
                                ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar6,iVar12,
                                 (MethodInfo_3CC3550 *)
                                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Item);
            if ((pEVar5->fields).incomingUnreliableSequenceNumber <= iVar12) break;
label_057533f6:
            pEVar7 = (__this->fields).photonPeer;
            if (pEVar7 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
              ThrowNullReferenceException();
            }
            piVar1 = &(pEVar7->fields)._CountDiscarded_k__BackingField;
            *piVar1 = *piVar1 + 1;
            pSVar8 = (__this->fields).commandsToRemove;
            if (pSVar8 == (System_Collections_Generic_Queue_int__o *)0x0) {
              ThrowNullReferenceException();
            }
            System_Collections_Generic_Queue_int___Enqueue
                      (pSVar8,iVar12,
                       (MethodInfo_3E72790 *)MethodInfo_System_Collections_Generic_Queue_int_Enqueue);
          }
          if (pEVar14 == (ExitGames_Client_Photon_NCommand_o *)0x0) {
            ThrowNullReferenceException();
          }
          iVar18 = (pEVar14->fields).reliableSequenceNumber;
          iVar3 = (pEVar5->fields).incomingReliableSequenceNumber;
          if (iVar18 < iVar3) goto label_057533f6;
          if (iStack_a4 <= iVar12) {
            iVar12 = iStack_a4;
            break;
          }
        } while (iVar3 < iVar18);
      } while( true );
    }
    if (pEStack_b0 == (ExitGames_Client_Photon_NCommand_o *)0x0) goto label_05753601;
    goto label_057532bc;
  }
  goto label_05753784;
label_05753490:
  pSVar8 = (__this->fields).commandsToRemove;
  if (pSVar8 == (System_Collections_Generic_Queue_int__o *)0x0) {
label_057538b2:
    ThrowNullReferenceException();
  }
  if ((pSVar8->fields)._size < 1) goto label_0575358a;
  uVar13 = System_Collections_Generic_Queue_int___Dequeue
                     (pSVar8,(MethodInfo_3E72930 *)MethodInfo_System_Collections_Generic_Queue_int_Dequeue);
  pEVar14 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Item
                      ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar6,uVar13,
                       (MethodInfo_3CC3550 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Item);
  pMVar19 = (MethodInfo *)(ulong)uVar13;
  ExitGames_Client_Photon_NonAllocDictionary_int__object___Remove
            ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar6,uVar13,
             (MethodInfo_3CC3AC0 *)MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Remove);
  if (pEVar14 == (ExitGames_Client_Photon_NCommand_o *)0x0) {
    ThrowNullReferenceException();
  }
  if (Il2CppMethodInitialized_07544911 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    Il2CppMethodInitialized_07544911 = '\x01';
  }
  pEVar9 = (pEVar14->fields).Payload;
  if (pEVar9 != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
    }
    ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut(pEVar9,pMVar19);
  }
  ppEVar20 = &(pEVar14->fields).Payload;
  *ppEVar20 = (ExitGames_Client_Photon_StreamBuffer_o *)0x0;
  Il2CppCodeGenWriteBarrier(ppEVar20);
  pEVar10 = (pEVar14->fields).returnPool;
  if (pEVar10 == (ExitGames_Client_Photon_NCommandPool_o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_NCommandPool__Release(pEVar10,pEVar14,method_01);
  goto label_05753490;
label_0575358a:
  if (iStack_a4 != 0x7fffffff) {
    pEVar7 = (__this->fields).photonPeer;
    if (pEVar7 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    (pEVar7->fields)._DeltaUnreliableNumber_k__BackingField =
         iStack_a4 - (pEVar5->fields).incomingUnreliableSequenceNumber;
    pEVar6 = (pEVar5->fields).incomingUnreliableCommandsList;
    if (pEVar6 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
      ThrowNullReferenceException();
    }
    pEStack_b0 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Item
                           ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar6,iStack_a4,
                            (MethodInfo_3CC3550 *)
                            MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Item);
  }
  if (pEStack_b0 == (ExitGames_Client_Photon_NCommand_o *)0x0) {
label_05753601:
    pEVar6 = (pEVar5->fields).incomingReliableCommandsList;
    if (pEVar6 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
      ThrowNullReferenceException();
    }
    iVar12 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Count
                       ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar6,
                        (MethodInfo_3CC32B0 *)
                        MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Count);
    if (0 < iVar12) {
      pEVar6 = (pEVar5->fields).incomingReliableCommandsList;
      if (pEVar6 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
        ThrowNullReferenceException();
      }
      ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue
                ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar6,
                 (pEVar5->fields).incomingReliableSequenceNumber + 1,(Il2CppObject **)&pEStack_b0,
                 (MethodInfo_3CC34E0 *)
                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_TryGetValue);
      if (pEStack_b0 != (ExitGames_Client_Photon_NCommand_o *)0x0) {
        if ((pEStack_b0->fields).commandType == 8) {
          if ((pEStack_b0->fields).fragmentsRemaining < 1) {
            iVar18 = (pEStack_b0->fields).reliableSequenceNumber;
            (pEVar5->fields).incomingReliableSequenceNumber = (pEStack_b0->fields).fragmentCount + iVar18 + -1
            ;
            pEVar6 = (pEVar5->fields).incomingReliableCommandsList;
            if (pEVar6 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
              ThrowNullReferenceException();
            }
            ExitGames_Client_Photon_NonAllocDictionary_int__object___Remove
                      ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar6,iVar18,
                       (MethodInfo_3CC3AC0 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Remove);
          }
          else {
            pEStack_b0 = (ExitGames_Client_Photon_NCommand_o *)0x0;
          }
        }
        else {
          iVar12 = (pEStack_b0->fields).reliableSequenceNumber;
          (pEVar5->fields).incomingReliableSequenceNumber = iVar12;
          pEVar6 = (pEVar5->fields).incomingReliableCommandsList;
          if (pEVar6 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
            ThrowNullReferenceException();
          }
          ExitGames_Client_Photon_NonAllocDictionary_int__object___Remove
                    ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar6,iVar12,
                     (MethodInfo_3CC3AC0 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Remove);
        }
        goto label_05753784;
      }
    }
label_057532bc:
    uVar13 = uStack_6c + 1;
    pEVar16 = (__this->fields).channelArray;
    if (pEVar16 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) goto label_057538ce;
    goto label_057532d2;
  }
  pEVar6 = (pEVar5->fields).incomingUnreliableCommandsList;
  if (pEVar6 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_NonAllocDictionary_int__object___Remove
            ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar6,
             (pEStack_b0->fields).unreliableSequenceNumber,
             (MethodInfo_3CC3AC0 *)MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Remove);
  if (pEStack_b0 == (ExitGames_Client_Photon_NCommand_o *)0x0) {
    ThrowNullReferenceException();
  }
  (pEVar5->fields).incomingUnreliableSequenceNumber = (pEStack_b0->fields).unreliableSequenceNumber;
label_05753784:
  if (bStack_b3 != false) {
    System_Threading_Monitor__Exit(&pEStack_88->obj,(MethodInfo *)0x0);
  }
  if ((pEStack_b0 == (ExitGames_Client_Photon_NCommand_o *)0x0) ||
     ((pEStack_b0->fields).Payload == (ExitGames_Client_Photon_StreamBuffer_o *)0x0)) {
    bVar17 = 0;
    goto label_0575389b;
  }
  (__this->fields).ByteCountCurrentDispatch = (pEStack_b0->fields).Size;
  targetAddress = &(__this->fields).CommandInCurrentDispatch;
  (__this->fields).CommandInCurrentDispatch = pEStack_b0;
  Il2CppCodeGenWriteBarrier(targetAddress);
  if (pEStack_b0 == (ExitGames_Client_Photon_NCommand_o *)0x0) goto label_057538c9;
  (*(__this->klass->vtable)._20_DeserializeMessageAndCallback.methodPtr)
            (__this,(pEStack_b0->fields).Payload,
             (__this->klass->vtable)._20_DeserializeMessageAndCallback.method);
  (__this->fields).CommandInCurrentDispatch = (ExitGames_Client_Photon_NCommand_o *)0x0;
  pMVar19 = (MethodInfo *)0x0;
  Il2CppCodeGenWriteBarrier(targetAddress);
  pEVar14 = pEStack_b0;
  if (pEStack_b0 == (ExitGames_Client_Photon_NCommand_o *)0x0) goto label_057538c9;
  if (Il2CppMethodInitialized_07544911 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    Il2CppMethodInitialized_07544911 = '\x01';
  }
  pEVar9 = (pEVar14->fields).Payload;
  ppEVar20 = &(pEVar14->fields).Payload;
  if (pEVar9 != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
    }
    ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut(pEVar9,pMVar19);
  }
  *ppEVar20 = (ExitGames_Client_Photon_StreamBuffer_o *)0x0;
  Il2CppCodeGenWriteBarrier(ppEVar20);
  if ((pEStack_b0 == (ExitGames_Client_Photon_NCommand_o *)0x0) ||
     (pEVar10 = (pEStack_b0->fields).returnPool, pEVar10 == (ExitGames_Client_Photon_NCommandPool_o *)0x0))
  goto label_057538c9;
  ExitGames_Client_Photon_NCommandPool__Release(pEVar10,pEStack_b0,method_02);
  bVar17 = 1;
  goto label_0575389b;
}


// ExitGames.Client.Photon.EnetPeer$$GetFragmentLength
// il2cpp: int32_t ExitGames_Client_Photon_EnetPeer__GetFragmentLength (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x5754b30

int32_t ExitGames_Client_Photon_EnetPeer__GetFragmentLength
                  (ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *pEVar1;
  Il2CppObject *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  int32_t iVar4;
  int32_t iVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  long lVar8;
  
  if (Il2CppMethodInitialized_075448e6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor);
    Il2CppMethodInitialized_075448e6 = '\x01';
  }
  if ((__this->fields).fragmentLength != 0) {
    pEVar1 = (__this->fields).photonPeer;
    if (pEVar1 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05754c6a;
    iVar4 = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(pEVar1,(MethodInfo *)0x0);
    if (iVar4 == (__this->fields).fragmentLengthMtuValue) goto label_05754c56;
  }
  pEVar1 = (__this->fields).photonPeer;
  if (pEVar1 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    iVar4 = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(pEVar1,(MethodInfo *)0x0);
    (__this->fields).fragmentLengthMtuValue = iVar4;
    pEVar1 = (__this->fields).photonPeer;
    if (pEVar1 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      iVar5 = 0;
      iVar4 = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(pEVar1,(MethodInfo *)0x0);
      (__this->fields).fragmentLength = iVar4 + -0x30;
      pEVar1 = (__this->fields).photonPeer;
      if (pEVar1 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
        obj = (Il2CppObject *)(pEVar1->fields).Encryptor;
        if (obj != (Il2CppObject *)0x0) {
          pIVar2 = obj->klass;
          uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
          if (uVar7 != 0) {
            pIVar3 = (pIVar2->_1).interfaceOffsets;
            lVar8 = 0;
            do {
              if (*(ExitGames_Client_Photon_Encryption_IPhotonEncryptor_c **)
                   ((long)&pIVar3->interfaceType + lVar8) ==
                  TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor) {
                pVVar6 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 4);
                goto label_05754c39;
              }
              lVar8 = lVar8 + 0x10;
            } while (uVar7 * 0x10 != lVar8);
          }
          pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                             (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor,
                              4);
label_05754c39:
          iVar5 = (*pVVar6->methodPtr)(obj,pVVar6->method);
          if ((obj == (Il2CppObject *)0x0) || (__this == (ExitGames_Client_Photon_EnetPeer_o *)0x0))
          goto label_05754c6a;
        }
        (__this->fields).fragmentLengthDatagramEncrypt = iVar5;
label_05754c56:
        return (&(__this->fields).fragmentLength)[(__this->fields).datagramEncryptedConnection];
      }
    }
  }
label_05754c6a:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.EnetPeer$$CalculatePacketSize
// il2cpp: int32_t ExitGames_Client_Photon_EnetPeer__CalculatePacketSize (ExitGames_Client_Photon_EnetPeer_o* __this, int32_t inSize, const MethodInfo* method);
// 0x5754c70

int32_t ExitGames_Client_Photon_EnetPeer__CalculatePacketSize
                  (ExitGames_Client_Photon_EnetPeer_o *__this,int32_t inSize,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *pEVar1;
  Il2CppObject *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  int32_t iVar4;
  VirtualInvokeData *pVVar5;
  ulong uVar6;
  long lVar7;
  
  if (Il2CppMethodInitialized_075448e7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor);
    Il2CppMethodInitialized_075448e7 = '\x01';
  }
  if ((__this->fields).datagramEncryptedConnection == false) {
    return inSize;
  }
  pEVar1 = (__this->fields).photonPeer;
  if ((pEVar1 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
     (obj = (Il2CppObject *)(pEVar1->fields).Encryptor, obj == (Il2CppObject *)0x0)) {
    ThrowNullReferenceException();
  }
  pIVar2 = obj->klass;
  uVar6 = (ulong)(pIVar2->_2).interface_offsets_count;
  if (uVar6 != 0) {
    pIVar3 = (pIVar2->_1).interfaceOffsets;
    lVar7 = 0;
    do {
      if (*(ExitGames_Client_Photon_Encryption_IPhotonEncryptor_c **)((long)&pIVar3->interfaceType + lVar7) ==
          TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor) {
        pVVar5 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar7) + 3);
        goto label_05754d2e;
      }
      lVar7 = lVar7 + 0x10;
    } while (uVar6 * 0x10 != lVar7);
  }
  pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                     (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor,3);
label_05754d2e:
  iVar4 = (*pVVar5->methodPtr)(obj,inSize + 7,pVVar5->method);
  return iVar4;
}


// ExitGames.Client.Photon.EnetPeer$$CalculateInitialOffset
// il2cpp: int32_t ExitGames_Client_Photon_EnetPeer__CalculateInitialOffset (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x5754d50

int32_t ExitGames_Client_Photon_EnetPeer__CalculateInitialOffset
                  (ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_PhotonPeer_o *__this_00;
  bool bVar1;
  
  if ((__this->fields).datagramEncryptedConnection != false) {
    return 5;
  }
  __this_00 = (__this->fields).photonPeer;
  if (__this_00 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = ExitGames_Client_Photon_PhotonPeer__get_CrcEnabled(__this_00,(MethodInfo *)0x0);
  return (uint)bVar1 * 4 + 0xc;
}


// ExitGames.Client.Photon.EnetPeer$$SendAcksOnly
// il2cpp: bool ExitGames_Client_Photon_EnetPeer__SendAcksOnly (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x5754d90
// eh: try 0x5754e59..0x57556fe -> pad 0x57556ba (+61 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5755709..0x5755713 -> pad 0x57557a2 catch (...) [compiler noexcept guard]
// eh: try 0x575574f..0x5755754 -> pad 0x5755759 catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x575575f..0x5755769 -> pad 0x57557a2 catch (...) [compiler noexcept guard]
// eh: try 0x5755781..0x5755786 -> pad 0x575578d cleanup
// eh: try 0x5755790..0x575579a -> pad 0x57557a2 catch (...) [compiler noexcept guard]
// asm: 118 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575509b: jmp 0x5755581
// asm:   0x5755489: test rbx, rbx
// asm:   0x575548c: jne 0x5755659
// asm:   0x5755492: cmp r14d, 0x17
// asm:   0x5755496: je 0x57554a1
// asm:   0x5755498: test r14d, r14d
// asm:   0x575549b: jne 0x575552f
// asm:   0x5755546: test rbx, rbx
// asm:   0x5755549: jne 0x5755586
// asm:   0x575554b: cmp r14d, 3
// asm:   0x575554f: je 0x5754fd5
// asm:   0x5755555: test r14d, r14d
// asm:   0x5755558: je 0x5754fd5
// asm:   0x575555e: jmp 0x5754fdb
// asm:   0x5755586: mov rdi, rbx
// asm:   0x5755589: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5755593: mov rdi, rbx
// asm:   0x5755596: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5755659: mov rdi, rbx
// asm:   0x575565c: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x575566b: jmp 0x57556ca
// asm:   0x575566d: jmp 0x57556ca
// asm:   0x575566f: jmp 0x5755731
// asm:   0x5755674: jmp 0x57556ca
// asm:   0x5755676: jmp 0x57556ca
// asm:   0x5755678: jmp 0x57556ca
// asm:   0x575567a: jmp 0x57556ca
// asm:   0x575567c: jmp 0x57556ca
// asm:   0x575567e: jmp 0x57556ca
// asm:   0x5755680: jmp 0x5755731
// asm:   0x5755685: jmp 0x5755731
// asm:   0x575568a: jmp 0x5755731
// asm:   0x575568f: jmp 0x5755731
// asm:   0x5755694: jmp 0x5755731
// asm:   0x5755699: jmp 0x5755731
// asm:   0x575569e: jmp 0x5755731
// asm:   0x57556a3: jmp 0x5755731
// asm:   0x57556a8: jmp 0x57556aa
// asm:   0x57556aa: mov rbp, rdx
// asm:   0x57556ad: mov rbx, rax
// asm:   0x57556b0: mov dword ptr [rsp + 0xc], 0
// asm:   0x57556b8: jmp 0x57556e1
// asm:   0x57556ba: jmp 0x57556ca
// asm:   0x57556bc: jmp 0x57556ca
// asm:   0x57556be: jmp 0x5755731
// asm:   0x57556c0: jmp 0x5755731
// asm:   0x57556c2: jmp 0x5755731
// asm:   0x57556c4: jmp 0x5755731
// asm:   0x57556c6: jmp 0x5755731
// asm:   0x57556c8: jmp 0x5755731
// asm:   0x57556ca: mov rbp, rdx
// asm:   0x57556cd: mov rbx, rax
// asm:   0x57556d0: jmp 0x5755769
// asm:   0x57556d5: jmp 0x5755731
// asm:   0x57556d7: jmp 0x5755731
// asm:   0x57556d9: jmp 0x5755731
// asm:   0x57556db: mov rbp, rdx
// asm:   0x57556de: mov rbx, rax
// asm:   0x57556e1: cmp ebp, 1
// asm:   0x57556e4: jne 0x5755709
// asm:   0x57556e6: mov rdi, rbx
// asm:   0x57556e9: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57556ee: mov rbx, qword ptr [rax]
// asm:   0x57556f1: mov qword ptr [rsp + 0x38], rbx
// asm:   0x57556f6: xor r14d, r14d
// asm:   0x57556f9: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57556fe: jmp 0x5754f03
// asm:   0x5755703: mov rbp, rdx
// asm:   0x5755706: mov rbx, rax
// asm:   0x5755709: lea rdi, [rsp + 0x38]
// asm:   0x575570e: call 0x2fc8140  ; il2cpp_runtime_helper_02fc8140()
// asm:   0x5755713: jmp 0x5755769
// asm:   0x5755715: jmp 0x5755731
// asm:   0x5755717: jmp 0x5755731
// asm:   0x5755719: jmp 0x5755731
// asm:   0x575571b: jmp 0x5755731
// asm:   0x575571d: jmp 0x5755731
// asm:   0x575571f: jmp 0x5755731
// asm:   0x5755721: jmp 0x5755731
// asm:   0x5755723: jmp 0x5755731
// asm:   0x5755725: jmp 0x5755731
// asm:   0x5755727: jmp 0x5755731
// asm:   0x5755729: jmp 0x5755731
// asm:   0x575572b: jmp 0x5755731
// asm:   0x575572d: jmp 0x5755731
// asm:   0x575572f: jmp 0x5755731
// asm:   0x5755731: mov rbp, rdx
// asm:   0x5755734: mov rbx, rax
// asm:   0x5755737: cmp ebp, 1
// asm:   0x575573a: jne 0x575575f
// asm:   0x575573c: mov rdi, rbx
// asm:   0x575573f: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5755744: mov rbx, qword ptr [rax]
// asm:   0x5755747: mov qword ptr [rsp + 0x38], rbx
// asm:   0x575574c: xor r14d, r14d
// asm:   0x575574f: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5755754: jmp 0x5755476
// asm:   0x5755759: mov rbp, rdx
// asm:   0x575575c: mov rbx, rax
// asm:   0x575575f: lea rdi, [rsp + 0x38]
// asm:   0x5755764: call 0x2fc8200  ; il2cpp_runtime_helper_02fc8200()
// asm:   0x5755769: cmp ebp, 1
// asm:   0x575576c: jne 0x5755790
// asm:   0x575576e: mov rdi, rbx
// asm:   0x5755771: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5755776: mov rbx, qword ptr [rax]
// asm:   0x5755779: mov qword ptr [rsp + 0x60], rbx
// asm:   0x575577e: xor r14d, r14d
// asm:   0x5755781: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5755786: xor ebp, ebp
// asm:   0x5755788: jmp 0x5755533
// asm:   0x575578d: mov rbx, rax
// asm:   0x5755790: lea rdi, [rsp + 0x60]
// asm:   0x5755795: call 0x2fc8230  ; il2cpp_runtime_helper_02fc8230()
// asm:   0x575579a: mov rdi, rbx
// asm:   0x575579d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57557a2: mov rdi, rax
// asm:   0x57557a5: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_EnetPeer__SendAcksOnly
               (ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar6;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar7;
  System_Diagnostics_Stopwatch_o *pSVar8;
  ExitGames_Client_Photon_EnetChannel_array *pEVar9;
  ExitGames_Client_Photon_EnetChannel_o *pEVar10;
  Il2CppClass *pIVar11;
  Il2CppRuntimeInterfaceOffsetPair *pIVar12;
  ExitGames_Client_Photon_TrafficStats_o *pEVar13;
  bool bVar14;
  int iVar15;
  int32_t iVar16;
  int64_t iVar17;
  ExitGames_Client_Photon_NCommand_o *command;
  System_Object_array *args;
  Il2CppObject *pIVar18;
  Il2CppObject *pIVar19;
  System_String_o *message;
  VirtualInvokeData *pVVar20;
  Il2CppObject *pIVar21;
  ExitGames_Client_Photon_PhotonPeer_o *in_RCX;
  ulong uVar22;
  uint uVar23;
  MethodInfo *method_00;
  System_Collections_Generic_List_NCommand__o *pSVar24;
  long lVar25;
  int iVar26;
  ulong uVar27;
  undefined1 auStack_9f [2];
  bool bStack_9d;
  int32_t iStack_9c;
  System_Collections_Generic_List_NCommand__o *pSStack_98;
  System_Collections_Generic_List_NCommand__o *pSStack_90;
  int iStack_88;
  int32_t iStack_84;
  int32_t iStack_80;
  int32_t iStack_7c;
  undefined4 uStack_78;
  int32_t aiStack_74 [3];
  MethodInfo *pMStack_68;
  System_Collections_Generic_List_NCommand__o **ppSStack_60;
  System_Byte_array *pSStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  System_Byte_array **ppSStack_38;
  
  if (Il2CppMethodInitialized_075448e8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_NCommand_get_Count)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_NCommand_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Resending: {0}. times out after: {1} sent: {3} now: {2} rtt/var: {4}/{5} last recv: {6}");
    Il2CppMethodInitialized_075448e8 = '\x01';
  }
  pSStack_90 = (System_Collections_Generic_List_NCommand__o *)0x0;
  auStack_9f[1] = 0;
  pSStack_98 = (System_Collections_Generic_List_NCommand__o *)0x0;
  auStack_9f[0] = '\0';
  if ((((__this->fields).peerConnectionState == 0) ||
      (pEVar6 = (__this->fields).PhotonSocket, pEVar6 == (ExitGames_Client_Photon_IPhotonSocket_o *)0x0)) ||
     ((pEVar6->fields)._State_k__BackingField != 2)) {
    bVar14 = false;
  }
  else {
    pSStack_58 = (__this->fields).udpBuffer;
    bStack_9d = false;
    uStack_48 = 0;
    pbStack_40 = &bStack_9d;
    ppSStack_38 = &pSStack_58;
    System_Threading_Monitor__Enter_552d580(&pSStack_58->obj,pbStack_40,(MethodInfo *)0x0);
    iVar15 = 5;
    if ((__this->fields).datagramEncryptedConnection == false) {
      pEVar7 = (__this->fields).photonPeer;
      if (pEVar7 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
        ThrowNullReferenceException();
      }
      bVar14 = ExitGames_Client_Photon_PhotonPeer__get_CrcEnabled(pEVar7,(MethodInfo *)0x0);
      iVar15 = (uint)bVar14 * 4 + 0xc;
    }
    (__this->fields).udpBufferIndex = iVar15;
    (__this->fields).udpCommandCount = 0;
    pSStack_90 = (System_Collections_Generic_List_NCommand__o *)(__this->fields).outgoingAcknowledgementsPool;
    auStack_9f[1] = '\0';
    aiStack_74._4_8_ = 0;
    method_00 = (MethodInfo *)(auStack_9f + 1);
    ppSStack_60 = &pSStack_90;
    pMStack_68 = method_00;
    System_Threading_Monitor__Enter_552d580((Il2CppObject *)pSStack_90,(bool *)method_00,(MethodInfo *)0x0);
    iStack_9c = ExitGames_Client_Photon_EnetPeer__SerializeAckToBuffer(__this,method_00);
    pSVar8 = (__this->fields).watch;
    if (pSVar8 == (System_Diagnostics_Stopwatch_o *)0x0) {
      ThrowNullReferenceException();
    }
    iVar17 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar8,(MethodInfo *)0x0);
    (__this->fields).timeLastSendAck = (int32_t)iVar17;
    if (auStack_9f[1] != '\0') {
      System_Threading_Monitor__Exit((Il2CppObject *)pSStack_90,(MethodInfo *)0x0);
    }
    pSVar8 = (__this->fields).watch;
    if (pSVar8 == (System_Diagnostics_Stopwatch_o *)0x0) {
      ThrowNullReferenceException();
    }
    iVar17 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar8,(MethodInfo *)0x0);
    if ((__this->fields).timeoutInt < (int)iVar17) {
      pSVar24 = (__this->fields).sentReliableCommands;
      if (pSVar24 == (System_Collections_Generic_List_NCommand__o *)0x0) {
        ThrowNullReferenceException();
      }
      if (0 < (pSVar24->fields)._size) {
        pSVar8 = (__this->fields).watch;
        if (pSVar8 == (System_Diagnostics_Stopwatch_o *)0x0) {
          ThrowNullReferenceException();
        }
        iVar17 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar8,(MethodInfo *)0x0);
        pSStack_98 = (__this->fields).sentReliableCommands;
        auStack_9f[0] = '\0';
        aiStack_74._4_8_ = 0;
        pMStack_68 = (MethodInfo *)auStack_9f;
        ppSStack_60 = &pSStack_98;
        System_Threading_Monitor__Enter_552d580
                  ((Il2CppObject *)pSStack_98,(bool *)pMStack_68,(MethodInfo *)0x0);
        pSVar24 = (__this->fields).sentReliableCommands;
        if (pSVar24 != (System_Collections_Generic_List_NCommand__o *)0x0) {
          uVar27 = (ulong)((int)iVar17 + 100);
          iVar15 = 0;
          do {
            if ((pSVar24->fields)._size <= iVar15) {
label_05755467:
              (__this->fields).timeoutInt = (int32_t)uVar27;
              if (auStack_9f[0] != '\0') {
                System_Threading_Monitor__Exit((Il2CppObject *)pSStack_98,(MethodInfo *)0x0);
              }
              goto label_057554a1;
            }
            command = System_Collections_Generic_List_object___get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar24,iVar15,
                                 (MethodInfo_395CF20 *)
                                 MethodInfo_System_Collections_Generic_List_NCommand_get_Item);
            if (command == (ExitGames_Client_Photon_NCommand_o *)0x0) {
              ThrowNullReferenceException();
            }
            pSVar8 = (__this->fields).watch;
            if (pSVar8 == (System_Diagnostics_Stopwatch_o *)0x0) {
              ThrowNullReferenceException();
            }
            uVar23 = (command->fields).roundTripTimeout + (command->fields).commandSentTime;
            iVar17 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar8,(MethodInfo *)0x0);
            if ((int)uVar23 < (int)iVar17) {
              in_RCX = (__this->fields).photonPeer;
              if (in_RCX == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
                ThrowNullReferenceException();
              }
              iVar26 = (in_RCX->fields).SequenceDeltaLimitResends;
              if (0 < iVar26) {
                bVar4 = (command->fields).commandChannelID;
                pEVar9 = (__this->fields).channelArray;
                if (bVar4 == 0xff) {
                  if (pEVar9 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) goto label_05755577;
                  iVar5 = (int)pEVar9->max_length;
                  if (iVar5 == 0) goto label_0575557c;
                  pEVar10 = pEVar9->m_Items[iVar5 + -1];
                }
                else {
                  if (pEVar9 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) {
label_05755577:
                    ThrowNullReferenceException();
                  }
                  if ((uint)pEVar9->max_length <= (uint)bVar4) {
label_0575557c:
                    ThrowIndexOutOfRangeException();
                  }
                  pEVar10 = pEVar9->m_Items[bVar4];
                }
                if (pEVar10 == (ExitGames_Client_Photon_EnetChannel_o *)0x0) {
                  ThrowNullReferenceException();
                }
                if (iVar26 < (command->fields).reliableSequenceNumber - (pEVar10->fields).highestReceivedAck)
                goto label_05754ff7;
              }
              if (4 < *(byte *)&((_union_14 *)&(in_RCX->fields).DebugOut)->genericMethod) {
                pIVar21 = (Il2CppObject *)(in_RCX->fields)._Listener_k__BackingField;
                uStack_50 = uVar27;
                args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,7);
                if (args == (System_Object_array *)0x0) {
                  ThrowNullReferenceException();
                }
                pIVar18 = il2cpp_vm_Object_IsInst
                                    ((Il2CppObject *)command,(((args->obj).klass)->_1).element_class);
                if (pIVar18 == (Il2CppObject *)0x0) {
                  pIVar21 = il2cpp_codegen_get_array_type_mismatch_exception();
                  il2cpp_codegen_raise_exception(pIVar21,(MethodInfo *)0x0);
                }
                if ((int)args->max_length == 0) {
                  ThrowIndexOutOfRangeException();
                }
                args->m_Items[0] = (Il2CppObject *)command;
                Il2CppCodeGenWriteBarrier(args->m_Items);
                aiStack_74[0] = (command->fields).roundTripTimeout;
                pIVar18 = il2cpp_vm_Object_Box(g_data_07556710,aiStack_74);
                if ((pIVar18 != (Il2CppObject *)0x0) &&
                   (pIVar19 = il2cpp_vm_Object_IsInst(pIVar18,(((args->obj).klass)->_1).element_class),
                   pIVar19 == (Il2CppObject *)0x0)) {
                  pIVar21 = il2cpp_codegen_get_array_type_mismatch_exception();
                  il2cpp_codegen_raise_exception(pIVar21,(MethodInfo *)0x0);
                }
                if ((args->max_length & 0xfffffffe) == 0) {
                  ThrowIndexOutOfRangeException();
                }
                args->m_Items[1] = pIVar18;
                Il2CppCodeGenWriteBarrier(args->m_Items + 1);
                pSVar8 = (__this->fields).watch;
                if (pSVar8 == (System_Diagnostics_Stopwatch_o *)0x0) {
                  ThrowNullReferenceException();
                }
                iVar17 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar8,(MethodInfo *)0x0);
                uStack_78 = (undefined4)iVar17;
                pIVar18 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_78);
                if ((pIVar18 != (Il2CppObject *)0x0) &&
                   (pIVar19 = il2cpp_vm_Object_IsInst(pIVar18,(((args->obj).klass)->_1).element_class),
                   pIVar19 == (Il2CppObject *)0x0)) {
                  pIVar21 = il2cpp_codegen_get_array_type_mismatch_exception();
                  il2cpp_codegen_raise_exception(pIVar21,(MethodInfo *)0x0);
                }
                if ((uint)args->max_length < 3) {
                  ThrowIndexOutOfRangeException();
                }
                args->m_Items[2] = pIVar18;
                Il2CppCodeGenWriteBarrier(args->m_Items + 2);
                iStack_7c = (command->fields).commandSentTime;
                pIVar18 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_7c);
                if ((pIVar18 != (Il2CppObject *)0x0) &&
                   (pIVar19 = il2cpp_vm_Object_IsInst(pIVar18,(((args->obj).klass)->_1).element_class),
                   pIVar19 == (Il2CppObject *)0x0)) {
                  pIVar21 = il2cpp_codegen_get_array_type_mismatch_exception();
                  il2cpp_codegen_raise_exception(pIVar21,(MethodInfo *)0x0);
                }
                if ((args->max_length & 0xfffffffc) == 0) {
                  ThrowIndexOutOfRangeException();
                }
                args->m_Items[3] = pIVar18;
                Il2CppCodeGenWriteBarrier(args->m_Items + 3);
                iStack_80 = (__this->fields).roundTripTime;
                pIVar18 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_80);
                if ((pIVar18 != (Il2CppObject *)0x0) &&
                   (pIVar19 = il2cpp_vm_Object_IsInst(pIVar18,(((args->obj).klass)->_1).element_class),
                   pIVar19 == (Il2CppObject *)0x0)) {
                  pIVar21 = il2cpp_codegen_get_array_type_mismatch_exception();
                  il2cpp_codegen_raise_exception(pIVar21,(MethodInfo *)0x0);
                }
                if ((uint)args->max_length < 5) {
                  ThrowIndexOutOfRangeException();
                }
                args->m_Items[4] = pIVar18;
                Il2CppCodeGenWriteBarrier(args->m_Items + 4);
                iStack_84 = (__this->fields).roundTripTimeVariance;
                pIVar18 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_84);
                if ((pIVar18 != (Il2CppObject *)0x0) &&
                   (pIVar19 = il2cpp_vm_Object_IsInst(pIVar18,(((args->obj).klass)->_1).element_class),
                   pIVar19 == (Il2CppObject *)0x0)) {
                  pIVar21 = il2cpp_codegen_get_array_type_mismatch_exception();
                  il2cpp_codegen_raise_exception(pIVar21,(MethodInfo *)0x0);
                }
                if ((uint)args->max_length < 6) {
                  ThrowIndexOutOfRangeException();
                }
                args->m_Items[5] = pIVar18;
                Il2CppCodeGenWriteBarrier(args->m_Items + 5);
                pSVar8 = (__this->fields).watch;
                if (pSVar8 == (System_Diagnostics_Stopwatch_o *)0x0) {
                  ThrowNullReferenceException();
                }
                iVar17 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar8,(MethodInfo *)0x0);
                iStack_88 = (int)iVar17 - (__this->fields).timestampOfLastReceive;
                pIVar18 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_88);
                if ((pIVar18 != (Il2CppObject *)0x0) &&
                   (pIVar19 = il2cpp_vm_Object_IsInst(pIVar18,(((args->obj).klass)->_1).element_class),
                   pIVar19 == (Il2CppObject *)0x0)) {
                  pIVar21 = il2cpp_codegen_get_array_type_mismatch_exception();
                  il2cpp_codegen_raise_exception(pIVar21,(MethodInfo *)0x0);
                }
                if ((uint)args->max_length < 7) {
                  ThrowIndexOutOfRangeException();
                }
                args->m_Items[6] = pIVar18;
                Il2CppCodeGenWriteBarrier(args->m_Items + 6);
                message = System_String__Format_5302cf0("Resending: {0}. times out after: {1} sent: {3} now: {2} rtt/var: {4}/{5} last recv: {6}",args,(MethodInfo *)0x0);
                uVar27 = uStack_50;
                if (pIVar21 == (Il2CppObject *)0x0) {
                  ThrowNullReferenceException();
                }
                pIVar11 = pIVar21->klass;
                uVar22 = (ulong)(pIVar11->_2).interface_offsets_count;
                if (uVar22 != 0) {
                  pIVar12 = (pIVar11->_1).interfaceOffsets;
                  lVar25 = 0;
                  do {
                    if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)
                         ((long)&pIVar12->interfaceType + lVar25) ==
                        TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
                      pVVar20 = pIVar11->vtable + *(int *)((long)&pIVar12->offset + lVar25);
                      goto label_0575540d;
                    }
                    lVar25 = lVar25 + 0x10;
                  } while (uVar22 * 0x10 != lVar25);
                }
                pVVar20 = GetInterfaceInvokeDataFromVTableSlowPath
                                    (pIVar21,(Il2CppClass *)
                                             TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_0575540d:
                in_RCX = (ExitGames_Client_Photon_PhotonPeer_o *)pVVar20->method;
                (*pVVar20->methodPtr)(pIVar21,5,message,(MethodInfo *)in_RCX);
              }
              bVar14 = ExitGames_Client_Photon_EnetPeer__SerializeCommandToBuffer
                                 (__this,command,true,(MethodInfo *)in_RCX);
              if (!bVar14) {
                pEVar7 = (__this->fields).photonPeer;
                if (pEVar7 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
                  ThrowNullReferenceException();
                }
                iVar26 = (__this->fields).udpBufferIndex;
                iVar16 = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(pEVar7,(MethodInfo *)0x0)
                ;
                if (iVar26 - iVar16 < 0x50) {
                  uVar27 = (ulong)(uint)(__this->fields).timeoutInt;
                  goto label_05755467;
                }
              }
              piVar1 = &(__this->fields).reliableCommandsRepeated;
              *piVar1 = *piVar1 + 1;
            }
            else {
              iVar26 = (int)uVar27;
              uVar27 = uVar27 & 0xffffffff;
              if ((int)uVar23 < iVar26) {
                uVar27 = (ulong)uVar23;
              }
            }
label_05754ff7:
            iVar15 = iVar15 + 1;
            pSVar24 = (__this->fields).sentReliableCommands;
          } while (pSVar24 != (System_Collections_Generic_List_NCommand__o *)0x0);
        }
        ThrowNullReferenceException();
      }
    }
label_057554a1:
    if ((__this->fields).udpCommandCount == 0) {
      bVar14 = false;
    }
    else {
      pEVar7 = (__this->fields).photonPeer;
      if (pEVar7 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
        ThrowNullReferenceException();
      }
      bVar14 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar7,(MethodInfo *)0x0);
      if (bVar14) {
        pEVar7 = (__this->fields).photonPeer;
        if (pEVar7 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
          ThrowNullReferenceException();
        }
        pEVar13 = (pEVar7->fields)._TrafficStatsOutgoing_k__BackingField;
        if (pEVar13 == (ExitGames_Client_Photon_TrafficStats_o *)0x0) {
          ThrowNullReferenceException();
        }
        bVar4 = (__this->fields).udpCommandCount;
        in_RCX = (ExitGames_Client_Photon_PhotonPeer_o *)(ulong)bVar4;
        uVar2 = (pEVar13->fields)._TotalPacketCount_k__BackingField;
        uVar3 = (pEVar13->fields)._TotalCommandsInPackets_k__BackingField;
        (pEVar13->fields)._TotalPacketCount_k__BackingField = uVar2 + 1;
        (pEVar13->fields)._TotalCommandsInPackets_k__BackingField = (uint)bVar4 + uVar3;
      }
      ExitGames_Client_Photon_EnetPeer__SendData
                (__this,(__this->fields).udpBuffer,(__this->fields).udpBufferIndex,(MethodInfo *)in_RCX);
      bVar14 = 0 < iStack_9c;
    }
    if (bStack_9d != false) {
      System_Threading_Monitor__Exit(&pSStack_58->obj,(MethodInfo *)0x0);
    }
  }
  return bVar14;
}


// ExitGames.Client.Photon.EnetPeer$$SendOutgoingCommands
// il2cpp: bool ExitGames_Client_Photon_EnetPeer__SendOutgoingCommands (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x5755f50
// eh: try 0x57560b2..0x5756a5b -> pad 0x5756fd7 (+48 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5756ad5..0x5756b78 -> pad 0x5756c17 (+3 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5756b92..0x5756b99 -> pad 0x575707f catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5756bd0..0x5756bfd -> pad 0x5756c15 (+4 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x5756c38..0x5756ea1 -> pad 0x5756ea1 (+56 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5756ea7..0x5756eb1 -> pad 0x57570ff catch (...) [compiler noexcept guard]
// eh: try 0x5756ff6..0x5756ffb -> pad 0x5757000 catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5757006..0x5757010 -> pad 0x57570ff catch (...) [compiler noexcept guard]
// eh: try 0x5757063..0x5757068 -> pad 0x575706d catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5757073..0x575707d -> pad 0x57570ff catch (...) [compiler noexcept guard]
// eh: try 0x57570a7..0x57570ac -> pad 0x57570b1 catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57570b7..0x57570c1 -> pad 0x57570ff catch (...) [compiler noexcept guard]
// eh: try 0x57570db..0x57570e0 -> pad 0x57570e7 cleanup
// eh: try 0x57570ea..0x57570f7 -> pad 0x57570ff catch (...) [compiler noexcept guard]
// asm: 191 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575639d: jmp 0x5756d7c
// asm:   0x5756bcb: jmp 0x5756d2d
// asm:   0x5756c02: jmp 0x5756c17
// asm:   0x5756c04: jmp 0x5756c17
// asm:   0x5756c06: jmp 0x5756c17
// asm:   0x5756c08: jmp 0x5756c17
// asm:   0x5756c0a: jmp 0x5756c17
// asm:   0x5756c0c: mov qword ptr [rsp + 8], rbx
// asm:   0x5756c11: jmp 0x5756c17
// asm:   0x5756c13: jmp 0x5756c17
// asm:   0x5756c15: jmp 0x5756c17
// asm:   0x5756c17: mov rbx, rdx
// asm:   0x5756c1a: mov rbp, rax
// asm:   0x5756c1d: cmp ebx, 1
// asm:   0x5756c20: jne 0x5756ea7
// asm:   0x5756c26: mov rdi, rbp
// asm:   0x5756c29: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5756c2e: mov rbp, qword ptr [rax]
// asm:   0x5756c31: mov qword ptr [rsp + 0x78], rbp
// asm:   0x5756c36: xor ebx, ebx
// asm:   0x5756c38: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5756c3d: jmp 0x5756b86
// asm:   0x5756d28: jmp 0x57561b0
// asm:   0x5756d37: mov rdi, rbp
// asm:   0x5756d3a: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5756d62: mov rdi, r14
// asm:   0x5756d65: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5756d74: mov rdi, rbp
// asm:   0x5756d77: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5756e58: mov rdi, rbp
// asm:   0x5756e5b: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5756ea1: mov rbx, rdx
// asm:   0x5756ea4: mov rbp, rax
// asm:   0x5756ea7: lea rdi, [rsp + 0x78]
// asm:   0x5756eac: call 0x2fc82c0  ; il2cpp_runtime_helper_02fc82c0()
// asm:   0x5756eb1: jmp 0x575708b
// asm:   0x5756eb6: jmp 0x5757033
// asm:   0x5756ebb: jmp 0x5757033
// asm:   0x5756ec0: jmp 0x5757033
// asm:   0x5756ec5: jmp 0x5757033
// asm:   0x5756eca: jmp 0x5757033
// asm:   0x5756ecf: jmp 0x5757033
// asm:   0x5756ed4: jmp 0x5757046
// asm:   0x5756ed9: jmp 0x5757033
// asm:   0x5756ede: jmp 0x5757033
// asm:   0x5756ee3: jmp 0x5757033
// asm:   0x5756ee8: jmp 0x5757046
// asm:   0x5756eed: jmp 0x5757046
// asm:   0x5756ef2: jmp 0x5757046
// asm:   0x5756ef7: jmp 0x5757046
// asm:   0x5756efc: jmp 0x5757046
// asm:   0x5756f01: jmp 0x5757046
// asm:   0x5756f06: jmp 0x5757033
// asm:   0x5756f0b: jmp 0x5757033
// asm:   0x5756f10: jmp 0x5757046
// asm:   0x5756f15: jmp 0x5757046
// asm:   0x5756f1a: jmp 0x5757046
// asm:   0x5756f1f: jmp 0x5757033
// asm:   0x5756f24: jmp 0x5757033
// asm:   0x5756f29: jmp 0x5757046
// asm:   0x5756f2e: jmp 0x5757033
// asm:   0x5756f33: jmp 0x5757046
// asm:   0x5756f38: jmp 0x5757046
// asm:   0x5756f3d: jmp 0x5757046
// asm:   0x5756f42: jmp 0x5757033
// asm:   0x5756f47: jmp 0x5757033
// asm:   0x5756f4c: jmp 0x5757033
// asm:   0x5756f51: jmp 0x5757033
// asm:   0x5756f56: jmp 0x5757033
// asm:   0x5756f5b: jmp 0x5757046
// asm:   0x5756f60: jmp 0x5757046
// asm:   0x5756f65: jmp 0x5757046
// asm:   0x5756f6a: jmp 0x5757046
// asm:   0x5756f6f: jmp 0x5757046
// asm:   0x5756f74: jmp 0x5757046
// asm:   0x5756f79: jmp 0x5757046
// asm:   0x5756f7e: jmp 0x5757046
// asm:   0x5756f83: jmp 0x5757033
// asm:   0x5756f88: jmp 0x5757085
// asm:   0x5756f8d: mov rbx, rdx
// asm:   0x5756f90: mov rbp, rax
// asm:   0x5756f93: xor eax, eax
// asm:   0x5756f95: mov qword ptr [rsp + 8], rax
// asm:   0x5756f9a: jmp 0x5756fdf
// asm:   0x5756f9c: jmp 0x5757033
// asm:   0x5756fa1: jmp 0x5757046
// asm:   0x5756fa6: jmp 0x5757046
// asm:   0x5756fab: jmp 0x5757046
// asm:   0x5756fb0: jmp 0x5757046
// asm:   0x5756fb5: jmp 0x5757046
// asm:   0x5756fba: jmp 0x5757046
// asm:   0x5756fbf: jmp 0x5757046
// asm:   0x5756fc4: jmp 0x5757033
// asm:   0x5756fc6: jmp 0x5757046
// asm:   0x5756fc8: jmp 0x5757046
// asm:   0x5756fca: xor ecx, ecx
// asm:   0x5756fcc: mov qword ptr [rsp + 8], rcx
// asm:   0x5756fd1: jmp 0x5756fd9
// asm:   0x5756fd3: jmp 0x5756fd9
// asm:   0x5756fd5: jmp 0x5756fd9
// asm:   0x5756fd7: jmp 0x5757033
// asm:   0x5756fd9: mov rbx, rdx
// asm:   0x5756fdc: mov rbp, rax
// asm:   0x5756fdf: cmp ebx, 1
// asm:   0x5756fe2: jne 0x5757006
// asm:   0x5756fe4: mov rdi, rbp
// asm:   0x5756fe7: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5756fec: mov rbp, qword ptr [rax]
// asm:   0x5756fef: mov qword ptr [rsp + 0x20], rbp
// asm:   0x5756ff4: xor ebx, ebx
// asm:   0x5756ff6: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5756ffb: jmp 0x57561d0
// asm:   0x5757000: mov rbx, rdx
// asm:   0x5757003: mov rbp, rax
// asm:   0x5757006: lea rdi, [rsp + 0x20]
// asm:   0x575700b: call 0x2fc8260  ; il2cpp_runtime_helper_02fc8260()
// asm:   0x5757010: jmp 0x57570c1
// asm:   0x5757015: jmp 0x5757046
// asm:   0x5757017: jmp 0x5757046
// asm:   0x5757019: jmp 0x5757046
// asm:   0x575701b: jmp 0x5757046
// asm:   0x575701d: jmp 0x5757046
// asm:   0x575701f: jmp 0x5757046
// asm:   0x5757021: jmp 0x5757046
// asm:   0x5757023: jmp 0x5757033
// asm:   0x5757025: jmp 0x5757046
// asm:   0x5757027: jmp 0x5757046
// asm:   0x5757029: jmp 0x5757046
// asm:   0x575702b: jmp 0x5757046
// asm:   0x575702d: jmp 0x5757046
// asm:   0x575702f: jmp 0x5757033
// asm:   0x5757031: jmp 0x5757046
// asm:   0x5757033: mov rbx, rdx
// asm:   0x5757036: mov rbp, rax
// asm:   0x5757039: jmp 0x57570c1
// asm:   0x575703e: jmp 0x5757046
// asm:   0x5757040: jmp 0x5757046
// asm:   0x5757042: jmp 0x5757046
// asm:   0x5757044: jmp 0x5757046
// asm:   0x5757046: mov rbx, rdx
// asm:   0x5757049: mov rbp, rax
// asm:   0x575704c: cmp ebx, 1
// asm:   0x575704f: jne 0x5757073
// asm:   0x5757051: mov rdi, rbp
// asm:   0x5757054: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5757059: mov rbp, qword ptr [rax]
// asm:   0x575705c: mov qword ptr [rsp + 0x20], rbp
// asm:   0x5757061: xor ebx, ebx
// asm:   0x5757063: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5757068: jmp 0x57568f1
// asm:   0x575706d: mov rbx, rdx
// asm:   0x5757070: mov rbp, rax
// asm:   0x5757073: lea rdi, [rsp + 0x20]
// asm:   0x5757078: call 0x2fc8290  ; il2cpp_runtime_helper_02fc8290()
// asm:   0x575707d: jmp 0x57570c1
// asm:   0x575707f: jmp 0x5757085
// asm:   0x5757081: jmp 0x5757085
// asm:   0x5757083: jmp 0x5757085
// asm:   0x5757085: mov rbx, rdx
// asm:   0x5757088: mov rbp, rax
// asm:   0x575708b: cmp ebx, 1
// asm:   0x575708e: jne 0x57570b7
// asm:   0x5757090: mov rdi, rbp
// asm:   0x5757093: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5757098: mov rcx, qword ptr [rax]
// asm:   0x575709b: mov qword ptr [rsp + 0x18], rcx
// asm:   0x57570a0: mov qword ptr [rsp + 0x20], rcx
// asm:   0x57570a5: xor ebx, ebx
// asm:   0x57570a7: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57570ac: jmp 0x5756c47
// asm:   0x57570b1: mov rbx, rdx
// asm:   0x57570b4: mov rbp, rax
// asm:   0x57570b7: lea rdi, [rsp + 0x20]
// asm:   0x57570bc: call 0x2fc82f0  ; il2cpp_runtime_helper_02fc82f0()
// asm:   0x57570c1: cmp ebx, 1
// asm:   0x57570c4: jne 0x57570ea
// asm:   0x57570c6: mov rdi, rbp
// asm:   0x57570c9: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57570ce: mov r14, qword ptr [rax]
// asm:   0x57570d1: mov qword ptr [rsp + 0x90], r14
// asm:   0x57570d9: xor ebx, ebx
// asm:   0x57570db: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57570e0: xor ebp, ebp
// asm:   0x57570e2: jmp 0x5756cff
// asm:   0x57570e7: mov rbp, rax
// asm:   0x57570ea: lea rdi, [rsp + 0x90]
// asm:   0x57570f2: call 0x2fc8320  ; il2cpp_runtime_helper_02fc8320()
// asm:   0x57570f7: mov rdi, rbp
// asm:   0x57570fa: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57570ff: mov rdi, rax
// asm:   0x5757102: call 0x2ab61e0  ; __clang_call_terminate()

bool ExitGames_Client_Photon_EnetPeer__SendOutgoingCommands
               (ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar3;
  System_Diagnostics_Stopwatch_o *pSVar4;
  ExitGames_Client_Photon_StreamBuffer_o *__this_00;
  ExitGames_Client_Photon_EnetChannel_o *pEVar5;
  Il2CppClass *pIVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  ExitGames_Client_Photon_IPhotonPeerListener_o *pEVar8;
  ExitGames_Client_Photon_NCommandPool_o *pEVar9;
  ExitGames_Client_Photon_TrafficStats_o *pEVar10;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar11;
  System_Collections_Generic_Queue_NCommand__o *__this_01;
  bool bVar12;
  int iVar13;
  int32_t iVar14;
  int32_t iVar15;
  int64_t iVar16;
  undefined4 extraout_var;
  ExitGames_Client_Photon_NCommand_o *pEVar17;
  System_Object_array *args;
  Il2CppObject *pIVar18;
  Il2CppObject *pIVar19;
  System_String_o *pSVar20;
  VirtualInvokeData *pVVar21;
  System_String_array *values;
  ExitGames_Client_Photon_EnetChannel_array *pEVar22;
  byte bVar23;
  ExitGames_Client_Photon_PhotonPeer_o *in_RCX;
  ulong uVar24;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  MethodInfo *extraout_RDX_02;
  MethodInfo *extraout_RDX_03;
  MethodInfo *method_03;
  int iVar25;
  uint uVar26;
  ExitGames_Client_Photon_NCommand_o *pEVar27;
  MethodInfo *pMVar28;
  System_Collections_Generic_List_NCommand__o *pSVar29;
  long lVar30;
  MethodInfo *in_R9;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar31;
  bool bStack_d5;
  undefined1 auStack_d4 [2];
  undefined1 uStack_d2;
  bool bStack_d1;
  ulong uStack_d0;
  int32_t iStack_c4;
  Il2CppObject *pIStack_c0;
  undefined8 uStack_b8;
  ExitGames_Client_Photon_NCommand_o *pEStack_b0;
  ExitGames_Client_Photon_EnetChannel_array **ppEStack_a8;
  ExitGames_Client_Photon_EnetChannel_o *pEStack_a0;
  ExitGames_Client_Photon_EnetChannel_array *pEStack_98;
  ExitGames_Client_Photon_EnetChannel_array *pEStack_90;
  ExitGames_Client_Photon_EnetChannel_array *pEStack_88;
  System_Byte_array *pSStack_80;
  int iStack_74;
  int32_t iStack_70;
  int32_t iStack_6c;
  int32_t iStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  bool *pbStack_58;
  ExitGames_Client_Photon_EnetChannel_o **ppEStack_50;
  undefined8 uStack_48;
  bool *pbStack_40;
  System_Byte_array **ppSStack_38;
  
  if (Il2CppMethodInitialized_075448e9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Convert);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_NCommand_get_Count)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_NCommand_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_NCommand_Peek);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_NCommand_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Timeout-disconnect! Command: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Resending: {0}. times out after: {1} sent: {3} now: {2} rtt/var: {4}/{5} last recv: {6}");
    il2cpp_codegen_initialize_runtime_metadata(&" challenge: ");
    il2cpp_codegen_initialize_runtime_metadata(&" now: ");
    Il2CppMethodInitialized_075448e9 = '\x01';
  }
  pSStack_80 = (System_Byte_array *)0x0;
  bStack_d1 = false;
  pEStack_88 = (ExitGames_Client_Photon_EnetChannel_array *)0x0;
  uStack_d2 = 0;
  pEStack_90 = (ExitGames_Client_Photon_EnetChannel_array *)0x0;
  auStack_d4[1] = '\0';
  iStack_c4 = 0;
  pEStack_98 = (ExitGames_Client_Photon_EnetChannel_array *)0x0;
  auStack_d4[0] = '\0';
  pEStack_a0 = (ExitGames_Client_Photon_EnetChannel_o *)0x0;
  bStack_d5 = false;
  if ((__this->fields).peerConnectionState != 0) {
    pEVar3 = (__this->fields).PhotonSocket;
    if (pEVar3 == (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) {
      ThrowNullReferenceException();
    }
    if ((pEVar3->fields)._State_k__BackingField == 2) {
      pSStack_80 = (__this->fields).udpBuffer;
      bStack_d1 = false;
      uStack_48 = 0;
      pbStack_40 = &bStack_d1;
      ppSStack_38 = &pSStack_80;
      System_Threading_Monitor__Enter_552d580(&pSStack_80->obj,pbStack_40,(MethodInfo *)0x0);
      iVar13 = 5;
      if ((__this->fields).datagramEncryptedConnection == false) {
        pEVar31 = (__this->fields).photonPeer;
        if (pEVar31 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
          ThrowNullReferenceException();
        }
        bVar12 = ExitGames_Client_Photon_PhotonPeer__get_CrcEnabled(pEVar31,(MethodInfo *)0x0);
        iVar13 = (uint)bVar12 * 4 + 0xc;
      }
      (__this->fields).udpBufferIndex = iVar13;
      (__this->fields).udpCommandCount = 0;
      pSVar4 = (__this->fields).watch;
      if (pSVar4 == (System_Diagnostics_Stopwatch_o *)0x0) {
        ThrowNullReferenceException();
      }
      iVar16 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar4,(MethodInfo *)0x0);
      (__this->fields).timeLastSendOutgoing = (int32_t)iVar16;
      pEStack_88 = (ExitGames_Client_Photon_EnetChannel_array *)(__this->fields).outgoingAcknowledgementsPool;
      uStack_d2 = '\0';
      uStack_b8 = 0;
      pEStack_b0 = (ExitGames_Client_Photon_NCommand_o *)&uStack_d2;
      ppEStack_a8 = &pEStack_88;
      uStack_d0 = 0;
      System_Threading_Monitor__Enter_552d580((Il2CppObject *)pEStack_88,(bool *)pEStack_b0,(MethodInfo *)0x0)
      ;
      __this_00 = (__this->fields).outgoingAcknowledgementsPool;
      if (__this_00 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
        ThrowNullReferenceException();
      }
      pMVar28 = (MethodInfo *)0x0;
      iVar14 = ExitGames_Client_Photon_StreamBuffer__get_Length(__this_00,(MethodInfo *)0x0);
      if (iVar14 < 1) {
        uStack_d0 = 0;
      }
      else {
        iVar14 = ExitGames_Client_Photon_EnetPeer__SerializeAckToBuffer(__this,pMVar28);
        uStack_d0 = CONCAT44(extraout_var,iVar14);
        pSVar4 = (__this->fields).watch;
        if (pSVar4 == (System_Diagnostics_Stopwatch_o *)0x0) {
          ThrowNullReferenceException();
        }
        iVar16 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar4,(MethodInfo *)0x0);
        (__this->fields).timeLastSendAck = (int32_t)iVar16;
      }
      if (uStack_d2 != '\0') {
        System_Threading_Monitor__Exit(&pEStack_88->obj,(MethodInfo *)0x0);
      }
      pSVar4 = (__this->fields).watch;
      if (pSVar4 == (System_Diagnostics_Stopwatch_o *)0x0) {
        ThrowNullReferenceException();
      }
      pEVar17 = (ExitGames_Client_Photon_NCommand_o *)0x0;
      iVar16 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar4,(MethodInfo *)0x0);
      if ((__this->fields).timeoutInt < (int)iVar16) {
        pSVar29 = (__this->fields).sentReliableCommands;
        if (pSVar29 == (System_Collections_Generic_List_NCommand__o *)0x0) {
          ThrowNullReferenceException();
        }
        if (0 < (pSVar29->fields)._size) {
          pSVar4 = (__this->fields).watch;
          if (pSVar4 == (System_Diagnostics_Stopwatch_o *)0x0) {
            ThrowNullReferenceException();
          }
          iVar16 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar4,(MethodInfo *)0x0);
          pEStack_90 = (ExitGames_Client_Photon_EnetChannel_array *)(__this->fields).sentReliableCommands;
          auStack_d4[1] = '\0';
          uStack_b8 = 0;
          pEVar17 = (ExitGames_Client_Photon_NCommand_o *)(auStack_d4 + 1);
          ppEStack_a8 = &pEStack_90;
          pEStack_b0 = pEVar17;
          System_Threading_Monitor__Enter_552d580
                    ((Il2CppObject *)pEStack_90,(bool *)pEVar17,(MethodInfo *)0x0);
          pSVar29 = (__this->fields).sentReliableCommands;
          if (pSVar29 != (System_Collections_Generic_List_NCommand__o *)0x0) {
            iVar14 = (int)iVar16 + 100;
            iVar13 = 0;
            do {
              if ((pSVar29->fields)._size <= iVar13) {
label_057568e2:
                (__this->fields).timeoutInt = iVar14;
                uVar26 = 0x1c;
label_057568ef:
                if (auStack_d4[1] != '\0') {
                  pEVar17 = (ExitGames_Client_Photon_NCommand_o *)0x0;
                  System_Threading_Monitor__Exit(&pEStack_90->obj,(MethodInfo *)0x0);
                }
                if ((uVar26 == 0x1c) || (uVar26 == 0)) goto label_0575691a;
                goto label_05756cfa;
              }
              pEVar17 = System_Collections_Generic_List_object___get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar29,iVar13,
                                   (MethodInfo_395CF20 *)
                                   MethodInfo_System_Collections_Generic_List_NCommand_get_Item);
              if (pEVar17 == (ExitGames_Client_Photon_NCommand_o *)0x0) {
                ThrowNullReferenceException();
              }
              pSVar4 = (__this->fields).watch;
              if (pSVar4 == (System_Diagnostics_Stopwatch_o *)0x0) {
                ThrowNullReferenceException();
              }
              iVar25 = (pEVar17->fields).roundTripTimeout + (pEVar17->fields).commandSentTime;
              pEVar27 = (ExitGames_Client_Photon_NCommand_o *)0x0;
              iVar16 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar4,(MethodInfo *)0x0);
              if (iVar25 < (int)iVar16) {
                in_RCX = (__this->fields).photonPeer;
                if (in_RCX == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
                  ThrowNullReferenceException();
                }
                pMVar28 = extraout_RDX;
                if ((int)(uint)(pEVar17->fields).commandSentCount <= (in_RCX->fields).SentCountAllowance) {
                  pSVar4 = (__this->fields).watch;
                  if (pSVar4 == (System_Diagnostics_Stopwatch_o *)0x0) {
                    ThrowNullReferenceException();
                  }
                  iVar16 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar4,(MethodInfo *)0x0);
                  in_RCX = (__this->fields).photonPeer;
                  if ((int)iVar16 <= (pEVar17->fields).timeoutTime) {
                    if (in_RCX == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
                      ThrowNullReferenceException();
                    }
                    iVar25 = (in_RCX->fields).SequenceDeltaLimitResends;
                    if (0 < iVar25) {
                      bVar23 = (pEVar17->fields).commandChannelID;
                      pEVar22 = (__this->fields).channelArray;
                      if (bVar23 == 0xff) {
                        if (pEVar22 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) goto label_05756d86;
                        iVar2 = (int)pEVar22->max_length;
                        if (iVar2 == 0) goto label_05756d81;
                        pEVar5 = pEVar22->m_Items[iVar2 + -1];
                      }
                      else {
                        if (pEVar22 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) {
label_05756d86:
                          ThrowNullReferenceException();
                        }
                        if ((uint)pEVar22->max_length <= (uint)bVar23) {
label_05756d81:
                          ThrowIndexOutOfRangeException();
                        }
                        pEVar5 = pEVar22->m_Items[bVar23];
                      }
                      if (pEVar5 == (ExitGames_Client_Photon_EnetChannel_o *)0x0) {
                        ThrowNullReferenceException();
                      }
                      uVar26 = (pEVar17->fields).reliableSequenceNumber - (pEVar5->fields).highestReceivedAck;
                      pEVar27 = (ExitGames_Client_Photon_NCommand_o *)(ulong)uVar26;
                      if (iVar25 < (int)uVar26) goto label_057562b7;
                    }
                    if (4 < *(byte *)&((_union_14 *)&(in_RCX->fields).DebugOut)->genericMethod) {
                      pIVar19 = (Il2CppObject *)(in_RCX->fields)._Listener_k__BackingField;
                      args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,7);
                      if (args == (System_Object_array *)0x0) {
                        ThrowNullReferenceException();
                      }
                      pIVar18 = il2cpp_vm_Object_IsInst
                                          ((Il2CppObject *)pEVar17,(((args->obj).klass)->_1).element_class);
                      if (pIVar18 == (Il2CppObject *)0x0) {
                        pIVar19 = il2cpp_codegen_get_array_type_mismatch_exception();
                        il2cpp_codegen_raise_exception(pIVar19,(MethodInfo *)0x0);
                      }
                      if ((int)args->max_length == 0) {
                        ThrowIndexOutOfRangeException();
                      }
                      args->m_Items[0] = (Il2CppObject *)pEVar17;
                      Il2CppCodeGenWriteBarrier(args->m_Items);
                      uStack_60 = CONCAT44(uStack_60._4_4_,(pEVar17->fields).roundTripTimeout);
                      pIStack_c0 = pIVar19;
                      pIVar19 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_60);
                      if ((pIVar19 != (Il2CppObject *)0x0) &&
                         (pIVar18 = il2cpp_vm_Object_IsInst(pIVar19,(((args->obj).klass)->_1).element_class),
                         pIVar18 == (Il2CppObject *)0x0)) {
                        pIVar19 = il2cpp_codegen_get_array_type_mismatch_exception();
                        il2cpp_codegen_raise_exception(pIVar19,(MethodInfo *)0x0);
                      }
                      if ((args->max_length & 0xfffffffe) == 0) {
                        ThrowIndexOutOfRangeException();
                      }
                      args->m_Items[1] = pIVar19;
                      Il2CppCodeGenWriteBarrier(args->m_Items + 1);
                      pSVar4 = (__this->fields).watch;
                      if (pSVar4 == (System_Diagnostics_Stopwatch_o *)0x0) {
                        ThrowNullReferenceException();
                      }
                      iVar16 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar4,(MethodInfo *)0x0)
                      ;
                      uStack_64 = (undefined4)iVar16;
                      pIVar19 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_64);
                      if ((pIVar19 != (Il2CppObject *)0x0) &&
                         (pIVar18 = il2cpp_vm_Object_IsInst(pIVar19,(((args->obj).klass)->_1).element_class),
                         pIVar18 == (Il2CppObject *)0x0)) {
                        pIVar19 = il2cpp_codegen_get_array_type_mismatch_exception();
                        il2cpp_codegen_raise_exception(pIVar19,(MethodInfo *)0x0);
                      }
                      if ((uint)args->max_length < 3) {
                        ThrowIndexOutOfRangeException();
                      }
                      args->m_Items[2] = pIVar19;
                      Il2CppCodeGenWriteBarrier(args->m_Items + 2);
                      iStack_68 = (pEVar17->fields).commandSentTime;
                      pIVar19 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_68);
                      if ((pIVar19 != (Il2CppObject *)0x0) &&
                         (pIVar18 = il2cpp_vm_Object_IsInst(pIVar19,(((args->obj).klass)->_1).element_class),
                         pIVar18 == (Il2CppObject *)0x0)) {
                        pIVar19 = il2cpp_codegen_get_array_type_mismatch_exception();
                        il2cpp_codegen_raise_exception(pIVar19,(MethodInfo *)0x0);
                      }
                      if ((args->max_length & 0xfffffffc) == 0) {
                        ThrowIndexOutOfRangeException();
                      }
                      args->m_Items[3] = pIVar19;
                      Il2CppCodeGenWriteBarrier(args->m_Items + 3);
                      iStack_6c = (__this->fields).roundTripTime;
                      pIVar19 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_6c);
                      if ((pIVar19 != (Il2CppObject *)0x0) &&
                         (pIVar18 = il2cpp_vm_Object_IsInst(pIVar19,(((args->obj).klass)->_1).element_class),
                         pIVar18 == (Il2CppObject *)0x0)) {
                        pIVar19 = il2cpp_codegen_get_array_type_mismatch_exception();
                        il2cpp_codegen_raise_exception(pIVar19,(MethodInfo *)0x0);
                      }
                      if ((uint)args->max_length < 5) {
                        ThrowIndexOutOfRangeException();
                      }
                      args->m_Items[4] = pIVar19;
                      Il2CppCodeGenWriteBarrier(args->m_Items + 4);
                      iStack_70 = (__this->fields).roundTripTimeVariance;
                      pIVar19 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_70);
                      if ((pIVar19 != (Il2CppObject *)0x0) &&
                         (pIVar18 = il2cpp_vm_Object_IsInst(pIVar19,(((args->obj).klass)->_1).element_class),
                         pIVar18 == (Il2CppObject *)0x0)) {
                        pIVar19 = il2cpp_codegen_get_array_type_mismatch_exception();
                        il2cpp_codegen_raise_exception(pIVar19,(MethodInfo *)0x0);
                      }
                      if ((uint)args->max_length < 6) {
                        ThrowIndexOutOfRangeException();
                      }
                      args->m_Items[5] = pIVar19;
                      Il2CppCodeGenWriteBarrier(args->m_Items + 5);
                      pSVar4 = (__this->fields).watch;
                      if (pSVar4 == (System_Diagnostics_Stopwatch_o *)0x0) {
                        ThrowNullReferenceException();
                      }
                      iVar16 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar4,(MethodInfo *)0x0)
                      ;
                      iStack_74 = (int)iVar16 - (__this->fields).timestampOfLastReceive;
                      pIVar19 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_74);
                      if ((pIVar19 != (Il2CppObject *)0x0) &&
                         (pIVar18 = il2cpp_vm_Object_IsInst(pIVar19,(((args->obj).klass)->_1).element_class),
                         pIVar18 == (Il2CppObject *)0x0)) {
                        pIVar19 = il2cpp_codegen_get_array_type_mismatch_exception();
                        il2cpp_codegen_raise_exception(pIVar19,(MethodInfo *)0x0);
                      }
                      if ((uint)args->max_length < 7) {
                        ThrowIndexOutOfRangeException();
                      }
                      args->m_Items[6] = pIVar19;
                      Il2CppCodeGenWriteBarrier(args->m_Items + 6);
                      pSVar20 = System_String__Format_5302cf0("Resending: {0}. times out after: {1} sent: {3} now: {2} rtt/var: {4}/{5} last recv: {6}",args,(MethodInfo *)0x0);
                      pIVar19 = pIStack_c0;
                      if (pIStack_c0 == (Il2CppObject *)0x0) {
                        ThrowNullReferenceException();
                      }
                      pIVar6 = pIStack_c0->klass;
                      uVar24 = (ulong)(pIVar6->_2).interface_offsets_count;
                      if (uVar24 != 0) {
                        pIVar7 = (pIVar6->_1).interfaceOffsets;
                        lVar30 = 0;
                        do {
                          if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)
                               ((long)&pIVar7->interfaceType + lVar30) ==
                              TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
                            pVVar21 = pIVar6->vtable + *(int *)((long)&pIVar7->offset + lVar30);
                            goto label_0575670d;
                          }
                          lVar30 = lVar30 + 0x10;
                        } while (uVar24 * 0x10 != lVar30);
                      }
                      pVVar21 = GetInterfaceInvokeDataFromVTableSlowPath
                                          (pIStack_c0,
                                           (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener
                                           ,0);
label_0575670d:
                      in_RCX = (ExitGames_Client_Photon_PhotonPeer_o *)pVVar21->method;
                      (*pVVar21->methodPtr)(pIVar19,5,pSVar20,(MethodInfo *)in_RCX);
                    }
                    bVar12 = ExitGames_Client_Photon_EnetPeer__SerializeCommandToBuffer
                                       (__this,pEVar17,true,(MethodInfo *)in_RCX);
                    if (!bVar12) {
                      pEVar31 = (__this->fields).photonPeer;
                      if (pEVar31 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
                        ThrowNullReferenceException();
                      }
                      pEVar17 = (ExitGames_Client_Photon_NCommand_o *)0x0;
                      iVar15 = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit
                                         (pEVar31,(MethodInfo *)0x0);
                      if (iVar15 - (__this->fields).udpBufferIndex < 0x50) {
                        iVar14 = (__this->fields).timeoutInt;
                        goto label_057568e2;
                      }
                    }
                    piVar1 = &(__this->fields).reliableCommandsRepeated;
                    *piVar1 = *piVar1 + 1;
                    pEVar27 = pEVar17;
                    goto label_057562b7;
                  }
                  pMVar28 = extraout_RDX_00;
                  if (in_RCX == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
                    ThrowNullReferenceException();
                  }
                }
                if (1 < *(byte *)&((_union_14 *)&(in_RCX->fields).DebugOut)->genericMethod) {
                  pEVar8 = (in_RCX->fields)._Listener_k__BackingField;
                  values = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
                  if (values == (System_String_array *)0x0) {
                    ThrowNullReferenceException();
                  }
                  il2cpp_codegen_array_set_ref
                            ((System_Array_o *)values,0,(Il2CppObject *)"Timeout-disconnect! Command: ");
                  pSVar20 = (*(pEVar17->klass->vtable)._3_ToString.methodPtr)
                                      (pEVar17,(pEVar17->klass->vtable)._3_ToString.method);
                  il2cpp_codegen_array_set_ref((System_Array_o *)values,1,(Il2CppObject *)pSVar20);
                  pMVar28 = (MethodInfo *)0x2;
                  il2cpp_codegen_array_set_ref
                            ((System_Array_o *)values,2,(Il2CppObject *)" now: ");
                  iStack_c4 = ExitGames_Client_Photon_PeerBase__get_timeInt
                                        ((ExitGames_Client_Photon_PeerBase_o *)__this,pMVar28);
                  pSVar20 = System_Int32__ToString(&iStack_c4,(MethodInfo *)0x0);
                  il2cpp_codegen_array_set_ref((System_Array_o *)values,3,(Il2CppObject *)pSVar20);
                  il2cpp_codegen_array_set_ref
                            ((System_Array_o *)values,4,(Il2CppObject *)" challenge: ");
                  iVar14 = (__this->fields).challenge;
                  if ((TypeInfo_System_Convert->_2).cctor_finished_or_no_cctor == 0) {
                    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Convert);
                  }
                  pSVar20 = System_Convert__ToString_5426940(iVar14,0x10,(MethodInfo *)0x0);
                  il2cpp_codegen_array_set_ref((System_Array_o *)values,5,(Il2CppObject *)pSVar20);
                  pSVar20 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
                  if (pEVar8 == (ExitGames_Client_Photon_IPhotonPeerListener_o *)0x0) {
                    ThrowNullReferenceException();
                  }
                  in_RCX = (ExitGames_Client_Photon_PhotonPeer_o *)0x0;
                  il2cpp_runtime_helper_02fc8170(0,TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,pEVar8,2,pSVar20);
                  pMVar28 = extraout_RDX_01;
                }
                (__this->fields).peerConnectionState = 6;
                ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback
                          ((ExitGames_Client_Photon_PeerBase_o *)__this,0x410,pMVar28);
                (*(__this->klass->vtable)._11_Disconnect.methodPtr)
                          (__this,(__this->klass->vtable)._11_Disconnect.method);
                pEVar9 = (pEVar17->fields).returnPool;
                if (pEVar9 == (ExitGames_Client_Photon_NCommandPool_o *)0x0) {
                  ThrowNullReferenceException();
                }
                ExitGames_Client_Photon_NCommandPool__Release(pEVar9,pEVar17,method_00);
                uVar26 = 3;
                goto label_057568ef;
              }
              if (iVar25 < iVar14) {
                iVar14 = iVar25;
              }
label_057562b7:
              iVar13 = iVar13 + 1;
              pSVar29 = (__this->fields).sentReliableCommands;
              pEVar17 = pEVar27;
            } while (pSVar29 != (System_Collections_Generic_List_NCommand__o *)0x0);
          }
          ThrowNullReferenceException();
        }
      }
label_0575691a:
      if ((__this->fields).peerConnectionState == 3) {
        pEVar31 = (__this->fields).photonPeer;
        if (pEVar31 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
          ThrowNullReferenceException();
        }
        if (0 < (pEVar31->fields).TimePingInterval) {
          pSVar29 = (__this->fields).sentReliableCommands;
          if (pSVar29 == (System_Collections_Generic_List_NCommand__o *)0x0) {
            ThrowNullReferenceException();
          }
          if ((pSVar29->fields)._size == 0) {
            iVar14 = ExitGames_Client_Photon_PeerBase__get_timeInt
                               ((ExitGames_Client_Photon_PeerBase_o *)__this,(MethodInfo *)pEVar17);
            pEVar31 = (__this->fields).photonPeer;
            if (pEVar31 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
              ThrowNullReferenceException();
            }
            if ((pEVar31->fields).TimePingInterval < iVar14 - (__this->fields).timeLastAckReceive) {
              uVar26 = (__this->fields).udpBufferIndex + 0xc;
              pMVar28 = (MethodInfo *)(ulong)uVar26;
              iVar14 = ExitGames_Client_Photon_EnetPeer__CalculatePacketSize(__this,uVar26,method_01);
              iVar15 = ExitGames_Client_Photon_PeerBase__get_mtu
                                 ((ExitGames_Client_Photon_PeerBase_o *)__this,pMVar28);
              if (iVar14 <= iVar15) {
                pEVar9 = (__this->fields).nCommandPool;
                if (pEVar9 == (ExitGames_Client_Photon_NCommandPool_o *)0x0) {
                  ThrowNullReferenceException();
                }
                pEVar17 = ExitGames_Client_Photon_NCommandPool__Acquire_56516e0
                                    (pEVar9,__this,5,(ExitGames_Client_Photon_StreamBuffer_o *)0x0,0xff,in_R9)
                ;
                ExitGames_Client_Photon_EnetPeer__QueueOutgoingReliableCommand(__this,pEVar17,method_02);
                pEVar31 = (__this->fields).photonPeer;
                if (pEVar31 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
                  ThrowNullReferenceException();
                }
                bVar12 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled
                                   (pEVar31,(MethodInfo *)0x0);
                if (bVar12) {
                  pEVar31 = (__this->fields).photonPeer;
                  if (pEVar31 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
                    ThrowNullReferenceException();
                  }
                  if (pEVar17 == (ExitGames_Client_Photon_NCommand_o *)0x0) {
                    ThrowNullReferenceException();
                  }
                  pEVar10 = (pEVar31->fields)._TrafficStatsOutgoing_k__BackingField;
                  if (pEVar10 == (ExitGames_Client_Photon_TrafficStats_o *)0x0) {
                    ThrowNullReferenceException();
                  }
                  ExitGames_Client_Photon_TrafficStats__CountControlCommand
                            (pEVar10,(pEVar17->fields).Size,(MethodInfo *)0x0);
                }
              }
            }
          }
        }
      }
      pEStack_98 = (__this->fields).channelArray;
      auStack_d4[0] = '\0';
      uStack_b8 = 0;
      pEStack_b0 = (ExitGames_Client_Photon_NCommand_o *)auStack_d4;
      ppEStack_a8 = &pEStack_98;
      System_Threading_Monitor__Enter_552d580(&pEStack_98->obj,(bool *)pEStack_b0,(MethodInfo *)0x0);
      pEVar22 = (__this->fields).channelArray;
      if (pEVar22 != (ExitGames_Client_Photon_EnetChannel_array *)0x0) {
        pIStack_c0 = (Il2CppObject *)0x0;
        pEVar31 = (ExitGames_Client_Photon_PhotonPeer_o *)0x0;
        do {
          uVar26 = (uint)pEVar22->max_length;
          in_RCX = (ExitGames_Client_Photon_PhotonPeer_o *)(ulong)uVar26;
          if ((long)(int)uVar26 <= (long)pEVar31) {
            uVar26 = 0x2b;
label_05756c47:
            if (auStack_d4[0] != '\0') {
              System_Threading_Monitor__Exit(&pEStack_98->obj,(MethodInfo *)0x0);
            }
            if (pIStack_c0 != (Il2CppObject *)0x0) {
              il2cpp_codegen_rethrow();
            }
            if (((uVar26 == 0x2b) || (uVar26 == 0)) && (uVar26 = 3, (__this->fields).udpCommandCount != 0)) {
              pEVar31 = (__this->fields).photonPeer;
              if (pEVar31 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
                ThrowNullReferenceException();
              }
              bVar12 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar31,(MethodInfo *)0x0);
              if (bVar12) {
                pEVar31 = (__this->fields).photonPeer;
                if (pEVar31 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
                  ThrowNullReferenceException();
                }
                pEVar10 = (pEVar31->fields)._TrafficStatsOutgoing_k__BackingField;
                if (pEVar10 == (ExitGames_Client_Photon_TrafficStats_o *)0x0) {
                  ThrowNullReferenceException();
                }
                iStack_c4 = (pEVar10->fields)._TotalPacketCount_k__BackingField;
                (pEVar10->fields)._TotalPacketCount_k__BackingField = iStack_c4 + 1;
                bVar23 = (__this->fields).udpCommandCount;
                in_RCX = (ExitGames_Client_Photon_PhotonPeer_o *)(ulong)bVar23;
                piVar1 = &(pEVar10->fields)._TotalCommandsInPackets_k__BackingField;
                *piVar1 = *piVar1 + (uint)bVar23;
              }
              ExitGames_Client_Photon_EnetPeer__SendData
                        (__this,(__this->fields).udpBuffer,(__this->fields).udpBufferIndex,
                         (MethodInfo *)in_RCX);
              bVar23 = (byte)in_RCX;
              bVar12 = 0 < (int)uStack_d0;
            }
            else {
label_05756cfa:
              bVar23 = (byte)in_RCX;
              bVar12 = false;
            }
            if (bStack_d1 != false) {
              System_Threading_Monitor__Exit(&pSStack_80->obj,(MethodInfo *)0x0);
            }
            if ((uVar26 != 3) && (uVar26 != 0)) goto label_057561b0;
            goto label_057561aa;
          }
          if (in_RCX <= pEVar31) {
            ThrowIndexOutOfRangeException();
          }
          pEVar5 = pEVar22->m_Items[(long)pEVar31];
          bStack_d5 = false;
          uStack_60 = 0;
          ppEStack_50 = &pEStack_a0;
          pEStack_a0 = pEVar5;
          pbStack_58 = &bStack_d5;
          System_Threading_Monitor__Enter_552d580((Il2CppObject *)pEVar5,&bStack_d5,(MethodInfo *)0x0);
          pEVar11 = (__this->fields).photonPeer;
          if (pEVar11 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
            ThrowNullReferenceException();
          }
          pMVar28 = extraout_RDX_02;
          if ((pEVar11->fields).SequenceDeltaLimitSends < 1) {
            if (pEVar5 == (ExitGames_Client_Photon_EnetChannel_o *)0x0) {
              ThrowNullReferenceException();
            }
label_05756b59:
            iVar14 = ExitGames_Client_Photon_EnetPeer__SerializeToBuffer
                               (__this,(pEVar5->fields).outgoingReliableCommandsList,pMVar28);
            iVar13 = (int)uStack_d0;
            iVar15 = ExitGames_Client_Photon_EnetPeer__SerializeToBuffer
                               (__this,(pEVar5->fields).outgoingUnreliableCommandsList,method_03);
            uStack_d0 = (ulong)(uint)(iVar13 + iVar14 + iVar15);
            uVar26 = 0x2a;
          }
          else {
            if (pEVar5 == (ExitGames_Client_Photon_EnetChannel_o *)0x0) {
              ThrowNullReferenceException();
            }
            __this_01 = (pEVar5->fields).outgoingReliableCommandsList;
            if (__this_01 == (System_Collections_Generic_Queue_NCommand__o *)0x0) {
              ThrowNullReferenceException();
            }
            if (((__this_01->fields)._size < 1) ||
               (pEVar17 = System_Collections_Generic_Queue_object___Peek
                                    ((System_Collections_Generic_Queue_T__o *)__this_01,
                                     (MethodInfo_3E74160 *)
                                     MethodInfo_System_Collections_Generic_Queue_NCommand_Peek),
               pMVar28 = extraout_RDX_03, pEVar17 == (ExitGames_Client_Photon_NCommand_o *)0x0))
            goto label_05756b59;
            in_RCX = (__this->fields).photonPeer;
            if (in_RCX == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
              ThrowNullReferenceException();
            }
            if ((pEVar17->fields).reliableSequenceNumber - (pEVar5->fields).highestReceivedAck <=
                (in_RCX->fields).SequenceDeltaLimitSends) goto label_05756b59;
            uVar26 = 0x29;
          }
          if (bStack_d5 != false) {
            System_Threading_Monitor__Exit((Il2CppObject *)pEStack_a0,(MethodInfo *)0x0);
          }
          if ((0x2a < uVar26) || ((0x60000000001U >> (ulong)uVar26 & 1) == 0)) goto label_05756c47;
          pEVar31 = (ExitGames_Client_Photon_PhotonPeer_o *)((long)&pEVar31->klass + 1);
          pEVar22 = (__this->fields).channelArray;
        } while (pEVar22 != (ExitGames_Client_Photon_EnetChannel_array *)0x0);
      }
      ThrowNullReferenceException();
    }
  }
  bVar12 = false;
label_057561aa:
  bVar23 = bVar12;
label_057561b0:
  return (bool)(bVar23 & 1);
}


// ExitGames.Client.Photon.EnetPeer$$EnqueuePhotonMessage
// il2cpp: bool ExitGames_Client_Photon_EnetPeer__EnqueuePhotonMessage (ExitGames_Client_Photon_EnetPeer_o* __this, ExitGames_Client_Photon_StreamBuffer_o* opBytes, ExitGames_Client_Photon_SendOptions_o sendParams, const MethodInfo* method);
// 0x57572f0

bool ExitGames_Client_Photon_EnetPeer__EnqueuePhotonMessage
               (ExitGames_Client_Photon_EnetPeer_o *__this,ExitGames_Client_Photon_StreamBuffer_o *opBytes,
               ExitGames_Client_Photon_SendOptions_o sendParams,MethodInfo *method)

{
  uint8_t commandType;
  
  commandType = 7;
  if ((uint)sendParams.fields.DeliveryMode < 4) {
    commandType = (uint8_t)(0xe0b0607 >> ((char)sendParams.fields.DeliveryMode * '\b' & 0x1fU));
  }
  ExitGames_Client_Photon_EnetPeer__CreateAndEnqueueCommand
            (__this,commandType,opBytes,sendParams.fields.Channel,(MethodInfo *)opBytes);
  return true;
}


// ExitGames.Client.Photon.EnetPeer$$CreateAndEnqueueCommand
// il2cpp: bool ExitGames_Client_Photon_EnetPeer__CreateAndEnqueueCommand (ExitGames_Client_Photon_EnetPeer_o* __this, uint8_t commandType, ExitGames_Client_Photon_StreamBuffer_o* payload, uint8_t channelNumber, const MethodInfo* method);
// 0x5752ac0
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5752b1f: jmp 0x5752f16
// asm:   0x5752b59: mov rbp, qword ptr [rsp]
// asm:   0x5752b5d: test rbp, rbp
// asm:   0x5752b60: jne 0x5752b8c
// asm:   0x5752b62: jmp 0x5752bee
// asm:   0x5752db7: jmp 0x5752f11

bool ExitGames_Client_Photon_EnetPeer__CreateAndEnqueueCommand
               (ExitGames_Client_Photon_EnetPeer_o *__this,uint8_t commandType,
               ExitGames_Client_Photon_StreamBuffer_o *payload,uint8_t channelNumber,MethodInfo *method)

{
  int iVar1;
  ExitGames_Client_Photon_EnetChannel_array *pEVar2;
  ExitGames_Client_Photon_EnetChannel_o *pEVar3;
  ExitGames_Client_Photon_NCommandPool_o *pEVar4;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar5;
  ExitGames_Client_Photon_TrafficStats_o *pEVar6;
  ExitGames_Client_Photon_TrafficStatsGameLevel_o *pEVar7;
  bool bVar8;
  int iVar9;
  int32_t iVar10;
  int iVar11;
  ExitGames_Client_Photon_NCommand_o *pEVar12;
  int32_t *piVar13;
  System_Byte_array *buffer;
  ExitGames_Client_Photon_StreamBuffer_o *__this_00;
  uint8_t commandType_00;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  undefined7 in_register_00000031;
  MethodInfo *pMVar14;
  ExitGames_Client_Photon_PeerBase_c *method_03;
  MethodInfo *in_R9;
  int srcOffset;
  int iVar15;
  
  pMVar14 = (MethodInfo *)CONCAT71(in_register_00000031,commandType);
  if (Il2CppMethodInitialized_075448ea == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    il2cpp_codegen_initialize_runtime_metadata(&"Value of currentFragmentSize should not be 0. Corrected to 1000.");
    Il2CppMethodInitialized_075448ea = '\x01';
  }
  pEVar2 = (__this->fields).channelArray;
  if (channelNumber == 0xff) {
    if (pEVar2 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) goto label_05752f11;
    iVar9 = (int)pEVar2->max_length;
    if (iVar9 == 0) goto label_05752f16;
    method_00 = (MethodInfo *)(long)(iVar9 + -1);
  }
  else {
    if (pEVar2 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) goto label_05752f11;
    method_00 = (MethodInfo *)(ulong)channelNumber;
    if ((uint)pEVar2->max_length <= (uint)channelNumber) {
label_05752f16:
      ThrowIndexOutOfRangeException();
    }
  }
  pEVar3 = pEVar2->m_Items[(long)method_00];
  (__this->fields).ByteCountLastOperation = 0;
  iVar9 = ExitGames_Client_Photon_EnetPeer__GetFragmentLength(__this,pMVar14);
  if (iVar9 == 0) {
    ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn
              ((ExitGames_Client_Photon_PeerBase_o *)__this,2,"Value of currentFragmentSize should not be 0. Corrected to 1000.",method_00);
    iVar9 = 1000;
  }
  if ((payload == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) ||
     (iVar10 = ExitGames_Client_Photon_StreamBuffer__get_Length(payload,(MethodInfo *)0x0), iVar10 <= iVar9))
  {
    if ((pEVar3 == (ExitGames_Client_Photon_EnetChannel_o *)0x0) ||
       ((pEVar4 = (__this->fields).nCommandPool, pEVar4 == (ExitGames_Client_Photon_NCommandPool_o *)0x0 ||
        (pEVar12 = ExitGames_Client_Photon_NCommandPool__Acquire_56516e0
                             (pEVar4,__this,commandType,payload,(pEVar3->fields).ChannelNumber,in_R9),
        pEVar12 == (ExitGames_Client_Photon_NCommand_o *)0x0)))) goto label_05752f11;
    if (((pEVar12->fields).commandFlags & 1) == 0) {
      ExitGames_Client_Photon_EnetPeer__QueueOutgoingUnreliableCommand(__this,pEVar12,method_01);
      (__this->fields).ByteCountLastOperation = (pEVar12->fields).Size;
      pEVar5 = (__this->fields).photonPeer;
      if (pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05752f11;
      bVar8 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar5,(MethodInfo *)0x0);
      if (!bVar8) {
        return true;
      }
      pEVar5 = (__this->fields).photonPeer;
      if ((pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
         (pEVar6 = (pEVar5->fields)._TrafficStatsOutgoing_k__BackingField,
         pEVar6 == (ExitGames_Client_Photon_TrafficStats_o *)0x0)) goto label_05752f11;
      ExitGames_Client_Photon_TrafficStats__CountUnreliableOpCommand
                (pEVar6,(pEVar12->fields).Size,(MethodInfo *)0x0);
    }
    else {
      ExitGames_Client_Photon_EnetPeer__QueueOutgoingReliableCommand(__this,pEVar12,method_01);
      (__this->fields).ByteCountLastOperation = (pEVar12->fields).Size;
      pEVar5 = (__this->fields).photonPeer;
      if (pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05752f11;
      bVar8 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar5,(MethodInfo *)0x0);
      if (!bVar8) {
        return true;
      }
      pEVar5 = (__this->fields).photonPeer;
      if ((pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
         (pEVar6 = (pEVar5->fields)._TrafficStatsOutgoing_k__BackingField,
         pEVar6 == (ExitGames_Client_Photon_TrafficStats_o *)0x0)) goto label_05752f11;
      ExitGames_Client_Photon_TrafficStats__CountReliableOpCommand
                (pEVar6,(pEVar12->fields).Size,(MethodInfo *)0x0);
    }
    pEVar5 = (__this->fields).photonPeer;
    if ((pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
       (pEVar7 = (pEVar5->fields)._TrafficStatsGameLevel_k__BackingField,
       pEVar7 == (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0)) {
label_05752f11:
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_TrafficStatsGameLevel__CountOperation
              (pEVar7,(pEVar12->fields).Size,(MethodInfo *)0x0);
  }
  else {
    iVar10 = ExitGames_Client_Photon_StreamBuffer__get_Length(payload,(MethodInfo *)0x0);
    iVar11 = (iVar10 + iVar9 + -1) / iVar9;
    if ((commandType == 0xb) || (commandType == 0xe)) {
      if (pEVar3 == (ExitGames_Client_Photon_EnetChannel_o *)0x0) goto label_05752f11;
      piVar13 = &(pEVar3->fields).outgoingReliableUnsequencedNumber;
    }
    else {
      if (pEVar3 == (ExitGames_Client_Photon_EnetChannel_o *)0x0) goto label_05752f11;
      piVar13 = &(pEVar3->fields).outgoingReliableSequenceNumber;
    }
    iVar1 = *piVar13;
    iVar15 = 0;
    buffer = ExitGames_Client_Photon_StreamBuffer__GetBuffer(payload,(MethodInfo *)0x0);
    pMVar14 = (MethodInfo *)0x0;
    iVar10 = ExitGames_Client_Photon_StreamBuffer__get_Length(payload,(MethodInfo *)0x0);
    if (0 < iVar10) {
      commandType_00 = 0xf;
      if (commandType != 0xe && commandType != 0xb) {
        commandType_00 = 8;
      }
      srcOffset = 0;
      do {
        iVar10 = ExitGames_Client_Photon_StreamBuffer__get_Length(payload,(MethodInfo *)0x0);
        if (iVar10 - srcOffset < iVar9) {
          iVar10 = ExitGames_Client_Photon_StreamBuffer__get_Length(payload,(MethodInfo *)0x0);
          iVar9 = iVar10 - srcOffset;
          if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0)
          goto label_05752de2;
label_05752dad:
          __this_00 = ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet
                                ((MethodInfo *)TypeInfo_ExitGames_Client_Photon_PeerBase);
        }
        else {
          if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor != 0)
          goto label_05752dad;
label_05752de2:
          method_03 = TypeInfo_ExitGames_Client_Photon_PeerBase;
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
          __this_00 = ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet((MethodInfo *)method_03);
        }
        if (__this_00 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05752f11;
        ExitGames_Client_Photon_StreamBuffer__Write(__this_00,buffer,srcOffset,iVar9,(MethodInfo *)0x0);
        pEVar4 = (__this->fields).nCommandPool;
        if ((pEVar4 == (ExitGames_Client_Photon_NCommandPool_o *)0x0) ||
           (pEVar12 = ExitGames_Client_Photon_NCommandPool__Acquire_56516e0
                                (pEVar4,__this,commandType_00,__this_00,(pEVar3->fields).ChannelNumber,in_R9),
           pEVar12 == (ExitGames_Client_Photon_NCommand_o *)0x0)) goto label_05752f11;
        (pEVar12->fields).fragmentNumber = iVar15;
        (pEVar12->fields).startSequenceNumber = iVar1 + 1;
        (pEVar12->fields).fragmentCount = iVar11;
        iVar10 = ExitGames_Client_Photon_StreamBuffer__get_Length(payload,(MethodInfo *)0x0);
        (pEVar12->fields).totalLength = iVar10;
        (pEVar12->fields).fragmentOffset = srcOffset;
        ExitGames_Client_Photon_EnetPeer__QueueOutgoingReliableCommand(__this,pEVar12,method_02);
        piVar13 = &(__this->fields).ByteCountLastOperation;
        *piVar13 = *piVar13 + (pEVar12->fields).Size;
        pEVar5 = (__this->fields).photonPeer;
        if (pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05752f11;
        bVar8 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar5,(MethodInfo *)0x0);
        if (bVar8) {
          pEVar5 = (__this->fields).photonPeer;
          if ((pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
             (pEVar6 = (pEVar5->fields)._TrafficStatsOutgoing_k__BackingField,
             pEVar6 == (ExitGames_Client_Photon_TrafficStats_o *)0x0)) goto label_05752f11;
          ExitGames_Client_Photon_TrafficStats__CountFragmentOpCommand
                    (pEVar6,(pEVar12->fields).Size,(MethodInfo *)0x0);
          pEVar5 = (__this->fields).photonPeer;
          if ((pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
             (pEVar7 = (pEVar5->fields)._TrafficStatsGameLevel_k__BackingField,
             pEVar7 == (ExitGames_Client_Photon_TrafficStatsGameLevel_o *)0x0)) goto label_05752f11;
          ExitGames_Client_Photon_TrafficStatsGameLevel__CountOperation
                    (pEVar7,(pEVar12->fields).Size,(MethodInfo *)0x0);
        }
        iVar15 = iVar15 + 1;
        srcOffset = srcOffset + iVar9;
        pMVar14 = (MethodInfo *)0x0;
        iVar10 = ExitGames_Client_Photon_StreamBuffer__get_Length(payload,(MethodInfo *)0x0);
      } while (srcOffset < iVar10);
    }
    if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
    }
    ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut(payload,pMVar14);
  }
  return true;
}


// ExitGames.Client.Photon.EnetPeer$$SerializeAckToBuffer
// il2cpp: int32_t ExitGames_Client_Photon_EnetPeer__SerializeAckToBuffer (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x57557c0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5755904: jmp 0x5755a57
// asm:   0x57559a9: nop dword ptr [rax]

int32_t ExitGames_Client_Photon_EnetPeer__SerializeAckToBuffer
                  (ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint8_t *puVar2;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar3;
  Il2CppObject *obj;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  int32_t iVar6;
  int32_t iVar7;
  System_Byte_array *src;
  System_String_o *pSVar8;
  System_String_o *str3;
  VirtualInvokeData *pVVar9;
  ulong uVar10;
  MethodInfo *method_00;
  ExitGames_Client_Photon_StreamBuffer_o *pEVar11;
  long lVar12;
  int32_t local_28 [2];
  
  if (Il2CppMethodInitialized_075448eb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&"UDP package is full. Commands in Package: ");
    il2cpp_codegen_initialize_runtime_metadata(&". bytes left in queue: ");
    Il2CppMethodInitialized_075448eb = '\x01';
  }
  local_28[0] = 0;
  local_28[1] = 0;
  pEVar11 = (__this->fields).outgoingAcknowledgementsPool;
  if (pEVar11 != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ExitGames_Client_Photon_StreamBuffer__Seek(pEVar11,0,0,(MethodInfo *)0x0);
    pEVar11 = (__this->fields).outgoingAcknowledgementsPool;
    if (pEVar11 != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      while( true ) {
        iVar6 = ExitGames_Client_Photon_StreamBuffer__get_Position(pEVar11,(MethodInfo *)0x0);
        pEVar11 = (__this->fields).outgoingAcknowledgementsPool;
        if (pEVar11 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) break;
        iVar7 = ExitGames_Client_Photon_StreamBuffer__get_Length(pEVar11,(MethodInfo *)0x0);
        if (iVar7 < iVar6 + 0x14) goto label_057559ee;
        iVar6 = ExitGames_Client_Photon_EnetPeer__CalculatePacketSize
                          (__this,(__this->fields).udpBufferIndex + 0x14,method_00);
        pEVar3 = (__this->fields).photonPeer;
        if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) break;
        iVar7 = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(pEVar3,(MethodInfo *)0x0);
        if (iVar7 < iVar6) {
          pEVar3 = (__this->fields).photonPeer;
          if (pEVar3 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
            if ((pEVar3->fields).DebugOut < 5) goto label_057559ee;
            obj = (Il2CppObject *)(pEVar3->fields)._Listener_k__BackingField;
            pSVar8 = System_Byte__ToString(&(__this->fields).udpCommandCount,(MethodInfo *)0x0);
            pEVar11 = (__this->fields).outgoingAcknowledgementsPool;
            if (pEVar11 != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
              iVar6 = ExitGames_Client_Photon_StreamBuffer__get_Position(pEVar11,(MethodInfo *)0x0);
              local_28[0] = iVar6;
              str3 = System_Int32__ToString(local_28,(MethodInfo *)0x0);
              pSVar8 = System_String__Concat_5302810
                                 ("UDP package is full. Commands in Package: ",pSVar8,". bytes left in queue: ",str3,(MethodInfo *)0x0);
              if (obj != (Il2CppObject *)0x0) {
                pIVar4 = obj->klass;
                uVar10 = (ulong)(pIVar4->_2).interface_offsets_count;
                if (uVar10 == 0) goto label_057559bf;
                pIVar5 = (pIVar4->_1).interfaceOffsets;
                lVar12 = 0;
                goto label_057559b0;
              }
            }
          }
          break;
        }
        pEVar11 = (__this->fields).outgoingAcknowledgementsPool;
        if (pEVar11 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) break;
        src = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                        (pEVar11,0x14,local_28 + 1,(MethodInfo *)0x0);
        System_Buffer__BlockCopy
                  ((System_Array_o *)src,local_28[1],(System_Array_o *)(__this->fields).udpBuffer,
                   (__this->fields).udpBufferIndex,0x14,(MethodInfo *)0x0);
        piVar1 = &(__this->fields).udpBufferIndex;
        *piVar1 = *piVar1 + 0x14;
        puVar2 = &(__this->fields).udpCommandCount;
        *puVar2 = *puVar2 + 1;
        pEVar11 = (__this->fields).outgoingAcknowledgementsPool;
        if (pEVar11 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) break;
      }
    }
  }
  goto label_05755a57;
  while (lVar12 = lVar12 + 0x10, uVar10 * 0x10 != lVar12) {
label_057559b0:
    if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar5->interfaceType + lVar12) ==
        TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
      pVVar9 = pIVar4->vtable + *(int *)((long)&pIVar5->offset + lVar12);
      goto label_057559dd;
    }
  }
label_057559bf:
  pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                     (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057559dd:
  (*pVVar9->methodPtr)(obj,5,pSVar8,pVVar9->method);
label_057559ee:
  pEVar11 = (__this->fields).outgoingAcknowledgementsPool;
  if (pEVar11 != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ExitGames_Client_Photon_StreamBuffer__Compact(pEVar11,(MethodInfo *)0x0);
    pEVar11 = (__this->fields).outgoingAcknowledgementsPool;
    if (pEVar11 != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      iVar6 = ExitGames_Client_Photon_StreamBuffer__get_Length(pEVar11,(MethodInfo *)0x0);
      ExitGames_Client_Photon_StreamBuffer__set_Position(pEVar11,iVar6,(MethodInfo *)0x0);
      pEVar11 = (__this->fields).outgoingAcknowledgementsPool;
      if (pEVar11 != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
        iVar6 = ExitGames_Client_Photon_StreamBuffer__get_Length(pEVar11,(MethodInfo *)0x0);
        return iVar6 / 0x14;
      }
    }
  }
label_05755a57:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.EnetPeer$$SerializeToBuffer
// il2cpp: int32_t ExitGames_Client_Photon_EnetPeer__SerializeToBuffer (ExitGames_Client_Photon_EnetPeer_o* __this, System_Collections_Generic_Queue_NCommand__o* commandList, const MethodInfo* method);
// 0x5757130
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57571a9: lea r15, [rip + 0x1b44df0]  ; MethodInfo_System_Collections_Generic_Queue_NCommand_Peek
// asm:   0x57571b0: lea r12, [rip + 0x1b44dd9]  ; MethodInfo_System_Collections_Generic_Queue_NCommand_Dequeue
// asm:   0x57571b7: nop word ptr [rax + rax]
// asm:   0x57571ee: jmp 0x57572ce
// asm:   0x5757289: nop dword ptr [rax]

int32_t ExitGames_Client_Photon_EnetPeer__SerializeToBuffer
                  (ExitGames_Client_Photon_EnetPeer_o *__this,
                  System_Collections_Generic_Queue_NCommand__o *commandList,MethodInfo *method)

{
  int iVar1;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar2;
  Il2CppObject *obj;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  bool bVar5;
  undefined8 in_RAX;
  ExitGames_Client_Photon_NCommand_o *command;
  System_String_o *pSVar6;
  System_String_o *str3;
  VirtualInvokeData *pVVar7;
  MethodInfo *in_RCX;
  ulong uVar8;
  long lVar9;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_075448ec == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_NCommand_Dequeue);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_NCommand_Peek);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_NCommand_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&"UDP package is full. Commands in Package: ");
    il2cpp_codegen_initialize_runtime_metadata(&" commandList.Count: ");
    Il2CppMethodInitialized_075448ec = '\x01';
  }
  if (commandList == (System_Collections_Generic_Queue_NCommand__o *)0x0) {
label_057572dd:
    ThrowNullReferenceException();
  }
  iVar1 = (commandList->fields)._size;
  while (0 < iVar1) {
    command = System_Collections_Generic_Queue_object___Peek
                        ((System_Collections_Generic_Queue_T__o *)commandList,
                         (MethodInfo_3E74160 *)MethodInfo_System_Collections_Generic_Queue_NCommand_Peek);
    bVar5 = ExitGames_Client_Photon_EnetPeer__SerializeCommandToBuffer(__this,command,false,in_RCX);
    if (!bVar5) {
      pEVar2 = (__this->fields).photonPeer;
      if (pEVar2 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_057572dd;
      if (4 < (pEVar2->fields).DebugOut) {
        obj = (Il2CppObject *)(pEVar2->fields)._Listener_k__BackingField;
        pSVar6 = System_Byte__ToString(&(__this->fields).udpCommandCount,(MethodInfo *)0x0);
        uStack_28 = CONCAT44((commandList->fields)._size,(undefined4)uStack_28);
        str3 = System_Int32__ToString((int32_t *)((long)&uStack_28 + 4),(MethodInfo *)0x0);
        pSVar6 = System_String__Concat_5302810
                           ("UDP package is full. Commands in Package: ",pSVar6," commandList.Count: ",str3,(MethodInfo *)0x0);
        if (obj == (Il2CppObject *)0x0) goto label_057572dd;
        pIVar3 = obj->klass;
        uVar8 = (ulong)(pIVar3->_2).interface_offsets_count;
        if (uVar8 == 0) goto label_0575729f;
        pIVar4 = (pIVar3->_1).interfaceOffsets;
        lVar9 = 0;
        goto label_05757290;
      }
      break;
    }
    System_Collections_Generic_Queue_object___Dequeue
              ((System_Collections_Generic_Queue_T__o *)commandList,
               (MethodInfo_3E74090 *)MethodInfo_System_Collections_Generic_Queue_NCommand_Dequeue);
    iVar1 = (commandList->fields)._size;
  }
  goto label_057572ce;
  while (lVar9 = lVar9 + 0x10, uVar8 * 0x10 != lVar9) {
label_05757290:
    if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar4->interfaceType + lVar9) ==
        TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
      pVVar7 = pIVar3->vtable + *(int *)((long)&pIVar4->offset + lVar9);
      goto label_057572bd;
    }
  }
label_0575729f:
  pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                     (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057572bd:
  (*pVVar7->methodPtr)(obj,5,pSVar6,pVVar7->method);
label_057572ce:
  return (commandList->fields)._size;
}


// ExitGames.Client.Photon.EnetPeer$$SerializeCommandToBuffer
// il2cpp: bool ExitGames_Client_Photon_EnetPeer__SerializeCommandToBuffer (ExitGames_Client_Photon_EnetPeer_o* __this, ExitGames_Client_Photon_NCommand_o* command, bool commandIsInSentQueue, const MethodInfo* method);
// 0x5755a80

bool ExitGames_Client_Photon_EnetPeer__SerializeCommandToBuffer
               (ExitGames_Client_Photon_EnetPeer_o *__this,ExitGames_Client_Photon_NCommand_o *command,
               bool commandIsInSentQueue,MethodInfo *method)

{
  ExitGames_Client_Photon_StreamBuffer_o **targetAddress;
  int32_t *bufferIndex;
  uint8_t *puVar1;
  uint dstOffset;
  int iVar2;
  ExitGames_Client_Photon_PhotonPeer_o *__this_00;
  ExitGames_Client_Photon_StreamBuffer_o *pEVar3;
  System_Byte_array *dst;
  ExitGames_Client_Photon_NCommandPool_o *__this_01;
  int32_t iVar4;
  int32_t iVar5;
  System_Byte_array *src;
  undefined7 in_register_00000011;
  MethodInfo *method_00;
  bool bVar6;
  System_Byte_array *buffer;
  
  bVar6 = true;
  if (command != (ExitGames_Client_Photon_NCommand_o *)0x0) {
    iVar4 = ExitGames_Client_Photon_EnetPeer__CalculatePacketSize
                      (__this,(command->fields).Size + (__this->fields).udpBufferIndex,
                       (MethodInfo *)CONCAT71(in_register_00000011,commandIsInSentQueue));
    __this_00 = (__this->fields).photonPeer;
    if (__this_00 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
label_05755c27:
      ThrowNullReferenceException();
    }
    bVar6 = false;
    iVar5 = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(__this_00,(MethodInfo *)0x0);
    if (iVar4 <= iVar5) {
      bufferIndex = &(__this->fields).udpBufferIndex;
      buffer = (__this->fields).udpBuffer;
      ExitGames_Client_Photon_NCommand__SerializeHeader(command,buffer,bufferIndex,method);
      targetAddress = &(command->fields).Payload;
      pEVar3 = (command->fields).Payload;
      if (pEVar3 != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
        buffer = (System_Byte_array *)0x0;
        iVar4 = ExitGames_Client_Photon_StreamBuffer__get_Length(pEVar3,(MethodInfo *)0x0);
        if (0 < iVar4) {
          if (*targetAddress == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05755c27;
          iVar5 = 0;
          src = ExitGames_Client_Photon_StreamBuffer__GetBuffer(*targetAddress,(MethodInfo *)0x0);
          dst = (__this->fields).udpBuffer;
          dstOffset = (__this->fields).udpBufferIndex;
          iVar4 = 0;
          if (*targetAddress != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
            iVar4 = ExitGames_Client_Photon_StreamBuffer__get_Length(*targetAddress,(MethodInfo *)0x0);
          }
          method = (MethodInfo *)(ulong)dstOffset;
          buffer = (System_Byte_array *)0x0;
          System_Buffer__BlockCopy
                    ((System_Array_o *)src,0,(System_Array_o *)dst,dstOffset,iVar4,(MethodInfo *)0x0);
          iVar2 = *bufferIndex;
          if (*targetAddress != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
            buffer = (System_Byte_array *)0x0;
            iVar5 = ExitGames_Client_Photon_StreamBuffer__get_Length(*targetAddress,(MethodInfo *)0x0);
          }
          *bufferIndex = iVar5 + iVar2;
        }
      }
      puVar1 = &(__this->fields).udpCommandCount;
      *puVar1 = *puVar1 + 1;
      if (((command->fields).commandFlags & 1) == 0) {
        if (Il2CppMethodInitialized_07544911 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
          Il2CppMethodInitialized_07544911 = '\x01';
        }
        pEVar3 = *targetAddress;
        if (pEVar3 != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
          if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
          }
          ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut(pEVar3,(MethodInfo *)buffer);
        }
        (command->fields).Payload = (ExitGames_Client_Photon_StreamBuffer_o *)0x0;
        Il2CppCodeGenWriteBarrier(targetAddress);
        __this_01 = (command->fields).returnPool;
        if (__this_01 == (ExitGames_Client_Photon_NCommandPool_o *)0x0) goto label_05755c27;
        ExitGames_Client_Photon_NCommandPool__Release(__this_01,command,method_00);
      }
      else {
        ExitGames_Client_Photon_EnetPeer__QueueSentCommand(__this,command,commandIsInSentQueue,method);
      }
      bVar6 = true;
    }
  }
  return bVar6;
}


// ExitGames.Client.Photon.EnetPeer$$SendData
// il2cpp: void ExitGames_Client_Photon_EnetPeer__SendData (ExitGames_Client_Photon_EnetPeer_o* __this, System_Byte_array* data, int32_t length, const MethodInfo* method);
// 0x5755c30
// eh: try 0x5755c7f..0x5755e25 -> pad 0x5755e3f (+16 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5755e5a..0x5755f2e -> pad 0x5755f2e (+1 call sites) cleanup
// eh: try 0x5755f31..0x5755f36 -> pad 0x5755f3e catch (...) [compiler noexcept guard]
// asm: 79 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5755e25: jmp 0x5755e43
// asm:   0x5755e27: jmp 0x5755e43
// asm:   0x5755e29: jmp 0x5755e43
// asm:   0x5755e2b: jmp 0x5755e43
// asm:   0x5755e2d: jmp 0x5755e43
// asm:   0x5755e2f: jmp 0x5755e43
// asm:   0x5755e31: jmp 0x5755e43
// asm:   0x5755e33: jmp 0x5755e43
// asm:   0x5755e35: jmp 0x5755e43
// asm:   0x5755e37: jmp 0x5755e43
// asm:   0x5755e39: jmp 0x5755e43
// asm:   0x5755e3b: jmp 0x5755e43
// asm:   0x5755e3d: jmp 0x5755e43
// asm:   0x5755e3f: jmp 0x5755e43
// asm:   0x5755e41: jmp 0x5755e43
// asm:   0x5755e43: mov rbp, rax
// asm:   0x5755e46: cmp edx, 1
// asm:   0x5755e49: jne 0x5755f36
// asm:   0x5755e4f: mov rdi, rbp
// asm:   0x5755e52: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5755e57: mov rbp, rax
// asm:   0x5755e5a: lea rdi, [rip + 0x1b2225f]  ; TypeInfo_System_Exception
// asm:   0x5755e61: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5755e66: mov rcx, qword ptr [rbp]
// asm:   0x5755e6a: mov rsi, qword ptr [rcx]
// asm:   0x5755e6d: mov rdi, rax
// asm:   0x5755e70: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x5755e75: test al, al
// asm:   0x5755e77: je 0x5755f0c
// asm:   0x5755e7d: mov rbp, qword ptr [rbp]
// asm:   0x5755e81: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5755e86: mov rcx, qword ptr [r15 + 0x10]
// asm:   0x5755e8a: test rcx, rcx
// asm:   0x5755e8d: je 0x5755f07
// asm:   0x5755e8f: cmp byte ptr [rcx + 0x40], 0
// asm:   0x5755e93: je 0x5755edb
// asm:   0x5755e95: test rbp, rbp
// asm:   0x5755e98: je 0x5755f07
// asm:   0x5755e9a: mov rbx, qword ptr [rcx + 0x48]
// asm:   0x5755e9e: mov rax, qword ptr [rbp]
// asm:   0x5755ea2: mov rsi, qword ptr [rax + 0x170]
// asm:   0x5755ea9: mov rdi, rbp
// asm:   0x5755eac: call qword ptr [rax + 0x168]  ; vtable slot 3
// asm:   0x5755eb2: test rbx, rbx
// asm:   0x5755eb5: je 0x5755f07
// asm:   0x5755eb7: mov r14, rax
// asm:   0x5755eba: lea rdi, [rip + 0x1b238ff]  ; TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener
// asm:   0x5755ec1: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5755ec6: xor edi, edi
// asm:   0x5755ec8: mov rsi, rax
// asm:   0x5755ecb: mov rdx, rbx
// asm:   0x5755ece: mov ecx, 1
// asm:   0x5755ed3: mov r8, r14
// asm:   0x5755ed6: call 0x2fc8170  ; il2cpp_runtime_helper_02fc8170()
// asm:   0x5755edb: lea rdi, [rip + 0x1b2759e]  ; TypeInfo_ExitGames_Client_Photon_SupportClass
// asm:   0x5755ee2: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x5755ee7: cmp dword ptr [rax + 0xe4], 0
// asm:   0x5755eee: jne 0x5755ef8
// asm:   0x5755ef0: mov rdi, rax
// asm:   0x5755ef3: call 0x30d6240  ; il2cpp_codegen_runtime_class_init()
// asm:   0x5755ef8: mov rdi, rbp
// asm:   0x5755efb: xor esi, esi
// asm:   0x5755efd: call 0x5784400  ; ExitGames_Client_Photon_SupportClass__WriteStackTrace()
// asm:   0x5755f02: jmp 0x5755dfa
// asm:   0x5755f07: call 0x30d63a0  ; ThrowNullReferenceException()
// asm:   0x5755f0c: mov edi, 8
// asm:   0x5755f11: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x5755f16: mov rcx, qword ptr [rbp]
// asm:   0x5755f1a: mov qword ptr [rax], rcx
// asm:   0x5755f1d: lea rsi, [rip + 0x16d75dc]
// asm:   0x5755f24: mov rdi, rax
// asm:   0x5755f27: xor edx, edx
// asm:   0x5755f29: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5755f2e: mov rbp, rax
// asm:   0x5755f31: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5755f36: mov rdi, rbp
// asm:   0x5755f39: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5755f3e: mov rdi, rax
// asm:   0x5755f41: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_EnetPeer__SendData
               (ExitGames_Client_Photon_EnetPeer_o *__this,System_Byte_array *data,int32_t length,
               MethodInfo *method)

{
  int64_t *piVar1;
  int16_t value;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar2;
  ulong uVar3;
  System_Diagnostics_Stopwatch_o *__this_00;
  bool bVar4;
  uint32_t value_00;
  int64_t iVar5;
  MethodInfo *method_00;
  uint8_t uVar6;
  int32_t local_2c;
  
  if (Il2CppMethodInitialized_075448ed == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    Il2CppMethodInitialized_075448ed = '\x01';
  }
  local_2c = 0;
  if ((__this->fields).datagramEncryptedConnection == false) {
    value = (__this->fields).peerID;
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    ExitGames_Client_Photon_Protocol__Serialize_5669750(value,data,&local_2c,(MethodInfo *)0x0);
    pEVar2 = (__this->fields).photonPeer;
    if (pEVar2 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar4 = ExitGames_Client_Photon_PhotonPeer__get_CrcEnabled(pEVar2,(MethodInfo *)0x0);
    uVar6 = 0;
    if (bVar4) {
      uVar6 = 0xcc;
    }
    if (data == (System_Byte_array *)0x0) {
      ThrowNullReferenceException();
    }
    uVar3 = data->max_length;
    if ((uint)uVar3 < 3) {
      ThrowIndexOutOfRangeException();
    }
    data->m_Items[2] = uVar6;
    if ((uVar3 & 0xfffffffc) == 0) {
      ThrowIndexOutOfRangeException();
    }
    data->m_Items[3] = (__this->fields).udpCommandCount;
    local_2c = 4;
    __this_00 = (__this->fields).watch;
    if (__this_00 == (System_Diagnostics_Stopwatch_o *)0x0) {
      ThrowNullReferenceException();
    }
    iVar5 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(__this_00,(MethodInfo *)0x0);
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    ExitGames_Client_Photon_Protocol__Serialize_5669790((int32_t)iVar5,data,&local_2c,(MethodInfo *)0x0);
    method_00 = (MethodInfo *)0x0;
    ExitGames_Client_Photon_Protocol__Serialize_5669790
              ((__this->fields).challenge,data,&local_2c,(MethodInfo *)0x0);
    pEVar2 = (__this->fields).photonPeer;
    if (pEVar2 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar4 = ExitGames_Client_Photon_PhotonPeer__get_CrcEnabled(pEVar2,(MethodInfo *)0x0);
    if (bVar4) {
      if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
      }
      ExitGames_Client_Photon_Protocol__Serialize_5669790(0,data,&local_2c,(MethodInfo *)0x0);
      if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
      }
      value_00 = ExitGames_Client_Photon_SupportClass__CalculateCrc(data,length,(MethodInfo *)0x0);
      local_2c = local_2c + -4;
      method_00 = (MethodInfo *)0x0;
      ExitGames_Client_Photon_Protocol__Serialize_5669790(value_00,data,&local_2c,(MethodInfo *)0x0);
    }
    piVar1 = &(__this->fields).bytesOut;
    *piVar1 = *piVar1 + (long)length;
    ExitGames_Client_Photon_EnetPeer__SendToSocket(__this,data,length,method_00);
  }
  else {
    ExitGames_Client_Photon_EnetPeer__SendDataEncrypted(__this,data,length,method);
  }
  return;
}


// ExitGames.Client.Photon.EnetPeer$$SendToSocket
// il2cpp: void ExitGames_Client_Photon_EnetPeer__SendToSocket (ExitGames_Client_Photon_EnetPeer_o* __this, System_Byte_array* data, int32_t length, const MethodInfo* method);
// 0x5757f30
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5757fae: nop 
// asm:   0x575801c: nop dword ptr [rax]

void ExitGames_Client_Photon_EnetPeer__SendToSocket
               (ExitGames_Client_Photon_EnetPeer_o *__this,System_Byte_array *data,int32_t length,
               MethodInfo *method)

{
  int16_t iVar1;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar2;
  Il2CppObject *obj;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar5;
  ExitGames_Client_Photon_NetworkSimulationSet_o *pEVar6;
  System_Diagnostics_Stopwatch_o *pSVar7;
  bool bVar8;
  int iVar9;
  VirtualInvokeData *pVVar10;
  System_Byte_array *dataToSend;
  int64_t iVar11;
  int64_t iVar12;
  ulong uVar13;
  MethodInfo *method_00;
  long lVar14;
  
  if (Il2CppMethodInitialized_075448ee == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ITrafficRecorder);
    Il2CppMethodInitialized_075448ee = '\x01';
  }
  pEVar2 = (__this->fields).photonPeer;
  if (pEVar2 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    obj = (Il2CppObject *)(pEVar2->fields).TrafficRecorder;
    if (obj != (Il2CppObject *)0x0) {
      pIVar3 = obj->klass;
      uVar13 = (ulong)(pIVar3->_2).interface_offsets_count;
      if (uVar13 != 0) {
        pIVar4 = (pIVar3->_1).interfaceOffsets;
        lVar14 = 0;
        do {
          if (*(ExitGames_Client_Photon_ITrafficRecorder_c **)((long)&pIVar4->interfaceType + lVar14) ==
              TypeInfo_ExitGames_Client_Photon_ITrafficRecorder) {
            pVVar10 = pIVar3->vtable + *(int *)((long)&pIVar4->offset + lVar14);
            goto label_05757fe1;
          }
          lVar14 = lVar14 + 0x10;
        } while (uVar13 * 0x10 != lVar14);
      }
      pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                          (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ITrafficRecorder,0);
label_05757fe1:
      bVar8 = (*pVVar10->methodPtr)(obj,pVVar10->method);
      if (bVar8) {
        iVar1 = (__this->fields).peerID;
        pEVar5 = (__this->fields).PhotonSocket;
        pIVar3 = obj->klass;
        uVar13 = (ulong)(pIVar3->_2).interface_offsets_count;
        if (uVar13 != 0) {
          pIVar4 = (pIVar3->_1).interfaceOffsets;
          lVar14 = 0;
          do {
            if (*(ExitGames_Client_Photon_ITrafficRecorder_c **)((long)&pIVar4->interfaceType + lVar14) ==
                TypeInfo_ExitGames_Client_Photon_ITrafficRecorder) {
              pVVar10 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar14) + 2);
              goto label_0575805b;
            }
            lVar14 = lVar14 + 0x10;
          } while (uVar13 * 0x10 != lVar14);
        }
        pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                            (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ITrafficRecorder,2);
label_0575805b:
        (*pVVar10->methodPtr)(obj,&data->obj,length,false,iVar1,(Il2CppObject *)pEVar5,pVVar10->method);
      }
    }
    pEVar6 = (__this->fields).networkSimulationSettings;
    if (pEVar6 != (ExitGames_Client_Photon_NetworkSimulationSet_o *)0x0) {
      if ((pEVar6->fields).isSimulationEnabled != false) {
        dataToSend = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length);
        System_Buffer__BlockCopy
                  ((System_Array_o *)data,0,(System_Array_o *)dataToSend,0,length,(MethodInfo *)0x0);
        ExitGames_Client_Photon_PeerBase__SendNetworkSimulated
                  ((ExitGames_Client_Photon_PeerBase_o *)__this,dataToSend,method_00);
        return;
      }
      pSVar7 = (__this->fields).watch;
      if (pSVar7 != (System_Diagnostics_Stopwatch_o *)0x0) {
        iVar11 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar7,(MethodInfo *)0x0);
        pEVar5 = (__this->fields).PhotonSocket;
        if (pEVar5 != (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) {
          (*(pEVar5->klass->vtable)._6_Send.methodPtr)
                    (pEVar5,data,length,(pEVar5->klass->vtable)._6_Send.method);
          pSVar7 = (__this->fields).watch;
          if (pSVar7 != (System_Diagnostics_Stopwatch_o *)0x0) {
            iVar12 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar7,(MethodInfo *)0x0);
            iVar9 = (int)iVar12 - (int)iVar11;
            if ((__this->fields).longestSentCall < iVar9) {
              (__this->fields).longestSentCall = iVar9;
            }
            return;
          }
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.EnetPeer$$SendDataEncrypted
// il2cpp: void ExitGames_Client_Photon_EnetPeer__SendDataEncrypted (ExitGames_Client_Photon_EnetPeer_o* __this, System_Byte_array* data, int32_t length, const MethodInfo* method);
// 0x5757cd0

void ExitGames_Client_Photon_EnetPeer__SendDataEncrypted
               (ExitGames_Client_Photon_EnetPeer_o *__this,System_Byte_array *data,int32_t length,
               MethodInfo *method)

{
  System_Byte_array **targetAddress;
  int16_t value;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar1;
  System_Diagnostics_Stopwatch_o *__this_00;
  Il2CppObject *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  int32_t iVar4;
  uint32_t length_00;
  System_Byte_array *pSVar5;
  int64_t iVar6;
  VirtualInvokeData *pVVar7;
  ulong uVar8;
  System_Byte_array *method_00;
  long lVar9;
  int32_t local_3c;
  int32_t local_38 [2];
  
  if (Il2CppMethodInitialized_075448ef == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    Il2CppMethodInitialized_075448ef = '\x01';
  }
  local_38[1] = 0;
  local_38[0] = 0;
  pSVar5 = (__this->fields).bufferForEncryption;
  if (pSVar5 == (System_Byte_array *)0x0) {
label_05757d50:
    pEVar1 = (__this->fields).photonPeer;
    if (pEVar1 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05757f18;
    targetAddress = &(__this->fields).bufferForEncryption;
    length_00 = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(pEVar1,(MethodInfo *)0x0);
    pSVar5 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,length_00);
    *targetAddress = pSVar5;
    Il2CppCodeGenWriteBarrier(targetAddress);
  }
  else {
    pEVar1 = (__this->fields).photonPeer;
    if (pEVar1 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05757f18;
    iVar4 = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(pEVar1,(MethodInfo *)0x0);
    if (iVar4 != (int)pSVar5->max_length) goto label_05757d50;
  }
  pSVar5 = (__this->fields).bufferForEncryption;
  local_3c = 0;
  value = (__this->fields).peerID;
  if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  ExitGames_Client_Photon_Protocol__Serialize_5669750(value,pSVar5,&local_3c,(MethodInfo *)0x0);
  if (pSVar5 != (System_Byte_array *)0x0) {
    if ((uint)pSVar5->max_length < 3) {
label_05757f1d:
      ThrowIndexOutOfRangeException();
    }
    pSVar5->m_Items[2] = 1;
    local_3c = local_3c + 1;
    ExitGames_Client_Photon_Protocol__Serialize_5669790
              ((__this->fields).challenge,pSVar5,&local_3c,(MethodInfo *)0x0);
    if (data != (System_Byte_array *)0x0) {
      if ((int)data->max_length == 0) goto label_05757f1d;
      data->m_Items[0] = (__this->fields).udpCommandCount;
      local_38[1] = 1;
      __this_00 = (__this->fields).watch;
      if (__this_00 != (System_Diagnostics_Stopwatch_o *)0x0) {
        iVar6 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(__this_00,(MethodInfo *)0x0);
        ExitGames_Client_Photon_Protocol__Serialize_5669790
                  ((int32_t)iVar6,data,local_38 + 1,(MethodInfo *)0x0);
        iVar4 = local_3c;
        local_38[0] = (int)pSVar5->max_length - local_3c;
        pEVar1 = (__this->fields).photonPeer;
        if ((pEVar1 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) &&
           (obj = (Il2CppObject *)(pEVar1->fields).Encryptor, obj != (Il2CppObject *)0x0)) {
          pIVar2 = obj->klass;
          uVar8 = (ulong)(pIVar2->_2).interface_offsets_count;
          if (uVar8 != 0) {
            pIVar3 = (pIVar2->_1).interfaceOffsets;
            lVar9 = 0;
            do {
              if (*(ExitGames_Client_Photon_Encryption_IPhotonEncryptor_c **)
                   ((long)&pIVar3->interfaceType + lVar9) ==
                  TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor) {
                pVVar7 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar9) + 1);
                goto label_05757ed4;
              }
              lVar9 = lVar9 + 0x10;
            } while (uVar8 * 0x10 != lVar9);
          }
          pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                             (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor,
                              1);
label_05757ed4:
          method_00 = pSVar5;
          (*pVVar7->methodPtr)(obj,data,length,pSVar5,pSVar5,iVar4,local_38,pVVar7->method);
          ExitGames_Client_Photon_EnetPeer__SendToSocket
                    (__this,pSVar5,local_3c + local_38[0],(MethodInfo *)method_00);
          return;
        }
      }
    }
  }
label_05757f18:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.EnetPeer$$QueueSentCommand
// il2cpp: void ExitGames_Client_Photon_EnetPeer__QueueSentCommand (ExitGames_Client_Photon_EnetPeer_o* __this, ExitGames_Client_Photon_NCommand_o* command, bool commandIsAlreadyInSentQueue, const MethodInfo* method);
// 0x5757a60
// eh: try 0x5757be7..0x5757c84 -> pad 0x5757c8c (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5757ca6..0x5757cab -> pad 0x5757cad cleanup
// eh: try 0x5757cb0..0x5757cba -> pad 0x5757cc2 catch (...) [compiler noexcept guard]
// asm: 19 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5757c84: mov rdi, rbx
// asm:   0x5757c87: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5757c8c: jmp 0x5757c8e
// asm:   0x5757c8e: mov rbx, rax
// asm:   0x5757c91: cmp edx, 1
// asm:   0x5757c94: jne 0x5757cb0
// asm:   0x5757c96: mov rdi, rbx
// asm:   0x5757c99: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5757c9e: mov rbx, qword ptr [rax]
// asm:   0x5757ca1: mov qword ptr [rsp + 0x10], rbx
// asm:   0x5757ca6: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5757cab: jmp 0x5757c53
// asm:   0x5757cad: mov rbx, rax
// asm:   0x5757cb0: lea rdi, [rsp + 0x10]
// asm:   0x5757cb5: call 0x2fc8350  ; il2cpp_runtime_helper_02fc8350()
// asm:   0x5757cba: mov rdi, rbx
// asm:   0x5757cbd: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5757cc2: mov rdi, rax
// asm:   0x5757cc5: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_EnetPeer__QueueSentCommand
               (ExitGames_Client_Photon_EnetPeer_o *__this,ExitGames_Client_Photon_NCommand_o *command,
               bool commandIsAlreadyInSentQueue,MethodInfo *method)

{
  int32_t *piVar1;
  uint8_t *puVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  System_Diagnostics_Stopwatch_o *pSVar6;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar7;
  System_Collections_Generic_List_NCommand__o *pSVar8;
  ExitGames_Client_Photon_NCommand_array *pEVar9;
  MethodInfo *pMVar10;
  uint8_t uVar11;
  int32_t iVar12;
  int iVar13;
  int64_t iVar14;
  bool local_51;
  System_Collections_Generic_List_NCommand__o *local_50;
  undefined8 local_48;
  bool *local_40;
  System_Collections_Generic_List_NCommand__o **local_38;
  
  if (Il2CppMethodInitialized_075448f0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_NCommand_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_NCommand_get_Count)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
    Il2CppMethodInitialized_075448f0 = '\x01';
  }
  local_50 = (System_Collections_Generic_List_NCommand__o *)0x0;
  pSVar6 = (__this->fields).watch;
  if ((pSVar6 != (System_Diagnostics_Stopwatch_o *)0x0) &&
     (iVar14 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar6,(MethodInfo *)0x0),
     command != (ExitGames_Client_Photon_NCommand_o *)0x0)) {
    (command->fields).commandSentTime = (int32_t)iVar14;
    if ((command->fields).roundTripTimeout == 0) {
      pEVar7 = (__this->fields).photonPeer;
      if (pEVar7 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
        iVar13 = (__this->fields).roundTripTime;
        iVar4 = (__this->fields).roundTripTimeVariance;
        iVar12 = (pEVar7->fields).InitialResendTimeMax;
        if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
        }
        iVar12 = System_Math__Min_54baeb0(iVar13 + iVar4 * 4,iVar12,(MethodInfo *)0x0);
        (command->fields).roundTripTimeout = iVar12;
        pSVar6 = (__this->fields).watch;
        if (pSVar6 != (System_Diagnostics_Stopwatch_o *)0x0) {
          iVar14 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar6,(MethodInfo *)0x0);
          pEVar7 = (__this->fields).photonPeer;
          if (pEVar7 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
            iVar12 = ExitGames_Client_Photon_PhotonPeer__get_DisconnectTimeout(pEVar7,(MethodInfo *)0x0);
            (command->fields).timeoutTime = iVar12 + (int)iVar14;
            goto label_05757b90;
          }
        }
      }
    }
    else {
      pEVar7 = (__this->fields).photonPeer;
      if (pEVar7 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
        bVar3 = (command->fields).commandSentCount;
        uVar11 = ExitGames_Client_Photon_PhotonPeer__get_QuickResendAttempts(pEVar7,(MethodInfo *)0x0);
        if (bVar3 <= uVar11) {
          pSVar8 = (__this->fields).sentReliableCommands;
          if (pSVar8 == (System_Collections_Generic_List_NCommand__o *)0x0) goto label_05757c7a;
          if ((pSVar8->fields)._size < 0x19) goto label_05757b90;
        }
        piVar1 = &(command->fields).roundTripTimeout;
        *piVar1 = *piVar1 << 1;
label_05757b90:
        puVar2 = &(command->fields).commandSentCount;
        *puVar2 = *puVar2 + 1;
        iVar13 = (command->fields).roundTripTimeout + (command->fields).commandSentTime;
        if (iVar13 < (__this->fields).timeoutInt) {
          (__this->fields).timeoutInt = iVar13;
        }
        piVar1 = &(__this->fields).reliableCommandsSent;
        *piVar1 = *piVar1 + 1;
        if (commandIsAlreadyInSentQueue) {
          return;
        }
        local_50 = (__this->fields).sentReliableCommands;
        local_51 = false;
        local_48 = 0;
        local_40 = &local_51;
        local_38 = &local_50;
        System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_50,local_40,(MethodInfo *)0x0);
        pMVar10 = MethodInfo_System_Collections_Generic_List_NCommand_Add;
        pSVar8 = (__this->fields).sentReliableCommands;
        if (pSVar8 != (System_Collections_Generic_List_NCommand__o *)0x0) {
          piVar1 = &(pSVar8->fields)._version;
          *piVar1 = *piVar1 + 1;
          pEVar9 = (pSVar8->fields)._items;
          if (pEVar9 != (ExitGames_Client_Photon_NCommand_array *)0x0) {
            uVar5 = (pSVar8->fields)._size;
            if (uVar5 < (uint)pEVar9->max_length) {
              (pSVar8->fields)._size = uVar5 + 1;
              pEVar9->m_Items[(int)uVar5] = command;
              Il2CppCodeGenWriteBarrier(pEVar9->m_Items + (int)uVar5);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)command,
                         (MethodInfo_395D230 *)pMVar10->klass->rgctx_data[0xe].method);
            }
            if (local_51 == false) {
              return;
            }
            System_Threading_Monitor__Exit((Il2CppObject *)local_50,(MethodInfo *)0x0);
            return;
          }
        }
        ThrowNullReferenceException();
      }
    }
  }
label_05757c7a:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.EnetPeer$$QueueOutgoingReliableCommand
// il2cpp: void ExitGames_Client_Photon_EnetPeer__QueueOutgoingReliableCommand (ExitGames_Client_Photon_EnetPeer_o* __this, ExitGames_Client_Photon_NCommand_o* command, const MethodInfo* method);
// 0x5751880
// eh: try 0x575192b..0x57519d8 -> pad 0x57519de (+5 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57519f8..0x57519fd -> pad 0x5751a02 cleanup
// eh: try 0x5751a05..0x5751a0f -> pad 0x5751a17 catch (...) [compiler noexcept guard]
// asm: 22 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57519c1: mov rdi, rbx
// asm:   0x57519c4: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57519d8: jmp 0x57519e0
// asm:   0x57519da: jmp 0x57519e0
// asm:   0x57519dc: jmp 0x57519e0
// asm:   0x57519de: jmp 0x57519e0
// asm:   0x57519e0: mov rbx, rax
// asm:   0x57519e3: cmp edx, 1
// asm:   0x57519e6: jne 0x5751a05
// asm:   0x57519e8: mov rdi, rbx
// asm:   0x57519eb: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57519f0: mov rbx, qword ptr [rax]
// asm:   0x57519f3: mov qword ptr [rsp + 0x10], rbx
// asm:   0x57519f8: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57519fd: jmp 0x5751962
// asm:   0x5751a02: mov rbx, rax
// asm:   0x5751a05: lea rdi, [rsp + 0x10]
// asm:   0x5751a0a: call 0x2fc8380  ; il2cpp_runtime_helper_02fc8380()
// asm:   0x5751a0f: mov rdi, rbx
// asm:   0x5751a12: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5751a17: mov rdi, rax
// asm:   0x5751a1a: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_EnetPeer__QueueOutgoingReliableCommand
               (ExitGames_Client_Photon_EnetPeer_o *__this,ExitGames_Client_Photon_NCommand_o *command,
               MethodInfo *method)

{
  byte bVar1;
  ExitGames_Client_Photon_EnetChannel_array *pEVar2;
  ExitGames_Client_Photon_EnetChannel_o *obj;
  System_Collections_Generic_Queue_NCommand__o *__this_00;
  int iVar3;
  ulong uVar4;
  bool local_31;
  ExitGames_Client_Photon_EnetChannel_o *local_30;
  undefined8 local_28;
  bool *local_20;
  ExitGames_Client_Photon_EnetChannel_o **local_18;
  
  if (Il2CppMethodInitialized_075448f1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_NCommand_Enqueue);
    Il2CppMethodInitialized_075448f1 = '\x01';
  }
  local_30 = (ExitGames_Client_Photon_EnetChannel_o *)0x0;
  if (command == (ExitGames_Client_Photon_NCommand_o *)0x0) {
label_057519b7:
    ThrowNullReferenceException();
  }
  bVar1 = (command->fields).commandChannelID;
  pEVar2 = (__this->fields).channelArray;
  if (bVar1 == 0xff) {
    if (pEVar2 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) goto label_057519b7;
    iVar3 = (int)pEVar2->max_length;
    if (iVar3 == 0) goto label_057519bc;
    uVar4 = (ulong)(iVar3 + -1);
  }
  else {
    if (pEVar2 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) goto label_057519b7;
    if ((uint)pEVar2->max_length <= (uint)bVar1) {
label_057519bc:
      ThrowIndexOutOfRangeException();
    }
    uVar4 = (ulong)bVar1;
  }
  obj = pEVar2->m_Items[uVar4];
  local_31 = false;
  local_28 = 0;
  local_20 = &local_31;
  local_18 = &local_30;
  local_30 = obj;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)obj,local_20,(MethodInfo *)0x0);
  if ((command->fields).reliableSequenceNumber == 0) {
    if (((command->fields).commandFlags & 2) == 0) {
      if (obj == (ExitGames_Client_Photon_EnetChannel_o *)0x0) {
        ThrowNullReferenceException();
      }
      iVar3 = (obj->fields).outgoingReliableSequenceNumber + 1;
      (obj->fields).outgoingReliableSequenceNumber = iVar3;
    }
    else {
      if (obj == (ExitGames_Client_Photon_EnetChannel_o *)0x0) {
        ThrowNullReferenceException();
      }
      iVar3 = (obj->fields).outgoingReliableUnsequencedNumber + 1;
      (obj->fields).outgoingReliableUnsequencedNumber = iVar3;
    }
    (command->fields).reliableSequenceNumber = iVar3;
    __this_00 = (obj->fields).outgoingReliableCommandsList;
  }
  else {
    if (obj == (ExitGames_Client_Photon_EnetChannel_o *)0x0) {
      ThrowNullReferenceException();
    }
    __this_00 = (obj->fields).outgoingReliableCommandsList;
  }
  if (__this_00 == (System_Collections_Generic_Queue_NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Queue_object___Enqueue
            ((System_Collections_Generic_Queue_T__o *)__this_00,(Il2CppObject *)command,
             (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_NCommand_Enqueue);
  if (local_31 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_30,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.EnetPeer$$QueueOutgoingUnreliableCommand
// il2cpp: void ExitGames_Client_Photon_EnetPeer__QueueOutgoingUnreliableCommand (ExitGames_Client_Photon_EnetPeer_o* __this, ExitGames_Client_Photon_NCommand_o* command, const MethodInfo* method);
// 0x5757360
// eh: try 0x575740d..0x57574fd -> pad 0x5757507 (+8 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5757521..0x5757526 -> pad 0x5757528 cleanup
// eh: try 0x575752b..0x5757535 -> pad 0x575753d catch (...) [compiler noexcept guard]
// asm: 24 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57574d7: mov rdi, rbx
// asm:   0x57574da: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57574fd: jmp 0x5757509
// asm:   0x57574ff: jmp 0x5757509
// asm:   0x5757501: jmp 0x5757509
// asm:   0x5757503: jmp 0x5757509
// asm:   0x5757505: jmp 0x5757509
// asm:   0x5757507: jmp 0x5757509
// asm:   0x5757509: mov rbx, rax
// asm:   0x575750c: cmp edx, 1
// asm:   0x575750f: jne 0x575752b
// asm:   0x5757511: mov rdi, rbx
// asm:   0x5757514: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5757519: mov rbx, qword ptr [rax]
// asm:   0x575751c: mov qword ptr [rsp + 0x18], rbx
// asm:   0x5757521: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5757526: jmp 0x57574ab
// asm:   0x5757528: mov rbx, rax
// asm:   0x575752b: lea rdi, [rsp + 0x18]
// asm:   0x5757530: call 0x2fc83b0  ; il2cpp_runtime_helper_02fc83b0()
// asm:   0x5757535: mov rdi, rbx
// asm:   0x5757538: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x575753d: mov rdi, rax
// asm:   0x5757540: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_EnetPeer__QueueOutgoingUnreliableCommand
               (ExitGames_Client_Photon_EnetPeer_o *__this,ExitGames_Client_Photon_NCommand_o *command,
               MethodInfo *method)

{
  byte bVar1;
  ExitGames_Client_Photon_EnetChannel_array *pEVar2;
  ExitGames_Client_Photon_EnetChannel_o *obj;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar3;
  System_Collections_Generic_Queue_NCommand__o *pSVar4;
  int iVar5;
  ulong uVar6;
  bool local_39;
  ExitGames_Client_Photon_EnetChannel_o *local_38;
  undefined8 local_30;
  bool *local_28;
  ExitGames_Client_Photon_EnetChannel_o **local_20;
  
  if (Il2CppMethodInitialized_075448f2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_NCommand_Enqueue);
    Il2CppMethodInitialized_075448f2 = '\x01';
  }
  local_38 = (ExitGames_Client_Photon_EnetChannel_o *)0x0;
  if (command != (ExitGames_Client_Photon_NCommand_o *)0x0) {
    bVar1 = (command->fields).commandChannelID;
    pEVar2 = (__this->fields).channelArray;
    if (bVar1 == 0xff) {
      if (pEVar2 != (ExitGames_Client_Photon_EnetChannel_array *)0x0) {
        iVar5 = (int)pEVar2->max_length;
        if (iVar5 == 0) goto label_057574d2;
        uVar6 = (ulong)(iVar5 + -1);
        goto label_057573e1;
      }
    }
    else if (pEVar2 != (ExitGames_Client_Photon_EnetChannel_array *)0x0) {
      if ((uint)pEVar2->max_length <= (uint)bVar1) {
label_057574d2:
        ThrowIndexOutOfRangeException();
      }
      uVar6 = (ulong)bVar1;
label_057573e1:
      obj = pEVar2->m_Items[uVar6];
      local_39 = false;
      local_30 = 0;
      local_28 = &local_39;
      local_20 = &local_38;
      local_38 = obj;
      System_Threading_Monitor__Enter_552d580((Il2CppObject *)obj,local_28,(MethodInfo *)0x0);
      if (((command->fields).commandFlags & 2) == 0) {
        if (obj == (ExitGames_Client_Photon_EnetChannel_o *)0x0) {
          ThrowNullReferenceException();
        }
        (command->fields).reliableSequenceNumber = (obj->fields).outgoingReliableSequenceNumber;
        iVar5 = (obj->fields).outgoingUnreliableSequenceNumber + 1;
        (obj->fields).outgoingUnreliableSequenceNumber = iVar5;
        (command->fields).unreliableSequenceNumber = iVar5;
      }
      else {
        (command->fields).reliableSequenceNumber = 0;
        iVar5 = (__this->fields).outgoingUnsequencedGroupNumber + 1;
        (__this->fields).outgoingUnsequencedGroupNumber = iVar5;
        (command->fields).unsequencedGroupNumber = iVar5;
      }
      pEVar3 = (__this->fields).photonPeer;
      if (pEVar3 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
        ThrowNullReferenceException();
      }
      if ((pEVar3->fields).SendInCreationOrder == false) {
        if (obj == (ExitGames_Client_Photon_EnetChannel_o *)0x0) {
          ThrowNullReferenceException();
        }
        pSVar4 = (obj->fields).outgoingUnreliableCommandsList;
        if (pSVar4 == (System_Collections_Generic_Queue_NCommand__o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Collections_Generic_Queue_object___Enqueue
                  ((System_Collections_Generic_Queue_T__o *)pSVar4,(Il2CppObject *)command,
                   (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_NCommand_Enqueue);
      }
      else {
        if (obj == (ExitGames_Client_Photon_EnetChannel_o *)0x0) {
          ThrowNullReferenceException();
        }
        pSVar4 = (obj->fields).outgoingReliableCommandsList;
        if (pSVar4 == (System_Collections_Generic_Queue_NCommand__o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Collections_Generic_Queue_object___Enqueue
                  ((System_Collections_Generic_Queue_T__o *)pSVar4,(Il2CppObject *)command,
                   (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_NCommand_Enqueue);
      }
      if (local_39 != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)local_38,(MethodInfo *)0x0);
      }
      return;
    }
  }
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.EnetPeer$$QueueOutgoingAcknowledgement
// il2cpp: void ExitGames_Client_Photon_EnetPeer__QueueOutgoingAcknowledgement (ExitGames_Client_Photon_EnetPeer_o* __this, ExitGames_Client_Photon_NCommand_o* readCommand, int32_t sendTime, const MethodInfo* method);
// 0x57584e0
// eh: try 0x5758527..0x575858d -> pad 0x5758593 (+3 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57585ab..0x57585b0 -> pad 0x57585b2 cleanup
// eh: try 0x57585b5..0x57585bf -> pad 0x57585c7 catch (...) [compiler noexcept guard]
// asm: 21 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5758580: mov rdi, rbx
// asm:   0x5758583: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x575858d: jmp 0x5758593
// asm:   0x575858f: jmp 0x5758593
// asm:   0x5758591: jmp 0x5758593
// asm:   0x5758593: mov rbx, rax
// asm:   0x5758596: cmp edx, 1
// asm:   0x5758599: jne 0x57585b5
// asm:   0x575859b: mov rdi, rbx
// asm:   0x575859e: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57585a3: mov rbx, qword ptr [rax]
// asm:   0x57585a6: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57585ab: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57585b0: jmp 0x575855f
// asm:   0x57585b2: mov rbx, rax
// asm:   0x57585b5: lea rdi, [rsp + 0x18]
// asm:   0x57585ba: call 0x2fc83e0  ; il2cpp_runtime_helper_02fc83e0()
// asm:   0x57585bf: mov rdi, rbx
// asm:   0x57585c2: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57585c7: mov rdi, rax
// asm:   0x57585ca: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_EnetPeer__QueueOutgoingAcknowledgement
               (ExitGames_Client_Photon_EnetPeer_o *__this,ExitGames_Client_Photon_NCommand_o *readCommand,
               int32_t sendTime,MethodInfo *method)

{
  ExitGames_Client_Photon_StreamBuffer_o *__this_00;
  System_Byte_array *buffer;
  MethodInfo *in_R8;
  bool local_3d;
  int32_t local_3c;
  ExitGames_Client_Photon_StreamBuffer_o *local_38;
  undefined8 local_30;
  bool *local_28;
  ExitGames_Client_Photon_StreamBuffer_o **local_20;
  
  local_3c = 0;
  local_38 = (__this->fields).outgoingAcknowledgementsPool;
  local_3d = false;
  local_30 = 0;
  local_28 = &local_3d;
  local_20 = &local_38;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_38,local_28,(MethodInfo *)0x0);
  __this_00 = (__this->fields).outgoingAcknowledgementsPool;
  if (__this_00 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
    ThrowNullReferenceException();
  }
  buffer = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance
                     (__this_00,0x14,&local_3c,(MethodInfo *)0x0);
  ExitGames_Client_Photon_NCommand__CreateAck(buffer,local_3c,readCommand,sendTime,in_R8);
  if (local_3d != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_38,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.EnetPeer$$ReceiveIncomingCommands
// il2cpp: void ExitGames_Client_Photon_EnetPeer__ReceiveIncomingCommands (ExitGames_Client_Photon_EnetPeer_o* __this, System_Byte_array* inBuff, int32_t inDataLength, const MethodInfo* method);
// 0x57586f0
// eh: try 0x575881e..0x5758f9b -> pad 0x5759055 (+56 call sites) catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5758fa1..0x5758fab -> pad 0x5759147 catch (...) [compiler noexcept guard]
// eh: try 0x5758ffd..0x5759002 -> pad 0x575900b catch Il2CppExceptionWrapper, cleanup [managed catch: TypeInfo_System_Exception]
// eh: try 0x5759011..0x575901b -> pad 0x5759147 catch (...) [compiler noexcept guard]
// eh: try 0x5759083..0x5759137 -> pad 0x5759137 (+1 call sites) cleanup
// eh: try 0x575913a..0x575913f -> pad 0x5759147 catch (...) [compiler noexcept guard]
// asm: 155 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5758909: nop dword ptr [rax]
// asm:   0x5758b9f: test rbp, rbp
// asm:   0x5758ba2: jne 0x5758f8e
// asm:   0x5758c62: jmp 0x5758c7a
// asm:   0x5758c64: movzx ecx, byte ptr [rsp + 0xf]
// asm:   0x5758c69: movzx eax, cl
// asm:   0x5758c6c: test cl, cl
// asm:   0x5758e4f: test rbp, rbp
// asm:   0x5758e52: jne 0x5758f40
// asm:   0x5758e58: cmp ebx, 0x1f
// asm:   0x5758e5b: je 0x5758d3c
// asm:   0x5758e61: test ebx, ebx
// asm:   0x5758e63: je 0x5758d3c
// asm:   0x5758e69: jmp 0x5758f18
// asm:   0x5758e78: jmp 0x5758e7a
// asm:   0x5758e7a: mov rbx, rdx
// asm:   0x5758e7d: mov rbp, rax
// asm:   0x5758e80: cmp ebx, 1
// asm:   0x5758e83: jne 0x5758fa1
// asm:   0x5758e89: mov rdi, rbp
// asm:   0x5758e8c: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5758e91: mov rbp, qword ptr [rax]
// asm:   0x5758e94: mov qword ptr [rsp + 0x28], rbp
// asm:   0x5758e99: xor ebx, ebx
// asm:   0x5758e9b: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5758ea0: jmp 0x5758e3c
// asm:   0x5758f40: mov rdi, rbp
// asm:   0x5758f43: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5758f8e: mov rdi, rbp
// asm:   0x5758f91: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5758f9b: mov rbx, rdx
// asm:   0x5758f9e: mov rbp, rax
// asm:   0x5758fa1: lea rdi, [rsp + 0x28]
// asm:   0x5758fa6: call 0x2fc8440  ; il2cpp_runtime_helper_02fc8440()
// asm:   0x5758fab: jmp 0x575906f
// asm:   0x5758fb0: jmp 0x5759069
// asm:   0x5758fb5: jmp 0x5759069
// asm:   0x5758fba: jmp 0x5759069
// asm:   0x5758fbf: jmp 0x5759069
// asm:   0x5758fc4: jmp 0x5759069
// asm:   0x5758fc9: jmp 0x5759069
// asm:   0x5758fce: jmp 0x5759069
// asm:   0x5758fd3: jmp 0x5759069
// asm:   0x5758fd8: jmp 0x5759069
// asm:   0x5758fdd: jmp 0x5759069
// asm:   0x5758fe2: mov rbx, rdx
// asm:   0x5758fe5: mov rbp, rax
// asm:   0x5758fe8: cmp ebx, 1
// asm:   0x5758feb: jne 0x5759011
// asm:   0x5758fed: mov rdi, rbp
// asm:   0x5758ff0: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5758ff5: mov rbp, qword ptr [rax]
// asm:   0x5758ff8: mov qword ptr [rsp + 0x28], rbp
// asm:   0x5758ffd: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5759002: mov ebx, dword ptr [rsp + 0x1c]
// asm:   0x5759006: jmp 0x5758b8c
// asm:   0x575900b: mov rbx, rdx
// asm:   0x575900e: mov rbp, rax
// asm:   0x5759011: lea rdi, [rsp + 0x28]
// asm:   0x5759016: call 0x2fc8410  ; il2cpp_runtime_helper_02fc8410()
// asm:   0x575901b: jmp 0x575906f
// asm:   0x575901d: jmp 0x5759069
// asm:   0x575901f: jmp 0x5759069
// asm:   0x5759021: jmp 0x5759069
// asm:   0x5759023: jmp 0x5759069
// asm:   0x5759025: jmp 0x5759069
// asm:   0x5759027: jmp 0x5759069
// asm:   0x5759029: jmp 0x5759069
// asm:   0x575902b: jmp 0x5759069
// asm:   0x575902d: jmp 0x5759069
// asm:   0x575902f: jmp 0x5759069
// asm:   0x5759031: jmp 0x5759069
// asm:   0x5759033: jmp 0x5759069
// asm:   0x5759035: jmp 0x5759069
// asm:   0x5759037: jmp 0x5759069
// asm:   0x5759039: jmp 0x5759069
// asm:   0x575903b: jmp 0x5759069
// asm:   0x575903d: jmp 0x5759069
// asm:   0x575903f: jmp 0x5759069
// asm:   0x5759041: jmp 0x5759069
// asm:   0x5759043: jmp 0x5759069
// asm:   0x5759045: jmp 0x5759069
// asm:   0x5759047: jmp 0x5759069
// asm:   0x5759049: jmp 0x5759069
// asm:   0x575904b: jmp 0x5759069
// asm:   0x575904d: jmp 0x5759069
// asm:   0x575904f: jmp 0x5759069
// asm:   0x5759051: jmp 0x5759069
// asm:   0x5759053: jmp 0x5759069
// asm:   0x5759055: jmp 0x5759069
// asm:   0x5759057: jmp 0x5759069
// asm:   0x5759059: jmp 0x5759069
// asm:   0x575905b: jmp 0x5759069
// asm:   0x575905d: jmp 0x5759069
// asm:   0x575905f: jmp 0x5759069
// asm:   0x5759061: jmp 0x5759069
// asm:   0x5759063: jmp 0x5759069
// asm:   0x5759065: jmp 0x5759069
// asm:   0x5759067: jmp 0x5759069
// asm:   0x5759069: mov rbx, rdx
// asm:   0x575906c: mov rbp, rax
// asm:   0x575906f: cmp ebx, 1
// asm:   0x5759072: jne 0x575913f
// asm:   0x5759078: mov rdi, rbp
// asm:   0x575907b: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5759080: mov rbp, rax
// asm:   0x5759083: lea rdi, [rip + 0x1b1f036]  ; TypeInfo_System_Exception
// asm:   0x575908a: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x575908f: mov rcx, qword ptr [rbp]
// asm:   0x5759093: mov rsi, qword ptr [rcx]
// asm:   0x5759096: mov rdi, rax
// asm:   0x5759099: call 0x30d6910  ; il2cpp_runtime_helper_030d6910()
// asm:   0x575909e: test al, al
// asm:   0x57590a0: je 0x5759115
// asm:   0x57590a2: mov rbp, qword ptr [rbp]
// asm:   0x57590a6: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57590ab: mov rax, qword ptr [r12 + 0x10]
// asm:   0x57590b0: test rax, rax
// asm:   0x57590b3: je 0x5759110
// asm:   0x57590b5: cmp byte ptr [rax + 0x40], 0
// asm:   0x57590b9: je 0x57590e4
// asm:   0x57590bb: lea rdi, [rip + 0x1b822ce]  ; "Exception while reading commands from incoming data: {0}"
// asm:   0x57590c2: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57590c7: mov rdi, rax
// asm:   0x57590ca: mov rsi, rbp
// asm:   0x57590cd: xor edx, edx
// asm:   0x57590cf: call 0x53f51c0  ; System_String__Format()
// asm:   0x57590d4: mov rdi, r12
// asm:   0x57590d7: mov esi, 1
// asm:   0x57590dc: mov rdx, rax
// asm:   0x57590df: call 0x5752930  ; ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn()
// asm:   0x57590e4: lea rdi, [rip + 0x1b24395]  ; TypeInfo_ExitGames_Client_Photon_SupportClass
// asm:   0x57590eb: call 0x30d6070  ; il2cpp_codegen_get_runtime_metadata()
// asm:   0x57590f0: cmp dword ptr [rax + 0xe4], 0
// asm:   0x57590f7: jne 0x5759101
// asm:   0x57590f9: mov rdi, rax
// asm:   0x57590fc: call 0x30d6240  ; il2cpp_codegen_runtime_class_init()
// asm:   0x5759101: mov rdi, rbp
// asm:   0x5759104: xor esi, esi
// asm:   0x5759106: call 0x5784400  ; ExitGames_Client_Photon_SupportClass__WriteStackTrace()
// asm:   0x575910b: jmp 0x5758f18
// asm:   0x5759115: mov edi, 8
// asm:   0x575911a: call 0x6e255b0  ; __cxa_allocate_exception()
// asm:   0x575911f: mov rcx, qword ptr [rbp]
// asm:   0x5759123: mov qword ptr [rax], rcx
// asm:   0x5759126: lea rsi, [rip + 0x16d43d3]
// asm:   0x575912d: mov rdi, rax
// asm:   0x5759130: xor edx, edx
// asm:   0x5759132: call 0x6e255c0  ; __cxa_throw()
// asm:   0x5759137: mov rbp, rax
// asm:   0x575913a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x575913f: mov rdi, rbp
// asm:   0x5759142: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5759147: mov rdi, rax
// asm:   0x575914a: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_EnetPeer__ReceiveIncomingCommands
               (ExitGames_Client_Photon_EnetPeer_o *__this,System_Byte_array *inBuff,int32_t inDataLength,
               MethodInfo *method)

{
  int32_t *piVar1;
  int64_t *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint8_t uVar5;
  uint uVar6;
  System_Diagnostics_Stopwatch_o *pSVar7;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar8;
  Il2CppClass *pIVar9;
  Il2CppRuntimeInterfaceOffsetPair *pIVar10;
  ExitGames_Client_Photon_TrafficStats_o *pEVar11;
  ExitGames_Client_Photon_NCommandPool_o *__this_00;
  System_Collections_Generic_Queue_NCommand__o *__this_01;
  int32_t iVar12;
  bool bVar13;
  undefined4 uVar14;
  int64_t iVar15;
  VirtualInvokeData *pVVar16;
  System_Byte_array *source;
  System_String_o *pSVar17;
  MethodInfo *pMVar18;
  ExitGames_Client_Photon_NCommand_o *command;
  Il2CppObject *pIVar19;
  Il2CppObject *arg1;
  uint uVar20;
  ulong uVar21;
  MethodInfo *method_00;
  long lVar22;
  System_Byte_array *in_R8;
  uint8_t uStack_79;
  uint uStack_78;
  char cStack_72;
  bool bStack_71;
  int32_t iStack_70;
  int32_t iStack_6c;
  int16_t iStack_66;
  uint32_t uStack_64;
  char *pcStack_60;
  Il2CppClass *pIStack_58;
  _union_13 *p_Stack_50;
  _union_13 _Stack_48;
  _union_13 _Stack_40;
  _union_14 _Stack_38;
  
  if (Il2CppMethodInitialized_075448f3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_NCommand_Enqueue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    il2cpp_codegen_initialize_runtime_metadata(&"too many/few incoming commands in package: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Ignored received package due to wrong challenge. Received:");
    il2cpp_codegen_initialize_runtime_metadata(&" > ");
    il2cpp_codegen_initialize_runtime_metadata(&" local: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Ignored package due to wrong CRC. Incoming:  {0:X} Local: {1:X}");
    il2cpp_codegen_initialize_runtime_metadata(&"Ignored received package. Connection requires Datagram Encryption but received unencrypted datagram.");
    Il2CppMethodInitialized_075448f3 = '\x01';
  }
  uStack_78 = 0;
  iStack_66 = 0;
  uStack_79 = 0;
  iStack_70 = 0;
  _Stack_38._4_4_ = 0;
  _Stack_40.rgctx_data = (Il2CppRGCTXData *)0x0;
  bStack_71 = false;
  uStack_64 = 0;
  _Stack_48.rgctx_data = (Il2CppRGCTXData *)0x0;
  cStack_72 = '\0';
  pSVar7 = (__this->fields).watch;
  if (pSVar7 == (System_Diagnostics_Stopwatch_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar15 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar7,(MethodInfo *)0x0);
  (__this->fields).timestampOfLastReceive = (int32_t)iVar15;
  if ((__this->fields).peerConnectionState == 0) {
    return;
  }
  uStack_78 = 0;
  if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
  }
  ExitGames_Client_Photon_Protocol__Deserialize_5669a70
            (&iStack_66,inBuff,(int32_t *)&uStack_78,(MethodInfo *)0x0);
  uVar20 = uStack_78 + 1;
  if (inBuff == (System_Byte_array *)0x0) {
    uStack_78 = uVar20;
    ThrowNullReferenceException();
  }
  uVar6 = (uint)inBuff->max_length;
  if (uVar6 <= uStack_78) {
    uStack_78 = uVar20;
    ThrowIndexOutOfRangeException();
  }
  uVar5 = inBuff->m_Items[(int)uStack_78];
  if (uVar5 == 1) {
    pEVar8 = (__this->fields).photonPeer;
    if (pEVar8 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      uStack_78 = uVar20;
      ThrowNullReferenceException();
    }
    if ((pEVar8->fields).Encryptor == (ExitGames_Client_Photon_Encryption_IPhotonEncryptor_o *)0x0) {
      return;
    }
    uStack_78 = uVar20;
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    ExitGames_Client_Photon_Protocol__Deserialize_56699f0
              (&iStack_70,inBuff,(int32_t *)&uStack_78,(MethodInfo *)0x0);
    uVar20 = uStack_78;
    if (iStack_70 != (__this->fields).challenge) {
      piVar1 = &(__this->fields).packetLossByChallenge;
      *piVar1 = *piVar1 + 1;
      return;
    }
    pEVar8 = (__this->fields).photonPeer;
    if (pEVar8 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar19 = (Il2CppObject *)(pEVar8->fields).Encryptor;
    iStack_6c = inDataLength;
    if (pIVar19 == (Il2CppObject *)0x0) {
      ThrowNullReferenceException();
    }
    pIVar9 = pIVar19->klass;
    uVar21 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar21 != 0) {
      pIVar10 = (pIVar9->_1).interfaceOffsets;
      lVar22 = 0;
      do {
        if (*(ExitGames_Client_Photon_Encryption_IPhotonEncryptor_c **)
             ((long)&pIVar10->interfaceType + lVar22) ==
            TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor) {
          pVVar16 = pIVar9->vtable + (*(int *)((long)&pIVar10->offset + lVar22) + 2);
          goto label_05758b08;
        }
        lVar22 = lVar22 + 0x10;
      } while (uVar21 * 0x10 != lVar22);
    }
    pVVar16 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIVar19,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Encryption_IPhotonEncryptor,2
                        );
label_05758b08:
    source = (*pVVar16->methodPtr)
                       (pIVar19,inBuff,uVar20,iStack_6c - uVar20,inBuff,
                        (int32_t *)((long)&_Stack_38.genericMethod + 4),pVVar16->method);
    iVar12 = iStack_6c;
    in_R8 = inBuff;
    if ((__this->fields).datagramEncryptedConnection == false) {
      _Stack_40.rgctx_data = (Il2CppRGCTXData *)(__this->fields).udpBuffer;
      bStack_71 = false;
      pcStack_60 = (char *)0x0;
      pIStack_58 = (Il2CppClass *)&bStack_71;
      p_Stack_50 = &_Stack_40;
      System_Threading_Monitor__Enter_552d580
                ((Il2CppObject *)_Stack_40.rgctx_data,(bool *)pIStack_58,(MethodInfo *)0x0);
      (__this->fields).datagramEncryptedConnection = true;
      (__this->fields).fragmentLength = 0;
      in_R8 = inBuff;
      if (bStack_71 != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)_Stack_40.rgctx_data,(MethodInfo *)0x0);
        in_R8 = inBuff;
      }
    }
    uStack_78 = 1;
    if (source == (System_Byte_array *)0x0) {
      ThrowNullReferenceException();
    }
    if ((int)source->max_length == 0) {
      ThrowIndexOutOfRangeException();
    }
    uStack_79 = source->m_Items[0];
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    ExitGames_Client_Photon_Protocol__Deserialize_56699f0
              (&(__this->fields).serverSentTime,source,(int32_t *)&uStack_78,(MethodInfo *)0x0);
    piVar2 = &(__this->fields).bytesIn;
    *piVar2 = *piVar2 + (long)iVar12;
    inBuff = source;
  }
  else {
    if ((__this->fields).datagramEncryptedConnection != false) {
      pEVar8 = (__this->fields).photonPeer;
      if (pEVar8 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
        uStack_78 = uVar20;
        ThrowNullReferenceException();
      }
      if ((pEVar8->fields).DebugOut < 2) {
        return;
      }
      uStack_78 = uVar20;
      ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn
                ((ExitGames_Client_Photon_PeerBase_o *)__this,2,"Ignored received package. Connection requires Datagram Encryption but received unencrypted datagram.",
                 (MethodInfo *)(ulong)uVar20);
      return;
    }
    uStack_78 = uStack_78 + 2;
    if (uVar6 <= uVar20) {
      ThrowIndexOutOfRangeException();
    }
    uStack_79 = inBuff->m_Items[(int)uVar20];
    if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
    }
    ExitGames_Client_Photon_Protocol__Deserialize_56699f0
              (&(__this->fields).serverSentTime,inBuff,(int32_t *)&uStack_78,(MethodInfo *)0x0);
    ExitGames_Client_Photon_Protocol__Deserialize_56699f0
              (&iStack_70,inBuff,(int32_t *)&uStack_78,(MethodInfo *)0x0);
    if (iStack_70 != (__this->fields).challenge) {
      piVar1 = &(__this->fields).packetLossByChallenge;
      *piVar1 = *piVar1 + 1;
      if ((__this->fields).peerConnectionState == 0) {
        return;
      }
      pEVar8 = (__this->fields).photonPeer;
      if (pEVar8 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
        ThrowNullReferenceException();
      }
      if ((pEVar8->fields).DebugOut < 5) {
        return;
      }
      pSVar17 = System_Int32__ToString(&iStack_70,(MethodInfo *)0x0);
      pMVar18 = (MethodInfo *)System_Int32__ToString(&(__this->fields).challenge,(MethodInfo *)0x0);
      pSVar17 = System_String__Concat_5302810
                          ("Ignored received package due to wrong challenge. Received:",pSVar17," local: ",(System_String_o *)pMVar18,
                           (MethodInfo *)0x0);
      ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn
                ((ExitGames_Client_Photon_PeerBase_o *)__this,5,pSVar17,pMVar18);
      return;
    }
    if (uVar5 == 0xcc) {
      if ((TypeInfo_ExitGames_Client_Photon_Protocol->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol);
      }
      ExitGames_Client_Photon_Protocol__Deserialize_56699f0
                ((int32_t *)&uStack_64,inBuff,(int32_t *)&uStack_78,(MethodInfo *)0x0);
      piVar2 = &(__this->fields).bytesIn;
      *piVar2 = *piVar2 + 4;
      uStack_78 = uStack_78 - 4;
      ExitGames_Client_Photon_Protocol__Serialize_5669790(0,inBuff,(int32_t *)&uStack_78,(MethodInfo *)0x0);
      if ((TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
      }
      uVar14 = ExitGames_Client_Photon_SupportClass__CalculateCrc(inBuff,inDataLength,(MethodInfo *)0x0);
      if (uStack_64 != uVar14) {
        piVar1 = &(__this->fields).packetLossByCrc;
        *piVar1 = *piVar1 + 1;
        if ((__this->fields).peerConnectionState == 0) {
          return;
        }
        pEVar8 = (__this->fields).photonPeer;
        if (pEVar8 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
          ThrowNullReferenceException();
        }
        if ((pEVar8->fields).DebugOut < 3) {
          return;
        }
        pcStack_60 = (char *)CONCAT44(pcStack_60._4_4_,uStack_64);
        pIVar19 = il2cpp_vm_Object_Box(g_data_07556718,&pcStack_60);
        _Stack_38._0_4_ = uVar14;
        arg1 = il2cpp_vm_Object_Box(g_data_07556718,&_Stack_38);
        pMVar18 = (MethodInfo *)0x0;
        pSVar17 = System_String__Format_5302c50("Ignored package due to wrong CRC. Incoming:  {0:X} Local: {1:X}",pIVar19,arg1,(MethodInfo *)0x0);
        ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn
                  ((ExitGames_Client_Photon_PeerBase_o *)__this,3,pSVar17,pMVar18);
        return;
      }
    }
    piVar2 = &(__this->fields).bytesIn;
    *piVar2 = *piVar2 + 0xc;
  }
  pEVar8 = (__this->fields).photonPeer;
  if (pEVar8 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar13 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar8,(MethodInfo *)0x0);
  if (bVar13) {
    pEVar8 = (__this->fields).photonPeer;
    if (pEVar8 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    pEVar11 = (pEVar8->fields)._TrafficStatsIncoming_k__BackingField;
    if (pEVar11 == (ExitGames_Client_Photon_TrafficStats_o *)0x0) {
      ThrowNullReferenceException();
    }
    uVar3 = (pEVar11->fields)._TotalPacketCount_k__BackingField;
    uVar4 = (pEVar11->fields)._TotalCommandsInPackets_k__BackingField;
    (pEVar11->fields)._TotalPacketCount_k__BackingField = uVar3 + 1;
    (pEVar11->fields)._TotalCommandsInPackets_k__BackingField = (uint)uStack_79 + uVar4;
  }
  if ((uStack_79 == 0) || ((__this->fields).commandBufferSize < (int)(uint)uStack_79)) {
    pSVar17 = System_Byte__ToString(&uStack_79,(MethodInfo *)0x0);
    pMVar18 = (MethodInfo *)System_Int32__ToString(&(__this->fields).commandBufferSize,(MethodInfo *)0x0);
    in_R8 = (System_Byte_array *)0x0;
    pSVar17 = System_String__Concat_5302810
                        ("too many/few incoming commands in package: ",pSVar17," > ",(System_String_o *)pMVar18,
                         (MethodInfo *)0x0);
    ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn
              ((ExitGames_Client_Photon_PeerBase_o *)__this,1,pSVar17,pMVar18);
    if (uStack_79 == 0) {
      return;
    }
  }
  uVar20 = 0;
  do {
    __this_00 = (__this->fields).nCommandPool;
    if (__this_00 == (ExitGames_Client_Photon_NCommandPool_o *)0x0) {
      ThrowNullReferenceException();
    }
    pMVar18 = (MethodInfo *)&uStack_78;
    command = ExitGames_Client_Photon_NCommandPool__Acquire
                        (__this_00,__this,inBuff,(int32_t *)pMVar18,(MethodInfo *)in_R8);
    if (command == (ExitGames_Client_Photon_NCommand_o *)0x0) {
      ThrowNullReferenceException();
    }
    uVar5 = (command->fields).commandType;
    if ((uVar5 == 1) || (uVar5 == 0x10)) {
      ExitGames_Client_Photon_EnetPeer__ExecuteCommand(__this,command,method_00);
    }
    else {
      _Stack_48.rgctx_data = (Il2CppRGCTXData *)(__this->fields).CommandQueue;
      cStack_72 = '\0';
      pcStack_60 = (char *)0x0;
      pIStack_58 = (Il2CppClass *)&cStack_72;
      p_Stack_50 = &_Stack_48;
      System_Threading_Monitor__Enter_552d580
                ((Il2CppObject *)_Stack_48.rgctx_data,(bool *)pIStack_58,(MethodInfo *)0x0);
      __this_01 = (__this->fields).CommandQueue;
      if (__this_01 == (System_Collections_Generic_Queue_NCommand__o *)0x0) {
        ThrowNullReferenceException();
      }
      System_Collections_Generic_Queue_object___Enqueue
                ((System_Collections_Generic_Queue_T__o *)__this_01,(Il2CppObject *)command,
                 (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_NCommand_Enqueue);
      if (cStack_72 != '\0') {
        System_Threading_Monitor__Exit((Il2CppObject *)_Stack_48.rgctx_data,(MethodInfo *)0x0);
      }
    }
    if (((command->fields).commandFlags & 1) != 0) {
      ExitGames_Client_Photon_EnetPeer__QueueOutgoingAcknowledgement
                (__this,command,(__this->fields).serverSentTime,pMVar18);
      pEVar8 = (__this->fields).photonPeer;
      if (pEVar8 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
        ThrowNullReferenceException();
      }
      bVar13 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar8,(MethodInfo *)0x0);
      if (bVar13) {
        pEVar8 = (__this->fields).photonPeer;
        if (pEVar8 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
          ThrowNullReferenceException();
        }
        pSVar7 = (__this->fields).watch;
        if (pSVar7 == (System_Diagnostics_Stopwatch_o *)0x0) {
label_05758f3b:
          ThrowNullReferenceException();
        }
        pEVar11 = (pEVar8->fields)._TrafficStatsIncoming_k__BackingField;
        iVar15 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar7,(MethodInfo *)0x0);
        if (pEVar11 == (ExitGames_Client_Photon_TrafficStats_o *)0x0) goto label_05758f3b;
        (pEVar11->fields)._TimestampOfLastReliableCommand_k__BackingField = (int32_t)iVar15;
        pEVar8 = (__this->fields).photonPeer;
        if ((pEVar8 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
           (pEVar11 = (pEVar8->fields)._TrafficStatsOutgoing_k__BackingField,
           pEVar11 == (ExitGames_Client_Photon_TrafficStats_o *)0x0)) {
          ThrowNullReferenceException();
        }
        ExitGames_Client_Photon_TrafficStats__CountControlCommand(pEVar11,0x14,(MethodInfo *)0x0);
      }
    }
    uVar20 = uVar20 + 1;
    if (uStack_79 <= uVar20) {
      return;
    }
  } while( true );
}


// ExitGames.Client.Photon.EnetPeer$$ExecuteCommand
// il2cpp: void ExitGames_Client_Photon_EnetPeer__ExecuteCommand (ExitGames_Client_Photon_EnetPeer_o* __this, ExitGames_Client_Photon_NCommand_o* command, const MethodInfo* method);
// 0x5753a00

void ExitGames_Client_Photon_EnetPeer__ExecuteCommand
               (ExitGames_Client_Photon_EnetPeer_o *__this,ExitGames_Client_Photon_NCommand_o *command,
               MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint8_t uVar3;
  int32_t iVar4;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar5;
  System_Diagnostics_Stopwatch_o *pSVar6;
  ExitGames_Client_Photon_TrafficStats_o *pEVar7;
  ExitGames_Client_Photon_EnetChannel_array *pEVar8;
  ExitGames_Client_Photon_EnetChannel_o *pEVar9;
  ExitGames_Client_Photon_IPhotonPeerListener_o *pEVar10;
  Il2CppObject *obj;
  Il2CppRuntimeInterfaceOffsetPair *pIVar11;
  System_Collections_Generic_Queue_NCommand__o *__this_00;
  bool bVar12;
  bool bVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int32_t iVar18;
  int32_t count;
  int64_t iVar19;
  System_String_o *str1;
  MethodInfo *pMVar20;
  System_String_o *pSVar21;
  ExitGames_Client_Photon_NCommand_o *pEVar22;
  System_String_o *pSVar23;
  ExitGames_Client_Photon_PeerBase_MyAction_o *__this_01;
  System_String_array *values;
  VirtualInvokeData *pVVar24;
  ExitGames_Client_Photon_StreamBuffer_o *pEVar25;
  System_Byte_array *pSVar26;
  System_Byte_array *src;
  Il2CppClass *pIVar27;
  System_Exception_o *__this_02;
  ulong uVar28;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX_03;
  MethodInfo *extraout_RDX_04;
  MethodInfo *extraout_RDX_05;
  MethodInfo *extraout_RDX_06;
  MethodInfo *extraout_RDX_07;
  MethodInfo *extraout_RDX_08;
  MethodInfo *extraout_RDX_09;
  MethodInfo *extraout_RDX_10;
  MethodInfo *extraout_RDX_11;
  MethodInfo *extraout_RDX_12;
  MethodInfo *extraout_RDX_13;
  MethodInfo *extraout_RDX_14;
  MethodInfo *extraout_RDX_15;
  MethodInfo *extraout_RDX_16;
  MethodInfo *extraout_RDX_17;
  MethodInfo *method_01;
  MethodInfo *extraout_RDX_18;
  MethodInfo *extraout_RDX_19;
  MethodInfo *extraout_RDX_20;
  MethodInfo *extraout_RDX_21;
  MethodInfo *method_02;
  MethodInfo *method_03;
  int iVar29;
  int iVar30;
  ExitGames_Client_Photon_NCommandPool_o *pEVar31;
  long lVar32;
  ExitGames_Client_Photon_PeerBase_c *method_04;
  ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *pEVar33;
  MethodInfo *in_R8;
  ExitGames_Client_Photon_StreamBuffer_o **targetAddress;
  ExitGames_Client_Photon_NCommand_o *local_78;
  uint16_t local_6a;
  ExitGames_Client_Photon_EnetChannel_o *local_68;
  ExitGames_Client_Photon_NCommand_o *local_60;
  Il2CppObject *local_58;
  ExitGames_Client_Photon_StreamBuffer_o *local_50;
  System_Enum_o local_48;
  uint8_t local_38;
  
  if (Il2CppMethodInitialized_075448f4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ConnectionStateValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_EnetPeer_ExecuteCommand_b__66_0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase_MyAction);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_NCommand_Enqueue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_StreamBuffer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&" reason byte: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Received ACK for previously sent Disconnect command.");
    il2cpp_codegen_initialize_runtime_metadata(&"Received fragment has bad size: ");
    il2cpp_codegen_initialize_runtime_metadata(&" peerConnectionState: ");
    il2cpp_codegen_initialize_runtime_metadata(&"/");
    il2cpp_codegen_initialize_runtime_metadata(&"Server ");
    il2cpp_codegen_initialize_runtime_metadata(&"Measured lastRoundtripTime is suspicious: ");
    il2cpp_codegen_initialize_runtime_metadata(&" RTT/Variance:");
    il2cpp_codegen_initialize_runtime_metadata(&" sent disconnect. PeerId: ");
    il2cpp_codegen_initialize_runtime_metadata(&" for command: ");
    Il2CppMethodInitialized_075448f4 = '\x01';
    method = extraout_RDX;
  }
  local_6a = 0;
  local_78 = (ExitGames_Client_Photon_NCommand_o *)0x0;
  local_58 = (Il2CppObject *)0x0;
  local_60 = (ExitGames_Client_Photon_NCommand_o *)0x0;
  if (command == (ExitGames_Client_Photon_NCommand_o *)0x0) goto label_05754a46;
  switch((command->fields).commandType) {
  case 1:
  case 0x10:
    pEVar5 = (__this->fields).photonPeer;
    if (pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05754a46;
    bVar12 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar5,(MethodInfo *)0x0);
    if (bVar12) {
      pEVar5 = (__this->fields).photonPeer;
      if ((pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
         (pSVar6 = (__this->fields).watch, pSVar6 == (System_Diagnostics_Stopwatch_o *)0x0))
      goto label_05754a46;
      pEVar7 = (pEVar5->fields)._TrafficStatsIncoming_k__BackingField;
      iVar19 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar6,(MethodInfo *)0x0);
      if (pEVar7 == (ExitGames_Client_Photon_TrafficStats_o *)0x0) goto label_05754a46;
      (pEVar7->fields)._TimestampOfLastAck_k__BackingField = (int32_t)iVar19;
      pEVar5 = (__this->fields).photonPeer;
      if ((pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
         (pEVar7 = (pEVar5->fields)._TrafficStatsIncoming_k__BackingField,
         pEVar7 == (ExitGames_Client_Photon_TrafficStats_o *)0x0)) goto label_05754a46;
      ExitGames_Client_Photon_TrafficStats__CountControlCommand
                (pEVar7,(command->fields).Size,(MethodInfo *)0x0);
    }
    pSVar6 = (__this->fields).watch;
    if (pSVar6 == (System_Diagnostics_Stopwatch_o *)0x0) goto label_05754a46;
    iVar19 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar6,(MethodInfo *)0x0);
    (__this->fields).timeLastAckReceive = (int32_t)iVar19;
    pSVar6 = (__this->fields).watch;
    if (pSVar6 == (System_Diagnostics_Stopwatch_o *)0x0) goto label_05754a46;
    iVar19 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar6,(MethodInfo *)0x0);
    uVar14 = (int)iVar19 - (command->fields).ackReceivedSentTime;
    piVar1 = &(__this->fields).lastRoundTripTime;
    (__this->fields).lastRoundTripTime = uVar14;
    if (10000 < uVar14) {
      pEVar5 = (__this->fields).photonPeer;
      if (pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05754a46;
      if (2 < (pEVar5->fields).DebugOut) {
        str1 = System_Int32__ToString(piVar1,(MethodInfo *)0x0);
        pSVar23 = "Measured lastRoundtripTime is suspicious: ";
        pSVar21 = " for command: ";
        pMVar20 = (MethodInfo *)
                  (*(command->klass->vtable)._3_ToString.methodPtr)
                            (command,(command->klass->vtable)._3_ToString.method);
        in_R8 = (MethodInfo *)0x0;
        pSVar21 = System_String__Concat_5302810
                            (pSVar23,str1,pSVar21,(System_String_o *)pMVar20,(MethodInfo *)0x0);
        ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn
                  ((ExitGames_Client_Photon_PeerBase_o *)__this,3,pSVar21,pMVar20);
      }
      (__this->fields).lastRoundTripTime = (__this->fields).roundTripTime << 2;
    }
    pEVar22 = ExitGames_Client_Photon_EnetPeer__RemoveSentReliableCommand
                        (__this,(command->fields).ackReceivedReliableSequenceNumber,
                         (uint)(command->fields).commandChannelID,(command->fields).commandType == 0x10,in_R8)
    ;
    pEVar31 = (command->fields).returnPool;
    if (pEVar31 == (ExitGames_Client_Photon_NCommandPool_o *)0x0) goto label_05754a46;
    ExitGames_Client_Photon_NCommandPool__Release(pEVar31,command,method_00);
    if (pEVar22 == (ExitGames_Client_Photon_NCommand_o *)0x0) {
      return;
    }
    if (Il2CppMethodInitialized_07544911 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
      Il2CppMethodInitialized_07544911 = '\x01';
    }
    pEVar25 = (pEVar22->fields).Payload;
    if (pEVar25 != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
      if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
      }
      ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut(pEVar25,(MethodInfo *)command);
    }
    (pEVar22->fields).Payload = (ExitGames_Client_Photon_StreamBuffer_o *)0x0;
    pMVar20 = (MethodInfo *)0x0;
    Il2CppCodeGenWriteBarrier(&(pEVar22->fields).Payload);
    bVar2 = (pEVar22->fields).commandChannelID;
    pEVar8 = (__this->fields).channelArray;
    if (bVar2 == 0xff) {
      if (pEVar8 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) goto label_05754a46;
      iVar17 = (int)pEVar8->max_length;
      if (iVar17 == 0) goto label_05754a4b;
      pEVar9 = pEVar8->m_Items[iVar17 + -1];
    }
    else {
      if (pEVar8 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) goto label_05754a46;
      if ((uint)pEVar8->max_length <= (uint)bVar2) {
label_05754a4b:
        ThrowIndexOutOfRangeException();
      }
      pEVar9 = pEVar8->m_Items[bVar2];
    }
    if (pEVar9 == (ExitGames_Client_Photon_EnetChannel_o *)0x0) goto label_05754a46;
    iVar17 = (pEVar22->fields).reliableSequenceNumber;
    if ((pEVar9->fields).highestReceivedAck < iVar17) {
      (pEVar9->fields).highestReceivedAck = iVar17;
    }
    uVar3 = (pEVar22->fields).commandType;
    uVar14 = *piVar1;
    if (uVar3 == 0xc) {
      if ((__this->fields).roundTripTime < (int)uVar14) {
        (*(__this->klass->vtable)._13_FetchServerTimestamp.methodPtr)
                  (__this,(__this->klass->vtable)._13_FetchServerTimestamp.method);
        method = extraout_RDX_17;
      }
      else {
        iVar17 = (__this->fields).serverSentTime;
        iVar18 = ExitGames_Client_Photon_PeerBase__get_timeInt
                           ((ExitGames_Client_Photon_PeerBase_o *)__this,pMVar20);
        (__this->fields).serverTimeOffset = (((int)uVar14 >> 1) + iVar17) - iVar18;
        (__this->fields).serverTimeOffsetIsAvailable = true;
        method = extraout_RDX_19;
      }
    }
    else {
      method = extraout_RDX_03;
      if (-1 < (int)uVar14) {
        iVar17 = (__this->fields).roundTripTimeVariance;
        iVar15 = iVar17 + 3;
        if (-1 < iVar17) {
          iVar15 = iVar17;
        }
        iVar29 = (__this->fields).roundTripTime;
        iVar16 = uVar14 - iVar29;
        iVar30 = iVar16 + 7;
        if (-1 < iVar16) {
          iVar30 = iVar16;
        }
        iVar30 = (iVar30 >> 3) + iVar29;
        (__this->fields).roundTripTime = iVar30;
        iVar29 = (uint)(iVar29 <= (int)uVar14) * 8 + -4;
        method = (MethodInfo *)((long)(int)(uVar14 - iVar30) % (long)iVar29 & 0xffffffff);
        iVar17 = (int)(uVar14 - iVar30) / iVar29 + (iVar17 - (iVar15 >> 2));
        (__this->fields).roundTripTimeVariance = iVar17;
        if (iVar30 < (__this->fields).lowestRoundTripTime) {
          (__this->fields).lowestRoundTripTime = iVar30;
        }
        if ((__this->fields).highestRoundTripTimeVariance < iVar17) {
          (__this->fields).highestRoundTripTimeVariance = iVar17;
        }
      }
      if (uVar3 == 2) {
        if (-1 < (int)uVar14) {
          if (uVar14 < 0x10) {
            (__this->fields).roundTripTime = 0xf;
            (__this->fields).roundTripTimeVariance = 5;
          }
          else {
            (__this->fields).roundTripTime = uVar14;
          }
        }
      }
      else if ((uVar3 == 4) && ((__this->fields).peerConnectionState == 4)) {
        pEVar5 = (__this->fields).photonPeer;
        if (pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05754a46;
        if (2 < (pEVar5->fields).DebugOut) {
          ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn
                    ((ExitGames_Client_Photon_PeerBase_o *)__this,3,"Received ACK for previously sent Disconnect command.",(MethodInfo *)0x4);
        }
        __this_01 = il2cpp_codegen_object_new
                              ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase_MyAction);
        ExitGames_Client_Photon_PeerBase_MyAction___ctor
                  (__this_01,(Il2CppObject *)__this,
                   (intptr_t)MethodInfo_ExitGames_Client_Photon_EnetPeer_ExecuteCommand_b__66_0,
                   (MethodInfo *)0x0);
        ExitGames_Client_Photon_PeerBase__EnqueueActionForDispatch
                  ((ExitGames_Client_Photon_PeerBase_o *)__this,__this_01,method_01);
        method = extraout_RDX_18;
      }
    }
    pEVar31 = (pEVar22->fields).returnPool;
    if (pEVar31 == (ExitGames_Client_Photon_NCommandPool_o *)0x0) goto label_05754a46;
    command = pEVar22;
    goto label_0575405e;
  case 2:
  case 5:
    pEVar5 = (__this->fields).photonPeer;
    if (pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05754a46;
    bVar12 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar5,(MethodInfo *)0x0);
    method = extraout_RDX_04;
    if (bVar12) {
      pEVar5 = (__this->fields).photonPeer;
      if ((pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
         (pEVar7 = (pEVar5->fields)._TrafficStatsIncoming_k__BackingField,
         pEVar7 == (ExitGames_Client_Photon_TrafficStats_o *)0x0)) goto label_05754a46;
      ExitGames_Client_Photon_TrafficStats__CountControlCommand
                (pEVar7,(command->fields).Size,(MethodInfo *)0x0);
      method = extraout_RDX_05;
    }
    break;
  case 3:
    pEVar5 = (__this->fields).photonPeer;
    if (pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05754a46;
    pMVar20 = (MethodInfo *)0x0;
    bVar12 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar5,(MethodInfo *)0x0);
    method = extraout_RDX_10;
    if (bVar12) {
      pEVar5 = (__this->fields).photonPeer;
      if ((pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
         (pEVar7 = (pEVar5->fields)._TrafficStatsIncoming_k__BackingField,
         pEVar7 == (ExitGames_Client_Photon_TrafficStats_o *)0x0)) goto label_05754a46;
      uVar14 = (command->fields).Size;
      pMVar20 = (MethodInfo *)(ulong)uVar14;
      ExitGames_Client_Photon_TrafficStats__CountControlCommand(pEVar7,uVar14,(MethodInfo *)0x0);
      method = extraout_RDX_11;
    }
    if ((__this->fields).peerConnectionState == 1) {
      pSVar26 = ExitGames_Client_Photon_PeerBase__WriteInitRequest
                          ((ExitGames_Client_Photon_PeerBase_o *)__this,pMVar20);
      pEVar25 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_StreamBuffer);
      ExitGames_Client_Photon_StreamBuffer___ctor_5682e60(pEVar25,pSVar26,(MethodInfo *)0x0);
      pMVar20 = (MethodInfo *)&g_data_00000006;
      ExitGames_Client_Photon_EnetPeer__CreateAndEnqueueCommand(__this,6,pEVar25,0,in_R8);
      pEVar5 = (__this->fields).photonPeer;
      if (pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05754a46;
      method = extraout_RDX_12;
      if ((pEVar5->fields).RandomizeSequenceNumbers != false) {
        ExitGames_Client_Photon_EnetPeer__ApplyRandomizedSequenceNumbers(__this,pMVar20);
        method = extraout_RDX_13;
      }
      (__this->fields).peerConnectionState = 3;
    }
    break;
  case 4:
    pEVar5 = (__this->fields).photonPeer;
    if (pEVar5 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      bVar12 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar5,(MethodInfo *)0x0);
      pMVar20 = extraout_RDX_14;
      if (bVar12) {
        pEVar5 = (__this->fields).photonPeer;
        if ((pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
           (pEVar7 = (pEVar5->fields)._TrafficStatsIncoming_k__BackingField,
           pEVar7 == (ExitGames_Client_Photon_TrafficStats_o *)0x0)) goto label_05754a46;
        ExitGames_Client_Photon_TrafficStats__CountControlCommand
                  (pEVar7,(command->fields).Size,(MethodInfo *)0x0);
        pMVar20 = extraout_RDX_15;
      }
      uVar3 = (command->fields).reservedByte;
      if (uVar3 == 1) {
        iVar18 = 0x413;
      }
      else if (uVar3 == 2) {
        iVar18 = 0x411;
      }
      else {
        iVar18 = (uint)(uVar3 != 3) * 2 + 0x412;
      }
      pEVar5 = (__this->fields).photonPeer;
      if (pEVar5 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
        if (2 < (pEVar5->fields).DebugOut) {
          obj = (Il2CppObject *)(pEVar5->fields)._Listener_k__BackingField;
          values = (System_String_array *)SZArrayNew(TypeInfo_string_array,0xc);
          if (values == (System_String_array *)0x0) goto label_05754a46;
          if ((int)values->max_length == 0) goto label_05754a4b;
          values->m_Items[0] = "Server ";
          Il2CppCodeGenWriteBarrier(values->m_Items);
          if ((values->max_length & 0xfffffffe) == 0) goto label_05754a4b;
          values->m_Items[1] = (__this->fields)._ServerAddress_k__BackingField;
          Il2CppCodeGenWriteBarrier(values->m_Items + 1);
          if ((uint)values->max_length < 3) goto label_05754a4b;
          values->m_Items[2] = " sent disconnect. PeerId: ";
          Il2CppCodeGenWriteBarrier(values->m_Items + 2);
          local_6a = (__this->fields).peerID;
          pSVar21 = System_UInt16__ToString(&local_6a,(MethodInfo *)0x0);
          if ((values->max_length & 0xfffffffc) == 0) goto label_05754a4b;
          values->m_Items[3] = pSVar21;
          Il2CppCodeGenWriteBarrier(values->m_Items + 3);
          if ((uint)values->max_length < 5) goto label_05754a4b;
          values->m_Items[4] = " RTT/Variance:";
          Il2CppCodeGenWriteBarrier(values->m_Items + 4);
          pSVar21 = System_Int32__ToString(&(__this->fields).roundTripTime,(MethodInfo *)0x0);
          if ((uint)values->max_length < 6) goto label_05754a4b;
          values->m_Items[5] = pSVar21;
          Il2CppCodeGenWriteBarrier(values->m_Items + 5);
          if ((uint)values->max_length < 7) goto label_05754a4b;
          values->m_Items[6] = "/";
          Il2CppCodeGenWriteBarrier(values->m_Items + 6);
          pSVar21 = System_Int32__ToString(&(__this->fields).roundTripTimeVariance,(MethodInfo *)0x0);
          if ((values->max_length & 0xfffffff8) == 0) goto label_05754a4b;
          values->m_Items[7] = pSVar21;
          Il2CppCodeGenWriteBarrier(values->m_Items + 7);
          if ((uint)values->max_length < 9) goto label_05754a4b;
          values->m_Items[8] = " reason byte: ";
          Il2CppCodeGenWriteBarrier(values->m_Items + 8);
          pSVar21 = System_Byte__ToString(&(command->fields).reservedByte,(MethodInfo *)0x0);
          if ((uint)values->max_length < 10) goto label_05754a4b;
          values->m_Items[9] = pSVar21;
          Il2CppCodeGenWriteBarrier(values->m_Items + 9);
          if ((uint)values->max_length < 0xb) goto label_05754a4b;
          values->m_Items[10] = " peerConnectionState: ";
          Il2CppCodeGenWriteBarrier(values->m_Items + 10);
          local_48.klass = (System_Enum_c *)TypeInfo_ExitGames_Client_Photon_ConnectionStateValue;
          local_48.monitor = (void *)0xffffffffffffffff;
          local_38 = (__this->fields).peerConnectionState;
          pSVar21 = System_Enum__ToString(&local_48,(MethodInfo *)0x0);
          if ((uint)values->max_length < 0xc) goto label_05754a4b;
          values->m_Items[0xb] = pSVar21;
          Il2CppCodeGenWriteBarrier(values->m_Items + 0xb);
          pSVar21 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
          if (obj == (Il2CppObject *)0x0) goto label_05754a46;
          pIVar27 = obj->klass;
          uVar28 = (ulong)(pIVar27->_2).interface_offsets_count;
          if (uVar28 != 0) {
            pIVar11 = (pIVar27->_1).interfaceOffsets;
            lVar32 = 0;
            do {
              if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar11->interfaceType + lVar32)
                  == TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
                pVVar24 = pIVar27->vtable + *(int *)((long)&pIVar11->offset + lVar32);
                goto label_057544ac;
              }
              lVar32 = lVar32 + 0x10;
            } while (uVar28 * 0x10 != lVar32);
          }
          pVVar24 = GetInterfaceInvokeDataFromVTableSlowPath
                              (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_057544ac:
          (*pVVar24->methodPtr)(obj,3,pSVar21,pVVar24->method);
          pMVar20 = extraout_RDX_20;
        }
        if (((__this->fields).peerConnectionState & 0xfb) != 0) {
          ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback
                    ((ExitGames_Client_Photon_PeerBase_o *)__this,iVar18,pMVar20);
          (*(__this->klass->vtable)._11_Disconnect.methodPtr)
                    (__this,(__this->klass->vtable)._11_Disconnect.method);
          pMVar20 = extraout_RDX_21;
        }
        pEVar31 = (command->fields).returnPool;
        if (pEVar31 != (ExitGames_Client_Photon_NCommandPool_o *)0x0) {
          ExitGames_Client_Photon_NCommandPool__Release(pEVar31,command,pMVar20);
          return;
        }
      }
    }
    goto label_05754a46;
  case 6:
  case 7:
  case 0xb:
  case 0xe:
    pEVar5 = (__this->fields).photonPeer;
    if (pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05754a46;
    bVar12 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar5,(MethodInfo *)0x0);
    method = extraout_RDX_00;
    if (bVar12) {
      pEVar5 = (__this->fields).photonPeer;
      if (((command->fields).commandFlags & 1) == 0) {
        if ((pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
           (pEVar7 = (pEVar5->fields)._TrafficStatsIncoming_k__BackingField,
           pEVar7 == (ExitGames_Client_Photon_TrafficStats_o *)0x0)) goto label_05754a46;
        ExitGames_Client_Photon_TrafficStats__CountUnreliableOpCommand
                  (pEVar7,(command->fields).Size,(MethodInfo *)0x0);
        method = extraout_RDX_01;
        goto label_05753ba1;
      }
      if ((pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
         (pEVar7 = (pEVar5->fields)._TrafficStatsIncoming_k__BackingField,
         pEVar7 == (ExitGames_Client_Photon_TrafficStats_o *)0x0)) goto label_05754a46;
      ExitGames_Client_Photon_TrafficStats__CountReliableOpCommand
                (pEVar7,(command->fields).Size,(MethodInfo *)0x0);
      uVar3 = (__this->fields).peerConnectionState;
      method = extraout_RDX_16;
    }
    else {
label_05753ba1:
      uVar3 = (__this->fields).peerConnectionState;
    }
    if (uVar3 == 3) {
      bVar12 = ExitGames_Client_Photon_EnetPeer__QueueIncomingCommand(__this,command,method);
      method = extraout_RDX_02;
      if (bVar12) {
switchD_05753b54_caseD_9:
        return;
      }
    }
    break;
  case 8:
  case 0xf:
    if ((__this->fields).peerConnectionState == 3) {
      pEVar5 = (__this->fields).photonPeer;
      if (pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05754a46;
      bVar12 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(pEVar5,(MethodInfo *)0x0);
      method = extraout_RDX_06;
      if (bVar12) {
        pEVar5 = (__this->fields).photonPeer;
        if ((pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) ||
           (pEVar7 = (pEVar5->fields)._TrafficStatsIncoming_k__BackingField,
           pEVar7 == (ExitGames_Client_Photon_TrafficStats_o *)0x0)) goto label_05754a46;
        ExitGames_Client_Photon_TrafficStats__CountFragmentOpCommand
                  (pEVar7,(command->fields).Size,(MethodInfo *)0x0);
        method = extraout_RDX_07;
      }
      if (((command->fields).fragmentNumber <= (command->fields).fragmentCount) &&
         (iVar17 = (command->fields).fragmentOffset, iVar17 < (command->fields).totalLength)) {
        pEVar25 = (command->fields).Payload;
        if (pEVar25 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0) goto label_05754a46;
        iVar18 = ExitGames_Client_Photon_StreamBuffer__get_Length(pEVar25,(MethodInfo *)0x0);
        method = extraout_RDX_08;
        if (iVar18 + iVar17 <= (command->fields).totalLength) {
          uVar3 = (command->fields).commandType;
          bVar2 = (command->fields).commandChannelID;
          pEVar8 = (__this->fields).channelArray;
          if (bVar2 == 0xff) {
            if (pEVar8 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) goto label_05754a46;
            iVar17 = (int)pEVar8->max_length;
            if (iVar17 == 0) goto label_05754a4b;
            uVar28 = (ulong)(iVar17 + -1);
          }
          else {
            if (pEVar8 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) goto label_05754a46;
            if ((uint)pEVar8->max_length <= (uint)bVar2) goto label_05754a4b;
            uVar28 = (ulong)bVar2;
          }
          local_68 = pEVar8->m_Items[uVar28];
          local_78 = (ExitGames_Client_Photon_NCommand_o *)0x0;
          if (local_68 == (ExitGames_Client_Photon_EnetChannel_o *)0x0) goto label_05754a46;
          uVar14 = (command->fields).startSequenceNumber;
          if (Il2CppMethodInitialized_075448d9 == '\0') {
            il2cpp_codegen_initialize_runtime_metadata
                      (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_TryGetValue);
            Il2CppMethodInitialized_075448d9 = '\x01';
          }
          if (uVar3 == 8) {
            pEVar33 = (local_68->fields).incomingReliableCommandsList;
          }
          else {
            pEVar33 = (local_68->fields).incomingUnsequencedFragments;
          }
          if (pEVar33 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0)
          goto label_05754a46;
          pEVar22 = (ExitGames_Client_Photon_NCommand_o *)(ulong)uVar14;
          bVar12 = ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue
                             ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar33,uVar14,
                              (Il2CppObject **)&local_78,
                              (MethodInfo_3CC34E0 *)
                              MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_TryGetValue);
          if (bVar12) {
            if (local_78 == (ExitGames_Client_Photon_NCommand_o *)0x0) goto label_05754a46;
            if ((local_78->fields).fragmentsRemaining < 1) goto label_0575471d;
          }
          pEVar22 = command;
          bVar13 = ExitGames_Client_Photon_EnetPeer__QueueIncomingCommand(__this,command,method_02);
          if (!bVar13) {
label_0575471d:
            ExitGames_Client_Photon_NCommand__Release(command,(MethodInfo *)pEVar22);
            return;
          }
          iVar17 = (command->fields).reliableSequenceNumber;
          if (iVar17 == (command->fields).startSequenceNumber) {
            piVar1 = &(command->fields).fragmentsRemaining;
            *piVar1 = *piVar1 + -1;
            iVar17 = iVar17 + 1;
            local_58 = (Il2CppObject *)0x0;
            local_78 = command;
            if (uVar3 == 8) {
              do {
                if (((local_78->fields).fragmentsRemaining < 1) ||
                   ((local_78->fields).fragmentCount + (local_78->fields).startSequenceNumber <= iVar17))
                goto label_05754758;
                if (Il2CppMethodInitialized_075448d9 == '\0') {
                  il2cpp_codegen_initialize_runtime_metadata
                            (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_TryGetValue);
                  Il2CppMethodInitialized_075448d9 = '\x01';
                }
                pEVar33 = (local_68->fields).incomingReliableCommandsList;
                if (pEVar33 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) break;
                bVar12 = ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue
                                   ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar33,iVar17,
                                    &local_58,
                                    (MethodInfo_3CC34E0 *)
                                    MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_TryGetValue
                                   );
                if (bVar12) {
                  if (local_78 == (ExitGames_Client_Photon_NCommand_o *)0x0) break;
                  piVar1 = &(local_78->fields).fragmentsRemaining;
                  *piVar1 = *piVar1 + -1;
                }
                iVar17 = iVar17 + 1;
              } while (local_78 != (ExitGames_Client_Photon_NCommand_o *)0x0);
            }
            else {
              do {
                if (((local_78->fields).fragmentsRemaining < 1) ||
                   ((local_78->fields).fragmentCount + (local_78->fields).startSequenceNumber <= iVar17))
                goto label_05754758;
                if (Il2CppMethodInitialized_075448d9 == '\0') {
                  il2cpp_codegen_initialize_runtime_metadata
                            (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_TryGetValue);
                  Il2CppMethodInitialized_075448d9 = '\x01';
                }
                pEVar33 = (local_68->fields).incomingUnsequencedFragments;
                if (pEVar33 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) break;
                bVar12 = ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue
                                   ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar33,iVar17,
                                    &local_58,
                                    (MethodInfo_3CC34E0 *)
                                    MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_TryGetValue
                                   );
                if (bVar12) {
                  if (local_78 == (ExitGames_Client_Photon_NCommand_o *)0x0) break;
                  piVar1 = &(local_78->fields).fragmentsRemaining;
                  *piVar1 = *piVar1 + -1;
                }
                iVar17 = iVar17 + 1;
              } while (local_78 != (ExitGames_Client_Photon_NCommand_o *)0x0);
            }
          }
          else {
            if (bVar12) {
              if (local_78 == (ExitGames_Client_Photon_NCommand_o *)0x0) goto label_05754a46;
              piVar1 = &(local_78->fields).fragmentsRemaining;
              *piVar1 = *piVar1 + -1;
            }
            else if (local_78 == (ExitGames_Client_Photon_NCommand_o *)0x0) {
              return;
            }
label_05754758:
            if (0 < (local_78->fields).fragmentsRemaining) {
              return;
            }
            method_04 = TypeInfo_ExitGames_Client_Photon_PeerBase;
            if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
            }
            pEVar25 = ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet((MethodInfo *)method_04);
            if ((pEVar25 != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) &&
               (ExitGames_Client_Photon_StreamBuffer__set_Position(pEVar25,0,(MethodInfo *)0x0),
               local_78 != (ExitGames_Client_Photon_NCommand_o *)0x0)) {
              ExitGames_Client_Photon_StreamBuffer__SetCapacityMinimum
                        (pEVar25,(local_78->fields).totalLength,(MethodInfo *)0x0);
              local_50 = pEVar25;
              pSVar26 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(pEVar25,(MethodInfo *)0x0);
              if (local_78 != (ExitGames_Client_Photon_NCommand_o *)0x0) {
                iVar18 = (local_78->fields).startSequenceNumber;
                while (pEVar25 = local_50,
                      iVar18 < (local_78->fields).fragmentCount + (local_78->fields).startSequenceNumber) {
                  if (Il2CppMethodInitialized_075448d9 == '\0') {
                    il2cpp_codegen_initialize_runtime_metadata
                              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_TryGetValue
                              );
                    Il2CppMethodInitialized_075448d9 = '\x01';
                  }
                  if (uVar3 == 8) {
                    pEVar33 = (local_68->fields).incomingReliableCommandsList;
                  }
                  else {
                    pEVar33 = (local_68->fields).incomingUnsequencedFragments;
                  }
                  if (pEVar33 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0)
                  goto label_05754a46;
                  bVar12 = ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue
                                     ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar33,iVar18,
                                      (Il2CppObject **)&local_60,
                                      (MethodInfo_3CC34E0 *)
                                      MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_TryGetValue
                                     );
                  if (!bVar12) {
                    pIVar27 = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_Exception);
                    __this_02 = (System_Exception_o *)il2cpp_codegen_object_new(pIVar27);
                    pSVar21 = il2cpp_codegen_get_runtime_metadata(&"startCommand.fragmentsRemaining was 0 but not all fragments were found to be combined!");
                    System_Exception___ctor_54fa440(__this_02,pSVar21,(MethodInfo *)0x0);
                    pMVar20 = il2cpp_codegen_get_runtime_metadata
                                        (&MethodInfo_ExitGames_Client_Photon_EnetPeer_ExecuteCommand);
                    il2cpp_codegen_raise_exception((Il2CppObject *)__this_02,pMVar20);
                  }
                  if ((((local_60 == (ExitGames_Client_Photon_NCommand_o *)0x0) ||
                       (pEVar25 = (local_60->fields).Payload,
                       pEVar25 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0)) ||
                      (src = ExitGames_Client_Photon_StreamBuffer__GetBuffer(pEVar25,(MethodInfo *)0x0),
                      local_60 == (ExitGames_Client_Photon_NCommand_o *)0x0)) ||
                     (pEVar25 = (local_60->fields).Payload,
                     pEVar25 == (ExitGames_Client_Photon_StreamBuffer_o *)0x0)) goto label_05754a46;
                  iVar4 = (local_60->fields).fragmentOffset;
                  count = ExitGames_Client_Photon_StreamBuffer__get_Length(pEVar25,(MethodInfo *)0x0);
                  pMVar20 = (MethodInfo *)0x0;
                  System_Buffer__BlockCopy
                            ((System_Array_o *)src,0,(System_Array_o *)pSVar26,iVar4,count,(MethodInfo *)0x0);
                  pEVar22 = local_60;
                  if (local_60 == (ExitGames_Client_Photon_NCommand_o *)0x0) goto label_05754a46;
                  if (Il2CppMethodInitialized_07544911 == '\0') {
                    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_PeerBase);
                    Il2CppMethodInitialized_07544911 = '\x01';
                  }
                  pEVar25 = (pEVar22->fields).Payload;
                  targetAddress = &(pEVar22->fields).Payload;
                  if (pEVar25 != (ExitGames_Client_Photon_StreamBuffer_o *)0x0) {
                    if ((TypeInfo_ExitGames_Client_Photon_PeerBase->_2).cctor_finished_or_no_cctor == 0) {
                      il2cpp_codegen_runtime_class_init
                                ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_PeerBase);
                    }
                    ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut(pEVar25,pMVar20);
                  }
                  *targetAddress = (ExitGames_Client_Photon_StreamBuffer_o *)0x0;
                  Il2CppCodeGenWriteBarrier(targetAddress);
                  if (local_60 == (ExitGames_Client_Photon_NCommand_o *)0x0) goto label_05754a46;
                  iVar4 = (local_60->fields).reliableSequenceNumber;
                  if (Il2CppMethodInitialized_075448da == '\0') {
                    il2cpp_codegen_initialize_runtime_metadata
                              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Remove);
                    Il2CppMethodInitialized_075448da = '\x01';
                  }
                  if (uVar3 == 8) {
                    pEVar33 = (local_68->fields).incomingReliableCommandsList;
                  }
                  else {
                    pEVar33 = (local_68->fields).incomingUnsequencedFragments;
                  }
                  if ((pEVar33 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) ||
                     (ExitGames_Client_Photon_NonAllocDictionary_int__object___Remove
                                ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar33,iVar4,
                                 (MethodInfo_3CC3AC0 *)
                                 MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Remove),
                     local_60 == (ExitGames_Client_Photon_NCommand_o *)0x0)) goto label_05754a46;
                  if (0 < (local_60->fields).fragmentNumber) {
                    pEVar31 = (local_60->fields).returnPool;
                    if (pEVar31 == (ExitGames_Client_Photon_NCommandPool_o *)0x0) goto label_05754a46;
                    ExitGames_Client_Photon_NCommandPool__Release(pEVar31,local_60,method_03);
                  }
                  iVar18 = iVar18 + 1;
                  if (local_78 == (ExitGames_Client_Photon_NCommand_o *)0x0) goto label_05754a46;
                }
                ExitGames_Client_Photon_StreamBuffer__SetLength
                          (local_50,(long)(local_78->fields).totalLength,(MethodInfo *)0x0);
                if (local_78 != (ExitGames_Client_Photon_NCommand_o *)0x0) {
                  (local_78->fields).Payload = pEVar25;
                  Il2CppCodeGenWriteBarrier(&(local_78->fields).Payload);
                  if (local_78 != (ExitGames_Client_Photon_NCommand_o *)0x0) {
                    (local_78->fields).Size =
                         (local_78->fields).fragmentCount * 0xc + (local_78->fields).totalLength;
                    if (uVar3 == 8) {
                      pEVar33 = (local_68->fields).incomingReliableCommandsList;
                      if (pEVar33 != (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
                        ExitGames_Client_Photon_NonAllocDictionary_int__object___Add
                                  ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar33,
                                   (local_78->fields).startSequenceNumber,(Il2CppObject *)local_78,
                                   (MethodInfo_3CC3920 *)
                                   MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Add);
                        return;
                      }
                    }
                    else {
                      __this_00 = (local_68->fields).incomingUnsequencedCommandsList;
                      if (__this_00 != (System_Collections_Generic_Queue_NCommand__o *)0x0) {
                        System_Collections_Generic_Queue_object___Enqueue
                                  ((System_Collections_Generic_Queue_T__o *)__this_00,(Il2CppObject *)local_78
                                   ,(MethodInfo_3E73ED0 *)
                                    MethodInfo_System_Collections_Generic_Queue_NCommand_Enqueue);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
          goto label_05754a46;
        }
      }
      pSVar21 = "Received fragment has bad size: ";
      pEVar5 = (__this->fields).photonPeer;
      if (pEVar5 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) goto label_05754a46;
      if ((pEVar5->fields).DebugOut != 0) {
        pEVar10 = (pEVar5->fields)._Listener_k__BackingField;
        pSVar23 = (*(command->klass->vtable)._3_ToString.methodPtr)
                            (command,(command->klass->vtable)._3_ToString.method);
        pSVar21 = System_String__Concat_52f0320(pSVar21,pSVar23,(MethodInfo *)0x0);
        if (pEVar10 == (ExitGames_Client_Photon_IPhotonPeerListener_o *)0x0) goto label_05754a46;
        il2cpp_runtime_helper_02fc8170(0,TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,pEVar10,1,pSVar21);
        method = extraout_RDX_09;
      }
    }
    break;
  default:
    goto switchD_05753b54_caseD_9;
  }
  pEVar31 = (command->fields).returnPool;
  if (pEVar31 == (ExitGames_Client_Photon_NCommandPool_o *)0x0) {
label_05754a46:
    ThrowNullReferenceException();
  }
label_0575405e:
  ExitGames_Client_Photon_NCommandPool__Release(pEVar31,command,method);
  return;
}


// ExitGames.Client.Photon.EnetPeer$$QueueIncomingCommand
// il2cpp: bool ExitGames_Client_Photon_EnetPeer__QueueIncomingCommand (ExitGames_Client_Photon_EnetPeer_o* __this, ExitGames_Client_Photon_NCommand_o* command, const MethodInfo* method);
// 0x57597b0
// asm: 41 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5759a09: nop dword ptr [rax]
// asm:   0x5759b94: lea rcx, [rip + 0x1b1fc25]  ; TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener
// asm:   0x5759b9b: mov rsi, qword ptr [rcx]
// asm:   0x5759b9e: xor ebp, ebp
// asm:   0x5759ba0: xor edi, edi
// asm:   0x5759ba2: mov rdx, r13
// asm:   0x5759ba5: jmp 0x5759cae
// asm:   0x5759c2f: jmp 0x5759e80
// asm:   0x5759c9d: lea rcx, [rip + 0x1b1fb1c]  ; TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener
// asm:   0x5759ca4: mov rsi, qword ptr [rcx]
// asm:   0x5759ca7: xor ebp, ebp
// asm:   0x5759ca9: xor edi, edi
// asm:   0x5759cab: mov rdx, rbx
// asm:   0x5759e1a: lea rax, [rip + 0x1b1f99f]  ; TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener
// asm:   0x5759e21: mov rsi, qword ptr [rax]
// asm:   0x5759e24: lea rax, [rip + 0x1b9d0ad]  ; "incoming unreliable-seq# < Dispatched-unrel-seq#. not saved."
// asm:   0x5759e2b: mov r8, qword ptr [rax]
// asm:   0x5759e2e: xor ebp, ebp
// asm:   0x5759e30: xor edi, edi
// asm:   0x5759e32: mov ecx, 5
// asm:   0x5759e37: call 0x2fc8170  ; il2cpp_runtime_helper_02fc8170()
// asm:   0x5759e3c: jmp 0x5759ce2
// asm:   0x5759e68: nop dword ptr [rax + rax]
// asm:   0x5759eae: lea rax, [rip + 0x1b420e3]  ; MethodInfo_System_Collections_Generic_Queue_NCommand_Enqueue
// asm:   0x5759eb5: mov rdx, qword ptr [rax]
// asm:   0x5759eb8: mov rsi, r14
// asm:   0x5759ebb: call 0x3f73ed0  ; System_Collections_Generic_Queue_object___Enqueue()
// asm:   0x5759ec0: mov bpl, 1
// asm:   0x5759ec3: jmp 0x5759ce2
// asm:   0x5759ed9: lea rax, [rip + 0x1b40ad8]  ; MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Add
// asm:   0x5759ee0: mov rcx, qword ptr [rax]
// asm:   0x5759ee3: mov rdx, r14
// asm:   0x5759ee6: call 0x3dc3920  ; ExitGames_Client_Photon_NonAllocDictionary_int__object___Add()
// asm:   0x5759eeb: mov bpl, 1
// asm:   0x5759eee: jmp 0x5759ce2
// asm:   0x5759f4e: lea rcx, [rip + 0x1b1f86b]  ; TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener
// asm:   0x5759f55: mov rsi, qword ptr [rcx]
// asm:   0x5759f58: xor ebp, ebp
// asm:   0x5759f5a: xor edi, edi
// asm:   0x5759f5c: mov rdx, r15
// asm:   0x5759f5f: jmp 0x5759cae

bool ExitGames_Client_Photon_EnetPeer__QueueIncomingCommand
               (ExitGames_Client_Photon_EnetPeer_o *__this,ExitGames_Client_Photon_NCommand_o *command,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  ExitGames_Client_Photon_EnetChannel_array *pEVar4;
  ExitGames_Client_Photon_EnetChannel_o *__this_00;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar5;
  Il2CppClass *pIVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  System_Collections_Generic_Queue_NCommand__o *__this_01;
  bool bVar8;
  VirtualInvokeData *pVVar9;
  System_String_array *values;
  System_String_o *pSVar10;
  ExitGames_Client_Photon_NCommand_o *pEVar11;
  System_String_o *pSVar12;
  System_Int32_array *pSVar13;
  System_String_o *str3;
  System_String_o *pSVar14;
  byte bVar15;
  uint uVar16;
  ulong uVar17;
  MethodInfo *method_00;
  uint uVar18;
  MethodInfo *extraout_RDX;
  MethodInfo *method_01;
  ExitGames_Client_Photon_IPhotonPeerListener_o *pEVar19;
  char cVar20;
  ulong uVar21;
  uint8_t level;
  uint uVar22;
  int32_t iVar23;
  ulong uVar24;
  long lVar25;
  Il2CppObject *obj;
  ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *pEVar26;
  
  if (Il2CppMethodInitialized_075448f5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_NCommand_Enqueue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    il2cpp_codegen_initialize_runtime_metadata(&"incoming command ");
    il2cpp_codegen_initialize_runtime_metadata(&"Info: command was received before! Old/New: ");
    il2cpp_codegen_initialize_runtime_metadata(&" is old (not saving it). Dispatched incomingReliableSequenceNumber: ");
    il2cpp_codegen_initialize_runtime_metadata(&"/");
    il2cpp_codegen_initialize_runtime_metadata(&"incoming unreliable-seq# < Dispatched-unrel-seq#. not saved.");
    il2cpp_codegen_initialize_runtime_metadata(&"Received command for non-existing channel: ");
    il2cpp_codegen_initialize_runtime_metadata(&"incoming reliable-seq# < Dispatched-rel-seq#. not saved.");
    il2cpp_codegen_initialize_runtime_metadata(&" inReliableSeq#: ");
    il2cpp_codegen_initialize_runtime_metadata(&"command was received before! Old/New: ");
    Il2CppMethodInitialized_075448f5 = '\x01';
    method = extraout_RDX;
  }
  pSVar14 = "incoming command ";
  if (command == (ExitGames_Client_Photon_NCommand_o *)0x0) goto label_05759f64;
  bVar15 = (command->fields).commandChannelID;
  pEVar4 = (__this->fields).channelArray;
  if (bVar15 == 0xff) {
    if (pEVar4 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) goto label_05759f64;
    iVar2 = (int)pEVar4->max_length;
    if (iVar2 == 0) goto label_05759f69;
    __this_00 = pEVar4->m_Items[iVar2 + -1];
  }
  else {
    if (pEVar4 == (ExitGames_Client_Photon_EnetChannel_array *)0x0) goto label_05759f64;
    if ((uint)pEVar4->max_length <= (uint)bVar15) goto label_05759f69;
    __this_00 = pEVar4->m_Items[bVar15];
  }
  if (__this_00 == (ExitGames_Client_Photon_EnetChannel_o *)0x0) {
    pEVar5 = (__this->fields).photonPeer;
    if (pEVar5 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      if ((pEVar5->fields).DebugOut == 0) {
        return false;
      }
      obj = (Il2CppObject *)(pEVar5->fields)._Listener_k__BackingField;
      pSVar14 = System_Byte__ToString(&(command->fields).commandChannelID,(MethodInfo *)0x0);
      pSVar14 = System_String__Concat_52f0320("Received command for non-existing channel: ",pSVar14,(MethodInfo *)0x0);
      if (obj != (Il2CppObject *)0x0) {
        pIVar6 = obj->klass;
        uVar17 = (ulong)(pIVar6->_2).interface_offsets_count;
        if (uVar17 != 0) {
          pIVar7 = (pIVar6->_1).interfaceOffsets;
          lVar25 = 0;
          do {
            if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar7->interfaceType + lVar25) ==
                TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
              pVVar9 = (VirtualInvokeData *)
                       &pIVar6->vtable[*(int *)((long)&pIVar7->offset + lVar25)].methodPtr;
              goto label_05759ccf;
            }
            lVar25 = lVar25 + 0x10;
          } while (uVar17 * 0x10 != lVar25);
        }
        pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                           (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_05759ccf:
        method_00 = pVVar9->method;
        level = 1;
label_05759cdb:
        (*pVVar9->methodPtr)(obj,level,pSVar14,method_00);
        return false;
      }
    }
    goto label_05759f64;
  }
  bVar15 = (command->fields).commandFlags;
  if ((bVar15 & 1) != 0) {
    if ((bVar15 & 2) != 0) {
      bVar8 = ExitGames_Client_Photon_EnetChannel__QueueIncomingReliableUnsequenced(__this_00,command,method);
      return bVar8;
    }
    iVar23 = (command->fields).reliableSequenceNumber;
    piVar1 = &(__this_00->fields).incomingReliableSequenceNumber;
    if ((__this_00->fields).incomingReliableSequenceNumber < iVar23) {
      if (Il2CppMethodInitialized_075448d7 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata
                  (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_ContainsKey);
        Il2CppMethodInitialized_075448d7 = '\x01';
      }
      pEVar26 = (__this_00->fields).incomingReliableCommandsList;
      if (pEVar26 != (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
        bVar8 = ExitGames_Client_Photon_NonAllocDictionary_int__object___ContainsKey
                          ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar26,iVar23,
                           (MethodInfo_3CC3420 *)
                           MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_ContainsKey);
        if (bVar8) {
          pEVar5 = (__this->fields).photonPeer;
          if (pEVar5 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
            if ((pEVar5->fields).DebugOut < 5) {
              return false;
            }
            pEVar19 = (pEVar5->fields)._Listener_k__BackingField;
            values = (System_String_array *)SZArrayNew(TypeInfo_string_array,6);
            if (values != (System_String_array *)0x0) {
              pSVar14 = (System_String_o *)0x0;
              il2cpp_codegen_array_set_ref((System_Array_o *)values,0,(Il2CppObject *)"Info: command was received before! Old/New: ");
              pEVar11 = ExitGames_Client_Photon_EnetChannel__FetchReliableSequenceNumber
                                  (__this_00,(command->fields).reliableSequenceNumber,method_01);
              if (pEVar11 != (ExitGames_Client_Photon_NCommand_o *)0x0) {
                pSVar14 = (*(pEVar11->klass->vtable)._3_ToString.methodPtr)
                                    (pEVar11,(pEVar11->klass->vtable)._3_ToString.method);
              }
              il2cpp_codegen_array_set_ref((System_Array_o *)values,1,(Il2CppObject *)pSVar14);
              il2cpp_codegen_array_set_ref((System_Array_o *)values,2,(Il2CppObject *)"/");
              pSVar14 = (*(command->klass->vtable)._3_ToString.methodPtr)
                                  (command,(command->klass->vtable)._3_ToString.method);
              il2cpp_codegen_array_set_ref((System_Array_o *)values,3,(Il2CppObject *)pSVar14);
              il2cpp_codegen_array_set_ref((System_Array_o *)values,4,(Il2CppObject *)" inReliableSeq#: ");
              pSVar14 = System_Int32__ToString(piVar1,(MethodInfo *)0x0);
              il2cpp_codegen_array_set_ref((System_Array_o *)values,5,(Il2CppObject *)pSVar14);
              pSVar14 = System_String__Concat_5302910(values,(MethodInfo *)0x0);
              if (pEVar19 != (ExitGames_Client_Photon_IPhotonPeerListener_o *)0x0) goto label_05759cae;
            }
          }
        }
        else {
          pEVar26 = (__this_00->fields).incomingReliableCommandsList;
          if (pEVar26 != (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
            iVar23 = (command->fields).reliableSequenceNumber;
label_05759ed9:
            ExitGames_Client_Photon_NonAllocDictionary_int__object___Add
                      ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar26,iVar23,
                       (Il2CppObject *)command,
                       (MethodInfo_3CC3920 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Add);
            return true;
          }
        }
      }
    }
    else {
      pEVar5 = (__this->fields).photonPeer;
      if (pEVar5 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
        if ((pEVar5->fields).DebugOut < 5) {
          return false;
        }
        pEVar19 = (pEVar5->fields)._Listener_k__BackingField;
        pSVar12 = (*(command->klass->vtable)._3_ToString.methodPtr)
                            (command,(command->klass->vtable)._3_ToString.method);
        pSVar10 = System_Int32__ToString(piVar1,(MethodInfo *)0x0);
        pSVar14 = System_String__Concat_5302810
                            (pSVar14,pSVar12," is old (not saving it). Dispatched incomingReliableSequenceNumber: ",pSVar10,(MethodInfo *)0x0);
        if (pEVar19 != (ExitGames_Client_Photon_IPhotonPeerListener_o *)0x0) {
label_05759cae:
          il2cpp_runtime_helper_02fc8170(0,TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,pEVar19,5,pSVar14);
          return false;
        }
      }
    }
    goto label_05759f64;
  }
  if (bVar15 != 2) {
    if (bVar15 != 0) {
      return false;
    }
    if ((command->fields).reliableSequenceNumber < (__this_00->fields).incomingReliableSequenceNumber) {
      pEVar5 = (__this->fields).photonPeer;
      if (pEVar5 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
        piVar1 = &(pEVar5->fields)._CountDiscarded_k__BackingField;
        *piVar1 = *piVar1 + 1;
        pSVar14 = "incoming reliable-seq# < Dispatched-rel-seq#. not saved.";
        if ((pEVar5->fields).DebugOut < 5) {
          return false;
        }
        obj = (Il2CppObject *)(pEVar5->fields)._Listener_k__BackingField;
        if (obj != (Il2CppObject *)0x0) {
          pIVar6 = obj->klass;
          uVar17 = (ulong)(pIVar6->_2).interface_offsets_count;
          if (uVar17 != 0) {
            pIVar7 = (pIVar6->_1).interfaceOffsets;
            lVar25 = 0;
            do {
              if (*(ExitGames_Client_Photon_IPhotonPeerListener_c **)((long)&pIVar7->interfaceType + lVar25)
                  == TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener) {
                pVVar9 = (VirtualInvokeData *)
                         &pIVar6->vtable[*(int *)((long)&pIVar7->offset + lVar25)].methodPtr;
                goto label_05759f05;
              }
              lVar25 = lVar25 + 0x10;
            } while (uVar17 * 0x10 != lVar25);
          }
          pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                             (obj,(Il2CppClass *)TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,0);
label_05759f05:
          method_00 = pVVar9->method;
          level = 5;
          goto label_05759cdb;
        }
      }
    }
    else {
      iVar23 = (command->fields).unreliableSequenceNumber;
      if ((__this_00->fields).incomingUnreliableSequenceNumber < iVar23) {
        if (Il2CppMethodInitialized_075448d5 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata
                    (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_ContainsKey);
          Il2CppMethodInitialized_075448d5 = '\x01';
        }
        pEVar26 = (__this_00->fields).incomingUnreliableCommandsList;
        if (pEVar26 != (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
          bVar8 = ExitGames_Client_Photon_NonAllocDictionary_int__object___ContainsKey
                            ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar26,iVar23,
                             (MethodInfo_3CC3420 *)
                             MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_ContainsKey);
          if (bVar8) {
            pEVar5 = (__this->fields).photonPeer;
            if (pEVar5 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
              if ((pEVar5->fields).DebugOut < 5) {
                return false;
              }
              pEVar26 = (__this_00->fields).incomingUnreliableCommandsList;
              if (pEVar26 != (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
                pEVar19 = (pEVar5->fields)._Listener_k__BackingField;
                pEVar11 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Item
                                    ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar26,
                                     (command->fields).unreliableSequenceNumber,
                                     (MethodInfo_3CC3550 *)
                                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Item
                                    );
                pSVar14 = "command was received before! Old/New: ";
                if (pEVar11 == (ExitGames_Client_Photon_NCommand_o *)0x0) {
                  pSVar12 = (System_String_o *)0x0;
                }
                else {
                  pSVar12 = (*(pEVar11->klass->vtable)._3_ToString.methodPtr)
                                      (pEVar11,(pEVar11->klass->vtable)._3_ToString.method);
                }
                pSVar10 = "/";
                str3 = (*(command->klass->vtable)._3_ToString.methodPtr)
                                 (command,(command->klass->vtable)._3_ToString.method);
                pSVar14 = System_String__Concat_5302810(pSVar14,pSVar12,pSVar10,str3,(MethodInfo *)0x0);
                if (pEVar19 != (ExitGames_Client_Photon_IPhotonPeerListener_o *)0x0) goto label_05759cae;
              }
            }
          }
          else {
            pEVar26 = (__this_00->fields).incomingUnreliableCommandsList;
            if (pEVar26 != (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
              iVar23 = (command->fields).unreliableSequenceNumber;
              goto label_05759ed9;
            }
          }
        }
      }
      else {
        pEVar5 = (__this->fields).photonPeer;
        if (pEVar5 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
          piVar1 = &(pEVar5->fields)._CountDiscarded_k__BackingField;
          *piVar1 = *piVar1 + 1;
          if ((pEVar5->fields).DebugOut < 5) {
            return false;
          }
          pEVar19 = (pEVar5->fields)._Listener_k__BackingField;
          if (pEVar19 != (ExitGames_Client_Photon_IPhotonPeerListener_o *)0x0) {
            il2cpp_runtime_helper_02fc8170(0,TypeInfo_ExitGames_Client_Photon_IPhotonPeerListener,pEVar19,5,
                         "incoming unreliable-seq# < Dispatched-unrel-seq#. not saved.");
            return false;
          }
        }
      }
    }
    goto label_05759f64;
  }
  iVar2 = (command->fields).unsequencedGroupNumber;
  uVar16 = iVar2 % 0x80;
  iVar3 = (__this->fields).incomingUnsequencedGroupNumber;
  bVar15 = (byte)uVar16;
  if (iVar2 < iVar3 + 0x80) {
    if (iVar2 < iVar3) {
      return false;
    }
    pSVar13 = (__this->fields).unsequencedWindow;
    if (pSVar13 == (System_Int32_array *)0x0) goto label_05759f64;
    cVar20 = (char)(((byte)((char)bVar15 >> 7) >> 3) + bVar15) >> 5;
    uVar18 = (uint)pSVar13->max_length;
    if (uVar18 <= (uint)(int)cVar20) goto label_05759f69;
    if (((uint)pSVar13->m_Items[cVar20] >> (uVar16 & 0x1f) & 1) != 0) {
      return false;
    }
  }
  else {
    (__this->fields).incomingUnsequencedGroupNumber = iVar2 - uVar16;
    pSVar13 = (__this->fields).unsequencedWindow;
    if (pSVar13 == (System_Int32_array *)0x0) goto label_05759f64;
    uVar17 = pSVar13->max_length;
    uVar18 = (uint)uVar17;
    if (0 < (int)uVar18) {
      if (uVar18 < 8) {
        uVar24 = 0;
      }
      else {
        uVar24 = (ulong)(uVar18 & 0xfffffff8);
        uVar21 = 0;
        do {
          piVar1 = pSVar13->m_Items + uVar21;
          piVar1[0] = 0;
          piVar1[1] = 0;
          piVar1[2] = 0;
          piVar1[3] = 0;
          piVar1 = pSVar13->m_Items + uVar21 + 4;
          piVar1[0] = 0;
          piVar1[1] = 0;
          piVar1[2] = 0;
          piVar1[3] = 0;
          uVar21 = uVar21 + 8;
        } while (uVar24 != uVar21);
        if ((uVar17 & 7) == 0) goto label_05759e80;
      }
      do {
        pSVar13->m_Items[uVar24] = 0;
        uVar24 = uVar24 + 1;
      } while ((uVar17 & 0xffffffff) != uVar24);
    }
  }
label_05759e80:
  uVar22 = uVar16 + 0x1f;
  if (-1 < (int)uVar16) {
    uVar22 = uVar16;
  }
  if (uVar18 <= (uint)((int)uVar22 >> 5)) {
label_05759f69:
    ThrowIndexOutOfRangeException();
  }
  pSVar13->m_Items[(int)uVar22 >> 5] = pSVar13->m_Items[(int)uVar22 >> 5] | 1 << (bVar15 & 0x1f);
  __this_01 = (__this_00->fields).incomingUnsequencedCommandsList;
  if (__this_01 != (System_Collections_Generic_Queue_NCommand__o *)0x0) {
    System_Collections_Generic_Queue_object___Enqueue
              ((System_Collections_Generic_Queue_T__o *)__this_01,(Il2CppObject *)command,
               (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_NCommand_Enqueue);
    return true;
  }
label_05759f64:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.EnetPeer$$RemoveSentReliableCommand
// il2cpp: ExitGames_Client_Photon_NCommand_o* ExitGames_Client_Photon_EnetPeer__RemoveSentReliableCommand (ExitGames_Client_Photon_EnetPeer_o* __this, int32_t ackReceivedReliableSequenceNumber, int32_t ackReceivedChannel, bool isUnsequenced, const MethodInfo* method);
// 0x5759300
// eh: try 0x57593bc..0x5759472 -> pad 0x575947c (+3 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57594a6..0x57595e3 -> pad 0x57595e3 (+9 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57595e9..0x57595f3 -> pad 0x5759646 catch (...) [compiler noexcept guard]
// eh: try 0x5759627..0x575962c -> pad 0x5759631 cleanup
// eh: try 0x5759634..0x575963e -> pad 0x5759646 catch (...) [compiler noexcept guard]
// asm: 47 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5759472: jmp 0x57595fd
// asm:   0x5759477: jmp 0x57595fd
// asm:   0x575947c: jmp 0x57595fd
// asm:   0x5759481: mov r13, rdx
// asm:   0x5759484: mov r12, rax
// asm:   0x5759487: cmp r13d, 1
// asm:   0x575948b: jne 0x57595e9
// asm:   0x5759491: mov rdi, r12
// asm:   0x5759494: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5759499: mov rcx, qword ptr [rax]
// asm:   0x575949c: mov qword ptr [rsp + 8], rcx
// asm:   0x57594a1: mov qword ptr [rsp + 0x10], rcx
// asm:   0x57594a6: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57595cc: mov rdi, rbp
// asm:   0x57595cf: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57595e3: mov r13, rdx
// asm:   0x57595e6: mov r12, rax
// asm:   0x57595e9: lea rdi, [rsp + 0x10]
// asm:   0x57595ee: call 0x2fc8470  ; il2cpp_runtime_helper_02fc8470()
// asm:   0x57595f3: jmp 0x5759603
// asm:   0x57595f5: jmp 0x57595fd
// asm:   0x57595f7: jmp 0x57595fd
// asm:   0x57595f9: jmp 0x57595fd
// asm:   0x57595fb: jmp 0x57595fd
// asm:   0x57595fd: mov r13, rdx
// asm:   0x5759600: mov r12, rax
// asm:   0x5759603: xor ebx, ebx
// asm:   0x5759605: jmp 0x5759611
// asm:   0x5759607: jmp 0x575960b
// asm:   0x5759609: jmp 0x575960b
// asm:   0x575960b: mov r13, rdx
// asm:   0x575960e: mov r12, rax
// asm:   0x5759611: cmp r13d, 1
// asm:   0x5759615: jne 0x5759634
// asm:   0x5759617: mov rdi, r12
// asm:   0x575961a: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x575961f: mov rbp, qword ptr [rax]
// asm:   0x5759622: mov qword ptr [rsp + 0x50], rbp
// asm:   0x5759627: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x575962c: jmp 0x57595a2
// asm:   0x5759631: mov r12, rax
// asm:   0x5759634: lea rdi, [rsp + 0x50]
// asm:   0x5759639: call 0x2fc84a0  ; il2cpp_runtime_helper_02fc84a0()
// asm:   0x575963e: mov rdi, r12
// asm:   0x5759641: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5759646: mov rdi, rax
// asm:   0x5759649: call 0x2ab61e0  ; __clang_call_terminate()

ExitGames_Client_Photon_NCommand_o *
ExitGames_Client_Photon_EnetPeer__RemoveSentReliableCommand
          (ExitGames_Client_Photon_EnetPeer_o *__this,int32_t ackReceivedReliableSequenceNumber,
          int32_t ackReceivedChannel,bool isUnsequenced,MethodInfo *method)

{
  System_Collections_Generic_List_NCommand__o *pSVar1;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar2;
  ExitGames_Client_Photon_EnetPeer_o *__this_00;
  bool bVar3;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  MethodInfo *method_00;
  System_String_o *debugReturn;
  ExitGames_Client_Photon_NCommand_o *item;
  bool local_96;
  uint8_t local_95;
  int32_t local_94;
  long local_90;
  undefined1 local_88 [16];
  ExitGames_Client_Photon_NCommand_o *local_78;
  System_Collections_Generic_List_NCommand__o *local_70;
  System_Collections_Generic_List_Enumerator_object__o local_68;
  ExitGames_Client_Photon_EnetPeer_o *local_50;
  undefined8 local_48;
  bool *local_40;
  System_Collections_Generic_List_NCommand__o **local_38;
  
  if (Il2CppMethodInitialized_075448f6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_ConnectionStateValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_NCommand_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_NCommand_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_NCommand_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_NCommand_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_NCommand_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&"No sent command for ACK (Ch: {0} Sq#: {1}). PeerState: {2}.");
    Il2CppMethodInitialized_075448f6 = '\x01';
  }
  local_68.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  local_68.fields._index = 0;
  local_68.fields._version = 0;
  local_68.fields._current = (Il2CppObject *)0x0;
  local_70 = (__this->fields).sentReliableCommands;
  local_96 = false;
  local_48 = 0;
  local_40 = &local_96;
  local_38 = &local_70;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_70,local_40,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).sentReliableCommands;
  if (pSVar1 == (System_Collections_Generic_List_NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  local_50 = __this;
  System_Collections_Generic_List_object___GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)local_88,
             (System_Collections_Generic_List_object__o *)pSVar1,
             (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_NCommand_GetEnumerator);
  local_68.fields._current = (Il2CppObject *)local_78;
  local_68.fields._list = (System_Collections_Generic_List_T__o *)local_88._0_8_;
  local_68.fields._index = local_88._8_4_;
  local_68.fields._version = local_88._12_4_;
  local_88._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
  local_90 = 0;
  local_88._8_8_ = &local_68;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      (&local_68,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_NCommand_MoveNext);
    if (!bVar3) {
      item = (ExitGames_Client_Photon_NCommand_o *)0x0;
      break;
    }
    bVar3 = false;
    if ((((ExitGames_Client_Photon_NCommand_o *)local_68.fields._current !=
          (ExitGames_Client_Photon_NCommand_o *)0x0) &&
        (((ExitGames_Client_Photon_NCommand_Fields *)((long)local_68.fields._current + 0x10))->
         reliableSequenceNumber == ackReceivedReliableSequenceNumber)) &&
       ((uint)((ExitGames_Client_Photon_NCommand_Fields *)((long)local_68.fields._current + 0x10))->
              commandChannelID == ackReceivedChannel)) {
      bVar3 = ((((ExitGames_Client_Photon_NCommand_Fields *)((long)local_68.fields._current + 0x10))->
                commandFlags & 2) == 0) != isUnsequenced;
    }
    item = (ExitGames_Client_Photon_NCommand_o *)local_68.fields._current;
  } while (!bVar3);
  System_Collections_Generic_List_Enumerator_object___Dispose
            (&local_68,
             (MethodInfo_4C45C40 *)MethodInfo_System_Collections_Generic_List_Enumerator_NCommand_Dispose);
  __this_00 = local_50;
  if (local_90 != 0) {
    il2cpp_codegen_rethrow();
  }
  if (item == (ExitGames_Client_Photon_NCommand_o *)0x0) {
    pEVar2 = (local_50->fields).photonPeer;
    if (pEVar2 == (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
      ThrowNullReferenceException();
    }
    if ((4 < (pEVar2->fields).DebugOut) && (1 < (byte)((local_50->fields).peerConnectionState - 3))) {
      local_88._0_4_ = ackReceivedReliableSequenceNumber;
      arg0 = il2cpp_vm_Object_Box(g_data_07556710,local_88);
      local_94 = ackReceivedChannel;
      arg1 = il2cpp_vm_Object_Box(g_data_07556710,&local_94);
      local_95 = (__this_00->fields).peerConnectionState;
      method_00 = (MethodInfo *)
                  il2cpp_vm_Object_Box
                            ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_ConnectionStateValue,&local_95);
      debugReturn = System_String__Format_5302ca0
                              ("No sent command for ACK (Ch: {0} Sq#: {1}). PeerState: {2}.",arg0,arg1,(Il2CppObject *)method_00,(MethodInfo *)0x0);
      ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn
                ((ExitGames_Client_Photon_PeerBase_o *)__this_00,5,debugReturn,method_00);
    }
    item = (ExitGames_Client_Photon_NCommand_o *)0x0;
  }
  else {
    pSVar1 = (local_50->fields).sentReliableCommands;
    if (pSVar1 == (System_Collections_Generic_List_NCommand__o *)0x0) {
      ThrowNullReferenceException();
    }
    System_Collections_Generic_List_object___Remove
              ((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)item,
               (MethodInfo_395ED70 *)MethodInfo_System_Collections_Generic_List_NCommand_Remove);
  }
  if (local_96 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_70,(MethodInfo *)0x0);
  }
  return item;
}


// ExitGames.Client.Photon.EnetPeer$$CommandListToString
// il2cpp: System_String_o* ExitGames_Client_Photon_EnetPeer__CommandListToString (ExitGames_Client_Photon_EnetPeer_o* __this, ExitGames_Client_Photon_NCommand_array* list, const MethodInfo* method);
// 0x575a580

System_String_o *
ExitGames_Client_Photon_EnetPeer__CommandListToString
          (ExitGames_Client_Photon_EnetPeer_o *__this,ExitGames_Client_Photon_NCommand_array *list,
          MethodInfo *method)

{
  int iVar1;
  ExitGames_Client_Photon_PhotonPeer_o *pEVar2;
  System_Text_StringBuilder_o *__this_00;
  System_String_o *pSVar3;
  uint local_2c;
  
  if (Il2CppMethodInitialized_075448f7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Text_StringBuilder);
    il2cpp_codegen_initialize_runtime_metadata(&"=");
    il2cpp_codegen_initialize_runtime_metadata(&" # ");
    Il2CppMethodInitialized_075448f7 = '\x01';
  }
  pEVar2 = (__this->fields).photonPeer;
  if (pEVar2 != (ExitGames_Client_Photon_PhotonPeer_o *)0x0) {
    if ((pEVar2->fields).DebugOut < 5) {
      return (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
    }
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Text_StringBuilder);
    System_Text_StringBuilder___ctor(__this_00,(MethodInfo *)0x0);
    local_2c = 0;
    if (list != (ExitGames_Client_Photon_NCommand_array *)0x0) {
      iVar1 = (int)list->max_length;
      if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
        if (0 < iVar1) {
          do {
            pSVar3 = System_Int32__ToString((int32_t *)&local_2c,(MethodInfo *)0x0);
            pSVar3 = System_String__Concat_52f0320(pSVar3,"=",(MethodInfo *)0x0);
            System_Text_StringBuilder__Append_530ed80(__this_00,pSVar3,(MethodInfo *)0x0);
            if ((uint)list->max_length <= local_2c) {
              ThrowIndexOutOfRangeException();
            }
            System_Text_StringBuilder__Append_530f7b0
                      (__this_00,(Il2CppObject *)list->m_Items[(int)local_2c],(MethodInfo *)0x0);
            System_Text_StringBuilder__Append_530ed80(__this_00," # ",(MethodInfo *)0x0);
            local_2c = local_2c + 1;
          } while ((int)local_2c < (int)list->max_length);
          if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto label_0575a6fc;
        }
        pSVar3 = (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                           (__this_00,(__this_00->klass->vtable)._3_ToString.method);
        return pSVar3;
      }
      if (0 < iVar1) {
        pSVar3 = System_Int32__ToString((int32_t *)&local_2c,(MethodInfo *)0x0);
        System_String__Concat_52f0320(pSVar3,"=",(MethodInfo *)0x0);
      }
    }
  }
label_0575a6fc:
  ThrowNullReferenceException();
}


// ExitGames.Client.Photon.EnetPeer$$.cctor
// il2cpp: void ExitGames_Client_Photon_EnetPeer___cctor (const MethodInfo* method);
// 0x575a710

void ExitGames_Client_Photon_EnetPeer___cctor(MethodInfo *method)

{
  int iVar1;
  System_Byte_array *pSVar2;
  
  if (Il2CppMethodInitialized_075448f8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_byte_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_EnetPeer);
    Il2CppMethodInitialized_075448f8 = '\x01';
  }
  pSVar2 = (System_Byte_array *)SZArrayNew(TypeInfo_byte_array,2);
  if (pSVar2 == (System_Byte_array *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = (int)pSVar2->max_length;
  if ((iVar1 == 0) || (pSVar2->m_Items[0] = 0xf3, iVar1 == 1)) {
    ThrowIndexOutOfRangeException();
  }
  pSVar2->m_Items[1] = 2;
  TypeInfo_ExitGames_Client_Photon_EnetPeer->static_fields->udpHeader0xF3 = pSVar2;
  Il2CppCodeGenWriteBarrier(&TypeInfo_ExitGames_Client_Photon_EnetPeer->static_fields->udpHeader0xF3);
  return;
}


// ExitGames.Client.Photon.EnetPeer$$<ExecuteCommand>b__66_0
// il2cpp: void ExitGames_Client_Photon_EnetPeer___ExecuteCommand_b__66_0 (ExitGames_Client_Photon_EnetPeer_o* __this, const MethodInfo* method);
// 0x575a7a0

void ExitGames_Client_Photon_EnetPeer___ExecuteCommand_b__66_0
               (ExitGames_Client_Photon_EnetPeer_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar1;
  
  pEVar1 = (__this->fields).PhotonSocket;
  if (pEVar1 == (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) {
    ThrowNullReferenceException();
  }
  (*(pEVar1->klass->vtable)._5_Disconnect.methodPtr)(pEVar1,(pEVar1->klass->vtable)._5_Disconnect.method);
  return;
}


