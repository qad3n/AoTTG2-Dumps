// Type: Photon.Pun.InstantiateParameters
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/InstantiateParameters.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PhotonNetwork.cs
// --------------------------------

// Photon.Pun.InstantiateParameters$$.ctor
// il2cpp: void Photon_Pun_InstantiateParameters___ctor (Photon_Pun_InstantiateParameters_o __this, System_String_o* prefabName, UnityEngine_Vector3_o position, UnityEngine_Quaternion_o rotation, uint8_t group, System_Object_array* data, uint8_t objLevelPrefix, System_Int32_array* viewIDs, Photon_Realtime_Player_o* creator, int32_t timestamp, const MethodInfo* method);
// 0x57cab60

void Photon_Pun_InstantiateParameters___ctor
               (Photon_Pun_InstantiateParameters_o *__this,System_String_o *prefabName,
               UnityEngine_Vector3_o position,UnityEngine_Quaternion_o rotation,uint8_t group,
               System_Object_array *data,uint8_t objLevelPrefix,System_Int32_array *viewIDs,
               Photon_Realtime_Player_o *creator,int32_t timestamp,MethodInfo *method)

{
  float fStack_58;
  float fStack_54;
  
  (__this->fields).prefabName = prefabName;
  Il2CppCodeGenWriteBarrier(&(__this->fields).prefabName);
  (__this->fields).position.fields.x = position.fields.x;
  (__this->fields).position.fields.y = position.fields.y;
  (__this->fields).position.fields.z = position.fields.z;
  fStack_58 = rotation.fields.x;
  fStack_54 = rotation.fields.y;
  (__this->fields).rotation.fields.x = fStack_58;
  (__this->fields).rotation.fields.y = fStack_54;
  (__this->fields).rotation.fields.z = rotation.fields.z;
  (__this->fields).rotation.fields.w = rotation.fields.w;
  (__this->fields).group = group;
  (__this->fields).data = data;
  Il2CppCodeGenWriteBarrier(&(__this->fields).data);
  (__this->fields).objLevelPrefix = objLevelPrefix;
  (__this->fields).viewIDs = viewIDs;
  Il2CppCodeGenWriteBarrier((void **)__this);
  (__this->fields).creator = creator;
  Il2CppCodeGenWriteBarrier(&(__this->fields).creator);
  (__this->fields).timestamp = timestamp;
  return;
}


