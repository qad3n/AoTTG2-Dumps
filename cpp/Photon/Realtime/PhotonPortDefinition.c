// Type: Photon.Realtime.PhotonPortDefinition
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonRealtime/Photon.Realtime/PhotonPortDefinition.cs
// Prior real C# source (older reference): Assets/Photon/PhotonRealtime/Code/LoadBalancingClient.cs
// --------------------------------

// Photon.Realtime.PhotonPortDefinition$$.cctor
// il2cpp: void Photon_Realtime_PhotonPortDefinition___cctor (const MethodInfo* method);
// 0x57aab40

void Photon_Realtime_PhotonPortDefinition___cctor(MethodInfo *method)

{
  Photon_Realtime_PhotonPortDefinition_StaticFields *pPVar1;
  
  if (Il2CppMethodInitialized_07544acc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Realtime_PhotonPortDefinition);
    Il2CppMethodInitialized_07544acc = '\x01';
  }
  pPVar1 = TypeInfo_Photon_Realtime_PhotonPortDefinition->static_fields;
  (pPVar1->AlternativeUdpPorts).fields.NameServerPort = 27000;
  (pPVar1->AlternativeUdpPorts).fields.MasterServerPort = 0x6979;
  (pPVar1->AlternativeUdpPorts).fields.GameServerPort = 0x697a;
  return;
}


