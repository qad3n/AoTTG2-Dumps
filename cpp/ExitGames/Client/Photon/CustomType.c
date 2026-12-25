// Type: ExitGames.Client.Photon.CustomType
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/Photon3Unity3D/ExitGames.Client.Photon/CustomType.cs
// Prior real C# source: none
// --------------------------------

// ExitGames.Client.Photon.CustomType$$.ctor
// il2cpp: void ExitGames_Client_Photon_CustomType___ctor (ExitGames_Client_Photon_CustomType_o* __this, System_Type_o* type, uint8_t code, ExitGames_Client_Photon_SerializeMethod_o* serializeFunction, ExitGames_Client_Photon_DeserializeMethod_o* deserializeFunction, const MethodInfo* method);
// 0x57690d0

void ExitGames_Client_Photon_CustomType___ctor
               (ExitGames_Client_Photon_CustomType_o *__this,System_Type_o *type,uint8_t code,
               ExitGames_Client_Photon_SerializeMethod_o *serializeFunction,
               ExitGames_Client_Photon_DeserializeMethod_o *deserializeFunction,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).Type = type;
  Il2CppCodeGenWriteBarrier(&(__this->fields).Type);
  (__this->fields).Code = code;
  (__this->fields).SerializeFunction = serializeFunction;
  Il2CppCodeGenWriteBarrier(&(__this->fields).SerializeFunction);
  (__this->fields).DeserializeFunction = deserializeFunction;
  Il2CppCodeGenWriteBarrier(&(__this->fields).DeserializeFunction);
  return;
}


// ExitGames.Client.Photon.CustomType$$.ctor
// il2cpp: void ExitGames_Client_Photon_CustomType___ctor (ExitGames_Client_Photon_CustomType_o* __this, System_Type_o* type, uint8_t code, ExitGames_Client_Photon_SerializeStreamMethod_o* serializeFunction, ExitGames_Client_Photon_DeserializeStreamMethod_o* deserializeFunction, const MethodInfo* method);
// 0x5769130

void ExitGames_Client_Photon_CustomType___ctor_5669130
               (ExitGames_Client_Photon_CustomType_o *__this,System_Type_o *type,uint8_t code,
               ExitGames_Client_Photon_SerializeStreamMethod_o *serializeFunction,
               ExitGames_Client_Photon_DeserializeStreamMethod_o *deserializeFunction,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).Type = type;
  Il2CppCodeGenWriteBarrier(&(__this->fields).Type);
  (__this->fields).Code = code;
  (__this->fields).SerializeStreamFunction = serializeFunction;
  Il2CppCodeGenWriteBarrier(&(__this->fields).SerializeStreamFunction);
  (__this->fields).DeserializeStreamFunction = deserializeFunction;
  Il2CppCodeGenWriteBarrier(&(__this->fields).DeserializeStreamFunction);
  return;
}


