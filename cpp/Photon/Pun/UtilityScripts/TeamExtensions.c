// Type: Photon.Pun.UtilityScripts.TeamExtensions
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/TeamExtensions.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonPlayer/PunTeams.cs
// --------------------------------

// Photon.Pun.UtilityScripts.TeamExtensions$$GetTeam
// il2cpp: uint8_t Photon_Pun_UtilityScripts_TeamExtensions__GetTeam (Photon_Realtime_Player_o* player, const MethodInfo* method);
// 0x57f2fa0

uint8_t Photon_Pun_UtilityScripts_TeamExtensions__GetTeam(Photon_Realtime_Player_o *player,MethodInfo *method)

{
  ExitGames_Client_Photon_Hashtable_o *__this;
  bool bVar1;
  uint8_t *puVar2;
  Il2CppObject *local_10;
  
  if (Il2CppMethodInitialized_07544d08 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PunTeams_Team);
    il2cpp_codegen_initialize_runtime_metadata(&"team");
    Il2CppMethodInitialized_07544d08 = '\x01';
  }
  local_10 = (Il2CppObject *)0x0;
  if ((player != (Photon_Realtime_Player_o *)0x0) &&
     (__this = (player->fields)._CustomProperties_k__BackingField,
     __this != (ExitGames_Client_Photon_Hashtable_o *)0x0)) {
    bVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)__this,
                       (Il2CppObject *)"team",&local_10,
                       (MethodInfo_4AAF440 *)
                       MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    if (!bVar1) {
      return 0;
    }
    if (local_10 != (Il2CppObject *)0x0) {
      if ((local_10->klass->_1).element_class !=
          (TypeInfo_Photon_Pun_UtilityScripts_PunTeams_Team->_1).element_class) {
        il2cpp_codegen_raise_invalid_cast_exception();
      }
      puVar2 = il2cpp_vm_Object_Unbox(local_10);
      return *puVar2;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.TeamExtensions$$SetTeam
// il2cpp: void Photon_Pun_UtilityScripts_TeamExtensions__SetTeam (Photon_Realtime_Player_o* player, uint8_t team, const MethodInfo* method);
// 0x57f3070

void Photon_Pun_UtilityScripts_TeamExtensions__SetTeam
               (Photon_Realtime_Player_o *player,uint8_t team,MethodInfo *method)

{
  uint32_t uVar1;
  bool bVar2;
  uint8_t uVar3;
  ExitGames_Client_Photon_Hashtable_o *__this;
  Il2CppObject *value;
  System_String_o *pSVar4;
  undefined7 in_register_00000031;
  MethodInfo *method_00;
  System_Enum_o SStack_30;
  int32_t iStack_20;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000031,team);
  if (Il2CppMethodInitialized_07544d09 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"JoinTeam was called in state: ");
    il2cpp_codegen_initialize_runtime_metadata(&". Not IsConnectedAndReady.");
    il2cpp_codegen_initialize_runtime_metadata(&"team");
    Il2CppMethodInitialized_07544d09 = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar2 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady((MethodInfo *)0x0);
  }
  else {
    bVar2 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady((MethodInfo *)0x0);
  }
  if (bVar2) {
    uVar3 = Photon_Pun_UtilityScripts_TeamExtensions__GetTeam(player,method_00);
    if (uVar3 != team) {
      __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
      ExitGames_Client_Photon_Hashtable___ctor(__this,(MethodInfo *)0x0);
      SStack_30.klass = (System_Enum_c *)CONCAT71(SStack_30.klass._1_7_,team);
      value = il2cpp_vm_Object_Box(g_data_075566e0,&SStack_30);
      if ((__this == (ExitGames_Client_Photon_Hashtable_o *)0x0) ||
         (System_Collections_Generic_Dictionary_object__object___Add
                    ((System_Collections_Generic_Dictionary_object__object__o *)__this,
                     (Il2CppObject *)"team",value,
                     (MethodInfo_4AAD4E0 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_Add)
         , player == (Photon_Realtime_Player_o *)0x0)) {
        ThrowNullReferenceException();
      }
      Photon_Realtime_Player__SetCustomProperties
                (player,__this,(ExitGames_Client_Photon_Hashtable_o *)0x0,(Photon_Realtime_WebFlags_o *)0x0,
                 (MethodInfo *)0x0);
    }
  }
  else {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    iStack_20 = Photon_Pun_PhotonNetwork__get_NetworkClientState((MethodInfo *)0x0);
    SStack_30.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
    SStack_30.monitor = (void *)0xffffffffffffffff;
    pSVar4 = System_Enum__ToString(&SStack_30,(MethodInfo *)0x0);
    pSVar4 = System_String__Concat_5301f10
                       ("JoinTeam was called in state: ",pSVar4,". Not IsConnectedAndReady.",(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
  }
  return;
}


