// Type: Photon.Pun.UtilityScripts.TextButtonTransition
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/TextButtonTransition.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/UI/TextButtonTransition.cs
// --------------------------------

// Photon.Pun.UtilityScripts.TextButtonTransition$$Awake
// il2cpp: void Photon_Pun_UtilityScripts_TextButtonTransition__Awake (Photon_Pun_UtilityScripts_TextButtonTransition_o* __this, const MethodInfo* method);
// 0x57f8c00

void Photon_Pun_UtilityScripts_TextButtonTransition__Awake
               (Photon_Pun_UtilityScripts_TextButtonTransition_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  
  if (Il2CppMethodInitialized_07544d4f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_Text);
    Il2CppMethodInitialized_07544d4f = '\x01';
  }
  pUVar1 = UnityEngine_Component__GetComponent_object_
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_Text);
  (__this->fields)._text = pUVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._text);
  return;
}


// Photon.Pun.UtilityScripts.TextButtonTransition$$OnEnable
// il2cpp: void Photon_Pun_UtilityScripts_TextButtonTransition__OnEnable (Photon_Pun_UtilityScripts_TextButtonTransition_o* __this, const MethodInfo* method);
// 0x57f8c50

void Photon_Pun_UtilityScripts_TextButtonTransition__OnEnable
               (Photon_Pun_UtilityScripts_TextButtonTransition_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  
  pUVar1 = (__this->fields)._text;
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
    ThrowNullReferenceException();
  }
  (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
            (pUVar1,(UnityEngine_Color_o)(__this->fields).NormalColor.fields,
             (pUVar1->klass->vtable)._23_set_color.method);
  return;
}


// Photon.Pun.UtilityScripts.TextButtonTransition$$OnDisable
// il2cpp: void Photon_Pun_UtilityScripts_TextButtonTransition__OnDisable (Photon_Pun_UtilityScripts_TextButtonTransition_o* __this, const MethodInfo* method);
// 0x57f8c80

void Photon_Pun_UtilityScripts_TextButtonTransition__OnDisable
               (Photon_Pun_UtilityScripts_TextButtonTransition_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  
  pUVar1 = (__this->fields)._text;
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
    ThrowNullReferenceException();
  }
  (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
            (pUVar1,(UnityEngine_Color_o)(__this->fields).NormalColor.fields,
             (pUVar1->klass->vtable)._23_set_color.method);
  return;
}


// Photon.Pun.UtilityScripts.TextButtonTransition$$OnPointerEnter
// il2cpp: void Photon_Pun_UtilityScripts_TextButtonTransition__OnPointerEnter (Photon_Pun_UtilityScripts_TextButtonTransition_o* __this, UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method);
// 0x57f8cb0

void Photon_Pun_UtilityScripts_TextButtonTransition__OnPointerEnter
               (Photon_Pun_UtilityScripts_TextButtonTransition_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_UI_Selectable_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544d50 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544d50 = '\x01';
  }
  pUVar1 = (__this->fields).Selectable;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pUVar1 = (__this->fields).Selectable;
    if (pUVar1 == (UnityEngine_UI_Selectable_o *)0x0) goto label_057f8d51;
    bVar3 = (*(pUVar1->klass->vtable)._24_IsInteractable.methodPtr)
                      (pUVar1,(pUVar1->klass->vtable)._24_IsInteractable.method);
    if (!bVar3) {
      return;
    }
  }
  pUVar2 = (__this->fields)._text;
  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
              (pUVar2,(UnityEngine_Color_o)(__this->fields).HoverColor.fields,
               (pUVar2->klass->vtable)._23_set_color.method);
    return;
  }
label_057f8d51:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.TextButtonTransition$$OnPointerExit
// il2cpp: void Photon_Pun_UtilityScripts_TextButtonTransition__OnPointerExit (Photon_Pun_UtilityScripts_TextButtonTransition_o* __this, UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method);
// 0x57f8d60

void Photon_Pun_UtilityScripts_TextButtonTransition__OnPointerExit
               (Photon_Pun_UtilityScripts_TextButtonTransition_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_UI_Selectable_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544d51 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544d51 = '\x01';
  }
  pUVar1 = (__this->fields).Selectable;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pUVar1 = (__this->fields).Selectable;
    if (pUVar1 == (UnityEngine_UI_Selectable_o *)0x0) goto label_057f8e01;
    bVar3 = (*(pUVar1->klass->vtable)._24_IsInteractable.methodPtr)
                      (pUVar1,(pUVar1->klass->vtable)._24_IsInteractable.method);
    if (!bVar3) {
      return;
    }
  }
  pUVar2 = (__this->fields)._text;
  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
              (pUVar2,(UnityEngine_Color_o)(__this->fields).NormalColor.fields,
               (pUVar2->klass->vtable)._23_set_color.method);
    return;
  }
label_057f8e01:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.TextButtonTransition$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_TextButtonTransition___ctor (Photon_Pun_UtilityScripts_TextButtonTransition_o* __this, const MethodInfo* method);
// 0x57f8e10

void Photon_Pun_UtilityScripts_TextButtonTransition___ctor
               (Photon_Pun_UtilityScripts_TextButtonTransition_o *__this,MethodInfo *method)

{
  (__this->fields).NormalColor.fields.r = 1.0;
  (__this->fields).NormalColor.fields.g = 1.0;
  (__this->fields).NormalColor.fields.b = 1.0;
  (__this->fields).NormalColor.fields.a = 1.0;
  (__this->fields).HoverColor.fields.r = 0.0;
  (__this->fields).HoverColor.fields.g = 0.0;
  (__this->fields).HoverColor.fields.b = 0.0;
  (__this->fields).HoverColor.fields.a = 1.0;
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


