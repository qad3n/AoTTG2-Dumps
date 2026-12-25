// Type: Photon.Pun.UtilityScripts.TurnExtensions
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/TurnExtensions.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/TurnBased/PunTurnManager.cs
// --------------------------------

// Photon.Pun.UtilityScripts.TurnExtensions$$SetTurn
// il2cpp: void Photon_Pun_UtilityScripts_TurnExtensions__SetTurn (Photon_Realtime_Room_o* room, int32_t turn, bool setStartTime, const MethodInfo* method);
// 0x57f68c0

void Photon_Pun_UtilityScripts_TurnExtensions__SetTurn
               (Photon_Realtime_Room_o *room,int32_t turn,bool setStartTime,MethodInfo *method)

{
  System_String_o *pSVar1;
  int32_t in_EAX;
  int32_t iVar2;
  ExitGames_Client_Photon_Hashtable_o *__this;
  Il2CppObject *pIVar3;
  int32_t local_38;
  int32_t local_34;
  
  local_38 = in_EAX;
  if (Il2CppMethodInitialized_07544d3c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    Il2CppMethodInitialized_07544d3c = '\x01';
  }
  if ((room != (Photon_Realtime_Room_o *)0x0) &&
     ((room->fields).customProperties != (ExitGames_Client_Photon_Hashtable_o *)0x0)) {
    __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
    ExitGames_Client_Photon_Hashtable___ctor(__this,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    }
    pSVar1 = TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->static_fields->TurnPropKey;
    _local_38 = CONCAT44(turn,local_38);
    pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_34);
    if (__this == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      ThrowNullReferenceException();
    }
    ExitGames_Client_Photon_Hashtable__set_Item(__this,(Il2CppObject *)pSVar1,pIVar3,(MethodInfo *)0x0);
    if (setStartTime) {
      if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
      }
      pSVar1 = TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->static_fields->TurnStartPropKey;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      iVar2 = Photon_Pun_PhotonNetwork__get_ServerTimestamp((MethodInfo *)0x0);
      _local_38 = CONCAT44(local_34,iVar2);
      pIVar3 = il2cpp_vm_Object_Box(g_data_07556710,&local_38);
      ExitGames_Client_Photon_Hashtable__set_Item(__this,(Il2CppObject *)pSVar1,pIVar3,(MethodInfo *)0x0);
    }
    (*(room->klass->vtable)._5_SetCustomProperties.methodPtr)
              (room,__this,(ExitGames_Client_Photon_Hashtable_o *)0x0,(Photon_Realtime_WebFlags_o *)0x0,
               (room->klass->vtable)._5_SetCustomProperties.method);
  }
  return;
}


// Photon.Pun.UtilityScripts.TurnExtensions$$GetTurn
// il2cpp: int32_t Photon_Pun_UtilityScripts_TurnExtensions__GetTurn (Photon_Realtime_RoomInfo_o* room, const MethodInfo* method);
// 0x57f6730

int32_t Photon_Pun_UtilityScripts_TurnExtensions__GetTurn(Photon_Realtime_RoomInfo_o *room,MethodInfo *method)

{
  ExitGames_Client_Photon_Hashtable_o *pEVar1;
  bool bVar2;
  Il2CppObject *obj;
  int32_t *piVar3;
  
  if (Il2CppMethodInitialized_07544d3d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    Il2CppMethodInitialized_07544d3d = '\x01';
  }
  if ((room != (Photon_Realtime_RoomInfo_o *)0x0) &&
     (pEVar1 = (room->fields).customProperties, pEVar1 != (ExitGames_Client_Photon_Hashtable_o *)0x0)) {
    if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    }
    bVar2 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                      ((System_Collections_Generic_Dictionary_object__object__o *)pEVar1,
                       (Il2CppObject *)
                       TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->static_fields->TurnPropKey,
                       (MethodInfo_4AAD6F0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
    if (bVar2) {
      pEVar1 = (room->fields).customProperties;
      if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
      }
      if ((pEVar1 == (ExitGames_Client_Photon_Hashtable_o *)0x0) ||
         (obj = ExitGames_Client_Photon_Hashtable__get_Item
                          (pEVar1,(Il2CppObject *)
                                  TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->static_fields->
                                  TurnPropKey,(MethodInfo *)0x0), obj == (Il2CppObject *)0x0)) {
        ThrowNullReferenceException();
      }
      if ((obj->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) {
        il2cpp_codegen_raise_invalid_cast_exception(obj);
      }
      piVar3 = il2cpp_vm_Object_Unbox(obj);
      return *piVar3;
    }
  }
  return 0;
}


// Photon.Pun.UtilityScripts.TurnExtensions$$GetTurnStart
// il2cpp: int32_t Photon_Pun_UtilityScripts_TurnExtensions__GetTurnStart (Photon_Realtime_RoomInfo_o* room, const MethodInfo* method);
// 0x57f6ac0

int32_t Photon_Pun_UtilityScripts_TurnExtensions__GetTurnStart
                  (Photon_Realtime_RoomInfo_o *room,MethodInfo *method)

{
  ExitGames_Client_Photon_Hashtable_o *pEVar1;
  bool bVar2;
  Il2CppObject *obj;
  int32_t *piVar3;
  
  if (Il2CppMethodInitialized_07544d3e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    Il2CppMethodInitialized_07544d3e = '\x01';
  }
  if ((room != (Photon_Realtime_RoomInfo_o *)0x0) &&
     (pEVar1 = (room->fields).customProperties, pEVar1 != (ExitGames_Client_Photon_Hashtable_o *)0x0)) {
    if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    }
    bVar2 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                      ((System_Collections_Generic_Dictionary_object__object__o *)pEVar1,
                       (Il2CppObject *)
                       TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->static_fields->TurnStartPropKey,
                       (MethodInfo_4AAD6F0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
    if (bVar2) {
      pEVar1 = (room->fields).customProperties;
      if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
      }
      if ((pEVar1 == (ExitGames_Client_Photon_Hashtable_o *)0x0) ||
         (obj = ExitGames_Client_Photon_Hashtable__get_Item
                          (pEVar1,(Il2CppObject *)
                                  TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->static_fields->
                                  TurnStartPropKey,(MethodInfo *)0x0), obj == (Il2CppObject *)0x0)) {
        ThrowNullReferenceException();
      }
      if ((obj->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) {
        il2cpp_codegen_raise_invalid_cast_exception(obj);
      }
      piVar3 = il2cpp_vm_Object_Unbox(obj);
      return *piVar3;
    }
  }
  return 0;
}


// Photon.Pun.UtilityScripts.TurnExtensions$$GetFinishedTurn
// il2cpp: int32_t Photon_Pun_UtilityScripts_TurnExtensions__GetFinishedTurn (Photon_Realtime_Player_o* player, const MethodInfo* method);
// 0x57f7dd0

int32_t Photon_Pun_UtilityScripts_TurnExtensions__GetFinishedTurn
                  (Photon_Realtime_Player_o *player,MethodInfo *method)

{
  ExitGames_Client_Photon_Hashtable_o *pEVar1;
  bool bVar2;
  Photon_Realtime_Room_o *pPVar3;
  System_String_o *str1;
  System_String_o *pSVar4;
  Il2CppObject *obj;
  int32_t *piVar5;
  int32_t local_2c;
  
  if (Il2CppMethodInitialized_07544d3f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    Il2CppMethodInitialized_07544d3f = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pPVar3 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  if ((pPVar3 != (Photon_Realtime_Room_o *)0x0) &&
     (pEVar1 = (pPVar3->fields).customProperties, pEVar1 != (ExitGames_Client_Photon_Hashtable_o *)0x0)) {
    if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    }
    bVar2 = System_Collections_Generic_Dictionary_object__object___ContainsKey
                      ((System_Collections_Generic_Dictionary_object__object__o *)pEVar1,
                       (Il2CppObject *)
                       TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->static_fields->TurnPropKey,
                       (MethodInfo_4AAD6F0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_object_object_ContainsKey);
    if (bVar2) {
      if ((TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
      }
      if (player != (Photon_Realtime_Player_o *)0x0) {
        pSVar4 = TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->static_fields->FinishedTurnPropKey;
        local_2c = (player->fields).actorNumber;
        str1 = System_Int32__ToString(&local_2c,(MethodInfo *)0x0);
        pSVar4 = System_String__Concat_52f0320(pSVar4,str1,(MethodInfo *)0x0);
        pEVar1 = (pPVar3->fields).customProperties;
        if ((pEVar1 != (ExitGames_Client_Photon_Hashtable_o *)0x0) &&
           (obj = ExitGames_Client_Photon_Hashtable__get_Item(pEVar1,(Il2CppObject *)pSVar4,(MethodInfo *)0x0)
           , obj != (Il2CppObject *)0x0)) {
          if ((obj->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) {
            il2cpp_codegen_raise_invalid_cast_exception(obj);
          }
          piVar5 = il2cpp_vm_Object_Unbox(obj);
          return *piVar5;
        }
      }
      ThrowNullReferenceException();
    }
  }
  return 0;
}


// Photon.Pun.UtilityScripts.TurnExtensions$$SetFinishedTurn
// il2cpp: void Photon_Pun_UtilityScripts_TurnExtensions__SetFinishedTurn (Photon_Realtime_Player_o* player, int32_t turn, const MethodInfo* method);
// 0x57f7490
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f74c5: jmp 0x57f75e2

void Photon_Pun_UtilityScripts_TurnExtensions__SetFinishedTurn
               (Photon_Realtime_Player_o *player,int32_t turn,MethodInfo *method)

{
  uint32_t uVar1;
  undefined8 in_RAX;
  Photon_Realtime_Room_o *pPVar2;
  System_String_o *str1;
  System_String_o *pSVar3;
  ExitGames_Client_Photon_Hashtable_o *__this;
  Il2CppObject *value;
  undefined8 local_28;
  
  local_28 = in_RAX;
  if (Il2CppMethodInitialized_07544d40 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    Il2CppMethodInitialized_07544d40 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    pPVar2 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  }
  else {
    pPVar2 = Photon_Pun_PhotonNetwork__get_CurrentRoom((MethodInfo *)0x0);
  }
  if ((pPVar2 == (Photon_Realtime_Room_o *)0x0) ||
     ((pPVar2->fields).customProperties == (ExitGames_Client_Photon_Hashtable_o *)0x0)) {
    return;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions)->_2).cctor_finished_or_no_cctor == 0
     ) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
  }
  if (player != (Photon_Realtime_Player_o *)0x0) {
    pSVar3 = TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->static_fields->FinishedTurnPropKey;
    local_28._4_4_ = (player->fields).actorNumber;
    str1 = System_Int32__ToString((int32_t *)((long)&local_28 + 4),(MethodInfo *)0x0);
    pSVar3 = System_String__Concat_52f0320(pSVar3,str1,(MethodInfo *)0x0);
    __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
    ExitGames_Client_Photon_Hashtable___ctor(__this,(MethodInfo *)0x0);
    local_28 = CONCAT44(local_28._4_4_,turn);
    value = il2cpp_vm_Object_Box(g_data_07556710,&local_28);
    if (__this != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      ExitGames_Client_Photon_Hashtable__set_Item(__this,(Il2CppObject *)pSVar3,value,(MethodInfo *)0x0);
      (*(pPVar2->klass->vtable)._5_SetCustomProperties.methodPtr)
                (pPVar2,__this,(ExitGames_Client_Photon_Hashtable_o *)0x0,(Photon_Realtime_WebFlags_o *)0x0,
                 (pPVar2->klass->vtable)._5_SetCustomProperties.method);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.TurnExtensions$$.cctor
// il2cpp: void Photon_Pun_UtilityScripts_TurnExtensions___cctor (const MethodInfo* method);
// 0x57f7f40

void Photon_Pun_UtilityScripts_TurnExtensions___cctor(MethodInfo *method)

{
  Photon_Pun_UtilityScripts_TurnExtensions_StaticFields *pPVar1;
  
  if (Il2CppMethodInitialized_07544d41 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions);
    il2cpp_codegen_initialize_runtime_metadata(&"TStart");
    il2cpp_codegen_initialize_runtime_metadata(&"Turn");
    il2cpp_codegen_initialize_runtime_metadata(&"FToA");
    Il2CppMethodInitialized_07544d41 = '\x01';
  }
  TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->static_fields->TurnPropKey = "Turn";
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->static_fields->TurnPropKey);
  pPVar1 = TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->static_fields;
  pPVar1->TurnStartPropKey = "TStart";
  Il2CppCodeGenWriteBarrier(&pPVar1->TurnStartPropKey);
  pPVar1 = TypeInfo_Photon_Pun_UtilityScripts_TurnExtensions->static_fields;
  pPVar1->FinishedTurnPropKey = "FToA";
  Il2CppCodeGenWriteBarrier(&pPVar1->FinishedTurnPropKey);
  return;
}


