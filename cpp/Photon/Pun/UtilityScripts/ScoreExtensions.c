// Type: Photon.Pun.UtilityScripts.ScoreExtensions
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/ScoreExtensions.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonPlayer/PunPlayerScores.cs
// --------------------------------

// Photon.Pun.UtilityScripts.ScoreExtensions$$SetScore
// il2cpp: void Photon_Pun_UtilityScripts_ScoreExtensions__SetScore (Photon_Realtime_Player_o* player, int32_t newScore, const MethodInfo* method);
// 0x57f2430

void Photon_Pun_UtilityScripts_ScoreExtensions__SetScore
               (Photon_Realtime_Player_o *player,int32_t newScore,MethodInfo *method)

{
  ExitGames_Client_Photon_Hashtable_o *__this;
  Il2CppObject *value;
  int32_t iStack_1c;
  
  if (Il2CppMethodInitialized_07544d03 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&"score");
    Il2CppMethodInitialized_07544d03 = '\x01';
  }
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this,(MethodInfo *)0x0);
  iStack_1c = newScore;
  value = il2cpp_vm_Object_Box(g_data_07556710,&iStack_1c);
  if (__this != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    ExitGames_Client_Photon_Hashtable__set_Item
              (__this,(Il2CppObject *)"score",value,(MethodInfo *)0x0);
    if (player != (Photon_Realtime_Player_o *)0x0) {
      Photon_Realtime_Player__SetCustomProperties
                (player,__this,(ExitGames_Client_Photon_Hashtable_o *)0x0,(Photon_Realtime_WebFlags_o *)0x0,
                 (MethodInfo *)0x0);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.ScoreExtensions$$AddScore
// il2cpp: void Photon_Pun_UtilityScripts_ScoreExtensions__AddScore (Photon_Realtime_Player_o* player, int32_t scoreToAddToCurrent, const MethodInfo* method);
// 0x57f24e0

void Photon_Pun_UtilityScripts_ScoreExtensions__AddScore
               (Photon_Realtime_Player_o *player,int32_t scoreToAddToCurrent,MethodInfo *method)

{
  int32_t iVar1;
  ExitGames_Client_Photon_Hashtable_o *__this;
  Il2CppObject *value;
  undefined4 in_register_00000034;
  MethodInfo *method_00;
  int iStack_1c;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000034,scoreToAddToCurrent);
  if (Il2CppMethodInitialized_07544d04 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&"score");
    Il2CppMethodInitialized_07544d04 = '\x01';
  }
  iVar1 = Photon_Pun_UtilityScripts_ScoreExtensions__GetScore(player,method_00);
  __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this,(MethodInfo *)0x0);
  iStack_1c = iVar1 + scoreToAddToCurrent;
  value = il2cpp_vm_Object_Box(g_data_07556710,&iStack_1c);
  if (__this != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    ExitGames_Client_Photon_Hashtable__set_Item
              (__this,(Il2CppObject *)"score",value,(MethodInfo *)0x0);
    if (player != (Photon_Realtime_Player_o *)0x0) {
      Photon_Realtime_Player__SetCustomProperties
                (player,__this,(ExitGames_Client_Photon_Hashtable_o *)0x0,(Photon_Realtime_WebFlags_o *)0x0,
                 (MethodInfo *)0x0);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.ScoreExtensions$$GetScore
// il2cpp: int32_t Photon_Pun_UtilityScripts_ScoreExtensions__GetScore (Photon_Realtime_Player_o* player, const MethodInfo* method);
// 0x57f25a0

int32_t Photon_Pun_UtilityScripts_ScoreExtensions__GetScore
                  (Photon_Realtime_Player_o *player,MethodInfo *method)

{
  ExitGames_Client_Photon_Hashtable_o *__this;
  bool bVar1;
  int32_t iVar2;
  int32_t *piVar3;
  Il2CppObject *local_10;
  
  if (Il2CppMethodInitialized_07544d05 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&"score");
    Il2CppMethodInitialized_07544d05 = '\x01';
  }
  local_10 = (Il2CppObject *)0x0;
  if ((player == (Photon_Realtime_Player_o *)0x0) ||
     (__this = (player->fields)._CustomProperties_k__BackingField,
     __this == (ExitGames_Client_Photon_Hashtable_o *)0x0)) {
label_057f263c:
    ThrowNullReferenceException();
  }
  bVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                    ((System_Collections_Generic_Dictionary_object__object__o *)__this,
                     (Il2CppObject *)"score",&local_10,
                     (MethodInfo_4AAF440 *)
                     MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
  iVar2 = 0;
  if (bVar1) {
    if (local_10 == (Il2CppObject *)0x0) goto label_057f263c;
    if ((local_10->klass->_1).element_class != *(Il2CppClass **)(g_data_07556710 + 0x40)) {
      il2cpp_codegen_raise_invalid_cast_exception();
    }
    piVar3 = il2cpp_vm_Object_Unbox(local_10);
    iVar2 = *piVar3;
  }
  return iVar2;
}


