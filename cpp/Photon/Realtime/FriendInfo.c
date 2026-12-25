// Type: Photon.Realtime.FriendInfo
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/FriendInfo.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/FriendInfo.cs
// --------------------------------

// Photon.Realtime.FriendInfo$$get_Name
// il2cpp: System_String_o* Photon_Realtime_FriendInfo__get_Name (Photon_Realtime_FriendInfo_o* __this, const MethodInfo* method);
// 0x57aaa00

System_String_o *
Photon_Realtime_FriendInfo__get_Name(Photon_Realtime_FriendInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._UserId_k__BackingField;
}


// Photon.Realtime.FriendInfo$$get_UserId
// il2cpp: System_String_o* Photon_Realtime_FriendInfo__get_UserId (Photon_Realtime_FriendInfo_o* __this, const MethodInfo* method);
// 0x57aaa10

System_String_o *
Photon_Realtime_FriendInfo__get_UserId(Photon_Realtime_FriendInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._UserId_k__BackingField;
}


// Photon.Realtime.FriendInfo$$set_UserId
// il2cpp: void Photon_Realtime_FriendInfo__set_UserId (Photon_Realtime_FriendInfo_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57aaa20

void Photon_Realtime_FriendInfo__set_UserId
               (Photon_Realtime_FriendInfo_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._UserId_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._UserId_k__BackingField);
  return;
}


// Photon.Realtime.FriendInfo$$get_IsOnline
// il2cpp: bool Photon_Realtime_FriendInfo__get_IsOnline (Photon_Realtime_FriendInfo_o* __this, const MethodInfo* method);
// 0x57aaa30

bool Photon_Realtime_FriendInfo__get_IsOnline(Photon_Realtime_FriendInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._IsOnline_k__BackingField;
}


// Photon.Realtime.FriendInfo$$set_IsOnline
// il2cpp: void Photon_Realtime_FriendInfo__set_IsOnline (Photon_Realtime_FriendInfo_o* __this, bool value, const MethodInfo* method);
// 0x57aaa40

void Photon_Realtime_FriendInfo__set_IsOnline
               (Photon_Realtime_FriendInfo_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._IsOnline_k__BackingField = value;
  return;
}


// Photon.Realtime.FriendInfo$$get_Room
// il2cpp: System_String_o* Photon_Realtime_FriendInfo__get_Room (Photon_Realtime_FriendInfo_o* __this, const MethodInfo* method);
// 0x57aaa50

System_String_o *
Photon_Realtime_FriendInfo__get_Room(Photon_Realtime_FriendInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._Room_k__BackingField;
}


// Photon.Realtime.FriendInfo$$set_Room
// il2cpp: void Photon_Realtime_FriendInfo__set_Room (Photon_Realtime_FriendInfo_o* __this, System_String_o* value, const MethodInfo* method);
// 0x57aaa60

void Photon_Realtime_FriendInfo__set_Room
               (Photon_Realtime_FriendInfo_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._Room_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._Room_k__BackingField);
  return;
}


// Photon.Realtime.FriendInfo$$get_IsInRoom
// il2cpp: bool Photon_Realtime_FriendInfo__get_IsInRoom (Photon_Realtime_FriendInfo_o* __this, const MethodInfo* method);
// 0x57aaa70

bool Photon_Realtime_FriendInfo__get_IsInRoom(Photon_Realtime_FriendInfo_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  if ((__this->fields)._IsOnline_k__BackingField == false) {
    return false;
  }
  bVar1 = System_String__IsNullOrEmpty((__this->fields)._Room_k__BackingField,(MethodInfo *)0x0);
  return !bVar1;
}


// Photon.Realtime.FriendInfo$$ToString
// il2cpp: System_String_o* Photon_Realtime_FriendInfo__ToString (Photon_Realtime_FriendInfo_o* __this, const MethodInfo* method);
// 0x57aaa90

System_String_o *
Photon_Realtime_FriendInfo__ToString(Photon_Realtime_FriendInfo_o *__this,MethodInfo *method)

{
  System_String_o *format;
  bool bVar1;
  System_String_o **ppSVar2;
  System_String_o *pSVar3;
  
  if (Il2CppMethodInitialized_07544acb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"{0}\t is: {1}");
    il2cpp_codegen_initialize_runtime_metadata(&"on master");
    il2cpp_codegen_initialize_runtime_metadata(&"offline");
    il2cpp_codegen_initialize_runtime_metadata(&"playing");
    Il2CppMethodInitialized_07544acb = '\x01';
  }
  format = "{0}\t is: {1}";
  pSVar3 = (__this->fields)._UserId_k__BackingField;
  if ((__this->fields)._IsOnline_k__BackingField == false) {
    ppSVar2 = &"offline";
  }
  else {
    bVar1 = System_String__IsNullOrEmpty((__this->fields)._Room_k__BackingField,(MethodInfo *)0x0);
    if (bVar1) {
      ppSVar2 = &"on master";
    }
    else {
      ppSVar2 = &"playing";
    }
  }
  pSVar3 = System_String__Format_5302c50
                     (format,(Il2CppObject *)pSVar3,(Il2CppObject *)*ppSVar2,(MethodInfo *)0x0);
  return pSVar3;
}


// Photon.Realtime.FriendInfo$$.ctor
// il2cpp: void Photon_Realtime_FriendInfo___ctor (Photon_Realtime_FriendInfo_o* __this, const MethodInfo* method);
// 0x57aab30

void Photon_Realtime_FriendInfo___ctor(Photon_Realtime_FriendInfo_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


