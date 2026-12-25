// Type: Photon.Pun.PhotonMessageInfo
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/PhotonMessageInfo.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PunClasses.cs
// --------------------------------

// Photon.Pun.PhotonMessageInfo$$.ctor
// il2cpp: void Photon_Pun_PhotonMessageInfo___ctor (Photon_Pun_PhotonMessageInfo_o __this, Photon_Realtime_Player_o* player, int32_t timestamp, Photon_Pun_PhotonView_o* view, const MethodInfo* method);
// 0x57d76b0

void Photon_Pun_PhotonMessageInfo___ctor
               (Photon_Pun_PhotonMessageInfo_o *__this,Photon_Realtime_Player_o *player,int32_t timestamp,
               Photon_Pun_PhotonView_o *view,MethodInfo *method)

{
  (__this->fields).Sender = player;
  Il2CppCodeGenWriteBarrier(&(__this->fields).Sender);
  (__this->fields).timeInt = timestamp;
  (__this->fields).photonView = view;
  Il2CppCodeGenWriteBarrier(&(__this->fields).photonView);
  return;
}


// Photon.Pun.PhotonMessageInfo$$get_timestamp
// il2cpp: double Photon_Pun_PhotonMessageInfo__get_timestamp (Photon_Pun_PhotonMessageInfo_o __this, const MethodInfo* method);
// 0x57e6470

double Photon_Pun_PhotonMessageInfo__get_timestamp(Photon_Pun_PhotonMessageInfo_o *__this,MethodInfo *method)

{
  return (double)(uint)(__this->fields).timeInt / 1000.0;
}


// Photon.Pun.PhotonMessageInfo$$get_SentServerTime
// il2cpp: double Photon_Pun_PhotonMessageInfo__get_SentServerTime (Photon_Pun_PhotonMessageInfo_o __this, const MethodInfo* method);
// 0x57e6480

double Photon_Pun_PhotonMessageInfo__get_SentServerTime
                 (Photon_Pun_PhotonMessageInfo_o *__this,MethodInfo *method)

{
  return (double)(uint)(__this->fields).timeInt / 1000.0;
}


// Photon.Pun.PhotonMessageInfo$$get_SentServerTimestamp
// il2cpp: int32_t Photon_Pun_PhotonMessageInfo__get_SentServerTimestamp (Photon_Pun_PhotonMessageInfo_o __this, const MethodInfo* method);
// 0x57e6490

int32_t Photon_Pun_PhotonMessageInfo__get_SentServerTimestamp
                  (Photon_Pun_PhotonMessageInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).timeInt;
}


// Photon.Pun.PhotonMessageInfo$$ToString
// il2cpp: System_String_o* Photon_Pun_PhotonMessageInfo__ToString (Photon_Pun_PhotonMessageInfo_o __this, const MethodInfo* method);
// 0x57e64a0

System_String_o *
Photon_Pun_PhotonMessageInfo__ToString(Photon_Pun_PhotonMessageInfo_o *__this,MethodInfo *method)

{
  Il2CppObject *arg0;
  System_String_o *pSVar1;
  double local_10;
  
  if (Il2CppMethodInitialized_07544cae == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"[PhotonMessageInfo: Sender='{1}' Senttime={0}]");
    Il2CppMethodInitialized_07544cae = '\x01';
  }
  local_10 = (double)(uint)(__this->fields).timeInt / 1000.0;
  arg0 = il2cpp_vm_Object_Box(g_data_07556748,&local_10);
  pSVar1 = System_String__Format_5302c50
                     ("[PhotonMessageInfo: Sender='{1}' Senttime={0}]",arg0,(Il2CppObject *)(__this->fields).Sender,(MethodInfo *)0x0);
  return pSVar1;
}


