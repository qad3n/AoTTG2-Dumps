// Type: Photon.Pun.UtilityScripts.TabViewManager
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/TabViewManager.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/UI/TabViewManager.cs
// --------------------------------

// Photon.Pun.UtilityScripts.TabViewManager.TabChangeEvent$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_TabViewManager_TabChangeEvent___ctor (Photon_Pun_UtilityScripts_TabViewManager_TabChangeEvent_o* __this, const MethodInfo* method);
// 0x57f8b50

void Photon_Pun_UtilityScripts_TabViewManager_TabChangeEvent___ctor
               (Photon_Pun_UtilityScripts_TabViewManager_TabChangeEvent_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544d4d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Events_UnityEvent_string_ctor);
    Il2CppMethodInitialized_07544d4d = '\x01';
  }
  UnityEngine_Events_UnityEvent_object____ctor
            ((UnityEngine_Events_UnityEvent_T0__o *)__this,
             (MethodInfo_4318F50 *)MethodInfo_UnityEngine_Events_UnityEvent_string_ctor);
  return;
}


// Photon.Pun.UtilityScripts.TabViewManager.Tab$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_TabViewManager_Tab___ctor (Photon_Pun_UtilityScripts_TabViewManager_Tab_o* __this, const MethodInfo* method);
// 0x57f8b90

void Photon_Pun_UtilityScripts_TabViewManager_Tab___ctor
               (Photon_Pun_UtilityScripts_TabViewManager_Tab_o *__this,MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544d4e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_07544d4e = '\x01';
  }
  (__this->fields).ID = "";
  Il2CppCodeGenWriteBarrier(&(__this->fields).ID);
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.TabViewManager.<>c__DisplayClass7_0$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0___ctor (Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0_o* __this, const MethodInfo* method);
// 0x57f8970

void Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0___ctor
               (Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.TabViewManager.<>c__DisplayClass7_0$$<Start>b__0
// il2cpp: void Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0___Start_b__0 (Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0_o* __this, bool isSelected, const MethodInfo* method);
// 0x57f8be0

void Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0___Start_b__0
               (Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0_o *__this,bool isSelected,
               MethodInfo *method)

{
  Photon_Pun_UtilityScripts_TabViewManager_o *__this_00;
  undefined3 in_register_00000031;
  undefined4 in_register_00000034;
  
  if (CONCAT31(in_register_00000031,isSelected) == 0) {
    return;
  }
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (Photon_Pun_UtilityScripts_TabViewManager_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Pun_UtilityScripts_TabViewManager__OnTabSelected
            (__this_00,
             (Photon_Pun_UtilityScripts_TabViewManager_Tab_o *)
             CONCAT44(in_register_00000034,CONCAT31(in_register_00000031,isSelected)),method);
  return;
}


// Photon.Pun.UtilityScripts.TabViewManager$$Start
// il2cpp: void Photon_Pun_UtilityScripts_TabViewManager__Start (Photon_Pun_UtilityScripts_TabViewManager_o* __this, const MethodInfo* method);
// 0x57f86f0

void Photon_Pun_UtilityScripts_TabViewManager__Start
               (Photon_Pun_UtilityScripts_TabViewManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_Toggle__TabViewManager_Tab__o **targetAddress;
  Photon_Pun_UtilityScripts_TabViewManager_Tab_o **targetAddress_00;
  Photon_Pun_UtilityScripts_TabViewManager_Tab_array *pPVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  UnityEngine_RectTransform_o *__this_01;
  UnityEngine_UI_Toggle_o *pUVar2;
  UnityEngine_Events_UnityEvent_bool__o *__this_02;
  System_Collections_Generic_Dictionary_Toggle__TabViewManager_Tab__o *__this_03;
  Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0_o *__this_04;
  UnityEngine_GameObject_o *__this_05;
  UnityEngine_Events_UnityAction_T0__o *call;
  Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0_Fields *targetAddress_01;
  Photon_Pun_UtilityScripts_TabViewManager_Tab_o *pPVar3;
  ulong uVar4;
  
  if (Il2CppMethodInitialized_07544d4b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Toggle_TabViewManager_Tab_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Toggle_TabViewManager_Tab_set_Item);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_Toggle_TabViewManager_Tab);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Pun_UtilityScripts_TabViewManager_c__DisplayClass7_0_Start_b__0);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Pun_UtilityScripts_TabViewManager_c__DisplayClass7_0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Events_UnityAction_bool);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Events_UnityEvent_bool_AddListener);
    Il2CppMethodInitialized_07544d4b = '\x01';
  }
  __this_03 = il2cpp_codegen_object_new
                        ((Il2CppClass *)
                         TypeInfo_System_Collections_Generic_Dictionary_Toggle_TabViewManager_Tab);
  System_Collections_Generic_Dictionary_object__object____ctor
            ((System_Collections_Generic_Dictionary_object__object__o *)__this_03,
             (MethodInfo_4AAC8D0 *)
             MethodInfo_System_Collections_Generic_Dictionary_Toggle_TabViewManager_Tab_ctor);
  targetAddress = &(__this->fields).Tab_lut;
  (__this->fields).Tab_lut = __this_03;
  Il2CppCodeGenWriteBarrier(targetAddress);
  pPVar1 = (__this->fields).Tabs;
  if (pPVar1 == (Photon_Pun_UtilityScripts_TabViewManager_Tab_array *)0x0) {
label_057f8957:
    ThrowNullReferenceException();
  }
  if (0 < (int)pPVar1->max_length) {
    targetAddress_00 = &(__this->fields).CurrentTab;
    uVar4 = 0;
    do {
      __this_04 = il2cpp_codegen_object_new
                            ((Il2CppClass *)
                             TypeInfo_Photon_Pun_UtilityScripts_TabViewManager_c__DisplayClass7_0);
      System_Object___ctor((Il2CppObject *)__this_04,(MethodInfo *)0x0);
      if (__this_04 == (Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0_o *)0x0)
      goto label_057f8957;
      (__this_04->fields).__4__this = __this;
      Il2CppCodeGenWriteBarrier(&(__this_04->fields).__4__this);
      if ((uint)pPVar1->max_length <= uVar4) {
        ThrowIndexOutOfRangeException();
      }
      targetAddress_01 = &__this_04->fields;
      (__this_04->fields)._tab = pPVar1->m_Items[uVar4];
      Il2CppCodeGenWriteBarrier(&targetAddress_01->_tab);
      pPVar3 = (__this_04->fields)._tab;
      if ((pPVar3 == (Photon_Pun_UtilityScripts_TabViewManager_Tab_o *)0x0) ||
         (__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)*targetAddress,
         __this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) goto label_057f8957;
      System_Collections_Generic_Dictionary_object__object___set_Item
                (__this_00,(Il2CppObject *)(pPVar3->fields).Toggle,(Il2CppObject *)pPVar3,
                 (MethodInfo_4AAD4C0 *)
                 MethodInfo_System_Collections_Generic_Dictionary_Toggle_TabViewManager_Tab_set_Item);
      if ((targetAddress_01->_tab == (Photon_Pun_UtilityScripts_TabViewManager_Tab_o *)0x0) ||
         (__this_01 = (targetAddress_01->_tab->fields).View, __this_01 == (UnityEngine_RectTransform_o *)0x0))
      goto label_057f8957;
      __this_05 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
      if (((targetAddress_01->_tab == (Photon_Pun_UtilityScripts_TabViewManager_Tab_o *)0x0) ||
          (pUVar2 = (targetAddress_01->_tab->fields).Toggle, pUVar2 == (UnityEngine_UI_Toggle_o *)0x0)) ||
         (__this_05 == (UnityEngine_GameObject_o *)0x0)) goto label_057f8957;
      UnityEngine_GameObject__SetActive(__this_05,(pUVar2->fields).m_IsOn,(MethodInfo *)0x0);
      pPVar3 = targetAddress_01->_tab;
      if ((pPVar3 == (Photon_Pun_UtilityScripts_TabViewManager_Tab_o *)0x0) ||
         (pUVar2 = (pPVar3->fields).Toggle, pUVar2 == (UnityEngine_UI_Toggle_o *)0x0)) goto label_057f8957;
      if ((pUVar2->fields).m_IsOn != false) {
        *targetAddress_00 = pPVar3;
        Il2CppCodeGenWriteBarrier(targetAddress_00);
        pPVar3 = targetAddress_01->_tab;
        if (pPVar3 == (Photon_Pun_UtilityScripts_TabViewManager_Tab_o *)0x0) goto label_057f8957;
      }
      pUVar2 = (pPVar3->fields).Toggle;
      if (pUVar2 == (UnityEngine_UI_Toggle_o *)0x0) goto label_057f8957;
      __this_02 = (UnityEngine_Events_UnityEvent_bool__o *)(pUVar2->fields).onValueChanged;
      call = (UnityEngine_Events_UnityAction_T0__o *)
             il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_UnityEngine_Events_UnityAction_bool);
      UnityEngine_Events_UnityAction_bool____ctor
                ((UnityEngine_Events_UnityAction_bool__o *)call,(Il2CppObject *)__this_04,
                 (intptr_t)MethodInfo_Photon_Pun_UtilityScripts_TabViewManager_c__DisplayClass7_0_Start_b__0,
                 (MethodInfo_4311710 *)0x0);
      if (__this_02 == (UnityEngine_Events_UnityEvent_bool__o *)0x0) goto label_057f8957;
      UnityEngine_Events_UnityEvent_bool___AddListener
                (__this_02,call,
                 (MethodInfo_43179D0 *)MethodInfo_UnityEngine_Events_UnityEvent_bool_AddListener);
      uVar4 = uVar4 + 1;
    } while ((long)uVar4 < (long)(int)pPVar1->max_length);
  }
  return;
}


// Photon.Pun.UtilityScripts.TabViewManager$$SelectTab
// il2cpp: void Photon_Pun_UtilityScripts_TabViewManager__SelectTab (Photon_Pun_UtilityScripts_TabViewManager_o* __this, System_String_o* id, const MethodInfo* method);
// 0x57f8980
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f899e: nop 

void Photon_Pun_UtilityScripts_TabViewManager__SelectTab
               (Photon_Pun_UtilityScripts_TabViewManager_o *__this,System_String_o *id,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_TabViewManager_Tab_array *pPVar1;
  Photon_Pun_UtilityScripts_TabViewManager_Tab_o *pPVar2;
  UnityEngine_UI_Toggle_o *__this_00;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  
  pPVar1 = (__this->fields).Tabs;
  if (pPVar1 == (Photon_Pun_UtilityScripts_TabViewManager_Tab_array *)0x0) {
label_057f89fb:
    ThrowNullReferenceException();
  }
  uVar4 = (uint)pPVar1->max_length;
  if (0 < (int)uVar4) {
    uVar5 = 0;
    do {
      if (uVar4 <= uVar5) {
        ThrowIndexOutOfRangeException();
      }
      pPVar2 = pPVar1->m_Items[(int)uVar5];
      if (pPVar2 == (Photon_Pun_UtilityScripts_TabViewManager_Tab_o *)0x0) goto label_057f89fb;
      bVar3 = System_String__op_Equality((pPVar2->fields).ID,id,(MethodInfo *)0x0);
      if (bVar3) {
        __this_00 = (pPVar2->fields).Toggle;
        if (__this_00 != (UnityEngine_UI_Toggle_o *)0x0) {
          UnityEngine_UI_Toggle__set_isOn(__this_00,true,(MethodInfo *)0x0);
          return;
        }
        goto label_057f89fb;
      }
      uVar5 = uVar5 + 1;
      uVar4 = (uint)pPVar1->max_length;
    } while ((int)uVar5 < (int)uVar4);
  }
  return;
}


// Photon.Pun.UtilityScripts.TabViewManager$$OnTabSelected
// il2cpp: void Photon_Pun_UtilityScripts_TabViewManager__OnTabSelected (Photon_Pun_UtilityScripts_TabViewManager_o* __this, Photon_Pun_UtilityScripts_TabViewManager_Tab_o* tab, const MethodInfo* method);
// 0x57f8a10

void Photon_Pun_UtilityScripts_TabViewManager__OnTabSelected
               (Photon_Pun_UtilityScripts_TabViewManager_o *__this,
               Photon_Pun_UtilityScripts_TabViewManager_Tab_o *tab,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_TabViewManager_Tab_o **targetAddress;
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_UI_ToggleGroup_o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  Photon_Pun_UtilityScripts_TabViewManager_TabChangeEvent_o *__this_02;
  UnityEngine_GameObject_o *pUVar2;
  System_Collections_Generic_IEnumerable_Toggle__o *source;
  UnityEngine_UI_Toggle_o *key;
  Photon_Pun_UtilityScripts_TabViewManager_Tab_o *pPVar3;
  
  if (Il2CppMethodInitialized_07544d4c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_Toggle_TabViewManager_Tab_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Linq_Enumerable_FirstOrDefault_Toggle);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Events_UnityEvent_string_Invoke);
    Il2CppMethodInitialized_07544d4c = '\x01';
  }
  pPVar3 = (__this->fields).CurrentTab;
  if ((pPVar3 != (Photon_Pun_UtilityScripts_TabViewManager_Tab_o *)0x0) &&
     (pUVar1 = (pPVar3->fields).View, pUVar1 != (UnityEngine_RectTransform_o *)0x0)) {
    pUVar2 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar2,false,(MethodInfo *)0x0);
      __this_00 = (__this->fields).ToggleGroup;
      if (__this_00 != (UnityEngine_UI_ToggleGroup_o *)0x0) {
        __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).Tab_lut;
        source = UnityEngine_UI_ToggleGroup__ActiveToggles(__this_00,(MethodInfo *)0x0);
        key = System_Linq_Enumerable__FirstOrDefault_object_
                        ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                         (MethodInfo_34ECD10 *)MethodInfo_System_Linq_Enumerable_FirstOrDefault_Toggle);
        if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          targetAddress = &(__this->fields).CurrentTab;
          pPVar3 = (Photon_Pun_UtilityScripts_TabViewManager_Tab_o *)
                   System_Collections_Generic_Dictionary_object__object___get_Item
                             (__this_01,(Il2CppObject *)key,
                              (MethodInfo_4AAD450 *)
                              MethodInfo_System_Collections_Generic_Dictionary_Toggle_TabViewManager_Tab_get_Item
                             );
          *targetAddress = pPVar3;
          Il2CppCodeGenWriteBarrier(targetAddress);
          if ((*targetAddress != (Photon_Pun_UtilityScripts_TabViewManager_Tab_o *)0x0) &&
             (pUVar1 = ((*targetAddress)->fields).View, pUVar1 != (UnityEngine_RectTransform_o *)0x0)) {
            pUVar2 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
            if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar2,true,(MethodInfo *)0x0);
              pPVar3 = (__this->fields).CurrentTab;
              if ((pPVar3 != (Photon_Pun_UtilityScripts_TabViewManager_Tab_o *)0x0) &&
                 (__this_02 = (__this->fields).OnTabChanged,
                 __this_02 != (Photon_Pun_UtilityScripts_TabViewManager_TabChangeEvent_o *)0x0)) {
                UnityEngine_Events_UnityEvent_object___Invoke
                          ((UnityEngine_Events_UnityEvent_T0__o *)__this_02,
                           (Il2CppObject *)(pPVar3->fields).ID,
                           (MethodInfo_4319250 *)MethodInfo_UnityEngine_Events_UnityEvent_string_Invoke);
                return;
              }
            }
          }
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.TabViewManager$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_TabViewManager___ctor (Photon_Pun_UtilityScripts_TabViewManager_o* __this, const MethodInfo* method);
// 0x57f8b40

void Photon_Pun_UtilityScripts_TabViewManager___ctor
               (Photon_Pun_UtilityScripts_TabViewManager_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


