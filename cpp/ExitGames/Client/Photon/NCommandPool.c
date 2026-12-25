// Type: ExitGames.Client.Photon.NCommandPool
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/NCommandPool.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.NCommandPool$$Acquire
// il2cpp: ExitGames_Client_Photon_NCommand_o* ExitGames_Client_Photon_NCommandPool__Acquire (ExitGames_Client_Photon_NCommandPool_o* __this, ExitGames_Client_Photon_EnetPeer_o* peer, System_Byte_array* inBuff, int32_t* readingOffset, const MethodInfo* method);
// 0x5759170
// eh: try 0x57591e8..0x57592b1 -> pad 0x57592b7 (+6 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x57592d9..0x57592de -> pad 0x57592e0 cleanup
// eh: try 0x57592e3..0x57592ed -> pad 0x57592f5 catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575929f: mov rdi, rbx
// asm:   0x57592a2: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57592b1: jmp 0x57592c1
// asm:   0x57592b3: jmp 0x57592b9
// asm:   0x57592b5: jmp 0x57592b9
// asm:   0x57592b7: jmp 0x57592b9
// asm:   0x57592b9: mov rbx, rax
// asm:   0x57592bc: xor r13d, r13d
// asm:   0x57592bf: jmp 0x57592c4
// asm:   0x57592c1: mov rbx, rax
// asm:   0x57592c4: cmp edx, 1
// asm:   0x57592c7: jne 0x57592e3
// asm:   0x57592c9: mov rdi, rbx
// asm:   0x57592cc: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57592d1: mov rbx, qword ptr [rax]
// asm:   0x57592d4: mov qword ptr [rsp + 0x18], rbx
// asm:   0x57592d9: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57592de: jmp 0x5759276
// asm:   0x57592e0: mov rbx, rax
// asm:   0x57592e3: lea rdi, [rsp + 0x18]
// asm:   0x57592e8: call 0x2fc84d0  ; il2cpp_runtime_helper_02fc84d0()
// asm:   0x57592ed: mov rdi, rbx
// asm:   0x57592f0: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57592f5: mov rdi, rax
// asm:   0x57592f8: call 0x2ab61e0  ; __clang_call_terminate()

ExitGames_Client_Photon_NCommand_o *
ExitGames_Client_Photon_NCommandPool__Acquire
          (ExitGames_Client_Photon_NCommandPool_o *__this,ExitGames_Client_Photon_EnetPeer_o *peer,
          System_Byte_array *inBuff,int32_t *readingOffset,MethodInfo *method)

{
  System_Collections_Generic_Stack_NCommand__o *__this_00;
  ExitGames_Client_Photon_NCommand_o *__this_01;
  bool local_49;
  ExitGames_Client_Photon_NCommandPool_Fields local_48;
  undefined8 local_40;
  bool *local_38;
  ExitGames_Client_Photon_NCommandPool_Fields *local_30;
  
  if (Il2CppMethodInitialized_07544909 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_NCommand);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Stack_NCommand_Pop);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Stack_NCommand_get_Count);
    Il2CppMethodInitialized_07544909 = '\x01';
  }
  local_48.pool = (__this->fields).pool;
  local_49 = false;
  local_40 = 0;
  local_38 = &local_49;
  local_30 = &local_48;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_48.pool,local_38,(MethodInfo *)0x0);
  __this_00 = (__this->fields).pool;
  if (__this_00 == (System_Collections_Generic_Stack_NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  if ((__this_00->fields)._size == 0) {
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_NCommand);
    (__this_01->fields).reservedByte = 4;
    System_Object___ctor((Il2CppObject *)__this_01,(MethodInfo *)0x0);
    ExitGames_Client_Photon_NCommand__Initialize_565c8b0(__this_01,peer,inBuff,readingOffset,method);
    (__this_01->fields).returnPool = __this;
    Il2CppCodeGenWriteBarrier(&(__this_01->fields).returnPool);
  }
  else {
    __this_01 = System_Collections_Generic_Stack_object___Pop
                          ((System_Collections_Generic_Stack_object__o *)__this_00,
                           (MethodInfo_4104CE0 *)MethodInfo_System_Collections_Generic_Stack_NCommand_Pop);
    if (__this_01 == (ExitGames_Client_Photon_NCommand_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_NCommand__Initialize_565c8b0(__this_01,peer,inBuff,readingOffset,method);
  }
  if (local_49 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_48.pool,(MethodInfo *)0x0);
  }
  return __this_01;
}


// ExitGames.Client.Photon.NCommandPool$$Acquire
// il2cpp: ExitGames_Client_Photon_NCommand_o* ExitGames_Client_Photon_NCommandPool__Acquire (ExitGames_Client_Photon_NCommandPool_o* __this, ExitGames_Client_Photon_EnetPeer_o* peer, uint8_t commandType, ExitGames_Client_Photon_StreamBuffer_o* payload, uint8_t channel, const MethodInfo* method);
// 0x57516e0
// eh: try 0x575175c..0x5751830 -> pad 0x5751836 (+6 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x5751857..0x575185c -> pad 0x575185e cleanup
// eh: try 0x5751861..0x575186b -> pad 0x5751873 catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575181e: mov rdi, rbp
// asm:   0x5751821: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x5751830: jmp 0x575183f
// asm:   0x5751832: jmp 0x5751838
// asm:   0x5751834: jmp 0x5751838
// asm:   0x5751836: jmp 0x5751838
// asm:   0x5751838: mov rbp, rax
// asm:   0x575183b: xor ebx, ebx
// asm:   0x575183d: jmp 0x5751842
// asm:   0x575183f: mov rbp, rax
// asm:   0x5751842: cmp edx, 1
// asm:   0x5751845: jne 0x5751861
// asm:   0x5751847: mov rdi, rbp
// asm:   0x575184a: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x575184f: mov rbp, qword ptr [rax]
// asm:   0x5751852: mov qword ptr [rsp + 0x10], rbp
// asm:   0x5751857: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x575185c: jmp 0x57517f4
// asm:   0x575185e: mov rbp, rax
// asm:   0x5751861: lea rdi, [rsp + 0x10]
// asm:   0x5751866: call 0x2fc8500  ; il2cpp_runtime_helper_02fc8500()
// asm:   0x575186b: mov rdi, rbp
// asm:   0x575186e: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x5751873: mov rdi, rax
// asm:   0x5751876: call 0x2ab61e0  ; __clang_call_terminate()

ExitGames_Client_Photon_NCommand_o *
ExitGames_Client_Photon_NCommandPool__Acquire_56516e0
          (ExitGames_Client_Photon_NCommandPool_o *__this,ExitGames_Client_Photon_EnetPeer_o *peer,
          uint8_t commandType,ExitGames_Client_Photon_StreamBuffer_o *payload,uint8_t channel,
          MethodInfo *method)

{
  System_Collections_Generic_Stack_NCommand__o *__this_00;
  ExitGames_Client_Photon_NCommand_o *__this_01;
  bool local_51;
  ExitGames_Client_Photon_NCommandPool_Fields local_50;
  undefined8 local_48;
  bool *local_40;
  ExitGames_Client_Photon_NCommandPool_Fields *local_38;
  
  if (Il2CppMethodInitialized_0754490a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_NCommand);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Stack_NCommand_Pop);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Stack_NCommand_get_Count);
    Il2CppMethodInitialized_0754490a = '\x01';
  }
  local_50.pool = (__this->fields).pool;
  local_51 = false;
  local_48 = 0;
  local_40 = &local_51;
  local_38 = &local_50;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_50.pool,local_40,(MethodInfo *)0x0);
  __this_00 = (__this->fields).pool;
  if (__this_00 == (System_Collections_Generic_Stack_NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  if ((__this_00->fields)._size == 0) {
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_NCommand);
    (__this_01->fields).reservedByte = 4;
    System_Object___ctor((Il2CppObject *)__this_01,(MethodInfo *)0x0);
    ExitGames_Client_Photon_NCommand__Initialize(__this_01,peer,commandType,payload,channel,method);
    (__this_01->fields).returnPool = __this;
    Il2CppCodeGenWriteBarrier(&(__this_01->fields).returnPool);
  }
  else {
    __this_01 = System_Collections_Generic_Stack_object___Pop
                          ((System_Collections_Generic_Stack_object__o *)__this_00,
                           (MethodInfo_4104CE0 *)MethodInfo_System_Collections_Generic_Stack_NCommand_Pop);
    if (__this_01 == (ExitGames_Client_Photon_NCommand_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_NCommand__Initialize(__this_01,peer,commandType,payload,channel,method);
  }
  if (local_51 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_50.pool,(MethodInfo *)0x0);
  }
  return __this_01;
}


// ExitGames.Client.Photon.NCommandPool$$Release
// il2cpp: void ExitGames_Client_Photon_NCommandPool__Release (ExitGames_Client_Photon_NCommandPool_o* __this, ExitGames_Client_Photon_NCommand_o* nCommand, const MethodInfo* method);
// 0x575cf00
// eh: try 0x575cf90..0x575cfe6 -> pad 0x575cfe6 (+2 call sites) catch Il2CppExceptionWrapper, cleanup [compiler noexcept guard]
// eh: try 0x575d000..0x575d005 -> pad 0x575d007 cleanup
// eh: try 0x575d00a..0x575d014 -> pad 0x575d01c catch (...) [compiler noexcept guard]
// asm: 19 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x575cfd9: mov rdi, rbx
// asm:   0x575cfdc: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x575cfe6: jmp 0x575cfe8
// asm:   0x575cfe8: mov rbx, rax
// asm:   0x575cfeb: cmp edx, 1
// asm:   0x575cfee: jne 0x575d00a
// asm:   0x575cff0: mov rdi, rbx
// asm:   0x575cff3: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x575cff8: mov rbx, qword ptr [rax]
// asm:   0x575cffb: mov qword ptr [rsp + 0x10], rbx
// asm:   0x575d000: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x575d005: jmp 0x575cfb4
// asm:   0x575d007: mov rbx, rax
// asm:   0x575d00a: lea rdi, [rsp + 0x10]
// asm:   0x575d00f: call 0x2fc8530  ; il2cpp_runtime_helper_02fc8530()
// asm:   0x575d014: mov rdi, rbx
// asm:   0x575d017: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x575d01c: mov rdi, rax
// asm:   0x575d01f: call 0x2ab61e0  ; __clang_call_terminate()

void ExitGames_Client_Photon_NCommandPool__Release
               (ExitGames_Client_Photon_NCommandPool_o *__this,ExitGames_Client_Photon_NCommand_o *nCommand,
               MethodInfo *method)

{
  System_Collections_Generic_Stack_NCommand__o *__this_00;
  bool local_31;
  ExitGames_Client_Photon_NCommandPool_Fields local_30;
  undefined8 local_28;
  bool *local_20;
  ExitGames_Client_Photon_NCommandPool_Fields *local_18;
  
  if (Il2CppMethodInitialized_0754490b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Stack_NCommand_Push);
    Il2CppMethodInitialized_0754490b = '\x01';
  }
  if (nCommand == (ExitGames_Client_Photon_NCommand_o *)0x0) {
    ThrowNullReferenceException();
  }
  (nCommand->fields).commandFlags = 0;
  (nCommand->fields).commandType = 0;
  (nCommand->fields).commandChannelID = 0;
  (nCommand->fields).reliableSequenceNumber = 0;
  (nCommand->fields).unreliableSequenceNumber = 0;
  (nCommand->fields).unsequencedGroupNumber = 0;
  (nCommand->fields).reservedByte = 4;
  (nCommand->fields).startSequenceNumber = 0;
  (nCommand->fields).fragmentCount = 0;
  (nCommand->fields).fragmentNumber = 0;
  (nCommand->fields).totalLength = 0;
  *(undefined8 *)((long)&(nCommand->fields).totalLength + 1) = 0;
  *(undefined8 *)((long)&(nCommand->fields).fragmentsRemaining + 1) = 0;
  (nCommand->fields).roundTripTimeout = 0;
  (nCommand->fields).timeoutTime = 0;
  (nCommand->fields).ackReceivedReliableSequenceNumber = 0;
  (nCommand->fields).ackReceivedSentTime = 0;
  (nCommand->fields).Size = 0;
  local_30.pool = (__this->fields).pool;
  local_31 = false;
  local_28 = 0;
  local_20 = &local_31;
  local_18 = &local_30;
  System_Threading_Monitor__Enter_552d580((Il2CppObject *)local_30.pool,local_20,(MethodInfo *)0x0);
  __this_00 = (__this->fields).pool;
  if (__this_00 == (System_Collections_Generic_Stack_NCommand__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Stack_object___Push
            ((System_Collections_Generic_Stack_object__o *)__this_00,(Il2CppObject *)nCommand,
             (MethodInfo_4104E00 *)MethodInfo_System_Collections_Generic_Stack_NCommand_Push);
  if (local_31 != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)local_30.pool,(MethodInfo *)0x0);
  }
  return;
}


// ExitGames.Client.Photon.NCommandPool$$.ctor
// il2cpp: void ExitGames_Client_Photon_NCommandPool___ctor (ExitGames_Client_Photon_NCommandPool_o* __this, const MethodInfo* method);
// 0x5750720

void ExitGames_Client_Photon_NCommandPool___ctor
               (ExitGames_Client_Photon_NCommandPool_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Stack_NCommand__o *__this_00;
  
  if (Il2CppMethodInitialized_0754490c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Stack_NCommand_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Stack_NCommand);
    Il2CppMethodInitialized_0754490c = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_Stack_NCommand);
  System_Collections_Generic_Stack_object____ctor
            ((System_Collections_Generic_Stack_object__o *)__this_00,
             (MethodInfo_4104650 *)MethodInfo_System_Collections_Generic_Stack_NCommand_ctor);
  (__this->fields).pool = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).pool);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


