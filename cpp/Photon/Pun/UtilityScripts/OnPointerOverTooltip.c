// Type: Photon.Pun.UtilityScripts.OnPointerOverTooltip
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/OnPointerOverTooltip.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/UI/OnPointerOverTooltip.cs
// --------------------------------

// Photon.Pun.UtilityScripts.OnPointerOverTooltip$$OnDestroy
// il2cpp: void Photon_Pun_UtilityScripts_OnPointerOverTooltip__OnDestroy (Photon_Pun_UtilityScripts_OnPointerOverTooltip_o* __this, const MethodInfo* method);
// 0x57f8560

void Photon_Pun_UtilityScripts_OnPointerOverTooltip__OnDestroy
               (Photon_Pun_UtilityScripts_OnPointerOverTooltip_o *__this,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o *__this_00;
  Photon_Pun_PhotonView_o *pv;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544d48 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_PhotonView);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo);
    Il2CppMethodInitialized_07544d48 = '\x01';
  }
  __this_00 = TypeInfo_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo->static_fields->Instance;
  pv = UnityEngine_Component__GetComponent_object_
                 ((UnityEngine_Component_o *)__this,
                  (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_PhotonView);
  if (__this_00 == (Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__RemoveFocus(__this_00,pv,method_00);
  return;
}


// Photon.Pun.UtilityScripts.OnPointerOverTooltip$$UnityEngine.EventSystems.IPointerExitHandler.OnPointerExit
// il2cpp: void Photon_Pun_UtilityScripts_OnPointerOverTooltip__UnityEngine_EventSystems_IPointerExitHandler_OnPointerExit (Photon_Pun_UtilityScripts_OnPointerOverTooltip_o* __this, UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method);
// 0x57f85e0

void Photon_Pun_UtilityScripts_OnPointerOverTooltip__UnityEngine_EventSystems_IPointerExitHandler_OnPointerExit
               (Photon_Pun_UtilityScripts_OnPointerOverTooltip_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o *__this_00;
  Photon_Pun_PhotonView_o *pv;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544d49 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_PhotonView);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo);
    Il2CppMethodInitialized_07544d49 = '\x01';
  }
  __this_00 = TypeInfo_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo->static_fields->Instance;
  pv = UnityEngine_Component__GetComponent_object_
                 ((UnityEngine_Component_o *)__this,
                  (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_PhotonView);
  if (__this_00 == (Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__RemoveFocus(__this_00,pv,method_00);
  return;
}


// Photon.Pun.UtilityScripts.OnPointerOverTooltip$$UnityEngine.EventSystems.IPointerEnterHandler.OnPointerEnter
// il2cpp: void Photon_Pun_UtilityScripts_OnPointerOverTooltip__UnityEngine_EventSystems_IPointerEnterHandler_OnPointerEnter (Photon_Pun_UtilityScripts_OnPointerOverTooltip_o* __this, UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method);
// 0x57f8660

void Photon_Pun_UtilityScripts_OnPointerOverTooltip__UnityEngine_EventSystems_IPointerEnterHandler_OnPointerEnter
               (Photon_Pun_UtilityScripts_OnPointerOverTooltip_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o *__this_00;
  Photon_Pun_PhotonView_o *pv;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544d4a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_PhotonView);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo);
    Il2CppMethodInitialized_07544d4a = '\x01';
  }
  __this_00 = TypeInfo_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo->static_fields->Instance;
  pv = UnityEngine_Component__GetComponent_object_
                 ((UnityEngine_Component_o *)__this,
                  (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_PhotonView);
  if (__this_00 == (Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__SetFocus(__this_00,pv,method_00);
  return;
}


// Photon.Pun.UtilityScripts.OnPointerOverTooltip$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_OnPointerOverTooltip___ctor (Photon_Pun_UtilityScripts_OnPointerOverTooltip_o* __this, const MethodInfo* method);
// 0x57f86e0

void Photon_Pun_UtilityScripts_OnPointerOverTooltip___ctor
               (Photon_Pun_UtilityScripts_OnPointerOverTooltip_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


