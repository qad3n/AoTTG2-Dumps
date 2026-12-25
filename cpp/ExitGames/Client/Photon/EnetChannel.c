// Type: ExitGames.Client.Photon.EnetChannel
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/EnetChannel.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.EnetChannel$$.ctor
// il2cpp: void ExitGames_Client_Photon_EnetChannel___ctor (ExitGames_Client_Photon_EnetChannel_o* __this, uint8_t channelNumber, int32_t commandBufferSize, const MethodInfo* method);
// 0x574f970

void ExitGames_Client_Photon_EnetChannel___ctor
               (ExitGames_Client_Photon_EnetChannel_o *__this,uint8_t channelNumber,int32_t commandBufferSize,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_int__o *__this_00;
  ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *pEVar1;
  System_Collections_Generic_Queue_NCommand__o *pSVar2;
  
  if (Il2CppMethodInitialized_075448d4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_int_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_HashSet_int);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Queue_NCommand_ctor_719bf80);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_NCommand_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Queue_NCommand);
    Il2CppMethodInitialized_075448d4 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_HashSet_int);
  System_Collections_Generic_HashSet_int____ctor
            (__this_00,(MethodInfo_4FA7520 *)MethodInfo_System_Collections_Generic_HashSet_int_ctor);
  (__this->fields).reliableUnsequencedNumbersReceived = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).reliableUnsequencedNumbersReceived);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).ChannelNumber = channelNumber;
  pEVar1 = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand);
  ExitGames_Client_Photon_NonAllocDictionary_int__object____ctor
            ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar1,commandBufferSize,
             (MethodInfo_3CC32E0 *)MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_ctor);
  (__this->fields).incomingReliableCommandsList = pEVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).incomingReliableCommandsList);
  pEVar1 = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand);
  ExitGames_Client_Photon_NonAllocDictionary_int__object____ctor
            ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar1,commandBufferSize,
             (MethodInfo_3CC32E0 *)MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_ctor);
  (__this->fields).incomingUnreliableCommandsList = pEVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).incomingUnreliableCommandsList);
  pSVar2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_Queue_NCommand);
  System_Collections_Generic_Queue_object____ctor
            ((System_Collections_Generic_Queue_T__o *)pSVar2,
             (MethodInfo_3E738D0 *)MethodInfo_System_Collections_Generic_Queue_NCommand_ctor);
  (__this->fields).incomingUnsequencedCommandsList = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).incomingUnsequencedCommandsList);
  pEVar1 = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand);
  ExitGames_Client_Photon_NonAllocDictionary_int__object____ctor
            ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar1,0x1d,
             (MethodInfo_3CC32E0 *)MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_ctor);
  (__this->fields).incomingUnsequencedFragments = pEVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).incomingUnsequencedFragments);
  pSVar2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_Queue_NCommand);
  System_Collections_Generic_Queue_object____ctor_3e73990
            ((System_Collections_Generic_Queue_T__o *)pSVar2,commandBufferSize,
             (MethodInfo_3E73990 *)MethodInfo_System_Collections_Generic_Queue_NCommand_ctor_719bf80);
  (__this->fields).outgoingReliableCommandsList = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).outgoingReliableCommandsList);
  pSVar2 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_Queue_NCommand);
  System_Collections_Generic_Queue_object____ctor_3e73990
            ((System_Collections_Generic_Queue_T__o *)pSVar2,commandBufferSize,
             (MethodInfo_3E73990 *)MethodInfo_System_Collections_Generic_Queue_NCommand_ctor_719bf80);
  (__this->fields).outgoingUnreliableCommandsList = pSVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).outgoingUnreliableCommandsList);
  return;
}


// ExitGames.Client.Photon.EnetChannel$$ContainsUnreliableSequenceNumber
// il2cpp: bool ExitGames_Client_Photon_EnetChannel__ContainsUnreliableSequenceNumber (ExitGames_Client_Photon_EnetChannel_o* __this, int32_t unreliableSequenceNumber, const MethodInfo* method);
// 0x574fb60

bool ExitGames_Client_Photon_EnetChannel__ContainsUnreliableSequenceNumber
               (ExitGames_Client_Photon_EnetChannel_o *__this,int32_t unreliableSequenceNumber,
               MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *__this_00;
  bool bVar1;
  
  if (Il2CppMethodInitialized_075448d5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_ContainsKey);
    Il2CppMethodInitialized_075448d5 = '\x01';
  }
  __this_00 = (__this->fields).incomingUnreliableCommandsList;
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = ExitGames_Client_Photon_NonAllocDictionary_int__object___ContainsKey
                    ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this_00,unreliableSequenceNumber,
                     (MethodInfo_3CC3420 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_ContainsKey);
  return bVar1;
}


// ExitGames.Client.Photon.EnetChannel$$FetchUnreliableSequenceNumber
// il2cpp: ExitGames_Client_Photon_NCommand_o* ExitGames_Client_Photon_EnetChannel__FetchUnreliableSequenceNumber (ExitGames_Client_Photon_EnetChannel_o* __this, int32_t unreliableSequenceNumber, const MethodInfo* method);
// 0x574fbb0

ExitGames_Client_Photon_NCommand_o *
ExitGames_Client_Photon_EnetChannel__FetchUnreliableSequenceNumber
          (ExitGames_Client_Photon_EnetChannel_o *__this,int32_t unreliableSequenceNumber,MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *__this_00;
  ExitGames_Client_Photon_NCommand_o *pEVar1;
  
  if (Il2CppMethodInitialized_075448d6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Item);
    Il2CppMethodInitialized_075448d6 = '\x01';
  }
  __this_00 = (__this->fields).incomingUnreliableCommandsList;
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  pEVar1 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Item
                     ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this_00,unreliableSequenceNumber
                      ,(MethodInfo_3CC3550 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Item);
  return pEVar1;
}


// ExitGames.Client.Photon.EnetChannel$$ContainsReliableSequenceNumber
// il2cpp: bool ExitGames_Client_Photon_EnetChannel__ContainsReliableSequenceNumber (ExitGames_Client_Photon_EnetChannel_o* __this, int32_t reliableSequenceNumber, const MethodInfo* method);
// 0x574fc00

bool ExitGames_Client_Photon_EnetChannel__ContainsReliableSequenceNumber
               (ExitGames_Client_Photon_EnetChannel_o *__this,int32_t reliableSequenceNumber,
               MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *__this_00;
  bool bVar1;
  
  if (Il2CppMethodInitialized_075448d7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_ContainsKey);
    Il2CppMethodInitialized_075448d7 = '\x01';
  }
  __this_00 = (__this->fields).incomingReliableCommandsList;
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = ExitGames_Client_Photon_NonAllocDictionary_int__object___ContainsKey
                    ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this_00,reliableSequenceNumber,
                     (MethodInfo_3CC3420 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_ContainsKey);
  return bVar1;
}


// ExitGames.Client.Photon.EnetChannel$$FetchReliableSequenceNumber
// il2cpp: ExitGames_Client_Photon_NCommand_o* ExitGames_Client_Photon_EnetChannel__FetchReliableSequenceNumber (ExitGames_Client_Photon_EnetChannel_o* __this, int32_t reliableSequenceNumber, const MethodInfo* method);
// 0x574fc50

ExitGames_Client_Photon_NCommand_o *
ExitGames_Client_Photon_EnetChannel__FetchReliableSequenceNumber
          (ExitGames_Client_Photon_EnetChannel_o *__this,int32_t reliableSequenceNumber,MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *__this_00;
  ExitGames_Client_Photon_NCommand_o *pEVar1;
  
  if (Il2CppMethodInitialized_075448d8 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Item);
    Il2CppMethodInitialized_075448d8 = '\x01';
  }
  __this_00 = (__this->fields).incomingReliableCommandsList;
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  pEVar1 = ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Item
                     ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this_00,reliableSequenceNumber,
                      (MethodInfo_3CC3550 *)
                      MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_get_Item);
  return pEVar1;
}


// ExitGames.Client.Photon.EnetChannel$$TryGetFragment
// il2cpp: bool ExitGames_Client_Photon_EnetChannel__TryGetFragment (ExitGames_Client_Photon_EnetChannel_o* __this, int32_t reliableSequenceNumber, bool isSequenced, ExitGames_Client_Photon_NCommand_o** fragment, const MethodInfo* method);
// 0x574fca0

bool ExitGames_Client_Photon_EnetChannel__TryGetFragment
               (ExitGames_Client_Photon_EnetChannel_o *__this,int32_t reliableSequenceNumber,bool isSequenced,
               ExitGames_Client_Photon_NCommand_o **fragment,MethodInfo *method)

{
  bool bVar1;
  ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *__this_00;
  
  if (Il2CppMethodInitialized_075448d9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_TryGetValue);
    Il2CppMethodInitialized_075448d9 = '\x01';
  }
  if (isSequenced) {
    __this_00 = (__this->fields).incomingReliableCommandsList;
  }
  else {
    __this_00 = (__this->fields).incomingUnsequencedFragments;
  }
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue
                    ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this_00,reliableSequenceNumber,
                     (Il2CppObject **)fragment,
                     (MethodInfo_3CC34E0 *)
                     MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_TryGetValue);
  return bVar1;
}


// ExitGames.Client.Photon.EnetChannel$$RemoveFragment
// il2cpp: void ExitGames_Client_Photon_EnetChannel__RemoveFragment (ExitGames_Client_Photon_EnetChannel_o* __this, int32_t reliableSequenceNumber, bool isSequenced, const MethodInfo* method);
// 0x574fd10

void ExitGames_Client_Photon_EnetChannel__RemoveFragment
               (ExitGames_Client_Photon_EnetChannel_o *__this,int32_t reliableSequenceNumber,bool isSequenced,
               MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *__this_00;
  
  if (Il2CppMethodInitialized_075448da == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Remove);
    Il2CppMethodInitialized_075448da = '\x01';
  }
  if (isSequenced) {
    __this_00 = (__this->fields).incomingReliableCommandsList;
  }
  else {
    __this_00 = (__this->fields).incomingUnsequencedFragments;
  }
  if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_NonAllocDictionary_int__object___Remove
            ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this_00,reliableSequenceNumber,
             (MethodInfo_3CC3AC0 *)MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Remove);
  return;
}


// ExitGames.Client.Photon.EnetChannel$$clearAll
// il2cpp: void ExitGames_Client_Photon_EnetChannel__clearAll (ExitGames_Client_Photon_EnetChannel_o* __this, const MethodInfo* method);
// 0x574fd70
// eh: try 0x574fdcb..0x574fe9b -> pad 0x574fe9b (+12 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x574febf..0x574fec4 -> pad 0x574fec6 cleanup
// eh: try 0x574fec9..0x574fed3 -> pad 0x574fedb catch (...) [compiler noexcept guard]
// asm: 24 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x574fe75: mov rdi, rbx
// asm:   0x574fe78: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x574fe9b: jmp 0x574fea7
// asm:   0x574fe9d: jmp 0x574fea7
// asm:   0x574fe9f: jmp 0x574fea7
// asm:   0x574fea1: jmp 0x574fea7
// asm:   0x574fea3: jmp 0x574fea7
// asm:   0x574fea5: jmp 0x574fea7
// asm:   0x574fea7: mov rbx, rax
// asm:   0x574feaa: cmp edx, 1
// asm:   0x574fead: jne 0x574fec9
// asm:   0x574feaf: mov rdi, rbx
// asm:   0x574feb2: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x574feb7: mov rbx, qword ptr [rax]
// asm:   0x574feba: mov qword ptr [rsp + 0x18], rbx
// asm:   0x574febf: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x574fec4: jmp 0x574fe53
// asm:   0x574fec6: mov rbx, rax
// asm:   0x574fec9: lea rdi, [rsp + 0x18]
// asm:   0x574fece: call 0x2fc7ea0  ; il2cpp_runtime_helper_02fc7ea0()
// asm:   0x574fed3: mov rdi, rbx
// asm:   0x574fed6: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x574fedb: mov rdi, rax
// asm:   0x574fede: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_EnetChannel__clearAll
               (ExitGames_Client_Photon_EnetChannel_o *__this,MethodInfo *method)

{
  ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *pEVar1;
  System_Collections_Generic_Queue_NCommand__o *pSVar2;
  bool local_39;
  ExitGames_Client_Photon_EnetChannel_o *local_38;
  undefined8 local_30;
  bool *local_28;
  ExitGames_Client_Photon_EnetChannel_o **local_20;
  
  if (Il2CppMethodInitialized_075448db == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_NCommand_Clear);
    Il2CppMethodInitialized_075448db = '\x01';
  }
  local_39 = false;
  local_30 = 0;
  local_28 = &local_39;
  local_20 = &local_38;
  local_38 = __this;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)__this,local_28,(MethodInfo *)0x0);
  pEVar1 = (__this->fields).incomingReliableCommandsList;
  if (pEVar1 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_NonAllocDictionary_int__object___Clear
            ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar1,
             (MethodInfo_3CC42D0 *)MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Clear);
  pEVar1 = (__this->fields).incomingUnreliableCommandsList;
  if (pEVar1 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_NonAllocDictionary_int__object___Clear
            ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar1,
             (MethodInfo_3CC42D0 *)MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Clear);
  pSVar2 = (__this->fields).incomingUnsequencedCommandsList;
  if (pSVar2 == (System_Collections_Generic_Queue_NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Queue_object___Clear
            ((System_Collections_Generic_Queue_T__o *)pSVar2,
             (MethodInfo_3E73BA0 *)MethodInfo_System_Collections_Generic_Queue_NCommand_Clear);
  pEVar1 = (__this->fields).incomingUnsequencedFragments;
  if (pEVar1 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  ExitGames_Client_Photon_NonAllocDictionary_int__object___Clear
            ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)pEVar1,
             (MethodInfo_3CC42D0 *)MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Clear);
  pSVar2 = (__this->fields).outgoingReliableCommandsList;
  if (pSVar2 == (System_Collections_Generic_Queue_NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Queue_object___Clear
            ((System_Collections_Generic_Queue_T__o *)pSVar2,
             (MethodInfo_3E73BA0 *)MethodInfo_System_Collections_Generic_Queue_NCommand_Clear);
  pSVar2 = (__this->fields).outgoingUnreliableCommandsList;
  if (pSVar2 == (System_Collections_Generic_Queue_NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Queue_object___Clear
            ((System_Collections_Generic_Queue_T__o *)pSVar2,
             (MethodInfo_3E73BA0 *)MethodInfo_System_Collections_Generic_Queue_NCommand_Clear);
  if (local_39 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_38,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.EnetChannel$$QueueIncomingReliableUnsequenced
// il2cpp: bool ExitGames_Client_Photon_EnetChannel__QueueIncomingReliableUnsequenced (ExitGames_Client_Photon_EnetChannel_o* __this, ExitGames_Client_Photon_NCommand_o* command, const MethodInfo* method);
// 0x574fef0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x574ffbe: lea r12, [rip + 0x1b4135b]  ; MethodInfo_System_Collections_Generic_HashSet_int_Remove
// asm:   0x574ffc5: nop word ptr cs:[rax + rax]
// asm:   0x5750004: jmp 0x5750057

bool ExitGames_Client_Photon_EnetChannel__QueueIncomingReliableUnsequenced
               (ExitGames_Client_Photon_EnetChannel_o *__this,ExitGames_Client_Photon_NCommand_o *command,
               MethodInfo *method)

{
  int32_t item;
  System_Collections_Generic_HashSet_int__o *pSVar1;
  ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *__this_00;
  System_Collections_Generic_Queue_NCommand__o *__this_01;
  bool bVar2;
  int iVar3;
  
  if (Il2CppMethodInitialized_075448dc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_int_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_int_Contains);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_int_Remove);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_NCommand_Enqueue);
    Il2CppMethodInitialized_075448dc = '\x01';
  }
  if (command != (ExitGames_Client_Photon_NCommand_o *)0x0) {
    item = (command->fields).reliableSequenceNumber;
    if (item <= (__this->fields).reliableUnsequencedNumbersCompletelyReceived) {
      return false;
    }
    pSVar1 = (__this->fields).reliableUnsequencedNumbersReceived;
    if (pSVar1 != (System_Collections_Generic_HashSet_int__o *)0x0) {
      bVar2 = System_Collections_Generic_HashSet_int___Contains
                        (pSVar1,item,
                         (MethodInfo_4FA7E00 *)MethodInfo_System_Collections_Generic_HashSet_int_Contains);
      if (bVar2) {
        return false;
      }
      iVar3 = (command->fields).reliableSequenceNumber;
      if (iVar3 == (__this->fields).reliableUnsequencedNumbersCompletelyReceived + 1) {
        (__this->fields).reliableUnsequencedNumbersCompletelyReceived = iVar3;
      }
      else {
        pSVar1 = (__this->fields).reliableUnsequencedNumbersReceived;
        if (pSVar1 == (System_Collections_Generic_HashSet_int__o *)0x0) goto label_05750057;
        System_Collections_Generic_HashSet_int___Add
                  (pSVar1,iVar3,(MethodInfo_4FA8AF0 *)MethodInfo_System_Collections_Generic_HashSet_int_Add);
      }
      pSVar1 = (__this->fields).reliableUnsequencedNumbersReceived;
      while (pSVar1 != (System_Collections_Generic_HashSet_int__o *)0x0) {
        bVar2 = System_Collections_Generic_HashSet_int___Contains
                          (pSVar1,(__this->fields).reliableUnsequencedNumbersCompletelyReceived + 1,
                           (MethodInfo_4FA7E00 *)MethodInfo_System_Collections_Generic_HashSet_int_Contains);
        if (!bVar2) {
          if ((command->fields).commandType == 0xf) {
            __this_00 = (__this->fields).incomingUnsequencedFragments;
            if (__this_00 == (ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__o *)0x0) break;
            ExitGames_Client_Photon_NonAllocDictionary_int__object___Add
                      ((ExitGames_Client_Photon_NonAllocDictionary_K__V__o *)__this_00,
                       (command->fields).reliableSequenceNumber,(Il2CppObject *)command,
                       (MethodInfo_3CC3920 *)
                       MethodInfo_ExitGames_Client_Photon_NonAllocDictionary_int_NCommand_Add);
          }
          else {
            __this_01 = (__this->fields).incomingUnsequencedCommandsList;
            if (__this_01 == (System_Collections_Generic_Queue_NCommand__o *)0x0) break;
            System_Collections_Generic_Queue_object___Enqueue
                      ((System_Collections_Generic_Queue_T__o *)__this_01,(Il2CppObject *)command,
                       (MethodInfo_3E73ED0 *)MethodInfo_System_Collections_Generic_Queue_NCommand_Enqueue);
          }
          return true;
        }
        iVar3 = (__this->fields).reliableUnsequencedNumbersCompletelyReceived + 1;
        (__this->fields).reliableUnsequencedNumbersCompletelyReceived = iVar3;
        pSVar1 = (__this->fields).reliableUnsequencedNumbersReceived;
        if (pSVar1 == (System_Collections_Generic_HashSet_int__o *)0x0) break;
        System_Collections_Generic_HashSet_int___Remove
                  (pSVar1,iVar3,(MethodInfo_4FA80C0 *)MethodInfo_System_Collections_Generic_HashSet_int_Remove
                  );
        pSVar1 = (__this->fields).reliableUnsequencedNumbersReceived;
      }
    }
  }
label_05750057:
  ThrowNullReferenceException();
}


