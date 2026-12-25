// Type: Photon.Pun.PhotonTransformViewPositionControl
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/PhotonTransformViewPositionControl.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonTransformViewClassic.cs
// --------------------------------

// Photon.Pun.PhotonTransformViewPositionControl$$.ctor
// il2cpp: void Photon_Pun_PhotonTransformViewPositionControl___ctor (Photon_Pun_PhotonTransformViewPositionControl_o* __this, Photon_Pun_PhotonTransformViewPositionModel_o* model, const MethodInfo* method);
// 0x57fde20

void Photon_Pun_PhotonTransformViewPositionControl___ctor
               (Photon_Pun_PhotonTransformViewPositionControl_o *__this,
               Photon_Pun_PhotonTransformViewPositionModel_o *model,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  System_Collections_Generic_Queue_Vector3__o *__this_00;
  
  if (Il2CppMethodInitialized_07544d81 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Vector3_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Collections_Generic_Queue_Vector3);
    Il2CppMethodInitialized_07544d81 = '\x01';
  }
  if (Il2CppMethodInitialized_0753e4b6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_0753e4b6 = '\x01';
  }
  pUVar2 = TypeInfo_UnityEngine_Vector3->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  (__this->fields).m_SynchronizedSpeed.fields.x = (pUVar2->zeroVector).fields.x;
  (__this->fields).m_SynchronizedSpeed.fields.y = fVar3;
  (__this->fields).m_SynchronizedSpeed.fields.z = fVar1;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Collections_Generic_Queue_Vector3);
  System_Collections_Generic_Queue_Vector3____ctor
            (__this_00,(MethodInfo_3E76770 *)MethodInfo_System_Collections_Generic_Queue_Vector3_ctor);
  (__this->fields).m_OldNetworkPositions = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_OldNetworkPositions);
  (__this->fields).m_UpdatedPositionAfterOnSerialize = true;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).m_Model = model;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_Model);
  return;
}


// Photon.Pun.PhotonTransformViewPositionControl$$GetOldestStoredNetworkPosition
// il2cpp: UnityEngine_Vector3_o Photon_Pun_PhotonTransformViewPositionControl__GetOldestStoredNetworkPosition (Photon_Pun_PhotonTransformViewPositionControl_o* __this, const MethodInfo* method);
// 0x57ff6f0

UnityEngine_Vector3_o
Photon_Pun_PhotonTransformViewPositionControl__GetOldestStoredNetworkPosition
          (Photon_Pun_PhotonTransformViewPositionControl_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Queue_Vector3__o *__this_00;
  UnityEngine_Vector3_Fields UVar1;
  
  if (Il2CppMethodInitialized_07544d82 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Vector3_Peek);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Vector3_get_Count)
    ;
    Il2CppMethodInitialized_07544d82 = '\x01';
  }
  __this_00 = (__this->fields).m_OldNetworkPositions;
  if (__this_00 == (System_Collections_Generic_Queue_Vector3__o *)0x0) {
    ThrowNullReferenceException();
  }
  if ((__this_00->fields)._size < 1) {
    return (UnityEngine_Vector3_o)(__this->fields).m_NetworkPosition.fields;
  }
  UVar1 = (UnityEngine_Vector3_Fields)
          System_Collections_Generic_Queue_Vector3___Peek
                    (__this_00,(MethodInfo_3E76F90 *)MethodInfo_System_Collections_Generic_Queue_Vector3_Peek)
  ;
  return (UnityEngine_Vector3_o)UVar1;
}


// Photon.Pun.PhotonTransformViewPositionControl$$SetSynchronizedValues
// il2cpp: void Photon_Pun_PhotonTransformViewPositionControl__SetSynchronizedValues (Photon_Pun_PhotonTransformViewPositionControl_o* __this, UnityEngine_Vector3_o speed, float turnSpeed, const MethodInfo* method);
// 0x57ff070

void Photon_Pun_PhotonTransformViewPositionControl__SetSynchronizedValues
               (Photon_Pun_PhotonTransformViewPositionControl_o *__this,UnityEngine_Vector3_o speed,
               float turnSpeed,MethodInfo *method)

{
  (__this->fields).m_SynchronizedSpeed.fields.x = speed.fields.x;
  (__this->fields).m_SynchronizedSpeed.fields.y = speed.fields.y;
  (__this->fields).m_SynchronizedSpeed.fields.z = speed.fields.z;
  (__this->fields).m_SynchronizedTurnSpeed = turnSpeed;
  return;
}


// Photon.Pun.PhotonTransformViewPositionControl$$UpdatePosition
// il2cpp: UnityEngine_Vector3_o Photon_Pun_PhotonTransformViewPositionControl__UpdatePosition (Photon_Pun_PhotonTransformViewPositionControl_o* __this, UnityEngine_Vector3_o currentPosition, const MethodInfo* method);
// 0x57fe270

UnityEngine_Vector3_o
Photon_Pun_PhotonTransformViewPositionControl__UpdatePosition
          (Photon_Pun_PhotonTransformViewPositionControl_o *__this,UnityEngine_Vector3_o currentPosition,
          MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  uint uVar13;
  uint32_t uVar14;
  int iVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  int32_t iVar20;
  Photon_Pun_PhotonTransformViewPositionModel_o *pPVar21;
  System_Collections_Generic_Queue_Vector3__o *pSVar22;
  float fVar23;
  float fVar24;
  float in_XMM0_Dc;
  float extraout_XMM0_Dc;
  float in_XMM0_Dd;
  float extraout_XMM0_Dd;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  UnityEngine_Vector3_o UVar36;
  float local_98;
  float fStack_94;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  
  fVar25 = currentPosition.fields.z;
  if (Il2CppMethodInitialized_07544d83 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Vector3_get_Count)
    ;
    Il2CppMethodInitialized_07544d83 = '\x01';
  }
  uVar3 = (__this->fields).m_NetworkPosition.fields.x;
  uVar8 = (__this->fields).m_NetworkPosition.fields.y;
  fVar27 = (__this->fields).m_NetworkPosition.fields.z;
  UVar36 = Photon_Pun_PhotonTransformViewPositionControl__GetExtrapolatedPositionOffset(__this,method);
  pPVar21 = (__this->fields).m_Model;
  if (pPVar21 == (Photon_Pun_PhotonTransformViewPositionModel_o *)0x0) goto label_057fec40;
  uVar13 = (pPVar21->fields).InterpolateOption;
  local_58 = currentPosition.fields.x;
  fStack_54 = currentPosition.fields.y;
  if (uVar13 < 5) {
    fVar31 = (float)uVar3 + UVar36.fields.x;
    fVar32 = (float)uVar8 + UVar36.fields.y;
    fVar33 = extraout_XMM0_Dc + 0.0;
    fVar34 = extraout_XMM0_Dd + 0.0;
    fVar27 = fVar27 + UVar36.fields.z;
    fVar7 = fVar31;
    fVar12 = fVar32;
    fVar19 = fVar27;
    switch(uVar13) {
    case 0:
      fVar7 = local_58;
      fVar12 = fStack_54;
      fVar19 = fVar25;
      if ((__this->fields).m_UpdatedPositionAfterOnSerialize == false) {
        (__this->fields).m_UpdatedPositionAfterOnSerialize = true;
        goto label_057fe76e;
      }
      break;
    case 1:
      fVar24 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      pPVar21 = (__this->fields).m_Model;
      if (pPVar21 == (Photon_Pun_PhotonTransformViewPositionModel_o *)0x0) goto label_057fec40;
      fVar24 = fVar24 * (pPVar21->fields).InterpolateMoveTowardsSpeed;
      if (Il2CppMethodInitialized_07544d8b == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
        Il2CppMethodInitialized_07544d8b = '\x01';
      }
      auVar29._0_4_ = fVar31 - local_58;
      auVar29._4_4_ = fVar32 - fStack_54;
      auVar29._8_4_ = fVar33 - in_XMM0_Dc;
      auVar29._12_4_ = fVar34 - in_XMM0_Dd;
      fVar27 = fVar27 - fVar25;
      fVar31 = fVar27 * fVar27 + auVar29._4_4_ * auVar29._4_4_ + auVar29._0_4_ * auVar29._0_4_;
      if (((fVar31 != 0.0) || (NAN(fVar31))) && ((fVar24 < 0.0 || (fVar24 * fVar24 < fVar31)))) {
        if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
        }
        if (fVar31 < 0.0) {
          fVar31 = sqrtf(fVar31);
        }
        else {
          fVar31 = SQRT(fVar31);
        }
        fVar27 = fVar27 / fVar31;
        auVar18._4_4_ = fVar31;
        auVar18._0_4_ = fVar31;
        auVar18._8_4_ = fVar31;
        auVar18._12_4_ = fVar31;
        auVar35 = divps(auVar29,auVar18);
        fVar7 = fVar24 * auVar35._0_4_;
        fVar12 = fVar24 * auVar35._4_4_;
label_057febd3:
        fVar7 = fVar7 + local_58;
        fVar12 = fVar12 + fStack_54;
        fVar19 = fVar27 * fVar24 + fVar25;
      }
      break;
    case 2:
      pSVar22 = (__this->fields).m_OldNetworkPositions;
      if (pSVar22 == (System_Collections_Generic_Queue_Vector3__o *)0x0) goto label_057fec40;
      if ((pSVar22->fields)._size == 0) {
        fVar7 = local_58;
        fVar12 = fStack_54;
        fVar19 = fVar25;
      }
      else {
        uVar4 = (__this->fields).m_NetworkPosition.fields.x;
        uVar9 = (__this->fields).m_NetworkPosition.fields.y;
        fVar23 = (__this->fields).m_NetworkPosition.fields.z;
        if (Il2CppMethodInitialized_07544d82 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata
                    (&MethodInfo_System_Collections_Generic_Queue_Vector3_Peek);
          il2cpp_codegen_initialize_runtime_metadata
                    (&MethodInfo_System_Collections_Generic_Queue_Vector3_get_Count);
          Il2CppMethodInitialized_07544d82 = '\x01';
          pSVar22 = (__this->fields).m_OldNetworkPositions;
          if (pSVar22 == (System_Collections_Generic_Queue_Vector3__o *)0x0) goto label_057fec40;
        }
        if ((pSVar22->fields)._size < 1) {
          fVar24 = (__this->fields).m_NetworkPosition.fields.z;
          uVar28._0_4_ = (__this->fields).m_NetworkPosition.fields.x;
          uVar28._4_4_ = (__this->fields).m_NetworkPosition.fields.y;
        }
        else {
          UVar36 = System_Collections_Generic_Queue_Vector3___Peek
                             (pSVar22,(MethodInfo_3E76F90 *)
                                      MethodInfo_System_Collections_Generic_Queue_Vector3_Peek);
          fVar24 = UVar36.fields.z;
          uVar28 = UVar36.fields._0_8_;
        }
        if (Il2CppMethodInitialized_0753e7b7 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
          Il2CppMethodInitialized_0753e7b7 = '\x01';
        }
        if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
        }
        fVar23 = fVar23 - fVar24;
        fVar24 = (float)uVar4 - (float)uVar28;
        fVar26 = (float)uVar9 - (float)((ulong)uVar28 >> 0x20);
        fVar23 = fVar23 * fVar23 + fVar26 * fVar26 + fVar24 * fVar24;
        if (fVar23 < 0.0) {
          fVar23 = sqrtf(fVar23);
        }
        else {
          fVar23 = SQRT(fVar23);
        }
        pSVar22 = (__this->fields).m_OldNetworkPositions;
        if (pSVar22 == (System_Collections_Generic_Queue_Vector3__o *)0x0) goto label_057fec40;
        iVar15 = (pSVar22->fields)._size;
        if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        }
        iVar20 = Photon_Pun_PhotonNetwork__get_SerializationRate((MethodInfo *)0x0);
        fVar24 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
        if (Il2CppMethodInitialized_07544d8b == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
          Il2CppMethodInitialized_07544d8b = '\x01';
        }
        auVar30._0_4_ = fVar31 - local_58;
        auVar30._4_4_ = fVar32 - fStack_54;
        auVar30._8_4_ = fVar33 - in_XMM0_Dc;
        auVar30._12_4_ = fVar34 - in_XMM0_Dd;
        fVar27 = fVar27 - fVar25;
        fVar31 = fVar27 * fVar27 + auVar30._4_4_ * auVar30._4_4_ + auVar30._0_4_ * auVar30._0_4_;
        if (((fVar31 != 0.0) || (NAN(fVar31))) &&
           ((fVar24 = fVar24 * (float)iVar20 * (fVar23 / (float)iVar15), fVar24 < 0.0 ||
            (fVar24 * fVar24 < fVar31)))) {
          if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
          }
          if (fVar31 < 0.0) {
            fVar31 = sqrtf(fVar31);
          }
          else {
            fVar31 = SQRT(fVar31);
          }
          fVar27 = fVar27 / fVar31;
          auVar17._4_4_ = fVar31;
          auVar17._0_4_ = fVar31;
          auVar17._8_4_ = fVar31;
          auVar17._12_4_ = fVar31;
          auVar35 = divps(auVar30,auVar17);
          fVar7 = fVar24 * auVar35._0_4_;
          fVar12 = fVar24 * auVar35._4_4_;
          goto label_057febd3;
        }
      }
      break;
    case 3:
      if (Il2CppMethodInitialized_0753e729 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
        Il2CppMethodInitialized_0753e729 = '\x01';
      }
      fVar23 = (__this->fields).m_SynchronizedSpeed.fields.x;
      uVar5 = (__this->fields).m_SynchronizedSpeed.fields.y;
      uVar10 = (__this->fields).m_SynchronizedSpeed.fields.z;
      if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
      }
      fVar23 = (float)uVar10 * (float)uVar10 + fVar23 * fVar23 + (float)uVar5 * (float)uVar5;
      if (fVar23 < 0.0) {
        fVar23 = sqrtf(fVar23);
      }
      else {
        fVar23 = SQRT(fVar23);
      }
      if ((fVar23 == 0.0) && (!NAN(fVar23))) goto label_057fe76e;
      fVar23 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      if (Il2CppMethodInitialized_0753e729 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
        Il2CppMethodInitialized_0753e729 = '\x01';
      }
      fVar24 = (__this->fields).m_SynchronizedSpeed.fields.x;
      fVar26 = (__this->fields).m_SynchronizedSpeed.fields.y;
      fVar2 = (__this->fields).m_SynchronizedSpeed.fields.z;
      if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
      }
      fVar24 = fVar2 * fVar2 + fVar26 * fVar26 + fVar24 * fVar24;
      if (fVar24 < 0.0) {
        fVar24 = sqrtf(fVar24);
      }
      else {
        fVar24 = SQRT(fVar24);
      }
      if (Il2CppMethodInitialized_07544d8b == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
        Il2CppMethodInitialized_07544d8b = '\x01';
      }
      auVar35._0_4_ = fVar31 - local_58;
      auVar35._4_4_ = fVar32 - fStack_54;
      auVar35._8_4_ = fVar33 - in_XMM0_Dc;
      auVar35._12_4_ = fVar34 - in_XMM0_Dd;
      fVar27 = fVar27 - fVar25;
      fVar31 = fVar27 * fVar27 + auVar35._4_4_ * auVar35._4_4_ + auVar35._0_4_ * auVar35._0_4_;
      if (((fVar31 != 0.0) || (NAN(fVar31))) &&
         ((fVar23 = fVar23 * fVar24, fVar23 < 0.0 || (fVar23 * fVar23 < fVar31)))) {
        if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
        }
        if (fVar31 < 0.0) {
          fVar31 = sqrtf(fVar31);
        }
        else {
          fVar31 = SQRT(fVar31);
        }
        auVar16._4_4_ = fVar31;
        auVar16._0_4_ = fVar31;
        auVar16._8_4_ = fVar31;
        auVar16._12_4_ = fVar31;
        auVar35 = divps(auVar35,auVar16);
        fVar7 = fVar23 * auVar35._0_4_ + local_58;
        fVar12 = fVar23 * auVar35._4_4_ + fStack_54;
        fVar19 = (fVar27 / fVar31) * fVar23 + fVar25;
      }
      break;
    case 4:
      fVar7 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      pPVar21 = (__this->fields).m_Model;
      if (pPVar21 == (Photon_Pun_PhotonTransformViewPositionModel_o *)0x0) goto label_057fec40;
      fVar7 = fVar7 * (pPVar21->fields).InterpolateLerpSpeed;
      fVar12 = 1.0;
      if (fVar7 <= 1.0) {
        fVar12 = fVar7;
      }
      fVar12 = (float)(-(uint)(0.0 <= fVar7) & (uint)fVar12);
      fVar31 = fVar12 * (fVar31 - local_58) + local_58;
      fVar32 = fVar12 * (fVar32 - fStack_54) + fStack_54;
      fVar27 = (fVar27 - fVar25) * fVar12 + fVar25;
label_057fe76e:
      fVar7 = fVar31;
      fVar12 = fVar32;
      fVar19 = fVar27;
    }
    fVar25 = fVar19;
    pPVar21 = (__this->fields).m_Model;
    if (pPVar21 == (Photon_Pun_PhotonTransformViewPositionModel_o *)0x0) goto label_057fec40;
  }
  else {
    fVar7 = local_58;
    fVar12 = fStack_54;
  }
  if ((pPVar21->fields).TeleportEnabled != false) {
    uVar6 = (__this->fields).m_NetworkPosition.fields.x;
    uVar11 = (__this->fields).m_NetworkPosition.fields.y;
    fVar27 = (__this->fields).m_NetworkPosition.fields.z;
    if (Il2CppMethodInitialized_0753e7b7 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
      Il2CppMethodInitialized_0753e7b7 = '\x01';
      uVar14 = (TypeInfo_System_Math->_2).cctor_finished_or_no_cctor;
    }
    else {
      uVar14 = (TypeInfo_System_Math->_2).cctor_finished_or_no_cctor;
    }
    if (uVar14 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
    }
    fVar27 = fVar25 - fVar27;
    fVar27 = fVar27 * fVar27 +
             (fVar12 - (float)uVar11) * (fVar12 - (float)uVar11) +
             (fVar7 - (float)uVar6) * (fVar7 - (float)uVar6);
    if (fVar27 < 0.0) {
      fVar27 = sqrtf(fVar27);
    }
    else {
      fVar27 = SQRT(fVar27);
    }
    pPVar21 = (__this->fields).m_Model;
    if (pPVar21 == (Photon_Pun_PhotonTransformViewPositionModel_o *)0x0) {
label_057fec40:
      ThrowNullReferenceException();
    }
    pfVar1 = &(pPVar21->fields).TeleportIfDistanceGreaterThan;
    if (*pfVar1 <= fVar27 && fVar27 != *pfVar1) {
      fVar7 = (__this->fields).m_NetworkPosition.fields.x;
      fVar12 = (__this->fields).m_NetworkPosition.fields.y;
      fVar25 = (__this->fields).m_NetworkPosition.fields.z;
    }
  }
  UVar36.fields.y = fVar12;
  UVar36.fields.x = fVar7;
  UVar36.fields.z = fVar25;
  return (UnityEngine_Vector3_o)UVar36.fields;
}


// Photon.Pun.PhotonTransformViewPositionControl$$GetNetworkPosition
// il2cpp: UnityEngine_Vector3_o Photon_Pun_PhotonTransformViewPositionControl__GetNetworkPosition (Photon_Pun_PhotonTransformViewPositionControl_o* __this, const MethodInfo* method);
// 0x57ffba0

UnityEngine_Vector3_o
Photon_Pun_PhotonTransformViewPositionControl__GetNetworkPosition
          (Photon_Pun_PhotonTransformViewPositionControl_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector3_o)(__this->fields).m_NetworkPosition.fields;
}


// Photon.Pun.PhotonTransformViewPositionControl$$GetExtrapolatedPositionOffset
// il2cpp: UnityEngine_Vector3_o Photon_Pun_PhotonTransformViewPositionControl__GetExtrapolatedPositionOffset (Photon_Pun_PhotonTransformViewPositionControl_o* __this, const MethodInfo* method);
// 0x57ff750
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ffb96: jmp 0x57ff997

UnityEngine_Vector3_o
Photon_Pun_PhotonTransformViewPositionControl__GetExtrapolatedPositionOffset
          (Photon_Pun_PhotonTransformViewPositionControl_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_o *pUVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  int iVar14;
  Photon_Pun_PhotonTransformViewPositionModel_o *pPVar15;
  System_Collections_Generic_Queue_Vector3__o *pSVar16;
  undefined1 auVar17 [16];
  double dVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fVar21;
  int32_t iVar22;
  UnityEngine_Vector3_StaticFields *pUVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 extraout_XMM0_Db;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dc_00;
  float fVar29;
  float extraout_XMM0_Dd;
  float extraout_XMM0_Dd_00;
  float fVar30;
  undefined1 auVar31 [16];
  float fVar32;
  UnityEngine_Quaternion_o rotation;
  UnityEngine_Vector3_o UVar33;
  UnityEngine_Vector3_o UVar34;
  float local_58;
  float fStack_54;
  UnityEngine_Vector3_Fields local_48;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (Il2CppMethodInitialized_07544d84 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544d84 = '\x01';
  }
  if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
  }
  dVar18 = Photon_Pun_PhotonNetwork__get_Time((MethodInfo *)0x0);
  pPVar15 = (__this->fields).m_Model;
  if (pPVar15 == (Photon_Pun_PhotonTransformViewPositionModel_o *)0x0) goto label_057ffb9b;
  dVar18 = dVar18 - (__this->fields).m_LastSerializeTime;
  local_38 = (float)dVar18;
  fStack_34 = (float)((ulong)dVar18 >> 0x20);
  fStack_30 = extraout_XMM0_Dc;
  fStack_2c = extraout_XMM0_Dd;
  if ((pPVar15->fields).ExtrapolateIncludingRoundTripTime != false) {
    if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    iVar22 = Photon_Pun_PhotonNetwork__GetPing((MethodInfo *)0x0);
    local_38 = local_38 + (float)iVar22 / 1000.0;
  }
  if (Il2CppMethodInitialized_0753e4b6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_0753e4b6 = '\x01';
  }
  pPVar15 = (__this->fields).m_Model;
  if (pPVar15 == (Photon_Pun_PhotonTransformViewPositionModel_o *)0x0) goto label_057ffb9b;
  iVar14 = (pPVar15->fields).ExtrapolateOption;
  if (iVar14 != 3) {
    if (iVar14 == 2) {
      uVar3 = (__this->fields).m_NetworkPosition.fields.x;
      uVar9 = (__this->fields).m_NetworkPosition.fields.y;
      fVar32 = (__this->fields).m_NetworkPosition.fields.z;
      if (Il2CppMethodInitialized_07544d82 == '\0') {
        il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Vector3_Peek);
        il2cpp_codegen_initialize_runtime_metadata
                  (&MethodInfo_System_Collections_Generic_Queue_Vector3_get_Count);
        Il2CppMethodInitialized_07544d82 = '\x01';
      }
      pSVar16 = (__this->fields).m_OldNetworkPositions;
      if (pSVar16 == (System_Collections_Generic_Queue_Vector3__o *)0x0) goto label_057ffb9b;
      if ((pSVar16->fields)._size < 1) {
        fVar25 = (__this->fields).m_NetworkPosition.fields.z;
        fVar6 = (__this->fields).m_NetworkPosition.fields.x;
        fVar12 = (__this->fields).m_NetworkPosition.fields.y;
      }
      else {
        UVar33 = System_Collections_Generic_Queue_Vector3___Peek
                           (pSVar16,(MethodInfo_3E76F90 *)
                                    MethodInfo_System_Collections_Generic_Queue_Vector3_Peek);
        fVar25 = UVar33.fields.z;
        fVar6 = UVar33.fields.x;
        fVar12 = UVar33.fields.y;
      }
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
      }
      iVar22 = Photon_Pun_PhotonNetwork__get_SerializationRate((MethodInfo *)0x0);
      fVar26 = (float)iVar22;
      fVar4 = local_38 * ((float)uVar3 - fVar6) * fVar26;
      fVar10 = local_38 * ((float)uVar9 - fVar12) * fVar26;
      local_38 = (fVar32 - fVar25) * fVar26 * local_38;
    }
    else if (iVar14 == 1) {
      local_48._0_8_ =
           (ulong)(uint)((__this->fields).m_SynchronizedTurnSpeed * local_38 * 0.017453292) << 0x20;
      local_48.z = 0.0;
      rotation = UnityEngine_Quaternion__Internal_FromEulerRad
                           ((UnityEngine_Vector3_o *)&local_48,(MethodInfo *)0x0);
      uVar2 = (__this->fields).m_SynchronizedSpeed.fields.x;
      uVar8 = (__this->fields).m_SynchronizedSpeed.fields.y;
      UVar33.fields.x = local_38 * (float)uVar2;
      UVar33.fields.y = local_38 * (float)uVar8;
      UVar33.fields.z = local_38 * (__this->fields).m_SynchronizedSpeed.fields.z;
      UVar33 = UnityEngine_Quaternion__op_Multiply_6905700(rotation,UVar33,(MethodInfo *)0x0);
      local_38 = UVar33.fields.z;
      fVar4 = UVar33.fields.x;
      fVar10 = UVar33.fields.y;
    }
    else {
      pUVar23 = TypeInfo_UnityEngine_Vector3->static_fields;
      fVar4 = (pUVar23->zeroVector).fields.x;
      fVar10 = (pUVar23->zeroVector).fields.y;
      local_38 = (pUVar23->zeroVector).fields.z;
    }
    goto label_057ffb72;
  }
  pUVar1 = &(__this->fields).m_NetworkPosition;
  uVar19 = (pUVar1->fields).x;
  uVar20 = (pUVar1->fields).y;
  fVar32 = (__this->fields).m_NetworkPosition.fields.z;
  fVar25 = (pUVar1->fields).x;
  fVar6 = (__this->fields).m_NetworkPosition.fields.y;
  if (Il2CppMethodInitialized_07544d82 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Vector3_Peek);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Vector3_get_Count)
    ;
    Il2CppMethodInitialized_07544d82 = '\x01';
    fVar25 = (float)uVar19;
    fVar6 = (float)uVar20;
  }
  pSVar16 = (__this->fields).m_OldNetworkPositions;
  if (pSVar16 == (System_Collections_Generic_Queue_Vector3__o *)0x0) goto label_057ffb9b;
  if ((pSVar16->fields)._size < 1) {
    fVar12 = (__this->fields).m_NetworkPosition.fields.z;
    uVar7 = (__this->fields).m_NetworkPosition.fields.x;
    uVar13 = (__this->fields).m_NetworkPosition.fields.y;
    fVar24 = (float)uVar7;
    fVar27 = (float)uVar13;
    fVar29 = 0.0;
    fVar30 = 0.0;
    fVar4 = local_28;
    fVar10 = fStack_24;
    fVar26 = fStack_20;
    fVar21 = fStack_1c;
  }
  else {
    UVar33 = System_Collections_Generic_Queue_Vector3___Peek
                       (pSVar16,(MethodInfo_3E76F90 *)MethodInfo_System_Collections_Generic_Queue_Vector3_Peek
                       );
    fVar12 = UVar33.fields.z;
    fVar24 = UVar33.fields.x;
    fVar27 = UVar33.fields.y;
    fVar29 = extraout_XMM0_Dc_00;
    fVar30 = extraout_XMM0_Dd_00;
    fVar25 = (float)uVar19;
    fVar6 = (float)uVar20;
    fVar4 = local_28;
    fVar10 = fStack_24;
    fVar26 = fStack_20;
    fVar21 = fStack_1c;
  }
  fStack_1c = fVar30;
  fStack_20 = fVar29;
  fStack_24 = fVar27;
  local_28 = fVar24;
  fVar24 = local_28;
  fVar27 = fStack_24;
  fVar29 = fStack_20;
  fVar30 = fStack_1c;
  if (Il2CppMethodInitialized_0753e72d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_0753e72d = '\x01';
    fVar24 = local_28;
    fVar27 = fStack_24;
    fVar29 = fStack_20;
    fVar30 = fStack_1c;
    fVar25 = (float)uVar19;
    fVar6 = (float)uVar20;
    fVar4 = local_28;
    fVar10 = fStack_24;
    fVar26 = fStack_20;
    fVar21 = fStack_1c;
  }
  fStack_1c = fVar21;
  fStack_20 = fVar26;
  fStack_24 = fVar10;
  local_28 = fVar4;
  local_48.x = 0.0;
  local_48.y = 0.0;
  if (Il2CppMethodInitialized_0753e729 == '\0') {
    local_28 = fVar24;
    fStack_24 = fVar27;
    fStack_20 = fVar29;
    fStack_1c = fVar30;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
    Il2CppMethodInitialized_0753e729 = '\x01';
    fVar24 = local_28;
    fVar27 = fStack_24;
    fVar29 = fStack_20;
    fVar30 = fStack_1c;
    fVar25 = (float)uVar19;
    fVar6 = (float)uVar20;
  }
  auVar31._0_4_ = fVar25 - fVar24;
  auVar31._4_4_ = fVar6 - fVar27;
  auVar31._8_4_ = 0.0 - fVar29;
  auVar31._12_4_ = 0.0 - fVar30;
  fVar32 = fVar32 - fVar12;
  if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
  }
  uVar28 = 0;
  fVar25 = fVar32 * fVar32 + auVar31._4_4_ * auVar31._4_4_ + auVar31._0_4_ * auVar31._0_4_;
  if (fVar25 < 0.0) {
    fVar25 = sqrtf(fVar25);
    uVar28 = extraout_XMM0_Db;
    if (1e-05 < fVar25) goto label_057ffac4;
label_057ffa77:
    pUVar23 = TypeInfo_UnityEngine_Vector3->static_fields;
    fVar32 = (pUVar23->zeroVector).fields.z;
  }
  else {
    fVar25 = SQRT(fVar25);
    if (fVar25 <= 1e-05) goto label_057ffa77;
label_057ffac4:
    fVar32 = fVar32 / fVar25;
    auVar17._4_4_ = fVar25;
    auVar17._0_4_ = fVar25;
    auVar17._8_4_ = uVar28;
    auVar17._12_4_ = uVar28;
    auVar31 = divps(auVar31,auVar17);
    local_48.x = auVar31._0_4_;
    local_48.y = auVar31._4_4_;
    pUVar23 = (UnityEngine_Vector3_StaticFields *)&local_48;
  }
  pPVar15 = (__this->fields).m_Model;
  if (pPVar15 != (Photon_Pun_PhotonTransformViewPositionModel_o *)0x0) {
    uVar5 = (pUVar23->zeroVector).fields.x;
    uVar11 = (pUVar23->zeroVector).fields.y;
    fVar25 = (pPVar15->fields).ExtrapolateSpeed;
    fVar4 = local_38 * fVar25 * (float)uVar5;
    fVar10 = local_38 * fVar25 * (float)uVar11;
    local_38 = fVar32 * fVar25 * local_38;
label_057ffb72:
    UVar34.fields.y = fVar10;
    UVar34.fields.x = fVar4;
    UVar34.fields.z = local_38;
    return (UnityEngine_Vector3_o)UVar34.fields;
  }
label_057ffb9b:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonTransformViewPositionControl$$OnPhotonSerializeView
// il2cpp: void Photon_Pun_PhotonTransformViewPositionControl__OnPhotonSerializeView (Photon_Pun_PhotonTransformViewPositionControl_o* __this, UnityEngine_Vector3_o currentPosition, Photon_Pun_PhotonStream_o* stream, Photon_Pun_PhotonMessageInfo_o info, const MethodInfo* method);
// 0x57ff280
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ff360: jmp 0x57ff315

void Photon_Pun_PhotonTransformViewPositionControl__OnPhotonSerializeView
               (Photon_Pun_PhotonTransformViewPositionControl_o *__this,UnityEngine_Vector3_o currentPosition,
               Photon_Pun_PhotonStream_o *stream,Photon_Pun_PhotonMessageInfo_o info,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Pun_PhotonTransformViewPositionModel_o *pPVar2;
  double dVar3;
  MethodInfo *extraout_RDX;
  
  if (Il2CppMethodInitialized_07544d85 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544d85 = '\x01';
    method = extraout_RDX;
  }
  pPVar2 = (__this->fields).m_Model;
  if (pPVar2 == (Photon_Pun_PhotonTransformViewPositionModel_o *)0x0) {
label_057ff362:
    ThrowNullReferenceException();
  }
  if ((pPVar2->fields).SynchronizeEnabled != false) {
    if (stream == (Photon_Pun_PhotonStream_o *)0x0) goto label_057ff362;
    if ((stream->fields)._IsWriting_k__BackingField == false) {
      Photon_Pun_PhotonTransformViewPositionControl__DeserializeData(__this,stream,info,method);
      uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    }
    else {
      Photon_Pun_PhotonTransformViewPositionControl__SerializeData(__this,currentPosition,stream,info,method);
      uVar1 = (TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor;
    }
    if (uVar1 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
    }
    dVar3 = Photon_Pun_PhotonNetwork__get_Time((MethodInfo *)0x0);
    (__this->fields).m_LastSerializeTime = dVar3;
    (__this->fields).m_UpdatedPositionAfterOnSerialize = false;
  }
  return;
}


// Photon.Pun.PhotonTransformViewPositionControl$$SerializeData
// il2cpp: void Photon_Pun_PhotonTransformViewPositionControl__SerializeData (Photon_Pun_PhotonTransformViewPositionControl_o* __this, UnityEngine_Vector3_o currentPosition, Photon_Pun_PhotonStream_o* stream, Photon_Pun_PhotonMessageInfo_o info, const MethodInfo* method);
// 0x57ffbb0

void Photon_Pun_PhotonTransformViewPositionControl__SerializeData
               (Photon_Pun_PhotonTransformViewPositionControl_o *__this,UnityEngine_Vector3_o currentPosition,
               Photon_Pun_PhotonStream_o *stream,Photon_Pun_PhotonMessageInfo_o info,MethodInfo *method)

{
  Photon_Pun_PhotonTransformViewPositionModel_o *pPVar1;
  Il2CppObject *pIVar2;
  float fVar3;
  float fVar4;
  undefined4 in_XMM0_Dc;
  undefined4 in_XMM0_Dd;
  undefined8 local_38;
  float local_30;
  float local_2c;
  undefined1 local_28 [16];
  
  local_28._8_4_ = in_XMM0_Dc;
  local_28._0_8_ = currentPosition.fields._0_8_;
  local_28._12_4_ = in_XMM0_Dd;
  fVar3 = currentPosition.fields.x;
  fVar4 = currentPosition.fields.y;
  if (Il2CppMethodInitialized_07544d86 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_07544d86 = '\x01';
    fVar3 = (float)local_28._0_4_;
    fVar4 = (float)local_28._4_4_;
  }
  local_38 = CONCAT44(fVar4,fVar3);
  local_30 = currentPosition.fields.z;
  pIVar2 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Vector3,&local_38);
  if (stream != (Photon_Pun_PhotonStream_o *)0x0) {
    Photon_Pun_PhotonStream__SendNext(stream,pIVar2,(MethodInfo *)0x0);
    (__this->fields).m_NetworkPosition.fields.x = (float)local_28._0_4_;
    (__this->fields).m_NetworkPosition.fields.y = (float)local_28._4_4_;
    (__this->fields).m_NetworkPosition.fields.z = currentPosition.fields.z;
    pPVar1 = (__this->fields).m_Model;
    if (pPVar1 != (Photon_Pun_PhotonTransformViewPositionModel_o *)0x0) {
      if (((pPVar1->fields).ExtrapolateOption == 1) || ((pPVar1->fields).InterpolateOption == 3)) {
        local_30 = (__this->fields).m_SynchronizedSpeed.fields.z;
        local_38._0_4_ = (__this->fields).m_SynchronizedSpeed.fields.x;
        local_38._4_4_ = (__this->fields).m_SynchronizedSpeed.fields.y;
        pIVar2 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Vector3,&local_38);
        Photon_Pun_PhotonStream__SendNext(stream,pIVar2,(MethodInfo *)0x0);
        local_2c = (__this->fields).m_SynchronizedTurnSpeed;
        pIVar2 = il2cpp_vm_Object_Box(g_data_07556740,&local_2c);
        Photon_Pun_PhotonStream__SendNext(stream,pIVar2,(MethodInfo *)0x0);
      }
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonTransformViewPositionControl$$DeserializeData
// il2cpp: void Photon_Pun_PhotonTransformViewPositionControl__DeserializeData (Photon_Pun_PhotonTransformViewPositionControl_o* __this, Photon_Pun_PhotonStream_o* stream, Photon_Pun_PhotonMessageInfo_o info, const MethodInfo* method);
// 0x57ffcc0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57ffe40: lea r14, [rip + 0x1a9c271]  ; MethodInfo_System_Collections_Generic_Queue_Vector3_Dequeue
// asm:   0x57ffe47: nop word ptr [rax + rax]

void Photon_Pun_PhotonTransformViewPositionControl__DeserializeData
               (Photon_Pun_PhotonTransformViewPositionControl_o *__this,Photon_Pun_PhotonStream_o *stream,
               Photon_Pun_PhotonMessageInfo_o info,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  Photon_Pun_PhotonTransformViewPositionModel_o *pPVar3;
  undefined8 uVar4;
  System_Collections_Generic_Queue_Vector3__o *pSVar5;
  Il2CppObject *obj;
  undefined8 *puVar6;
  float *pfVar7;
  
  if (Il2CppMethodInitialized_07544d87 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Vector3_Dequeue);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Vector3_Enqueue);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Collections_Generic_Queue_Vector3_get_Count)
    ;
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_07544d87 = '\x01';
  }
  if ((stream != (Photon_Pun_PhotonStream_o *)0x0) &&
     (obj = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0), obj != (Il2CppObject *)0x0)) {
    if ((obj->klass->_1).element_class != (TypeInfo_UnityEngine_Vector3->_1).element_class) goto label_057ffe81;
    puVar6 = il2cpp_vm_Object_Unbox(obj);
    fVar1 = *(float *)(puVar6 + 1);
    uVar2 = *puVar6;
    pPVar3 = (__this->fields).m_Model;
    if (pPVar3 != (Photon_Pun_PhotonTransformViewPositionModel_o *)0x0) {
      if (((pPVar3->fields).ExtrapolateOption == 1) || ((pPVar3->fields).InterpolateOption == 3)) {
        obj = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
        if (obj == (Il2CppObject *)0x0) goto label_057ffe72;
        if ((obj->klass->_1).element_class != (TypeInfo_UnityEngine_Vector3->_1).element_class) {
label_057ffe81:
          il2cpp_codegen_raise_invalid_cast_exception(obj);
        }
        puVar6 = il2cpp_vm_Object_Unbox(obj);
        uVar4 = *puVar6;
        (__this->fields).m_SynchronizedSpeed.fields.x = (float)(int)uVar4;
        (__this->fields).m_SynchronizedSpeed.fields.y = (float)(int)((ulong)uVar4 >> 0x20);
        (__this->fields).m_SynchronizedSpeed.fields.z = *(float *)(puVar6 + 1);
        obj = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
        if (obj == (Il2CppObject *)0x0) goto label_057ffe72;
        if ((obj->klass->_1).element_class != *(Il2CppClass **)(g_data_07556740 + 0x40)) goto label_057ffe81;
        pfVar7 = il2cpp_vm_Object_Unbox(obj);
        (__this->fields).m_SynchronizedTurnSpeed = *pfVar7;
      }
      pSVar5 = (__this->fields).m_OldNetworkPositions;
      if (pSVar5 != (System_Collections_Generic_Queue_Vector3__o *)0x0) {
        if ((pSVar5->fields)._size == 0) {
          (__this->fields).m_NetworkPosition.fields.z = fVar1;
          (__this->fields).m_NetworkPosition.fields.x = (float)(int)uVar2;
          (__this->fields).m_NetworkPosition.fields.y = (float)(int)((ulong)uVar2 >> 0x20);
        }
        System_Collections_Generic_Queue_Vector3___Enqueue
                  (pSVar5,(UnityEngine_Vector3_o)(__this->fields).m_NetworkPosition.fields,
                   (MethodInfo_3E76D30 *)MethodInfo_System_Collections_Generic_Queue_Vector3_Enqueue);
        (__this->fields).m_NetworkPosition.fields.z = fVar1;
        (__this->fields).m_NetworkPosition.fields.x = (float)(int)uVar2;
        (__this->fields).m_NetworkPosition.fields.y = (float)(int)((ulong)uVar2 >> 0x20);
        pSVar5 = (__this->fields).m_OldNetworkPositions;
        while (pSVar5 != (System_Collections_Generic_Queue_Vector3__o *)0x0) {
          pPVar3 = (__this->fields).m_Model;
          if (pPVar3 == (Photon_Pun_PhotonTransformViewPositionModel_o *)0x0) break;
          if ((pSVar5->fields)._size <= (pPVar3->fields).ExtrapolateNumberOfStoredPositions) {
            return;
          }
          System_Collections_Generic_Queue_Vector3___Dequeue
                    (pSVar5,(MethodInfo_3E76EE0 *)MethodInfo_System_Collections_Generic_Queue_Vector3_Dequeue)
          ;
          pSVar5 = (__this->fields).m_OldNetworkPositions;
        }
      }
    }
  }
label_057ffe72:
  ThrowNullReferenceException();
}


