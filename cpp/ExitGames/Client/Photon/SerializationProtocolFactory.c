// Type: ExitGames.Client.Photon.SerializationProtocolFactory
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/SerializationProtocolFactory.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.SerializationProtocolFactory$$Create
// il2cpp: ExitGames_Client_Photon_IProtocol_o* ExitGames_Client_Photon_SerializationProtocolFactory__Create (int32_t serializationProtocol, const MethodInfo* method);
// 0x575c5d0

ExitGames_Client_Photon_IProtocol_o *
ExitGames_Client_Photon_SerializationProtocolFactory__Create(int32_t serializationProtocol,MethodInfo *method)

{
  ExitGames_Client_Photon_Protocol18_o *__this;
  ExitGames_Client_Photon_Protocol16_o *__this_00;
  
  if (Il2CppMethodInitialized_07544905 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol16);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_Protocol18);
    Il2CppMethodInitialized_07544905 = '\x01';
  }
  if (serializationProtocol == 1) {
    __this = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol18);
    ExitGames_Client_Photon_Protocol18___ctor(__this,(MethodInfo *)0x0);
    return (ExitGames_Client_Photon_IProtocol_o *)__this;
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_ExitGames_Client_Photon_Protocol16);
  ExitGames_Client_Photon_Protocol16___ctor(__this_00,(MethodInfo *)0x0);
  return (ExitGames_Client_Photon_IProtocol_o *)__this_00;
}


