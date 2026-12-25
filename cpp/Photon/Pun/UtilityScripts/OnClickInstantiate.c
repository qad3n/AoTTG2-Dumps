// Type: Photon.Pun.UtilityScripts.OnClickInstantiate
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/OnClickInstantiate.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Prototyping/OnClickInstantiate.cs
// --------------------------------

// Photon.Pun.UtilityScripts.OnClickInstantiate$$UnityEngine.EventSystems.IPointerClickHandler.OnPointerClick
// il2cpp: void Photon_Pun_UtilityScripts_OnClickInstantiate__UnityEngine_EventSystems_IPointerClickHandler_OnPointerClick (Photon_Pun_UtilityScripts_OnClickInstantiate_o* __this, UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method);
// 0x57f4580
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f45b6: jmp 0x57f4709

void Photon_Pun_UtilityScripts_OnClickInstantiate__UnityEngine_EventSystems_IPointerClickHandler_OnPointerClick
               (Photon_Pun_UtilityScripts_OnClickInstantiate_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint32_t uVar5;
  int32_t key;
  int iVar6;
  UnityEngine_Object_o *pUVar7;
  UnityEngine_Quaternion_Fields UVar8;
  UnityEngine_EventSystems_RaycastResult_o *pUVar9;
  bool bVar10;
  System_String_o *pSVar11;
  UnityEngine_Vector3_o position;
  UnityEngine_Vector3_o position_00;
  
  if (Il2CppMethodInitialized_07544d17 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544d17 = '\x01';
    uVar5 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar5 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
  }
  if (uVar5 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar10 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
  }
  else {
    bVar10 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
  }
  if ((!bVar10) ||
     ((key = (__this->fields).ModifierKey, key != 0 &&
      (bVar10 = UnityEngine_Input__GetKey(key,(MethodInfo *)0x0), !bVar10)))) {
    return;
  }
  if (eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    if ((eventData->fields)._button_k__BackingField != (__this->fields).Button) {
      return;
    }
    iVar6 = (__this->fields).InstantiateType;
    if (iVar6 == 1) {
      pUVar7 = (UnityEngine_Object_o *)(__this->fields).Prefab;
      if (pUVar7 != (UnityEngine_Object_o *)0x0) {
        pSVar11 = UnityEngine_Object__get_name(pUVar7,(MethodInfo *)0x0);
        pUVar9 = &(eventData->fields)._pointerCurrentRaycast_k__BackingField;
        uVar2 = (pUVar9->fields).worldPosition.fields.x;
        uVar4 = (pUVar9->fields).worldPosition.fields.y;
        position_00.fields.z =
             (eventData->fields)._pointerCurrentRaycast_k__BackingField.fields.worldPosition.fields.z + 0.0;
        if (Il2CppMethodInitialized_0753e72b == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
          Il2CppMethodInitialized_0753e72b = '\x01';
        }
        position_00.fields.x = (float)uVar2 + 0.0;
        position_00.fields.y = (float)uVar4 + 0.5;
        UVar8 = *(UnityEngine_Quaternion_Fields *)TypeInfo_UnityEngine_Quaternion->static_fields;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        Photon_Pun_PhotonNetwork__InstantiateRoomObject
                  (pSVar11,position_00,(UnityEngine_Quaternion_o)UVar8,0,(System_Object_array *)0x0,
                   (MethodInfo *)0x0);
        return;
      }
    }
    else {
      if (iVar6 != 0) {
        return;
      }
      pUVar7 = (UnityEngine_Object_o *)(__this->fields).Prefab;
      if (pUVar7 != (UnityEngine_Object_o *)0x0) {
        pSVar11 = UnityEngine_Object__get_name(pUVar7,(MethodInfo *)0x0);
        pUVar9 = &(eventData->fields)._pointerCurrentRaycast_k__BackingField;
        uVar1 = (pUVar9->fields).worldPosition.fields.x;
        uVar3 = (pUVar9->fields).worldPosition.fields.y;
        position.fields.z =
             (eventData->fields)._pointerCurrentRaycast_k__BackingField.fields.worldPosition.fields.z + 0.0;
        if (Il2CppMethodInitialized_0753e72b == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
          Il2CppMethodInitialized_0753e72b = '\x01';
        }
        position.fields.x = (float)uVar1 + 0.0;
        position.fields.y = (float)uVar3 + 0.5;
        UVar8 = *(UnityEngine_Quaternion_Fields *)TypeInfo_UnityEngine_Quaternion->static_fields;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        Photon_Pun_PhotonNetwork__Instantiate
                  (pSVar11,position,(UnityEngine_Quaternion_o)UVar8,0,(System_Object_array *)0x0,
                   (MethodInfo *)0x0);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.OnClickInstantiate$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_OnClickInstantiate___ctor (Photon_Pun_UtilityScripts_OnClickInstantiate_o* __this, const MethodInfo* method);
// 0x57f47f0

void Photon_Pun_UtilityScripts_OnClickInstantiate___ctor
               (Photon_Pun_UtilityScripts_OnClickInstantiate_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


