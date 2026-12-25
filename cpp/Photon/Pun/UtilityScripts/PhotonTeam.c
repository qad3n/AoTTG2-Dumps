// Type: Photon.Pun.UtilityScripts.PhotonTeam
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/PhotonTeam.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonPlayer/PhotonTeamsManager.cs
// --------------------------------

// Photon.Pun.UtilityScripts.PhotonTeam$$ToString
// il2cpp: System_String_o* Photon_Pun_UtilityScripts_PhotonTeam__ToString (Photon_Pun_UtilityScripts_PhotonTeam_o* __this, const MethodInfo* method);
// 0x57ee020

System_String_o *
Photon_Pun_UtilityScripts_PhotonTeam__ToString
          (Photon_Pun_UtilityScripts_PhotonTeam_o *__this,MethodInfo *method)

{
  undefined8 in_RAX;
  Il2CppObject *arg1;
  System_String_o *pSVar1;
  undefined8 uStack_18;
  
  uStack_18 = in_RAX;
  if (Il2CppMethodInitialized_07544ce0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"{0} [{1}]");
    Il2CppMethodInitialized_07544ce0 = '\x01';
  }
  pSVar1 = (__this->fields).Name;
  uStack_18 = CONCAT17((__this->fields).Code,(undefined7)uStack_18);
  arg1 = il2cpp_vm_Object_Box(g_data_075566e0,(void *)((long)&uStack_18 + 7));
  pSVar1 = System_String__Format_5302c50("{0} [{1}]",(Il2CppObject *)pSVar1,arg1,(MethodInfo *)0x0);
  return pSVar1;
}


// Photon.Pun.UtilityScripts.PhotonTeam$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_PhotonTeam___ctor (Photon_Pun_UtilityScripts_PhotonTeam_o* __this, const MethodInfo* method);
// 0x57ee090

void Photon_Pun_UtilityScripts_PhotonTeam___ctor
               (Photon_Pun_UtilityScripts_PhotonTeam_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


