// Type: Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/GraphicToggleIsOnTransition.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/UI/GraphicToggleIsOnTransition.cs
// --------------------------------

// Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition$$OnPointerEnter
// il2cpp: void Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnPointerEnter (Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_o* __this, UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method);
// 0x57f8280

void Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnPointerEnter
               (Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_Color_o *pUVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  UnityEngine_UI_Toggle_o *pUVar6;
  UnityEngine_UI_Graphic_o *pUVar7;
  bool bVar8;
  UnityEngine_Color_o UVar9;
  
  (__this->fields).isHover = true;
  pUVar6 = (__this->fields).toggle;
  if ((pUVar6 == (UnityEngine_UI_Toggle_o *)0x0) ||
     (pUVar7 = (__this->fields)._graphic, pUVar7 == (UnityEngine_UI_Graphic_o *)0x0)) {
    ThrowNullReferenceException();
  }
  bVar8 = (pUVar6->fields).m_IsOn == false;
  pUVar1 = &(__this->fields).HoverOnColor + bVar8;
  uVar2 = (pUVar1->fields).r;
  uVar4 = (pUVar1->fields).g;
  UVar9.fields.g = (float)uVar4;
  UVar9.fields.r = (float)uVar2;
  pUVar1 = &(__this->fields).HoverOnColor + bVar8;
  uVar3 = (pUVar1->fields).b;
  uVar5 = (pUVar1->fields).a;
  UVar9.fields.a = (float)uVar5;
  UVar9.fields.b = (float)uVar3;
  (*(pUVar7->klass->vtable)._23_set_color.methodPtr)
            (pUVar7,UVar9,(pUVar7->klass->vtable)._23_set_color.method);
  return;
}


// Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition$$OnPointerExit
// il2cpp: void Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnPointerExit (Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_o* __this, UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method);
// 0x57f82d0

void Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnPointerExit
               (Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_Color_o *pUVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  UnityEngine_UI_Toggle_o *pUVar6;
  UnityEngine_UI_Graphic_o *pUVar7;
  bool bVar8;
  UnityEngine_Color_o UVar9;
  
  (__this->fields).isHover = false;
  pUVar6 = (__this->fields).toggle;
  if ((pUVar6 == (UnityEngine_UI_Toggle_o *)0x0) ||
     (pUVar7 = (__this->fields)._graphic, pUVar7 == (UnityEngine_UI_Graphic_o *)0x0)) {
    ThrowNullReferenceException();
  }
  bVar8 = (pUVar6->fields).m_IsOn == false;
  pUVar1 = &(__this->fields).NormalOnColor + bVar8;
  uVar2 = (pUVar1->fields).r;
  uVar4 = (pUVar1->fields).g;
  UVar9.fields.g = (float)uVar4;
  UVar9.fields.r = (float)uVar2;
  pUVar1 = &(__this->fields).NormalOnColor + bVar8;
  uVar3 = (pUVar1->fields).b;
  uVar5 = (pUVar1->fields).a;
  UVar9.fields.a = (float)uVar5;
  UVar9.fields.b = (float)uVar3;
  (*(pUVar7->klass->vtable)._23_set_color.methodPtr)
            (pUVar7,UVar9,(pUVar7->klass->vtable)._23_set_color.method);
  return;
}


// Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition$$OnEnable
// il2cpp: void Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnEnable (Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_o* __this, const MethodInfo* method);
// 0x57f8320

void Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnEnable
               (Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Graphic_o **targetAddress;
  UnityEngine_Color_o *pUVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  UnityEngine_UI_Toggle_o *pUVar6;
  UnityEngine_Events_UnityEvent_bool__o *__this_00;
  UnityEngine_UI_Graphic_o *pUVar7;
  ulong uVar8;
  UnityEngine_Events_UnityAction_T0__o *call;
  UnityEngine_Color_o UVar9;
  
  if (Il2CppMethodInitialized_07544d46 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_Graphic);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_OnValueChanged);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Events_UnityAction_bool);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Events_UnityEvent_bool_AddListener);
    Il2CppMethodInitialized_07544d46 = '\x01';
  }
  pUVar7 = UnityEngine_Component__GetComponent_object_
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_Graphic);
  targetAddress = &(__this->fields)._graphic;
  (__this->fields)._graphic = pUVar7;
  Il2CppCodeGenWriteBarrier(targetAddress);
  pUVar6 = (__this->fields).toggle;
  if ((pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) &&
     (pUVar7 = *targetAddress, pUVar7 != (UnityEngine_UI_Graphic_o *)0x0)) {
    uVar8 = (ulong)(pUVar6->fields).m_IsOn;
    pUVar1 = &(__this->fields).NormalOffColor + uVar8;
    uVar2 = (pUVar1->fields).r;
    uVar4 = (pUVar1->fields).g;
    UVar9.fields.g = (float)uVar4;
    UVar9.fields.r = (float)uVar2;
    pUVar1 = &(__this->fields).NormalOffColor + (uVar8 != 0);
    uVar3 = (pUVar1->fields).b;
    uVar5 = (pUVar1->fields).a;
    UVar9.fields.a = (float)uVar5;
    UVar9.fields.b = (float)uVar3;
    (*(pUVar7->klass->vtable)._23_set_color.methodPtr)
              (pUVar7,UVar9,(pUVar7->klass->vtable)._23_set_color.method);
    pUVar6 = (__this->fields).toggle;
    if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
      __this_00 = (UnityEngine_Events_UnityEvent_bool__o *)(pUVar6->fields).onValueChanged;
      call = (UnityEngine_Events_UnityAction_T0__o *)
             il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_Events_UnityAction_bool);
      UnityEngine_Events_UnityAction_bool____ctor
                ((UnityEngine_Events_UnityAction_bool__o *)call,(Il2CppObject *)__this,
                 (intptr_t)MethodInfo_Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_OnValueChanged,
                 (MethodInfo_4311710 *)0x0);
      if (__this_00 != (UnityEngine_Events_UnityEvent_bool__o *)0x0) {
        UnityEngine_Events_UnityEvent_bool___AddListener
                  (__this_00,call,
                   (MethodInfo_43179D0 *)MethodInfo_UnityEngine_Events_UnityEvent_bool_AddListener);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition$$OnDisable
// il2cpp: void Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnDisable (Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_o* __this, const MethodInfo* method);
// 0x57f8490

void Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnDisable
               (Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Toggle_o *pUVar1;
  UnityEngine_Events_UnityEvent_bool__o *__this_00;
  UnityEngine_Events_UnityAction_T0__o *call;
  
  if (Il2CppMethodInitialized_07544d47 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_OnValueChanged);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Events_UnityAction_bool);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Events_UnityEvent_bool_RemoveListener);
    Il2CppMethodInitialized_07544d47 = '\x01';
  }
  pUVar1 = (__this->fields).toggle;
  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
    __this_00 = (UnityEngine_Events_UnityEvent_bool__o *)(pUVar1->fields).onValueChanged;
    call = (UnityEngine_Events_UnityAction_T0__o *)
           il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_Events_UnityAction_bool);
    UnityEngine_Events_UnityAction_bool____ctor
              ((UnityEngine_Events_UnityAction_bool__o *)call,(Il2CppObject *)__this,
               (intptr_t)MethodInfo_Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_OnValueChanged,
               (MethodInfo_4311710 *)0x0);
    if (__this_00 != (UnityEngine_Events_UnityEvent_bool__o *)0x0) {
      UnityEngine_Events_UnityEvent_bool___RemoveListener
                (__this_00,call,
                 (MethodInfo_4317A80 *)MethodInfo_UnityEngine_Events_UnityEvent_bool_RemoveListener);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition$$OnValueChanged
// il2cpp: void Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnValueChanged (Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_o* __this, bool isOn, const MethodInfo* method);
// 0x57f8450

void Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnValueChanged
               (Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_o *__this,bool isOn,MethodInfo *method)

{
  UnityEngine_Color_o *pUVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  UnityEngine_UI_Graphic_o *pUVar6;
  UnityEngine_Color_o UVar7;
  
  pUVar6 = (__this->fields)._graphic;
  if (pUVar6 == (UnityEngine_UI_Graphic_o *)0x0) {
    ThrowNullReferenceException();
  }
  pUVar1 = &(__this->fields).NormalOffColor + isOn;
  uVar2 = (pUVar1->fields).r;
  uVar4 = (pUVar1->fields).g;
  UVar7.fields.g = (float)uVar4;
  UVar7.fields.r = (float)uVar2;
  pUVar1 = &(__this->fields).NormalOffColor + isOn;
  uVar3 = (pUVar1->fields).b;
  uVar5 = (pUVar1->fields).a;
  UVar7.fields.a = (float)uVar5;
  UVar7.fields.b = (float)uVar3;
  (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
            (pUVar6,UVar7,(pUVar6->klass->vtable)._23_set_color.method);
  return;
}


// Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition___ctor (Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_o* __this, const MethodInfo* method);
// 0x57f8530

void Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition___ctor
               (Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_o *__this,MethodInfo *method)

{
  (__this->fields).NormalOnColor.fields.r = 1.0;
  (__this->fields).NormalOnColor.fields.g = 1.0;
  (__this->fields).NormalOnColor.fields.b = 1.0;
  (__this->fields).NormalOnColor.fields.a = 1.0;
  (__this->fields).NormalOffColor.fields.r = 0.0;
  (__this->fields).NormalOffColor.fields.g = 0.0;
  (__this->fields).NormalOffColor.fields.b = 0.0;
  (__this->fields).NormalOffColor.fields.a = 1.0;
  (__this->fields).HoverOnColor.fields.r = 0.0;
  (__this->fields).HoverOnColor.fields.g = 0.0;
  (__this->fields).HoverOnColor.fields.b = 0.0;
  (__this->fields).HoverOnColor.fields.a = 1.0;
  (__this->fields).HoverOffColor.fields.r = 0.0;
  (__this->fields).HoverOffColor.fields.g = 0.0;
  (__this->fields).HoverOffColor.fields.b = 0.0;
  (__this->fields).HoverOffColor.fields.a = 1.0;
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


