// Type: Photon.Pun.UtilityScripts.PlayerNumberingExtensions
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/PlayerNumberingExtensions.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonPlayer/PlayerNumbering.cs
// --------------------------------

// Photon.Pun.UtilityScripts.PlayerNumberingExtensions$$GetPlayerNumber
// il2cpp: int32_t Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber (Photon_Realtime_Player_o* player, const MethodInfo* method);
// 0x57f1db0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f1e0f: cmp byte ptr [rip + 0x1d52eac], 0
// asm:   0x57f1e16: je 0x57f1e47
// asm:   0x57f1e37: jmp 0x57f1e7d

int32_t Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber
                  (Photon_Realtime_Player_o *player,MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  ExitGames_Client_Photon_Hashtable_o *__this;
  bool bVar3;
  byte *pbVar4;
  Il2CppObject *local_18;
  
  if (Il2CppMethodInitialized_07544d01 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"pNr");
    Il2CppMethodInitialized_07544d01 = '\x01';
  }
  local_18 = (Il2CppObject *)0x0;
  if (player == (Photon_Realtime_Player_o *)0x0) {
    return -1;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544cc2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = *(uint32_t *)((long)TypeInfo_Photon_Pun_PhotonNetwork + 0xe4);
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    cVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode;
  }
  else {
    cVar1 = *(char *)((long)((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->static_fields + 0x30);
  }
  if (cVar1 != '\0') {
    return 0;
  }
  if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar3 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady((MethodInfo *)0x0);
  }
  else {
    bVar3 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady((MethodInfo *)0x0);
  }
  if (!bVar3) {
    return -1;
  }
  __this = (player->fields)._CustomProperties_k__BackingField;
  if (__this != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary_object__object___TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)__this,
                       (Il2CppObject *)"pNr",&local_18,
                       (MethodInfo_4AAF440 *)
                       MethodInfo_System_Collections_Generic_Dictionary_object_object_TryGetValue);
    if (!bVar3) {
      return -1;
    }
    if (local_18 != (Il2CppObject *)0x0) {
      if ((local_18->klass->_1).element_class != *(Il2CppClass **)(g_data_075566e0 + 0x40)) {
        il2cpp_codegen_raise_invalid_cast_exception();
      }
      pbVar4 = il2cpp_vm_Object_Unbox(local_18);
      return (int32_t)*pbVar4;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.PlayerNumberingExtensions$$SetPlayerNumber
// il2cpp: void Photon_Pun_UtilityScripts_PlayerNumberingExtensions__SetPlayerNumber (Photon_Realtime_Player_o* player, int32_t playerNumber, const MethodInfo* method);
// 0x57f1f30
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f1ff5: cmp byte ptr [rip + 0x1d52cc6], 0
// asm:   0x57f1ffc: je 0x57f202b
// asm:   0x57f201b: jmp 0x57f2063

void Photon_Pun_UtilityScripts_PlayerNumberingExtensions__SetPlayerNumber
               (Photon_Realtime_Player_o *player,int32_t playerNumber,MethodInfo *method)

{
  char cVar1;
  uint32_t uVar2;
  bool bVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  ExitGames_Client_Photon_Hashtable_o *__this;
  Il2CppObject *value;
  System_String_o *str3;
  undefined4 in_register_00000034;
  MethodInfo *method_00;
  int32_t local_34;
  System_Enum_o local_30;
  int32_t local_20;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000034,playerNumber);
  local_34 = playerNumber;
  if (Il2CppMethodInitialized_07544d02 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_ClientState);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_Add);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"PlayerNumbering: Set number ");
    il2cpp_codegen_initialize_runtime_metadata(&" for: ");
    il2cpp_codegen_initialize_runtime_metadata(&"SetPlayerNumber was called in state: ");
    il2cpp_codegen_initialize_runtime_metadata(&"Setting invalid playerNumber: ");
    il2cpp_codegen_initialize_runtime_metadata(&". Not IsConnectedAndReady.");
    il2cpp_codegen_initialize_runtime_metadata(&"pNr");
    Il2CppMethodInitialized_07544d02 = '\x01';
  }
  if (player == (Photon_Realtime_Player_o *)0x0) {
    return;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  if (Il2CppMethodInitialized_07544cc2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cc2 = '\x01';
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = *(uint32_t *)((long)TypeInfo_Photon_Pun_PhotonNetwork + 0xe4);
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    cVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode;
  }
  else {
    cVar1 = TypeInfo_Photon_Pun_PhotonNetwork->static_fields->offlineMode;
  }
  if (cVar1 != '\0') {
    return;
  }
  if (playerNumber < 0) {
    pSVar5 = System_Int32__ToString(&local_34,(MethodInfo *)0x0);
    str3 = Photon_Realtime_Player__ToStringFull(player,(MethodInfo *)0x0);
    pSVar5 = System_String__Concat_5302810
                       ("Setting invalid playerNumber: ",pSVar5," for: ",str3,(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    method_00 = (MethodInfo *)0x0;
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
    uVar2 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar2 = (((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar3 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady((MethodInfo *)0x0);
  }
  else {
    bVar3 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady((MethodInfo *)0x0);
  }
  if (bVar3) {
    iVar4 = Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(player,method_00);
    if (iVar4 != local_34) {
      pSVar5 = System_Int32__ToString(&local_34,(MethodInfo *)0x0);
      pSVar5 = System_String__Concat_52f0320("PlayerNumbering: Set number ",pSVar5,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
      __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
      ExitGames_Client_Photon_Hashtable___ctor(__this,(MethodInfo *)0x0);
      local_30.klass = (System_Enum_c *)CONCAT71(local_30.klass._1_7_,(undefined1)local_34);
      value = il2cpp_vm_Object_Box(g_data_075566e0,&local_30);
      if (__this == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
        ThrowNullReferenceException();
      }
      System_Collections_Generic_Dictionary_object__object___Add
                ((System_Collections_Generic_Dictionary_object__object__o *)__this,
                 (Il2CppObject *)"pNr",value,
                 (MethodInfo_4AAD4E0 *)MethodInfo_System_Collections_Generic_Dictionary_object_object_Add);
      Photon_Realtime_Player__SetCustomProperties
                (player,__this,(ExitGames_Client_Photon_Hashtable_o *)0x0,(Photon_Realtime_WebFlags_o *)0x0,
                 (MethodInfo *)0x0);
    }
  }
  else {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    local_20 = Photon_Pun_PhotonNetwork__get_NetworkClientState((MethodInfo *)0x0);
    local_30.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_ClientState;
    local_30.monitor = (void *)0xffffffffffffffff;
    pSVar5 = System_Enum__ToString(&local_30,(MethodInfo *)0x0);
    pSVar5 = System_String__Concat_5301f10
                       ("SetPlayerNumber was called in state: ",pSVar5,". Not IsConnectedAndReady.",(MethodInfo *)0x0);
    if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
  }
  return;
}


