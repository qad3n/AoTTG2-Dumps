// Type: Photon.Pun.PhotonRigidbodyView
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/PhotonRigidbodyView.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonRigidbodyView.cs
// --------------------------------

// Photon.Pun.PhotonRigidbodyView$$Awake
// il2cpp: void Photon_Pun_PhotonRigidbodyView__Awake (Photon_Pun_PhotonRigidbodyView_o* __this, const MethodInfo* method);
// 0x57fc470

void Photon_Pun_PhotonRigidbodyView__Awake(Photon_Pun_PhotonRigidbodyView_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody_o *pUVar1;
  
  if (Il2CppMethodInitialized_07544d79 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_Rigidbody);
    Il2CppMethodInitialized_07544d79 = '\x01';
  }
  pUVar1 = UnityEngine_Component__GetComponent_object_
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_Rigidbody);
  (__this->fields).m_Body = pUVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_Body);
  (__this->fields).m_NetworkRotation.fields.x = 0.0;
  (__this->fields).m_NetworkRotation.fields.y = 0.0;
  (__this->fields).m_NetworkRotation.fields.z = 0.0;
  (__this->fields).m_NetworkRotation.fields.w = 0.0;
  (__this->fields).m_NetworkPosition.fields.x = 0.0;
  (__this->fields).m_NetworkPosition.fields.y = 0.0;
  *(undefined8 *)&(__this->fields).m_NetworkPosition.fields.z = 0;
  return;
}


// Photon.Pun.PhotonRigidbodyView$$FixedUpdate
// il2cpp: void Photon_Pun_PhotonRigidbodyView__FixedUpdate (Photon_Pun_PhotonRigidbodyView_o* __this, const MethodInfo* method);
// 0x57fc4c0

void Photon_Pun_PhotonRigidbodyView__FixedUpdate(Photon_Pun_PhotonRigidbodyView_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Rigidbody_o *pUVar7;
  undefined1 auVar8 [16];
  UnityEngine_Quaternion_Fields UVar9;
  int32_t iVar10;
  Photon_Pun_PhotonView_o *pPVar11;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dd;
  undefined1 auVar12 [12];
  undefined1 auVar13 [16];
  float fVar14;
  UnityEngine_Quaternion_o UVar15;
  UnityEngine_Vector3_o UVar16;
  UnityEngine_Quaternion_Fields UStack_88;
  float fStack_78;
  float fStack_74;
  float fStack_68;
  float fStack_64;
  float fStack_58;
  float fStack_54;
  float fStack_48;
  float fStack_44;
  UnityEngine_Quaternion_Fields UStack_38;
  UnityEngine_Quaternion_o UStack_28;
  
  if (Il2CppMethodInitialized_07544d7a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544d7a = '\x01';
  }
  pPVar11 = Photon_Pun_MonoBehaviourPun__get_photonView
                      ((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  if (pPVar11 != (Photon_Pun_PhotonView_o *)0x0) {
    if ((pPVar11->fields)._IsMine_k__BackingField != false) {
      return;
    }
    pUVar7 = (__this->fields).m_Body;
    if (pUVar7 != (UnityEngine_Rigidbody_o *)0x0) {
      UVar16 = UnityEngine_Rigidbody__get_position(pUVar7,(MethodInfo *)0x0);
      fVar1 = (__this->fields).m_NetworkPosition.fields.x;
      fVar4 = (__this->fields).m_NetworkPosition.fields.y;
      fVar14 = (__this->fields).m_NetworkPosition.fields.z;
      fVar2 = (__this->fields).m_Distance;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      iVar10 = Photon_Pun_PhotonNetwork__get_SerializationRate((MethodInfo *)0x0);
      if (Il2CppMethodInitialized_07544d8b == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
        Il2CppMethodInitialized_07544d8b = '\x01';
      }
      fStack_48 = UVar16.fields.x;
      fStack_44 = UVar16.fields.y;
      auVar13._0_4_ = fVar1 - fStack_48;
      auVar13._4_4_ = fVar4 - fStack_44;
      auVar13._8_4_ = 0.0 - extraout_XMM0_Dc;
      auVar13._12_4_ = 0.0 - extraout_XMM0_Dd;
      fVar5 = fVar14 - UVar16.fields.z;
      fVar3 = fVar5 * fVar5 + auVar13._4_4_ * auVar13._4_4_ + auVar13._0_4_ * auVar13._0_4_;
      if (((fVar3 != 0.0) || (NAN(fVar3))) &&
         ((fVar2 = fVar2 * (1.0 / (float)iVar10), fVar2 < 0.0 || (fVar2 * fVar2 < fVar3)))) {
        if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
        }
        if (fVar3 < 0.0) {
          fVar3 = sqrtf(fVar3);
        }
        else {
          fVar3 = SQRT(fVar3);
        }
        auVar8._4_4_ = fVar3;
        auVar8._0_4_ = fVar3;
        auVar8._8_4_ = fVar3;
        auVar8._12_4_ = fVar3;
        auVar13 = divps(auVar13,auVar8);
        fVar1 = fStack_48 + fVar2 * auVar13._0_4_;
        fVar4 = fStack_44 + fVar2 * auVar13._4_4_;
        fVar14 = UVar16.fields.z + (fVar5 / fVar3) * fVar2;
      }
      UVar16.fields.y = fVar4;
      UVar16.fields.x = fVar1;
      UVar16.fields.z = fVar14;
      UnityEngine_Rigidbody__set_position(pUVar7,UVar16,(MethodInfo *)0x0);
      pUVar7 = (__this->fields).m_Body;
      if (pUVar7 != (UnityEngine_Rigidbody_o *)0x0) {
        UVar15 = UnityEngine_Rigidbody__get_rotation(pUVar7,(MethodInfo *)0x0);
        fVar2 = (__this->fields).m_NetworkRotation.fields.x;
        fVar5 = (__this->fields).m_NetworkRotation.fields.y;
        fVar3 = (__this->fields).m_NetworkRotation.fields.z;
        fVar6 = (__this->fields).m_NetworkRotation.fields.w;
        fVar14 = (__this->fields).m_Angle;
        UVar9 = (__this->fields).m_NetworkRotation.fields;
        iVar10 = Photon_Pun_PhotonNetwork__get_SerializationRate((MethodInfo *)0x0);
        fStack_78 = UVar15.fields.x;
        fStack_74 = UVar15.fields.y;
        fStack_68 = UVar15.fields.z;
        fStack_64 = UVar15.fields.w;
        UStack_28.fields.x = fStack_78;
        UStack_28.fields.y = fStack_74;
        UStack_28.fields.z = fStack_68;
        UStack_28.fields.w = fStack_64;
        UStack_88.x = UVar9.x;
        UStack_88.y = UVar9.y;
        UStack_38.x = UStack_88.x;
        UStack_38.y = UStack_88.y;
        UStack_88.z = UVar9.z;
        UStack_88.w = UVar9.w;
        UStack_38.z = UStack_88.z;
        UStack_38.w = UStack_88.w;
        fVar1 = ABS(fStack_64 * fVar6 + fStack_74 * fVar5 + fStack_78 * fVar2 + fStack_68 * fVar3);
        if (1.0 <= fVar1) {
          fVar1 = 1.0;
        }
        if (fVar1 <= 0.999999) {
          fVar1 = acosf(fVar1);
          fVar1 = (fVar1 + fVar1) * 57.29578;
          if ((fVar1 != 0.0) || (NAN(fVar1))) {
            auVar12 = ZEXT812(0x3f800000);
            fVar1 = (fVar14 * (auVar12._0_4_ / (float)iVar10)) / fVar1;
            if (fVar1 <= auVar12._0_4_) {
              auVar12._4_8_ = auVar12._4_8_;
              auVar12._0_4_ = fVar1;
            }
            UVar15 = UnityEngine_Quaternion__Internal_SlerpUnclamped
                               (&UStack_28,(UnityEngine_Quaternion_o *)&UStack_38,auVar12._0_4_,
                                (MethodInfo *)0x0);
            fVar3 = UVar15.fields.z;
            fVar6 = UVar15.fields.w;
            fVar2 = UVar15.fields.x;
            fVar5 = UVar15.fields.y;
          }
        }
        UVar15.fields.y = fVar5;
        UVar15.fields.x = fVar2;
        UVar15.fields.w = fVar6;
        UVar15.fields.z = fVar3;
        UnityEngine_Rigidbody__set_rotation(pUVar7,UVar15,(MethodInfo *)0x0);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonRigidbodyView$$OnPhotonSerializeView
// il2cpp: void Photon_Pun_PhotonRigidbodyView__OnPhotonSerializeView (Photon_Pun_PhotonRigidbodyView_o* __this, Photon_Pun_PhotonStream_o* stream, Photon_Pun_PhotonMessageInfo_o info, const MethodInfo* method);
// 0x57fc810
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57fca6b: jmp 0x57fca9c

void Photon_Pun_PhotonRigidbodyView__OnPhotonSerializeView
               (Photon_Pun_PhotonRigidbodyView_o *__this,Photon_Pun_PhotonStream_o *stream,
               Photon_Pun_PhotonMessageInfo_o info,MethodInfo *method)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char cVar10;
  uint32_t uVar11;
  UnityEngine_Rigidbody_o *pUVar12;
  undefined8 uVar13;
  double dVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  UnityEngine_Quaternion_Fields UVar18;
  Il2CppObject *pIVar19;
  undefined8 *puVar20;
  UnityEngine_Vector3_Fields *pUVar21;
  float fVar22;
  float fVar23;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dc_00;
  undefined4 extraout_XMM0_Dd;
  undefined4 extraout_XMM0_Dd_00;
  float fVar24;
  float fVar25;
  undefined4 in_XMM1_Db;
  undefined4 in_XMM1_Dc;
  undefined4 in_XMM1_Dd;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  UnityEngine_Quaternion_o UVar33;
  UnityEngine_Vector3_o UVar34;
  UnityEngine_Quaternion_Fields UStack_88;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_30;
  float fStack_28;
  
  if (Il2CppMethodInitialized_07544d7b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_07544d7b = '\x01';
  }
  if (stream == (Photon_Pun_PhotonStream_o *)0x0) goto label_057fceff;
  if ((stream->fields)._IsWriting_k__BackingField != false) {
    pUVar12 = (__this->fields).m_Body;
    if (pUVar12 != (UnityEngine_Rigidbody_o *)0x0) {
      UVar34 = UnityEngine_Rigidbody__get_position(pUVar12,(MethodInfo *)0x0);
      fStack_28 = UVar34.fields.z;
      uStack_30 = UVar34.fields._0_8_;
      pIVar19 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Vector3,&uStack_30);
      Photon_Pun_PhotonStream__SendNext(stream,pIVar19,(MethodInfo *)0x0);
      pUVar12 = (__this->fields).m_Body;
      if (pUVar12 != (UnityEngine_Rigidbody_o *)0x0) {
        UStack_88 = (UnityEngine_Quaternion_Fields)
                    UnityEngine_Rigidbody__get_rotation(pUVar12,(MethodInfo *)0x0);
        pIVar19 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Quaternion,&UStack_88);
        Photon_Pun_PhotonStream__SendNext(stream,pIVar19,(MethodInfo *)0x0);
        if ((__this->fields).m_SynchronizeVelocity != false) {
          pUVar12 = (__this->fields).m_Body;
          if (pUVar12 == (UnityEngine_Rigidbody_o *)0x0) goto label_057fceff;
          UVar34 = UnityEngine_Rigidbody__get_linearVelocity(pUVar12,(MethodInfo *)0x0);
          UStack_88.x = UVar34.fields.x;
          UStack_88.y = UVar34.fields.y;
          UStack_88.z = UVar34.fields.z;
          pIVar19 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Vector3,&UStack_88);
          Photon_Pun_PhotonStream__SendNext(stream,pIVar19,(MethodInfo *)0x0);
        }
        if ((__this->fields).m_SynchronizeAngularVelocity == false) {
          return;
        }
        pUVar12 = (__this->fields).m_Body;
        if (pUVar12 != (UnityEngine_Rigidbody_o *)0x0) {
          UVar34 = UnityEngine_Rigidbody__get_angularVelocity(pUVar12,(MethodInfo *)0x0);
          UStack_88.x = UVar34.fields.x;
          UStack_88.y = UVar34.fields.y;
          UStack_88.z = UVar34.fields.z;
          pIVar19 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Vector3,&UStack_88);
          Photon_Pun_PhotonStream__SendNext(stream,pIVar19,(MethodInfo *)0x0);
          return;
        }
      }
    }
    goto label_057fceff;
  }
  pIVar19 = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
  if (pIVar19 == (Il2CppObject *)0x0) goto label_057fceff;
  if ((pIVar19->klass->_1).element_class != (TypeInfo_UnityEngine_Vector3->_1).element_class)
  goto label_057fcf04;
  puVar20 = il2cpp_vm_Object_Unbox(pIVar19);
  uVar13 = *puVar20;
  (__this->fields).m_NetworkPosition.fields.x = (float)(int)uVar13;
  (__this->fields).m_NetworkPosition.fields.y = (float)(int)((ulong)uVar13 >> 0x20);
  (__this->fields).m_NetworkPosition.fields.z = *(float *)(puVar20 + 1);
  pIVar19 = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
  if (pIVar19 == (Il2CppObject *)0x0) goto label_057fceff;
  if ((pIVar19->klass->_1).element_class != (TypeInfo_UnityEngine_Quaternion->_1).element_class)
  goto label_057fcf04;
  puVar20 = il2cpp_vm_Object_Unbox(pIVar19);
  uVar13 = *puVar20;
  uVar15 = puVar20[1];
  (__this->fields).m_NetworkRotation.fields.x = (float)(int)uVar13;
  (__this->fields).m_NetworkRotation.fields.y = (float)(int)((ulong)uVar13 >> 0x20);
  (__this->fields).m_NetworkRotation.fields.z = (float)(int)uVar15;
  (__this->fields).m_NetworkRotation.fields.w = (float)(int)((ulong)uVar15 >> 0x20);
  if ((__this->fields).m_TeleportEnabled == false) goto label_057fca65;
  pUVar12 = (__this->fields).m_Body;
  if (pUVar12 == (UnityEngine_Rigidbody_o *)0x0) goto label_057fceff;
  UVar34 = UnityEngine_Rigidbody__get_position(pUVar12,(MethodInfo *)0x0);
  fVar25 = UVar34.fields.z;
  fVar22 = UVar34.fields.x;
  fVar24 = UVar34.fields.y;
  uVar13._0_4_ = (__this->fields).m_NetworkPosition.fields.x;
  uVar13._4_4_ = (__this->fields).m_NetworkPosition.fields.y;
  uVar30 = 0;
  uVar32 = 0;
  fVar23 = (__this->fields).m_NetworkPosition.fields.z;
  uVar27 = 0;
  uVar29 = 0;
  uVar31 = 0;
  if (g_data_0753e7b7 == '\0') {
    uStack_50 = extraout_XMM0_Dc;
    auStack_58 = (undefined1  [8])UVar34.fields._0_8_;
    uStack_4c = extraout_XMM0_Dd;
    uStack_68 = CONCAT44(in_XMM1_Db,fVar25);
    uStack_60 = CONCAT44(in_XMM1_Dd,in_XMM1_Dc);
    _auStack_78 = ZEXT416((uint)fVar23);
    uStack_40 = 0;
    uStack_48 = uVar13;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
    g_data_0753e7b7 = '\x01';
    uVar11 = (TypeInfo_System_Math->_2).cctor_finished_or_no_cctor;
    fVar26 = (float)uStack_48;
    fVar28 = uStack_48._4_4_;
    uVar30 = (undefined4)uStack_40;
    uVar32 = uStack_40._4_4_;
    fVar23 = (float)auStack_78._0_4_;
    uVar27 = auStack_78._4_4_;
    uVar29 = uStack_70;
    uVar31 = uStack_6c;
    fVar25 = (float)uStack_68;
    in_XMM1_Db = uStack_68._4_4_;
    in_XMM1_Dc = (undefined4)uStack_60;
    in_XMM1_Dd = uStack_60._4_4_;
    fVar22 = (float)auStack_58._0_4_;
    fVar24 = (float)auStack_58._4_4_;
    uVar16 = uStack_50;
    uVar17 = uStack_4c;
  }
  else {
    uVar11 = (TypeInfo_System_Math->_2).cctor_finished_or_no_cctor;
    fVar26 = (float)(undefined4)uVar13;
    fVar28 = (float)uVar13._4_4_;
    uVar16 = extraout_XMM0_Dc;
    uVar17 = extraout_XMM0_Dd;
  }
  if (uVar11 == 0) {
    auStack_58._4_4_ = fVar24;
    auStack_58._0_4_ = fVar22;
    uStack_50 = uVar16;
    uStack_4c = uVar17;
    uStack_68 = CONCAT44(in_XMM1_Db,fVar25);
    uStack_60 = CONCAT44(in_XMM1_Dd,in_XMM1_Dc);
    auStack_78._4_4_ = uVar27;
    auStack_78._0_4_ = fVar23;
    uStack_70 = uVar29;
    uStack_6c = uVar31;
    uStack_48 = CONCAT44(fVar28,fVar26);
    uStack_40 = CONCAT44(uVar32,uVar30);
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
    fVar22 = (float)auStack_58._0_4_;
    fVar24 = (float)auStack_58._4_4_;
    fVar25 = (float)uStack_68;
    fVar23 = (float)auStack_78._0_4_;
    fVar26 = (float)uStack_48;
    fVar28 = uStack_48._4_4_;
  }
  fVar23 = (fVar24 - fVar28) * (fVar24 - fVar28) + (fVar22 - fVar26) * (fVar22 - fVar26) +
           (fVar25 - fVar23) * (fVar25 - fVar23);
  if (fVar23 < 0.0) {
    fVar23 = sqrtf(fVar23);
    pfVar1 = &(__this->fields).m_TeleportIfDistanceGreaterThan;
    if (*pfVar1 <= fVar23 && fVar23 != *pfVar1) goto label_057fca78;
label_057fca65:
    cVar10 = (__this->fields).m_SynchronizeVelocity;
  }
  else {
    pfVar1 = &(__this->fields).m_TeleportIfDistanceGreaterThan;
    if (SQRT(fVar23) < *pfVar1 || SQRT(fVar23) == *pfVar1) goto label_057fca65;
label_057fca78:
    pUVar12 = (__this->fields).m_Body;
    if (pUVar12 == (UnityEngine_Rigidbody_o *)0x0) goto label_057fceff;
    UnityEngine_Rigidbody__set_position
              (pUVar12,(UnityEngine_Vector3_o)(__this->fields).m_NetworkPosition.fields,(MethodInfo *)0x0);
    cVar10 = (__this->fields).m_SynchronizeVelocity;
  }
  if ((cVar10 != '\0') || ((__this->fields).m_SynchronizeAngularVelocity != false)) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    dVar14 = Photon_Pun_PhotonNetwork__get_Time((MethodInfo *)0x0);
    auStack_58 = (undefined1  [8])dVar14;
    dVar14 = Photon_Pun_PhotonMessageInfo__get_SentServerTime(&info,(MethodInfo *)0x0);
    _auStack_58 = ZEXT416((uint)ABS((float)((double)auStack_58 - dVar14)));
    if ((__this->fields).m_SynchronizeVelocity != false) {
      pUVar12 = (__this->fields).m_Body;
      pIVar19 = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
      if ((pUVar12 == (UnityEngine_Rigidbody_o *)0x0) || (pIVar19 == (Il2CppObject *)0x0)) goto label_057fceff;
      if ((pIVar19->klass->_1).element_class != (TypeInfo_UnityEngine_Vector3->_1).element_class)
      goto label_057fcf04;
      pUVar21 = il2cpp_vm_Object_Unbox(pIVar19);
      UnityEngine_Rigidbody__set_linearVelocity(pUVar12,(UnityEngine_Vector3_o)*pUVar21,(MethodInfo *)0x0);
      pUVar12 = (__this->fields).m_Body;
      if (pUVar12 == (UnityEngine_Rigidbody_o *)0x0) goto label_057fceff;
      auStack_78._0_4_ = (__this->fields).m_NetworkPosition.fields.z;
      uStack_68._0_4_ = (__this->fields).m_NetworkPosition.fields.x;
      uStack_68._4_4_ = (__this->fields).m_NetworkPosition.fields.y;
      uStack_60 = 0;
      UVar34 = UnityEngine_Rigidbody__get_linearVelocity(pUVar12,(MethodInfo *)0x0);
      (__this->fields).m_NetworkPosition.fields.x =
           (float)auStack_58._0_4_ * UVar34.fields.x + (float)uStack_68;
      (__this->fields).m_NetworkPosition.fields.y =
           (float)auStack_58._0_4_ * UVar34.fields.y + uStack_68._4_4_;
      (__this->fields).m_NetworkPosition.fields.z =
           UVar34.fields.z * (float)auStack_58._0_4_ + (float)auStack_78._0_4_;
      pUVar12 = (__this->fields).m_Body;
      if (pUVar12 == (UnityEngine_Rigidbody_o *)0x0) goto label_057fceff;
      UVar34 = UnityEngine_Rigidbody__get_position(pUVar12,(MethodInfo *)0x0);
      fVar24 = UVar34.fields.z;
      fVar25 = UVar34.fields.x;
      fVar22 = UVar34.fields.y;
      uVar15._0_4_ = (__this->fields).m_NetworkPosition.fields.x;
      uVar15._4_4_ = (__this->fields).m_NetworkPosition.fields.y;
      uVar30 = 0;
      uVar32 = 0;
      fVar23 = (__this->fields).m_NetworkPosition.fields.z;
      if (g_data_0753e7b7 == '\0') {
        uStack_68 = CONCAT44(uStack_68._4_4_,fVar24);
        uStack_70 = extraout_XMM0_Dc_00;
        auStack_78 = (undefined1  [8])UVar34.fields._0_8_;
        uStack_6c = extraout_XMM0_Dd_00;
        uStack_40 = 0;
        uStack_48 = uVar15;
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
        g_data_0753e7b7 = '\x01';
        uVar11 = (TypeInfo_System_Math->_2).cctor_finished_or_no_cctor;
        fVar26 = (float)uStack_48;
        fVar28 = uStack_48._4_4_;
        uVar30 = (undefined4)uStack_40;
        uVar32 = uStack_40._4_4_;
        fVar25 = (float)auStack_78._0_4_;
        fVar22 = (float)auStack_78._4_4_;
        uVar27 = uStack_70;
        uVar29 = uStack_6c;
        fVar24 = (float)uStack_68;
      }
      else {
        uVar11 = (TypeInfo_System_Math->_2).cctor_finished_or_no_cctor;
        fVar26 = (float)(undefined4)uVar15;
        fVar28 = (float)uVar15._4_4_;
        uVar27 = extraout_XMM0_Dc_00;
        uVar29 = extraout_XMM0_Dd_00;
      }
      if (uVar11 == 0) {
        uStack_68._4_4_ = (float)((ulong)uStack_68 >> 0x20);
        uStack_68 = CONCAT44(uStack_68._4_4_,fVar24);
        auStack_78._4_4_ = fVar22;
        auStack_78._0_4_ = fVar25;
        uStack_70 = uVar27;
        uStack_6c = uVar29;
        uStack_48 = CONCAT44(fVar28,fVar26);
        uStack_40 = CONCAT44(uVar32,uVar30);
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
        fVar25 = (float)auStack_78._0_4_;
        fVar22 = (float)auStack_78._4_4_;
        fVar24 = (float)uStack_68;
        fVar26 = (float)uStack_48;
        fVar28 = uStack_48._4_4_;
      }
      fVar24 = fVar24 - fVar23;
      fVar23 = fVar24 * fVar24 + (fVar22 - fVar28) * (fVar22 - fVar28) + (fVar25 - fVar26) * (fVar25 - fVar26)
      ;
      if (fVar23 < 0.0) {
        fVar23 = sqrtf(fVar23);
      }
      else {
        fVar23 = SQRT(fVar23);
      }
      (__this->fields).m_Distance = fVar23;
    }
    if ((__this->fields).m_SynchronizeAngularVelocity != false) {
      pUVar12 = (__this->fields).m_Body;
      pIVar19 = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
      if ((pUVar12 != (UnityEngine_Rigidbody_o *)0x0) && (pIVar19 != (Il2CppObject *)0x0)) {
        if ((pIVar19->klass->_1).element_class != (TypeInfo_UnityEngine_Vector3->_1).element_class) {
label_057fcf04:
          il2cpp_codegen_raise_invalid_cast_exception(pIVar19);
        }
        pUVar21 = il2cpp_vm_Object_Unbox(pIVar19);
        UnityEngine_Rigidbody__set_angularVelocity(pUVar12,(UnityEngine_Vector3_o)*pUVar21,(MethodInfo *)0x0);
        pUVar12 = (__this->fields).m_Body;
        if (pUVar12 != (UnityEngine_Rigidbody_o *)0x0) {
          UVar34 = UnityEngine_Rigidbody__get_angularVelocity(pUVar12,(MethodInfo *)0x0);
          UVar18 = UStack_88;
          UStack_88.y = (float)auStack_58._0_4_ * UVar34.fields.y * 0.017453292;
          UStack_88.x = (float)auStack_58._0_4_ * UVar34.fields.x * 0.017453292;
          UStack_88.w = UVar18.w;
          UStack_88.z = (float)auStack_58._0_4_ * UVar34.fields.z * 0.017453292;
          UVar33 = UnityEngine_Quaternion__Internal_FromEulerRad
                             ((UnityEngine_Vector3_o *)&UStack_88,(MethodInfo *)0x0);
          fVar22 = UVar33.fields.z;
          fVar24 = UVar33.fields.w;
          fVar23 = UVar33.fields.x;
          fVar25 = UVar33.fields.y;
          uVar2 = (__this->fields).m_NetworkRotation.fields.x;
          uVar6 = (__this->fields).m_NetworkRotation.fields.y;
          uVar3 = (__this->fields).m_NetworkRotation.fields.z;
          uVar7 = (__this->fields).m_NetworkRotation.fields.w;
          (__this->fields).m_NetworkRotation.fields.x =
               ((float)uVar3 * fVar25 + fVar23 * (float)uVar7 + fVar24 * (float)uVar2) - (float)uVar6 * fVar22
          ;
          (__this->fields).m_NetworkRotation.fields.y =
               ((float)uVar2 * fVar22 + fVar25 * (float)uVar7 + fVar24 * (float)uVar6) - (float)uVar3 * fVar23
          ;
          (__this->fields).m_NetworkRotation.fields.z =
               (fVar22 * (float)uVar7 + fVar24 * (float)uVar3 + (float)uVar6 * fVar23) - (float)uVar2 * fVar25
          ;
          (__this->fields).m_NetworkRotation.fields.w =
               (((float)uVar7 * fVar24 - fVar23 * (float)uVar2) - fVar25 * (float)uVar6) -
               fVar22 * (float)uVar3;
          pUVar12 = (__this->fields).m_Body;
          if (pUVar12 != (UnityEngine_Rigidbody_o *)0x0) {
            UVar33 = UnityEngine_Rigidbody__get_rotation(pUVar12,(MethodInfo *)0x0);
            uVar4 = (__this->fields).m_NetworkRotation.fields.x;
            uVar8 = (__this->fields).m_NetworkRotation.fields.y;
            uVar5 = (__this->fields).m_NetworkRotation.fields.z;
            uVar9 = (__this->fields).m_NetworkRotation.fields.w;
            fVar23 = ABS((float)uVar9 * UVar33.fields.w +
                         (float)uVar8 * UVar33.fields.y + (float)uVar4 * UVar33.fields.x +
                         (float)uVar5 * UVar33.fields.z);
            if (1.0 <= fVar23) {
              fVar23 = 1.0;
            }
            fVar25 = 0.0;
            if (fVar23 <= 0.999999) {
              fVar23 = acosf(fVar23);
              fVar25 = (fVar23 + fVar23) * 57.29578;
            }
            (__this->fields).m_Angle = fVar25;
            return;
          }
        }
      }
label_057fceff:
      ThrowNullReferenceException();
    }
  }
  return;
}


// Photon.Pun.PhotonRigidbodyView$$.ctor
// il2cpp: void Photon_Pun_PhotonRigidbodyView___ctor (Photon_Pun_PhotonRigidbodyView_o* __this, const MethodInfo* method);
// 0x57fcf10

void Photon_Pun_PhotonRigidbodyView___ctor(Photon_Pun_PhotonRigidbodyView_o *__this,MethodInfo *method)

{
  (__this->fields).m_SynchronizeVelocity = true;
  (__this->fields).m_TeleportIfDistanceGreaterThan = 3.0;
  Photon_Pun_MonoBehaviourPun___ctor((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  return;
}


