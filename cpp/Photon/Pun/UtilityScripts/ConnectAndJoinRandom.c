// Type: Photon.Pun.UtilityScripts.ConnectAndJoinRandom
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/ConnectAndJoinRandom.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Prototyping/ConnectAndJoinRandom.cs
// --------------------------------

// Photon.Pun.UtilityScripts.ConnectAndJoinRandom$$Start
// il2cpp: void Photon_Pun_UtilityScripts_ConnectAndJoinRandom__Start (Photon_Pun_UtilityScripts_ConnectAndJoinRandom_o* __this, const MethodInfo* method);
// 0x57f37f0

void Photon_Pun_UtilityScripts_ConnectAndJoinRandom__Start
               (Photon_Pun_UtilityScripts_ConnectAndJoinRandom_o *__this,MethodInfo *method)

{
  if ((__this->fields).AutoConnect == false) {
    return;
  }
  Photon_Pun_UtilityScripts_ConnectAndJoinRandom__ConnectNow(__this,method);
  return;
}


// Photon.Pun.UtilityScripts.ConnectAndJoinRandom$$ConnectNow
// il2cpp: void Photon_Pun_UtilityScripts_ConnectAndJoinRandom__ConnectNow (Photon_Pun_UtilityScripts_ConnectAndJoinRandom_o* __this, const MethodInfo* method);
// 0x57f3800

void Photon_Pun_UtilityScripts_ConnectAndJoinRandom__ConnectNow
               (Photon_Pun_UtilityScripts_ConnectAndJoinRandom_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544d0c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"ConnectAndJoinRandom.ConnectNow() will now call: PhotonNetwork.ConnectUsingSettings().");
    Il2CppMethodInitialized_07544d0c = '\x01';
  }
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__Log((Il2CppObject *)"ConnectAndJoinRandom.ConnectNow() will now call: PhotonNetwork.ConnectUsingSettings().",(MethodInfo *)0x0);
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    Photon_Pun_PhotonNetwork__ConnectUsingSettings((MethodInfo *)0x0);
    return;
  }
  Photon_Pun_PhotonNetwork__ConnectUsingSettings((MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.ConnectAndJoinRandom$$OnConnectedToMaster
// il2cpp: void Photon_Pun_UtilityScripts_ConnectAndJoinRandom__OnConnectedToMaster (Photon_Pun_UtilityScripts_ConnectAndJoinRandom_o* __this, const MethodInfo* method);
// 0x57f3890

void Photon_Pun_UtilityScripts_ConnectAndJoinRandom__OnConnectedToMaster
               (Photon_Pun_UtilityScripts_ConnectAndJoinRandom_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544d0d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"] and can join a room. Calling: PhotonNetwork.JoinRandomRoom();");
    il2cpp_codegen_initialize_runtime_metadata(&"OnConnectedToMaster() was called by PUN. This client is now connected to Master Server in region [");
    Il2CppMethodInitialized_07544d0d = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pSVar1 = Photon_Pun_PhotonNetwork__get_CloudRegion((MethodInfo *)0x0);
  pSVar1 = System_String__Concat_5301f10("OnConnectedToMaster() was called by PUN. This client is now connected to Master Server in region [",pSVar1,"] and can join a room. Calling: PhotonNetwork.JoinRandomRoom();",(MethodInfo *)0x0)
  ;
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  Photon_Pun_PhotonNetwork__JoinRandomRoom((MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.ConnectAndJoinRandom$$OnJoinedLobby
// il2cpp: void Photon_Pun_UtilityScripts_ConnectAndJoinRandom__OnJoinedLobby (Photon_Pun_UtilityScripts_ConnectAndJoinRandom_o* __this, const MethodInfo* method);
// 0x57f3940

void Photon_Pun_UtilityScripts_ConnectAndJoinRandom__OnJoinedLobby
               (Photon_Pun_UtilityScripts_ConnectAndJoinRandom_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544d0e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"]. This script now calls: PhotonNetwork.JoinRandomRoom();");
    il2cpp_codegen_initialize_runtime_metadata(&"OnJoinedLobby(). This client is now connected to Relay in region [");
    Il2CppMethodInitialized_07544d0e = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pSVar1 = Photon_Pun_PhotonNetwork__get_CloudRegion((MethodInfo *)0x0);
  pSVar1 = System_String__Concat_5301f10("OnJoinedLobby(). This client is now connected to Relay in region [",pSVar1,"]. This script now calls: PhotonNetwork.JoinRandomRoom();",(MethodInfo *)0x0)
  ;
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  Photon_Pun_PhotonNetwork__JoinRandomRoom((MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.ConnectAndJoinRandom$$OnJoinRandomFailed
// il2cpp: void Photon_Pun_UtilityScripts_ConnectAndJoinRandom__OnJoinRandomFailed (Photon_Pun_UtilityScripts_ConnectAndJoinRandom_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57f39f0

void Photon_Pun_UtilityScripts_ConnectAndJoinRandom__OnJoinRandomFailed
               (Photon_Pun_UtilityScripts_ConnectAndJoinRandom_o *__this,int16_t returnCode,
               System_String_o *message,MethodInfo *method)

{
  int iVar1;
  System_String_o *pSVar2;
  Photon_Realtime_RoomOptions_o *__this_00;
  
  if (Il2CppMethodInitialized_07544d0f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_RoomOptions);
    il2cpp_codegen_initialize_runtime_metadata(&"OnJoinRandomFailed() was called by PUN. No random room available in region [");
    il2cpp_codegen_initialize_runtime_metadata(&"], so we create one. Calling: PhotonNetwork.CreateRoom(null, new RoomOptions() {maxPlayers = 4}, null);");
    Il2CppMethodInitialized_07544d0f = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pSVar2 = Photon_Pun_PhotonNetwork__get_CloudRegion((MethodInfo *)0x0);
  pSVar2 = System_String__Concat_5301f10("OnJoinRandomFailed() was called by PUN. No random room available in region [",pSVar2,"], so we create one. Calling: PhotonNetwork.CreateRoom(null, new RoomOptions() {maxPlayers = 4}, null);",(MethodInfo *)0x0)
  ;
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar2,(MethodInfo *)0x0);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Realtime_RoomOptions);
  Photon_Realtime_RoomOptions___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 == (Photon_Realtime_RoomOptions_o *)0x0) {
    ThrowNullReferenceException();
  }
  (__this_00->fields).MaxPlayers = (uint)(__this->fields).MaxPlayers;
  iVar1 = (__this->fields).playerTTL;
  if (-1 < iVar1) {
    (__this_00->fields).PlayerTtl = iVar1;
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  Photon_Pun_PhotonNetwork__CreateRoom
            ((System_String_o *)0x0,__this_00,(Photon_Realtime_TypedLobby_o *)0x0,(System_String_array *)0x0,
             (System_String_o *)0x0,(System_String_o *)0x0,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.ConnectAndJoinRandom$$OnDisconnected
// il2cpp: void Photon_Pun_UtilityScripts_ConnectAndJoinRandom__OnDisconnected (Photon_Pun_UtilityScripts_ConnectAndJoinRandom_o* __this, int32_t cause, const MethodInfo* method);
// 0x57f3b20

void Photon_Pun_UtilityScripts_ConnectAndJoinRandom__OnDisconnected
               (Photon_Pun_UtilityScripts_ConnectAndJoinRandom_o *__this,int32_t cause,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_Enum_o local_20;
  int32_t local_10;
  
  if (Il2CppMethodInitialized_07544d10 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_DisconnectCause);
    il2cpp_codegen_initialize_runtime_metadata(&"OnDisconnected(");
    il2cpp_codegen_initialize_runtime_metadata(&")");
    Il2CppMethodInitialized_07544d10 = '\x01';
  }
  local_20.klass = (System_Enum_c *)TypeInfo_Photon_Realtime_DisconnectCause;
  local_20.monitor = (void *)0xffffffffffffffff;
  local_10 = cause;
  pSVar1 = System_Enum__ToString(&local_20,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat_5301f10("OnDisconnected(",pSVar1,")",(MethodInfo *)0x0)
  ;
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.ConnectAndJoinRandom$$OnJoinedRoom
// il2cpp: void Photon_Pun_UtilityScripts_ConnectAndJoinRandom__OnJoinedRoom (Photon_Pun_UtilityScripts_ConnectAndJoinRandom_o* __this, const MethodInfo* method);
// 0x57f3be0

void Photon_Pun_UtilityScripts_ConnectAndJoinRandom__OnJoinedRoom
               (Photon_Pun_UtilityScripts_ConnectAndJoinRandom_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (Il2CppMethodInitialized_07544d11 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"OnJoinedRoom() called by PUN. Now this client is in a room in region [");
    il2cpp_codegen_initialize_runtime_metadata(&"]. Game is now running.");
    Il2CppMethodInitialized_07544d11 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  pSVar1 = Photon_Pun_PhotonNetwork__get_CloudRegion((MethodInfo *)0x0);
  pSVar1 = System_String__Concat_5301f10("OnJoinedRoom() called by PUN. Now this client is in a room in region [",pSVar1,"]. Game is now running.",(MethodInfo *)0x0)
  ;
  if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar1,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.ConnectAndJoinRandom$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_ConnectAndJoinRandom___ctor (Photon_Pun_UtilityScripts_ConnectAndJoinRandom_o* __this, const MethodInfo* method);
// 0x57f3c90

void Photon_Pun_UtilityScripts_ConnectAndJoinRandom___ctor
               (Photon_Pun_UtilityScripts_ConnectAndJoinRandom_o *__this,MethodInfo *method)

{
  (__this->fields).AutoConnect = true;
  (__this->fields).Version = 1;
  (__this->fields).MaxPlayers = 4;
  (__this->fields).playerTTL = -1;
  Photon_Pun_MonoBehaviourPunCallbacks___ctor
            ((Photon_Pun_MonoBehaviourPunCallbacks_o *)__this,(MethodInfo *)0x0);
  return;
}


