// Type: Photon.Pun.UtilityScripts.PunTurnManager
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/PunTurnManager.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/TurnBased/PunTurnManager.cs
// --------------------------------

// Photon.Pun.UtilityScripts.PunTurnManager$$get_Turn
// il2cpp: int32_t Photon_Pun_UtilityScripts_PunTurnManager__get_Turn (Photon_Pun_UtilityScripts_PunTurnManager_o* __this, const MethodInfo* method);
// 0x57f66b0

int32_t Photon_Pun_UtilityScripts_PunTurnManager__get_Turn
                  (Photon_Pun_UtilityScripts_PunTurnManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  Photon_Realtime_Room_o *room;
  
  if (Il2CppMethodInitialized_07544d31 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    Il2CppMethodInitialized_07544d31 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  room = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    iVar1 = Photon_Pun_UtilityScripts_TurnExtensions__GetTurn((Photon_Realtime_RoomInfo_o *)room,method);
    return iVar1;
  }
  iVar1 = Photon_Pun_UtilityScripts_TurnExtensions__GetTurn((Photon_Realtime_RoomInfo_o *)room,method);
  return iVar1;
}


// Photon.Pun.UtilityScripts.PunTurnManager$$set_Turn
// il2cpp: void Photon_Pun_UtilityScripts_PunTurnManager__set_Turn (Photon_Pun_UtilityScripts_PunTurnManager_o* __this, int32_t value, const MethodInfo* method);
// 0x57f6830

void Photon_Pun_UtilityScripts_PunTurnManager__set_Turn
               (Photon_Pun_UtilityScripts_PunTurnManager_o *__this,int32_t value,MethodInfo *method)

{
  Photon_Realtime_Room_o *room;
  MethodInfo *in_RCX;
  
  if (Il2CppMethodInitialized_07544d32 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    Il2CppMethodInitialized_07544d32 = '\x01';
  }
  (__this->fields)._isOverCallProcessed = false;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  room = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
  }
  Photon_Pun_UtilityScripts_TurnExtensions__SetTurn(room,value,true,in_RCX);
  return;
}


// Photon.Pun.UtilityScripts.PunTurnManager$$get_ElapsedTimeInTurn
// il2cpp: float Photon_Pun_UtilityScripts_PunTurnManager__get_ElapsedTimeInTurn (Photon_Pun_UtilityScripts_PunTurnManager_o* __this, const MethodInfo* method);
// 0x57f6a30

float Photon_Pun_UtilityScripts_PunTurnManager__get_ElapsedTimeInTurn
                (Photon_Pun_UtilityScripts_PunTurnManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  Photon_Realtime_Room_o *room;
  
  if (Il2CppMethodInitialized_07544d33 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    Il2CppMethodInitialized_07544d33 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  iVar1 = Photon_Pun_PhotonNetwork__get_ServerTimestamp((MethodInfo *)0x0);
  room = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
  }
  iVar2 = Photon_Pun_UtilityScripts_TurnExtensions__GetTurnStart((Photon_Realtime_RoomInfo_o *)room,method);
  return (float)(iVar1 - iVar2) / 1000.0;
}


// Photon.Pun.UtilityScripts.PunTurnManager$$get_RemainingSecondsInTurn
// il2cpp: float Photon_Pun_UtilityScripts_PunTurnManager__get_RemainingSecondsInTurn (Photon_Pun_UtilityScripts_PunTurnManager_o* __this, const MethodInfo* method);
// 0x57f6bc0

float Photon_Pun_UtilityScripts_PunTurnManager__get_RemainingSecondsInTurn
                (Photon_Pun_UtilityScripts_PunTurnManager_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (__this->fields).TurnDuration;
  fVar1 = Photon_Pun_UtilityScripts_PunTurnManager__get_ElapsedTimeInTurn(__this,method);
  fVar2 = fVar2 - fVar1;
  fVar1 = 0.0;
  if (0.0 <= fVar2) {
    fVar1 = fVar2;
  }
  return fVar1;
}


// Photon.Pun.UtilityScripts.PunTurnManager$$get_IsCompletedByAll
// il2cpp: bool Photon_Pun_UtilityScripts_PunTurnManager__get_IsCompletedByAll (Photon_Pun_UtilityScripts_PunTurnManager_o* __this, const MethodInfo* method);
// 0x57f6bf0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f6cf7: xor ebx, ebx

bool Photon_Pun_UtilityScripts_PunTurnManager__get_IsCompletedByAll
               (Photon_Pun_UtilityScripts_PunTurnManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_Player__o *pSVar1;
  int iVar2;
  int32_t iVar3;
  Photon_Realtime_Room_o *pPVar4;
  
  if (Il2CppMethodInitialized_07544d34 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_HashSet_Player_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544d34 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar4 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  if (pPVar4 != (Photon_Realtime_Room_o *)0x0) {
    if (Il2CppMethodInitialized_07544d31 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
      Il2CppMethodInitialized_07544d31 = '\x01';
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar4 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
      iVar2 = Photon_Pun_UtilityScripts_TurnExtensions__GetTurn((Photon_Realtime_RoomInfo_o *)pPVar4,method);
    }
    else {
      iVar2 = Photon_Pun_UtilityScripts_TurnExtensions__GetTurn((Photon_Realtime_RoomInfo_o *)pPVar4,method);
    }
    if (0 < iVar2) {
      pSVar1 = (__this->fields).finishedPlayers;
      if (pSVar1 != (System_Collections_Generic_HashSet_Player__o *)0x0) {
        iVar2 = (pSVar1->fields)._count;
        if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pPVar4 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
        if (pPVar4 != (Photon_Realtime_Room_o *)0x0) {
          iVar3 = Photon_Realtime_Room__get_PlayerCount(pPVar4,(MethodInfo *)0x0);
          return iVar2 == iVar3;
        }
      }
      ThrowNullReferenceException();
    }
  }
  return false;
}


// Photon.Pun.UtilityScripts.PunTurnManager$$get_IsFinishedByMe
// il2cpp: bool Photon_Pun_UtilityScripts_PunTurnManager__get_IsFinishedByMe (Photon_Pun_UtilityScripts_PunTurnManager_o* __this, const MethodInfo* method);
// 0x57f6d10

bool Photon_Pun_UtilityScripts_PunTurnManager__get_IsFinishedByMe
               (Photon_Pun_UtilityScripts_PunTurnManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  bool bVar1;
  Photon_Realtime_Player_o *item;
  
  if (Il2CppMethodInitialized_07544d35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Contains)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544d35 = '\x01';
  }
  __this_00 = (System_Collections_Generic_HashSet_object__o *)(__this->fields).finishedPlayers;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  item = Photon_Pun_PhotonNetwork__get_LocalPlayer((MethodInfo *)0x0);
  if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = System_Collections_Generic_HashSet_object___Contains
                    (__this_00,(Il2CppObject *)item,
                     (MethodInfo_4FB3720 *)MethodInfo_System_Collections_Generic_HashSet_Player_Contains);
  return bVar1;
}


// Photon.Pun.UtilityScripts.PunTurnManager$$get_IsOver
// il2cpp: bool Photon_Pun_UtilityScripts_PunTurnManager__get_IsOver (Photon_Pun_UtilityScripts_PunTurnManager_o* __this, const MethodInfo* method);
// 0x57f6d80

bool Photon_Pun_UtilityScripts_PunTurnManager__get_IsOver
               (Photon_Pun_UtilityScripts_PunTurnManager_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (__this->fields).TurnDuration;
  fVar1 = Photon_Pun_UtilityScripts_PunTurnManager__get_ElapsedTimeInTurn(__this,method);
  fVar2 = fVar2 - fVar1;
  fVar1 = 0.0;
  if (0.0 <= fVar2) {
    fVar1 = fVar2;
  }
  return fVar1 <= 0.0;
}


// Photon.Pun.UtilityScripts.PunTurnManager$$Start
// il2cpp: void Photon_Pun_UtilityScripts_PunTurnManager__Start (Photon_Pun_UtilityScripts_PunTurnManager_o* __this, const MethodInfo* method);
// 0x57f6db0

void Photon_Pun_UtilityScripts_PunTurnManager__Start
               (Photon_Pun_UtilityScripts_PunTurnManager_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.PunTurnManager$$Update
// il2cpp: void Photon_Pun_UtilityScripts_PunTurnManager__Update (Photon_Pun_UtilityScripts_PunTurnManager_o* __this, const MethodInfo* method);
// 0x57f6dc0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f6dd3: cmp byte ptr [rip + 0x1d4df57], 0
// asm:   0x57f6dda: je 0x57f6e39
// asm:   0x57f6e18: jmp 0x57f6eb5

void Photon_Pun_UtilityScripts_PunTurnManager__Update
               (Photon_Pun_UtilityScripts_PunTurnManager_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  Il2CppObject *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  int iVar4;
  int32_t iVar5;
  Photon_Realtime_Room_o *pPVar6;
  VirtualInvokeData *pVVar7;
  ulong uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  
  if (Il2CppMethodInitialized_07544d36 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks);
    Il2CppMethodInitialized_07544d36 = '\x01';
  }
  if (Il2CppMethodInitialized_07544d31 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    Il2CppMethodInitialized_07544d31 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar6 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    iVar4 = Photon_Pun_UtilityScripts_TurnExtensions__GetTurn((Photon_Realtime_RoomInfo_o *)pPVar6,method);
  }
  else {
    iVar4 = Photon_Pun_UtilityScripts_TurnExtensions__GetTurn((Photon_Realtime_RoomInfo_o *)pPVar6,method);
  }
  if (0 < iVar4) {
    fVar11 = (__this->fields).TurnDuration;
    fVar10 = Photon_Pun_UtilityScripts_PunTurnManager__get_ElapsedTimeInTurn
                       ((Photon_Pun_UtilityScripts_PunTurnManager_o *)pPVar6,method);
    fVar11 = fVar11 - fVar10;
    fVar10 = 0.0;
    if (0.0 <= fVar11) {
      fVar10 = fVar11;
    }
    if ((fVar10 <= 0.0) && ((__this->fields)._isOverCallProcessed == false)) {
      (__this->fields)._isOverCallProcessed = true;
      obj = (Il2CppObject *)(__this->fields).TurnManagerListener;
      if (Il2CppMethodInitialized_07544d31 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
        Il2CppMethodInitialized_07544d31 = '\x01';
      }
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      pPVar6 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
      if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
      }
      iVar5 = Photon_Pun_UtilityScripts_TurnExtensions__GetTurn((Photon_Realtime_RoomInfo_o *)pPVar6,method);
      if (obj == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar2 = obj->klass;
      uVar8 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar8 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar9 = 0;
        do {
          if (*(Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_c **)((long)&pIVar3->interfaceType + lVar9)
              == TypeInfo_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks) {
            pVVar7 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar9) + 4);
            goto label_057f6f95;
          }
          lVar9 = lVar9 + 0x10;
        } while (uVar8 * 0x10 != lVar9);
      }
      pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks,4);
label_057f6f95:
      (*pVVar7->methodPtr)(obj,iVar5,pVVar7->method);
      return;
    }
  }
  return;
}


// Photon.Pun.UtilityScripts.PunTurnManager$$BeginTurn
// il2cpp: void Photon_Pun_UtilityScripts_PunTurnManager__BeginTurn (Photon_Pun_UtilityScripts_PunTurnManager_o* __this, const MethodInfo* method);
// 0x57f6fc0

void Photon_Pun_UtilityScripts_PunTurnManager__BeginTurn
               (Photon_Pun_UtilityScripts_PunTurnManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  Photon_Realtime_Room_o *pPVar2;
  MethodInfo *in_RCX;
  
  if (Il2CppMethodInitialized_07544d31 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    Il2CppMethodInitialized_07544d31 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar2 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
  }
  iVar1 = Photon_Pun_UtilityScripts_TurnExtensions__GetTurn((Photon_Realtime_RoomInfo_o *)pPVar2,method);
  if (Il2CppMethodInitialized_07544d32 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    Il2CppMethodInitialized_07544d32 = '\x01';
  }
  (__this->fields)._isOverCallProcessed = false;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar2 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
  }
  Photon_Pun_UtilityScripts_TurnExtensions__SetTurn(pPVar2,iVar1 + 1,true,in_RCX);
  return;
}


// Photon.Pun.UtilityScripts.PunTurnManager$$SendMove
// il2cpp: void Photon_Pun_UtilityScripts_PunTurnManager__SendMove (Photon_Pun_UtilityScripts_PunTurnManager_o* __this, Il2CppObject* move, bool finished, const MethodInfo* method);
// 0x57f70b0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f7309: mov r15, r14
// asm:   0x57f730c: jmp 0x57f7319

void Photon_Pun_UtilityScripts_PunTurnManager__SendMove
               (Photon_Pun_UtilityScripts_PunTurnManager_o *__this,Il2CppObject *move,bool finished,
               MethodInfo *method)

{
  uint32_t uVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  ExitGames_Client_Photon_SendOptions_Fields sendOptions;
  bool bVar2;
  int32_t iVar3;
  undefined8 in_RAX;
  Photon_Realtime_Player_o *pPVar4;
  MethodInfo *__this_01;
  Photon_Realtime_Room_o *pPVar5;
  Il2CppObject *value;
  Photon_Realtime_RaiseEventOptions_o *__this_02;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *pMVar6;
  MethodInfo *pMVar7;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544d37 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RaiseEventOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    il2cpp_codegen_initialize_runtime_metadata(&"Can't SendMove. Turn is finished by this player.");
    il2cpp_codegen_initialize_runtime_metadata(&"turn");
    il2cpp_codegen_initialize_runtime_metadata(&"move");
    Il2CppMethodInitialized_07544d37 = '\x01';
  }
  if (Il2CppMethodInitialized_07544d35 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Contains)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544d35 = '\x01';
  }
  __this_00 = (System_Collections_Generic_HashSet_object__o *)(__this->fields).finishedPlayers;
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar4 = Photon_Pun_PhotonNetwork__get_LocalPlayer((MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    bVar2 = System_Collections_Generic_HashSet_object___Contains
                      (__this_00,(Il2CppObject *)pPVar4,
                       (MethodInfo_4FB3720 *)MethodInfo_System_Collections_Generic_HashSet_Player_Contains);
    if (bVar2) {
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)"Can't SendMove. Turn is finished by this player.",(MethodInfo *)0x0);
      return;
    }
    __this_01 = (MethodInfo *)
                il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
    pMVar7 = (MethodInfo *)0x0;
    ExitGames_Client_Photon_Hashtable___ctor
              ((ExitGames_Client_Photon_Hashtable_o *)__this_01,(MethodInfo *)0x0);
    if (Il2CppMethodInitialized_07544d31 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
      Il2CppMethodInitialized_07544d31 = '\x01';
    }
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    pPVar5 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    }
    iVar3 = Photon_Pun_UtilityScripts_TurnExtensions__GetTurn((Photon_Realtime_RoomInfo_o *)pPVar5,pMVar7);
    uStack_38 = CONCAT44(iVar3,(undefined4)uStack_38);
    value = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_38 + 4));
    if (__this_01 != (MethodInfo *)0x0) {
      System_Collections_Generic_Dictionary_object__object___Add
                ((System_Collections_Generic_Dictionary_object__object__o *)__this_01,
                 (Il2CppObject *)"turn",value,
                 (MethodInfo_4AAD4E0 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_Add);
      System_Collections_Generic_Dictionary_object__object___Add
                ((System_Collections_Generic_Dictionary_object__object__o *)__this_01,
                 (Il2CppObject *)"move",move,
                 (MethodInfo_4AAD4E0 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_Add);
      __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RaiseEventOptions);
      Photon_Realtime_RaiseEventOptions___ctor(__this_02,(MethodInfo *)0x0);
      if (__this_02 != (Photon_Realtime_RaiseEventOptions_o *)0x0) {
        (__this_02->fields).CachingOption = 4;
        if ((TypeInfo_ExitGames_Client_Photon_SendOptions->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_SendOptions);
        }
        sendOptions = (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        pMVar7 = (MethodInfo *)0x0;
        pMVar6 = __this_01;
        Photon_Pun_PhotonNetwork__RaiseEvent
                  (finished + 1U,(Il2CppObject *)__this_01,__this_02,
                   (ExitGames_Client_Photon_SendOptions_o)sendOptions,(MethodInfo *)0x0);
        if (finished) {
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pPVar4 = Photon_Pun_PhotonNetwork__get_LocalPlayer((MethodInfo *)0x0);
          if (Il2CppMethodInitialized_07544d31 == '\0') {
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
            Il2CppMethodInitialized_07544d31 = '\x01';
          }
          if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          }
          pPVar5 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
          if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init
                      ((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
          }
          iVar3 = Photon_Pun_UtilityScripts_TurnExtensions__GetTurn
                            ((Photon_Realtime_RoomInfo_o *)pPVar5,pMVar6);
          pMVar6 = extraout_RDX;
          if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init
                      ((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
            pMVar6 = extraout_RDX_00;
          }
          Photon_Pun_UtilityScripts_TurnExtensions__SetFinishedTurn(pPVar4,iVar3,pMVar6);
          uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
        }
        else {
          uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
        }
        if (uVar1 == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
          pPVar4 = Photon_Pun_PhotonNetwork__get_LocalPlayer((MethodInfo *)0x0);
        }
        else {
          pPVar4 = Photon_Pun_PhotonNetwork__get_LocalPlayer((MethodInfo *)0x0);
        }
        if (pPVar4 != (Photon_Realtime_Player_o *)0x0) {
          Photon_Pun_UtilityScripts_PunTurnManager__ProcessOnEvent
                    (__this,finished + 1U,(Il2CppObject *)__this_01,(pPVar4->fields).actorNumber,pMVar7);
          return;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PunTurnManager$$GetPlayerFinishedTurn
// il2cpp: bool Photon_Pun_UtilityScripts_PunTurnManager__GetPlayerFinishedTurn (Photon_Pun_UtilityScripts_PunTurnManager_o* __this, Photon_Realtime_Player_o* player, const MethodInfo* method);
// 0x57f7b10

bool Photon_Pun_UtilityScripts_PunTurnManager__GetPlayerFinishedTurn
               (Photon_Pun_UtilityScripts_PunTurnManager_o *__this,Photon_Realtime_Player_o *player,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  bool bVar1;
  
  if (Il2CppMethodInitialized_07544d38 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Contains)
    ;
    Il2CppMethodInitialized_07544d38 = '\x01';
  }
  if (((player != (Photon_Realtime_Player_o *)0x0) &&
      (__this_00 = (System_Collections_Generic_HashSet_object__o *)(__this->fields).finishedPlayers,
      __this_00 != (System_Collections_Generic_HashSet_object__o *)0x0)) &&
     (bVar1 = System_Collections_Generic_HashSet_object___Contains
                        (__this_00,(Il2CppObject *)player,
                         (MethodInfo_4FB3720 *)MethodInfo_System_Collections_Generic_HashSet_Player_Contains),
     bVar1)) {
    return true;
  }
  return false;
}


// Photon.Pun.UtilityScripts.PunTurnManager$$ProcessOnEvent
// il2cpp: void Photon_Pun_UtilityScripts_PunTurnManager__ProcessOnEvent (Photon_Pun_UtilityScripts_PunTurnManager_o* __this, uint8_t eventCode, Il2CppObject* content, int32_t senderId, const MethodInfo* method);
// 0x57f7600
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f77ac: nop dword ptr [rax]

void Photon_Pun_UtilityScripts_PunTurnManager__ProcessOnEvent
               (Photon_Pun_UtilityScripts_PunTurnManager_o *__this,uint8_t eventCode,Il2CppObject *content,
               int32_t senderId,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_Collections_Generic_HashSet_object__o *__this_00;
  bool bVar5;
  int32_t iVar6;
  Photon_Realtime_Room_o *pPVar7;
  Photon_Realtime_Player_o *pPVar8;
  Il2CppObject *pIVar9;
  int32_t *piVar10;
  Il2CppObject *pIVar11;
  VirtualInvokeData *pVVar12;
  int *piVar13;
  ulong uVar14;
  MethodInfo *method_00;
  long lVar15;
  
  if (Il2CppMethodInitialized_07544d39 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"turn");
    il2cpp_codegen_initialize_runtime_metadata(&"move");
    Il2CppMethodInitialized_07544d39 = '\x01';
  }
  if (senderId == -1) {
    return;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar7 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  if (pPVar7 == (Photon_Realtime_Room_o *)0x0) goto label_057f7b01;
  pPVar8 = (*(pPVar7->klass->vtable)._10_GetPlayer.methodPtr)
                     (pPVar7,senderId,false,(pPVar7->klass->vtable)._10_GetPlayer.method);
  (__this->fields).sender = pPVar8;
  Il2CppCodeGenWriteBarrier(&(__this->fields).sender);
  if (eventCode != 2) {
    if (eventCode != 1) {
      return;
    }
    if (content != (Il2CppObject *)0x0) {
      bVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
      if (((bVar1 <= (content->klass->_2).typeHierarchyDepth) &&
          ((content->klass->_2).typeHierarchy[(ulong)bVar1 - 1] ==
           (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) &&
         (pIVar9 = ExitGames_Client_Photon_Hashtable__get_Item
                             ((ExitGames_Client_Photon_Hashtable_o *)content,
                              (Il2CppObject *)"turn",(MethodInfo *)0x0),
         pIVar9 != (Il2CppObject *)0x0)) {
        if ((pIVar9->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) goto label_057f7b06;
        piVar10 = il2cpp_vm_Object_Unbox(pIVar9);
        iVar6 = *piVar10;
        pIVar11 = ExitGames_Client_Photon_Hashtable__get_Item
                            ((ExitGames_Client_Photon_Hashtable_o *)content,
                             (Il2CppObject *)"move",(MethodInfo *)0x0);
        pIVar9 = (Il2CppObject *)(__this->fields).TurnManagerListener;
        if (pIVar9 != (Il2CppObject *)0x0) {
          pPVar8 = (__this->fields).sender;
          pIVar3 = pIVar9->klass;
          uVar14 = (ulong)(pIVar3->_2).interface_offsets_count;
          if (uVar14 != 0) {
            pIVar4 = (pIVar3->_1).interfaceOffsets;
            lVar15 = 0;
            do {
              if (*(Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_c **)
                   ((long)&pIVar4->interfaceType + lVar15) ==
                  TypeInfo_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks) {
                pVVar12 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar15) + 2);
                goto label_057f7a5c;
              }
              lVar15 = lVar15 + 0x10;
            } while (uVar14 * 0x10 != lVar15);
          }
          pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                              (pIVar9,(Il2CppClass *)
                                      TypeInfo_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks,2);
label_057f7a5c:
          (*pVVar12->methodPtr)(pIVar9,(Il2CppObject *)pPVar8,iVar6,pIVar11,pVVar12->method);
          return;
        }
      }
    }
    goto label_057f7b01;
  }
  if (content == (Il2CppObject *)0x0) goto label_057f7b01;
  bVar1 = (TypeInfo_ExitGames_Client_Photon_Hashtable->_2).typeHierarchyDepth;
  if ((((content->klass->_2).typeHierarchyDepth < bVar1) ||
      ((content->klass->_2).typeHierarchy[(ulong)bVar1 - 1] !=
       (Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable)) ||
     (pIVar9 = ExitGames_Client_Photon_Hashtable__get_Item
                         ((ExitGames_Client_Photon_Hashtable_o *)content,(Il2CppObject *)"turn"
                          ,(MethodInfo *)0x0), pIVar9 == (Il2CppObject *)0x0)) goto label_057f7b01;
  if ((pIVar9->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) {
label_057f7b06:
    il2cpp_codegen_raise_invalid_cast_exception(pIVar9);
  }
  piVar13 = il2cpp_vm_Object_Unbox(pIVar9);
  iVar2 = *piVar13;
  method_00 = (MethodInfo *)"move";
  pIVar9 = ExitGames_Client_Photon_Hashtable__get_Item
                     ((ExitGames_Client_Photon_Hashtable_o *)content,(Il2CppObject *)"move",
                      (MethodInfo *)0x0);
  if (Il2CppMethodInitialized_07544d31 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    Il2CppMethodInitialized_07544d31 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar7 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    iVar6 = Photon_Pun_UtilityScripts_TurnExtensions__GetTurn((Photon_Realtime_RoomInfo_o *)pPVar7,method_00);
    if (iVar2 == iVar6) goto label_057f79bb;
label_057f78d8:
    bVar5 = Photon_Pun_UtilityScripts_PunTurnManager__get_IsCompletedByAll(__this,method_00);
  }
  else {
    iVar6 = Photon_Pun_UtilityScripts_TurnExtensions__GetTurn((Photon_Realtime_RoomInfo_o *)pPVar7,method_00);
    if (iVar2 != iVar6) goto label_057f78d8;
label_057f79bb:
    __this_00 = (System_Collections_Generic_HashSet_object__o *)(__this->fields).finishedPlayers;
    if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) goto label_057f7b01;
    System_Collections_Generic_HashSet_object___Add
              (__this_00,(Il2CppObject *)(__this->fields).sender,
               (MethodInfo_4FB4450 *)MethodInfo_System_Collections_Generic_HashSet_Player_Add);
    pIVar11 = (Il2CppObject *)(__this->fields).TurnManagerListener;
    if (pIVar11 == (Il2CppObject *)0x0) goto label_057f7b01;
    method_00 = (MethodInfo *)(__this->fields).sender;
    pIVar3 = pIVar11->klass;
    uVar14 = (ulong)(pIVar3->_2).interface_offsets_count;
    if (uVar14 != 0) {
      pIVar4 = (pIVar3->_1).interfaceOffsets;
      lVar15 = 0;
      do {
        if (*(Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_c **)((long)&pIVar4->interfaceType + lVar15)
            == TypeInfo_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks) {
          pVVar12 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar15) + 3);
          goto label_057f7ac9;
        }
        lVar15 = lVar15 + 0x10;
      } while (uVar14 * 0x10 != lVar15);
    }
    pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIVar11,(Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks,3)
    ;
label_057f7ac9:
    (*pVVar12->methodPtr)(pIVar11,(Il2CppObject *)method_00,iVar2,pIVar9,pVVar12->method);
    bVar5 = Photon_Pun_UtilityScripts_PunTurnManager__get_IsCompletedByAll(__this,method_00);
  }
  if (!bVar5) {
    return;
  }
  pIVar9 = (Il2CppObject *)(__this->fields).TurnManagerListener;
  if (Il2CppMethodInitialized_07544d31 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    Il2CppMethodInitialized_07544d31 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar7 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
  }
  iVar6 = Photon_Pun_UtilityScripts_TurnExtensions__GetTurn((Photon_Realtime_RoomInfo_o *)pPVar7,method_00);
  if (pIVar9 != (Il2CppObject *)0x0) {
    pIVar3 = pIVar9->klass;
    uVar14 = (ulong)(pIVar3->_2).interface_offsets_count;
    if (uVar14 != 0) {
      pIVar4 = (pIVar3->_1).interfaceOffsets;
      lVar15 = 0;
      do {
        if (*(Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_c **)((long)&pIVar4->interfaceType + lVar15)
            == TypeInfo_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks) {
          pVVar12 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar15) + 1);
          goto label_057f7a96;
        }
        lVar15 = lVar15 + 0x10;
      } while (uVar14 * 0x10 != lVar15);
    }
    pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIVar9,(Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks,1);
label_057f7a96:
    (*pVVar12->methodPtr)(pIVar9,iVar6,pVVar12->method);
    return;
  }
label_057f7b01:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PunTurnManager$$OnEvent
// il2cpp: void Photon_Pun_UtilityScripts_PunTurnManager__OnEvent (Photon_Pun_UtilityScripts_PunTurnManager_o* __this, ExitGames_Client_Photon_EventData_o* photonEvent, const MethodInfo* method);
// 0x57f7b70

void Photon_Pun_UtilityScripts_PunTurnManager__OnEvent
               (Photon_Pun_UtilityScripts_PunTurnManager_o *__this,
               ExitGames_Client_Photon_EventData_o *photonEvent,MethodInfo *method)

{
  uint8_t eventCode;
  int32_t senderId;
  Il2CppObject *content;
  MethodInfo *in_R8;
  
  if (photonEvent == (ExitGames_Client_Photon_EventData_o *)0x0) {
    ThrowNullReferenceException();
  }
  eventCode = (photonEvent->fields).Code;
  content = ExitGames_Client_Photon_EventData__get_CustomData(photonEvent,(MethodInfo *)0x0);
  senderId = ExitGames_Client_Photon_EventData__get_Sender(photonEvent,(MethodInfo *)0x0);
  Photon_Pun_UtilityScripts_PunTurnManager__ProcessOnEvent(__this,eventCode,content,senderId,in_R8);
  return;
}


// Photon.Pun.UtilityScripts.PunTurnManager$$OnRoomPropertiesUpdate
// il2cpp: void Photon_Pun_UtilityScripts_PunTurnManager__OnRoomPropertiesUpdate (Photon_Pun_UtilityScripts_PunTurnManager_o* __this, ExitGames_Client_Photon_Hashtable_o* propertiesThatChanged, const MethodInfo* method);
// 0x57f7bc0

void Photon_Pun_UtilityScripts_PunTurnManager__OnRoomPropertiesUpdate
               (Photon_Pun_UtilityScripts_PunTurnManager_o *__this,
               ExitGames_Client_Photon_Hashtable_o *propertiesThatChanged,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  bool bVar3;
  int32_t iVar4;
  Photon_Realtime_Room_o *room;
  VirtualInvokeData *pVVar5;
  ulong uVar6;
  MethodInfo *method_00;
  long lVar7;
  
  if (Il2CppMethodInitialized_07544d3a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_Clear);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks);
    il2cpp_codegen_initialize_runtime_metadata(&"Turn");
    Il2CppMethodInitialized_07544d3a = '\x01';
  }
  if (propertiesThatChanged != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                      ((System_Collections_Generic_Dictionary_object__object__o *)propertiesThatChanged,
                       (Il2CppObject *)"Turn",
                       (MethodInfo_4AAD6F0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
    if (!bVar3) {
      return;
    }
    (__this->fields)._isOverCallProcessed = false;
    __this_00 = (System_Collections_Generic_HashSet_object__o *)(__this->fields).finishedPlayers;
    if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
      method_00 = MethodInfo_System_Collections_Generic_HashSet_Player_Clear;
      System_Collections_Generic_HashSet_object___Clear
                (__this_00,(MethodInfo_4FB36D0 *)MethodInfo_System_Collections_Generic_HashSet_Player_Clear);
      obj = (Il2CppObject *)(__this->fields).TurnManagerListener;
      if (Il2CppMethodInitialized_07544d31 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
        Il2CppMethodInitialized_07544d31 = '\x01';
      }
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      room = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
      if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
      }
      iVar4 = Photon_Pun_UtilityScripts_TurnExtensions__GetTurn((Photon_Realtime_RoomInfo_o *)room,method_00);
      if (obj != (Il2CppObject *)0x0) {
        pIVar1 = obj->klass;
        uVar6 = (ulong)(pIVar1->_2).interface_offsets_count;
        if (uVar6 != 0) {
          pIVar2 = (pIVar1->_1).interfaceOffsets;
          lVar7 = 0;
          do {
            if (*(Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_c **)
                 ((long)&pIVar2->interfaceType + lVar7) ==
                TypeInfo_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks) {
              pVVar5 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar7);
              goto label_057f7d34;
            }
            lVar7 = lVar7 + 0x10;
          } while (uVar6 * 0x10 != lVar7);
        }
        pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                           (obj,(Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks,0);
label_057f7d34:
        (*pVVar5->methodPtr)(obj,iVar4,pVVar5->method);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PunTurnManager$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_PunTurnManager___ctor (Photon_Pun_UtilityScripts_PunTurnManager_o* __this, const MethodInfo* method);
// 0x57f7d50

void Photon_Pun_UtilityScripts_PunTurnManager___ctor
               (Photon_Pun_UtilityScripts_PunTurnManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_Player__o *__this_00;
  
  if (Il2CppMethodInitialized_07544d3b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_HashSet_Player_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_HashSet_Player);
    Il2CppMethodInitialized_07544d3b = '\x01';
  }
  (__this->fields).TurnDuration = 20.0;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_HashSet_Player);
  System_Collections_Generic_HashSet_object____ctor
            ((System_Collections_Generic_HashSet_object__o *)__this_00,
             (MethodInfo_4FB2EA0 *)MethodInfo_System_Collections_Generic_HashSet_Player_ctor);
  (__this->fields).finishedPlayers = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).finishedPlayers);
  Photon_Pun_MonoBehaviourPunCallbacks___ctor
            ((Photon_Pun_MonoBehaviourPunCallbacks_o *)__this,(MethodInfo *)0x0);
  return;
}


