// Type: ExitGames.Client.Photon.SendOptions
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/SendOptions.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.SendOptions$$get_Reliability
// il2cpp: bool ExitGames_Client_Photon_SendOptions__get_Reliability (ExitGames_Client_Photon_SendOptions_o __this, const MethodInfo* method);
// 0x577a2f0

bool ExitGames_Client_Photon_SendOptions__get_Reliability
               (ExitGames_Client_Photon_SendOptions_o *__this,MethodInfo *method)

{
  return (__this->fields).DeliveryMode == 1;
}


// ExitGames.Client.Photon.SendOptions$$set_Reliability
// il2cpp: void ExitGames_Client_Photon_SendOptions__set_Reliability (ExitGames_Client_Photon_SendOptions_o __this, bool value, const MethodInfo* method);
// 0x577a300

void ExitGames_Client_Photon_SendOptions__set_Reliability
               (ExitGames_Client_Photon_SendOptions_o *__this,bool value,MethodInfo *method)

{
  undefined3 in_register_00000031;
  
  (__this->fields).DeliveryMode = CONCAT31(in_register_00000031,value);
  return;
}


// ExitGames.Client.Photon.SendOptions$$.cctor
// il2cpp: void ExitGames_Client_Photon_SendOptions___cctor (const MethodInfo* method);
// 0x577a310

void ExitGames_Client_Photon_SendOptions___cctor(MethodInfo *method)

{
  if (Il2CppMethodInitialized_075449c6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_ExitGames_Client_Photon_SendOptions);
    Il2CppMethodInitialized_075449c6 = '\x01';
  }
  (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendReliable).fields =
       (ExitGames_Client_Photon_SendOptions_Fields)0x1;
  (TypeInfo_ExitGames_Client_Photon_SendOptions->static_fields->SendUnreliable).fields =
       (ExitGames_Client_Photon_SendOptions_Fields)0x0;
  return;
}


