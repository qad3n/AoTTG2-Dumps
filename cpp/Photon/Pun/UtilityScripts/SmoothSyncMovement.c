// Type: Photon.Pun.UtilityScripts.SmoothSyncMovement
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonUnityNetworking.Utilities/Photon.Pun.UtilityScripts/SmoothSyncMovement.cs
// Prior real C# source (older reference): Assets/Photon/PhotonUnityNetworking/UtilityScripts/PhotonView/SmoothSyncMovement.cs
// --------------------------------

// Photon.Pun.UtilityScripts.SmoothSyncMovement$$Awake
// il2cpp: void Photon_Pun_UtilityScripts_SmoothSyncMovement__Awake (Photon_Pun_UtilityScripts_SmoothSyncMovement_o* __this, const MethodInfo* method);
// 0x57f3270
// eh: try 0x57f3354..0x57f3384 -> pad 0x57f341a (+2 call sites) catch Il2CppExceptionWrapper, cleanup [finally]
// eh: try 0x57f3432..0x57f3437 -> pad 0x57f345a cleanup
// eh: try 0x57f345d..0x57f3467 -> pad 0x57f346f catch (...) [compiler noexcept guard]
// asm: 25 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x57f3416: jmp 0x57f341a
// asm:   0x57f3418: jmp 0x57f341a
// asm:   0x57f341a: mov rbx, rax
// asm:   0x57f341d: cmp edx, 1
// asm:   0x57f3420: jne 0x57f345d
// asm:   0x57f3422: mov rdi, rbx
// asm:   0x57f3425: call 0x6e25590  ; __cxa_begin_catch()
// asm:   0x57f342a: mov rbx, qword ptr [rax]
// asm:   0x57f342d: mov qword ptr [rsp + 0x20], rbx
// asm:   0x57f3432: call 0x6e255a0  ; __cxa_end_catch()
// asm:   0x57f3437: lea rax, [rip + 0x1a9a532]  ; MethodInfo_System_Collections_Generic_List_Enumerator_Component_Dispose
// asm:   0x57f343e: mov rsi, qword ptr [rax]
// asm:   0x57f3441: mov rdi, rsp
// asm:   0x57f3444: call 0x4d45c40  ; System_Collections_Generic_List_Enumerator_object___Dispose()
// asm:   0x57f3449: test rbx, rbx
// asm:   0x57f344c: je 0x57f33ae
// asm:   0x57f3452: mov rdi, rbx
// asm:   0x57f3455: call 0x311cca0  ; il2cpp_codegen_rethrow()
// asm:   0x57f345a: mov rbx, rax
// asm:   0x57f345d: lea rdi, [rsp + 0x20]
// asm:   0x57f3462: call 0x2fcbb00  ; il2cpp_runtime_helper_02fcbb00()
// asm:   0x57f3467: mov rdi, rbx
// asm:   0x57f346a: call 0x6e25540  ; _Unwind_Resume()
// asm:   0x57f346f: mov rdi, rax
// asm:   0x57f3472: call 0x2ab61e0  ; __clang_call_terminate()

void Photon_Pun_UtilityScripts_SmoothSyncMovement__Awake
               (Photon_Pun_UtilityScripts_SmoothSyncMovement_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Component__o *__this_00;
  Il2CppObject *x;
  bool bVar1;
  Photon_Pun_PhotonView_o *pPVar2;
  System_String_o *pSVar3;
  System_Collections_Generic_List_Enumerator_T__o local_58;
  undefined8 local_38;
  undefined1 *local_30;
  
  if (Il2CppMethodInitialized_07544d0a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Debug);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_Component_Dispose);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_Component_MoveNext);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Enumerator_Component_get_Current);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_List_Component_GetEnumerator);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&" is not observed by this object's photonView! OnPhotonSerializeView() in this class won't be used.");
    Il2CppMethodInitialized_07544d0a = '\x01';
  }
  local_58.fields._list = (System_Collections_Generic_List_T__o *)0x0;
  local_58.fields._index = 0;
  local_58.fields._version = 0;
  local_58.fields._current = (Il2CppObject *)0x0;
  pPVar2 = Photon_Pun_MonoBehaviourPun__get_photonView
                     ((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  if ((pPVar2 == (Photon_Pun_PhotonView_o *)0x0) ||
     (__this_00 = (pPVar2->fields).ObservedComponents,
     __this_00 == (System_Collections_Generic_List_Component__o *)0x0)) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_List_object___GetEnumerator
            (&local_58,(System_Collections_Generic_List_object__o *)__this_00,
             (MethodInfo_395E050 *)MethodInfo_System_Collections_Generic_List_Component_GetEnumerator);
  local_38 = 0;
  local_30 = (undefined1 *)&local_58;
  do {
    bVar1 = System_Collections_Generic_List_Enumerator_object___MoveNext
                      ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                       (MethodInfo_4C45C50 *)
                       MethodInfo_System_Collections_Generic_List_Enumerator_Component_MoveNext);
    x = local_58.fields._current;
    if (!bVar1) {
      System_Collections_Generic_List_Enumerator_object___Dispose
                ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
                 (MethodInfo_4C45C40 *)MethodInfo_System_Collections_Generic_List_Enumerator_Component_Dispose
                );
      if (__this == (Photon_Pun_UtilityScripts_SmoothSyncMovement_o *)0x0) {
        pSVar3 = (System_String_o *)0x0;
      }
      else {
        pSVar3 = (*(__this->klass->vtable)._3_ToString.methodPtr)
                           (__this,(__this->klass->vtable)._3_ToString.method);
      }
      pSVar3 = System_String__Concat_52f0320(pSVar3," is not observed by this object's photonView! OnPhotonSerializeView() in this class won't be used.",(MethodInfo *)0x0);
      if ((TypeInfo_UnityEngine_Debug->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Debug);
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
      return;
    }
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar1 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
  } while (!bVar1);
  System_Collections_Generic_List_Enumerator_object___Dispose
            ((System_Collections_Generic_List_Enumerator_object__o *)&local_58,
             (MethodInfo_4C45C40 *)MethodInfo_System_Collections_Generic_List_Enumerator_Component_Dispose);
  return;
}


// Photon.Pun.UtilityScripts.SmoothSyncMovement$$OnPhotonSerializeView
// il2cpp: void Photon_Pun_UtilityScripts_SmoothSyncMovement__OnPhotonSerializeView (Photon_Pun_UtilityScripts_SmoothSyncMovement_o* __this, Photon_Pun_PhotonStream_o* stream, Photon_Pun_PhotonMessageInfo_o info, const MethodInfo* method);
// 0x57f3480

void Photon_Pun_UtilityScripts_SmoothSyncMovement__OnPhotonSerializeView
               (Photon_Pun_UtilityScripts_SmoothSyncMovement_o *__this,Photon_Pun_PhotonStream_o *stream,
               Photon_Pun_PhotonMessageInfo_o info,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  UnityEngine_Transform_o *pUVar3;
  Il2CppObject *pIVar4;
  undefined8 *puVar5;
  UnityEngine_Vector3_o UVar6;
  undefined8 uStack_30;
  float fStack_28;
  UnityEngine_Quaternion_o UStack_20;
  
  if (Il2CppMethodInitialized_07544d0b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_07544d0b = '\x01';
  }
  if (stream != (Photon_Pun_PhotonStream_o *)0x0) {
    if ((stream->fields)._IsWriting_k__BackingField == false) {
      pIVar4 = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
      if (pIVar4 != (Il2CppObject *)0x0) {
        if ((pIVar4->klass->_1).element_class == (TypeInfo_UnityEngine_Vector3->_1).element_class) {
          puVar5 = il2cpp_vm_Object_Unbox(pIVar4);
          uVar1 = *puVar5;
          (__this->fields).correctPlayerPos.fields.x = (float)(int)uVar1;
          (__this->fields).correctPlayerPos.fields.y = (float)(int)((ulong)uVar1 >> 0x20);
          (__this->fields).correctPlayerPos.fields.z = *(float *)(puVar5 + 1);
          pIVar4 = Photon_Pun_PhotonStream__ReceiveNext(stream,(MethodInfo *)0x0);
          if (pIVar4 == (Il2CppObject *)0x0) goto label_057f35d9;
          if ((pIVar4->klass->_1).element_class == (TypeInfo_UnityEngine_Quaternion->_1).element_class) {
            puVar5 = il2cpp_vm_Object_Unbox(pIVar4);
            uVar1 = *puVar5;
            uVar2 = puVar5[1];
            (__this->fields).correctPlayerRot.fields.x = (float)(int)uVar1;
            (__this->fields).correctPlayerRot.fields.y = (float)(int)((ulong)uVar1 >> 0x20);
            (__this->fields).correctPlayerRot.fields.z = (float)(int)uVar2;
            (__this->fields).correctPlayerRot.fields.w = (float)(int)((ulong)uVar2 >> 0x20);
            return;
          }
        }
        il2cpp_codegen_raise_invalid_cast_exception(pIVar4);
      }
    }
    else {
      pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        UVar6 = UnityEngine_Transform__get_position(pUVar3,(MethodInfo *)0x0);
        fStack_28 = UVar6.fields.z;
        uStack_30 = UVar6.fields._0_8_;
        pIVar4 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Vector3,&uStack_30);
        Photon_Pun_PhotonStream__SendNext(stream,pIVar4,(MethodInfo *)0x0);
        pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          UStack_20 = UnityEngine_Transform__get_rotation(pUVar3,(MethodInfo *)0x0);
          pIVar4 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_Quaternion,&UStack_20);
          Photon_Pun_PhotonStream__SendNext(stream,pIVar4,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
label_057f35d9:
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.SmoothSyncMovement$$Update
// il2cpp: void Photon_Pun_UtilityScripts_SmoothSyncMovement__Update (Photon_Pun_UtilityScripts_SmoothSyncMovement_o* __this, const MethodInfo* method);
// 0x57f35f0

void Photon_Pun_UtilityScripts_SmoothSyncMovement__Update
               (Photon_Pun_UtilityScripts_SmoothSyncMovement_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  Photon_Pun_PhotonView_o *pPVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Transform_o *pUVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Quaternion_o UVar11;
  UnityEngine_Vector3_o UVar12;
  float fStack_78;
  float fStack_74;
  float fStack_68;
  float fStack_64;
  float fStack_48;
  float fStack_44;
  UnityEngine_Quaternion_Fields UStack_30;
  UnityEngine_Quaternion_o UStack_20;
  
  pPVar5 = Photon_Pun_MonoBehaviourPun__get_photonView
                     ((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  if (pPVar5 != (Photon_Pun_PhotonView_o *)0x0) {
    if ((pPVar5->fields)._IsMine_k__BackingField != false) {
      return;
    }
    pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      UVar12 = UnityEngine_Transform__get_position(pUVar7,(MethodInfo *)0x0);
      uVar1 = (__this->fields).correctPlayerPos.fields.x;
      uVar2 = (__this->fields).correctPlayerPos.fields.y;
      fVar10 = (__this->fields).correctPlayerPos.fields.z;
      fVar8 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        fVar8 = fVar8 * (__this->fields).SmoothingDelay;
        fVar9 = 1.0;
        if (fVar8 <= 1.0) {
          fVar9 = fVar8;
        }
        fVar9 = (float)(-(uint)(0.0 <= fVar8) & (uint)fVar9);
        fStack_78 = UVar12.fields.x;
        fStack_74 = UVar12.fields.y;
        UVar12.fields.z = (fVar10 - UVar12.fields.z) * fVar9 + UVar12.fields.z;
        UVar12.fields.y = fVar9 * ((float)uVar2 - fStack_74) + fStack_74;
        UVar12.fields.x = fVar9 * ((float)uVar1 - fStack_78) + fStack_78;
        UnityEngine_Transform__set_position(pUVar6,UVar12,(MethodInfo *)0x0);
        pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          UVar11 = UnityEngine_Transform__get_rotation(pUVar7,(MethodInfo *)0x0);
          uVar3._0_4_ = (__this->fields).correctPlayerRot.fields.x;
          uVar3._4_4_ = (__this->fields).correctPlayerRot.fields.y;
          uVar4._0_4_ = (__this->fields).correctPlayerRot.fields.z;
          uVar4._4_4_ = (__this->fields).correctPlayerRot.fields.w;
          fVar10 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
          fStack_68 = UVar11.fields.x;
          fStack_64 = UVar11.fields.y;
          UStack_20.fields.z = UVar11.fields.z;
          UStack_20.fields.w = UVar11.fields.w;
          UStack_20.fields.x = fStack_68;
          UStack_20.fields.y = fStack_64;
          UStack_30._0_8_ = uVar3;
          UStack_30._8_8_ = uVar4;
          UVar11 = UnityEngine_Quaternion__Internal_Lerp
                             (&UStack_20,(UnityEngine_Quaternion_o *)&UStack_30,
                              fVar10 * (__this->fields).SmoothingDelay,(MethodInfo *)0x0);
          if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
            UnityEngine_Transform__set_rotation(pUVar6,UVar11,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Pun.UtilityScripts.SmoothSyncMovement$$.ctor
// il2cpp: void Photon_Pun_UtilityScripts_SmoothSyncMovement___ctor (Photon_Pun_UtilityScripts_SmoothSyncMovement_o* __this, const MethodInfo* method);
// 0x57f3760

void Photon_Pun_UtilityScripts_SmoothSyncMovement___ctor
               (Photon_Pun_UtilityScripts_SmoothSyncMovement_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  UnityEngine_Quaternion_StaticFields *pUVar3;
  float fVar4;
  float fVar5;
  
  (__this->fields).SmoothingDelay = 5.0;
  if (Il2CppMethodInitialized_0753e4b6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Vector3);
    Il2CppMethodInitialized_0753e4b6 = '\x01';
  }
  pUVar2 = TypeInfo_UnityEngine_Vector3->static_fields;
  fVar4 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  (__this->fields).correctPlayerPos.fields.x = (pUVar2->zeroVector).fields.x;
  (__this->fields).correctPlayerPos.fields.y = fVar4;
  (__this->fields).correctPlayerPos.fields.z = fVar1;
  if (Il2CppMethodInitialized_0753e72b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Quaternion);
    Il2CppMethodInitialized_0753e72b = '\x01';
  }
  pUVar3 = TypeInfo_UnityEngine_Quaternion->static_fields;
  fVar1 = (pUVar3->identityQuaternion).fields.y;
  fVar4 = (pUVar3->identityQuaternion).fields.z;
  fVar5 = (pUVar3->identityQuaternion).fields.w;
  (__this->fields).correctPlayerRot.fields.x = (pUVar3->identityQuaternion).fields.x;
  (__this->fields).correctPlayerRot.fields.y = fVar1;
  (__this->fields).correctPlayerRot.fields.z = fVar4;
  (__this->fields).correctPlayerRot.fields.w = fVar5;
  Photon_Pun_MonoBehaviourPun___ctor((Photon_Pun_MonoBehaviourPun_o *)__this,(MethodInfo *)0x0);
  return;
}


