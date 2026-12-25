// Type: Photon.Pun.UtilityScripts.ButtonInsideScrollList
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/ButtonInsideScrollList.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/UI/ButtonInsideScrollList.cs
// --------------------------------

// Photon.Pun.UtilityScripts.ButtonInsideScrollList$$Start
// il2cpp: void Photon_Pun_UtilityScripts_ButtonInsideScrollList__Start (Photon_Pun_UtilityScripts_ButtonInsideScrollList_o* __this, const MethodInfo* method);
// 0x57f8000

void Photon_Pun_UtilityScripts_ButtonInsideScrollList__Start
               (Photon_Pun_UtilityScripts_ButtonInsideScrollList_o *__this,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *pUVar1;
  
  if (Il2CppMethodInitialized_07544d42 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_Component_GetComponentInParent_ScrollRect);
    Il2CppMethodInitialized_07544d42 = '\x01';
  }
  pUVar1 = UnityEngine_Component__GetComponentInParent_object__34b0d00
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_34B0D00 *)MethodInfo_UnityEngine_Component_GetComponentInParent_ScrollRect);
  (__this->fields).scrollRect = pUVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).scrollRect);
  return;
}


// Photon.Pun.UtilityScripts.ButtonInsideScrollList$$UnityEngine.EventSystems.IPointerDownHandler.OnPointerDown
// il2cpp: void Photon_Pun_UtilityScripts_ButtonInsideScrollList__UnityEngine_EventSystems_IPointerDownHandler_OnPointerDown (Photon_Pun_UtilityScripts_ButtonInsideScrollList_o* __this, UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method);
// 0x57f8050

void Photon_Pun_UtilityScripts_ButtonInsideScrollList__UnityEngine_EventSystems_IPointerDownHandler_OnPointerDown
               (Photon_Pun_UtilityScripts_ButtonInsideScrollList_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *pUVar1;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544d43 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544d43 = '\x01';
  }
  pUVar1 = (__this->fields).scrollRect;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pUVar1 = (__this->fields).scrollRect;
    if (pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) {
      (*(pUVar1->klass->vtable)._41_StopMovement.methodPtr)
                (pUVar1,(pUVar1->klass->vtable)._41_StopMovement.method);
      pUVar1 = (__this->fields).scrollRect;
      if (pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) {
        UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false,(MethodInfo *)0x0);
        return;
      }
    }
    ThrowNullReferenceException();
  }
  return;
}


// Photon.Pun.UtilityScripts.ButtonInsideScrollList$$UnityEngine.EventSystems.IPointerUpHandler.OnPointerUp
// il2cpp: void Photon_Pun_UtilityScripts_ButtonInsideScrollList__UnityEngine_EventSystems_IPointerUpHandler_OnPointerUp (Photon_Pun_UtilityScripts_ButtonInsideScrollList_o* __this, UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method);
// 0x57f80e0

void Photon_Pun_UtilityScripts_ButtonInsideScrollList__UnityEngine_EventSystems_IPointerUpHandler_OnPointerUp
               (Photon_Pun_UtilityScripts_ButtonInsideScrollList_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *pUVar1;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544d44 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544d44 = '\x01';
  }
  pUVar1 = (__this->fields).scrollRect;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar1 = (__this->fields).scrollRect;
  if (pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) {
    bVar2 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)pUVar1,(MethodInfo *)0x0);
    if (bVar2) {
      return;
    }
    pUVar1 = (__this->fields).scrollRect;
    if (pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,true,(MethodInfo *)0x0);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.ButtonInsideScrollList$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_ButtonInsideScrollList___ctor (Photon_Pun_UtilityScripts_ButtonInsideScrollList_o* __this, const MethodInfo* method);
// 0x57f8170

void Photon_Pun_UtilityScripts_ButtonInsideScrollList___ctor
               (Photon_Pun_UtilityScripts_ButtonInsideScrollList_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


