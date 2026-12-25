// Type: Photon.Pun.UtilityScripts.OnStartDelete
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/OnStartDelete.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Prototyping/OnStartDelete.cs
// --------------------------------

// Photon.Pun.UtilityScripts.OnStartDelete$$Start
// il2cpp: void Photon_Pun_UtilityScripts_OnStartDelete__Start (Photon_Pun_UtilityScripts_OnStartDelete_o* __this, const MethodInfo* method);
// 0x57f5a00

void Photon_Pun_UtilityScripts_OnStartDelete__Start
               (Photon_Pun_UtilityScripts_OnStartDelete_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *obj;
  
  if (Il2CppMethodInitialized_07544d24 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544d24 = '\x01';
  }
  obj = (UnityEngine_Object_o *)
        UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    UnityEngine_Object__Destroy_69214e0(obj,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_Object__Destroy_69214e0(obj,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.OnStartDelete$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_OnStartDelete___ctor (Photon_Pun_UtilityScripts_OnStartDelete_o* __this, const MethodInfo* method);
// 0x57f5a60

void Photon_Pun_UtilityScripts_OnStartDelete___ctor
               (Photon_Pun_UtilityScripts_OnStartDelete_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


