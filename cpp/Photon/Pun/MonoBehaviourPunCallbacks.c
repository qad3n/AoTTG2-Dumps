// Type: Photon.Pun.MonoBehaviourPunCallbacks
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/MonoBehaviourPunCallbacks.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PunClasses.cs
// --------------------------------

// Photon.Pun.MonoBehaviourPunCallbacks$$OnEnable
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnEnable (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, const MethodInfo* method);
// 0x57e6220

void Photon_Pun_MonoBehaviourPunCallbacks__OnEnable
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544caa == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544caa = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    Photon_Pun_PhotonNetwork__AddCallbackTarget((Il2CppObject *)__this,method);
    return;
  }
  Photon_Pun_PhotonNetwork__AddCallbackTarget((Il2CppObject *)__this,method);
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnDisable
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnDisable (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, const MethodInfo* method);
// 0x57e6280

void Photon_Pun_MonoBehaviourPunCallbacks__OnDisable
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,MethodInfo *method)

{
  uint32_t uVar1;
  
  if (Il2CppMethodInitialized_07544cab == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544cab = '\x01';
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar1 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    Photon_Pun_PhotonNetwork__RemoveCallbackTarget((Il2CppObject *)__this,method);
    return;
  }
  Photon_Pun_PhotonNetwork__RemoveCallbackTarget((Il2CppObject *)__this,method);
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnConnected
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnConnected (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, const MethodInfo* method);
// 0x57e62e0

void Photon_Pun_MonoBehaviourPunCallbacks__OnConnected
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnLeftRoom
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnLeftRoom (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, const MethodInfo* method);
// 0x57e62f0

void Photon_Pun_MonoBehaviourPunCallbacks__OnLeftRoom
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnMasterClientSwitched
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnMasterClientSwitched (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, Photon_Realtime_Player_o* newMasterClient, const MethodInfo* method);
// 0x57e6300

void Photon_Pun_MonoBehaviourPunCallbacks__OnMasterClientSwitched
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,Photon_Realtime_Player_o *newMasterClient,
               MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnCreateRoomFailed
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnCreateRoomFailed (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57e6310

void Photon_Pun_MonoBehaviourPunCallbacks__OnCreateRoomFailed
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,int16_t returnCode,System_String_o *message,
               MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnJoinRoomFailed
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnJoinRoomFailed (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57e6320

void Photon_Pun_MonoBehaviourPunCallbacks__OnJoinRoomFailed
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,int16_t returnCode,System_String_o *message,
               MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnCreatedRoom
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnCreatedRoom (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, const MethodInfo* method);
// 0x57e6330

void Photon_Pun_MonoBehaviourPunCallbacks__OnCreatedRoom
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnJoinedLobby
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnJoinedLobby (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, const MethodInfo* method);
// 0x57e6340

void Photon_Pun_MonoBehaviourPunCallbacks__OnJoinedLobby
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnLeftLobby
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnLeftLobby (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, const MethodInfo* method);
// 0x57e6350

void Photon_Pun_MonoBehaviourPunCallbacks__OnLeftLobby
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnDisconnected
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnDisconnected (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, int32_t cause, const MethodInfo* method);
// 0x57e6360

void Photon_Pun_MonoBehaviourPunCallbacks__OnDisconnected
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,int32_t cause,MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnRegionListReceived
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnRegionListReceived (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, Photon_Realtime_RegionHandler_o* regionHandler, const MethodInfo* method);
// 0x57e6370

void Photon_Pun_MonoBehaviourPunCallbacks__OnRegionListReceived
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,Photon_Realtime_RegionHandler_o *regionHandler,
               MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnRoomListUpdate
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnRoomListUpdate (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, System_Collections_Generic_List_RoomInfo__o* roomList, const MethodInfo* method);
// 0x57e6380

void Photon_Pun_MonoBehaviourPunCallbacks__OnRoomListUpdate
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,
               System_Collections_Generic_List_RoomInfo__o *roomList,MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnJoinedRoom
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnJoinedRoom (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, const MethodInfo* method);
// 0x57e6390

void Photon_Pun_MonoBehaviourPunCallbacks__OnJoinedRoom
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnPlayerEnteredRoom
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnPlayerEnteredRoom (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, Photon_Realtime_Player_o* newPlayer, const MethodInfo* method);
// 0x57e63a0

void Photon_Pun_MonoBehaviourPunCallbacks__OnPlayerEnteredRoom
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,Photon_Realtime_Player_o *newPlayer,
               MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnPlayerLeftRoom
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnPlayerLeftRoom (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, Photon_Realtime_Player_o* otherPlayer, const MethodInfo* method);
// 0x57e63b0

void Photon_Pun_MonoBehaviourPunCallbacks__OnPlayerLeftRoom
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,Photon_Realtime_Player_o *otherPlayer,
               MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnJoinRandomFailed
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnJoinRandomFailed (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, int16_t returnCode, System_String_o* message, const MethodInfo* method);
// 0x57e63c0

void Photon_Pun_MonoBehaviourPunCallbacks__OnJoinRandomFailed
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,int16_t returnCode,System_String_o *message,
               MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnConnectedToMaster
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnConnectedToMaster (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, const MethodInfo* method);
// 0x57e63d0

void Photon_Pun_MonoBehaviourPunCallbacks__OnConnectedToMaster
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnRoomPropertiesUpdate
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnRoomPropertiesUpdate (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, ExitGames_Client_Photon_Hashtable_o* propertiesThatChanged, const MethodInfo* method);
// 0x57e63e0

void Photon_Pun_MonoBehaviourPunCallbacks__OnRoomPropertiesUpdate
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,
               ExitGames_Client_Photon_Hashtable_o *propertiesThatChanged,MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnPlayerPropertiesUpdate
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnPlayerPropertiesUpdate (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, Photon_Realtime_Player_o* targetPlayer, ExitGames_Client_Photon_Hashtable_o* changedProps, const MethodInfo* method);
// 0x57e63f0

void Photon_Pun_MonoBehaviourPunCallbacks__OnPlayerPropertiesUpdate
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,Photon_Realtime_Player_o *targetPlayer,
               ExitGames_Client_Photon_Hashtable_o *changedProps,MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnFriendListUpdate
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnFriendListUpdate (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, System_Collections_Generic_List_FriendInfo__o* friendList, const MethodInfo* method);
// 0x57e6400

void Photon_Pun_MonoBehaviourPunCallbacks__OnFriendListUpdate
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,
               System_Collections_Generic_List_FriendInfo__o *friendList,MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnCustomAuthenticationResponse
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnCustomAuthenticationResponse (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, System_Collections_Generic_Dictionary_string__object__o* data, const MethodInfo* method);
// 0x57e6410

void Photon_Pun_MonoBehaviourPunCallbacks__OnCustomAuthenticationResponse
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,
               System_Collections_Generic_Dictionary_string__object__o *data,MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnCustomAuthenticationFailed
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnCustomAuthenticationFailed (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, System_String_o* debugMessage, const MethodInfo* method);
// 0x57e6420

void Photon_Pun_MonoBehaviourPunCallbacks__OnCustomAuthenticationFailed
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,System_String_o *debugMessage,
               MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnWebRpcResponse
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnWebRpcResponse (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, ExitGames_Client_Photon_OperationResponse_o* response, const MethodInfo* method);
// 0x57e6430

void Photon_Pun_MonoBehaviourPunCallbacks__OnWebRpcResponse
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,
               ExitGames_Client_Photon_OperationResponse_o *response,MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnLobbyStatisticsUpdate
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnLobbyStatisticsUpdate (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, System_Collections_Generic_List_TypedLobbyInfo__o* lobbyStatistics, const MethodInfo* method);
// 0x57e6440

void Photon_Pun_MonoBehaviourPunCallbacks__OnLobbyStatisticsUpdate
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,
               System_Collections_Generic_List_TypedLobbyInfo__o *lobbyStatistics,MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$OnErrorInfo
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks__OnErrorInfo (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, Photon_Realtime_ErrorInfo_o* errorInfo, const MethodInfo* method);
// 0x57e6450

void Photon_Pun_MonoBehaviourPunCallbacks__OnErrorInfo
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,Photon_Realtime_ErrorInfo_o *errorInfo,
               MethodInfo *method)

{
  return;
}


// Photon.Pun.MonoBehaviourPunCallbacks$$.ctor
// il2cpp: void Photon_Pun_MonoBehaviourPunCallbacks___ctor (Photon_Pun_MonoBehaviourPunCallbacks_o* __this, const MethodInfo* method);
// 0x57e6460

void Photon_Pun_MonoBehaviourPunCallbacks___ctor
               (Photon_Pun_MonoBehaviourPunCallbacks_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


