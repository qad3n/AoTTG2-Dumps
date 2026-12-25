// Type: Photon.Chat.ChatChannel
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonChat/Photon.Chat/ChatChannel.cs
// Prior real C# source (older reference): Assets/Photon/PhotonChat/Code/ChatChannel.cs
// --------------------------------

// Photon.Chat.ChatChannel$$get_IsPrivate
// il2cpp: bool Photon_Chat_ChatChannel__get_IsPrivate (Photon_Chat_ChatChannel_o* __this, const MethodInfo* method);
// 0x579e8a0

bool Photon_Chat_ChatChannel__get_IsPrivate(Photon_Chat_ChatChannel_o *__this,MethodInfo *method)

{
  return (__this->fields)._IsPrivate_k__BackingField;
}


// Photon.Chat.ChatChannel$$set_IsPrivate
// il2cpp: void Photon_Chat_ChatChannel__set_IsPrivate (Photon_Chat_ChatChannel_o* __this, bool value, const MethodInfo* method);
// 0x579e8b0

void Photon_Chat_ChatChannel__set_IsPrivate(Photon_Chat_ChatChannel_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._IsPrivate_k__BackingField = value;
  return;
}


// Photon.Chat.ChatChannel$$get_MessageCount
// il2cpp: int32_t Photon_Chat_ChatChannel__get_MessageCount (Photon_Chat_ChatChannel_o* __this, const MethodInfo* method);
// 0x579e8c0

int32_t Photon_Chat_ChatChannel__get_MessageCount(Photon_Chat_ChatChannel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *pSVar1;
  
  if (Il2CppMethodInitialized_07544a73 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
    Il2CppMethodInitialized_07544a73 = '\x01';
  }
  pSVar1 = (__this->fields).Messages;
  if (pSVar1 == (System_Collections_Generic_List_object__o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pSVar1->fields)._size;
}


// Photon.Chat.ChatChannel$$get_LastMsgId
// il2cpp: int32_t Photon_Chat_ChatChannel__get_LastMsgId (Photon_Chat_ChatChannel_o* __this, const MethodInfo* method);
// 0x579e900

int32_t Photon_Chat_ChatChannel__get_LastMsgId(Photon_Chat_ChatChannel_o *__this,MethodInfo *method)

{
  return (__this->fields)._LastMsgId_k__BackingField;
}


// Photon.Chat.ChatChannel$$set_LastMsgId
// il2cpp: void Photon_Chat_ChatChannel__set_LastMsgId (Photon_Chat_ChatChannel_o* __this, int32_t value, const MethodInfo* method);
// 0x579e910

void Photon_Chat_ChatChannel__set_LastMsgId
               (Photon_Chat_ChatChannel_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._LastMsgId_k__BackingField = value;
  return;
}


// Photon.Chat.ChatChannel$$get_PublishSubscribers
// il2cpp: bool Photon_Chat_ChatChannel__get_PublishSubscribers (Photon_Chat_ChatChannel_o* __this, const MethodInfo* method);
// 0x579e920

bool Photon_Chat_ChatChannel__get_PublishSubscribers(Photon_Chat_ChatChannel_o *__this,MethodInfo *method)

{
  return (__this->fields)._PublishSubscribers_k__BackingField;
}


// Photon.Chat.ChatChannel$$set_PublishSubscribers
// il2cpp: void Photon_Chat_ChatChannel__set_PublishSubscribers (Photon_Chat_ChatChannel_o* __this, bool value, const MethodInfo* method);
// 0x579e930

void Photon_Chat_ChatChannel__set_PublishSubscribers
               (Photon_Chat_ChatChannel_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._PublishSubscribers_k__BackingField = value;
  return;
}


// Photon.Chat.ChatChannel$$get_MaxSubscribers
// il2cpp: int32_t Photon_Chat_ChatChannel__get_MaxSubscribers (Photon_Chat_ChatChannel_o* __this, const MethodInfo* method);
// 0x579e940

int32_t Photon_Chat_ChatChannel__get_MaxSubscribers(Photon_Chat_ChatChannel_o *__this,MethodInfo *method)

{
  return (__this->fields)._MaxSubscribers_k__BackingField;
}


// Photon.Chat.ChatChannel$$set_MaxSubscribers
// il2cpp: void Photon_Chat_ChatChannel__set_MaxSubscribers (Photon_Chat_ChatChannel_o* __this, int32_t value, const MethodInfo* method);
// 0x579e950

void Photon_Chat_ChatChannel__set_MaxSubscribers
               (Photon_Chat_ChatChannel_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._MaxSubscribers_k__BackingField = value;
  return;
}


// Photon.Chat.ChatChannel$$.ctor
// il2cpp: void Photon_Chat_ChatChannel___ctor (Photon_Chat_ChatChannel_o* __this, System_String_o* name, const MethodInfo* method);
// 0x579e960

void Photon_Chat_ChatChannel___ctor
               (Photon_Chat_ChatChannel_o *__this,System_String_o *name,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  System_Collections_Generic_HashSet_string__o *__this_02;
  
  if (Il2CppMethodInitialized_07544a74 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_string_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_HashSet_string);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_List_string);
    Il2CppMethodInitialized_07544a74 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_string);
  System_Collections_Generic_List_object____ctor
            ((System_Collections_Generic_List_object__o *)__this_00,
             (MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_string_ctor);
  (__this->fields).Senders = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).Senders);
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_List_object);
  System_Collections_Generic_List_object____ctor
            (__this_01,(MethodInfo_395C910 *)MethodInfo_System_Collections_Generic_List_object_ctor);
  (__this->fields).Messages = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).Messages);
  __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_HashSet_string);
  System_Collections_Generic_HashSet_object____ctor
            ((System_Collections_Generic_HashSet_object__o *)__this_02,
             (MethodInfo_4FB2EA0 *)MethodInfo_System_Collections_Generic_HashSet_string_ctor);
  (__this->fields).Subscribers = __this_02;
  Il2CppCodeGenWriteBarrier(&(__this->fields).Subscribers);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).Name = name;
  Il2CppCodeGenWriteBarrier(&(__this->fields).Name);
  return;
}


// Photon.Chat.ChatChannel$$Add
// il2cpp: void Photon_Chat_ChatChannel__Add (Photon_Chat_ChatChannel_o* __this, System_String_o* sender, Il2CppObject* message, int32_t msgId, const MethodInfo* method);
// 0x579ea90

void Photon_Chat_ChatChannel__Add
               (Photon_Chat_ChatChannel_o *__this,System_String_o *sender,Il2CppObject *message,int32_t msgId,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_string__o *__this_00;
  System_String_array *pSVar3;
  System_Collections_Generic_List_object__o *__this_01;
  System_Object_array *pSVar4;
  MethodInfo *pMVar5;
  
  if (Il2CppMethodInitialized_07544a75 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_Add);
    Il2CppMethodInitialized_07544a75 = '\x01';
  }
  pMVar5 = MethodInfo_System_Collections_Generic_List_string_Add;
  __this_00 = (__this->fields).Senders;
  if (__this_00 != (System_Collections_Generic_List_string__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar3 = (__this_00->fields)._items;
    if (pSVar3 != (System_String_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pSVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        pSVar3->m_Items[(int)uVar2] = sender;
        Il2CppCodeGenWriteBarrier(pSVar3->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)sender,
                   (MethodInfo_395D230 *)pMVar5->klass->rgctx_data[0xe].method);
      }
      pMVar5 = MethodInfo_System_Collections_Generic_List_object_Add;
      __this_01 = (__this->fields).Messages;
      if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
        piVar1 = &(__this_01->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar4 = (__this_01->fields)._items;
        if (pSVar4 != (System_Object_array *)0x0) {
          uVar2 = (__this_01->fields)._size;
          if (uVar2 < (uint)pSVar4->max_length) {
            (__this_01->fields)._size = uVar2 + 1;
            pSVar4->m_Items[(int)uVar2] = message;
            Il2CppCodeGenWriteBarrier(pSVar4->m_Items + (int)uVar2);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize
                      (__this_01,message,(MethodInfo_395D230 *)pMVar5->klass->rgctx_data[0xe].method);
          }
          (__this->fields)._LastMsgId_k__BackingField = msgId;
          Photon_Chat_ChatChannel__TruncateMessages(__this,(MethodInfo *)message);
          return;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Chat.ChatChannel$$Add
// il2cpp: void Photon_Chat_ChatChannel__Add (Photon_Chat_ChatChannel_o* __this, System_String_array* senders, System_Object_array* messages, int32_t lastMsgId, const MethodInfo* method);
// 0x579ec50

void Photon_Chat_ChatChannel__Add_569ec50
               (Photon_Chat_ChatChannel_o *__this,System_String_array *senders,System_Object_array *messages,
               int32_t lastMsgId,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  
  if (Il2CppMethodInitialized_07544a76 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_AddRange);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_AddRange);
    Il2CppMethodInitialized_07544a76 = '\x01';
  }
  __this_00 = (__this->fields).Senders;
  if (__this_00 != (System_Collections_Generic_List_string__o *)0x0) {
    System_Collections_Generic_List_object___AddRange
              ((System_Collections_Generic_List_object__o *)__this_00,
               (System_Collections_Generic_IEnumerable_T__o *)senders,
               (MethodInfo_395D490 *)MethodInfo_System_Collections_Generic_List_string_AddRange);
    __this_01 = (__this->fields).Messages;
    if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
      System_Collections_Generic_List_object___AddRange
                (__this_01,(System_Collections_Generic_IEnumerable_T__o *)messages,
                 (MethodInfo_395D490 *)MethodInfo_System_Collections_Generic_List_object_AddRange);
      (__this->fields)._LastMsgId_k__BackingField = lastMsgId;
      Photon_Chat_ChatChannel__TruncateMessages(__this,(MethodInfo *)messages);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Chat.ChatChannel$$TruncateMessages
// il2cpp: void Photon_Chat_ChatChannel__TruncateMessages (Photon_Chat_ChatChannel_o* __this, const MethodInfo* method);
// 0x579ebb0

void Photon_Chat_ChatChannel__TruncateMessages(Photon_Chat_ChatChannel_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Collections_Generic_List_object__o *pSVar3;
  System_Collections_Generic_List_string__o *__this_00;
  int count;
  
  if (Il2CppMethodInitialized_07544a77 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_RemoveRange)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_RemoveRange)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
    Il2CppMethodInitialized_07544a77 = '\x01';
  }
  iVar1 = (__this->fields).MessageLimit;
  if (iVar1 < 1) {
    return;
  }
  pSVar3 = (__this->fields).Messages;
  if (pSVar3 != (System_Collections_Generic_List_object__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    count = iVar2 - iVar1;
    if (count == 0 || iVar2 < iVar1) {
      return;
    }
    __this_00 = (__this->fields).Senders;
    if (__this_00 != (System_Collections_Generic_List_string__o *)0x0) {
      System_Collections_Generic_List_object___RemoveRange
                ((System_Collections_Generic_List_object__o *)__this_00,0,count,
                 (MethodInfo_395F1A0 *)MethodInfo_System_Collections_Generic_List_string_RemoveRange);
      pSVar3 = (__this->fields).Messages;
      if (pSVar3 != (System_Collections_Generic_List_object__o *)0x0) {
        System_Collections_Generic_List_object___RemoveRange
                  (pSVar3,0,count,
                   (MethodInfo_395F1A0 *)MethodInfo_System_Collections_Generic_List_object_RemoveRange);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Chat.ChatChannel$$ClearMessages
// il2cpp: void Photon_Chat_ChatChannel__ClearMessages (Photon_Chat_ChatChannel_o* __this, const MethodInfo* method);
// 0x579ece0

void Photon_Chat_ChatChannel__ClearMessages(Photon_Chat_ChatChannel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  System_Collections_Generic_List_object__o *pSVar4;
  
  if (Il2CppMethodInitialized_07544a78 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_Clear);
    Il2CppMethodInitialized_07544a78 = '\x01';
  }
  pSVar3 = (__this->fields).Senders;
  if (pSVar3 != (System_Collections_Generic_List_string__o *)0x0) {
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    iVar2 = (pSVar3->fields)._size;
    (pSVar3->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2,(MethodInfo *)0x0);
    }
    pSVar4 = (__this->fields).Messages;
    if (pSVar4 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      iVar2 = (pSVar4->fields)._size;
      (pSVar4->fields)._size = 0;
      if (iVar2 < 1) {
        return;
      }
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2,(MethodInfo *)0x0);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Chat.ChatChannel$$ToStringMessages
// il2cpp: System_String_o* Photon_Chat_ChatChannel__ToStringMessages (Photon_Chat_ChatChannel_o* __this, const MethodInfo* method);
// 0x579ed70
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579ee0c: nop dword ptr [rax]

System_String_o *
Photon_Chat_ChatChannel__ToStringMessages(Photon_Chat_ChatChannel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  System_Text_StringBuilder_o *__this_00;
  System_Collections_Generic_List_object__o *pSVar2;
  System_String_o *pSVar3;
  Il2CppObject *pIVar4;
  int32_t index;
  
  if (Il2CppMethodInitialized_07544a79 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_string_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_List_object_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Text_StringBuilder);
    il2cpp_codegen_initialize_runtime_metadata(&"{0}: {1}");
    Il2CppMethodInitialized_07544a79 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Text_StringBuilder);
  System_Text_StringBuilder___ctor(__this_00,(MethodInfo *)0x0);
  pSVar2 = (__this->fields).Messages;
  if (pSVar2 != (System_Collections_Generic_List_object__o *)0x0) {
    if (__this_00 == (System_Text_StringBuilder_o *)0x0) {
      if ((0 < (pSVar2->fields)._size) &&
         (pSVar1 = (__this->fields).Senders, pSVar1 != (System_Collections_Generic_List_string__o *)0x0)) {
        pSVar3 = System_Collections_Generic_List_object___get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,0,
                            (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_string_get_Item);
        pSVar2 = (__this->fields).Messages;
        if (pSVar2 != (System_Collections_Generic_List_object__o *)0x0) {
          pIVar4 = System_Collections_Generic_List_object___get_Item
                             (pSVar2,0,(MethodInfo_395CF20 *)
                                       MethodInfo_System_Collections_Generic_List_object_get_Item);
          System_String__Format_5302c50("{0}: {1}",(Il2CppObject *)pSVar3,pIVar4,(MethodInfo *)0x0)
          ;
          ThrowNullReferenceException();
        }
      }
    }
    else {
      index = 0;
      do {
        if ((pSVar2->fields)._size <= index) {
          if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
            pSVar3 = (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                               (__this_00,(__this_00->klass->vtable)._3_ToString.method);
            return pSVar3;
          }
          break;
        }
        pSVar1 = (__this->fields).Senders;
        if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) break;
        pSVar3 = System_Collections_Generic_List_object___get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_string_get_Item);
        pSVar2 = (__this->fields).Messages;
        if (pSVar2 == (System_Collections_Generic_List_object__o *)0x0) break;
        pIVar4 = System_Collections_Generic_List_object___get_Item
                           (pSVar2,index,
                            (MethodInfo_395CF20 *)MethodInfo_System_Collections_Generic_List_object_get_Item);
        pSVar3 = System_String__Format_5302c50
                           ("{0}: {1}",(Il2CppObject *)pSVar3,pIVar4,(MethodInfo *)0x0);
        System_Text_StringBuilder__AppendLine_530f250(__this_00,pSVar3,(MethodInfo *)0x0);
        index = index + 1;
        pSVar2 = (__this->fields).Messages;
      } while (pSVar2 != (System_Collections_Generic_List_object__o *)0x0);
    }
  }
  ThrowNullReferenceException();
}


// Photon.Chat.ChatChannel$$ReadChannelProperties
// il2cpp: void Photon_Chat_ChatChannel__ReadChannelProperties (Photon_Chat_ChatChannel_o* __this, System_Collections_Generic_Dictionary_object__object__o* newProperties, const MethodInfo* method);
// 0x579ef00
// eh: try 0x579f0b4..0x579f1f9 -> pad 0x579f20b (+4 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x579f223..0x579f228 -> pad 0x579f24d cleanup
// eh: try 0x579f250..0x579f25a -> pad 0x579f262 catch (...) [compiler noexcept guard]
// asm: 27 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579f203: jmp 0x579f20b
// asm:   0x579f205: jmp 0x579f20b
// asm:   0x579f207: jmp 0x579f20b
// asm:   0x579f209: jmp 0x579f20b
// asm:   0x579f20b: mov rbx, rax
// asm:   0x579f20e: cmp edx, 1
// asm:   0x579f211: jne 0x579f250
// asm:   0x579f213: mov rdi, rbx
// asm:   0x579f216: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x579f21b: mov rbx, qword ptr [rax]
// asm:   0x579f21e: mov qword ptr [rsp + 8], rbx
// asm:   0x579f223: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x579f228: lea rax, [rip + 0x1af09a1]  ; MethodInfo_System_Collections_Generic_Dictionary_Enumerator_object_object_Dispose
// asm:   0x579f22f: mov rsi, qword ptr [rax]
// asm:   0x579f232: lea rdi, [rsp + 0x30]
// asm:   0x579f237: call 0x4de67f0  ; System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose()
// asm:   0x579f23c: test rbx, rbx
// asm:   0x579f23f: je 0x579f117
// asm:   0x579f245: mov rdi, rbx
// asm:   0x579f248: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x579f24d: mov rbx, rax
// asm:   0x579f250: lea rdi, [rsp + 8]
// asm:   0x579f255: call 0x2fca350  ; il2cpp_runtime_helper_02fca350()
// asm:   0x579f25a: mov rdi, rbx
// asm:   0x579f25d: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x579f262: mov rdi, rax
// asm:   0x579f265: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Chat_ChatChannel__ReadChannelProperties
               (Photon_Chat_ChatChannel_o *__this,
               System_Collections_Generic_Dictionary_object__object__o *newProperties,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o **targetAddress;
  bool bVar1;
  int32_t iVar2;
  System_Collections_Generic_Dictionary_object__object__o *pSVar3;
  Il2CppObject *pIVar4;
  undefined1 *puVar5;
  int32_t *piVar6;
  Il2CppObject *local_88;
  undefined1 local_80 [16];
  Il2CppObject *local_70;
  Il2CppObject *pIStack_68;
  int32_t local_60;
  undefined4 uStack_5c;
  System_Collections_Generic_Dictionary_Enumerator_object__object__o local_58;
  
  if (Il2CppMethodInitialized_07544a7a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_Remove);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_ctor_718aa10);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_set_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_object_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_object_object_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_object_object_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Enumerator_object_object_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_object_object_get_Key);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_KeyValuePair_object_object_get_Value);
    Il2CppMethodInitialized_07544a7a = '\x01';
  }
  local_88 = (Il2CppObject *)0x0;
  local_58.fields._current.fields.key = (Il2CppObject *)0x0;
  local_58.fields._current.fields.value = (Il2CppObject *)0x0;
  local_58.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  local_58.fields._version = 0;
  local_58.fields._index = 0;
  local_58.fields._getEnumeratorRetType = 0;
  local_58.fields._36_4_ = 0;
  if (newProperties == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    return;
  }
  iVar2 = System_Collections_Generic_Dictionary_object__object___get_Count
                    (newProperties,
                     (MethodInfo_4AAD0E0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
  if (iVar2 < 1) {
    return;
  }
  targetAddress = &(__this->fields).properties;
  if ((__this->fields).properties == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    iVar2 = System_Collections_Generic_Dictionary_object__object___get_Count
                      (newProperties,
                       (MethodInfo_4AAD0E0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    pSVar3 = il2cpp_codegen_object_new
                       ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_object_object);
    System_Collections_Generic_Dictionary_object__object____ctor_4aac930
              (pSVar3,iVar2,
               (MethodInfo_4AAC930 *)
               MethodInfo_System_Collections_Generic_Dictionary_object_object_ctor_718aa10);
    *targetAddress = pSVar3;
    Il2CppCodeGenWriteBarrier(targetAddress);
  }
  System_Collections_Generic_Dictionary_object__object___GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)local_80,newProperties,
             (MethodInfo_4AAD970 *)
             MethodInfo_System_Collections_Generic_Dictionary_object_object_GetEnumerator);
  local_58.fields._getEnumeratorRetType = local_60;
  local_58.fields._36_4_ = uStack_5c;
  local_58.fields._current.fields.key = local_70;
  local_58.fields._current.fields.value = pIStack_68;
  local_58.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)local_80._0_8_;
  local_58.fields._version = local_80._8_4_;
  local_58.fields._index = local_80._12_4_;
  local_80._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  local_80._8_8_ = &local_58;
  while (bVar1 = System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext
                           (&local_58,
                            (MethodInfo_4CE66D0 *)
                            MethodInfo_System_Collections_Generic_Dictionary_Enumerator_object_object_MoveNext
                           ), bVar1) {
    pSVar3 = *targetAddress;
    if (local_58.fields._current.fields.value == (Il2CppObject *)0x0) {
      if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        ThrowNullReferenceException();
      }
      System_Collections_Generic_Dictionary_object__object___Remove
                (pSVar3,local_58.fields._current.fields.key,
                 (MethodInfo_4AAED10 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_Remove);
    }
    else {
      if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        ThrowNullReferenceException();
      }
      System_Collections_Generic_Dictionary_object__object___set_Item
                (pSVar3,local_58.fields._current.fields.key,local_58.fields._current.fields.value,
                 (MethodInfo_4AAD4C0 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_set_Item
                );
    }
  }
  System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose
            (&local_58,
             (MethodInfo_4CE67F0 *)
             MethodInfo_System_Collections_Generic_Dictionary_Enumerator_object_object_Dispose);
  pSVar3 = *targetAddress;
  local_80[0] = 0xfe;
  pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,local_80);
  if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                      (pSVar3,pIVar4,&local_88,
                       (MethodInfo_4AAF440 *)
                       MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    if (bVar1) {
      if (local_88 == (Il2CppObject *)0x0) goto label_0579f1f9;
      if ((local_88->klass->_1).element_class != *(Il2CppClass **)(g_data_075566f0 + 0x40)) goto label_0579f1fe;
      puVar5 = il2cpp_vm_Object_Unbox(local_88);
      (__this->fields)._PublishSubscribers_k__BackingField = (bool)*puVar5;
    }
    pSVar3 = *targetAddress;
    local_80[0] = 0xff;
    pIVar4 = il2cpp_vm_Object_Box(g_data_075566e0,local_80);
    if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      bVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                        (pSVar3,pIVar4,&local_88,
                         (MethodInfo_4AAF440 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
      if (bVar1) {
        if (local_88 == (Il2CppObject *)0x0) goto label_0579f1f9;
        if ((local_88->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) {
label_0579f1fe:
          il2cpp_codegen_raise_invalid_cast_exception();
        }
        piVar6 = il2cpp_vm_Object_Unbox(local_88);
        (__this->fields)._MaxSubscribers_k__BackingField = *piVar6;
      }
      return;
    }
  }
label_0579f1f9:
  ThrowNullReferenceException();
}


// Photon.Chat.ChatChannel$$AddSubscribers
// il2cpp: bool Photon_Chat_ChatChannel__AddSubscribers (Photon_Chat_ChatChannel_o* __this, System_String_array* users, const MethodInfo* method);
// 0x579f270
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x579f2f7: and bpl, 1
// asm:   0x579f2fb: jmp 0x579f304

bool Photon_Chat_ChatChannel__AddSubscribers
               (Photon_Chat_ChatChannel_o *__this,System_String_array *users,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  bool bVar5;
  
  if (Il2CppMethodInitialized_07544a7b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_string_Add);
    Il2CppMethodInitialized_07544a7b = '\x01';
  }
  if (users == (System_String_array *)0x0) {
    bVar5 = false;
  }
  else if ((int)users->max_length < 1) {
    bVar5 = true;
  }
  else {
    uVar3 = users->max_length & 0xffffffff;
    bVar5 = true;
    uVar4 = 0;
    do {
      if (uVar3 <= uVar4) {
        ThrowIndexOutOfRangeException();
      }
      __this_00 = (System_Collections_Generic_HashSet_object__o *)(__this->fields).Subscribers;
      if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) {
        ThrowNullReferenceException();
      }
      bVar2 = System_Collections_Generic_HashSet_object___Add
                        (__this_00,(Il2CppObject *)users->m_Items[uVar4],
                         (MethodInfo_4FB4450 *)MethodInfo_System_Collections_Generic_HashSet_string_Add);
      if (!bVar2) {
        bVar5 = false;
      }
      uVar4 = uVar4 + 1;
      uVar1 = (uint)users->max_length;
      uVar3 = (ulong)uVar1;
    } while ((long)uVar4 < (long)(int)uVar1);
  }
  return bVar5;
}


// Photon.Chat.ChatChannel$$AddSubscriber
// il2cpp: bool Photon_Chat_ChatChannel__AddSubscriber (Photon_Chat_ChatChannel_o* __this, System_String_o* userId, const MethodInfo* method);
// 0x579f320

bool Photon_Chat_ChatChannel__AddSubscriber
               (Photon_Chat_ChatChannel_o *__this,System_String_o *userId,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  bool bVar1;
  
  if (Il2CppMethodInitialized_07544a7c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_string_Add);
    Il2CppMethodInitialized_07544a7c = '\x01';
  }
  __this_00 = (System_Collections_Generic_HashSet_object__o *)(__this->fields).Subscribers;
  if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = System_Collections_Generic_HashSet_object___Add
                    (__this_00,(Il2CppObject *)userId,
                     (MethodInfo_4FB4450 *)MethodInfo_System_Collections_Generic_HashSet_string_Add);
  return bVar1;
}


// Photon.Chat.ChatChannel$$RemoveSubscriber
// il2cpp: bool Photon_Chat_ChatChannel__RemoveSubscriber (Photon_Chat_ChatChannel_o* __this, System_String_o* userId, const MethodInfo* method);
// 0x579f370

bool Photon_Chat_ChatChannel__RemoveSubscriber
               (Photon_Chat_ChatChannel_o *__this,System_String_o *userId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_Collections_Generic_HashSet_object__o *__this_01;
  bool bVar1;
  
  if (Il2CppMethodInitialized_07544a7d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_string_Dictionary_object_object_Remove);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_string_Remove);
    Il2CppMethodInitialized_07544a7d = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).usersProperties;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    System_Collections_Generic_Dictionary_object__object___Remove
              (__this_00,(Il2CppObject *)userId,
               (MethodInfo_4AAED10 *)
               MethodInfo_System_Collections_Generic_Dictionary_string_Dictionary_object_object_Remove);
  }
  __this_01 = (System_Collections_Generic_HashSet_object__o *)(__this->fields).Subscribers;
  if (__this_01 == (System_Collections_Generic_HashSet_object__o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = System_Collections_Generic_HashSet_object___Remove
                    (__this_01,(Il2CppObject *)userId,
                     (MethodInfo_4FB39F0 *)MethodInfo_System_Collections_Generic_HashSet_string_Remove);
  return bVar1;
}


