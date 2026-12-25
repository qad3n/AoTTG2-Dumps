// Type: Photon.Realtime.Room
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/Room.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/Room.cs
// --------------------------------

// Photon.Realtime.Room$$get_LoadBalancingClient
// il2cpp: Photon_Realtime_LoadBalancingClient_o* Photon_Realtime_Room__get_LoadBalancingClient (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c0770

Photon_Realtime_LoadBalancingClient_o *
Photon_Realtime_Room__get_LoadBalancingClient(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields)._LoadBalancingClient_k__BackingField;
}


// Photon.Realtime.Room$$set_LoadBalancingClient
// il2cpp: void Photon_Realtime_Room__set_LoadBalancingClient (Photon_Realtime_Room_o* __this, Photon_Realtime_LoadBalancingClient_o* value, const MethodInfo* method);
// 0x57c0780

void Photon_Realtime_Room__set_LoadBalancingClient
               (Photon_Realtime_Room_o *__this,Photon_Realtime_LoadBalancingClient_o *value,MethodInfo *method
               )

{
  (__this->fields)._LoadBalancingClient_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._LoadBalancingClient_k__BackingField);
  return;
}


// Photon.Realtime.Room$$get_Name
// il2cpp: System_String_o* Photon_Realtime_Room__get_Name (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c0790

System_String_o * Photon_Realtime_Room__get_Name(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields).name;
}


// Photon.Realtime.Room$$set_Name
// il2cpp: void Photon_Realtime_Room__set_Name (Photon_Realtime_Room_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57c07a0

void Photon_Realtime_Room__set_Name(Photon_Realtime_Room_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields).name = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields).name);
  return;
}


// Photon.Realtime.Room$$get_IsOffline
// il2cpp: bool Photon_Realtime_Room__get_IsOffline (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c07b0

bool Photon_Realtime_Room__get_IsOffline(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields).isOffline;
}


// Photon.Realtime.Room$$set_IsOffline
// il2cpp: void Photon_Realtime_Room__set_IsOffline (Photon_Realtime_Room_o* __this, bool value, const MethodInfo* method);
// 0x57c07c0

void Photon_Realtime_Room__set_IsOffline(Photon_Realtime_Room_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).isOffline = value;
  return;
}


// Photon.Realtime.Room$$get_IsOpen
// il2cpp: bool Photon_Realtime_Room__get_IsOpen (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c07d0

bool Photon_Realtime_Room__get_IsOpen(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields).isOpen;
}


// Photon.Realtime.Room$$set_IsOpen
// il2cpp: void Photon_Realtime_Room__set_IsOpen (Photon_Realtime_Room_o* __this, bool value, const MethodInfo* method);
// 0x57c07e0

void Photon_Realtime_Room__set_IsOpen(Photon_Realtime_Room_o *__this,bool value,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  undefined8 in_RAX;
  ExitGames_Client_Photon_Hashtable_o *__this_01;
  Il2CppObject *v;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544b72 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_07544b72 = '\x01';
  }
  if (((__this->fields).isOpen == value) || ((__this->fields).isOffline != false)) {
label_057c087c:
    (__this->fields).isOpen = value;
    return;
  }
  __this_00 = (__this->fields)._LoadBalancingClient_k__BackingField;
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this_01,(MethodInfo *)0x0);
  uStack_28 = CONCAT17(value,(undefined7)uStack_28);
  v = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&uStack_28 + 7));
  if (__this_01 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    ExitGames_Client_Photon_Hashtable__Add(__this_01,0xfd,v,(MethodInfo *)0x0);
    if (__this_00 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom
                (__this_00,__this_01,(ExitGames_Client_Photon_Hashtable_o *)0x0,
                 (Photon_Realtime_WebFlags_o *)0x0,(MethodInfo *)0x0);
      goto label_057c087c;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.Room$$get_IsVisible
// il2cpp: bool Photon_Realtime_Room__get_IsVisible (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c0890

bool Photon_Realtime_Room__get_IsVisible(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields).isVisible;
}


// Photon.Realtime.Room$$set_IsVisible
// il2cpp: void Photon_Realtime_Room__set_IsVisible (Photon_Realtime_Room_o* __this, bool value, const MethodInfo* method);
// 0x57c08a0

void Photon_Realtime_Room__set_IsVisible(Photon_Realtime_Room_o *__this,bool value,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  undefined8 in_RAX;
  ExitGames_Client_Photon_Hashtable_o *__this_01;
  Il2CppObject *v;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544b73 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_07544b73 = '\x01';
  }
  if (((__this->fields).isVisible == value) || ((__this->fields).isOffline != false)) {
label_057c093c:
    (__this->fields).isVisible = value;
    return;
  }
  __this_00 = (__this->fields)._LoadBalancingClient_k__BackingField;
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this_01,(MethodInfo *)0x0);
  uStack_28 = CONCAT17(value,(undefined7)uStack_28);
  v = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&uStack_28 + 7));
  if (__this_01 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    ExitGames_Client_Photon_Hashtable__Add(__this_01,0xfe,v,(MethodInfo *)0x0);
    if (__this_00 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom
                (__this_00,__this_01,(ExitGames_Client_Photon_Hashtable_o *)0x0,
                 (Photon_Realtime_WebFlags_o *)0x0,(MethodInfo *)0x0);
      goto label_057c093c;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.Room$$get_MaxPlayers
// il2cpp: int32_t Photon_Realtime_Room__get_MaxPlayers (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c0950

int32_t Photon_Realtime_Room__get_MaxPlayers(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields).maxPlayers;
}


// Photon.Realtime.Room$$set_MaxPlayers
// il2cpp: void Photon_Realtime_Room__set_MaxPlayers (Photon_Realtime_Room_o* __this, int32_t value, const MethodInfo* method);
// 0x57c0960

void Photon_Realtime_Room__set_MaxPlayers(Photon_Realtime_Room_o *__this,int32_t value,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  undefined8 in_RAX;
  ExitGames_Client_Photon_Hashtable_o *__this_01;
  Il2CppObject *v;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544b74 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_07544b74 = '\x01';
  }
  if ((__this->fields).maxPlayers != value) {
    if ((__this->fields).isOffline == false) {
      __this_00 = (__this->fields)._LoadBalancingClient_k__BackingField;
      __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
      ExitGames_Client_Photon_Hashtable___ctor(__this_01,(MethodInfo *)0x0);
      uStack_28 = CONCAT17((char)value,(undefined7)uStack_28);
      v = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_28 + 7));
      if (__this_01 == (ExitGames_Client_Photon_Hashtable_o *)0x0) {
label_057c0a0d:
        ThrowNullReferenceException();
      }
      ExitGames_Client_Photon_Hashtable__Add(__this_01,0xff,v,(MethodInfo *)0x0);
      if (__this_00 == (Photon_Realtime_LoadBalancingClient_o *)0x0) goto label_057c0a0d;
      Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom
                (__this_00,__this_01,(ExitGames_Client_Photon_Hashtable_o *)0x0,
                 (Photon_Realtime_WebFlags_o *)0x0,(MethodInfo *)0x0);
    }
    (__this->fields).maxPlayers = value & 0xff;
  }
  return;
}


// Photon.Realtime.Room$$get_PlayerCount
// il2cpp: int32_t Photon_Realtime_Room__get_PlayerCount (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c0a20

int32_t Photon_Realtime_Room__get_PlayerCount(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  uint uVar1;
  
  if (Il2CppMethodInitialized_07544b75 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Count);
    Il2CppMethodInitialized_07544b75 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).players;
  if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
    return 0;
  }
  uVar1 = System_Collections_Generic_Dictionary_int__object___get_Count
                    (__this_00,
                     (MethodInfo_4A0F320 *)
                     MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Count);
  return uVar1 & 0xff;
}


// Photon.Realtime.Room$$get_Players
// il2cpp: System_Collections_Generic_Dictionary_int__Player__o* Photon_Realtime_Room__get_Players (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c0a70

System_Collections_Generic_Dictionary_int__Player__o *
Photon_Realtime_Room__get_Players(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields).players;
}


// Photon.Realtime.Room$$set_Players
// il2cpp: void Photon_Realtime_Room__set_Players (Photon_Realtime_Room_o* __this, System_Collections_Generic_Dictionary_int__Player__o* value, const MethodInfo* method);
// 0x57c0a80

void Photon_Realtime_Room__set_Players
               (Photon_Realtime_Room_o *__this,System_Collections_Generic_Dictionary_int__Player__o *value,
               MethodInfo *method)

{
  (__this->fields).players = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields).players);
  return;
}


// Photon.Realtime.Room$$get_ExpectedUsers
// il2cpp: System_String_array* Photon_Realtime_Room__get_ExpectedUsers (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c0a90

System_String_array *
Photon_Realtime_Room__get_ExpectedUsers(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields).expectedUsers;
}


// Photon.Realtime.Room$$get_PlayerTtl
// il2cpp: int32_t Photon_Realtime_Room__get_PlayerTtl (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c0aa0

int32_t Photon_Realtime_Room__get_PlayerTtl(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields).playerTtl;
}


// Photon.Realtime.Room$$set_PlayerTtl
// il2cpp: void Photon_Realtime_Room__set_PlayerTtl (Photon_Realtime_Room_o* __this, int32_t value, const MethodInfo* method);
// 0x57c0ab0

void Photon_Realtime_Room__set_PlayerTtl(Photon_Realtime_Room_o *__this,int32_t value,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  Il2CppObject *value_00;
  int32_t iStack_1c;
  
  if (((__this->fields).playerTtl != value) && ((__this->fields).isOffline == false)) {
    __this_00 = (__this->fields)._LoadBalancingClient_k__BackingField;
    iStack_1c = value;
    value_00 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_1c);
    if (__this_00 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      ThrowNullReferenceException();
    }
    Photon_Realtime_LoadBalancingClient__OpSetPropertyOfRoom(__this_00,0xf6,value_00,(MethodInfo *)0x0);
  }
  (__this->fields).playerTtl = value;
  return;
}


// Photon.Realtime.Room$$get_EmptyRoomTtl
// il2cpp: int32_t Photon_Realtime_Room__get_EmptyRoomTtl (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c0b10

int32_t Photon_Realtime_Room__get_EmptyRoomTtl(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields).emptyRoomTtl;
}


// Photon.Realtime.Room$$set_EmptyRoomTtl
// il2cpp: void Photon_Realtime_Room__set_EmptyRoomTtl (Photon_Realtime_Room_o* __this, int32_t value, const MethodInfo* method);
// 0x57c0b20

void Photon_Realtime_Room__set_EmptyRoomTtl(Photon_Realtime_Room_o *__this,int32_t value,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  Il2CppObject *value_00;
  int32_t iStack_1c;
  
  if (((__this->fields).emptyRoomTtl != value) && ((__this->fields).isOffline == false)) {
    __this_00 = (__this->fields)._LoadBalancingClient_k__BackingField;
    iStack_1c = value;
    value_00 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_1c);
    if (__this_00 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      ThrowNullReferenceException();
    }
    Photon_Realtime_LoadBalancingClient__OpSetPropertyOfRoom(__this_00,0xf5,value_00,(MethodInfo *)0x0);
  }
  (__this->fields).emptyRoomTtl = value;
  return;
}


// Photon.Realtime.Room$$get_MasterClientId
// il2cpp: int32_t Photon_Realtime_Room__get_MasterClientId (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c0b80

int32_t Photon_Realtime_Room__get_MasterClientId(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields).masterClientId;
}


// Photon.Realtime.Room$$get_PropertiesListedInLobby
// il2cpp: System_String_array* Photon_Realtime_Room__get_PropertiesListedInLobby (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c0b90

System_String_array *
Photon_Realtime_Room__get_PropertiesListedInLobby(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields).propertiesListedInLobby;
}


// Photon.Realtime.Room$$set_PropertiesListedInLobby
// il2cpp: void Photon_Realtime_Room__set_PropertiesListedInLobby (Photon_Realtime_Room_o* __this, System_String_array* value, const MethodInfo* method);
// 0x57c0ba0

void Photon_Realtime_Room__set_PropertiesListedInLobby
               (Photon_Realtime_Room_o *__this,System_String_array *value,MethodInfo *method)

{
  (__this->fields).propertiesListedInLobby = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields).propertiesListedInLobby);
  return;
}


// Photon.Realtime.Room$$get_AutoCleanUp
// il2cpp: bool Photon_Realtime_Room__get_AutoCleanUp (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c0bb0

bool Photon_Realtime_Room__get_AutoCleanUp(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields).autoCleanUp;
}


// Photon.Realtime.Room$$get_BroadcastPropertiesChangeToAll
// il2cpp: bool Photon_Realtime_Room__get_BroadcastPropertiesChangeToAll (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c0bc0

bool Photon_Realtime_Room__get_BroadcastPropertiesChangeToAll
               (Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields)._BroadcastPropertiesChangeToAll_k__BackingField;
}


// Photon.Realtime.Room$$set_BroadcastPropertiesChangeToAll
// il2cpp: void Photon_Realtime_Room__set_BroadcastPropertiesChangeToAll (Photon_Realtime_Room_o* __this, bool value, const MethodInfo* method);
// 0x57c0bd0

void Photon_Realtime_Room__set_BroadcastPropertiesChangeToAll
               (Photon_Realtime_Room_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._BroadcastPropertiesChangeToAll_k__BackingField = value;
  return;
}


// Photon.Realtime.Room$$get_SuppressRoomEvents
// il2cpp: bool Photon_Realtime_Room__get_SuppressRoomEvents (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c0be0

bool Photon_Realtime_Room__get_SuppressRoomEvents(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields)._SuppressRoomEvents_k__BackingField;
}


// Photon.Realtime.Room$$set_SuppressRoomEvents
// il2cpp: void Photon_Realtime_Room__set_SuppressRoomEvents (Photon_Realtime_Room_o* __this, bool value, const MethodInfo* method);
// 0x57c0bf0

void Photon_Realtime_Room__set_SuppressRoomEvents
               (Photon_Realtime_Room_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._SuppressRoomEvents_k__BackingField = value;
  return;
}


// Photon.Realtime.Room$$get_SuppressPlayerInfo
// il2cpp: bool Photon_Realtime_Room__get_SuppressPlayerInfo (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c0c00

bool Photon_Realtime_Room__get_SuppressPlayerInfo(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields)._SuppressPlayerInfo_k__BackingField;
}


// Photon.Realtime.Room$$set_SuppressPlayerInfo
// il2cpp: void Photon_Realtime_Room__set_SuppressPlayerInfo (Photon_Realtime_Room_o* __this, bool value, const MethodInfo* method);
// 0x57c0c10

void Photon_Realtime_Room__set_SuppressPlayerInfo
               (Photon_Realtime_Room_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._SuppressPlayerInfo_k__BackingField = value;
  return;
}


// Photon.Realtime.Room$$get_PublishUserId
// il2cpp: bool Photon_Realtime_Room__get_PublishUserId (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c0c20

bool Photon_Realtime_Room__get_PublishUserId(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields)._PublishUserId_k__BackingField;
}


// Photon.Realtime.Room$$set_PublishUserId
// il2cpp: void Photon_Realtime_Room__set_PublishUserId (Photon_Realtime_Room_o* __this, bool value, const MethodInfo* method);
// 0x57c0c30

void Photon_Realtime_Room__set_PublishUserId(Photon_Realtime_Room_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._PublishUserId_k__BackingField = value;
  return;
}


// Photon.Realtime.Room$$get_DeleteNullProperties
// il2cpp: bool Photon_Realtime_Room__get_DeleteNullProperties (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c0c40

bool Photon_Realtime_Room__get_DeleteNullProperties(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  return (__this->fields)._DeleteNullProperties_k__BackingField;
}


// Photon.Realtime.Room$$set_DeleteNullProperties
// il2cpp: void Photon_Realtime_Room__set_DeleteNullProperties (Photon_Realtime_Room_o* __this, bool value, const MethodInfo* method);
// 0x57c0c50

void Photon_Realtime_Room__set_DeleteNullProperties
               (Photon_Realtime_Room_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._DeleteNullProperties_k__BackingField = value;
  return;
}


// Photon.Realtime.Room$$.ctor
// il2cpp: void Photon_Realtime_Room___ctor (Photon_Realtime_Room_o* __this, System_String_o* roomName, Photon_Realtime_RoomOptions_o* options, bool isOffline, const MethodInfo* method);
// 0x57c0c60

void Photon_Realtime_Room___ctor
               (Photon_Realtime_Room_o *__this,System_String_o *roomName,
               Photon_Realtime_RoomOptions_o *options,bool isOffline,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__Player__o *__this_00;
  undefined3 in_register_00000009;
  undefined4 uVar1;
  undefined4 in_register_0000000c;
  
  uVar1 = CONCAT31(in_register_00000009,isOffline);
  if (Il2CppMethodInitialized_07544b76 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Player_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Dictionary_int_Player);
    Il2CppMethodInitialized_07544b76 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_int_Player);
  System_Collections_Generic_Dictionary_int__object____ctor
            ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,
             (MethodInfo_4A0EB10 *)MethodInfo_System_Collections_Generic_Dictionary_int_Player_ctor);
  (__this->fields).players = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).players);
  if (options == (Photon_Realtime_RoomOptions_o *)0x0) {
    Photon_Realtime_RoomInfo___ctor
              ((Photon_Realtime_RoomInfo_o *)__this,roomName,(ExitGames_Client_Photon_Hashtable_o *)0x0,
               (MethodInfo *)CONCAT44(in_register_0000000c,uVar1));
  }
  else {
    Photon_Realtime_RoomInfo___ctor
              ((Photon_Realtime_RoomInfo_o *)__this,roomName,(options->fields).CustomRoomProperties,
               (MethodInfo *)CONCAT44(in_register_0000000c,uVar1));
    (__this->fields).isVisible = (options->fields).isVisible;
    (__this->fields).isOpen = (options->fields).isOpen;
    (__this->fields).maxPlayers = (options->fields).MaxPlayers;
    (__this->fields).propertiesListedInLobby = (options->fields).CustomRoomPropertiesForLobby;
    Il2CppCodeGenWriteBarrier(&(__this->fields).propertiesListedInLobby);
  }
  (__this->fields).isOffline = isOffline;
  return;
}


// Photon.Realtime.Room$$InternalCacheRoomFlags
// il2cpp: void Photon_Realtime_Room__InternalCacheRoomFlags (Photon_Realtime_Room_o* __this, int32_t roomFlags, const MethodInfo* method);
// 0x57c0de0

void Photon_Realtime_Room__InternalCacheRoomFlags
               (Photon_Realtime_Room_o *__this,int32_t roomFlags,MethodInfo *method)

{
  byte bVar1;
  
  bVar1 = (byte)roomFlags;
  (__this->fields)._BroadcastPropertiesChangeToAll_k__BackingField = (bool)(bVar1 >> 5 & 1);
  (__this->fields)._SuppressRoomEvents_k__BackingField = (bool)(bVar1 >> 2 & 1);
  (__this->fields)._SuppressPlayerInfo_k__BackingField = (bool)(bVar1 >> 6 & 1);
  (__this->fields)._PublishUserId_k__BackingField = (bool)(bVar1 >> 3 & 1);
  (__this->fields)._DeleteNullProperties_k__BackingField = (bool)(bVar1 >> 4 & 1);
  (__this->fields).autoCleanUp = (bool)(bVar1 >> 1 & 1);
  return;
}


// Photon.Realtime.Room$$InternalCacheProperties
// il2cpp: void Photon_Realtime_Room__InternalCacheProperties (Photon_Realtime_Room_o* __this, ExitGames_Client_Photon_Hashtable_o* propertiesToCache, const MethodInfo* method);
// 0x57c0e20

void Photon_Realtime_Room__InternalCacheProperties
               (Photon_Realtime_Room_o *__this,ExitGames_Client_Photon_Hashtable_o *propertiesToCache,
               MethodInfo *method)

{
  int iVar1;
  int iVar2;
  Photon_Realtime_LoadBalancingClient_o *pPVar3;
  Photon_Realtime_InRoomCallbacksContainer_o *__this_00;
  Photon_Realtime_Player_o *newMasterClient;
  
  iVar1 = (__this->fields).masterClientId;
  Photon_Realtime_RoomInfo__InternalCacheProperties
            ((Photon_Realtime_RoomInfo_o *)__this,propertiesToCache,method);
  if ((iVar1 == 0) || (iVar2 = (__this->fields).masterClientId, iVar2 == iVar1)) {
    return;
  }
  pPVar3 = (__this->fields)._LoadBalancingClient_k__BackingField;
  if (pPVar3 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    __this_00 = (pPVar3->fields).InRoomCallbackTargets;
    newMasterClient =
         (*(__this->klass->vtable)._10_GetPlayer.methodPtr)
                   (__this,iVar2,false,(__this->klass->vtable)._10_GetPlayer.method);
    if (__this_00 != (Photon_Realtime_InRoomCallbacksContainer_o *)0x0) {
      Photon_Realtime_InRoomCallbacksContainer__OnMasterClientSwitched
                (__this_00,newMasterClient,(MethodInfo *)0x0);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.Room$$SetCustomProperties
// il2cpp: bool Photon_Realtime_Room__SetCustomProperties (Photon_Realtime_Room_o* __this, ExitGames_Client_Photon_Hashtable_o* propertiesToSet, ExitGames_Client_Photon_Hashtable_o* expectedProperties, Photon_Realtime_WebFlags_o* webFlags, const MethodInfo* method);
// 0x57c1340

bool Photon_Realtime_Room__SetCustomProperties
               (Photon_Realtime_Room_o *__this,ExitGames_Client_Photon_Hashtable_o *propertiesToSet,
               ExitGames_Client_Photon_Hashtable_o *expectedProperties,Photon_Realtime_WebFlags_o *webFlags,
               MethodInfo *method)

{
  ExitGames_Client_Photon_Hashtable_o *target;
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  Photon_Realtime_InRoomCallbacksContainer_o *__this_00;
  bool bVar2;
  int32_t iVar3;
  ExitGames_Client_Photon_Hashtable_o *gameProperties;
  
  if (Il2CppMethodInitialized_07544b77 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    Il2CppMethodInitialized_07544b77 = '\x01';
  }
  if ((propertiesToSet == (ExitGames_Client_Photon_Hashtable_o *)0x0) ||
     (iVar3 = System_Collections_Generic_Dictionary_object__object___get_Count
                        ((System_Collections_Generic_Dictionary_object__object__o *)propertiesToSet,
                         (MethodInfo_4AAD0E0 *)
                         MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count), iVar3 == 0
     )) {
    return false;
  }
  if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
  }
  gameProperties = Photon_Realtime_Extensions__StripToStringKeys_56a9d60(propertiesToSet,(MethodInfo *)0x0);
  if ((__this->fields).isOffline == false) {
    pPVar1 = (__this->fields)._LoadBalancingClient_k__BackingField;
    if (pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      bVar2 = Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom
                        (pPVar1,gameProperties,expectedProperties,webFlags,(MethodInfo *)0x0);
      return bVar2;
    }
  }
  else if (gameProperties != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    iVar3 = System_Collections_Generic_Dictionary_object__object___get_Count
                      ((System_Collections_Generic_Dictionary_object__object__o *)gameProperties,
                       (MethodInfo_4AAD0E0 *)
                       MethodInfo_System_Collections_Generic_Dictionary_object_object_get_Count);
    if (iVar3 == 0) {
      return false;
    }
    target = (__this->fields).customProperties;
    if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
    }
    Photon_Realtime_Extensions__Merge
              ((System_Collections_IDictionary_o *)target,(System_Collections_IDictionary_o *)gameProperties,
               (MethodInfo *)0x0);
    Photon_Realtime_Extensions__StripKeysWithNullValues_56aa580
              ((__this->fields).customProperties,(MethodInfo *)0x0);
    pPVar1 = (__this->fields)._LoadBalancingClient_k__BackingField;
    if ((pPVar1 != (Photon_Realtime_LoadBalancingClient_o *)0x0) &&
       (__this_00 = (pPVar1->fields).InRoomCallbackTargets,
       __this_00 != (Photon_Realtime_InRoomCallbacksContainer_o *)0x0)) {
      Photon_Realtime_InRoomCallbacksContainer__OnRoomPropertiesUpdate
                (__this_00,propertiesToSet,(MethodInfo *)0x0);
      return true;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.Room$$SetPropertiesListedInLobby
// il2cpp: bool Photon_Realtime_Room__SetPropertiesListedInLobby (Photon_Realtime_Room_o* __this, System_String_array* lobbyProps, const MethodInfo* method);
// 0x57c1490

bool Photon_Realtime_Room__SetPropertiesListedInLobby
               (Photon_Realtime_Room_o *__this,System_String_array *lobbyProps,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  bool bVar1;
  ExitGames_Client_Photon_Hashtable_o *__this_01;
  
  if (Il2CppMethodInitialized_07544b78 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_07544b78 = '\x01';
  }
  if ((__this->fields).isOffline != false) {
    return false;
  }
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this_01,(MethodInfo *)0x0);
  if (__this_01 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    ExitGames_Client_Photon_Hashtable__set_Item_564ebe0(__this_01,0xfa,&lobbyProps->obj,(MethodInfo *)0x0);
    __this_00 = (__this->fields)._LoadBalancingClient_k__BackingField;
    if (__this_00 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      bVar1 = Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom
                        (__this_00,__this_01,(ExitGames_Client_Photon_Hashtable_o *)0x0,
                         (Photon_Realtime_WebFlags_o *)0x0,(MethodInfo *)0x0);
      return bVar1;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.Room$$RemovePlayer
// il2cpp: void Photon_Realtime_Room__RemovePlayer (Photon_Realtime_Room_o* __this, Photon_Realtime_Player_o* player, const MethodInfo* method);
// 0x57c1520

void Photon_Realtime_Room__RemovePlayer
               (Photon_Realtime_Room_o *__this,Photon_Realtime_Player_o *player,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  
  if (Il2CppMethodInitialized_07544b79 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Player_Remove);
    Il2CppMethodInitialized_07544b79 = '\x01';
  }
  if ((player == (Photon_Realtime_Player_o *)0x0) ||
     (__this_00 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).players,
     __this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0)) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Dictionary_int__object___Remove
            (__this_00,(player->fields).actorNumber,
             (MethodInfo_4A10DC0 *)MethodInfo_System_Collections_Generic_Dictionary_int_Player_Remove);
  (player->fields)._RoomReference_k__BackingField = (Photon_Realtime_Room_o *)0x0;
  Il2CppCodeGenWriteBarrier(&(player->fields)._RoomReference_k__BackingField);
  return;
}


// Photon.Realtime.Room$$RemovePlayer
// il2cpp: void Photon_Realtime_Room__RemovePlayer (Photon_Realtime_Room_o* __this, int32_t id, const MethodInfo* method);
// 0x57c1590

void Photon_Realtime_Room__RemovePlayer_56c1590(Photon_Realtime_Room_o *__this,int32_t id,MethodInfo *method)

{
  Photon_Realtime_Player_o *pPVar1;
  
  pPVar1 = (*(__this->klass->vtable)._10_GetPlayer.methodPtr)
                     (__this,id,false,(__this->klass->vtable)._10_GetPlayer.method);
  (*(__this->klass->vtable)._6_RemovePlayer.methodPtr)
            (__this,pPVar1,(__this->klass->vtable)._6_RemovePlayer.method);
  return;
}


// Photon.Realtime.Room$$SetMasterClient
// il2cpp: bool Photon_Realtime_Room__SetMasterClient (Photon_Realtime_Room_o* __this, Photon_Realtime_Player_o* masterClientPlayer, const MethodInfo* method);
// 0x57c15d0

bool Photon_Realtime_Room__SetMasterClient
               (Photon_Realtime_Room_o *__this,Photon_Realtime_Player_o *masterClientPlayer,MethodInfo *method
               )

{
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  bool bVar1;
  ExitGames_Client_Photon_Hashtable_o *__this_01;
  Il2CppObject *pIVar2;
  ExitGames_Client_Photon_Hashtable_o *__this_02;
  int32_t local_30;
  int32_t local_2c;
  
  if (Il2CppMethodInitialized_07544b7a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_07544b7a = '\x01';
  }
  if ((__this->fields).isOffline != false) {
    return false;
  }
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor(__this_01,(MethodInfo *)0x0);
  if (masterClientPlayer != (Photon_Realtime_Player_o *)0x0) {
    local_2c = (masterClientPlayer->fields).actorNumber;
    pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
    if (__this_01 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
      ExitGames_Client_Photon_Hashtable__Add(__this_01,0xf8,pIVar2,(MethodInfo *)0x0);
      __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
      ExitGames_Client_Photon_Hashtable___ctor(__this_02,(MethodInfo *)0x0);
      local_30 = (__this->fields).masterClientId;
      pIVar2 = il2cpp_vm_Object_Box(g_data_07556710,&local_30);
      if (__this_02 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
        ExitGames_Client_Photon_Hashtable__Add(__this_02,0xf8,pIVar2,(MethodInfo *)0x0);
        __this_00 = (__this->fields)._LoadBalancingClient_k__BackingField;
        if (__this_00 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
          bVar1 = Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom
                            (__this_00,__this_01,__this_02,(Photon_Realtime_WebFlags_o *)0x0,(MethodInfo *)0x0
                            );
          return bVar1;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Realtime.Room$$AddPlayer
// il2cpp: bool Photon_Realtime_Room__AddPlayer (Photon_Realtime_Room_o* __this, Photon_Realtime_Player_o* player, const MethodInfo* method);
// 0x57c16e0

bool Photon_Realtime_Room__AddPlayer
               (Photon_Realtime_Room_o *__this,Photon_Realtime_Player_o *player,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  bool bVar1;
  
  if (Il2CppMethodInitialized_07544b7b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Player_ContainsKey);
    Il2CppMethodInitialized_07544b7b = '\x01';
  }
  if ((player == (Photon_Realtime_Player_o *)0x0) ||
     (__this_00 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).players,
     __this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0)) {
    ThrowNullReferenceException();
  }
  bVar1 = System_Collections_Generic_Dictionary_int__object___ContainsKey
                    (__this_00,(player->fields).actorNumber,
                     (MethodInfo_4A0F950 *)
                     MethodInfo_System_Collections_Generic_Dictionary_int_Player_ContainsKey);
  if (!bVar1) {
    (*(__this->klass->vtable)._9_StorePlayer.methodPtr)
              (__this,player,(__this->klass->vtable)._9_StorePlayer.method);
  }
  return !bVar1;
}


// Photon.Realtime.Room$$StorePlayer
// il2cpp: Photon_Realtime_Player_o* Photon_Realtime_Room__StorePlayer (Photon_Realtime_Room_o* __this, Photon_Realtime_Player_o* player, const MethodInfo* method);
// 0x57c1760

Photon_Realtime_Player_o *
Photon_Realtime_Room__StorePlayer
          (Photon_Realtime_Room_o *__this,Photon_Realtime_Player_o *player,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  
  if (Il2CppMethodInitialized_07544b7c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Player_set_Item);
    Il2CppMethodInitialized_07544b7c = '\x01';
  }
  if ((player == (Photon_Realtime_Player_o *)0x0) ||
     (__this_00 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).players,
     __this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0)) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Dictionary_int__object___set_Item
            (__this_00,(player->fields).actorNumber,(Il2CppObject *)player,
             (MethodInfo_4A0F720 *)MethodInfo_System_Collections_Generic_Dictionary_int_Player_set_Item);
  (player->fields)._RoomReference_k__BackingField = __this;
  Il2CppCodeGenWriteBarrier(&(player->fields)._RoomReference_k__BackingField);
  return player;
}


// Photon.Realtime.Room$$GetPlayer
// il2cpp: Photon_Realtime_Player_o* Photon_Realtime_Room__GetPlayer (Photon_Realtime_Room_o* __this, int32_t id, bool findMaster, const MethodInfo* method);
// 0x57c17d0

Photon_Realtime_Player_o *
Photon_Realtime_Room__GetPlayer(Photon_Realtime_Room_o *__this,int32_t id,bool findMaster,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  Photon_Realtime_Player_o *pPStack_20;
  
  if (Il2CppMethodInitialized_07544b7d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_int_Player_TryGetValue);
    Il2CppMethodInitialized_07544b7d = '\x01';
  }
  if ((id == 0) && (findMaster)) {
    id = (__this->fields).masterClientId;
  }
  pPStack_20 = (Photon_Realtime_Player_o *)0x0;
  __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).players;
  if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Dictionary_int__object___TryGetValue
            (__this_00,id,(Il2CppObject **)&pPStack_20,
             (MethodInfo_4A114B0 *)MethodInfo_System_Collections_Generic_Dictionary_int_Player_TryGetValue);
  return pPStack_20;
}


// Photon.Realtime.Room$$ClearExpectedUsers
// il2cpp: bool Photon_Realtime_Room__ClearExpectedUsers (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c1850

bool Photon_Realtime_Room__ClearExpectedUsers(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_String_array *pSVar2;
  MethodInfo *in_RCX;
  
  if (Il2CppMethodInitialized_07544b7e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_string_array);
    Il2CppMethodInitialized_07544b7e = '\x01';
  }
  pSVar2 = (__this->fields).expectedUsers;
  if ((pSVar2 == (System_String_array *)0x0) || (pSVar2->max_length == 0)) {
    return false;
  }
  pSVar2 = (System_String_array *)SZArrayNew(TypeInfo_string_array,0);
  bVar1 = Photon_Realtime_Room__SetExpectedUsers_56c18b0(__this,pSVar2,(__this->fields).expectedUsers,in_RCX);
  return bVar1;
}


// Photon.Realtime.Room$$SetExpectedUsers
// il2cpp: bool Photon_Realtime_Room__SetExpectedUsers (Photon_Realtime_Room_o* __this, System_String_array* newExpectedUsers, const MethodInfo* method);
// 0x57c19a0

bool Photon_Realtime_Room__SetExpectedUsers
               (Photon_Realtime_Room_o *__this,System_String_array *newExpectedUsers,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *pPVar1;
  bool bVar2;
  MethodInfo *in_RCX;
  
  if (Il2CppMethodInitialized_07544b7f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"newExpectedUsers array is null or empty, call Room.ClearExpectedUsers() instead if this is what you want.");
    Il2CppMethodInitialized_07544b7f = '\x01';
  }
  if ((newExpectedUsers != (System_String_array *)0x0) && (newExpectedUsers->max_length != 0)) {
    bVar2 = Photon_Realtime_Room__SetExpectedUsers_56c18b0
                      (__this,newExpectedUsers,(__this->fields).expectedUsers,in_RCX);
    return bVar2;
  }
  pPVar1 = (__this->fields)._LoadBalancingClient_k__BackingField;
  if (pPVar1 == (Photon_Realtime_LoadBalancingClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  (*(pPVar1->klass->vtable)._14_DebugReturn.methodPtr)
            (pPVar1,1,"newExpectedUsers array is null or empty, call Room.ClearExpectedUsers() instead if this is what you want.",(pPVar1->klass->vtable)._14_DebugReturn.method);
  return false;
}


// Photon.Realtime.Room$$SetExpectedUsers
// il2cpp: bool Photon_Realtime_Room__SetExpectedUsers (Photon_Realtime_Room_o* __this, System_String_array* newExpectedUsers, System_String_array* oldExpectedUsers, const MethodInfo* method);
// 0x57c18b0

bool Photon_Realtime_Room__SetExpectedUsers_56c18b0
               (Photon_Realtime_Room_o *__this,System_String_array *newExpectedUsers,
               System_String_array *oldExpectedUsers,MethodInfo *method)

{
  Photon_Realtime_LoadBalancingClient_o *__this_00;
  bool bVar1;
  ExitGames_Client_Photon_Hashtable_o *__this_01;
  ExitGames_Client_Photon_Hashtable_o *__this_02;
  
  if (Il2CppMethodInitialized_07544b80 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Hashtable);
    Il2CppMethodInitialized_07544b80 = '\x01';
  }
  if ((__this->fields).isOffline != false) {
    return false;
  }
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
  ExitGames_Client_Photon_Hashtable___ctor_564ea40(__this_01,1,(MethodInfo *)0x0);
  if (__this_01 != (ExitGames_Client_Photon_Hashtable_o *)0x0) {
    __this_02 = (ExitGames_Client_Photon_Hashtable_o *)0x0;
    ExitGames_Client_Photon_Hashtable__Add(__this_01,0xf7,&newExpectedUsers->obj,(MethodInfo *)0x0);
    if (oldExpectedUsers != (System_String_array *)0x0) {
      __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Hashtable);
      ExitGames_Client_Photon_Hashtable___ctor_564ea40(__this_02,1,(MethodInfo *)0x0);
      if (__this_02 == (ExitGames_Client_Photon_Hashtable_o *)0x0) goto label_057c1993;
      ExitGames_Client_Photon_Hashtable__Add(__this_02,0xf7,&oldExpectedUsers->obj,(MethodInfo *)0x0);
    }
    __this_00 = (__this->fields)._LoadBalancingClient_k__BackingField;
    if (__this_00 != (Photon_Realtime_LoadBalancingClient_o *)0x0) {
      bVar1 = Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom
                        (__this_00,__this_01,__this_02,(Photon_Realtime_WebFlags_o *)0x0,(MethodInfo *)0x0);
      return bVar1;
    }
  }
label_057c1993:
  ThrowNullReferenceException();
}


// Photon.Realtime.Room$$ToString
// il2cpp: System_String_o* Photon_Realtime_Room__ToString (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c1a20
// asm: 9 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c1b08: jmp 0x57c1b35
// asm:   0x57c1b0a: lea rcx, [rip + 0x1b3b7ff]  ; "visible"
// asm:   0x57c1b11: mov r15, qword ptr [rax]
// asm:   0x57c1b14: mov rbx, qword ptr [rcx]
// asm:   0x57c1b17: test rbx, rbx
// asm:   0x57c1b6c: jmp 0x57c1b96
// asm:   0x57c1b6e: lea rax, [rip + 0x1b37713]  ; "open"
// asm:   0x57c1b75: mov rbx, qword ptr [rax]
// asm:   0x57c1b78: test rbx, rbx

System_String_o * Photon_Realtime_Room__ToString(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  System_String_o *format;
  System_Object_array *args;
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  System_String_o *pSVar3;
  uint uStack_30;
  int32_t iStack_2c;
  
  if (Il2CppMethodInitialized_07544b81 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"hidden");
    il2cpp_codegen_initialize_runtime_metadata(&"open");
    il2cpp_codegen_initialize_runtime_metadata(&"closed");
    il2cpp_codegen_initialize_runtime_metadata(&"visible");
    il2cpp_codegen_initialize_runtime_metadata(&"Room: '{0}' {1},{2} {4}/{3} players.");
    Il2CppMethodInitialized_07544b81 = '\x01';
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,5);
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar3 = (__this->fields).name;
  if ((pSVar3 != (System_String_o *)0x0) &&
     (pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
     pIVar1 == (Il2CppObject *)0x0)) {
label_057c1cb9:
    pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = (Il2CppObject *)pSVar3;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    format = "Room: '{0}' {1},{2} {4}/{3} players.";
    pSVar3 = "visible";
    if ((__this->fields).isVisible == false) {
      pSVar3 = "hidden";
    }
    if ((pSVar3 != (System_String_o *)0x0) &&
       (pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
       pIVar1 == (Il2CppObject *)0x0)) goto label_057c1cb9;
    if ((args->max_length & 0xfffffffe) != 0) {
      args->m_Items[1] = (Il2CppObject *)pSVar3;
      Il2CppCodeGenWriteBarrier(args->m_Items + 1);
      pSVar3 = "open";
      if ((__this->fields).isOpen == false) {
        pSVar3 = "closed";
      }
      if ((pSVar3 != (System_String_o *)0x0) &&
         (pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
         pIVar1 == (Il2CppObject *)0x0)) goto label_057c1cb9;
      if (2 < (uint)args->max_length) {
        args->m_Items[2] = (Il2CppObject *)pSVar3;
        Il2CppCodeGenWriteBarrier(args->m_Items + 2);
        iStack_2c = (__this->fields).maxPlayers;
        pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_2c);
        if ((pIVar1 != (Il2CppObject *)0x0) &&
           (pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class),
           pIVar2 == (Il2CppObject *)0x0)) goto label_057c1cb9;
        if ((args->max_length & 0xfffffffc) != 0) {
          args->m_Items[3] = pIVar1;
          Il2CppCodeGenWriteBarrier(args->m_Items + 3);
          if (Il2CppMethodInitialized_07544b75 == '\0') {
            il2cpp_codegen_initialize_runtime_metadata
                      (&MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Count);
            Il2CppMethodInitialized_07544b75 = '\x01';
          }
          __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).players;
          if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
            uStack_30 = 0;
          }
          else {
            uStack_30 = System_Collections_Generic_Dictionary_int__object___get_Count
                                  (__this_00,
                                   (MethodInfo_4A0F320 *)
                                   MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Count);
            uStack_30 = uStack_30 & 0xff;
          }
          pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_30);
          if ((pIVar1 != (Il2CppObject *)0x0) &&
             (pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class),
             pIVar2 == (Il2CppObject *)0x0)) goto label_057c1cb9;
          if (4 < (uint)args->max_length) {
            args->m_Items[4] = pIVar1;
            Il2CppCodeGenWriteBarrier(args->m_Items + 4);
            pSVar3 = System_String__Format_5302cf0(format,args,(MethodInfo *)0x0);
            return pSVar3;
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Realtime.Room$$ToStringFull
// il2cpp: System_String_o* Photon_Realtime_Room__ToStringFull (Photon_Realtime_Room_o* __this, const MethodInfo* method);
// 0x57c1cd0
// asm: 9 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57c1dc4: jmp 0x57c1df1
// asm:   0x57c1dc6: lea rcx, [rip + 0x1b3b543]  ; "visible"
// asm:   0x57c1dcd: mov r15, qword ptr [rax]
// asm:   0x57c1dd0: mov rbx, qword ptr [rcx]
// asm:   0x57c1dd3: test rbx, rbx
// asm:   0x57c1e28: jmp 0x57c1e52
// asm:   0x57c1e2a: lea rax, [rip + 0x1b37457]  ; "open"
// asm:   0x57c1e31: mov rbx, qword ptr [rax]
// asm:   0x57c1e34: test rbx, rbx

System_String_o * Photon_Realtime_Room__ToStringFull(Photon_Realtime_Room_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  ExitGames_Client_Photon_Hashtable_o *origin;
  System_String_o *format;
  System_Object_array *args;
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  System_String_o *pSVar3;
  uint local_30;
  int32_t local_2c;
  
  if (Il2CppMethodInitialized_07544b82 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_Extensions);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"hidden");
    il2cpp_codegen_initialize_runtime_metadata(&"Room: '{0}' {1},{2} {4}/{3} players.\ncustomProps: {5}");
    il2cpp_codegen_initialize_runtime_metadata(&"open");
    il2cpp_codegen_initialize_runtime_metadata(&"closed");
    il2cpp_codegen_initialize_runtime_metadata(&"visible");
    Il2CppMethodInitialized_07544b82 = '\x01';
  }
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,6);
  if (args == (System_Object_array *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar3 = (__this->fields).name;
  if ((pSVar3 != (System_String_o *)0x0) &&
     (pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
     pIVar1 == (Il2CppObject *)0x0)) {
label_057c1fda:
    pIVar1 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar1,(MethodInfo *)0x0);
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = (Il2CppObject *)pSVar3;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    format = "Room: '{0}' {1},{2} {4}/{3} players.\ncustomProps: {5}";
    pSVar3 = "visible";
    if ((__this->fields).isVisible == false) {
      pSVar3 = "hidden";
    }
    if ((pSVar3 != (System_String_o *)0x0) &&
       (pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
       pIVar1 == (Il2CppObject *)0x0)) goto label_057c1fda;
    if ((args->max_length & 0xfffffffe) != 0) {
      args->m_Items[1] = (Il2CppObject *)pSVar3;
      Il2CppCodeGenWriteBarrier(args->m_Items + 1);
      pSVar3 = "open";
      if ((__this->fields).isOpen == false) {
        pSVar3 = "closed";
      }
      if ((pSVar3 != (System_String_o *)0x0) &&
         (pIVar1 = il2cpp_vm_Object_IsInst((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
         pIVar1 == (Il2CppObject *)0x0)) goto label_057c1fda;
      if (2 < (uint)args->max_length) {
        args->m_Items[2] = (Il2CppObject *)pSVar3;
        Il2CppCodeGenWriteBarrier(args->m_Items + 2);
        local_2c = (__this->fields).maxPlayers;
        pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
        if ((pIVar1 != (Il2CppObject *)0x0) &&
           (pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class),
           pIVar2 == (Il2CppObject *)0x0)) goto label_057c1fda;
        if ((args->max_length & 0xfffffffc) != 0) {
          args->m_Items[3] = pIVar1;
          Il2CppCodeGenWriteBarrier(args->m_Items + 3);
          if (Il2CppMethodInitialized_07544b75 == '\0') {
            il2cpp_codegen_initialize_runtime_metadata
                      (&MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Count);
            Il2CppMethodInitialized_07544b75 = '\x01';
          }
          __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)(__this->fields).players;
          if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
            local_30 = 0;
          }
          else {
            local_30 = System_Collections_Generic_Dictionary_int__object___get_Count
                                 (__this_00,
                                  (MethodInfo_4A0F320 *)
                                  MethodInfo_System_Collections_Generic_Dictionary_int_Player_get_Count);
            local_30 = local_30 & 0xff;
          }
          pIVar1 = il2cpp_vm_Object_Box(g_data_07556710,&local_30);
          if ((pIVar1 != (Il2CppObject *)0x0) &&
             (pIVar2 = il2cpp_vm_Object_IsInst(pIVar1,(((args->obj).klass)->_1).element_class),
             pIVar2 == (Il2CppObject *)0x0)) goto label_057c1fda;
          if (4 < (uint)args->max_length) {
            args->m_Items[4] = pIVar1;
            Il2CppCodeGenWriteBarrier(args->m_Items + 4);
            origin = (__this->fields).customProperties;
            if ((TypeInfo_Photon_Realtime_Extensions->_2).cctor_finished_or_no_cctor == 0) {
              il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Realtime_Extensions);
            }
            pSVar3 = Photon_Realtime_Extensions__ToStringFull
                               ((System_Collections_IDictionary_o *)origin,(MethodInfo *)0x0);
            if ((pSVar3 != (System_String_o *)0x0) &&
               (pIVar1 = il2cpp_vm_Object_IsInst
                                   ((Il2CppObject *)pSVar3,(((args->obj).klass)->_1).element_class),
               pIVar1 == (Il2CppObject *)0x0)) goto label_057c1fda;
            if (5 < (uint)args->max_length) {
              args->m_Items[5] = (Il2CppObject *)pSVar3;
              Il2CppCodeGenWriteBarrier(args->m_Items + 5);
              pSVar3 = System_String__Format_5302cf0(format,args,(MethodInfo *)0x0);
              return pSVar3;
            }
          }
        }
      }
    }
  }
  ThrowIndexOutOfRangeException();
}


