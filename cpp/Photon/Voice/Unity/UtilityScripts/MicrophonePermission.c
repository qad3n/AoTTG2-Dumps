// Type: Photon.Voice.Unity.UtilityScripts.MicrophonePermission
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity.UtilityScripts/MicrophonePermission.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/UtilityScripts/MicrophonePermission.cs
// --------------------------------

// Photon.Voice.Unity.UtilityScripts.MicrophonePermission$$add_MicrophonePermissionCallback
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicrophonePermission__add_MicrophonePermissionCallback (System_Action_bool__o* value, const MethodInfo* method);
// 0x5839d90

void Photon_Voice_Unity_UtilityScripts_MicrophonePermission__add_MicrophonePermissionCallback
               (System_Action_bool__o *value,MethodInfo *method)

{
  System_Action_bool__c *pSVar1;
  System_Action_bool__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_bool__o *a;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544fb0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_bool);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Voice_Unity_UtilityScripts_MicrophonePermission);
    Il2CppMethodInitialized_07544fb0 = '\x01';
  }
  a = TypeInfo_Photon_Voice_Unity_UtilityScripts_MicrophonePermission->static_fields->
      MicrophonePermissionCallback;
  do {
    obj = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_bool;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_bool);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&TypeInfo_Photon_Voice_Unity_UtilityScripts_MicrophonePermission->static_fields->
                         MicrophonePermissionCallback,value_00,a);
    bVar3 = pSVar2 != a;
    a = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Voice.Unity.UtilityScripts.MicrophonePermission$$remove_MicrophonePermissionCallback
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicrophonePermission__remove_MicrophonePermissionCallback (System_Action_bool__o* value, const MethodInfo* method);
// 0x5839e60

void Photon_Voice_Unity_UtilityScripts_MicrophonePermission__remove_MicrophonePermissionCallback
               (System_Action_bool__o *value,MethodInfo *method)

{
  System_Action_bool__c *pSVar1;
  System_Action_bool__o *pSVar2;
  System_Delegate_o *obj;
  Il2CppObject *value_00;
  System_Action_bool__o *source;
  bool bVar3;
  
  if (Il2CppMethodInitialized_07544fb1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_bool);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Voice_Unity_UtilityScripts_MicrophonePermission);
    Il2CppMethodInitialized_07544fb1 = '\x01';
  }
  source = TypeInfo_Photon_Voice_Unity_UtilityScripts_MicrophonePermission->static_fields->
           MicrophonePermissionCallback;
  do {
    obj = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar1 = TypeInfo_System_Action_bool;
    value_00 = (Il2CppObject *)0x0;
    if (obj != (System_Delegate_o *)0x0) {
      value_00 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_System_Action_bool);
      if (value_00 == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(obj,pSVar1);
      }
    }
    pSVar2 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&TypeInfo_Photon_Voice_Unity_UtilityScripts_MicrophonePermission->static_fields->
                         MicrophonePermissionCallback,value_00,source);
    bVar3 = pSVar2 != source;
    source = pSVar2;
  } while (bVar3);
  return;
}


// Photon.Voice.Unity.UtilityScripts.MicrophonePermission$$get_HasPermission
// il2cpp: bool Photon_Voice_Unity_UtilityScripts_MicrophonePermission__get_HasPermission (Photon_Voice_Unity_UtilityScripts_MicrophonePermission_o* __this, const MethodInfo* method);
// 0x5839f30

bool Photon_Voice_Unity_UtilityScripts_MicrophonePermission__get_HasPermission
               (Photon_Voice_Unity_UtilityScripts_MicrophonePermission_o *__this,MethodInfo *method)

{
  return (__this->fields).hasPermission;
}


// Photon.Voice.Unity.UtilityScripts.MicrophonePermission$$set_HasPermission
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicrophonePermission__set_HasPermission (Photon_Voice_Unity_UtilityScripts_MicrophonePermission_o* __this, bool value, const MethodInfo* method);
// 0x5839f40
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583a240: test rbx, rbx
// asm:   0x583a243: je 0x583a30b

void Photon_Voice_Unity_UtilityScripts_MicrophonePermission__set_HasPermission
               (Photon_Voice_Unity_UtilityScripts_MicrophonePermission_o *__this,bool value,MethodInfo *method
               )

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_Action_bool__o *pSVar5;
  System_String_o *pSVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  undefined8 in_RAX;
  System_Object_array *args;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  VirtualInvokeData *pVVar11;
  Photon_Voice_Unity_Recorder_o *x;
  undefined8 uVar12;
  Il2CppClass *pIVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544fb2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_Recorder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_Photon_Voice_Unity_UtilityScripts_MicrophonePermission);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder not found. Assign MicrophonePermission to an object with Recorder to automatically start recording");
    il2cpp_codegen_initialize_runtime_metadata(&"Starting recording automatically");
    il2cpp_codegen_initialize_runtime_metadata(&"Microphone Permission Granted: {0}");
    Il2CppMethodInitialized_07544fb2 = '\x01';
  }
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0583a30b;
  pPVar3 = (pPVar2->fields).logger;
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
  uStack_38 = CONCAT17(value,(undefined7)uStack_38);
  pIVar9 = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&uStack_38 + 7));
  if (args == (System_Object_array *)0x0) goto label_0583a30b;
  if ((pIVar9 != (Il2CppObject *)0x0) &&
     (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((args->obj).klass)->_1).element_class),
     pIVar10 == (Il2CppObject *)0x0)) {
    pIVar9 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar9,(MethodInfo *)0x0);
  }
  if ((int)args->max_length == 0) {
    ThrowIndexOutOfRangeException();
  }
  args->m_Items[0] = pIVar9;
  Il2CppCodeGenWriteBarrier(args->m_Items);
  pSVar6 = "Microphone Permission Granted: {0}";
  if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0583a30b;
  pIVar13 = (Il2CppClass *)pPVar3->klass;
  uVar14 = (ulong)(pIVar13->_2).interface_offsets_count;
  if (uVar14 != 0) {
    pIVar4 = (pIVar13->_1).interfaceOffsets;
    lVar15 = 0;
    do {
      if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar15) == TypeInfo_Photon_Voice_ILogger
         ) {
        pVVar11 = pIVar13->vtable + (*(int *)((long)&pIVar4->offset + lVar15) + 2);
        goto label_0583a0c5;
      }
      lVar15 = lVar15 + 0x10;
    } while (uVar14 * 0x10 != lVar15);
  }
  pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                      ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0583a0c5:
  (*pVVar11->methodPtr)((Il2CppObject *)pPVar3,pSVar6,args,pVVar11->method);
  pSVar5 = TypeInfo_Photon_Voice_Unity_UtilityScripts_MicrophonePermission->static_fields->
           MicrophonePermissionCallback;
  if (pSVar5 != (System_Action_bool__o *)0x0) {
    (*(code *)(pSVar5->fields).invoke_impl)((pSVar5->fields).method_code,value,(pSVar5->fields).method);
  }
  if ((__this->fields).hasPermission == value) {
    return;
  }
  (__this->fields).hasPermission = value;
  if (!value) {
    return;
  }
  if ((__this->fields).autoStart == false) {
    return;
  }
  x = UnityEngine_Component__GetComponent_object_
                ((UnityEngine_Component_o *)__this,
                 (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_Recorder);
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar8 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  pMVar7 = MethodInfo_System_Array_Empty_object;
  if (bVar8) {
    if (x != (Photon_Voice_Unity_Recorder_o *)0x0) {
      if ((x->fields).recordingEnabled != false) {
        return;
      }
      pPVar2 = (__this->fields).impl;
      if (pPVar2 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
        pPVar3 = (pPVar2->fields).logger;
        uVar12 = il2cpp_runtime_helper_02aee660(MethodInfo_System_Array_Empty_object);
        if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
          il2cpp_runtime_helper_02aee700(2,TypeInfo_Photon_Voice_ILogger,pPVar3,"Starting recording automatically",uVar12);
          if ((x->fields).recordingEnabled == true) {
            return;
          }
          (x->fields).recordingEnabled = true;
          (x->fields).restartRecordingPending = 1;
          return;
        }
      }
    }
    goto label_0583a30b;
  }
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0583a30b;
  pPVar3 = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar13 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar13->_2).bitflags1 & 1) == 0) goto label_0583a2cb;
label_0583a21e:
    if ((pIVar13->_2).cctor_finished_or_no_cctor != 0) goto label_0583a22b;
label_0583a2e0:
    il2cpp_codegen_runtime_class_init(pIVar13);
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  else {
    pIVar13 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar13->_2).bitflags1 & 1) != 0) goto label_0583a21e;
label_0583a2cb:
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    if ((pIVar13->_2).cctor_finished_or_no_cctor == 0) goto label_0583a2e0;
label_0583a22b:
    pIVar13 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar13->_2).bitflags1;
  }
  pSVar6 = "Recorder not found. Assign MicrophonePermission to an object with Recorder to automatically start recording";
  if ((bVar1 & 1) == 0) {
    pIVar13 = il2cpp_codegen_class_init_checked(pIVar13);
    pSVar6 = "Recorder not found. Assign MicrophonePermission to an object with Recorder to automatically start recording";
  }
  "Recorder not found. Assign MicrophonePermission to an object with Recorder to automatically start recording" = pSVar6;
  if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar12 = *(undefined8 *)pIVar13->static_fields;
    pIVar13 = (Il2CppClass *)pPVar3->klass;
    uVar14 = (ulong)(pIVar13->_2).interface_offsets_count;
    if (uVar14 != 0) {
      pIVar4 = (pIVar13->_1).interfaceOffsets;
      lVar15 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar15) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar11 = pIVar13->vtable + (*(int *)((long)&pIVar4->offset + lVar15) + 2);
          goto label_0583a327;
        }
        lVar15 = lVar15 + 0x10;
      } while (uVar14 * 0x10 != lVar15);
    }
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0583a327:
    (*pVVar11->methodPtr)(pPVar3,pSVar6,uVar12,pVVar11->method);
    return;
  }
label_0583a30b:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.UtilityScripts.MicrophonePermission$$Awake
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicrophonePermission__Awake (Photon_Voice_Unity_UtilityScripts_MicrophonePermission_o* __this, const MethodInfo* method);
// 0x583a360

void Photon_Voice_Unity_UtilityScripts_MicrophonePermission__Awake
               (Photon_Voice_Unity_UtilityScripts_MicrophonePermission_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *__this_00;
  MethodInfo *in_RDX;
  MethodInfo *method_00;
  
  __this_00 = (__this->fields).impl;
  if (__this_00 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Voice_Unity_VoiceComponentImpl__Awake(__this_00,(UnityEngine_MonoBehaviour_o *)__this,in_RDX);
  Photon_Voice_Unity_UtilityScripts_MicrophonePermission__set_HasPermission(__this,true,method_00);
  return;
}


// Photon.Voice.Unity.UtilityScripts.MicrophonePermission$$InitVoice
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicrophonePermission__InitVoice (Photon_Voice_Unity_UtilityScripts_MicrophonePermission_o* __this, const MethodInfo* method);
// 0x583a390

void Photon_Voice_Unity_UtilityScripts_MicrophonePermission__InitVoice
               (Photon_Voice_Unity_UtilityScripts_MicrophonePermission_o *__this,MethodInfo *method)

{
  MethodInfo *in_RDX;
  
  Photon_Voice_Unity_UtilityScripts_MicrophonePermission__set_HasPermission(__this,true,in_RDX);
  return;
}


// Photon.Voice.Unity.UtilityScripts.MicrophonePermission$$.ctor
// il2cpp: void Photon_Voice_Unity_UtilityScripts_MicrophonePermission___ctor (Photon_Voice_Unity_UtilityScripts_MicrophonePermission_o* __this, const MethodInfo* method);
// 0x583a3a0

void Photon_Voice_Unity_UtilityScripts_MicrophonePermission___ctor
               (Photon_Voice_Unity_UtilityScripts_MicrophonePermission_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *__this_00;
  
  (__this->fields).autoStart = true;
  if (Il2CppMethodInitialized_07544f91 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_VoiceComponentImpl);
    Il2CppMethodInitialized_07544f91 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_Unity_VoiceComponentImpl);
  Photon_Voice_Unity_VoiceComponentImpl___ctor(__this_00,method);
  (__this->fields).impl = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).impl);
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


