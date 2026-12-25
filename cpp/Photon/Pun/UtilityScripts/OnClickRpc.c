// Type: Photon.Pun.UtilityScripts.OnClickRpc
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/OnClickRpc.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Prototyping/OnClickRpc.cs
// --------------------------------

// Photon.Pun.UtilityScripts.OnClickRpc.<ClickFlash>d__8$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8___ctor (Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8_o* __this, int32_t __1__state, const MethodInfo* method);
// 0x57f4a60

void Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8___ctor
               (Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8_o *__this,int32_t __1__state,
               MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).__1__state = __1__state;
  return;
}


// Photon.Pun.UtilityScripts.OnClickRpc.<ClickFlash>d__8$$System.IDisposable.Dispose
// il2cpp: void Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8__System_IDisposable_Dispose (Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8_o* __this, const MethodInfo* method);
// 0x57f4a90

void Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8__System_IDisposable_Dispose
               (Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Pun.UtilityScripts.OnClickRpc.<ClickFlash>d__8$$MoveNext
// il2cpp: bool Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8__MoveNext (Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8_o* __this, const MethodInfo* method);
// 0x57f4aa0

bool Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8__MoveNext
               (Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o **targetAddress;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  Photon_Pun_UtilityScripts_OnClickRpc_o *__this_00;
  bool bVar6;
  UnityEngine_Renderer_o *__this_01;
  UnityEngine_Material_o *pUVar7;
  UnityEngine_GameObject_o *pUVar8;
  System_String_o *str1;
  System_String_o *pSVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Color_Fields UVar12;
  UnityEngine_Color_o value;
  UnityEngine_Color_o value_00;
  
  if (Il2CppMethodInitialized_07544d1a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_Renderer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata(&"Doesn't have emission, can't flash ");
    il2cpp_codegen_initialize_runtime_metadata(&"_EMISSION");
    il2cpp_codegen_initialize_runtime_metadata(&"_EmissionColor");
    Il2CppMethodInitialized_07544d1a = '\x01';
  }
  iVar5 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar5 == 1) {
    (__this->fields).__1__state = -1;
    fVar10 = (__this->fields)._f_5__3 + 0.08;
    (__this->fields)._f_5__3 = fVar10;
    if (1.0 < fVar10) {
      if ((__this_00 != (Photon_Pun_UtilityScripts_OnClickRpc_o *)0x0) &&
         (pUVar7 = (__this_00->fields).originalMaterial, pUVar7 != (UnityEngine_Material_o *)0x0)) {
        UnityEngine_Material__SetColor
                  (pUVar7,"_EmissionColor",(UnityEngine_Color_o)(__this_00->fields).originalColor.fields,
                   (MethodInfo *)0x0);
        if ((__this->fields)._wasEmissive_5__2 == false) {
          pUVar7 = (__this_00->fields).originalMaterial;
          if (pUVar7 == (UnityEngine_Material_o *)0x0) goto label_057f4d9d;
          UnityEngine_Material__DisableKeyword(pUVar7,"_EMISSION",(MethodInfo *)0x0);
        }
        (__this_00->fields).isFlashing = false;
        return false;
      }
      goto label_057f4d9d;
    }
    if (__this_00 == (Photon_Pun_UtilityScripts_OnClickRpc_o *)0x0) goto label_057f4d9d;
  }
  else {
    if (iVar5 != 0) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (Photon_Pun_UtilityScripts_OnClickRpc_o *)0x0) goto label_057f4d9d;
    if ((__this_00->fields).isFlashing != false) {
      return false;
    }
    (__this_00->fields).isFlashing = true;
    __this_01 = UnityEngine_Component__GetComponent_object_
                          ((UnityEngine_Component_o *)__this_00,
                           (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_Renderer);
    if (__this_01 == (UnityEngine_Renderer_o *)0x0) goto label_057f4d9d;
    pUVar7 = UnityEngine_Renderer__get_material(__this_01,(MethodInfo *)0x0);
    targetAddress = &(__this_00->fields).originalMaterial;
    (__this_00->fields).originalMaterial = pUVar7;
    Il2CppCodeGenWriteBarrier(targetAddress);
    pUVar7 = (__this_00->fields).originalMaterial;
    if (pUVar7 == (UnityEngine_Material_o *)0x0) goto label_057f4d9d;
    bVar6 = UnityEngine_Material__HasProperty_68dd940(pUVar7,"_EmissionColor",(MethodInfo *)0x0);
    if (!bVar6) {
      str1 = (System_String_o *)0x0;
      pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      pSVar9 = "Doesn't have emission, can't flash ";
      if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
        str1 = (*(pUVar8->klass->vtable)._3_ToString.methodPtr)
                         (pUVar8,(pUVar8->klass->vtable)._3_ToString.method);
      }
      pSVar9 = System_String__Concat_52f0320(pSVar9,str1,(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar9,(MethodInfo *)0x0);
      return false;
    }
    if (*targetAddress == (UnityEngine_Material_o *)0x0) goto label_057f4d9d;
    bVar6 = UnityEngine_Material__IsKeywordEnabled(*targetAddress,"_EMISSION",(MethodInfo *)0x0);
    (__this->fields)._wasEmissive_5__2 = bVar6;
    if (*targetAddress == (UnityEngine_Material_o *)0x0) goto label_057f4d9d;
    UnityEngine_Material__EnableKeyword(*targetAddress,"_EMISSION",(MethodInfo *)0x0);
    if (*targetAddress == (UnityEngine_Material_o *)0x0) goto label_057f4d9d;
    UVar12 = (UnityEngine_Color_Fields)
             UnityEngine_Material__GetColor(*targetAddress,"_EmissionColor",(MethodInfo *)0x0);
    (__this_00->fields).originalColor.fields = UVar12;
    pUVar7 = (__this_00->fields).originalMaterial;
    if (pUVar7 == (UnityEngine_Material_o *)0x0) goto label_057f4d9d;
    value.fields.b = 1.0;
    value.fields.a = 1.0;
    value.fields.r = 1.0;
    value.fields.g = 1.0;
    UnityEngine_Material__SetColor(pUVar7,"_EmissionColor",value,(MethodInfo *)0x0);
    (__this->fields)._f_5__3 = 0.0;
    fVar10 = 0.0;
  }
  pUVar7 = (__this_00->fields).originalMaterial;
  if (pUVar7 != (UnityEngine_Material_o *)0x0) {
    uVar1 = (__this_00->fields).originalColor.fields.r;
    uVar3 = (__this_00->fields).originalColor.fields.g;
    uVar2 = (__this_00->fields).originalColor.fields.b;
    uVar4 = (__this_00->fields).originalColor.fields.a;
    fVar11 = 1.0;
    if (fVar10 <= 1.0) {
      fVar11 = fVar10;
    }
    fVar11 = (float)(-(uint)(0.0 <= fVar10) & (uint)fVar11);
    value_00.fields.b = ((float)uVar2 + -1.0) * fVar11 + 1.0;
    value_00.fields.a = ((float)uVar4 + -1.0) * fVar11 + 1.0;
    value_00.fields.r = ((float)uVar1 + -1.0) * fVar11 + 1.0;
    value_00.fields.g = ((float)uVar3 + -1.0) * fVar11 + 1.0;
    UnityEngine_Material__SetColor(pUVar7,"_EmissionColor",value_00,(MethodInfo *)0x0);
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    Il2CppCodeGenWriteBarrier(&(__this->fields).__2__current);
    (__this->fields).__1__state = 1;
    return true;
  }
label_057f4d9d:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.OnClickRpc.<ClickFlash>d__8$$System.Collections.Generic.IEnumerator<System.Object>.get_Current
// il2cpp: Il2CppObject* Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8__System_Collections_Generic_IEnumerator_System_Object__get_Current (Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8_o* __this, const MethodInfo* method);
// 0x57f4db0

Il2CppObject *
Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8__System_Collections_Generic_IEnumerator_System_Object__get_Current
          (Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8_o *__this,MethodInfo *method)

{
  return (__this->fields).__2__current;
}


// Photon.Pun.UtilityScripts.OnClickRpc.<ClickFlash>d__8$$System.Collections.IEnumerator.Reset
// il2cpp: void Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8__System_Collections_IEnumerator_Reset (Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8_o* __this, const MethodInfo* method);
// 0x57f4dc0

void Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8__System_Collections_IEnumerator_Reset
               (Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8_o *__this,MethodInfo *method)

{
  Il2CppClass *klass;
  System_NotSupportedException_o *__this_00;
  MethodInfo *lastManagedFrame;
  
  klass = il2cpp_codegen_get_runtime_metadata(&TypeInfo_System_NotSupportedException);
  __this_00 = (System_NotSupportedException_o *)il2cpp_codegen_object_new(klass);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  lastManagedFrame =
       il2cpp_codegen_get_runtime_metadata
                 (&
                  MethodInfo_Photon_Pun_UtilityScripts_OnClickRpc_ClickFlash_d__8_System_Collections_IEnumerator_Reset
                 );
  il2cpp_codegen_raise_exception((Il2CppObject *)__this_00,lastManagedFrame);
}


// Photon.Pun.UtilityScripts.OnClickRpc.<ClickFlash>d__8$$System.Collections.IEnumerator.get_Current
// il2cpp: Il2CppObject* Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8__System_Collections_IEnumerator_get_Current (Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8_o* __this, const MethodInfo* method);
// 0x57f4e00

Il2CppObject *
Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8__System_Collections_IEnumerator_get_Current
          (Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8_o *__this,MethodInfo *method)

{
  return (__this->fields).__2__current;
}


// Photon.Pun.UtilityScripts.OnClickRpc$$UnityEngine.EventSystems.IPointerClickHandler.OnPointerClick
// il2cpp: void Photon_Pun_UtilityScripts_OnClickRpc__UnityEngine_EventSystems_IPointerClickHandler_OnPointerClick (Photon_Pun_UtilityScripts_OnClickRpc_o* __this, UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method);
// 0x57f4800
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f4831: jmp 0x57f4927
// asm:   0x57f48fd: test r14, r14
// asm:   0x57f4900: je 0x57f4979

void Photon_Pun_UtilityScripts_OnClickRpc__UnityEngine_EventSystems_IPointerClickHandler_OnPointerClick
               (Photon_Pun_UtilityScripts_OnClickRpc_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  byte bVar1;
  int32_t iVar2;
  MethodInfo *pMVar3;
  bool bVar4;
  Photon_Pun_PhotonView_o *__this_00;
  Il2CppClass *pIVar5;
  
  if (Il2CppMethodInitialized_07544d18 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&"ClickRpc");
    Il2CppMethodInitialized_07544d18 = '\x01';
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor != 0) goto label_057f4826;
label_057f4874:
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    bVar4 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
  }
  else {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) goto label_057f4874;
label_057f4826:
    bVar4 = Photon_Pun_PhotonNetwork__get_InRoom((MethodInfo *)0x0);
  }
  if ((!bVar4) ||
     ((iVar2 = (__this->fields).ModifierKey, iVar2 != 0 &&
      (bVar4 = UnityEngine_Input__GetKey(iVar2,(MethodInfo *)0x0), !bVar4)))) {
    return;
  }
  if (eventData == (UnityEngine_EventSystems_PointerEventData_o *)0x0) goto label_057f4979;
  if ((eventData->fields)._button_k__BackingField != (__this->fields).Button) {
    return;
  }
  __this_00 = Photon_Pun_MonoBehaviourPun__get_photonView
                        ((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  pMVar3 = MethodInfo_System_Array_Empty_object;
  iVar2 = (__this->fields).Target;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar5 = *(Il2CppClass **)((long)(pMVar3->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar5->_2).bitflags1 & 1) != 0) goto label_057f48e3;
label_057f4945:
    pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
    if ((pIVar5->_2).cctor_finished_or_no_cctor != 0) goto label_057f48ec;
label_057f4956:
    il2cpp_codegen_runtime_class_init(pIVar5);
    pIVar5 = (pMVar3->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar5->_2).bitflags1;
  }
  else {
    pIVar5 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar5->_2).bitflags1 & 1) == 0) goto label_057f4945;
label_057f48e3:
    if ((pIVar5->_2).cctor_finished_or_no_cctor == 0) goto label_057f4956;
label_057f48ec:
    pIVar5 = (pMVar3->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar5->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
  }
  if (__this_00 != (Photon_Pun_PhotonView_o *)0x0) {
    Photon_Pun_PhotonView__RPC
              (__this_00,"ClickRpc",iVar2,*(System_Object_array **)pIVar5->static_fields,
               (MethodInfo *)0x0);
    return;
  }
label_057f4979:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.OnClickRpc$$ClickRpc
// il2cpp: void Photon_Pun_UtilityScripts_OnClickRpc__ClickRpc (Photon_Pun_UtilityScripts_OnClickRpc_o* __this, const MethodInfo* method);
// 0x57f4980

void Photon_Pun_UtilityScripts_OnClickRpc__ClickRpc
               (Photon_Pun_UtilityScripts_OnClickRpc_o *__this,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8_o *__this_00;
  
  if (Il2CppMethodInitialized_07544d19 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_OnClickRpc_ClickFlash_d__8)
    ;
    Il2CppMethodInitialized_07544d19 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_OnClickRpc_ClickFlash_d__8);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this_00->fields).__1__state = 0;
  (__this_00->fields).__4__this = __this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
  UnityEngine_MonoBehaviour__StartCoroutine_691c390
            ((UnityEngine_MonoBehaviour_o *)__this,(System_Collections_IEnumerator_o *)__this_00,
             (MethodInfo *)0x0);
  return;
}


// Photon.Pun.UtilityScripts.OnClickRpc$$ClickFlash
// il2cpp: System_Collections_IEnumerator_o* Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash (Photon_Pun_UtilityScripts_OnClickRpc_o* __this, const MethodInfo* method);
// 0x57f49f0

System_Collections_IEnumerator_o *
Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash
          (Photon_Pun_UtilityScripts_OnClickRpc_o *__this,MethodInfo *method)

{
  Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8_o *__this_00;
  
  if (Il2CppMethodInitialized_07544d19 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_UtilityScripts_OnClickRpc_ClickFlash_d__8)
    ;
    Il2CppMethodInitialized_07544d19 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_Photon_Pun_UtilityScripts_OnClickRpc_ClickFlash_d__8);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this_00->fields).__1__state = 0;
  (__this_00->fields).__4__this = __this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
  return (System_Collections_IEnumerator_o *)__this_00;
}


// Photon.Pun.UtilityScripts.OnClickRpc$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_OnClickRpc___ctor (Photon_Pun_UtilityScripts_OnClickRpc_o* __this, const MethodInfo* method);
// 0x57f4a80

void Photon_Pun_UtilityScripts_OnClickRpc___ctor
               (Photon_Pun_UtilityScripts_OnClickRpc_o *__this,MethodInfo *method)

{
  Photon_Pun_MonoBehaviourPun___ctor((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  return;
}


