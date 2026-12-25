// Type: ExitGames.Client.Photon.NetworkSimulationSet
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/NetworkSimulationSet.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.NetworkSimulationSet$$get_IsSimulationEnabled
// il2cpp: bool ExitGames_Client_Photon_NetworkSimulationSet__get_IsSimulationEnabled (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, const MethodInfo* method);
// 0x5751e30

bool ExitGames_Client_Photon_NetworkSimulationSet__get_IsSimulationEnabled
               (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,MethodInfo *method)

{
  return (__this->fields).isSimulationEnabled;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$set_IsSimulationEnabled
// il2cpp: void ExitGames_Client_Photon_NetworkSimulationSet__set_IsSimulationEnabled (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, bool value, const MethodInfo* method);
// 0x5751e40
// eh: try 0x5751f58..0x57524d9 -> pad 0x575249d (+47 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57524e4..0x57524ee -> pad 0x57525c9 catch (...) [compiler noexcept guard]
// eh: try 0x5752506..0x575250b -> pad 0x5752510 catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5752516..0x5752520 -> pad 0x57525c9 catch (...) [compiler noexcept guard]
// eh: try 0x5752542..0x5752547 -> pad 0x575254c catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5752552..0x575255c -> pad 0x57525c9 catch (...) [compiler noexcept guard]
// eh: try 0x5752574..0x5752579 -> pad 0x575257e catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5752584..0x575258e -> pad 0x57525c9 catch (...) [compiler noexcept guard]
// eh: try 0x57525a7..0x57525ac -> pad 0x57525b1 cleanup
// eh: try 0x57525b4..0x57525c1 -> pad 0x57525c9 catch (...) [compiler noexcept guard]
// asm: 127 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5751f65: xor ebx, ebx
// asm:   0x5751f67: jmp 0x575239d
// asm:   0x57520ff: nop 
// asm:   0x57523e5: mov rdi, rbx
// asm:   0x57523e8: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5752401: mov rdi, r14
// asm:   0x5752404: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5752409: mov rdi, r14
// asm:   0x575240c: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x575242a: mov rdi, r14
// asm:   0x575242d: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5752432: mov rdi, r14
// asm:   0x5752435: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5752458: jmp 0x5752486
// asm:   0x575245a: jmp 0x575249d
// asm:   0x575245c: jmp 0x575249d
// asm:   0x575245e: jmp 0x5752492
// asm:   0x5752460: jmp 0x5752486
// asm:   0x5752462: jmp 0x5752486
// asm:   0x5752464: jmp 0x5752486
// asm:   0x5752466: jmp 0x5752486
// asm:   0x5752468: jmp 0x575249d
// asm:   0x575246a: jmp 0x575249d
// asm:   0x575246c: jmp 0x575249d
// asm:   0x575246e: jmp 0x575249d
// asm:   0x5752470: jmp 0x575249d
// asm:   0x5752472: jmp 0x5752486
// asm:   0x5752474: jmp 0x575249d
// asm:   0x5752476: jmp 0x575249d
// asm:   0x5752478: jmp 0x5752492
// asm:   0x575247a: jmp 0x5752492
// asm:   0x575247c: jmp 0x5752492
// asm:   0x575247e: jmp 0x5752492
// asm:   0x5752480: jmp 0x575249d
// asm:   0x5752482: jmp 0x575249d
// asm:   0x5752484: jmp 0x575249d
// asm:   0x5752486: mov r14, rdx
// asm:   0x5752489: mov r15, rax
// asm:   0x575248c: jmp 0x57524ee
// asm:   0x575248e: jmp 0x5752492
// asm:   0x5752490: jmp 0x575249d
// asm:   0x5752492: mov r14, rdx
// asm:   0x5752495: mov r15, rax
// asm:   0x5752498: jmp 0x575255c
// asm:   0x575249d: mov r14, rdx
// asm:   0x57524a0: mov r15, rax
// asm:   0x57524a3: jmp 0x575258e
// asm:   0x57524a8: jmp 0x57524b6
// asm:   0x57524aa: jmp 0x57524b6
// asm:   0x57524ac: jmp 0x57524b6
// asm:   0x57524ae: jmp 0x5752524
// asm:   0x57524b0: jmp 0x5752524
// asm:   0x57524b2: jmp 0x5752524
// asm:   0x57524b4: jmp 0x57524b6
// asm:   0x57524b6: mov r14, rdx
// asm:   0x57524b9: mov r15, rax
// asm:   0x57524bc: cmp r14d, 1
// asm:   0x57524c0: jne 0x57524e4
// asm:   0x57524c2: mov rdi, r15
// asm:   0x57524c5: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57524ca: mov r14, qword ptr [rax]
// asm:   0x57524cd: mov qword ptr [rsp + 0x30], r14
// asm:   0x57524d2: xor ebp, ebp
// asm:   0x57524d4: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57524d9: jmp 0x5752300
// asm:   0x57524de: mov r14, rdx
// asm:   0x57524e1: mov r15, rax
// asm:   0x57524e4: lea rdi, [rsp + 0x30]
// asm:   0x57524e9: call 0x2fc85c0  ; il2cpp_runtime_helper_02fc85c0()
// asm:   0x57524ee: cmp r14d, 1
// asm:   0x57524f2: jne 0x5752516
// asm:   0x57524f4: mov rdi, r15
// asm:   0x57524f7: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57524fc: mov r14, qword ptr [rax]
// asm:   0x57524ff: mov qword ptr [rsp + 0x18], r14
// asm:   0x5752504: xor ebp, ebp
// asm:   0x5752506: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x575250b: jmp 0x575235a
// asm:   0x5752510: mov r14, rdx
// asm:   0x5752513: mov r15, rax
// asm:   0x5752516: lea rdi, [rsp + 0x18]
// asm:   0x575251b: call 0x2fc85f0  ; il2cpp_runtime_helper_02fc85f0()
// asm:   0x5752520: jmp 0x575258e
// asm:   0x5752522: jmp 0x5752524
// asm:   0x5752524: mov r14, rdx
// asm:   0x5752527: mov r15, rax
// asm:   0x575252a: cmp r14d, 1
// asm:   0x575252e: jne 0x5752552
// asm:   0x5752530: mov rdi, r15
// asm:   0x5752533: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x5752538: mov r14, qword ptr [rax]
// asm:   0x575253b: mov qword ptr [rsp + 0x30], r14
// asm:   0x5752540: xor ebp, ebp
// asm:   0x5752542: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5752547: jmp 0x5752163
// asm:   0x575254c: mov r14, rdx
// asm:   0x575254f: mov r15, rax
// asm:   0x5752552: lea rdi, [rsp + 0x30]
// asm:   0x5752557: call 0x2fc8560  ; il2cpp_runtime_helper_02fc8560()
// asm:   0x575255c: cmp r14d, 1
// asm:   0x5752560: jne 0x5752584
// asm:   0x5752562: mov rdi, r15
// asm:   0x5752565: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x575256a: mov r14, qword ptr [rax]
// asm:   0x575256d: mov qword ptr [rsp + 0x18], r14
// asm:   0x5752572: xor ebp, ebp
// asm:   0x5752574: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x5752579: jmp 0x57521c0
// asm:   0x575257e: mov r14, rdx
// asm:   0x5752581: mov r15, rax
// asm:   0x5752584: lea rdi, [rsp + 0x18]
// asm:   0x5752589: call 0x2fc8590  ; il2cpp_runtime_helper_02fc8590()
// asm:   0x575258e: cmp r14d, 1
// asm:   0x5752592: jne 0x57525b4
// asm:   0x5752594: mov rdi, r15
// asm:   0x5752597: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x575259c: mov rbx, qword ptr [rax]
// asm:   0x575259f: mov qword ptr [rsp + 0xc0], rbx
// asm:   0x57525a7: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57525ac: jmp 0x575239d
// asm:   0x57525b1: mov r15, rax
// asm:   0x57525b4: lea rdi, [rsp + 0xc0]
// asm:   0x57525bc: call 0x2fc8620  ; il2cpp_runtime_helper_02fc8620()
// asm:   0x57525c1: mov rdi, r15
// asm:   0x57525c4: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57525c9: mov rdi, rax
// asm:   0x57525cc: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_NetworkSimulationSet__set_IsSimulationEnabled
               (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,bool value,MethodInfo *method)

{
  System_Threading_Thread_o **targetAddress;
  ExitGames_Client_Photon_PeerBase_o *pEVar1;
  System_Threading_EventWaitHandle_o *pSVar2;
  System_Collections_Generic_LinkedList_SimulationItem__o *pSVar3;
  ExitGames_Client_Photon_IPhotonSocket_o *pEVar4;
  System_Collections_Generic_LinkedListNode_T__o *pSVar5;
  System_Byte_array *pSVar6;
  bool bVar7;
  System_Threading_ThreadStart_o *__this_00;
  System_Threading_Thread_o *__this_01;
  bool local_103;
  bool local_102;
  bool local_101;
  System_Collections_Generic_LinkedList_SimulationItem__o *local_100;
  System_Collections_Generic_LinkedList_SimulationItem__o *local_f8;
  undefined8 local_f0;
  bool *local_e8;
  System_Collections_Generic_LinkedList_SimulationItem__o **local_e0;
  undefined1 local_d8 [24];
  System_Collections_Generic_LinkedListNode_T__o *pSStack_c0;
  System_Collections_Generic_LinkedListNode_T__o *local_b8;
  System_Threading_ManualResetEvent_o *local_b0;
  System_Collections_Generic_LinkedListNode_T__o local_a8;
  System_Collections_Generic_LinkedListNode_T__o local_78;
  undefined8 local_48;
  bool *local_40;
  System_Threading_ManualResetEvent_o **local_38;
  
  if (Il2CppMethodInitialized_07544914 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedList_Enumerator_SimulationItem_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedList_Enumerator_SimulationItem_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedList_Enumerator_SimulationItem_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_Clear);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_ExitGames_Client_Photon_PeerBase_NetworkSimRun);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ThreadStart);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_Thread);
    il2cpp_codegen_initialize_runtime_metadata(&"netSim");
    Il2CppMethodInitialized_07544914 = '\x01';
  }
  local_f8 = (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0;
  local_102 = false;
  local_78.fields.list = (System_Collections_Generic_LinkedList_T__o *)0x0;
  local_78.fields.next = (System_Collections_Generic_LinkedListNode_T__o *)0x0;
  local_78.klass = (System_Collections_Generic_LinkedListNode_T__c *)0x0;
  local_78.monitor = (System_Collections_Generic_LinkedListNode_T__o *)0x0;
  local_78.fields.prev = (System_Collections_Generic_LinkedListNode_T__o *)0x0;
  local_100 = (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0;
  local_103 = false;
  local_a8.fields.list = (System_Collections_Generic_LinkedList_T__o *)0x0;
  local_a8.fields.next = (System_Collections_Generic_LinkedListNode_T__o *)0x0;
  local_a8.klass = (System_Collections_Generic_LinkedListNode_T__c *)0x0;
  local_a8.monitor = (System_Collections_Generic_LinkedListNode_T__o *)0x0;
  local_a8.fields.prev = (System_Collections_Generic_LinkedListNode_T__o *)0x0;
  local_b0 = (__this->fields).NetSimManualResetEvent;
  local_101 = false;
  local_48 = 0;
  local_40 = &local_101;
  local_38 = &local_b0;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_b0,local_40,(MethodInfo *)0x0);
  if ((__this->fields).isSimulationEnabled != value) {
    if (value) {
      (__this->fields).isSimulationEnabled = true;
      if ((__this->fields).netSimThread == (System_Threading_Thread_o *)0x0) {
        pEVar1 = (__this->fields).peerBase;
        __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_ThreadStart);
        System_Threading_ThreadStart___ctor
                  (__this_00,(Il2CppObject *)pEVar1,
                   (intptr_t)MethodInfo_ExitGames_Client_Photon_PeerBase_NetworkSimRun,(MethodInfo *)0x0);
        __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_Thread);
        System_Threading_Thread___ctor(__this_01,__this_00,(MethodInfo *)0x0);
        targetAddress = &(__this->fields).netSimThread;
        *targetAddress = __this_01;
        Il2CppCodeGenWriteBarrier(targetAddress);
        if (*targetAddress == (System_Threading_Thread_o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Threading_Thread__set_IsBackground(*targetAddress,true,(MethodInfo *)0x0);
        if (*targetAddress == (System_Threading_Thread_o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Threading_Thread__set_Name(*targetAddress,"netSim",(MethodInfo *)0x0);
        if (*targetAddress == (System_Threading_Thread_o *)0x0) {
          ThrowNullReferenceException();
        }
        System_Threading_Thread__Start(*targetAddress,(MethodInfo *)0x0);
      }
      pSVar2 = (System_Threading_EventWaitHandle_o *)(__this->fields).NetSimManualResetEvent;
      if (pSVar2 == (System_Threading_EventWaitHandle_o *)0x0) {
        ThrowNullReferenceException();
      }
      System_Threading_EventWaitHandle__Set(pSVar2,(MethodInfo *)0x0);
    }
    else {
      pEVar1 = (__this->fields).peerBase;
      if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
        ThrowNullReferenceException();
      }
      local_f8 = (pEVar1->fields).NetSimListIncoming;
      local_102 = false;
      local_f0 = 0;
      local_e8 = &local_102;
      local_e0 = &local_f8;
      System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_f8,local_e8,(MethodInfo *)0x0);
      pEVar1 = (__this->fields).peerBase;
      if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
        ThrowNullReferenceException();
      }
      pSVar3 = (pEVar1->fields).NetSimListIncoming;
      if (pSVar3 == (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0) {
        ThrowNullReferenceException();
      }
      System_Collections_Generic_LinkedList_object___GetEnumerator
                ((System_Collections_Generic_LinkedList_Enumerator_T__o *)local_d8,
                 (System_Collections_Generic_LinkedList_T__o *)pSVar3,
                 (MethodInfo_514FDA0 *)
                 MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_GetEnumerator);
      local_78.fields.prev = local_b8;
      local_78.fields.list = (System_Collections_Generic_LinkedList_T__o *)local_d8._16_8_;
      local_78.fields.next = pSStack_c0;
      local_78.klass = (System_Collections_Generic_LinkedListNode_T__c *)local_d8._0_8_;
      local_78.monitor = (void *)local_d8._8_8_;
      local_d8._0_8_ = (System_Collections_Generic_LinkedListNode_T__c *)0x0;
      local_d8._8_8_ = &local_78;
      while (bVar7 = System_Collections_Generic_LinkedList_Enumerator_object___MoveNext
                               ((System_Collections_Generic_LinkedList_Enumerator_T__o *)&local_78,
                                (MethodInfo_4C459E0 *)
                                MethodInfo_System_Collections_Generic_LinkedList_Enumerator_SimulationItem_MoveNext
                               ), bVar7) {
        pEVar1 = (__this->fields).peerBase;
        if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
          ThrowNullReferenceException();
        }
        pEVar4 = (pEVar1->fields).PhotonSocket;
        if ((pEVar4 != (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) &&
           ((pEVar4->fields)._State_k__BackingField == 2)) {
          if (local_78.fields.next == (System_Collections_Generic_LinkedListNode_T__o *)0x0) {
            ThrowNullReferenceException();
          }
          pSVar5 = ((local_78.fields.next)->fields).prev;
          if (pSVar5 == (System_Collections_Generic_LinkedListNode_T__o *)0x0) {
            ThrowNullReferenceException();
          }
          (*(pEVar1->klass->vtable)._18_unknown.methodPtr)
                    (pEVar1,pSVar5,(ulong)*(uint *)&(pSVar5->fields).next,
                     (pEVar1->klass->vtable)._18_unknown.method);
        }
      }
      System_Collections_Generic_LinkedList_Enumerator_object___Dispose
                ((System_Collections_Generic_LinkedList_Enumerator_T__o *)&local_78,
                 (MethodInfo_4C45B70 *)
                 MethodInfo_System_Collections_Generic_LinkedList_Enumerator_SimulationItem_Dispose);
      pEVar1 = (__this->fields).peerBase;
      if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
        ThrowNullReferenceException();
      }
      pSVar3 = (pEVar1->fields).NetSimListIncoming;
      if (pSVar3 == (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0) {
        ThrowNullReferenceException();
      }
      System_Collections_Generic_LinkedList_object___Clear
                ((System_Collections_Generic_LinkedList_T__o *)pSVar3,
                 (MethodInfo_514FA70 *)MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_Clear);
      if (local_102 != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)local_f8,(MethodInfo *)0x0);
      }
      pEVar1 = (__this->fields).peerBase;
      if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
        ThrowNullReferenceException();
      }
      local_100 = (pEVar1->fields).NetSimListOutgoing;
      local_103 = false;
      local_f0 = 0;
      local_e8 = &local_103;
      local_e0 = &local_100;
      System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_100,local_e8,(MethodInfo *)0x0);
      pEVar1 = (__this->fields).peerBase;
      if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
        ThrowNullReferenceException();
      }
      pSVar3 = (pEVar1->fields).NetSimListOutgoing;
      if (pSVar3 == (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0) {
        ThrowNullReferenceException();
      }
      System_Collections_Generic_LinkedList_object___GetEnumerator
                ((System_Collections_Generic_LinkedList_Enumerator_T__o *)local_d8,
                 (System_Collections_Generic_LinkedList_T__o *)pSVar3,
                 (MethodInfo_514FDA0 *)
                 MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_GetEnumerator);
      local_a8.fields.prev = local_b8;
      local_a8.fields.list = (System_Collections_Generic_LinkedList_T__o *)local_d8._16_8_;
      local_a8.fields.next = pSStack_c0;
      local_a8.klass = (System_Collections_Generic_LinkedListNode_T__c *)local_d8._0_8_;
      local_a8.monitor = (void *)local_d8._8_8_;
      local_d8._0_8_ = (System_Collections_Generic_LinkedListNode_T__c *)0x0;
      local_d8._8_8_ = &local_a8;
      while (bVar7 = System_Collections_Generic_LinkedList_Enumerator_object___MoveNext
                               ((System_Collections_Generic_LinkedList_Enumerator_T__o *)&local_a8,
                                (MethodInfo_4C459E0 *)
                                MethodInfo_System_Collections_Generic_LinkedList_Enumerator_SimulationItem_MoveNext
                               ), bVar7) {
        pEVar1 = (__this->fields).peerBase;
        if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
          ThrowNullReferenceException();
        }
        pEVar4 = (pEVar1->fields).PhotonSocket;
        if ((pEVar4 != (ExitGames_Client_Photon_IPhotonSocket_o *)0x0) &&
           ((pEVar4->fields)._State_k__BackingField == 2)) {
          if (local_a8.fields.next == (System_Collections_Generic_LinkedListNode_T__o *)0x0) {
            ThrowNullReferenceException();
          }
          pSVar6 = (System_Byte_array *)((local_a8.fields.next)->fields).prev;
          if (pSVar6 == (System_Byte_array *)0x0) {
            ThrowNullReferenceException();
          }
          (*(pEVar4->klass->vtable)._6_Send.methodPtr)
                    (pEVar4,pSVar6,(int32_t)pSVar6->max_length,(pEVar4->klass->vtable)._6_Send.method);
        }
      }
      System_Collections_Generic_LinkedList_Enumerator_object___Dispose
                ((System_Collections_Generic_LinkedList_Enumerator_T__o *)&local_a8,
                 (MethodInfo_4C45B70 *)
                 MethodInfo_System_Collections_Generic_LinkedList_Enumerator_SimulationItem_Dispose);
      pEVar1 = (__this->fields).peerBase;
      if (pEVar1 == (ExitGames_Client_Photon_PeerBase_o *)0x0) {
        ThrowNullReferenceException();
      }
      pSVar3 = (pEVar1->fields).NetSimListOutgoing;
      if (pSVar3 == (System_Collections_Generic_LinkedList_SimulationItem__o *)0x0) {
        ThrowNullReferenceException();
      }
      System_Collections_Generic_LinkedList_object___Clear
                ((System_Collections_Generic_LinkedList_T__o *)pSVar3,
                 (MethodInfo_514FA70 *)MethodInfo_System_Collections_Generic_LinkedList_SimulationItem_Clear);
      if (local_103 != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)local_100,(MethodInfo *)0x0);
      }
      (__this->fields).isSimulationEnabled = false;
      pSVar2 = (System_Threading_EventWaitHandle_o *)(__this->fields).NetSimManualResetEvent;
      if (pSVar2 == (System_Threading_EventWaitHandle_o *)0x0) {
        ThrowNullReferenceException();
      }
      System_Threading_EventWaitHandle__Reset(pSVar2,(MethodInfo *)0x0);
    }
  }
  if (local_101 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_b0,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$get_OutgoingLag
// il2cpp: int32_t ExitGames_Client_Photon_NetworkSimulationSet__get_OutgoingLag (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, const MethodInfo* method);
// 0x575d5b0

int32_t ExitGames_Client_Photon_NetworkSimulationSet__get_OutgoingLag
                  (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,MethodInfo *method)

{
  return (__this->fields).outgoingLag;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$set_OutgoingLag
// il2cpp: void ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLag (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, int32_t value, const MethodInfo* method);
// 0x575d5c0

void ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLag
               (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).outgoingLag = value;
  return;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$get_OutgoingJitter
// il2cpp: int32_t ExitGames_Client_Photon_NetworkSimulationSet__get_OutgoingJitter (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, const MethodInfo* method);
// 0x575d5d0

int32_t ExitGames_Client_Photon_NetworkSimulationSet__get_OutgoingJitter
                  (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,MethodInfo *method)

{
  return (__this->fields).outgoingJitter;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$set_OutgoingJitter
// il2cpp: void ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingJitter (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, int32_t value, const MethodInfo* method);
// 0x575d5e0

void ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingJitter
               (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).outgoingJitter = value;
  return;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$get_OutgoingLossPercentage
// il2cpp: int32_t ExitGames_Client_Photon_NetworkSimulationSet__get_OutgoingLossPercentage (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, const MethodInfo* method);
// 0x575d5f0

int32_t ExitGames_Client_Photon_NetworkSimulationSet__get_OutgoingLossPercentage
                  (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,MethodInfo *method)

{
  return (__this->fields).outgoingLossPercentage;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$set_OutgoingLossPercentage
// il2cpp: void ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLossPercentage (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, int32_t value, const MethodInfo* method);
// 0x575d600

void ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLossPercentage
               (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).outgoingLossPercentage = value;
  return;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$get_IncomingLag
// il2cpp: int32_t ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingLag (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, const MethodInfo* method);
// 0x575d610

int32_t ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingLag
                  (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,MethodInfo *method)

{
  return (__this->fields).incomingLag;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$set_IncomingLag
// il2cpp: void ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLag (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, int32_t value, const MethodInfo* method);
// 0x575d620

void ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLag
               (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).incomingLag = value;
  return;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$get_IncomingJitter
// il2cpp: int32_t ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingJitter (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, const MethodInfo* method);
// 0x575d630

int32_t ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingJitter
                  (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,MethodInfo *method)

{
  return (__this->fields).incomingJitter;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$set_IncomingJitter
// il2cpp: void ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingJitter (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, int32_t value, const MethodInfo* method);
// 0x575d640

void ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingJitter
               (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).incomingJitter = value;
  return;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$get_IncomingLossPercentage
// il2cpp: int32_t ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingLossPercentage (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, const MethodInfo* method);
// 0x575d650

int32_t ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingLossPercentage
                  (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,MethodInfo *method)

{
  return (__this->fields).incomingLossPercentage;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$set_IncomingLossPercentage
// il2cpp: void ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLossPercentage (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, int32_t value, const MethodInfo* method);
// 0x575d660

void ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLossPercentage
               (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).incomingLossPercentage = value;
  return;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$get_LostPackagesOut
// il2cpp: int32_t ExitGames_Client_Photon_NetworkSimulationSet__get_LostPackagesOut (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, const MethodInfo* method);
// 0x575d670

int32_t ExitGames_Client_Photon_NetworkSimulationSet__get_LostPackagesOut
                  (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,MethodInfo *method)

{
  return (__this->fields)._LostPackagesOut_k__BackingField;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$set_LostPackagesOut
// il2cpp: void ExitGames_Client_Photon_NetworkSimulationSet__set_LostPackagesOut (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, int32_t value, const MethodInfo* method);
// 0x575d680

void ExitGames_Client_Photon_NetworkSimulationSet__set_LostPackagesOut
               (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._LostPackagesOut_k__BackingField = value;
  return;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$get_LostPackagesIn
// il2cpp: int32_t ExitGames_Client_Photon_NetworkSimulationSet__get_LostPackagesIn (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, const MethodInfo* method);
// 0x575d690

int32_t ExitGames_Client_Photon_NetworkSimulationSet__get_LostPackagesIn
                  (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,MethodInfo *method)

{
  return (__this->fields)._LostPackagesIn_k__BackingField;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$set_LostPackagesIn
// il2cpp: void ExitGames_Client_Photon_NetworkSimulationSet__set_LostPackagesIn (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, int32_t value, const MethodInfo* method);
// 0x575d6a0

void ExitGames_Client_Photon_NetworkSimulationSet__set_LostPackagesIn
               (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._LostPackagesIn_k__BackingField = value;
  return;
}


// ExitGames.Client.Photon.NetworkSimulationSet$$ToString
// il2cpp: System_String_o* ExitGames_Client_Photon_NetworkSimulationSet__ToString (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, const MethodInfo* method);
// 0x575d6b0

System_String_o *
ExitGames_Client_Photon_NetworkSimulationSet__ToString
          (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,MethodInfo *method)

{
  System_Object_array *args;
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  System_String_o *pSVar3;
  undefined1 local_39;
  int32_t local_38;
  int32_t local_34;
  int32_t local_30;
  int32_t local_2c;
  int32_t local_28;
  int32_t local_24;
  
  if (Il2CppMethodInitialized_07544915 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"NetworkSimulationSet {6}.  Lag in={0} out={1}. Jitter in={2} out={3}. Loss in={4} out={5}.");
    Il2CppMethodInitialized_07544915 = '\x01';
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,7);
  local_24 = (__this->fields).incomingLag;
  pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&local_24);
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if (pIVar1 != (Il2CppObject *)0x0) {
    pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
    if (pIVar2 == (Il2CppObject *)0x0) goto label_0575d967;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = pIVar1;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    local_28 = (__this->fields).outgoingLag;
    pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&local_28);
    if (pIVar1 != (Il2CppObject *)0x0) {
      pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
      if (pIVar2 == (Il2CppObject *)0x0) goto label_0575d967;
    }
    if ((args->max_length & 0xfffffffe) == 0) goto label_0575d962;
    args->m_Items[1] = pIVar1;
    Il2CppCodeGenWriteBarrier(args->m_Items + 1);
    local_2c = (__this->fields).incomingJitter;
    pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
    if (pIVar1 != (Il2CppObject *)0x0) {
      pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
      if (pIVar2 == (Il2CppObject *)0x0) goto label_0575d967;
    }
    if ((uint)args->max_length < 3) goto label_0575d962;
    args->m_Items[2] = pIVar1;
    Il2CppCodeGenWriteBarrier(args->m_Items + 2);
    local_30 = (__this->fields).outgoingJitter;
    pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&local_30);
    if (pIVar1 != (Il2CppObject *)0x0) {
      pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
      if (pIVar2 == (Il2CppObject *)0x0) goto label_0575d967;
    }
    if ((args->max_length & 0xfffffffc) == 0) goto label_0575d962;
    args->m_Items[3] = pIVar1;
    Il2CppCodeGenWriteBarrier(args->m_Items + 3);
    local_34 = (__this->fields).incomingLossPercentage;
    pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&local_34);
    if (pIVar1 != (Il2CppObject *)0x0) {
      pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
      if (pIVar2 == (Il2CppObject *)0x0) goto label_0575d967;
    }
    if ((uint)args->max_length < 5) goto label_0575d962;
    args->m_Items[4] = pIVar1;
    Il2CppCodeGenWriteBarrier(args->m_Items + 4);
    local_38 = (__this->fields).outgoingLossPercentage;
    pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&local_38);
    if (pIVar1 != (Il2CppObject *)0x0) {
      pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
      if (pIVar2 == (Il2CppObject *)0x0) goto label_0575d967;
    }
    if (5 < (uint)args->max_length) {
      args->m_Items[5] = pIVar1;
      Il2CppCodeGenWriteBarrier(args->m_Items + 5);
      local_39 = (__this->fields).isSimulationEnabled;
      pIVar1 = il2cpp_vm_Object_Box(g_data_075566f0,&local_39);
      if (pIVar1 != (Il2CppObject *)0x0) {
        pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class);
        if (pIVar2 == (Il2CppObject *)0x0) {
label_0575d967:
          pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
        }
      }
      if (6 < (uint)args->max_length) {
        args->m_Items[6] = pIVar1;
        Il2CppCodeGenWriteBarrier(args->m_Items + 6);
        pSVar3 = System_String__Format_5302cf0("NetworkSimulationSet {6}.  Lag in={0} out={1}. Jitter in={2} out={3}. Loss in={4} out={5}.",args,(MethodInfo *)0x0);
        return pSVar3;
      }
    }
  }
label_0575d962:
  ThrowIndexOutOfRangeException();
}


// ExitGames.Client.Photon.NetworkSimulationSet$$.ctor
// il2cpp: void ExitGames_Client_Photon_NetworkSimulationSet___ctor (ExitGames_Client_Photon_NetworkSimulationSet_o* __this, const MethodInfo* method);
// 0x575d980

void ExitGames_Client_Photon_NetworkSimulationSet___ctor
               (ExitGames_Client_Photon_NetworkSimulationSet_o *__this,MethodInfo *method)

{
  System_Threading_ManualResetEvent_o *__this_00;
  
  if (Il2CppMethodInitialized_07544916 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Threading_ManualResetEvent);
    Il2CppMethodInitialized_07544916 = '\x01';
  }
  (__this->fields).isSimulationEnabled = false;
  (__this->fields).outgoingLag = 100;
  (__this->fields).outgoingJitter = 0;
  (__this->fields).outgoingLossPercentage = 1;
  (__this->fields).incomingLag = 100;
  (__this->fields).incomingJitter = 0;
  (__this->fields).incomingLossPercentage = 1;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Threading_ManualResetEvent);
  System_Threading_ManualResetEvent___ctor(__this_00,false,(MethodInfo *)0x0);
  (__this->fields).NetSimManualResetEvent = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).NetSimManualResetEvent);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


