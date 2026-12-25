// Type: Photon.Pun.PhotonTransformViewScaleControl
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/PhotonTransformViewScaleControl.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonTransformViewClassic.cs
// --------------------------------

// Photon.Pun.PhotonTransformViewScaleControl$$.ctor
// il2cpp: void Photon_Pun_PhotonTransformViewScaleControl___ctor (Photon_Pun_PhotonTransformViewScaleControl_o* __this, Photon_Pun_PhotonTransformViewScaleModel_o* model, const MethodInfo* method);
// 0x57fdf20

void Photon_Pun_PhotonTransformViewScaleControl___ctor
               (Photon_Pun_PhotonTransformViewScaleControl_o *__this,
               Photon_Pun_PhotonTransformViewScaleModel_o *model,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  
  if (Il2CppMethodInitialized_0753e4b7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_0753e4b7 = '\x01';
  }
  pUVar2 = TypeInfo_UnityEngine_Vector3->static_fields;
  fVar3 = (pUVar2->oneVector).fields.y;
  fVar1 = (pUVar2->oneVector).fields.z;
  (__this->fields).m_NetworkScale.fields.x = (pUVar2->oneVector).fields.x;
  (__this->fields).m_NetworkScale.fields.y = fVar3;
  (__this->fields).m_NetworkScale.fields.z = fVar1;
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).m_Model = model;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_Model);
  return;
}


// Photon.Pun.PhotonTransformViewScaleControl$$GetNetworkScale
// il2cpp: UnityEngine_Vector3_o Photon_Pun_PhotonTransformViewScaleControl__GetNetworkScale (Photon_Pun_PhotonTransformViewScaleControl_o* __this, const MethodInfo* method);
// 0x57ffea0

UnityEngine_Vector3_o
Photon_Pun_PhotonTransformViewScaleControl__GetNetworkScale
          (Photon_Pun_PhotonTransformViewScaleControl_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector3_o)(__this->fields).m_NetworkScale.fields;
}


// Photon.Pun.PhotonTransformViewScaleControl$$GetScale
// il2cpp: UnityEngine_Vector3_o Photon_Pun_PhotonTransformViewScaleControl__GetScale (Photon_Pun_PhotonTransformViewScaleControl_o* __this, UnityEngine_Vector3_o currentScale, const MethodInfo* method);
// 0x57fee00

UnityEngine_Vector3_o
Photon_Pun_PhotonTransformViewScaleControl__GetScale
          (Photon_Pun_PhotonTransformViewScaleControl_o *__this,UnityEngine_Vector3_o currentScale,
          MethodInfo *method)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  Photon_Pun_PhotonTransformViewScaleModel_o *pPVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float in_XMM0_Dc;
  float in_XMM0_Dd;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_o UVar17;
  UnityEngine_Vector3_o UVar18;
  float local_28;
  float fStack_24;
  
  fVar10 = currentScale.fields.z;
  pPVar6 = (__this->fields).m_Model;
  if (pPVar6 == (Photon_Pun_PhotonTransformViewScaleModel_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar5 = (pPVar6->fields).InterpolateOption;
  fVar15 = currentScale.fields.x;
  fVar16 = currentScale.fields.y;
  if (iVar5 == 1) {
    fVar2 = (__this->fields).m_NetworkScale.fields.x;
    fVar4 = (__this->fields).m_NetworkScale.fields.y;
    fVar11 = (__this->fields).m_NetworkScale.fields.z;
    fVar8 = (pPVar6->fields).InterpolateMoveTowardsSpeed;
    fVar9 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    if (Il2CppMethodInitialized_07544d8b == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Math);
      Il2CppMethodInitialized_07544d8b = '\x01';
    }
    auVar14._0_4_ = fVar2 - fVar15;
    auVar14._4_4_ = fVar4 - fVar16;
    auVar14._8_4_ = 0.0 - in_XMM0_Dc;
    auVar14._12_4_ = 0.0 - in_XMM0_Dd;
    fVar12 = fVar11 - fVar10;
    fVar13 = fVar12 * fVar12 + auVar14._4_4_ * auVar14._4_4_ + auVar14._0_4_ * auVar14._0_4_;
    if ((fVar13 != 0.0) || (NAN(fVar13))) {
      fVar8 = fVar8 * fVar9;
      if ((fVar8 < 0.0) || (fVar8 * fVar8 < fVar13)) {
        if ((TypeInfo_System_Math->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_System_Math);
        }
        if (fVar13 < 0.0) {
          fVar13 = sqrtf(fVar13);
        }
        else {
          fVar13 = SQRT(fVar13);
        }
        auVar7._4_4_ = fVar13;
        auVar7._0_4_ = fVar13;
        auVar7._8_4_ = fVar13;
        auVar7._12_4_ = fVar13;
        auVar14 = divps(auVar14,auVar7);
        UVar18.fields.x = fVar8 * auVar14._0_4_ + fVar15;
        UVar18.fields.y = fVar8 * auVar14._4_4_ + fVar16;
        UVar18.fields.z = (fVar12 / fVar13) * fVar8 + fVar10;
        return (UnityEngine_Vector3_o)UVar18.fields;
      }
    }
  }
  else {
    if (iVar5 != 2) {
      return (UnityEngine_Vector3_o)(__this->fields).m_NetworkScale.fields;
    }
    uVar1 = (__this->fields).m_NetworkScale.fields.x;
    uVar3 = (__this->fields).m_NetworkScale.fields.y;
    fVar11 = (__this->fields).m_NetworkScale.fields.z;
    fVar8 = (pPVar6->fields).InterpolateLerpSpeed;
    fVar2 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    fVar2 = fVar2 * fVar8;
    fVar8 = 1.0;
    if (fVar2 <= 1.0) {
      fVar8 = fVar2;
    }
    fVar8 = (float)(-(uint)(0.0 <= fVar2) & (uint)fVar8);
    fVar2 = fVar8 * ((float)uVar1 - fVar15) + fVar15;
    fVar4 = fVar8 * ((float)uVar3 - fVar16) + fVar16;
    fVar11 = (fVar11 - fVar10) * fVar8 + fVar10;
  }
  UVar17.fields.y = fVar4;
  UVar17.fields.x = fVar2;
  UVar17.fields.z = fVar11;
  return (UnityEngine_Vector3_o)UVar17.fields;
}


// Photon.Pun.PhotonTransformViewScaleControl$$OnPhotonSerializeView
// il2cpp: void Photon_Pun_PhotonTransformViewScaleControl__OnPhotonSerializeView (Photon_Pun_PhotonTransformViewScaleControl_o* __this, UnityEngine_Vector3_o currentScale, Photon_Pun_PhotonStream_o* stream, Photon_Pun_PhotonMessageInfo_o info, const MethodInfo* method);
// 0x57ff460

void Photon_Pun_PhotonTransformViewScaleControl__OnPhotonSerializeView
               (Photon_Pun_PhotonTransformViewScaleControl_o *__this,UnityEngine_Vector3_o currentScale,
               Photon_Pun_PhotonStream_o *stream,Photon_Pun_PhotonMessageInfo_o info,MethodInfo *method)

{
  Photon_Pun_PhotonTransformViewScaleModel_o *pPVar1;
  undefined8 uVar2;
  Il2CppObject *pIVar3;
  undefined8 *puVar4;
  undefined4 in_XMM0_Dc;
  undefined4 in_XMM0_Dd;
  undefined8 local_38;
  float local_30;
  undefined1 local_28 [16];
  
  local_28._8_4_ = in_XMM0_Dc;
  local_28._0_8_ = currentScale.fields._0_8_;
  local_28._12_4_ = in_XMM0_Dd;
  if (Il2CppMethodInitialized_07544d89 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_07544d89 = '\x01';
  }
  pPVar1 = (__this->fields).m_Model;
  if (pPVar1 != (Photon_Pun_PhotonTransformViewScaleModel_o *)0x0) {
    if ((pPVar1->fields).SynchronizeEnabled == false) {
      return;
    }
    if (stream != (Photon_Pun_PhotonStream_o *)0x0) {
      if ((stream->fields)._IsWriting_k__BackingField != false) {
        local_38 = local_28._0_8_;
        local_30 = currentScale.fields.z;
        pIVar3 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Vector3,&local_38);
        Photon_Pun_PhotonStream__SendNext(stream,pIVar3,(MethodInfo *)0x0);
        (__this->fields).m_NetworkScale.fields.x = (float)local_28._0_4_;
        (__this->fields).m_NetworkScale.fields.y = (float)local_28._4_4_;
        (__this->fields).m_NetworkScale.fields.z = currentScale.fields.z;
        return;
      }
      pIVar3 = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
      if (pIVar3 != (Il2CppObject *)0x0) {
        if ((pIVar3->klass->_1).element_class != (TypeInfo_UnityEngine_Vector3->_1).element_class) {
          il2cpp_codegen_raise_invalid_cast_exception(pIVar3);
        }
        puVar4 = il2cpp_vm_Object_Unbox(pIVar3);
        uVar2 = *puVar4;
        (__this->fields).m_NetworkScale.fields.x = (float)(int)uVar2;
        (__this->fields).m_NetworkScale.fields.y = (float)(int)((ulong)uVar2 >> 0x20);
        (__this->fields).m_NetworkScale.fields.z = *(float *)(puVar4 + 1);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


