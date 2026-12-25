// Type: Photon.Pun.PhotonRigidbody2DView
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/PhotonRigidbody2DView.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonRigidbody2DView.cs
// --------------------------------

// Photon.Pun.PhotonRigidbody2DView$$Awake
// il2cpp: void Photon_Pun_PhotonRigidbody2DView__Awake (Photon_Pun_PhotonRigidbody2DView_o* __this, const MethodInfo* method);
// 0x57fbc80

void Photon_Pun_PhotonRigidbody2DView__Awake(Photon_Pun_PhotonRigidbody2DView_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *pUVar1;
  
  if (Il2CppMethodInitialized_07544d76 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_Rigidbody2D);
    Il2CppMethodInitialized_07544d76 = '\x01';
  }
  pUVar1 = UnityEngine_Component__GetComponent_object_
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_Rigidbody2D);
  (__this->fields).m_Body = pUVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_Body);
  (__this->fields).m_NetworkPosition.fields = (UnityEngine_Vector2_Fields)0x0;
  return;
}


// Photon.Pun.PhotonRigidbody2DView$$FixedUpdate
// il2cpp: void Photon_Pun_PhotonRigidbody2DView__FixedUpdate (Photon_Pun_PhotonRigidbody2DView_o* __this, const MethodInfo* method);
// 0x57fbcd0

void Photon_Pun_PhotonRigidbody2DView__FixedUpdate
               (Photon_Pun_PhotonRigidbody2DView_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *pUVar1;
  int32_t iVar2;
  Photon_Pun_PhotonView_o *pPVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  UnityEngine_Vector2_o UVar7;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  UnityEngine_Vector2_Fields value;
  undefined1 auVar11 [16];
  float fVar12;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (Il2CppMethodInitialized_07544d77 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544d77 = '\x01';
  }
  pPVar3 = Photon_Pun_MonoBehaviourPun__get_photonView
                     ((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  if (pPVar3 != (Photon_Pun_PhotonView_o *)0x0) {
    if ((pPVar3->fields)._IsMine_k__BackingField != false) {
      return;
    }
    pUVar1 = (__this->fields).m_Body;
    if (pUVar1 != (UnityEngine_Rigidbody2D_o *)0x0) {
      UVar7 = UnityEngine_Rigidbody2D__get_position(pUVar1,(MethodInfo *)0x0);
      value = (__this->fields).m_NetworkPosition.fields;
      fVar9 = (__this->fields).m_Distance;
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      iVar2 = Photon_Pun_PhotonNetwork__get_SerializationRate((MethodInfo *)0x0);
      if (Il2CppMethodInitialized_07544d8a == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
        Il2CppMethodInitialized_07544d8a = '\x01';
      }
      fStack_38 = UVar7.fields.x;
      fStack_34 = UVar7.fields.y;
      fStack_30 = (float)extraout_XMM0_Qb;
      fStack_2c = (float)((ulong)extraout_XMM0_Qb >> 0x20);
      auVar11._0_4_ = value.x - fStack_38;
      auVar11._4_4_ = value.y - fStack_34;
      auVar11._8_4_ = 0.0 - fStack_30;
      auVar11._12_4_ = 0.0 - fStack_2c;
      fVar12 = auVar11._4_4_ * auVar11._4_4_ + auVar11._0_4_ * auVar11._0_4_;
      if ((fVar12 != 0.0) || (NAN(fVar12))) {
        fVar9 = fVar9 * (1.0 / (float)iVar2);
        if ((fVar9 < 0.0) || (fVar9 * fVar9 < fVar12)) {
          if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
          }
          if (fVar12 < 0.0) {
            fVar12 = sqrtf(fVar12);
          }
          else {
            fVar12 = SQRT(fVar12);
          }
          auVar8._4_4_ = fVar12;
          auVar8._0_4_ = fVar12;
          auVar8._8_4_ = fVar12;
          auVar8._12_4_ = fVar12;
          auVar11 = divps(auVar11,auVar8);
          value.x = fStack_38 + fVar9 * auVar11._0_4_;
          value.y = fStack_34 + fVar9 * auVar11._4_4_;
        }
      }
      UnityEngine_Rigidbody2D__set_position(pUVar1,(UnityEngine_Vector2_o)value,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).m_Body;
      if (pUVar1 != (UnityEngine_Rigidbody2D_o *)0x0) {
        fVar6 = UnityEngine_Rigidbody2D__get_rotation(pUVar1,(MethodInfo *)0x0);
        fVar9 = (__this->fields).m_Angle;
        fVar12 = (__this->fields).m_NetworkRotation;
        iVar2 = Photon_Pun_PhotonNetwork__get_SerializationRate((MethodInfo *)0x0);
        fVar9 = (1.0 / (float)iVar2) * fVar9;
        fVar10 = fVar12 - fVar6;
        uVar4 = -(uint)(0.0 <= fVar10);
        uVar5 = -(uint)(fVar9 < ABS(fVar10));
        UnityEngine_Rigidbody2D__set_rotation
                  (pUVar1,(float)(~uVar5 & (uint)fVar12 |
                                 (uint)((float)(~uVar4 & (uint)-fVar9 | uVar4 & (uint)fVar9) + fVar6) & uVar5)
                   ,(MethodInfo *)0x0);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonRigidbody2DView$$OnPhotonSerializeView
// il2cpp: void Photon_Pun_PhotonRigidbody2DView__OnPhotonSerializeView (Photon_Pun_PhotonRigidbody2DView_o* __this, Photon_Pun_PhotonStream_o* stream, Photon_Pun_PhotonMessageInfo_o info, const MethodInfo* method);
// 0x57fbf20
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57fc156: jmp 0x57fc182

void Photon_Pun_PhotonRigidbody2DView__OnPhotonSerializeView
               (Photon_Pun_PhotonRigidbody2DView_o *__this,Photon_Pun_PhotonStream_o *stream,
               Photon_Pun_PhotonMessageInfo_o info,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  char cVar2;
  uint32_t uVar3;
  UnityEngine_Rigidbody2D_o *pUVar4;
  UnityEngine_Vector2_o UVar5;
  double dVar6;
  Il2CppObject *pIVar7;
  UnityEngine_Vector2_Fields *pUVar8;
  float *pfVar9;
  float fVar10;
  undefined4 extraout_XMM0_Dc;
  undefined4 uVar11;
  undefined4 extraout_XMM0_Dd;
  undefined4 uVar12;
  float fVar13;
  float local_78;
  float fStack_74;
  UnityEngine_Vector2_Fields local_60;
  undefined1 local_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float local_3c;
  UnityEngine_Vector2_Fields local_38;
  undefined8 uStack_30;
  
  if (Il2CppMethodInitialized_07544d78 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector2);
    Il2CppMethodInitialized_07544d78 = '\x01';
  }
  if (stream == (Photon_Pun_PhotonStream_o *)0x0) goto label_057fc438;
  if ((stream->fields)._IsWriting_k__BackingField != false) {
    pUVar4 = (__this->fields).m_Body;
    if (pUVar4 != (UnityEngine_Rigidbody2D_o *)0x0) {
      local_60 = (UnityEngine_Vector2_Fields)UnityEngine_Rigidbody2D__get_position(pUVar4,(MethodInfo *)0x0);
      pIVar7 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Vector2,&local_60);
      Photon_Pun_PhotonStream__SendNext(stream,pIVar7,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).m_Body;
      if (pUVar4 != (UnityEngine_Rigidbody2D_o *)0x0) {
        local_3c = UnityEngine_Rigidbody2D__get_rotation(pUVar4,(MethodInfo *)0x0);
        pIVar7 = il2cpp_vm_Object_Box(g_data_07556740,&local_3c);
        Photon_Pun_PhotonStream__SendNext(stream,pIVar7,(MethodInfo *)0x0);
        if ((__this->fields).m_SynchronizeVelocity != false) {
          pUVar4 = (__this->fields).m_Body;
          if (pUVar4 == (UnityEngine_Rigidbody2D_o *)0x0) goto label_057fc438;
          local_60 = (UnityEngine_Vector2_Fields)
                     UnityEngine_Rigidbody2D__get_linearVelocity(pUVar4,(MethodInfo *)0x0);
          pIVar7 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Vector2,&local_60);
          Photon_Pun_PhotonStream__SendNext(stream,pIVar7,(MethodInfo *)0x0);
        }
        if ((__this->fields).m_SynchronizeAngularVelocity == false) {
          return;
        }
        pUVar4 = (__this->fields).m_Body;
        if (pUVar4 != (UnityEngine_Rigidbody2D_o *)0x0) {
          fVar10 = UnityEngine_Rigidbody2D__get_angularVelocity(pUVar4,(MethodInfo *)0x0);
          local_60.x = fVar10;
          pIVar7 = il2cpp_vm_Object_Box(g_data_07556740,&local_60);
          Photon_Pun_PhotonStream__SendNext(stream,pIVar7,(MethodInfo *)0x0);
          return;
        }
      }
    }
    goto label_057fc438;
  }
  pIVar7 = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
  if (pIVar7 == (Il2CppObject *)0x0) goto label_057fc438;
  if ((pIVar7->klass->_1).element_class != (TypeInfo_UnityEngine_Vector2->_1).element_class)
  goto label_057fc43d;
  pUVar8 = il2cpp_vm_Object_Unbox(pIVar7);
  (__this->fields).m_NetworkPosition.fields = *pUVar8;
  pIVar7 = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
  if (pIVar7 == (Il2CppObject *)0x0) goto label_057fc438;
  if ((pIVar7->klass->_1).element_class != (g_data_07556740->_1).element_class) goto label_057fc43d;
  pfVar9 = il2cpp_vm_Object_Unbox(pIVar7);
  (__this->fields).m_NetworkRotation = *pfVar9;
  if ((__this->fields).m_TeleportEnabled == false) goto label_057fc150;
  pUVar4 = (__this->fields).m_Body;
  if (pUVar4 == (UnityEngine_Rigidbody2D_o *)0x0) goto label_057fc438;
  UVar5 = UnityEngine_Rigidbody2D__get_position(pUVar4,(MethodInfo *)0x0);
  fVar10 = UVar5.fields.x;
  fVar13 = UVar5.fields.y;
  UVar1 = (__this->fields).m_NetworkPosition.fields;
  if (g_data_0753e7b7 == '\0') {
    uStack_50 = extraout_XMM0_Dc;
    local_58._0_4_ = UVar5.fields.x;
    local_58._4_4_ = UVar5.fields.y;
    uStack_4c = extraout_XMM0_Dd;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
    g_data_0753e7b7 = '\x01';
    uVar3 = (TypeInfo_System_Math->_2).cctor_finished_or_no_cctor;
    fVar10 = (float)local_58._0_4_;
    fVar13 = (float)local_58._4_4_;
    uVar11 = uStack_50;
    uVar12 = uStack_4c;
  }
  else {
    uVar3 = (TypeInfo_System_Math->_2).cctor_finished_or_no_cctor;
    uVar11 = extraout_XMM0_Dc;
    uVar12 = extraout_XMM0_Dd;
  }
  if (uVar3 == 0) {
    local_58._4_4_ = fVar13;
    local_58._0_4_ = fVar10;
    uStack_50 = uVar11;
    uStack_4c = uVar12;
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
    fVar10 = (float)local_58._0_4_;
    fVar13 = (float)local_58._4_4_;
  }
  fVar10 = fVar10 - UVar1.x;
  fVar13 = fVar13 - UVar1.y;
  fVar10 = fVar13 * fVar13 + fVar10 * fVar10 + 0.0;
  if (fVar10 < 0.0) {
    fVar10 = sqrtf(fVar10);
    pfVar9 = &(__this->fields).m_TeleportIfDistanceGreaterThan;
    if (*pfVar9 <= fVar10 && fVar10 != *pfVar9) goto label_057fc163;
label_057fc150:
    cVar2 = (__this->fields).m_SynchronizeVelocity;
  }
  else {
    pfVar9 = &(__this->fields).m_TeleportIfDistanceGreaterThan;
    if (SQRT(fVar10) < *pfVar9 || SQRT(fVar10) == *pfVar9) goto label_057fc150;
label_057fc163:
    pUVar4 = (__this->fields).m_Body;
    if (pUVar4 == (UnityEngine_Rigidbody2D_o *)0x0) goto label_057fc438;
    UnityEngine_Rigidbody2D__set_position
              (pUVar4,(UnityEngine_Vector2_o)(__this->fields).m_NetworkPosition.fields,(MethodInfo *)0x0);
    cVar2 = (__this->fields).m_SynchronizeVelocity;
  }
  if ((cVar2 != '\0') || ((__this->fields).m_SynchronizeAngularVelocity != false)) {
    if ((((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork)->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    dVar6 = Photon_Pun_PhotonNetwork__get_Time((MethodInfo *)0x0);
    local_58 = (undefined1  [8])dVar6;
    dVar6 = Photon_Pun_PhotonMessageInfo__get_SentServerTime(&info,(MethodInfo *)0x0);
    _local_58 = ZEXT416((uint)ABS((float)((double)local_58 - dVar6)));
    if ((__this->fields).m_SynchronizeVelocity != false) {
      pUVar4 = (__this->fields).m_Body;
      pIVar7 = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
      if ((pUVar4 == (UnityEngine_Rigidbody2D_o *)0x0) || (pIVar7 == (Il2CppObject *)0x0)) goto label_057fc438;
      if ((pIVar7->klass->_1).element_class != (TypeInfo_UnityEngine_Vector2->_1).element_class)
      goto label_057fc43d;
      pUVar8 = il2cpp_vm_Object_Unbox(pIVar7);
      UnityEngine_Rigidbody2D__set_linearVelocity(pUVar4,(UnityEngine_Vector2_o)*pUVar8,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).m_Body;
      if (pUVar4 == (UnityEngine_Rigidbody2D_o *)0x0) goto label_057fc438;
      UVar1 = (__this->fields).m_NetworkPosition.fields;
      UVar5 = UnityEngine_Rigidbody2D__get_linearVelocity(pUVar4,(MethodInfo *)0x0);
      local_78 = UVar1.x;
      fStack_74 = UVar1.y;
      UVar1.y = (float)local_58._0_4_ * UVar5.fields.y + fStack_74;
      UVar1.x = (float)local_58._0_4_ * UVar5.fields.x + local_78;
      (__this->fields).m_NetworkPosition.fields = UVar1;
      pUVar4 = (__this->fields).m_Body;
      if (pUVar4 == (UnityEngine_Rigidbody2D_o *)0x0) goto label_057fc438;
      UVar5 = UnityEngine_Rigidbody2D__get_position(pUVar4,(MethodInfo *)0x0);
      UVar1 = (__this->fields).m_NetworkPosition.fields;
      fVar10 = UVar1.x;
      fVar13 = UVar1.y;
      uVar11 = 0;
      uVar12 = 0;
      if (g_data_0753e72f == '\0') {
        uStack_30 = 0;
        local_38 = UVar1;
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
        g_data_0753e72f = '\x01';
        uVar3 = (TypeInfo_System_Math->_2).cctor_finished_or_no_cctor;
        fVar10 = local_38.x;
        fVar13 = local_38.y;
        uVar11 = (undefined4)uStack_30;
        uVar12 = uStack_30._4_4_;
      }
      else {
        uVar3 = (TypeInfo_System_Math->_2).cctor_finished_or_no_cctor;
      }
      if (uVar3 == 0) {
        local_38.y = fVar13;
        local_38.x = fVar10;
        uStack_30 = CONCAT44(uVar12,uVar11);
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
        fVar10 = local_38.x;
        fVar13 = local_38.y;
      }
      fVar10 = UVar5.fields.x - fVar10;
      fVar13 = UVar5.fields.y - fVar13;
      fVar10 = fVar13 * fVar13 + fVar10 * fVar10;
      if (fVar10 < 0.0) {
        fVar10 = sqrtf(fVar10);
      }
      else {
        fVar10 = SQRT(fVar10);
      }
      (__this->fields).m_Distance = fVar10;
    }
    if ((__this->fields).m_SynchronizeAngularVelocity != false) {
      pUVar4 = (__this->fields).m_Body;
      pIVar7 = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
      if ((pUVar4 != (UnityEngine_Rigidbody2D_o *)0x0) && (pIVar7 != (Il2CppObject *)0x0)) {
        if ((pIVar7->klass->_1).element_class != (g_data_07556740->_1).element_class) {
label_057fc43d:
          il2cpp_codegen_raise_invalid_cast_exception(pIVar7);
        }
        pfVar9 = il2cpp_vm_Object_Unbox(pIVar7);
        UnityEngine_Rigidbody2D__set_angularVelocity(pUVar4,*pfVar9,(MethodInfo *)0x0);
        pUVar4 = (__this->fields).m_Body;
        if (pUVar4 != (UnityEngine_Rigidbody2D_o *)0x0) {
          fVar10 = (__this->fields).m_NetworkRotation;
          fVar13 = UnityEngine_Rigidbody2D__get_angularVelocity(pUVar4,(MethodInfo *)0x0);
          (__this->fields).m_NetworkRotation = (float)local_58._0_4_ * fVar13 + fVar10;
          pUVar4 = (__this->fields).m_Body;
          if (pUVar4 != (UnityEngine_Rigidbody2D_o *)0x0) {
            fVar10 = UnityEngine_Rigidbody2D__get_rotation(pUVar4,(MethodInfo *)0x0);
            (__this->fields).m_Angle = ABS(fVar10 - (__this->fields).m_NetworkRotation);
            return;
          }
        }
      }
label_057fc438:
      ThrowNullReferenceException();
    }
  }
  return;
}


// Photon.Pun.PhotonRigidbody2DView$$.ctor
// il2cpp: void Photon_Pun_PhotonRigidbody2DView___ctor (Photon_Pun_PhotonRigidbody2DView_o* __this, const MethodInfo* method);
// 0x57fc450

void Photon_Pun_PhotonRigidbody2DView___ctor(Photon_Pun_PhotonRigidbody2DView_o *__this,MethodInfo *method)

{
  (__this->fields).m_SynchronizeVelocity = true;
  (__this->fields).m_TeleportIfDistanceGreaterThan = 3.0;
  Photon_Pun_MonoBehaviourPun___ctor((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  return;
}


