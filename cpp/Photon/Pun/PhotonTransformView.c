// Type: Photon.Pun.PhotonTransformView
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/PhotonTransformView.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonTransformView.cs
// --------------------------------

// Photon.Pun.PhotonTransformView$$Awake
// il2cpp: void Photon_Pun_PhotonTransformView__Awake (Photon_Pun_PhotonTransformView_o* __this, const MethodInfo* method);
// 0x57fcf30

void Photon_Pun_PhotonTransformView__Awake(Photon_Pun_PhotonTransformView_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  UnityEngine_Quaternion_StaticFields *pUVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o UVar6;
  
  __this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 == (UnityEngine_Transform_o *)0x0) {
    ThrowNullReferenceException();
  }
  UVar6 = UnityEngine_Transform__get_localPosition(__this_00,(MethodInfo *)0x0);
  (__this->fields).m_StoredPosition.fields.x = UVar6.fields.x;
  (__this->fields).m_StoredPosition.fields.y = UVar6.fields.y;
  (__this->fields).m_StoredPosition.fields.z = UVar6.fields.z;
  if (Il2CppMethodInitialized_0753e4b6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_0753e4b6 = '\x01';
  }
  pUVar2 = TypeInfo_UnityEngine_Vector3->static_fields;
  fVar4 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  (__this->fields).m_NetworkPosition.fields.x = (pUVar2->zeroVector).fields.x;
  (__this->fields).m_NetworkPosition.fields.y = fVar4;
  (__this->fields).m_NetworkPosition.fields.z = fVar1;
  if (Il2CppMethodInitialized_0753e72b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
    Il2CppMethodInitialized_0753e72b = '\x01';
  }
  pUVar3 = TypeInfo_UnityEngine_Quaternion->static_fields;
  fVar1 = (pUVar3->identityQuaternion).fields.y;
  fVar4 = (pUVar3->identityQuaternion).fields.z;
  fVar5 = (pUVar3->identityQuaternion).fields.w;
  (__this->fields).m_NetworkRotation.fields.x = (pUVar3->identityQuaternion).fields.x;
  (__this->fields).m_NetworkRotation.fields.y = fVar1;
  (__this->fields).m_NetworkRotation.fields.z = fVar4;
  (__this->fields).m_NetworkRotation.fields.w = fVar5;
  return;
}


// Photon.Pun.PhotonTransformView$$Reset
// il2cpp: void Photon_Pun_PhotonTransformView__Reset (Photon_Pun_PhotonTransformView_o* __this, const MethodInfo* method);
// 0x57fcfe0

void Photon_Pun_PhotonTransformView__Reset(Photon_Pun_PhotonTransformView_o *__this,MethodInfo *method)

{
  (__this->fields).m_UseLocal = true;
  return;
}


// Photon.Pun.PhotonTransformView$$OnEnable
// il2cpp: void Photon_Pun_PhotonTransformView__OnEnable (Photon_Pun_PhotonTransformView_o* __this, const MethodInfo* method);
// 0x57fcff0

void Photon_Pun_PhotonTransformView__OnEnable(Photon_Pun_PhotonTransformView_o *__this,MethodInfo *method)

{
  (__this->fields).m_firstTake = true;
  return;
}


// Photon.Pun.PhotonTransformView$$Update
// il2cpp: void Photon_Pun_PhotonTransformView__Update (Photon_Pun_PhotonTransformView_o* __this, const MethodInfo* method);
// 0x57fd000

void Photon_Pun_PhotonTransformView__Update(Photon_Pun_PhotonTransformView_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int32_t iVar19;
  UnityEngine_Transform_o *__this_00;
  Photon_Pun_PhotonView_o *pPVar20;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dc_00;
  float extraout_XMM0_Dd;
  float extraout_XMM0_Dd_00;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar23;
  UnityEngine_Quaternion_o UVar24;
  UnityEngine_Quaternion_o value;
  UnityEngine_Vector3_o UVar25;
  UnityEngine_Vector3_o value_00;
  float fStack_98;
  float fStack_94;
  float fStack_88;
  float fStack_84;
  float fStack_58;
  float fStack_54;
  float fStack_48;
  float fStack_44;
  UnityEngine_Quaternion_Fields UStack_38;
  UnityEngine_Quaternion_o UStack_28;
  
  if (Il2CppMethodInitialized_07544d7c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544d7c = '\x01';
  }
  __this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pPVar20 = Photon_Pun_MonoBehaviourPun__get_photonView
                      ((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  if (pPVar20 == (Photon_Pun_PhotonView_o *)0x0) goto label_057fd663;
  if ((pPVar20->fields)._IsMine_k__BackingField == false) {
    if ((__this->fields).m_UseLocal == false) {
      if (__this_00 == (UnityEngine_Transform_o *)0x0) goto label_057fd663;
      UVar25 = UnityEngine_Transform__get_position(__this_00,(MethodInfo *)0x0);
      fVar2 = (__this->fields).m_NetworkPosition.fields.x;
      fVar8 = (__this->fields).m_NetworkPosition.fields.y;
      fVar23 = (__this->fields).m_NetworkPosition.fields.z;
      fVar5 = (__this->fields).m_Distance;
      fVar6 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      iVar19 = Photon_Pun_PhotonNetwork__get_SerializationRate((MethodInfo *)0x0);
      if (Il2CppMethodInitialized_07544d8b == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
        Il2CppMethodInitialized_07544d8b = '\x01';
      }
      fStack_48 = UVar25.fields.x;
      fStack_44 = UVar25.fields.y;
      auVar22._0_4_ = fVar2 - fStack_48;
      auVar22._4_4_ = fVar8 - fStack_44;
      auVar22._8_4_ = 0.0 - extraout_XMM0_Dc_00;
      auVar22._12_4_ = 0.0 - extraout_XMM0_Dd_00;
      fVar12 = fVar23 - UVar25.fields.z;
      fVar11 = fVar12 * fVar12 + auVar22._4_4_ * auVar22._4_4_ + auVar22._0_4_ * auVar22._0_4_;
      if (((fVar11 != 0.0) || (NAN(fVar11))) &&
         ((fVar5 = (float)iVar19 * fVar5 * fVar6, fVar5 < 0.0 || (fVar5 * fVar5 < fVar11)))) {
        if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
        }
        if (fVar11 < 0.0) {
          fVar11 = sqrtf(fVar11);
        }
        else {
          fVar11 = SQRT(fVar11);
        }
        auVar14._4_4_ = fVar11;
        auVar14._0_4_ = fVar11;
        auVar14._8_4_ = fVar11;
        auVar14._12_4_ = fVar11;
        auVar22 = divps(auVar22,auVar14);
        fVar2 = fStack_48 + fVar5 * auVar22._0_4_;
        fVar8 = fStack_44 + fVar5 * auVar22._4_4_;
        fVar23 = UVar25.fields.z + (fVar12 / fVar11) * fVar5;
      }
      UVar25.fields.y = fVar8;
      UVar25.fields.x = fVar2;
      UVar25.fields.z = fVar23;
      UnityEngine_Transform__set_position(__this_00,UVar25,(MethodInfo *)0x0);
      UVar24 = UnityEngine_Transform__get_rotation(__this_00,(MethodInfo *)0x0);
      fVar5 = (__this->fields).m_NetworkRotation.fields.x;
      fVar11 = (__this->fields).m_NetworkRotation.fields.y;
      fVar6 = (__this->fields).m_NetworkRotation.fields.z;
      fVar12 = (__this->fields).m_NetworkRotation.fields.w;
      fVar23 = (__this->fields).m_Angle;
      uVar17._0_4_ = (__this->fields).m_NetworkRotation.fields.x;
      uVar17._4_4_ = (__this->fields).m_NetworkRotation.fields.y;
      uVar18._0_4_ = (__this->fields).m_NetworkRotation.fields.z;
      uVar18._4_4_ = (__this->fields).m_NetworkRotation.fields.w;
      fVar2 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      iVar19 = Photon_Pun_PhotonNetwork__get_SerializationRate((MethodInfo *)0x0);
      fStack_98 = UVar24.fields.x;
      fStack_94 = UVar24.fields.y;
      fStack_88 = UVar24.fields.z;
      fStack_84 = UVar24.fields.w;
      UStack_28.fields.x = fStack_98;
      UStack_28.fields.y = fStack_94;
      UStack_28.fields.z = fStack_88;
      UStack_28.fields.w = fStack_84;
      fVar8 = ABS(fStack_84 * fVar12 + fStack_94 * fVar11 + fStack_98 * fVar5 + fStack_88 * fVar6);
      if (1.0 <= fVar8) {
        fVar8 = 1.0;
      }
      UStack_38._0_8_ = uVar17;
      UStack_38._8_8_ = uVar18;
      if (fVar8 <= 0.999999) {
        fVar8 = acosf(fVar8);
        fVar8 = (fVar8 + fVar8) * 57.29578;
        if ((fVar8 != 0.0) || (NAN(fVar8))) {
          fVar8 = ((float)iVar19 * fVar23 * fVar2) / fVar8;
          fVar23 = 1.0;
          if (fVar8 <= 1.0) {
            fVar23 = fVar8;
          }
          UVar24 = UnityEngine_Quaternion__Internal_SlerpUnclamped
                             (&UStack_28,(UnityEngine_Quaternion_o *)&UStack_38,fVar23,(MethodInfo *)0x0);
          fVar6 = UVar24.fields.z;
          fVar12 = UVar24.fields.w;
          fVar5 = UVar24.fields.x;
          fVar11 = UVar24.fields.y;
        }
      }
      UVar24.fields.y = fVar11;
      UVar24.fields.x = fVar5;
      UVar24.fields.w = fVar12;
      UVar24.fields.z = fVar6;
      UnityEngine_Transform__set_rotation(__this_00,UVar24,(MethodInfo *)0x0);
    }
    else {
      if (__this_00 == (UnityEngine_Transform_o *)0x0) {
label_057fd663:
        ThrowNullReferenceException();
      }
      UVar25 = UnityEngine_Transform__get_localPosition(__this_00,(MethodInfo *)0x0);
      fVar1 = (__this->fields).m_NetworkPosition.fields.x;
      fVar7 = (__this->fields).m_NetworkPosition.fields.y;
      fVar23 = (__this->fields).m_NetworkPosition.fields.z;
      fVar5 = (__this->fields).m_Distance;
      fVar2 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      iVar19 = Photon_Pun_PhotonNetwork__get_SerializationRate((MethodInfo *)0x0);
      if (Il2CppMethodInitialized_07544d8b == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
        Il2CppMethodInitialized_07544d8b = '\x01';
      }
      fStack_48 = UVar25.fields.x;
      fStack_44 = UVar25.fields.y;
      auVar21._0_4_ = fVar1 - fStack_48;
      auVar21._4_4_ = fVar7 - fStack_44;
      auVar21._8_4_ = 0.0 - extraout_XMM0_Dc;
      auVar21._12_4_ = 0.0 - extraout_XMM0_Dd;
      fVar6 = fVar23 - UVar25.fields.z;
      fVar8 = fVar6 * fVar6 + auVar21._4_4_ * auVar21._4_4_ + auVar21._0_4_ * auVar21._0_4_;
      if (((fVar8 != 0.0) || (NAN(fVar8))) &&
         ((fVar5 = (float)iVar19 * fVar5 * fVar2, fVar5 < 0.0 || (fVar5 * fVar5 < fVar8)))) {
        if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
        }
        if (fVar8 < 0.0) {
          fVar8 = sqrtf(fVar8);
        }
        else {
          fVar8 = SQRT(fVar8);
        }
        auVar13._4_4_ = fVar8;
        auVar13._0_4_ = fVar8;
        auVar13._8_4_ = fVar8;
        auVar13._12_4_ = fVar8;
        auVar22 = divps(auVar21,auVar13);
        fVar1 = fStack_48 + fVar5 * auVar22._0_4_;
        fVar7 = fStack_44 + fVar5 * auVar22._4_4_;
        fVar23 = UVar25.fields.z + (fVar6 / fVar8) * fVar5;
      }
      value_00.fields.y = fVar7;
      value_00.fields.x = fVar1;
      value_00.fields.z = fVar23;
      UnityEngine_Transform__set_localPosition(__this_00,value_00,(MethodInfo *)0x0);
      UVar24 = UnityEngine_Transform__get_localRotation(__this_00,(MethodInfo *)0x0);
      fVar3 = (__this->fields).m_NetworkRotation.fields.x;
      fVar9 = (__this->fields).m_NetworkRotation.fields.y;
      fVar4 = (__this->fields).m_NetworkRotation.fields.z;
      fVar10 = (__this->fields).m_NetworkRotation.fields.w;
      fVar23 = (__this->fields).m_Angle;
      uVar15._0_4_ = (__this->fields).m_NetworkRotation.fields.x;
      uVar15._4_4_ = (__this->fields).m_NetworkRotation.fields.y;
      uVar16._0_4_ = (__this->fields).m_NetworkRotation.fields.z;
      uVar16._4_4_ = (__this->fields).m_NetworkRotation.fields.w;
      fVar5 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      iVar19 = Photon_Pun_PhotonNetwork__get_SerializationRate((MethodInfo *)0x0);
      fStack_98 = UVar24.fields.x;
      fStack_94 = UVar24.fields.y;
      fStack_88 = UVar24.fields.z;
      fStack_84 = UVar24.fields.w;
      UStack_28.fields.x = fStack_98;
      UStack_28.fields.y = fStack_94;
      UStack_28.fields.z = fStack_88;
      UStack_28.fields.w = fStack_84;
      fVar2 = ABS(fStack_84 * fVar10 + fStack_94 * fVar9 + fStack_98 * fVar3 + fStack_88 * fVar4);
      if (1.0 <= fVar2) {
        fVar2 = 1.0;
      }
      UStack_38._0_8_ = uVar15;
      UStack_38._8_8_ = uVar16;
      if (fVar2 <= 0.999999) {
        fVar2 = acosf(fVar2);
        fVar2 = (fVar2 + fVar2) * 57.29578;
        if ((fVar2 != 0.0) || (NAN(fVar2))) {
          fVar2 = ((float)iVar19 * fVar23 * fVar5) / fVar2;
          fVar23 = 1.0;
          if (fVar2 <= 1.0) {
            fVar23 = fVar2;
          }
          UVar24 = UnityEngine_Quaternion__Internal_SlerpUnclamped
                             (&UStack_28,(UnityEngine_Quaternion_o *)&UStack_38,fVar23,(MethodInfo *)0x0);
          fVar4 = UVar24.fields.z;
          fVar10 = UVar24.fields.w;
          fVar3 = UVar24.fields.x;
          fVar9 = UVar24.fields.y;
        }
      }
      value.fields.y = fVar9;
      value.fields.x = fVar3;
      value.fields.w = fVar10;
      value.fields.z = fVar4;
      UnityEngine_Transform__set_localRotation(__this_00,value,(MethodInfo *)0x0);
    }
  }
  return;
}


// Photon.Pun.PhotonTransformView$$OnPhotonSerializeView
// il2cpp: void Photon_Pun_PhotonTransformView__OnPhotonSerializeView (Photon_Pun_PhotonTransformView_o* __this, Photon_Pun_PhotonStream_o* stream, Photon_Pun_PhotonMessageInfo_o info, const MethodInfo* method);
// 0x57fd670
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57fdb2f: jmp 0x57fdbcb
// asm:   0x57fdc0b: jmp 0x57fd9e0
// asm:   0x57fdc87: jmp 0x57fdbcb

void Photon_Pun_PhotonTransformView__OnPhotonSerializeView
               (Photon_Pun_PhotonTransformView_o *__this,Photon_Pun_PhotonStream_o *stream,
               Photon_Pun_PhotonMessageInfo_o info,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  bool bVar17;
  char cVar18;
  undefined8 uVar19;
  double dVar20;
  undefined8 uVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  UnityEngine_Transform_o *__this_00;
  undefined8 *puVar25;
  Il2CppObject *pIVar26;
  UnityEngine_Vector3_Fields *pUVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  UnityEngine_Quaternion_o UVar40;
  UnityEngine_Vector3_o UVar41;
  undefined8 uStack_88;
  float fStack_80;
  float fStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_30;
  float fStack_28;
  
  if (Il2CppMethodInitialized_07544d7d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_07544d7d = '\x01';
  }
  __this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (stream == (Photon_Pun_PhotonStream_o *)0x0) goto label_057fdc8c;
  bVar17 = (__this->fields).m_SynchronizePosition;
  if ((stream->fields)._IsWriting_k__BackingField != false) {
    if (bVar17 != false) {
      if ((__this->fields).m_UseLocal == false) {
        if (__this_00 == (UnityEngine_Transform_o *)0x0) goto label_057fdc8c;
        UVar41 = UnityEngine_Transform__get_position(__this_00,(MethodInfo *)0x0);
        uVar2 = (__this->fields).m_StoredPosition.fields.x;
        uVar10 = (__this->fields).m_StoredPosition.fields.y;
        fVar28 = (__this->fields).m_StoredPosition.fields.z;
        (__this->fields).m_Direction.fields.x = UVar41.fields.x - (float)uVar2;
        (__this->fields).m_Direction.fields.y = UVar41.fields.y - (float)uVar10;
        (__this->fields).m_Direction.fields.z = UVar41.fields.z - fVar28;
        UVar41 = UnityEngine_Transform__get_position(__this_00,(MethodInfo *)0x0);
        (__this->fields).m_StoredPosition.fields.x = UVar41.fields.x;
        (__this->fields).m_StoredPosition.fields.y = UVar41.fields.y;
        (__this->fields).m_StoredPosition.fields.z = UVar41.fields.z;
        UVar41 = UnityEngine_Transform__get_position(__this_00,(MethodInfo *)0x0);
        fStack_80 = UVar41.fields.z;
        fVar28 = UVar41.fields.x;
        fVar6 = UVar41.fields.y;
      }
      else {
        if (__this_00 == (UnityEngine_Transform_o *)0x0) goto label_057fdc8c;
        UVar41 = UnityEngine_Transform__get_localPosition(__this_00,(MethodInfo *)0x0);
        uVar1 = (__this->fields).m_StoredPosition.fields.x;
        uVar9 = (__this->fields).m_StoredPosition.fields.y;
        fVar28 = (__this->fields).m_StoredPosition.fields.z;
        (__this->fields).m_Direction.fields.x = UVar41.fields.x - (float)uVar1;
        (__this->fields).m_Direction.fields.y = UVar41.fields.y - (float)uVar9;
        (__this->fields).m_Direction.fields.z = UVar41.fields.z - fVar28;
        UVar41 = UnityEngine_Transform__get_localPosition(__this_00,(MethodInfo *)0x0);
        (__this->fields).m_StoredPosition.fields.x = UVar41.fields.x;
        (__this->fields).m_StoredPosition.fields.y = UVar41.fields.y;
        (__this->fields).m_StoredPosition.fields.z = UVar41.fields.z;
        UVar41 = UnityEngine_Transform__get_localPosition(__this_00,(MethodInfo *)0x0);
        fStack_80 = UVar41.fields.z;
        fVar28 = UVar41.fields.x;
        fVar6 = UVar41.fields.y;
      }
      uStack_88 = CONCAT44(fVar6,fVar28);
      pIVar26 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Vector3,&uStack_88);
      Photon_Pun_PhotonStream__SendNext(stream,pIVar26,(MethodInfo *)0x0);
      fStack_28 = (__this->fields).m_Direction.fields.z;
      uStack_30._0_4_ = (__this->fields).m_Direction.fields.x;
      uStack_30._4_4_ = (__this->fields).m_Direction.fields.y;
      pIVar26 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Vector3,&uStack_30);
      Photon_Pun_PhotonStream__SendNext(stream,pIVar26,(MethodInfo *)0x0);
    }
    if ((__this->fields).m_SynchronizeRotation != false) {
      if ((__this->fields).m_UseLocal == false) {
        if (__this_00 == (UnityEngine_Transform_o *)0x0) goto label_057fdc8c;
        UVar40 = UnityEngine_Transform__get_rotation(__this_00,(MethodInfo *)0x0);
        fStack_80 = UVar40.fields.z;
        fStack_7c = UVar40.fields.w;
        fVar28 = UVar40.fields.x;
        fVar6 = UVar40.fields.y;
      }
      else {
        if (__this_00 == (UnityEngine_Transform_o *)0x0) goto label_057fdc8c;
        UVar40 = UnityEngine_Transform__get_localRotation(__this_00,(MethodInfo *)0x0);
        fStack_80 = UVar40.fields.z;
        fStack_7c = UVar40.fields.w;
        fVar28 = UVar40.fields.x;
        fVar6 = UVar40.fields.y;
      }
      uStack_88 = CONCAT44(fVar6,fVar28);
      pIVar26 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Quaternion,&uStack_88);
      Photon_Pun_PhotonStream__SendNext(stream,pIVar26,(MethodInfo *)0x0);
    }
    if ((__this->fields).m_SynchronizeScale == false) {
      return;
    }
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      UVar41 = UnityEngine_Transform__get_localScale(__this_00,(MethodInfo *)0x0);
      fStack_80 = UVar41.fields.z;
      uStack_88 = UVar41.fields._0_8_;
      pIVar26 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Vector3,&uStack_88);
      Photon_Pun_PhotonStream__SendNext(stream,pIVar26,(MethodInfo *)0x0);
      return;
    }
    goto label_057fdc8c;
  }
  if (bVar17 != false) {
    pIVar26 = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
    if (pIVar26 == (Il2CppObject *)0x0) goto label_057fdc8c;
    if ((pIVar26->klass->_1).element_class != (TypeInfo_UnityEngine_Vector3->_1).element_class)
    goto label_057fdc91;
    puVar25 = il2cpp_vm_Object_Unbox(pIVar26);
    uVar19 = *puVar25;
    (__this->fields).m_NetworkPosition.fields.x = (float)(int)uVar19;
    (__this->fields).m_NetworkPosition.fields.y = (float)(int)((ulong)uVar19 >> 0x20);
    (__this->fields).m_NetworkPosition.fields.z = *(float *)(puVar25 + 1);
    pIVar26 = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
    if (pIVar26 == (Il2CppObject *)0x0) goto label_057fdc8c;
    if ((pIVar26->klass->_1).element_class != (TypeInfo_UnityEngine_Vector3->_1).element_class)
    goto label_057fdc91;
    puVar25 = il2cpp_vm_Object_Unbox(pIVar26);
    uVar19 = *puVar25;
    (__this->fields).m_Direction.fields.x = (float)(int)uVar19;
    (__this->fields).m_Direction.fields.y = (float)(int)((ulong)uVar19 >> 0x20);
    (__this->fields).m_Direction.fields.z = *(float *)(puVar25 + 1);
    if ((__this->fields).m_firstTake == false) {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      uStack_78 = Photon_Pun_PhotonNetwork__get_Time((MethodInfo *)0x0);
      dVar20 = Photon_Pun_PhotonMessageInfo__get_SentServerTime(&info,(MethodInfo *)0x0);
      fVar14 = ABS((float)(uStack_78 - dVar20));
      uVar3 = (__this->fields).m_Direction.fields.x;
      fVar11 = (__this->fields).m_Direction.fields.y;
      uVar33 = 0;
      uVar34 = 0;
      uVar4 = (__this->fields).m_NetworkPosition.fields.x;
      uVar12 = (__this->fields).m_NetworkPosition.fields.y;
      fVar28 = (__this->fields).m_Direction.fields.z;
      fVar6 = (__this->fields).m_NetworkPosition.fields.z;
      (__this->fields).m_NetworkPosition.fields.x = fVar14 * (float)uVar3 + (float)uVar4;
      (__this->fields).m_NetworkPosition.fields.y = fVar14 * fVar11 + (float)uVar12;
      (__this->fields).m_NetworkPosition.fields.z = fVar28 * fVar14 + fVar6;
      if ((__this->fields).m_UseLocal == false) {
        if (__this_00 == (UnityEngine_Transform_o *)0x0) goto label_057fdc8c;
        UVar41 = UnityEngine_Transform__get_position(__this_00,(MethodInfo *)0x0);
        fVar29 = UVar41.fields.x;
        fVar30 = UVar41.fields.y;
        fVar6 = (__this->fields).m_NetworkPosition.fields.x;
        fVar14 = (__this->fields).m_NetworkPosition.fields.y;
        fVar28 = (__this->fields).m_NetworkPosition.fields.z;
        fVar31 = UVar41.fields.z;
        fVar32 = fVar11;
        fVar11 = fStack_48;
        fVar22 = fStack_44;
        uVar23 = uStack_40;
        uVar24 = uStack_3c;
      }
      else {
        if (__this_00 == (UnityEngine_Transform_o *)0x0) goto label_057fdc8c;
        UVar41 = UnityEngine_Transform__get_localPosition(__this_00,(MethodInfo *)0x0);
        fVar29 = UVar41.fields.x;
        fVar30 = UVar41.fields.y;
        uVar5 = (__this->fields).m_NetworkPosition.fields.x;
        uVar13 = (__this->fields).m_NetworkPosition.fields.y;
        fVar28 = (__this->fields).m_NetworkPosition.fields.z;
        fVar31 = UVar41.fields.z;
        fVar32 = fVar11;
        fVar6 = (float)uVar5;
        fVar14 = (float)uVar13;
        fVar11 = fStack_48;
        fVar22 = fStack_44;
        uVar23 = uStack_40;
        uVar24 = uStack_3c;
      }
      uStack_3c = uVar34;
      uStack_40 = uVar33;
      fStack_44 = fVar32;
      fStack_48 = fVar31;
      fVar31 = fStack_48;
      fVar32 = fStack_44;
      uVar33 = uStack_40;
      uVar34 = uStack_3c;
      uVar35 = 0;
      uVar36 = 0;
      uVar37 = 0;
      uVar38 = 0;
      uVar39 = 0;
      if (g_data_0753e7b7 == '\0') {
        uStack_78 = (double)CONCAT44(fVar30,fVar29);
        auStack_58 = ZEXT416((uint)fVar28);
        uStack_68 = CONCAT44(fVar14,fVar6);
        uStack_60 = 0;
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
        g_data_0753e7b7 = '\x01';
        fVar29 = (float)uStack_78;
        fVar30 = uStack_78._4_4_;
        fVar31 = fStack_48;
        fVar32 = fStack_44;
        uVar33 = uStack_40;
        uVar34 = uStack_3c;
        fVar28 = (float)auStack_58._0_4_;
        uVar35 = auStack_58._4_4_;
        uVar36 = auStack_58._8_4_;
        uVar37 = auStack_58._12_4_;
        fVar6 = (float)uStack_68;
        fVar14 = uStack_68._4_4_;
        uVar38 = (undefined4)uStack_60;
        uVar39 = uStack_60._4_4_;
        fVar11 = fStack_48;
        fVar22 = fStack_44;
        uVar23 = uStack_40;
        uVar24 = uStack_3c;
      }
      uStack_3c = uVar24;
      uStack_40 = uVar23;
      fStack_44 = fVar22;
      fStack_48 = fVar11;
      if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
        uStack_78 = (double)CONCAT44(fVar30,fVar29);
        auStack_58._4_4_ = uVar35;
        auStack_58._0_4_ = fVar28;
        auStack_58._8_4_ = uVar36;
        auStack_58._12_4_ = uVar37;
        uStack_68 = CONCAT44(fVar14,fVar6);
        uStack_60 = CONCAT44(uVar39,uVar38);
        fStack_48 = fVar31;
        fStack_44 = fVar32;
        uStack_40 = uVar33;
        uStack_3c = uVar34;
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
        fVar29 = (float)uStack_78;
        fVar30 = uStack_78._4_4_;
        fVar31 = fStack_48;
        fVar28 = (float)auStack_58._0_4_;
        fVar6 = (float)uStack_68;
        fVar14 = uStack_68._4_4_;
      }
      fVar28 = (fVar30 - fVar14) * (fVar30 - fVar14) + (fVar29 - fVar6) * (fVar29 - fVar6) +
               (fVar31 - fVar28) * (fVar31 - fVar28);
      if (fVar28 < 0.0) {
        fVar28 = sqrtf(fVar28);
      }
      else {
        fVar28 = SQRT(fVar28);
      }
    }
    else if ((__this->fields).m_UseLocal == false) {
      if (__this_00 == (UnityEngine_Transform_o *)0x0) goto label_057fdc8c;
      UnityEngine_Transform__set_position
                (__this_00,(UnityEngine_Vector3_o)(__this->fields).m_NetworkPosition.fields,(MethodInfo *)0x0)
      ;
      fVar28 = 0.0;
    }
    else {
      if (__this_00 == (UnityEngine_Transform_o *)0x0) goto label_057fdc8c;
      UnityEngine_Transform__set_localPosition
                (__this_00,(UnityEngine_Vector3_o)(__this->fields).m_NetworkPosition.fields,(MethodInfo *)0x0)
      ;
      fVar28 = 0.0;
    }
    (__this->fields).m_Distance = fVar28;
  }
  if ((__this->fields).m_SynchronizeRotation == false) {
label_057fdb73:
    cVar18 = (__this->fields).m_SynchronizeScale;
  }
  else {
    pIVar26 = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
    if (pIVar26 == (Il2CppObject *)0x0) goto label_057fdc8c;
    if ((pIVar26->klass->_1).element_class != (TypeInfo_UnityEngine_Quaternion->_1).element_class)
    goto label_057fdc91;
    puVar25 = il2cpp_vm_Object_Unbox(pIVar26);
    uVar19 = *puVar25;
    uVar21 = puVar25[1];
    (__this->fields).m_NetworkRotation.fields.x = (float)(int)uVar19;
    (__this->fields).m_NetworkRotation.fields.y = (float)(int)((ulong)uVar19 >> 0x20);
    (__this->fields).m_NetworkRotation.fields.z = (float)(int)uVar21;
    (__this->fields).m_NetworkRotation.fields.w = (float)(int)((ulong)uVar21 >> 0x20);
    if ((__this->fields).m_firstTake == false) {
      if ((__this->fields).m_UseLocal == false) {
        if (__this_00 == (UnityEngine_Transform_o *)0x0) goto label_057fdc8c;
        UVar40 = UnityEngine_Transform__get_rotation(__this_00,(MethodInfo *)0x0);
        fVar11 = UVar40.fields.z;
        fVar14 = UVar40.fields.w;
        fVar28 = UVar40.fields.x;
        fVar6 = UVar40.fields.y;
      }
      else {
        if (__this_00 == (UnityEngine_Transform_o *)0x0) goto label_057fdc8c;
        UVar40 = UnityEngine_Transform__get_localRotation(__this_00,(MethodInfo *)0x0);
        fVar11 = UVar40.fields.z;
        fVar14 = UVar40.fields.w;
        fVar28 = UVar40.fields.x;
        fVar6 = UVar40.fields.y;
      }
      uVar7 = (__this->fields).m_NetworkRotation.fields.x;
      uVar15 = (__this->fields).m_NetworkRotation.fields.y;
      uVar8 = (__this->fields).m_NetworkRotation.fields.z;
      uVar16 = (__this->fields).m_NetworkRotation.fields.w;
      fVar28 = ABS((float)uVar16 * fVar14 +
                   (float)uVar15 * fVar6 + (float)uVar7 * fVar28 + (float)uVar8 * fVar11);
      if (1.0 <= fVar28) {
        fVar28 = 1.0;
      }
      fVar6 = 0.0;
      if (fVar28 <= 0.999999) {
        fVar28 = acosf(fVar28);
        fVar6 = (fVar28 + fVar28) * 57.29578;
      }
      (__this->fields).m_Angle = fVar6;
      cVar18 = (__this->fields).m_SynchronizeScale;
    }
    else {
      (__this->fields).m_Angle = 0.0;
      if ((__this->fields).m_UseLocal == false) {
        if (__this_00 == (UnityEngine_Transform_o *)0x0) goto label_057fdc8c;
        UnityEngine_Transform__set_rotation
                  (__this_00,(UnityEngine_Quaternion_o)(__this->fields).m_NetworkRotation.fields,
                   (MethodInfo *)0x0);
        goto label_057fdb73;
      }
      if (__this_00 == (UnityEngine_Transform_o *)0x0) goto label_057fdc8c;
      UnityEngine_Transform__set_localRotation
                (__this_00,(UnityEngine_Quaternion_o)(__this->fields).m_NetworkRotation.fields,
                 (MethodInfo *)0x0);
      cVar18 = (__this->fields).m_SynchronizeScale;
    }
  }
  if (cVar18 != '\0') {
    pIVar26 = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
    if ((__this_00 == (UnityEngine_Transform_o *)0x0) || (pIVar26 == (Il2CppObject *)0x0)) {
label_057fdc8c:
      ThrowNullReferenceException();
    }
    if ((pIVar26->klass->_1).element_class != (TypeInfo_UnityEngine_Vector3->_1).element_class) {
label_057fdc91:
      il2cpp_codegen_raise_invalid_cast_exception(pIVar26);
    }
    pUVar27 = il2cpp_vm_Object_Unbox(pIVar26);
    UnityEngine_Transform__set_localScale(__this_00,(UnityEngine_Vector3_o)*pUVar27,(MethodInfo *)0x0);
  }
  if ((__this->fields).m_firstTake != false) {
    (__this->fields).m_firstTake = false;
  }
  return;
}


// Photon.Pun.PhotonTransformView$$.ctor
// il2cpp: void Photon_Pun_PhotonTransformView___ctor (Photon_Pun_PhotonTransformView_o* __this, const MethodInfo* method);
// 0x57fdca0

void Photon_Pun_PhotonTransformView___ctor(Photon_Pun_PhotonTransformView_o *__this,MethodInfo *method)

{
  (__this->fields).m_SynchronizePosition = true;
  (__this->fields).m_SynchronizeRotation = true;
  Photon_Pun_MonoBehaviourPun___ctor((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  return;
}


