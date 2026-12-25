// Type: Photon.Pun.PhotonTransformViewClassic
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking/Photon.Pun/PhotonTransformViewClassic.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/Code/Views/PhotonTransformViewClassic.cs
// --------------------------------

// Photon.Pun.PhotonTransformViewClassic$$Awake
// il2cpp: void Photon_Pun_PhotonTransformViewClassic__Awake (Photon_Pun_PhotonTransformViewClassic_o* __this, const MethodInfo* method);
// 0x57fdcb0

void Photon_Pun_PhotonTransformViewClassic__Awake
               (Photon_Pun_PhotonTransformViewClassic_o *__this,MethodInfo *method)

{
  float fVar1;
  Photon_Pun_PhotonTransformViewPositionModel_o *model;
  Photon_Pun_PhotonTransformViewRotationModel_o *pPVar2;
  Photon_Pun_PhotonTransformViewScaleModel_o *pPVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  float fVar5;
  Photon_Pun_PhotonView_o *pPVar6;
  Photon_Pun_PhotonTransformViewPositionControl_o *__this_00;
  Photon_Pun_PhotonTransformViewRotationControl_o *__this_01;
  Photon_Pun_PhotonTransformViewScaleControl_o *__this_02;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544d7e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_PhotonView);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonTransformViewPositionControl);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonTransformViewRotationControl);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonTransformViewScaleControl);
    Il2CppMethodInitialized_07544d7e = '\x01';
  }
  pPVar6 = UnityEngine_Component__GetComponent_object_
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_PhotonView);
  (__this->fields).m_PhotonView = pPVar6;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_PhotonView);
  model = (__this->fields).m_PositionModel;
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_PhotonTransformViewPositionControl)
  ;
  Photon_Pun_PhotonTransformViewPositionControl___ctor(__this_00,model,method_00);
  (__this->fields).m_PositionControl = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_PositionControl);
  pPVar2 = (__this->fields).m_RotationModel;
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_PhotonTransformViewRotationControl)
  ;
  System_Object___ctor((Il2CppObject *)__this_01,(MethodInfo *)0x0);
  (__this_01->fields).m_Model = pPVar2;
  Il2CppCodeGenWriteBarrier(&(__this_01->fields).m_Model);
  (__this->fields).m_RotationControl = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_RotationControl);
  pPVar3 = (__this->fields).m_ScaleModel;
  __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_PhotonTransformViewScaleControl);
  if (Il2CppMethodInitialized_0753e4b7 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_0753e4b7 = '\x01';
  }
  pUVar4 = TypeInfo_UnityEngine_Vector3->static_fields;
  fVar5 = (pUVar4->oneVector).fields.y;
  fVar1 = (pUVar4->oneVector).fields.z;
  (__this_02->fields).m_NetworkScale.fields.x = (pUVar4->oneVector).fields.x;
  (__this_02->fields).m_NetworkScale.fields.y = fVar5;
  (__this_02->fields).m_NetworkScale.fields.z = fVar1;
  System_Object___ctor((Il2CppObject *)__this_02,(MethodInfo *)0x0);
  (__this_02->fields).m_Model = pPVar3;
  Il2CppCodeGenWriteBarrier(&(__this_02->fields).m_Model);
  (__this->fields).m_ScaleControl = __this_02;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_ScaleControl);
  return;
}


// Photon.Pun.PhotonTransformViewClassic$$OnEnable
// il2cpp: void Photon_Pun_PhotonTransformViewClassic__OnEnable (Photon_Pun_PhotonTransformViewClassic_o* __this, const MethodInfo* method);
// 0x57fdf90

void Photon_Pun_PhotonTransformViewClassic__OnEnable
               (Photon_Pun_PhotonTransformViewClassic_o *__this,MethodInfo *method)

{
  (__this->fields).m_firstTake = true;
  return;
}


// Photon.Pun.PhotonTransformViewClassic$$Update
// il2cpp: void Photon_Pun_PhotonTransformViewClassic__Update (Photon_Pun_PhotonTransformViewClassic_o* __this, const MethodInfo* method);
// 0x57fdfa0

void Photon_Pun_PhotonTransformViewClassic__Update
               (Photon_Pun_PhotonTransformViewClassic_o *__this,MethodInfo *method)

{
  Photon_Pun_PhotonView_o *pPVar1;
  Photon_Pun_PhotonTransformViewRotationModel_o *pPVar2;
  Photon_Pun_PhotonTransformViewRotationControl_o *__this_00;
  bool bVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  MethodInfo *pMVar4;
  UnityEngine_Quaternion_o UVar5;
  
  if (Il2CppMethodInitialized_07544d7f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonNetwork);
    Il2CppMethodInitialized_07544d7f = '\x01';
  }
  pPVar1 = (__this->fields).m_PhotonView;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  pMVar4 = (MethodInfo *)0x0;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pPVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pPVar1 = (__this->fields).m_PhotonView;
    if (pPVar1 == (Photon_Pun_PhotonView_o *)0x0) goto label_057fe0e0;
    if ((pPVar1->fields)._IsMine_k__BackingField == false) {
      if ((TypeInfo_Photon_Pun_PhotonNetwork->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Pun_PhotonNetwork);
        bVar3 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady((MethodInfo *)0x0);
      }
      else {
        bVar3 = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady((MethodInfo *)0x0);
      }
      if (bVar3) {
        Photon_Pun_PhotonTransformViewClassic__UpdatePosition(__this,pMVar4);
        pPVar2 = (__this->fields).m_RotationModel;
        if (pPVar2 != (Photon_Pun_PhotonTransformViewRotationModel_o *)0x0) {
          if (((pPVar2->fields).SynchronizeEnabled == false) ||
             ((__this->fields).m_ReceivedNetworkUpdate == false)) {
label_057fe0ad:
            Photon_Pun_PhotonTransformViewClassic__UpdateScale(__this,pMVar4);
            return;
          }
          __this_01 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          __this_00 = (__this->fields).m_RotationControl;
          __this_02 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (__this_02 != (UnityEngine_Transform_o *)0x0) {
            pMVar4 = (MethodInfo *)0x0;
            UVar5 = UnityEngine_Transform__get_localRotation(__this_02,(MethodInfo *)0x0);
            if ((__this_00 != (Photon_Pun_PhotonTransformViewRotationControl_o *)0x0) &&
               (UVar5 = Photon_Pun_PhotonTransformViewRotationControl__GetRotation(__this_00,UVar5,pMVar4),
               __this_01 != (UnityEngine_Transform_o *)0x0)) {
              pMVar4 = (MethodInfo *)0x0;
              UnityEngine_Transform__set_localRotation(__this_01,UVar5,(MethodInfo *)0x0);
              goto label_057fe0ad;
            }
          }
        }
label_057fe0e0:
        ThrowNullReferenceException();
      }
    }
  }
  return;
}


// Photon.Pun.PhotonTransformViewClassic$$UpdatePosition
// il2cpp: void Photon_Pun_PhotonTransformViewClassic__UpdatePosition (Photon_Pun_PhotonTransformViewClassic_o* __this, const MethodInfo* method);
// 0x57fe0f0

void Photon_Pun_PhotonTransformViewClassic__UpdatePosition
               (Photon_Pun_PhotonTransformViewClassic_o *__this,MethodInfo *method)

{
  Photon_Pun_PhotonTransformViewPositionModel_o *pPVar1;
  Photon_Pun_PhotonTransformViewPositionControl_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  MethodInfo *method_00;
  UnityEngine_Vector3_o UVar2;
  
  pPVar1 = (__this->fields).m_PositionModel;
  if (pPVar1 != (Photon_Pun_PhotonTransformViewPositionModel_o *)0x0) {
    if (((pPVar1->fields).SynchronizeEnabled == false) || ((__this->fields).m_ReceivedNetworkUpdate == false))
    {
      return;
    }
    __this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    __this_00 = (__this->fields).m_PositionControl;
    __this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_02 != (UnityEngine_Transform_o *)0x0) {
      method_00 = (MethodInfo *)0x0;
      UVar2 = UnityEngine_Transform__get_localPosition(__this_02,(MethodInfo *)0x0);
      if (__this_00 != (Photon_Pun_PhotonTransformViewPositionControl_o *)0x0) {
        UVar2 = Photon_Pun_PhotonTransformViewPositionControl__UpdatePosition(__this_00,UVar2,method_00);
        if (__this_01 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__set_localPosition(__this_01,UVar2,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonTransformViewClassic$$UpdateRotation
// il2cpp: void Photon_Pun_PhotonTransformViewClassic__UpdateRotation (Photon_Pun_PhotonTransformViewClassic_o* __this, const MethodInfo* method);
// 0x57fe170

void Photon_Pun_PhotonTransformViewClassic__UpdateRotation
               (Photon_Pun_PhotonTransformViewClassic_o *__this,MethodInfo *method)

{
  Photon_Pun_PhotonTransformViewRotationModel_o *pPVar1;
  Photon_Pun_PhotonTransformViewRotationControl_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  MethodInfo *method_00;
  UnityEngine_Quaternion_o UVar2;
  
  pPVar1 = (__this->fields).m_RotationModel;
  if (pPVar1 != (Photon_Pun_PhotonTransformViewRotationModel_o *)0x0) {
    if (((pPVar1->fields).SynchronizeEnabled == false) || ((__this->fields).m_ReceivedNetworkUpdate == false))
    {
      return;
    }
    __this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    __this_00 = (__this->fields).m_RotationControl;
    __this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_02 != (UnityEngine_Transform_o *)0x0) {
      method_00 = (MethodInfo *)0x0;
      UVar2 = UnityEngine_Transform__get_localRotation(__this_02,(MethodInfo *)0x0);
      if (__this_00 != (Photon_Pun_PhotonTransformViewRotationControl_o *)0x0) {
        UVar2 = Photon_Pun_PhotonTransformViewRotationControl__GetRotation(__this_00,UVar2,method_00);
        if (__this_01 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__set_localRotation(__this_01,UVar2,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonTransformViewClassic$$UpdateScale
// il2cpp: void Photon_Pun_PhotonTransformViewClassic__UpdateScale (Photon_Pun_PhotonTransformViewClassic_o* __this, const MethodInfo* method);
// 0x57fe1f0

void Photon_Pun_PhotonTransformViewClassic__UpdateScale
               (Photon_Pun_PhotonTransformViewClassic_o *__this,MethodInfo *method)

{
  Photon_Pun_PhotonTransformViewScaleModel_o *pPVar1;
  Photon_Pun_PhotonTransformViewScaleControl_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  MethodInfo *method_00;
  UnityEngine_Vector3_o UVar2;
  
  pPVar1 = (__this->fields).m_ScaleModel;
  if (pPVar1 != (Photon_Pun_PhotonTransformViewScaleModel_o *)0x0) {
    if (((pPVar1->fields).SynchronizeEnabled == false) || ((__this->fields).m_ReceivedNetworkUpdate == false))
    {
      return;
    }
    __this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    __this_00 = (__this->fields).m_ScaleControl;
    __this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_02 != (UnityEngine_Transform_o *)0x0) {
      method_00 = (MethodInfo *)0x0;
      UVar2 = UnityEngine_Transform__get_localScale(__this_02,(MethodInfo *)0x0);
      if (__this_00 != (Photon_Pun_PhotonTransformViewScaleControl_o *)0x0) {
        UVar2 = Photon_Pun_PhotonTransformViewScaleControl__GetScale(__this_00,UVar2,method_00);
        if (__this_01 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__set_localScale(__this_01,UVar2,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonTransformViewClassic$$SetSynchronizedValues
// il2cpp: void Photon_Pun_PhotonTransformViewClassic__SetSynchronizedValues (Photon_Pun_PhotonTransformViewClassic_o* __this, UnityEngine_Vector3_o speed, float turnSpeed, const MethodInfo* method);
// 0x57ff050

void Photon_Pun_PhotonTransformViewClassic__SetSynchronizedValues
               (Photon_Pun_PhotonTransformViewClassic_o *__this,UnityEngine_Vector3_o speed,float turnSpeed,
               MethodInfo *method)

{
  Photon_Pun_PhotonTransformViewPositionControl_o *pPVar1;
  
  pPVar1 = (__this->fields).m_PositionControl;
  if (pPVar1 == (Photon_Pun_PhotonTransformViewPositionControl_o *)0x0) {
    ThrowNullReferenceException();
  }
  (pPVar1->fields).m_SynchronizedSpeed.fields.x = speed.fields.x;
  (pPVar1->fields).m_SynchronizedSpeed.fields.y = speed.fields.y;
  (pPVar1->fields).m_SynchronizedSpeed.fields.z = speed.fields.z;
  (pPVar1->fields).m_SynchronizedTurnSpeed = turnSpeed;
  return;
}


// Photon.Pun.PhotonTransformViewClassic$$OnPhotonSerializeView
// il2cpp: void Photon_Pun_PhotonTransformViewClassic__OnPhotonSerializeView (Photon_Pun_PhotonTransformViewClassic_o* __this, Photon_Pun_PhotonStream_o* stream, Photon_Pun_PhotonMessageInfo_o info, const MethodInfo* method);
// 0x57ff080

void Photon_Pun_PhotonTransformViewClassic__OnPhotonSerializeView
               (Photon_Pun_PhotonTransformViewClassic_o *__this,Photon_Pun_PhotonStream_o *stream,
               Photon_Pun_PhotonMessageInfo_o info,MethodInfo *method)

{
  Photon_Pun_PhotonTransformViewPositionControl_o *pPVar1;
  Photon_Pun_PhotonTransformViewRotationControl_o *pPVar2;
  Photon_Pun_PhotonTransformViewScaleControl_o *pPVar3;
  Photon_Pun_PhotonTransformViewPositionModel_o *pPVar4;
  Photon_Pun_PhotonTransformViewRotationModel_o *pPVar5;
  Photon_Pun_PhotonTransformViewScaleModel_o *pPVar6;
  bool bVar7;
  UnityEngine_Transform_o *pUVar8;
  MethodInfo *method_00;
  MethodInfo *method_01;
  MethodInfo *method_02;
  UnityEngine_Quaternion_o currentRotation;
  UnityEngine_Vector3_o UVar9;
  
  pPVar1 = (__this->fields).m_PositionControl;
  pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if ((pUVar8 != (UnityEngine_Transform_o *)0x0) &&
     (UVar9 = UnityEngine_Transform__get_localPosition(pUVar8,(MethodInfo *)0x0),
     pPVar1 != (Photon_Pun_PhotonTransformViewPositionControl_o *)0x0)) {
    Photon_Pun_PhotonTransformViewPositionControl__OnPhotonSerializeView(pPVar1,UVar9,stream,info,method_00);
    pPVar2 = (__this->fields).m_RotationControl;
    pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((pUVar8 != (UnityEngine_Transform_o *)0x0) &&
       (currentRotation = UnityEngine_Transform__get_localRotation(pUVar8,(MethodInfo *)0x0),
       pPVar2 != (Photon_Pun_PhotonTransformViewRotationControl_o *)0x0)) {
      Photon_Pun_PhotonTransformViewRotationControl__OnPhotonSerializeView
                (pPVar2,currentRotation,stream,info,method_01);
      pPVar3 = (__this->fields).m_ScaleControl;
      pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (((pUVar8 != (UnityEngine_Transform_o *)0x0) &&
          (UVar9 = UnityEngine_Transform__get_localScale(pUVar8,(MethodInfo *)0x0),
          pPVar3 != (Photon_Pun_PhotonTransformViewScaleControl_o *)0x0)) &&
         (Photon_Pun_PhotonTransformViewScaleControl__OnPhotonSerializeView
                    (pPVar3,UVar9,stream,info,method_02), stream != (Photon_Pun_PhotonStream_o *)0x0)) {
        bVar7 = Photon_Pun_PhotonStream__get_IsReading(stream,(MethodInfo *)0x0);
        if ((!bVar7) ||
           ((__this->fields).m_ReceivedNetworkUpdate = true, (__this->fields).m_firstTake == false)) {
          return;
        }
        (__this->fields).m_firstTake = false;
        pPVar4 = (__this->fields).m_PositionModel;
        if (pPVar4 != (Photon_Pun_PhotonTransformViewPositionModel_o *)0x0) {
          if ((pPVar4->fields).SynchronizeEnabled != false) {
            pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
            ;
            pPVar1 = (__this->fields).m_PositionControl;
            if ((pPVar1 == (Photon_Pun_PhotonTransformViewPositionControl_o *)0x0) ||
               (pUVar8 == (UnityEngine_Transform_o *)0x0)) goto label_057ff273;
            UnityEngine_Transform__set_localPosition
                      (pUVar8,(UnityEngine_Vector3_o)(pPVar1->fields).m_NetworkPosition.fields,
                       (MethodInfo *)0x0);
          }
          pPVar5 = (__this->fields).m_RotationModel;
          if (pPVar5 != (Photon_Pun_PhotonTransformViewRotationModel_o *)0x0) {
            if ((pPVar5->fields).SynchronizeEnabled != false) {
              pUVar8 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              pPVar2 = (__this->fields).m_RotationControl;
              if ((pPVar2 == (Photon_Pun_PhotonTransformViewRotationControl_o *)0x0) ||
                 (pUVar8 == (UnityEngine_Transform_o *)0x0)) goto label_057ff273;
              UnityEngine_Transform__set_localRotation
                        (pUVar8,(UnityEngine_Quaternion_o)(pPVar2->fields).m_NetworkRotation.fields,
                         (MethodInfo *)0x0);
            }
            pPVar6 = (__this->fields).m_ScaleModel;
            if (pPVar6 != (Photon_Pun_PhotonTransformViewScaleModel_o *)0x0) {
              if ((pPVar6->fields).SynchronizeEnabled == false) {
                return;
              }
              pUVar8 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              pPVar3 = (__this->fields).m_ScaleControl;
              if ((pPVar3 != (Photon_Pun_PhotonTransformViewScaleControl_o *)0x0) &&
                 (pUVar8 != (UnityEngine_Transform_o *)0x0)) {
                UnityEngine_Transform__set_localScale
                          (pUVar8,(UnityEngine_Vector3_o)(pPVar3->fields).m_NetworkScale.fields,
                           (MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
label_057ff273:
  ThrowNullReferenceException();
}


// Photon.Pun.PhotonTransformViewClassic$$.ctor
// il2cpp: void Photon_Pun_PhotonTransformViewClassic___ctor (Photon_Pun_PhotonTransformViewClassic_o* __this, const MethodInfo* method);
// 0x57ff560

void Photon_Pun_PhotonTransformViewClassic___ctor
               (Photon_Pun_PhotonTransformViewClassic_o *__this,MethodInfo *method)

{
  Photon_Pun_PhotonTransformViewPositionModel_o *__this_00;
  Photon_Pun_PhotonTransformViewRotationModel_o *__this_01;
  Photon_Pun_PhotonTransformViewScaleModel_o *__this_02;
  
  if (Il2CppMethodInitialized_07544d80 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonTransformViewPositionModel);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonTransformViewRotationModel);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Pun_PhotonTransformViewScaleModel);
    Il2CppMethodInitialized_07544d80 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_PhotonTransformViewPositionModel);
  (__this_00->fields).TeleportEnabled = true;
  (__this_00->fields).TeleportIfDistanceGreaterThan = 3.0;
  (__this_00->fields).InterpolateOption = 2;
  (__this_00->fields).InterpolateMoveTowardsSpeed = 1.0;
  (__this_00->fields).InterpolateLerpSpeed = 1.0;
  (__this_00->fields).ExtrapolateSpeed = 1.0;
  (__this_00->fields).ExtrapolateIncludingRoundTripTime = true;
  (__this_00->fields).ExtrapolateNumberOfStoredPositions = 1;
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this->fields).m_PositionModel = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_PositionModel);
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_PhotonTransformViewRotationModel);
  (__this_01->fields).InterpolateOption = 1;
  (__this_01->fields).InterpolateRotateTowardsSpeed = 180.0;
  (__this_01->fields).InterpolateLerpSpeed = 5.0;
  System_Object___ctor((Il2CppObject *)__this_01,(MethodInfo *)0x0);
  (__this->fields).m_RotationModel = __this_01;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_RotationModel);
  __this_02 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Pun_PhotonTransformViewScaleModel);
  (__this_02->fields).InterpolateMoveTowardsSpeed = 1.0;
  System_Object___ctor((Il2CppObject *)__this_02,(MethodInfo *)0x0);
  (__this->fields).m_ScaleModel = __this_02;
  Il2CppCodeGenWriteBarrier(&(__this->fields).m_ScaleModel);
  Photon_Pun_MonoBehaviourPun___ctor((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  return;
}


