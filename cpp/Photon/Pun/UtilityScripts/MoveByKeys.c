// Type: Photon.Pun.UtilityScripts.MoveByKeys
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/MoveByKeys.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/Prototyping/MoveByKeys.cs
// --------------------------------

// Photon.Pun.UtilityScripts.MoveByKeys$$Start
// il2cpp: void Photon_Pun_UtilityScripts_MoveByKeys__Start (Photon_Pun_UtilityScripts_MoveByKeys_o* __this, const MethodInfo* method);
// 0x57f3cb0

void Photon_Pun_UtilityScripts_MoveByKeys__Start
               (Photon_Pun_UtilityScripts_MoveByKeys_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_SpriteRenderer_o *x;
  UnityEngine_Rigidbody2D_o *pUVar2;
  UnityEngine_Rigidbody_o *pUVar3;
  
  if (Il2CppMethodInitialized_07544d12 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_Rigidbody2D);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_Rigidbody);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_SpriteRenderer);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544d12 = '\x01';
  }
  x = UnityEngine_Component__GetComponent_object_
                ((UnityEngine_Component_o *)__this,
                 (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_SpriteRenderer);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  (__this->fields).isSprite = bVar1;
  pUVar2 = UnityEngine_Component__GetComponent_object_
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_Rigidbody2D);
  (__this->fields).body2d = pUVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).body2d);
  pUVar3 = UnityEngine_Component__GetComponent_object_
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_Rigidbody);
  (__this->fields).body = pUVar3;
  Il2CppCodeGenWriteBarrier(&(__this->fields).body);
  return;
}


// Photon.Pun.UtilityScripts.MoveByKeys$$FixedUpdate
// il2cpp: void Photon_Pun_UtilityScripts_MoveByKeys__FixedUpdate (Photon_Pun_UtilityScripts_MoveByKeys_o* __this, const MethodInfo* method);
// 0x57f3d90

void Photon_Pun_UtilityScripts_MoveByKeys__FixedUpdate
               (Photon_Pun_UtilityScripts_MoveByKeys_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar4;
  UnityEngine_Vector2_Fields UVar3;
  undefined4 uVar5;
  UnityEngine_Vector3_StaticFields *pUVar6;
  UnityEngine_Object_o *pUVar7;
  UnityEngine_Rigidbody2D_o *__this_00;
  UnityEngine_Rigidbody_o *__this_01;
  bool bVar8;
  Photon_Pun_PhotonView_o *pPVar9;
  UnityEngine_Transform_o *pUVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_o UVar14;
  UnityEngine_Vector3_o value;
  UnityEngine_Vector3_o value_00;
  UnityEngine_Vector2_o local_68;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  
  if (Il2CppMethodInitialized_07544d13 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"Vertical");
    il2cpp_codegen_initialize_runtime_metadata(&"Horizontal");
    Il2CppMethodInitialized_07544d13 = '\x01';
  }
  pPVar9 = Photon_Pun_MonoBehaviourPun__get_photonView
                     ((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  if (pPVar9 == (Photon_Pun_PhotonView_o *)0x0) goto label_057f419c;
  if ((pPVar9->fields)._IsMine_k__BackingField == false) {
    return;
  }
  fVar11 = UnityEngine_Input__GetAxisRaw("Horizontal",(MethodInfo *)0x0);
  if ((fVar11 < -0.1) ||
     (fVar11 = UnityEngine_Input__GetAxisRaw("Horizontal",(MethodInfo *)0x0), 0.1 < fVar11)) {
    pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto label_057f419c;
    UVar14 = UnityEngine_Transform__get_position(pUVar10,(MethodInfo *)0x0);
    if (Il2CppMethodInitialized_07544d56 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
      Il2CppMethodInitialized_07544d56 = '\x01';
    }
    pUVar6 = TypeInfo_UnityEngine_Vector3->static_fields;
    uVar1 = (pUVar6->rightVector).fields.x;
    uVar4 = (pUVar6->rightVector).fields.y;
    fVar11 = (pUVar6->rightVector).fields.z;
    fVar13 = (__this->fields).Speed;
    fVar12 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    fVar12 = fVar12 * fVar13;
    fVar13 = UnityEngine_Input__GetAxisRaw("Horizontal",(MethodInfo *)0x0);
    local_28 = UVar14.fields.x;
    fStack_24 = UVar14.fields.y;
    value.fields.x = fVar13 * fVar12 * (float)uVar1 + local_28;
    value.fields.y = fVar13 * fVar12 * (float)uVar4 + fStack_24;
    value.fields.z = UVar14.fields.z + fVar11 * fVar12 * fVar13;
    UnityEngine_Transform__set_position(pUVar10,value,(MethodInfo *)0x0);
  }
  fVar11 = (__this->fields).jumpingTime;
  if (fVar11 <= 0.0) {
    pUVar7 = (UnityEngine_Object_o *)(__this->fields).body;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar8 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar8) {
      pUVar7 = (UnityEngine_Object_o *)(__this->fields).body2d;
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      bVar8 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar8) goto label_057f4075;
    }
    bVar8 = UnityEngine_Input__GetKey(0x20,(MethodInfo *)0x0);
    if (bVar8) {
      (__this->fields).jumpingTime = (__this->fields).JumpTimeout;
      if (Il2CppMethodInitialized_0754205f == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector2);
        Il2CppMethodInitialized_0754205f = '\x01';
      }
      UVar3 = (TypeInfo_UnityEngine_Vector2->static_fields->upVector).fields;
      local_68.fields.y = (__this->fields).JumpForce;
      pUVar7 = (UnityEngine_Object_o *)(__this->fields).body2d;
      if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
      }
      local_68.fields.x = UVar3.x * local_68.fields.y;
      local_68.fields.y = UVar3.y * local_68.fields.y;
      bVar8 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar8) {
        __this_00 = (__this->fields).body2d;
        if (__this_00 == (UnityEngine_Rigidbody2D_o *)0x0) goto label_057f419c;
        UnityEngine_Rigidbody2D__AddForce(__this_00,local_68,(MethodInfo *)0x0);
      }
      else {
        pUVar7 = (UnityEngine_Object_o *)(__this->fields).body;
        if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
        }
        bVar8 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar8) {
          __this_01 = (__this->fields).body;
          if (__this_01 == (UnityEngine_Rigidbody_o *)0x0) goto label_057f419c;
          UVar14.fields.z = 0.0;
          UVar14.fields.x = local_68.fields.x;
          UVar14.fields.y = local_68.fields.y;
          UnityEngine_Rigidbody__AddForce_69e3850(__this_01,UVar14,(MethodInfo *)0x0);
        }
      }
    }
  }
  else {
    fVar13 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    (__this->fields).jumpingTime = fVar11 - fVar13;
  }
label_057f4075:
  if ((__this->fields).isSprite != false) {
    return;
  }
  fVar11 = UnityEngine_Input__GetAxisRaw("Vertical",(MethodInfo *)0x0);
  if ((-0.1 <= fVar11) &&
     (fVar11 = UnityEngine_Input__GetAxisRaw("Vertical",(MethodInfo *)0x0), fVar11 <= 0.1)) {
    return;
  }
  pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
    UVar14 = UnityEngine_Transform__get_position(pUVar10,(MethodInfo *)0x0);
    if (Il2CppMethodInitialized_0753e72e == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
      Il2CppMethodInitialized_0753e72e = '\x01';
    }
    pUVar6 = TypeInfo_UnityEngine_Vector3->static_fields;
    uVar2 = (pUVar6->forwardVector).fields.x;
    uVar5 = (pUVar6->forwardVector).fields.y;
    fVar11 = (pUVar6->forwardVector).fields.z;
    fVar13 = (__this->fields).Speed;
    fVar12 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    fVar12 = fVar12 * fVar13;
    fVar13 = UnityEngine_Input__GetAxisRaw("Vertical",(MethodInfo *)0x0);
    local_28 = UVar14.fields.x;
    fStack_24 = UVar14.fields.y;
    value_00.fields.x = fVar13 * fVar12 * (float)uVar2 + local_28;
    value_00.fields.y = fVar13 * fVar12 * (float)uVar5 + fStack_24;
    value_00.fields.z = UVar14.fields.z + fVar11 * fVar12 * fVar13;
    UnityEngine_Transform__set_position(pUVar10,value_00,(MethodInfo *)0x0);
    return;
  }
label_057f419c:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.MoveByKeys$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_MoveByKeys___ctor (Photon_Pun_UtilityScripts_MoveByKeys_o* __this, const MethodInfo* method);
// 0x57f41b0

void Photon_Pun_UtilityScripts_MoveByKeys___ctor
               (Photon_Pun_UtilityScripts_MoveByKeys_o *__this,MethodInfo *method)

{
  (__this->fields).Speed = 10.0;
  (__this->fields).JumpForce = 200.0;
  (__this->fields).JumpTimeout = 0.5;
  Photon_Pun_MonoBehaviourPun___ctor((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  return;
}


