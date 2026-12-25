// Type: Photon.Pun.MonoBehaviourPun
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/MonoBehaviourPun.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/PunClasses.cs
// --------------------------------

// Photon.Pun.MonoBehaviourPun$$get_photonView
// il2cpp: Photon_Pun_PhotonView_o* Photon_Pun_MonoBehaviourPun__get_photonView (Photon_Pun_MonoBehaviourPun_o* __this, const MethodInfo* method);
// 0x57e6140

Photon_Pun_PhotonView_o *
Photon_Pun_MonoBehaviourPun__get_photonView(Photon_Pun_MonoBehaviourPun_o *__this,MethodInfo *method)

{
  Photon_Pun_PhotonView_o **targetAddress;
  bool bVar1;
  UnityEngine_Transform_o *t;
  Photon_Pun_PhotonView_o *pPVar2;
  
  if (Il2CppMethodInitialized_07544ca9 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544ca9 = '\x01';
  }
  pPVar2 = (__this->fields).pvCache;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  targetAddress = &(__this->fields).pvCache;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    if (Il2CppMethodInitialized_07544c9f == '\0') {
      il2cpp_codegen_initialize_runtime_metadata
                (&MethodInfo_Photon_Pun_NestedComponentUtilities_GetParentComponent_PhotonView);
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_NestedComponentUtilities);
      Il2CppMethodInitialized_07544c9f = '\x01';
    }
    t = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((TypeInfo_Photon_Pun_NestedComponentUtilities->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_NestedComponentUtilities);
    }
    pPVar2 = Photon_Pun_NestedComponentUtilities__GetParentComponent_object_
                       (t,(MethodInfo_35A2990 *)
                          MethodInfo_Photon_Pun_NestedComponentUtilities_GetParentComponent_PhotonView);
    *targetAddress = pPVar2;
    Il2CppCodeGenWriteBarrier(targetAddress);
  }
  return *targetAddress;
}


// Photon.Pun.MonoBehaviourPun$$.ctor
// il2cpp: void Photon_Pun_MonoBehaviourPun___ctor (Photon_Pun_MonoBehaviourPun_o* __this, const MethodInfo* method);
// 0x57e6210

void Photon_Pun_MonoBehaviourPun___ctor(Photon_Pun_MonoBehaviourPun_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


