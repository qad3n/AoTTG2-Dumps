// Type: Photon.Realtime.Player
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/Player.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/Player.cs
// --------------------------------

// Photon.Realtime.Player$$get_RoomReference
// il2cpp: Photon_Realtime_Room_o* Photon_Realtime_Player__get_RoomReference (Photon_Realtime_Player_o* __this, const MethodInfo* method);
// 0x57bc900

Photon_Realtime_Room_o *
Photon_Realtime_Player__get_RoomReference(Photon_Realtime_Player_o *__this,MethodInfo *method)

{
  return (__this->fields)._RoomReference_k__BackingField;
}


// Photon.Realtime.Player$$set_RoomReference
// il2cpp: void Photon_Realtime_Player__set_RoomReference (Photon_Realtime_Player_o* __this, Photon_Realtime_Room_o* value, const MethodInfo* method);
// 0x57bc910

void Photon_Realtime_Player__set_RoomReference
               (Photon_Realtime_Player_o *__this,Photon_Realtime_Room_o *value,MethodInfo *method)

{
  (__this->fields)._RoomReference_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._RoomReference_k__BackingField);
  return;
}


// Photon.Realtime.Player$$get_ActorNumber
// il2cpp: int32_t Photon_Realtime_Player__get_ActorNumber (Photon_Realtime_Player_o* __this, const MethodInfo* method);
// 0x57bc920

int32_t Photon_Realtime_Player__get_ActorNumber(Photon_Realtime_Player_o *__this,MethodInfo *method)

{
  return (__this->fields).actorNumber;
}


// Photon.Realtime.Player$$get_HasRejoined
// il2cpp: bool Photon_Realtime_Player__get_HasRejoined (Photon_Realtime_Player_o* __this, const MethodInfo* method);
// 0x57bc930

bool Photon_Realtime_Player__get_HasRejoined(Photon_Realtime_Player_o *__this,MethodInfo *method)

{
  return (__this->fields)._HasRejoined_k__BackingField;
}


// Photon.Realtime.Player$$set_HasRejoined
// il2cpp: void Photon_Realtime_Player__set_HasRejoined (Photon_Realtime_Player_o* __this, bool value, const MethodInfo* method);
// 0x57bc940

void Photon_Realtime_Player__set_HasRejoined(Photon_Realtime_Player_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._HasRejoined_k__BackingField = value;
  return;
}


// Photon.Realtime.Player$$get_NickName
// il2cpp: System_String_o* Photon_Realtime_Player__get_NickName (Photon_Realtime_Player_o* __this, const MethodInfo* method);
// 0x57bc950

System_String_o * Photon_Realtime_Player__get_NickName(Photon_Realtime_Player_o *__this,MethodInfo *method)

{
  return (__this->fields).nickName;
}


// Photon.Realtime.Player$$set_NickName
// il2cpp: void Photon_Realtime_Player__set_NickName (Photon_Realtime_Player_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57ab550

void Photon_Realtime_Player__set_NickName
               (Photon_Realtime_Player_o *__this,System_String_o *value,MethodInfo *method)

{
  System_String_o **targetAddress;
  System_String_o *__this_00;
  bool bVar1;
  
  targetAddress = &(__this->fields).nickName;
  bVar1 = System_String__IsNullOrEmpty((__this->fields).nickName,(MethodInfo *)0x0);
  if (!bVar1) {
    __this_00 = *targetAddress;
    if (__this_00 == (System_String_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar1 = System_String__Equals_52ffaf0(__this_00,value,(MethodInfo *)0x0);
    if (bVar1) {
      return;
    }
  }
  (__this->fields).nickName = value;
  Il2CppCodeGenWriteBarrier(targetAddress);
  if ((__this->fields).IsLocal == false) {
    return;
  }
  Photon_Realtime_Player__SetPlayerNameProperty(__this,(MethodInfo *)value);
  return;
}


// Photon.Realtime.Player$$get_UserId
// il2cpp: System_String_o* Photon_Realtime_Player__get_UserId (Photon_Realtime_Player_o* __this, const MethodInfo* method);
// 0x57bca00

System_String_o * Photon_Realtime_Player__get_UserId(Photon_Realtime_Player_o *__this,MethodInfo *method)

{
  return (__this->fields)._UserId_k__BackingField;
}


// Photon.Realtime.Player$$set_UserId
// il2cpp: void Photon_Realtime_Player__set_UserId (Photon_Realtime_Player_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57bca10

void Photon_Realtime_Player__set_UserId
               (Photon_Realtime_Player_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._UserId_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._UserId_k__BackingField);
  return;
}


// Photon.Realtime.Player$$get_IsMasterClient
// il2cpp: bool Photon_Realtime_Player__get_IsMasterClient (Photon_Realtime_Player_o* __this, const MethodInfo* method);
// 0x57bca20

bool Photon_Realtime_Player__get_IsMasterClient(Photon_Realtime_Player_o *__this,MethodInfo *method)

{
  Photon_Realtime_Room_o *pPVar1;
  
  pPVar1 = (__this->fields)._RoomReference_k__BackingField;
  if (pPVar1 == (Photon_Realtime_Room_o *)0x0) {
    return false;
  }
  return (__this->fields).actorNumber == (pPVar1->fields).masterClientId;
}


// Photon.Realtime.Player$$get_IsInactive
// il2cpp: bool Photon_Realtime_Player__get_IsInactive (Photon_Realtime_Player_o* __this, const MethodInfo* method);
// 0x57bca40

bool Photon_Realtime_Player__get_IsInactive(Photon_Realtime_Player_o *__this,MethodInfo *method)

{
  return (__this->fields)._IsInactive_k__BackingField;
}


// Photon.Realtime.Player$$set_IsInactive
// il2cpp: void Photon_Realtime_Player__set_IsInactive (Photon_Realtime_Player_o* __this, bool value, const MethodInfo* method);
// 0x57bca50

void Photon_Realtime_Player__set_IsInactive(Photon_Realtime_Player_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._IsInactive_k__BackingField = value;
  return;
}


// Photon.Realtime.Player$$get_CustomProperties
// il2cpp: ExitGames_Client_Photon_Hashtable_o* Photon_Realtime_Player__get_CustomProperties (Photon_Realtime_Player_o* __this, const MethodInfo* method);
// 0x57bca60

ExitGames_Client_Photon_Hashtable_o *
Photon_Realtime_Player__get_CustomProperties(Photon_Realtime_Player_o *__this,MethodInfo *method)

{
  return (__this->fields)._CustomProperties_k__BackingField;
}


// Photon.Realtime.Player$$set_CustomProperties
// il2cpp: void Photon_Realtime_Player__set_CustomProperties (Photon_Realtime_Player_o* __this, ExitGames_Client_Photon_Hashtable_o* value, const MethodInfo* method);
// 0x57bca70

void Photon_Realtime_Player__set_CustomProperties
               (Photon_Realtime_Player_o *__this,ExitGames_Client_Photon_Hashtable_o *value,MethodInfo *method
               )

{
  (__this->fields)._CustomProperties_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._CustomProperties_k__BackingField);
  return;
}


// Photon.Realtime.Player$$.ctor
// il2cpp: void Photon_Realtime_Player___ctor (Photon_Realtime_Player_o* __this, System_String_o* nickName, int32_t actorNumber, bool isLocal, const MethodInfo* method);
// 0x57bca80

void Photon_Realtime_Player___ctor
               (Photon_Realtime_Player_o *__this,System_String_o *nickName,int32_t actorNumber,bool isLocal,
               MethodInfo *method)

{
  MethodInfo *in_R9;
  
  Photon_Realtime_Player___ctor_56b0fc0
            (__this,nickName,actorNumber,isLocal,(ExitGames_Client_Photon_Hashtable_o *)0x0,in_R9);
  return;
}


// Photon.Realtime.Player$$.ctor
// il2cpp: void Photon_Realtime_Player___ctor (Photon_Realtime_Player_o* __this, System_String_o* nickName, int32_t actorNumber, bool isLocal, ExitGames_Client_Photon_Hashtable_o* playerProperties, const MethodInfo* method);
// 0x57b0fc0

void Photon_Realtime_Player___ctor_56b0fc0
               (Photon_Realtime_Player_o *__this,System_String_o *nickName,int32_t actorNumber,bool isLocal,
               ExitGames_Client_Photon_Hashtable_o *playerProperties,MethodInfo *method)

{
  System_String_o **targetAddress;
  bool bVar1;
  ExitGames_Client_Photon_Hashtable_o *__this_00;
  
  if (Il2CppMethodInitialized_07544b51 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_07544b51 = '\x01';
  }
  (__this->fields).actorNumber = -1;
  targetAddress = &(__this->fields).nickName;
  (__this->fields).nickName = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
  Il2CppCodeGenWriteBarrier(targetAddress);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).IsLocal = isLocal;
  (__this->fields).actorNumber = actorNumber;
  bVar1 = System_String__IsNullOrEmpty((__this->fields).nickName,(MethodInfo *)0x0);
  if (!bVar1) {
    if (*targetAddress == (System_String_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar1 = System_String__Equals_52ffaf0(*targetAddress,nickName,(MethodInfo *)0x0);
    if (bVar1) goto label_057b1078;
  }
  (__this->fields).nickName = nickName;
  Il2CppCodeGenWriteBarrier(targetAddress);
  if ((__this->fields).IsLocal != false) {
    Photon_Realtime_Player__SetPlayerNameProperty(__this,(MethodInfo *)nickName);
  }
label_057b1078:
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields)._CustomProperties_k__BackingField = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._CustomProperties_k__BackingField);
  (*(__this->klass->vtable)._4_InternalCacheProperties.methodPtr)
            (__this,playerProperties,(__this->klass->vtable)._4_InternalCacheProperties.method);
  return;
}


// Photon.Realtime.Player$$Get
// il2cpp: Photon_Realtime_Player_o* Photon_Realtime_Player__Get (Photon_Realtime_Player_o* __this, int32_t id, const MethodInfo* method);
// 0x57bca90

Photon_Realtime_Player_o *
Photon_Realtime_Player__Get(Photon_Realtime_Player_o *__this,int32_t id,MethodInfo *method)

{
  Photon_Realtime_Room_o *pPVar1;
  Photon_Realtime_Player_o *pPVar2;
  
  pPVar1 = (__this->fields)._RoomReference_k__BackingField;
  if (pPVar1 == (Photon_Realtime_Room_o *)0x0) {
    return (Photon_Realtime_Player_o *)0x0;
  }
  pPVar2 = (*(pPVar1->klass->vtable)._10_GetPlayer.methodPtr)
                     (pPVar1,id,false,(pPVar1->klass->vtable)._10_GetPlayer.method);
  return pPVar2;
}


// Photon.Realtime.Player$$GetNext
// il2cpp: Photon_Realtime_Player_o* Photon_Realtime_Player__GetNext (Photon_Realtime_Player_o* __this, const MethodInfo* method);
// 0x57bcac0

Photon_Realtime_Player_o *
Photon_Realtime_Player__GetNext(Photon_Realtime_Player_o *__this,MethodInfo *method)

{
  Photon_Realtime_Player_o *pPVar1;
  MethodInfo *in_RDX;
  
  pPVar1 = Photon_Realtime_Player__GetNextFor_56bcad0(__this,(__this->fields).actorNumber,in_RDX);
  return pPVar1;
}


// Photon.Realtime.Player$$GetNextFor
// il2cpp: Photon_Realtime_Player_o* Photon_Realtime_Player__GetNextFor (Photon_Realtime_Player_o* __this, Photon_Realtime_Player_o* currentPlayer, const MethodInfo* method);
// 0x57bccd0

Photon_Realtime_Player_o *
Photon_Realtime_Player__GetNextFor
          (Photon_Realtime_Player_o *__this,Photon_Realtime_Player_o *currentPlayer,MethodInfo *method)

{
  Photon_Realtime_Player_o *pPVar1;
  
  if (currentPlayer == (Photon_Realtime_Player_o *)0x0) {
    return (Photon_Realtime_Player_o *)0x0;
  }
  pPVar1 = Photon_Realtime_Player__GetNextFor_56bcad0(__this,(currentPlayer->fields).actorNumber,method);
  return pPVar1;
}


// Photon.Realtime.Player$$GetNextFor
// il2cpp: Photon_Realtime_Player_o* Photon_Realtime_Player__GetNextFor (Photon_Realtime_Player_o* __this, int32_t currentPlayerId, const MethodInfo* method);
// 0x57bcad0
// eh: try 0x57bcc04..0x57bcc0c -> pad 0x57bcc72 catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57bcc8a..0x57bcc8f -> pad 0x57bccae cleanup
// eh: try 0x57bccb1..0x57bccbb -> pad 0x57bccc3 catch (...) [compiler noexcept guard]
// asm: 28 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57bcc25: jmp 0x57bcc00
// asm:   0x57bcc61: mov rdi, r14
// asm:   0x57bcc64: mov esi, ebp
// asm:   0x57bcc66: call 0x4b0f690  ; System_Collections_Generic_Dictionary_int__object___get_Item()
// asm:   0x57bcc6b: jmp 0x57bcc2d
// asm:   0x57bcc72: mov r15, rax
// asm:   0x57bcc75: cmp edx, 1
// asm:   0x57bcc78: jne 0x57bccb1
// asm:   0x57bcc7a: mov rdi, r15
// asm:   0x57bcc7d: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57bcc82: mov r15, qword ptr [rax]
// asm:   0x57bcc85: mov qword ptr [rsp + 0x18], r15
// asm:   0x57bcc8a: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57bcc8f: lea rax, [rip + 0x1ad2cca]  ; MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int_Player_Dispose
// asm:   0x57bcc96: mov rsi, qword ptr [rax]
// asm:   0x57bcc99: mov rdi, rsp
// asm:   0x57bcc9c: call 0x4da27d0  ; System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__object___Dispose()
// asm:   0x57bcca1: test r15, r15
// asm:   0x57bcca4: je 0x57bcc4e
// asm:   0x57bcca6: mov rdi, r15
// asm:   0x57bcca9: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57bccae: mov r15, rax
// asm:   0x57bccb1: lea rdi, [rsp + 0x18]
// asm:   0x57bccb6: call 0x2fcad20  ; il2cpp_runtime_helper_02fcad20()
// asm:   0x57bccbb: mov rdi, r15
// asm:   0x57bccbe: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57bccc3: mov rdi, rax
// asm:   0x57bccc6: call 0x2ab61e0  ; __clang_call_terminate()

Photon_Realtime_Player_o *
Photon_Realtime_Player__GetNextFor_56bcad0
          (Photon_Realtime_Player_o *__this,int32_t currentPlayerId,MethodInfo *method)

{
  Photon_Realtime_Room_o *pPVar1;
  System_Collections_Generic_Dictionary_int__object__o *pSVar2;
  bool bVar3;
  int32_t iVar4;
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *__this_00;
  Photon_Realtime_Player_o *pPVar5;
  int iVar6;
  int iVar7;
  int key;
  System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o SStack_58;
  undefined8 uStack_40;
  undefined1 *puStack_38;
  
  if (Il2CppMethodInitialized_07544b52 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Count);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Keys);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int_Player_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int_Player_MoveNext)
    ;
    il2cpp_codegen_initialize_runtime_metadata
              (&
               MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int_Player_get_Current
              );
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_int_Player_GetEnumerator);
    Il2CppMethodInitialized_07544b52 = '\x01';
  }
  SStack_58.fields._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
  SStack_58.fields._index = 0;
  SStack_58.fields._version = 0;
  SStack_58.fields._currentKey = (Il2CppObject *)0x0;
  pPVar1 = (__this->fields)._RoomReference_k__BackingField;
  if (((pPVar1 == (Photon_Realtime_Room_o *)0x0) ||
      (pSVar2 = (System_Collections_Generic_Dictionary_int__object__o *)(pPVar1->fields).players,
      pSVar2 == (System_Collections_Generic_Dictionary_int__object__o *)0x0)) ||
     (iVar4 = System_Collections_Generic_Dictionary_int__object___get_Count
                        (pSVar2,(MethodInfo_4A0F320 *)
                                MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Count),
     iVar4 < 2)) {
    return (Photon_Realtime_Player_o *)0x0;
  }
  pPVar1 = (__this->fields)._RoomReference_k__BackingField;
  if ((pPVar1 != (Photon_Realtime_Room_o *)0x0) &&
     (pSVar2 = (System_Collections_Generic_Dictionary_int__object__o *)(pPVar1->fields).players,
     pSVar2 != (System_Collections_Generic_Dictionary_int__object__o *)0x0)) {
    __this_00 = System_Collections_Generic_Dictionary_int__object___get_Keys
                          (pSVar2,(MethodInfo_4A0F330 *)
                                  MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Keys);
    puStack_38 = (undefined1 *)&SStack_58;
    if (__this_00 != (System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *)0x0) {
      System_Collections_Generic_Dictionary_KeyCollection_int__object___GetEnumerator
                (&SStack_58,__this_00,
                 (MethodInfo_510AAB0 *)
                 MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_int_Player_GetEnumerator);
      uStack_40 = 0;
      key = currentPlayerId;
      iVar7 = 0x7fffffff;
      while (bVar3 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__object___MoveNext
                               (&SStack_58,
                                (MethodInfo_4CA27E0 *)
                                MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int_Player_MoveNext
                               ), bVar3) {
        if ((int)SStack_58.fields._currentKey < key) {
          key = (int)SStack_58.fields._currentKey;
        }
        else {
          iVar6 = iVar7;
          if ((int)SStack_58.fields._currentKey < iVar7) {
            iVar6 = (int)SStack_58.fields._currentKey;
          }
          if (currentPlayerId < (int)SStack_58.fields._currentKey) {
            iVar7 = iVar6;
          }
        }
      }
      System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__object___Dispose
                (&SStack_58,
                 (MethodInfo_4CA27D0 *)
                 MethodInfo_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int_Player_Dispose)
      ;
      if (iVar7 != 0x7fffffff) {
        key = iVar7;
      }
      pPVar5 = System_Collections_Generic_Dictionary_int__object___get_Item
                         (pSVar2,key,
                          (MethodInfo_4A0F690 *)
                          MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Item);
      return pPVar5;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.Player$$InternalCacheProperties
// il2cpp: void Photon_Realtime_Player__InternalCacheProperties (Photon_Realtime_Player_o* __this, ExitGames_Client_Photon_Hashtable_o* properties, const MethodInfo* method);
// 0x57bcce0

void Photon_Realtime_Player__InternalCacheProperties
               (Photon_Realtime_Player_o *__this,ExitGames_Client_Photon_Hashtable_o *properties,
               MethodInfo *method)

{
  ExitGames_Client_Photon_Hashtable_o *pEVar1;
  char cVar2;
  bool bVar3;
  int32_t iVar4;
  System_String_o *value;
  undefined1 *puVar5;
  MethodInfo *method_00;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *pMVar6;
  MethodInfo *extraout_RDX_01;
  
  if (Il2CppMethodInitialized_07544b53 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    Il2CppMethodInitialized_07544b53 = '\x01';
  }
  if (properties == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    return;
  }
  iVar4 = System_Collections_Generic_Dictionary_object__object___get_Count
                    ((System_Collections_Generic_Dictionary_object__object__o *)properties,
                     (MethodInfo_4AAD0E0 *)
                     MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
  if (iVar4 == 0) {
    return;
  }
  pEVar1 = (__this->fields)._CustomProperties_k__BackingField;
  if (pEVar1 == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
label_057bce95:
    ThrowNullReferenceException();
  }
  cVar2 = (*(pEVar1->klass->vtable)._0_Equals.methodPtr)
                    (pEVar1,properties,(pEVar1->klass->vtable)._0_Equals.method);
  if (cVar2 != '\0') {
    return;
  }
  bVar3 = ExitGames_Client_Photon_Hashtable__ContainsKey(properties,0xff,(MethodInfo *)0x0);
  if ((bVar3) &&
     (value = (System_String_o *)
              ExitGames_Client_Photon_Hashtable__get_Item_564eb30(properties,0xff,(MethodInfo *)0x0),
     value != (System_String_o *)0x0)) {
    if (value->klass != g_data_07556758) goto label_057bce9a;
    if ((__this->fields).IsLocal == false) {
      Photon_Realtime_Player__set_NickName(__this,value,method_00);
    }
    else {
      pMVar6 = (MethodInfo *)(__this->fields).nickName;
      bVar3 = System_String__Equals_52ffaf0(value,(System_String_o *)pMVar6,(MethodInfo *)0x0);
      if (!bVar3) {
        Photon_Realtime_Player__SetPlayerNameProperty(__this,pMVar6);
      }
    }
  }
  bVar3 = ExitGames_Client_Photon_Hashtable__ContainsKey(properties,0xfd,(MethodInfo *)0x0);
  if (bVar3) {
    value = (System_String_o *)
            ExitGames_Client_Photon_Hashtable__get_Item_564eb30(properties,0xfd,(MethodInfo *)0x0);
    if ((value != (System_String_o *)0x0) && (value->klass != g_data_07556758)) goto label_057bce9a;
    (__this->fields)._UserId_k__BackingField = value;
    Il2CppCodeGenWriteBarrier(&(__this->fields)._UserId_k__BackingField);
  }
  bVar3 = ExitGames_Client_Photon_Hashtable__ContainsKey(properties,0xfe,(MethodInfo *)0x0);
  pMVar6 = extraout_RDX;
  if (bVar3) {
    value = (System_String_o *)
            ExitGames_Client_Photon_Hashtable__get_Item_564eb30(properties,0xfe,(MethodInfo *)0x0);
    if (value == (System_String_o *)0x0) goto label_057bce95;
    if ((value->klass->_1).element_class != *(Il2CppClass **)(g_data_075566f0 + 0x40)) {
label_057bce9a:
      il2cpp_codegen_raise_invalid_cast_exception(value);
    }
    puVar5 = il2cpp_vm_Object_Unbox((Il2CppObject *)value);
    (__this->fields)._IsInactive_k__BackingField = (bool)*puVar5;
    pMVar6 = extraout_RDX_00;
  }
  pEVar1 = (__this->fields)._CustomProperties_k__BackingField;
  if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
    pMVar6 = extraout_RDX_01;
  }
  Photon_Realtime_Extensions__MergeStringKeys
            ((System_Collections_IDictionary_o *)pEVar1,(System_Collections_IDictionary_o *)properties,pMVar6)
  ;
  Photon_Realtime_Extensions__StripKeysWithNullValues_56aa580
            ((__this->fields)._CustomProperties_k__BackingField,(MethodInfo *)properties);
  return;
}


// Photon.Realtime.Player$$ToString
// il2cpp: System_String_o* Photon_Realtime_Player__ToString (Photon_Realtime_Player_o* __this, const MethodInfo* method);
// 0x57bceb0

System_String_o * Photon_Realtime_Player__ToString(Photon_Realtime_Player_o *__this,MethodInfo *method)

{
  Il2CppObject *arg0;
  System_String_o *pSVar1;
  int32_t local_c;
  
  if (Il2CppMethodInitialized_07544b54 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"#{0:00} '{1}'");
    Il2CppMethodInitialized_07544b54 = '\x01';
  }
  local_c = (__this->fields).actorNumber;
  arg0 = il2cpp_vm_Object_Box(g_data_07556710,&local_c);
  pSVar1 = System_String__Format_5302c50
                     ("#{0:00} '{1}'",arg0,(Il2CppObject *)(__this->fields).nickName,(MethodInfo *)0x0);
  return pSVar1;
}


// Photon.Realtime.Player$$ToStringFull
// il2cpp: System_String_o* Photon_Realtime_Player__ToStringFull (Photon_Realtime_Player_o* __this, const MethodInfo* method);
// 0x57bcf10
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57bd046: jmp 0x57bd073
// asm:   0x57bd048: lea rcx, [rip + 0x1b10e81]  ; " (inactive)"
// asm:   0x57bd04f: mov r15, qword ptr [rax]
// asm:   0x57bd052: mov rbx, qword ptr [rcx]
// asm:   0x57bd055: test rbx, rbx

System_String_o * Photon_Realtime_Player__ToStringFull(Photon_Realtime_Player_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  ExitGames_Client_Photon_Hashtable_o *dictionary;
  System_String_o *format;
  undefined4 in_EAX;
  System_Object_array *args;
  Il2CppObject *pIVar2;
  Il2CppObject *pIVar3;
  System_String_o *pSVar4;
  undefined8 uStack_28;
  
  uStack_28._0_4_ = in_EAX;
  if (Il2CppMethodInitialized_07544b55 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"#{0:00} '{1}'{2} {3}");
    il2cpp_codegen_initialize_runtime_metadata(&" (inactive)");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_07544b55 = '\x01';
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
  uStack_28 = CONCAT44((__this->fields).actorNumber,(undefined4)uStack_28);
  pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_28 + 4));
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  if ((pIVar2 != (Il2CppObject *)0x0) &&
     (pIVar3 = il2cpp_vm_Object_IsInst(pIVar2,(((args->obj).klass)->_1).element_class),
     pIVar3 == (Il2CppObject *)0x0)) goto label_057bd180;
  if ((int)args->max_length == 0) goto label_057bd17b;
  args->m_Items[0] = pIVar2;
  Il2CppCodeGenWriteBarrier(args->m_Items);
  pSVar4 = (__this->fields).nickName;
  if ((pSVar4 != (System_String_o *)0x0) &&
     (pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar4,(((args->obj).klass)->_1).element_class),
     pIVar2 == (Il2CppObject *)0x0)) goto label_057bd180;
  if ((args->max_length & 0xfffffffe) == 0) goto label_057bd17b;
  args->m_Items[1] = (Il2CppObject *)pSVar4;
  Il2CppCodeGenWriteBarrier(args->m_Items + 1);
  format = "#{0:00} '{1}'{2} {3}";
  pSVar4 = " (inactive)";
  if ((__this->fields)._IsInactive_k__BackingField == false) {
    pSVar4 = "";
  }
  if ((pSVar4 != (System_String_o *)0x0) &&
     (pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar4,(((args->obj).klass)->_1).element_class),
     pIVar2 == (Il2CppObject *)0x0)) goto label_057bd180;
  if ((uint)args->max_length < 3) goto label_057bd17b;
  args->m_Items[2] = (Il2CppObject *)pSVar4;
  Il2CppCodeGenWriteBarrier(args->m_Items + 2);
  dictionary = (__this->fields)._CustomProperties_k__BackingField;
  if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
    if (g_data_07544ac4 == '\0') goto label_057bd147;
label_057bd0b9:
    uVar1 = (TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor;
  }
  else {
    if (g_data_07544ac4 != '\0') goto label_057bd0b9;
label_057bd147:
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SupportClass);
    g_data_07544ac4 = '\x01';
    uVar1 = (TypeInfo_ExitGames_Client_Photon_SupportClass->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SupportClass);
  }
  pSVar4 = ExitGames_Client_Photon_SupportClass__DictionaryToString
                     ((System_Collections_IDictionary_o *)dictionary,false,(MethodInfo *)0x0);
  if ((pSVar4 == (System_String_o *)0x0) ||
     (pIVar2 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar4,(((args->obj).klass)->_1).element_class),
     pIVar2 != (Il2CppObject *)0x0)) {
    if ((args->max_length & 0xfffffffc) != 0) {
      args->m_Items[3] = (Il2CppObject *)pSVar4;
      Il2CppCodeGenWriteBarrier(args->m_Items + 3);
      pSVar4 = System_String__Format_5302cf0(format,args,(MethodInfo *)0x0);
      return pSVar4;
    }
label_057bd17b:
    ThrowIndexOutOfRangeException();
  }
label_057bd180:
  pIVar2 = il2cpp_codegen_get_array_type_mismatch_exception();
  il2cpp_codegen_raise_exception(pIVar2,(MethodInfo *)0x0);
}


// Photon.Realtime.Player$$Equals
// il2cpp: bool Photon_Realtime_Player__Equals (Photon_Realtime_Player_o* __this, Il2CppObject* p, const MethodInfo* method);
// 0x57bd1a0

bool Photon_Realtime_Player__Equals(Photon_Realtime_Player_o *__this,Il2CppObject *p,MethodInfo *method)

{
  byte bVar1;
  int32_t iVar2;
  int iVar3;
  
  if (Il2CppMethodInitialized_07544b56 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Player);
    Il2CppMethodInitialized_07544b56 = '\x01';
  }
  if (p != (Il2CppObject *)0x0) {
    bVar1 = (TypeInfo_Photon_Realtime_Player->_2).typeHierarchyDepth;
    if ((bVar1 <= (p->klass->_2).typeHierarchyDepth) &&
       ((p->klass->_2).typeHierarchy[(ulong)bVar1 - 1] == (Il2CppClass *)TypeInfo_Photon_Realtime_Player)) {
      iVar2 = (*(__this->klass->vtable)._2_GetHashCode.methodPtr)
                        (__this,(__this->klass->vtable)._2_GetHashCode.method);
      iVar3 = (*p->klass->vtable[2].methodPtr)(p,p->klass->vtable[2].method);
      return iVar2 == iVar3;
    }
  }
  return false;
}


// Photon.Realtime.Player$$GetHashCode
// il2cpp: int32_t Photon_Realtime_Player__GetHashCode (Photon_Realtime_Player_o* __this, const MethodInfo* method);
// 0x57bd230

int32_t Photon_Realtime_Player__GetHashCode(Photon_Realtime_Player_o *__this,MethodInfo *method)

{
  return (__this->fields).actorNumber;
}


// Photon.Realtime.Player$$ChangeLocalID
// il2cpp: void Photon_Realtime_Player__ChangeLocalID (Photon_Realtime_Player_o* __this, int32_t newID, const MethodInfo* method);
// 0x57b0780

void Photon_Realtime_Player__ChangeLocalID(Photon_Realtime_Player_o *__this,int32_t newID,MethodInfo *method)

{
  if ((__this->fields).IsLocal != false) {
    (__this->fields).actorNumber = newID;
  }
  return;
}


// Photon.Realtime.Player$$SetCustomProperties
// il2cpp: bool Photon_Realtime_Player__SetCustomProperties (Photon_Realtime_Player_o* __this, ExitGames_Client_Photon_Hashtable_o* propertiesToSet, ExitGames_Client_Photon_Hashtable_o* expectedValues, Photon_Realtime_WebFlags_o* webFlags, const MethodInfo* method);
// 0x57aeef0

bool Photon_Realtime_Player__SetCustomProperties
               (Photon_Realtime_Player_o *__this,ExitGames_Client_Photon_Hashtable_o *propertiesToSet,
               ExitGames_Client_Photon_Hashtable_o *expectedValues,Photon_Realtime_WebFlags_o *webFlags,
               MethodInfo *method)

{
  Photon_Realtime_Room_o *pPVar1;
  Photon_Realtime_LoadBalancingClient_o *pPVar2;
  Photon_Realtime_InRoomCallbacksContainer_o *__this_00;
  bool bVar3;
  int32_t iVar4;
  MethodInfo *method_00;
  ExitGames_Client_Photon_Hashtable_o *pEVar5;
  MethodInfo *pMVar6;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *pMVar7;
  MethodInfo *extraout_RDX_01;
  MethodInfo *extraout_RDX_02;
  MethodInfo *method_01;
  MethodInfo *in_R9;
  
  pMVar6 = (MethodInfo *)webFlags;
  if (Il2CppMethodInitialized_07544b57 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    Il2CppMethodInitialized_07544b57 = '\x01';
  }
  if ((propertiesToSet == (ExitGames_Client_Photon_Hashtable_o *)0x0) ||
     (pMVar7 = MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count,
     iVar4 = System_Collections_Generic_Dictionary_object__object___get_Count
                       ((System_Collections_Generic_Dictionary_object__object__o *)propertiesToSet,
                        (MethodInfo_4AAD0E0 *)
                        MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count), iVar4 == 0)
     ) {
    return false;
  }
  if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
  }
  method_00 = (MethodInfo *)Photon_Realtime_Extensions__StripToStringKeys_56a9d60(propertiesToSet,pMVar7);
  pPVar1 = (__this->fields)._RoomReference_k__BackingField;
  if (pPVar1 == (Photon_Realtime_Room_o *)0x0) {
    if ((__this->fields).IsLocal == false) {
      return false;
    }
    if (method_00 != (MethodInfo *)0x0) {
      iVar4 = System_Collections_Generic_Dictionary_object__object___get_Count
                        ((System_Collections_Generic_Dictionary_object__object__o *)method_00,
                         (MethodInfo_4AAD0E0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
      if (webFlags != (Photon_Realtime_WebFlags_o *)0x0) {
        return false;
      }
      if (expectedValues != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
        return false;
      }
      if (iVar4 == 0) {
        return false;
      }
      pEVar5 = (__this->fields)._CustomProperties_k__BackingField;
      pMVar6 = extraout_RDX_01;
      if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
        pMVar6 = extraout_RDX_02;
      }
      Photon_Realtime_Extensions__Merge
                ((System_Collections_IDictionary_o *)pEVar5,(System_Collections_IDictionary_o *)method_00,
                 pMVar6);
      Photon_Realtime_Extensions__StripKeysWithNullValues_56aa580
                ((__this->fields)._CustomProperties_k__BackingField,method_00);
      return true;
    }
  }
  else if ((pPVar1->fields).isOffline == false) {
    if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
    }
    pEVar5 = Photon_Realtime_Extensions__StripToStringKeys_56a9d60(expectedValues,pMVar7);
    pPVar1 = (__this->fields)._RoomReference_k__BackingField;
    if ((pPVar1 != (Photon_Realtime_Room_o *)0x0) &&
       (pPVar2 = (pPVar1->fields)._LoadBalancingClient_k__BackingField,
       pPVar2 != (Photon_Realtime_LoadBalancingClient_o *)0x0)) {
      bVar3 = Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfActor
                        (pPVar2,(__this->fields).actorNumber,(ExitGames_Client_Photon_Hashtable_o *)method_00,
                         pEVar5,webFlags,in_R9);
      return bVar3;
    }
  }
  else if (method_00 != (MethodInfo *)0x0) {
    iVar4 = System_Collections_Generic_Dictionary_object__object___get_Count
                      ((System_Collections_Generic_Dictionary_object__object__o *)method_00,
                       (MethodInfo_4AAD0E0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    if (iVar4 == 0) {
      return false;
    }
    pEVar5 = (__this->fields)._CustomProperties_k__BackingField;
    pMVar7 = extraout_RDX;
    if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
      pMVar7 = extraout_RDX_00;
    }
    method_01 = method_00;
    Photon_Realtime_Extensions__Merge
              ((System_Collections_IDictionary_o *)pEVar5,(System_Collections_IDictionary_o *)method_00,pMVar7
              );
    Photon_Realtime_Extensions__StripKeysWithNullValues_56aa580
              ((__this->fields)._CustomProperties_k__BackingField,method_01);
    pPVar1 = (__this->fields)._RoomReference_k__BackingField;
    if (((pPVar1 != (Photon_Realtime_Room_o *)0x0) &&
        (pPVar2 = (pPVar1->fields)._LoadBalancingClient_k__BackingField,
        pPVar2 != (Photon_Realtime_LoadBalancingClient_o *)0x0)) &&
       (__this_00 = (pPVar2->fields).InRoomCallbackTargets,
       __this_00 != (Photon_Realtime_InRoomCallbacksContainer_o *)0x0)) {
      Photon_Realtime_InRoomCallbacksContainer__OnPlayerPropertiesUpdate
                (__this_00,__this,(ExitGames_Client_Photon_Hashtable_o *)method_00,pMVar6);
      return true;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.Player$$SetPlayerNameProperty
// il2cpp: bool Photon_Realtime_Player__SetPlayerNameProperty (Photon_Realtime_Player_o* __this, const MethodInfo* method);
// 0x57bc960

bool Photon_Realtime_Player__SetPlayerNameProperty(Photon_Realtime_Player_o *__this,MethodInfo *method)

{
  Photon_Realtime_Room_o *pPVar1;
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  bool bVar2;
  ExitGames_Client_Photon_Hashtable_o *__this_01;
  MethodInfo *in_R9;
  
  if (Il2CppMethodInitialized_07544b58 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_07544b58 = '\x01';
  }
  pPVar1 = (__this->fields)._RoomReference_k__BackingField;
  if ((pPVar1 == (Photon_Realtime_Room_o *)0x0) || ((pPVar1->fields).isOffline != false)) {
    return false;
  }
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this_01,(MethodInfo *)0x0);
  if (__this_01 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    ExitGames_Client_Photon_Hashtable__set_Item_564ebe0
              (__this_01,0xff,(Il2CppObject *)(__this->fields).nickName,(MethodInfo *)0x0);
    pPVar1 = (__this->fields)._RoomReference_k__BackingField;
    if ((pPVar1 != (Photon_Realtime_Room_o *)0x0) &&
       (__this_00 = (pPVar1->fields)._LoadBalancingClient_k__BackingField,
       __this_00 != (Photon_Realtime_LoadBalancingClient_o *)0x0)) {
      bVar2 = Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfActor
                        (__this_00,(__this->fields).actorNumber,__this_01,
                         (ExitGames_Client_Photon_Hashtable_o *)0x0,(Photon_Realtime_WebFlags_o *)0x0,in_R9);
      return bVar2;
    }
  }
  ThrowNullReferenceException();
}


