// Type: Photon.Voice.Unity.RecorderPreset
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity/RecorderPreset.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/RecorderPreset.cs
// --------------------------------

// Photon.Voice.Unity.RecorderPreset$$Awake
// il2cpp: void Photon_Voice_Unity_RecorderPreset__Awake (Photon_Voice_Unity_RecorderPreset_o* __this, const MethodInfo* method);
// 0x5830830
// asm: 8 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5830962: jmp 0x5830fcc
// asm:   0x58309ff: test rbx, rbx
// asm:   0x5830a02: jne 0x5830c22
// asm:   0x5830a08: jmp 0x5830fdb
// asm:   0x5830c5c: nop dword ptr [rax]
// asm:   0x5830d72: test rbx, rbx
// asm:   0x5830d75: jne 0x5830f4c
// asm:   0x5830d7b: jmp 0x5830fdb

void Photon_Voice_Unity_RecorderPreset__Awake(Photon_Voice_Unity_RecorderPreset_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar3;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_String_o *pSVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  int32_t iVar9;
  Photon_Voice_Unity_Recorder_o *__this_00;
  Photon_Voice_Unity_WebRtcAudioDsp_o *__this_01;
  System_Object_array *args;
  Il2CppObject *pIVar10;
  Il2CppObject *pIVar11;
  Il2CppClass *pIVar12;
  VirtualInvokeData *pVVar13;
  ulong uVar14;
  MethodInfo *in_RDX;
  MethodInfo *extraout_RDX;
  MethodInfo *method_00;
  Photon_Voice_ILogger_c *method_01;
  long lVar15;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  int32_t iStack_3c;
  int32_t iStack_38;
  int32_t iStack_34;
  
  if (Il2CppMethodInitialized_07544f62 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_Recorder);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_WebRtcAudioDsp);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_Recorder_MicType);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_RuntimePlatform);
    il2cpp_codegen_initialize_runtime_metadata(&"Can't find WebRtcAudioDsp component");
    il2cpp_codegen_initialize_runtime_metadata(&"Updating from preset for platform '{0}': Microphone Type = {1}, DSP Enabled = {2}");
    il2cpp_codegen_initialize_runtime_metadata(&"Updating from preset for platform '{0}': DSP.AEC = {1}, DSP.VAD = {2}");
    il2cpp_codegen_initialize_runtime_metadata(&"Can't find Recorder component");
    Il2CppMethodInitialized_07544f62 = '\x01';
    in_RDX = extraout_RDX;
  }
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05830fdb;
  Photon_Voice_Unity_VoiceComponentImpl__Awake(pPVar2,(UnityEngine_MonoBehaviour_o *)__this,in_RDX);
  bVar8 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  if (!bVar8) {
    return;
  }
  __this_00 = UnityEngine_Component__GetComponent_object_
                        ((UnityEngine_Component_o *)__this,
                         (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_Recorder);
  __this_01 = UnityEngine_Component__GetComponent_object_
                        ((UnityEngine_Component_o *)__this,
                         (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_WebRtcAudioDsp);
  if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
    iVar9 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
    if (iVar9 != (__this->fields).Platform) {
      return;
    }
  }
  else {
    iVar9 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
    if (iVar9 != (__this->fields).Platform) {
      return;
    }
  }
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  pMVar7 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (!bVar8) {
    if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05830fdb;
    pPVar3 = (pPVar2->fields).logger;
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
    if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
    }
    iStack_34 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
    pIVar10 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_RuntimePlatform,&iStack_34);
    if (args == (System_Object_array *)0x0) goto label_05830fdb;
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((args->obj).klass)->_1).element_class),
       pIVar11 == (Il2CppObject *)0x0)) {
label_05830fe5:
      pIVar10 = il2cpp_codegen_get_array_type_mismatch_exception();
      il2cpp_codegen_raise_exception(pIVar10,(MethodInfo *)0x0);
    }
    if ((int)args->max_length == 0) {
label_05830fe0:
      ThrowIndexOutOfRangeException();
    }
    args->m_Items[0] = pIVar10;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    iStack_38 = (__this->fields).MicrophoneType;
    pIVar10 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_Unity_Recorder_MicType,&iStack_38);
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((args->obj).klass)->_1).element_class),
       pIVar11 == (Il2CppObject *)0x0)) goto label_05830fe5;
    if ((args->max_length & 0xfffffffe) == 0) goto label_05830fe0;
    args->m_Items[1] = pIVar10;
    Il2CppCodeGenWriteBarrier(args->m_Items + 1);
    uStack_3d = (__this->fields).DSPEnabled;
    pIVar10 = il2cpp_vm_Object_Box(g_data_075566f0,&uStack_3d);
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((args->obj).klass)->_1).element_class),
       pIVar11 == (Il2CppObject *)0x0)) goto label_05830fe5;
    if ((uint)args->max_length < 3) goto label_05830fe0;
    args->m_Items[2] = pIVar10;
    Il2CppCodeGenWriteBarrier(args->m_Items + 2);
    pSVar6 = "Updating from preset for platform '{0}': Microphone Type = {1}, DSP Enabled = {2}";
    if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_05830fdb;
    pIVar12 = (Il2CppClass *)pPVar3->klass;
    uVar14 = (ulong)(pIVar12->_2).interface_offsets_count;
    if (uVar14 != 0) {
      pIVar5 = (pIVar12->_1).interfaceOffsets;
      lVar15 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar15) ==
            TypeInfo_Photon_Voice_ILogger) {
          pVVar13 = (VirtualInvokeData *)
                    &pIVar12->vtable[*(int *)((long)&pIVar5->offset + lVar15) + 2].methodPtr;
          goto label_05830cc5;
        }
        lVar15 = lVar15 + 0x10;
      } while (uVar14 * 0x10 != lVar15);
    }
    pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05830cc5:
    (*pVVar13->methodPtr)((Il2CppObject *)pPVar3,pSVar6,args,pVVar13->method);
    if (__this_00 == (Photon_Voice_Unity_Recorder_o *)0x0) goto label_05830fdb;
    Photon_Voice_Unity_Recorder__set_MicrophoneType(__this_00,(__this->fields).MicrophoneType,method_00);
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar8 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    pMVar7 = MethodInfo_System_Array_Empty_object;
    if (!bVar8) {
      if (__this_01 != (Photon_Voice_Unity_WebRtcAudioDsp_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)__this_01,(__this->fields).DSPEnabled,(MethodInfo *)0x0);
        if ((__this->fields).DSPEnabled == false) {
          return;
        }
        pPVar2 = (__this->fields).impl;
        if (pPVar2 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
          pPVar3 = (pPVar2->fields).logger;
          pIVar10 = SZArrayNew(TypeInfo_object_array,3);
          if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
            il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
          }
          iStack_3c = UnityEngine_Application__get_platform((MethodInfo *)0x0);
          pIVar11 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_UnityEngine_RuntimePlatform,&iStack_3c);
          if (pIVar10 != (Il2CppObject *)0x0) {
            il2cpp_codegen_array_element_type_check((System_Array_o *)pIVar10,pIVar11);
            il2cpp_runtime_helper_02ac8d90(pIVar10,0,pIVar11);
            uStack_3e = (__this->fields).DSPSettings.fields.AEC;
            pIVar11 = il2cpp_vm_Object_Box(g_data_075566f0,&uStack_3e);
            il2cpp_codegen_array_element_type_check((System_Array_o *)pIVar10,pIVar11);
            il2cpp_runtime_helper_02ac8d90(pIVar10,1,pIVar11);
            uStack_3f = (__this->fields).DSPSettings.fields.VAD;
            pIVar11 = il2cpp_vm_Object_Box(g_data_075566f0,&uStack_3f);
            il2cpp_codegen_array_element_type_check((System_Array_o *)pIVar10,pIVar11);
            il2cpp_runtime_helper_02ac8d90(pIVar10,2,pIVar11);
            if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
              method_01 = TypeInfo_Photon_Voice_ILogger;
              il2cpp_runtime_helper_02aee700(2,TypeInfo_Photon_Voice_ILogger,pPVar3,"Updating from preset for platform '{0}': DSP.AEC = {1}, DSP.VAD = {2}",pIVar10);
              bVar8 = (__this->fields).DSPSettings.fields.AEC;
              if ((__this_01->fields).aec != bVar8) {
                (__this_01->fields).aec = bVar8;
                Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(__this_01,(MethodInfo *)method_01);
              }
              bVar8 = (__this->fields).DSPSettings.fields.VAD;
              if ((__this_01->fields).vad == bVar8) {
                return;
              }
              (__this_01->fields).vad = bVar8;
              Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(__this_01,(MethodInfo *)method_01);
              return;
            }
          }
        }
      }
      goto label_05830fdb;
    }
    pPVar2 = (__this->fields).impl;
    if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05830fdb;
    pPVar3 = (pPVar2->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar12 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_05830f0c;
label_05830d50:
      if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_05830d5d;
label_05830f21:
      il2cpp_codegen_runtime_class_init(pIVar12);
      pIVar12 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    else {
      pIVar12 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_05830d50;
label_05830f0c:
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_05830f21;
label_05830d5d:
      pIVar12 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    pSVar6 = "Can't find WebRtcAudioDsp component";
    if ((bVar1 & 1) == 0) {
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      pSVar6 = "Can't find WebRtcAudioDsp component";
    }
    "Can't find WebRtcAudioDsp component" = pSVar6;
    if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
      uVar4 = *(undefined8 *)pIVar12->static_fields;
      pIVar12 = (Il2CppClass *)pPVar3->klass;
      uVar14 = (ulong)(pIVar12->_2).interface_offsets_count;
      if (uVar14 != 0) {
        pIVar5 = (pIVar12->_1).interfaceOffsets;
        lVar15 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar15) ==
              (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
            pVVar13 = (VirtualInvokeData *)
                      &pIVar12->vtable[*(int *)((long)&pIVar5->offset + lVar15)].methodPtr;
            goto label_05830fbd;
          }
          lVar15 = lVar15 + 0x10;
        } while (uVar14 * 0x10 != lVar15);
      }
      pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath
                          ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_05830fbd:
      (*pVVar13->methodPtr)(pPVar3,pSVar6,uVar4,pVVar13->method);
      return;
    }
    goto label_05830fdb;
  }
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05830fdb;
  pPVar3 = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar12 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_05830be2;
label_058309dd:
    if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_058309ea;
label_05830bf7:
    il2cpp_codegen_runtime_class_init(pIVar12);
    pIVar12 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  else {
    pIVar12 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_058309dd;
label_05830be2:
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_05830bf7;
label_058309ea:
    pIVar12 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  pSVar6 = "Can't find Recorder component";
  if ((bVar1 & 1) == 0) {
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    pSVar6 = "Can't find Recorder component";
  }
  "Can't find Recorder component" = pSVar6;
  if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar4 = *(undefined8 *)pIVar12->static_fields;
    pIVar12 = (Il2CppClass *)pPVar3->klass;
    uVar14 = (ulong)(pIVar12->_2).interface_offsets_count;
    if (uVar14 != 0) {
      pIVar5 = (pIVar12->_1).interfaceOffsets;
      lVar15 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar15) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar13 = (VirtualInvokeData *)&pIVar12->vtable[*(int *)((long)&pIVar5->offset + lVar15)].methodPtr;
          goto label_05830c8d;
        }
        lVar15 = lVar15 + 0x10;
      } while (uVar14 * 0x10 != lVar15);
    }
    pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_05830c8d:
    (*pVVar13->methodPtr)(pPVar3,pSVar6,uVar4,pVVar13->method,pVVar13->methodPtr);
    return;
  }
label_05830fdb:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.RecorderPreset$$.ctor
// il2cpp: void Photon_Voice_Unity_RecorderPreset___ctor (Photon_Voice_Unity_RecorderPreset_o* __this, const MethodInfo* method);
// 0x5831020

void Photon_Voice_Unity_RecorderPreset___ctor(Photon_Voice_Unity_RecorderPreset_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *__this_00;
  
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


