// Type: Photon.Pun.UtilityScripts.EventSystemSpawner
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/EventSystemSpawner.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/UI/EventSystemSpawner.cs
// --------------------------------

// Photon.Pun.UtilityScripts.EventSystemSpawner$$OnEnable
// il2cpp: void Photon_Pun_UtilityScripts_EventSystemSpawner__OnEnable (Photon_Pun_UtilityScripts_EventSystemSpawner_o* __this, const MethodInfo* method);
// 0x57f8180

void Photon_Pun_UtilityScripts_EventSystemSpawner__OnEnable
               (Photon_Pun_UtilityScripts_EventSystemSpawner_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_EventSystems_EventSystem_o *x;
  UnityEngine_GameObject_o *__this_00;
  
  if (Il2CppMethodInitialized_07544d45 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_GameObject_AddComponent_EventSystem);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_GameObject_AddComponent_StandaloneInputModule);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_GameObject);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Object_FindObjectOfType_EventSystem);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"EventSystem");
    Il2CppMethodInitialized_07544d45 = '\x01';
  }
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  x = UnityEngine_Object__FindObjectOfType_object_
                ((MethodInfo_35A3D50 *)MethodInfo_UnityEngine_Object_FindObjectOfType_EventSystem);
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_GameObject);
    UnityEngine_GameObject___ctor(__this_00,"EventSystem",(MethodInfo *)0x0);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      ThrowNullReferenceException();
    }
    UnityEngine_GameObject__AddComponent_object_
              (__this_00,(MethodInfo_353B6A0 *)MethodInfo_UnityEngine_GameObject_AddComponent_EventSystem);
    UnityEngine_GameObject__AddComponent_object_
              (__this_00,
               (MethodInfo_353B6A0 *)MethodInfo_UnityEngine_GameObject_AddComponent_StandaloneInputModule);
    return;
  }
  return;
}


// Photon.Pun.UtilityScripts.EventSystemSpawner$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_EventSystemSpawner___ctor (Photon_Pun_UtilityScripts_EventSystemSpawner_o* __this, const MethodInfo* method);
// 0x57f8270

void Photon_Pun_UtilityScripts_EventSystemSpawner___ctor
               (Photon_Pun_UtilityScripts_EventSystemSpawner_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


