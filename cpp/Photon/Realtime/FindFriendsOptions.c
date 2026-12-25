// Type: Photon.Realtime.FindFriendsOptions
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/FindFriendsOptions.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadbalancingPeer.cs
// --------------------------------

// Photon.Realtime.FindFriendsOptions$$ToIntFlags
// il2cpp: int32_t Photon_Realtime_FindFriendsOptions__ToIntFlags (Photon_Realtime_FindFriendsOptions_o* __this, const MethodInfo* method);
// 0x57ba2c0

int32_t Photon_Realtime_FindFriendsOptions__ToIntFlags
                  (Photon_Realtime_FindFriendsOptions_o *__this,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)(__this->fields).CreatedOnGs;
  uVar2 = uVar1 | 2;
  if ((__this->fields).Visible == false) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 4;
  if ((__this->fields).Open == false) {
    uVar1 = uVar2;
  }
  return uVar1;
}


// Photon.Realtime.FindFriendsOptions$$.ctor
// il2cpp: void Photon_Realtime_FindFriendsOptions___ctor (Photon_Realtime_FindFriendsOptions_o* __this, const MethodInfo* method);
// 0x57bb4d0

void Photon_Realtime_FindFriendsOptions___ctor
               (Photon_Realtime_FindFriendsOptions_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


