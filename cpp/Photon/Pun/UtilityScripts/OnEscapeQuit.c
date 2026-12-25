// Type: Photon.Pun.UtilityScripts.OnEscapeQuit
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/OnEscapeQuit.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Prototyping/OnEscapeQuit.cs
// --------------------------------

// Photon.Pun.UtilityScripts.OnEscapeQuit$$Update
// il2cpp: void Photon_Pun_UtilityScripts_OnEscapeQuit__Update (Photon_Pun_UtilityScripts_OnEscapeQuit_o* __this, const MethodInfo* method);
// 0x57f4e10

void Photon_Pun_UtilityScripts_OnEscapeQuit__Update
               (Photon_Pun_UtilityScripts_OnEscapeQuit_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  if (Il2CppMethodInitialized_07544d1b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    Il2CppMethodInitialized_07544d1b = '\x01';
  }
  bVar1 = UnityEngine_Input__GetKeyDown(0x1b,(MethodInfo *)0x0);
  if (bVar1) {
    if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
      UnityEngine_Application__Quit_68bc050((MethodInfo *)0x0);
      return;
    }
    UnityEngine_Application__Quit_68bc050((MethodInfo *)0x0);
    return;
  }
  return;
}


// Photon.Pun.UtilityScripts.OnEscapeQuit$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_OnEscapeQuit___ctor (Photon_Pun_UtilityScripts_OnEscapeQuit_o* __this, const MethodInfo* method);
// 0x57f4e70

void Photon_Pun_UtilityScripts_OnEscapeQuit___ctor
               (Photon_Pun_UtilityScripts_OnEscapeQuit_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


