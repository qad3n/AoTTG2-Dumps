// Type: Photon.Pun.UtilityScripts.ByteComparer
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/ByteComparer.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Culling/CullArea.cs
// --------------------------------

// Photon.Pun.UtilityScripts.ByteComparer$$Compare
// il2cpp: int32_t Photon_Pun_UtilityScripts_ByteComparer__Compare (Photon_Pun_UtilityScripts_ByteComparer_o* __this, uint8_t x, uint8_t y, const MethodInfo* method);
// 0x57e8680

int32_t Photon_Pun_UtilityScripts_ByteComparer__Compare
                  (Photon_Pun_UtilityScripts_ByteComparer_o *__this,uint8_t x,uint8_t y,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (uint)(y <= x) * 2 + -1;
  if (x == y) {
    iVar1 = 0;
  }
  return iVar1;
}


// Photon.Pun.UtilityScripts.ByteComparer$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_ByteComparer___ctor (Photon_Pun_UtilityScripts_ByteComparer_o* __this, const MethodInfo* method);
// 0x57e8440

void Photon_Pun_UtilityScripts_ByteComparer___ctor
               (Photon_Pun_UtilityScripts_ByteComparer_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


