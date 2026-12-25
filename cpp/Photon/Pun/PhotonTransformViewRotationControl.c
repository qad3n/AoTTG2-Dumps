// Type: Photon.Pun.PhotonTransformViewRotationControl
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/PhotonTransformViewRotationControl.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonTransformViewClassic.cs
// --------------------------------

// Photon.Pun.PhotonTransformViewRotationControl$$.ctor
// il2cpp: void Photon_Pun_PhotonTransformViewRotationControl___ctor (Photon_Pun_PhotonTransformViewRotationControl_o* __this, Photon_Pun_PhotonTransformViewRotationModel_o* model, const MethodInfo* method);
// 0x57fdef0

void Photon_Pun_PhotonTransformViewRotationControl___ctor
               (Photon_Pun_PhotonTransformViewRotationControl_o *__this,
               Photon_Pun_PhotonTransformViewRotationModel_o *model,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).m_Model = model;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_Model);
  return;
}


// Photon.Pun.PhotonTransformViewRotationControl$$GetNetworkRotation
// il2cpp: UnityEngine_Quaternion_o Photon_Pun_PhotonTransformViewRotationControl__GetNetworkRotation (Photon_Pun_PhotonTransformViewRotationControl_o* __this, const MethodInfo* method);
// 0x57ffe90

UnityEngine_Quaternion_o
Photon_Pun_PhotonTransformViewRotationControl__GetNetworkRotation
          (Photon_Pun_PhotonTransformViewRotationControl_o *__this,MethodInfo *method)

{
  return (UnityEngine_Quaternion_o)(__this->fields).m_NetworkRotation.fields;
}


// Photon.Pun.PhotonTransformViewRotationControl$$GetRotation
// il2cpp: UnityEngine_Quaternion_o Photon_Pun_PhotonTransformViewRotationControl__GetRotation (Photon_Pun_PhotonTransformViewRotationControl_o* __this, UnityEngine_Quaternion_o currentRotation, const MethodInfo* method);
// 0x57fec50
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57feccb: movaps xmm2, xmm0

UnityEngine_Quaternion_o
Photon_Pun_PhotonTransformViewRotationControl__GetRotation
          (Photon_Pun_PhotonTransformViewRotationControl_o *__this,UnityEngine_Quaternion_o currentRotation,
          MethodInfo *method)

{
  UnityEngine_Quaternion_o *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  Photon_Pun_PhotonTransformViewRotationModel_o *pPVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  UnityEngine_Quaternion_Fields UVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Quaternion_o UVar15;
  float local_78;
  float fStack_74;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  UnityEngine_Quaternion_Fields local_38;
  UnityEngine_Quaternion_o local_28;
  UnityEngine_Quaternion_Fields local_18;
  
  pPVar8 = (__this->fields).m_Model;
  if (pPVar8 == (Photon_Pun_PhotonTransformViewRotationModel_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar7 = (pPVar8->fields).InterpolateOption;
  local_48 = currentRotation.fields.x;
  fStack_44 = currentRotation.fields.y;
  fVar14 = currentRotation.fields.z;
  fVar12 = currentRotation.fields.w;
  local_28.fields.z = fVar14;
  local_28.fields.w = fVar12;
  if (iVar7 == 1) {
    pUVar1 = &(__this->fields).m_NetworkRotation;
    fVar3 = (pUVar1->fields).x;
    fVar5 = (pUVar1->fields).y;
    fVar4 = (__this->fields).m_NetworkRotation.fields.z;
    fVar6 = (__this->fields).m_NetworkRotation.fields.w;
    UVar11 = pUVar1->fields;
    fVar2 = (pPVar8->fields).InterpolateRotateTowardsSpeed;
    local_18.x = (__this->fields).m_NetworkRotation.fields.x;
    local_18.y = (__this->fields).m_NetworkRotation.fields.y;
    local_18.z = (__this->fields).m_NetworkRotation.fields.z;
    local_18.w = (__this->fields).m_NetworkRotation.fields.w;
    fVar13 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    local_28.fields.x = local_48;
    local_28.fields.y = fStack_44;
    fVar14 = ABS(fVar12 * fVar6 + fVar5 * fStack_44 + fVar3 * local_48 + fVar14 * fVar4);
    if (1.0 <= fVar14) {
      fVar14 = 1.0;
    }
    local_38.x = local_18.x;
    local_38.y = local_18.y;
    local_38.z = local_18.z;
    local_38.w = local_18.w;
    if (0.999999 < fVar14) {
      return (UnityEngine_Quaternion_o)UVar11;
    }
    fVar14 = acosf(fVar14);
    fVar14 = (fVar14 + fVar14) * 57.29578;
    if ((fVar14 != 0.0) || (NAN(fVar14))) {
      fVar14 = (fVar2 * fVar13) / fVar14;
      fVar12 = 1.0;
      if (fVar14 <= 1.0) {
        fVar12 = fVar14;
      }
      UVar15 = UnityEngine_Quaternion__Internal_SlerpUnclamped
                         (&local_28,(UnityEngine_Quaternion_o *)&local_38,fVar12,(MethodInfo *)0x0);
      fVar4 = UVar15.fields.z;
      fVar6 = UVar15.fields.w;
      fVar3 = UVar15.fields.x;
      fVar5 = UVar15.fields.y;
    }
  }
  else {
    if (iVar7 != 2) {
      return (UnityEngine_Quaternion_o)(__this->fields).m_NetworkRotation.fields;
    }
    uVar9._0_4_ = (__this->fields).m_NetworkRotation.fields.x;
    uVar9._4_4_ = (__this->fields).m_NetworkRotation.fields.y;
    uVar10._0_4_ = (__this->fields).m_NetworkRotation.fields.z;
    uVar10._4_4_ = (__this->fields).m_NetworkRotation.fields.w;
    fVar14 = (pPVar8->fields).InterpolateLerpSpeed;
    fVar12 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    local_28.fields.x = local_48;
    local_28.fields.y = fStack_44;
    local_38._0_8_ = uVar9;
    local_38._8_8_ = uVar10;
    UVar15 = UnityEngine_Quaternion__Internal_Lerp
                       (&local_28,(UnityEngine_Quaternion_o *)&local_38,fVar12 * fVar14,(MethodInfo *)0x0);
    fVar4 = UVar15.fields.z;
    fVar6 = UVar15.fields.w;
    fVar3 = UVar15.fields.x;
    fVar5 = UVar15.fields.y;
  }
  UVar15.fields.y = fVar5;
  UVar15.fields.x = fVar3;
  UVar15.fields.w = fVar6;
  UVar15.fields.z = fVar4;
  return (UnityEngine_Quaternion_o)UVar15.fields;
}


// Photon.Pun.PhotonTransformViewRotationControl$$OnPhotonSerializeView
// il2cpp: void Photon_Pun_PhotonTransformViewRotationControl__OnPhotonSerializeView (Photon_Pun_PhotonTransformViewRotationControl_o* __this, UnityEngine_Quaternion_o currentRotation, Photon_Pun_PhotonStream_o* stream, Photon_Pun_PhotonMessageInfo_o info, const MethodInfo* method);
// 0x57ff370

void Photon_Pun_PhotonTransformViewRotationControl__OnPhotonSerializeView
               (Photon_Pun_PhotonTransformViewRotationControl_o *__this,
               UnityEngine_Quaternion_o currentRotation,Photon_Pun_PhotonStream_o *stream,
               Photon_Pun_PhotonMessageInfo_o info,MethodInfo *method)

{
  Photon_Pun_PhotonTransformViewRotationModel_o *pPVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  Il2CppObject *pIVar4;
  undefined8 *puVar5;
  float local_48;
  float fStack_44;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (Il2CppMethodInitialized_07544d88 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
    Il2CppMethodInitialized_07544d88 = '\x01';
  }
  pPVar1 = (__this->fields).m_Model;
  if (pPVar1 != (Photon_Pun_PhotonTransformViewRotationModel_o *)0x0) {
    if ((pPVar1->fields).SynchronizeEnabled == false) {
      return;
    }
    if (stream != (Photon_Pun_PhotonStream_o *)0x0) {
      if ((stream->fields)._IsWriting_k__BackingField != false) {
        local_48 = currentRotation.fields.x;
        fStack_44 = currentRotation.fields.y;
        local_20 = local_48;
        fStack_1c = fStack_44;
        fStack_18 = currentRotation.fields.z;
        fStack_14 = currentRotation.fields.w;
        pIVar4 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Quaternion,&local_20);
        Photon_Pun_PhotonStream__SendNext(stream,pIVar4,(MethodInfo *)0x0);
        (__this->fields).m_NetworkRotation.fields.x = currentRotation.fields.x;
        (__this->fields).m_NetworkRotation.fields.y = currentRotation.fields.y;
        (__this->fields).m_NetworkRotation.fields.z = currentRotation.fields.z;
        (__this->fields).m_NetworkRotation.fields.w = currentRotation.fields.w;
        return;
      }
      pIVar4 = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
      if (pIVar4 != (Il2CppObject *)0x0) {
        if ((pIVar4->klass->_1).element_class != (TypeInfo_UnityEngine_Quaternion->_1).element_class) {
          il2cpp_codegen_raise_invalid_cast_exception(pIVar4);
        }
        puVar5 = il2cpp_vm_Object_Unbox(pIVar4);
        uVar2 = *puVar5;
        uVar3 = puVar5[1];
        (__this->fields).m_NetworkRotation.fields.x = (float)(int)uVar2;
        (__this->fields).m_NetworkRotation.fields.y = (float)(int)((ulong)uVar2 >> 0x20);
        (__this->fields).m_NetworkRotation.fields.z = (float)(int)uVar3;
        (__this->fields).m_NetworkRotation.fields.w = (float)(int)((ulong)uVar3 >> 0x20);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


