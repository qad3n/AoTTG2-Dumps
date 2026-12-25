// Type: Photon.Voice.PUN.PhotonVoiceView
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.PUN/Photon.Voice.PUN/PhotonVoiceView.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/PUN/PhotonVoiceView.cs
// --------------------------------

// Photon.Voice.PUN.PhotonVoiceView$$get_RecorderInUse
// il2cpp: Photon_Voice_Unity_Recorder_o* Photon_Voice_PUN_PhotonVoiceView__get_RecorderInUse (Photon_Voice_PUN_PhotonVoiceView_o* __this, const MethodInfo* method);
// 0x583ff20

Photon_Voice_Unity_Recorder_o *
Photon_Voice_PUN_PhotonVoiceView__get_RecorderInUse
          (Photon_Voice_PUN_PhotonVoiceView_o *__this,MethodInfo *method)

{
  return (__this->fields)._RecorderInUse_k__BackingField;
}


// Photon.Voice.PUN.PhotonVoiceView$$set_RecorderInUse
// il2cpp: void Photon_Voice_PUN_PhotonVoiceView__set_RecorderInUse (Photon_Voice_PUN_PhotonVoiceView_o* __this, Photon_Voice_Unity_Recorder_o* value, const MethodInfo* method);
// 0x583ff30

void Photon_Voice_PUN_PhotonVoiceView__set_RecorderInUse
               (Photon_Voice_PUN_PhotonVoiceView_o *__this,Photon_Voice_Unity_Recorder_o *value,
               MethodInfo *method)

{
  (__this->fields)._RecorderInUse_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._RecorderInUse_k__BackingField);
  return;
}


// Photon.Voice.PUN.PhotonVoiceView$$get_SpeakerInUse
// il2cpp: Photon_Voice_Unity_Speaker_o* Photon_Voice_PUN_PhotonVoiceView__get_SpeakerInUse (Photon_Voice_PUN_PhotonVoiceView_o* __this, const MethodInfo* method);
// 0x583ff40

Photon_Voice_Unity_Speaker_o *
Photon_Voice_PUN_PhotonVoiceView__get_SpeakerInUse
          (Photon_Voice_PUN_PhotonVoiceView_o *__this,MethodInfo *method)

{
  return (__this->fields)._SpeakerInUse_k__BackingField;
}


// Photon.Voice.PUN.PhotonVoiceView$$set_SpeakerInUse
// il2cpp: void Photon_Voice_PUN_PhotonVoiceView__set_SpeakerInUse (Photon_Voice_PUN_PhotonVoiceView_o* __this, Photon_Voice_Unity_Speaker_o* value, const MethodInfo* method);
// 0x583ff50

void Photon_Voice_PUN_PhotonVoiceView__set_SpeakerInUse
               (Photon_Voice_PUN_PhotonVoiceView_o *__this,Photon_Voice_Unity_Speaker_o *value,
               MethodInfo *method)

{
  (__this->fields)._SpeakerInUse_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._SpeakerInUse_k__BackingField);
  return;
}


// Photon.Voice.PUN.PhotonVoiceView$$get_IsSpeaking
// il2cpp: bool Photon_Voice_PUN_PhotonVoiceView__get_IsSpeaking (Photon_Voice_PUN_PhotonVoiceView_o* __this, const MethodInfo* method);
// 0x583ff60

bool Photon_Voice_PUN_PhotonVoiceView__get_IsSpeaking
               (Photon_Voice_PUN_PhotonVoiceView_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_Speaker_o *pPVar1;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544fcb == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544fcb = '\x01';
  }
  pPVar1 = (__this->fields)._SpeakerInUse_k__BackingField;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pPVar1 = (__this->fields)._SpeakerInUse_k__BackingField;
    if (pPVar1 == (Photon_Voice_Unity_Speaker_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar2 = Photon_Voice_Unity_Speaker__get_IsPlaying(pPVar1,(MethodInfo *)0x0);
    return bVar2;
  }
  return false;
}


// Photon.Voice.PUN.PhotonVoiceView$$get_IsRecording
// il2cpp: bool Photon_Voice_PUN_PhotonVoiceView__get_IsRecording (Photon_Voice_PUN_PhotonVoiceView_o* __this, const MethodInfo* method);
// 0x583ffe0

bool Photon_Voice_PUN_PhotonVoiceView__get_IsRecording
               (Photon_Voice_PUN_PhotonVoiceView_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_Recorder_o *pPVar1;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544fcc == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544fcc = '\x01';
  }
  pPVar1 = (__this->fields)._RecorderInUse_k__BackingField;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pPVar1 = (__this->fields)._RecorderInUse_k__BackingField;
    if (pPVar1 == (Photon_Voice_Unity_Recorder_o *)0x0) {
      ThrowNullReferenceException();
    }
    bVar2 = Photon_Voice_Unity_Recorder__get_IsCurrentlyTransmitting(pPVar1,(MethodInfo *)0x0);
    return bVar2;
  }
  return false;
}


// Photon.Voice.PUN.PhotonVoiceView$$Awake
// il2cpp: void Photon_Voice_PUN_PhotonVoiceView__Awake (Photon_Voice_PUN_PhotonVoiceView_o* __this, const MethodInfo* method);
// 0x5840060

void Photon_Voice_PUN_PhotonVoiceView__Awake(Photon_Voice_PUN_PhotonVoiceView_o *__this,MethodInfo *method)

{
  Photon_Voice_PUN_PunVoiceClient_o *pPVar1;
  Photon_Pun_PhotonView_o *pPVar2;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544fcd == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_PhotonView);
    Il2CppMethodInitialized_07544fcd = '\x01';
  }
  method_00 = (MethodInfo *)__this;
  Photon_Voice_Unity_VoiceComponent__Awake((Photon_Voice_Unity_VoiceComponent_o *)__this,(MethodInfo *)0x0);
  pPVar1 = Photon_Voice_PUN_PunVoiceClient__get_Instance(method_00);
  (__this->fields).punVoiceClient = pPVar1;
  Il2CppCodeGenWriteBarrier(&(__this->fields).punVoiceClient);
  pPVar2 = UnityEngine_Component__GetComponent_object_
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_PhotonView);
  (__this->fields).photonView = pPVar2;
  Il2CppCodeGenWriteBarrier(&(__this->fields).photonView);
  return;
}


// Photon.Voice.PUN.PhotonVoiceView$$Start
// il2cpp: void Photon_Voice_PUN_PhotonVoiceView__Start (Photon_Voice_PUN_PhotonVoiceView_o* __this, const MethodInfo* method);
// 0x58407e0
// asm: 13 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58408f6: test r14, r14
// asm:   0x58408ff: jmp 0x5840e34
// asm:   0x5840972: test r14, r14
// asm:   0x5840975: jne 0x5840a95
// asm:   0x584097b: jmp 0x5840e34
// asm:   0x5840a33: jmp 0x5840c1f
// asm:   0x5840acf: nop 
// asm:   0x5840b76: test r14, r14
// asm:   0x5840b7b: jmp 0x5840e34
// asm:   0x5840cde: test r12, r12
// asm:   0x5840ce1: jne 0x5840da4
// asm:   0x5840ce7: jmp 0x5840e34
// asm:   0x5840ddf: nop 

void Photon_Voice_PUN_PhotonVoiceView__Start(Photon_Voice_PUN_PhotonVoiceView_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Pun_PhotonView_o *pPVar2;
  Photon_Voice_Unity_Speaker_o *pPVar3;
  Photon_Voice_PUN_PunVoiceClient_o *__this_00;
  undefined8 uVar4;
  System_String_o *pSVar5;
  MethodInfo *pMVar6;
  bool bVar7;
  Il2CppObject *pIVar8;
  VirtualInvokeData *pVVar9;
  Il2CppClass *pIVar10;
  ulong uVar11;
  Il2CppRuntimeInterfaceOffsetPair *pIVar12;
  long lVar13;
  Photon_Voice_Unity_Recorder_o *pPVar14;
  System_Object_array *args;
  int32_t local_2c;
  
  if (Il2CppMethodInitialized_07544fce == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"Speaker not setup for PhotonVoiceView: voice chat will not work.");
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder not setup for PhotonVoiceView: playback may not work properly.");
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonVoiceView.RecorderInUse.TransmitEnabled is false, don't forget to set it to true to enable transmission.");
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonVoiceView.RecorderInUse may not work properly if recorder is disabled or attached to an inactive GameObject.");
    Il2CppMethodInitialized_07544fce = '\x01';
  }
  pPVar2 = (__this->fields).photonView;
  if (pPVar2 == (Photon_Pun_PhotonView_o *)0x0) goto label_05840e34;
  if ((pPVar2->fields)._IsMine_k__BackingField != false) {
    Photon_Voice_PUN_PhotonVoiceView__SetupRecorder(__this,method);
    pPVar14 = (__this->fields)._RecorderInUse_k__BackingField;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pPVar14,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar7) {
      pIVar8 = (Il2CppObject *)
               Photon_Voice_Unity_VoiceComponent__get_Logger
                         ((Photon_Voice_Unity_VoiceComponent_o *)__this,(MethodInfo *)0x0);
      pMVar6 = MethodInfo_System_Array_Empty_object;
      if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
        il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
        pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_058408d4;
label_0584099d:
        pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
        if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_058408e1;
label_058409b2:
        il2cpp_codegen_runtime_class_init(pIVar10);
        pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
        bVar1 = (pIVar10->_2).bitflags1;
      }
      else {
        pIVar10 = *(Il2CppClass **)
                   ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0584099d;
label_058408d4:
        if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_058409b2;
label_058408e1:
        pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
        bVar1 = (pIVar10->_2).bitflags1;
      }
      method = (MethodInfo *)"Recorder not setup for PhotonVoiceView: playback may not work properly.";
      if ((bVar1 & 1) == 0) {
        pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
        method = (MethodInfo *)"Recorder not setup for PhotonVoiceView: playback may not work properly.";
      }
      "Recorder not setup for PhotonVoiceView: playback may not work properly." = (System_String_o *)method;
      if (pIVar8 == (Il2CppObject *)0x0) goto label_05840e34;
      args = *(System_Object_array **)pIVar10->static_fields;
      pIVar10 = pIVar8->klass;
      uVar11 = (ulong)(pIVar10->_2).interface_offsets_count;
      if (uVar11 != 0) {
        pIVar12 = (pIVar10->_1).interfaceOffsets;
        lVar13 = 0;
        do {
          if (*(Photon_Voice_ILogger_c **)((long)&pIVar12->interfaceType + lVar13) ==
              TypeInfo_Photon_Voice_ILogger) goto label_05840c2e;
          lVar13 = lVar13 + 0x10;
        } while (uVar11 * 0x10 != lVar13);
      }
    }
    else {
      pPVar14 = (__this->fields)._RecorderInUse_k__BackingField;
      if (pPVar14 == (Photon_Voice_Unity_Recorder_o *)0x0) goto label_05840e34;
      if ((pPVar14->fields).transmitEnabled == false) {
        pIVar8 = (Il2CppObject *)
                 Photon_Voice_Unity_VoiceComponent__get_Logger
                           ((Photon_Voice_Unity_VoiceComponent_o *)__this,(MethodInfo *)0x0);
        pMVar6 = MethodInfo_System_Array_Empty_object;
        if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
          il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
          pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
          if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_05840950;
label_05840a55:
          pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
          if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0584095d;
label_05840a6a:
          il2cpp_codegen_runtime_class_init(pIVar10);
          pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
          bVar1 = (pIVar10->_2).bitflags1;
        }
        else {
          pIVar10 = *(Il2CppClass **)
                     ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
          if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_05840a55;
label_05840950:
          if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_05840a6a;
label_0584095d:
          pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
          bVar1 = (pIVar10->_2).bitflags1;
        }
        pSVar5 = "PhotonVoiceView.RecorderInUse.TransmitEnabled is false, don't forget to set it to true to enable transmission.";
        if ((bVar1 & 1) == 0) {
          pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
          pSVar5 = "PhotonVoiceView.RecorderInUse.TransmitEnabled is false, don't forget to set it to true to enable transmission.";
        }
        "PhotonVoiceView.RecorderInUse.TransmitEnabled is false, don't forget to set it to true to enable transmission." = pSVar5;
        if (pIVar8 == (Il2CppObject *)0x0) goto label_05840e34;
        uVar4 = *(undefined8 *)pIVar10->static_fields;
        pIVar10 = pIVar8->klass;
        uVar11 = (ulong)(pIVar10->_2).interface_offsets_count;
        if (uVar11 != 0) {
          pIVar12 = (pIVar10->_1).interfaceOffsets;
          lVar13 = 0;
          do {
            if (*(Il2CppClass **)((long)&pIVar12->interfaceType + lVar13) ==
                (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
              pVVar9 = pIVar10->vtable + (*(int *)((long)&pIVar12->offset + lVar13) + 1);
              goto label_05840b04;
            }
            lVar13 = lVar13 + 0x10;
          } while (uVar11 * 0x10 != lVar13);
        }
        pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                           (pIVar8,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_05840b04:
        (*pVVar9->methodPtr)(pIVar8,pSVar5,uVar4);
        pPVar14 = (__this->fields)._RecorderInUse_k__BackingField;
        if (pPVar14 == (Photon_Voice_Unity_Recorder_o *)0x0) goto label_05840e34;
      }
      method = (MethodInfo *)0x0;
      bVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)pPVar14,(MethodInfo *)0x0);
      if (bVar7) goto label_05840c53;
      pIVar8 = (Il2CppObject *)
               Photon_Voice_Unity_VoiceComponent__get_Logger
                         ((Photon_Voice_Unity_VoiceComponent_o *)__this,(MethodInfo *)0x0);
      pMVar6 = MethodInfo_System_Array_Empty_object;
      if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
        il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
        pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_05840b5c;
label_05840b99:
        pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
        if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_05840b65;
label_05840baa:
        il2cpp_codegen_runtime_class_init(pIVar10);
        pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
        bVar1 = (pIVar10->_2).bitflags1;
      }
      else {
        pIVar10 = *(Il2CppClass **)
                   ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_05840b99;
label_05840b5c:
        if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_05840baa;
label_05840b65:
        pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
        bVar1 = (pIVar10->_2).bitflags1;
      }
      method = (MethodInfo *)"PhotonVoiceView.RecorderInUse may not work properly if recorder is disabled or attached to an inactive GameObject.";
      if ((bVar1 & 1) == 0) {
        pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
        method = (MethodInfo *)"PhotonVoiceView.RecorderInUse may not work properly if recorder is disabled or attached to an inactive GameObject.";
      }
      "PhotonVoiceView.RecorderInUse may not work properly if recorder is disabled or attached to an inactive GameObject." = (System_String_o *)method;
      if (pIVar8 == (Il2CppObject *)0x0) goto label_05840e34;
      args = *(System_Object_array **)pIVar10->static_fields;
      pIVar10 = pIVar8->klass;
      uVar11 = (ulong)(pIVar10->_2).interface_offsets_count;
      if (uVar11 != 0) {
        pIVar12 = (pIVar10->_1).interfaceOffsets;
        lVar13 = 0;
        do {
          if (*(Photon_Voice_ILogger_c **)((long)&pIVar12->interfaceType + lVar13) ==
              TypeInfo_Photon_Voice_ILogger) goto label_05840c2e;
          lVar13 = lVar13 + 0x10;
        } while (uVar11 * 0x10 != lVar13);
      }
    }
    pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar8,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
    goto label_05840c44;
  }
label_05840c53:
  Photon_Voice_PUN_PhotonVoiceView__SetupSpeaker(__this,method);
  pPVar3 = (__this->fields)._SpeakerInUse_k__BackingField;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pPVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar7) {
    pPVar2 = (__this->fields).photonView;
    if (pPVar2 != (Photon_Pun_PhotonView_o *)0x0) {
      __this_00 = (__this->fields).punVoiceClient;
      pPVar3 = (__this->fields)._SpeakerInUse_k__BackingField;
      local_2c = (pPVar2->fields).viewIdField;
      pIVar8 = il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
      if (__this_00 != (Photon_Voice_PUN_PunVoiceClient_o *)0x0) {
        Photon_Voice_Unity_VoiceConnection__AddSpeaker
                  ((Photon_Voice_Unity_VoiceConnection_o *)__this_00,pPVar3,pIVar8,(MethodInfo *)0x0);
        return;
      }
    }
    goto label_05840e34;
  }
  pIVar8 = (Il2CppObject *)
           Photon_Voice_Unity_VoiceComponent__get_Logger
                     ((Photon_Voice_Unity_VoiceComponent_o *)__this,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_05840cbc;
label_05840d64:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_05840cc9;
label_05840d79:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_05840d64;
label_05840cbc:
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_05840d79;
label_05840cc9:
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  pSVar5 = "Speaker not setup for PhotonVoiceView: voice chat will not work.";
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    pSVar5 = "Speaker not setup for PhotonVoiceView: voice chat will not work.";
  }
  "Speaker not setup for PhotonVoiceView: voice chat will not work." = pSVar5;
  if (pIVar8 != (Il2CppObject *)0x0) {
    uVar4 = *(undefined8 *)pIVar10->static_fields;
    pIVar10 = pIVar8->klass;
    uVar11 = (ulong)(pIVar10->_2).interface_offsets_count;
    if (uVar11 != 0) {
      pIVar12 = (pIVar10->_1).interfaceOffsets;
      lVar13 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar12->interfaceType + lVar13) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar9 = pIVar10->vtable + (*(int *)((long)&pIVar12->offset + lVar13) + 1);
          goto label_05840e14;
        }
        lVar13 = lVar13 + 0x10;
      } while (uVar11 * 0x10 != lVar13);
    }
    pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar8,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_05840e14:
    (*pVVar9->methodPtr)(pIVar8,pSVar5,uVar4,pVVar9->method,pVVar9->methodPtr);
    return;
  }
label_05840e34:
  ThrowNullReferenceException();
label_05840c2e:
  pVVar9 = pIVar10->vtable + (*(int *)((long)&pIVar12->offset + lVar13) + 1);
label_05840c44:
  (*pVVar9->methodPtr)(pIVar8,(System_String_o *)method,args,pVVar9->method);
  goto label_05840c53;
}


// Photon.Voice.PUN.PhotonVoiceView$$SetupRecorder
// il2cpp: void Photon_Voice_PUN_PhotonVoiceView__SetupRecorder (Photon_Voice_PUN_PhotonVoiceView_o* __this, const MethodInfo* method);
// 0x5840e40
// asm: 8 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5840f1f: test r15, r15
// asm:   0x5840f22: jne 0x5840f9a
// asm:   0x5840f24: jmp 0x5841285
// asm:   0x5840f42: jmp 0x5841045
// asm:   0x584111b: test r15, r15
// asm:   0x584111e: jne 0x58411e4
// asm:   0x5841124: jmp 0x5841285
// asm:   0x584121e: nop 

void Photon_Voice_PUN_PhotonVoiceView__SetupRecorder
               (Photon_Voice_PUN_PhotonVoiceView_o *__this,MethodInfo *method)

{
  byte bVar1;
  uint32_t uVar2;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Photon_Voice_PUN_PunVoiceClient_o *pPVar5;
  Photon_Voice_Unity_Recorder_o *y;
  Photon_Pun_PhotonView_o *pPVar6;
  System_String_o *pSVar7;
  MethodInfo *pMVar8;
  bool bVar9;
  undefined8 in_RAX;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  VirtualInvokeData *pVVar12;
  il2cpp_array_size_t iVar13;
  Il2CppClass *pIVar14;
  ulong uVar15;
  Photon_Voice_Unity_Recorder_o *__this_00;
  long lVar16;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544fcf == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_Component_GetComponentsInChildren_Recorder);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"Multiple Recorder components found attached to the GameObject or its children.");
    il2cpp_codegen_initialize_runtime_metadata(&"Cannot find Recorder. Assign a Recorder to PhotonVoiceView object or set up PunVoiceClient.PrimaryRecorder.");
    Il2CppMethodInitialized_07544fcf = '\x01';
  }
  pSVar10 = UnityEngine_Component__GetComponentsInChildren_object__34b11b0
                      ((UnityEngine_Component_o *)__this,
                       (MethodInfo_34B11B0 *)MethodInfo_UnityEngine_Component_GetComponentsInChildren_Recorder
                      );
  if (pSVar10 == (System_Object_array *)0x0) goto label_05841285;
  iVar13 = pSVar10->max_length;
  if (iVar13 == 0) {
    __this_00 = (Photon_Voice_Unity_Recorder_o *)0x0;
    uVar2 = (TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor;
  }
  else {
    if (1 < (int)iVar13) {
      pIVar11 = (Il2CppObject *)
                Photon_Voice_Unity_VoiceComponent__get_Logger
                          ((Photon_Voice_Unity_VoiceComponent_o *)__this,(MethodInfo *)0x0);
      pMVar8 = MethodInfo_System_Array_Empty_object;
      if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
        il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
        pIVar14 = *(Il2CppClass **)((long)(pMVar8->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar14->_2).bitflags1 & 1) == 0) goto label_05840f61;
label_05840f04:
        if ((pIVar14->_2).cctor_finished_or_no_cctor != 0) goto label_05840f0d;
label_05840f72:
        il2cpp_codegen_runtime_class_init(pIVar14);
        pIVar14 = (pMVar8->field7_0x38).rgctx_data[2].klass;
        bVar1 = (pIVar14->_2).bitflags1;
      }
      else {
        pIVar14 = *(Il2CppClass **)
                   ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar14->_2).bitflags1 & 1) != 0) goto label_05840f04;
label_05840f61:
        pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
        if ((pIVar14->_2).cctor_finished_or_no_cctor == 0) goto label_05840f72;
label_05840f0d:
        pIVar14 = (pMVar8->field7_0x38).rgctx_data[2].klass;
        bVar1 = (pIVar14->_2).bitflags1;
      }
      pSVar7 = "Multiple Recorder components found attached to the GameObject or its children.";
      if ((bVar1 & 1) == 0) {
        pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
        pSVar7 = "Multiple Recorder components found attached to the GameObject or its children.";
      }
      "Multiple Recorder components found attached to the GameObject or its children." = pSVar7;
      if (pIVar11 == (Il2CppObject *)0x0) goto label_05841285;
      uVar3 = *(undefined8 *)pIVar14->static_fields;
      pIVar14 = pIVar11->klass;
      uVar15 = (ulong)(pIVar14->_2).interface_offsets_count;
      if (uVar15 != 0) {
        pIVar4 = (pIVar14->_1).interfaceOffsets;
        lVar16 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar16) ==
              (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
            pVVar12 = pIVar14->vtable + (*(int *)((long)&pIVar4->offset + lVar16) + 1);
            goto label_05841014;
          }
          lVar16 = lVar16 + 0x10;
        } while (uVar15 * 0x10 != lVar16);
      }
      pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar11,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_05841014:
      (*pVVar12->methodPtr)(pIVar11,pSVar7,uVar3,pVVar12->method);
      iVar13 = (il2cpp_array_size_t)(uint)pSVar10->max_length;
    }
    if ((int)iVar13 == 0) {
      ThrowIndexOutOfRangeException();
    }
    __this_00 = (Photon_Voice_Unity_Recorder_o *)pSVar10->m_Items[0];
    uVar2 = (TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar9 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)0x0,(UnityEngine_Object_o *)__this_00,(MethodInfo *)0x0);
  if (bVar9) {
    pPVar5 = (__this->fields).punVoiceClient;
    if (pPVar5 == (Photon_Voice_PUN_PunVoiceClient_o *)0x0) goto label_05841285;
    y = (pPVar5->fields).primaryRecorder;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar9 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)0x0,(UnityEngine_Object_o *)y,(MethodInfo *)0x0);
    if (bVar9) {
      pPVar5 = (__this->fields).punVoiceClient;
      if (pPVar5 == (Photon_Voice_PUN_PunVoiceClient_o *)0x0) goto label_05841285;
      __this_00 = (pPVar5->fields).primaryRecorder;
    }
  }
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar9 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)0x0,(UnityEngine_Object_o *)__this_00,(MethodInfo *)0x0);
  if (!bVar9) {
    pPVar6 = (__this->fields).photonView;
    if (pPVar6 == (Photon_Pun_PhotonView_o *)0x0) goto label_05841285;
    uStack_38 = CONCAT44((pPVar6->fields).viewIdField,(undefined4)uStack_38);
    pIVar11 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_38 + 4));
    if (__this_00 == (Photon_Voice_Unity_Recorder_o *)0x0) goto label_05841285;
    Photon_Voice_Unity_Recorder__set_UserData(__this_00,pIVar11,(MethodInfo *)0x0);
    pPVar5 = (__this->fields).punVoiceClient;
    if (pPVar5 == (Photon_Voice_PUN_PunVoiceClient_o *)0x0) goto label_05841285;
    Photon_Voice_Unity_VoiceConnection__AddRecorder
              ((Photon_Voice_Unity_VoiceConnection_o *)pPVar5,__this_00,(MethodInfo *)0x0);
    goto label_05841263;
  }
  pIVar11 = (Il2CppObject *)
            Photon_Voice_Unity_VoiceComponent__get_Logger
                      ((Photon_Voice_Unity_VoiceComponent_o *)__this,(MethodInfo *)0x0);
  pMVar8 = MethodInfo_System_Array_Empty_object;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar14 = *(Il2CppClass **)((long)(pMVar8->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar14->_2).bitflags1 & 1) == 0) goto label_058411a4;
label_058410f9:
    if ((pIVar14->_2).cctor_finished_or_no_cctor != 0) goto label_05841106;
label_058411b9:
    il2cpp_codegen_runtime_class_init(pIVar14);
    pIVar14 = (pMVar8->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar14->_2).bitflags1;
  }
  else {
    pIVar14 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar14->_2).bitflags1 & 1) != 0) goto label_058410f9;
label_058411a4:
    pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
    if ((pIVar14->_2).cctor_finished_or_no_cctor == 0) goto label_058411b9;
label_05841106:
    pIVar14 = (pMVar8->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar14->_2).bitflags1;
  }
  pSVar7 = "Cannot find Recorder. Assign a Recorder to PhotonVoiceView object or set up PunVoiceClient.PrimaryRecorder.";
  if ((bVar1 & 1) == 0) {
    pIVar14 = il2cpp_codegen_class_init_checked(pIVar14);
    pSVar7 = "Cannot find Recorder. Assign a Recorder to PhotonVoiceView object or set up PunVoiceClient.PrimaryRecorder.";
  }
  "Cannot find Recorder. Assign a Recorder to PhotonVoiceView object or set up PunVoiceClient.PrimaryRecorder." = pSVar7;
  if (pIVar11 == (Il2CppObject *)0x0) {
label_05841285:
    ThrowNullReferenceException();
  }
  uVar3 = *(undefined8 *)pIVar14->static_fields;
  pIVar14 = pIVar11->klass;
  uVar15 = (ulong)(pIVar14->_2).interface_offsets_count;
  if (uVar15 != 0) {
    pIVar4 = (pIVar14->_1).interfaceOffsets;
    lVar16 = 0;
    do {
      if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar16) ==
          (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
        pVVar12 = pIVar14->vtable + (*(int *)((long)&pIVar4->offset + lVar16) + 1);
        goto label_05841254;
      }
      lVar16 = lVar16 + 0x10;
    } while (uVar15 * 0x10 != lVar16);
  }
  pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar11,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_05841254:
  (*pVVar12->methodPtr)(pIVar11,pSVar7,uVar3,pVVar12->method);
label_05841263:
  (__this->fields)._RecorderInUse_k__BackingField = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._RecorderInUse_k__BackingField);
  return;
}


// Photon.Voice.PUN.PhotonVoiceView$$OnDestroy
// il2cpp: void Photon_Voice_PUN_PhotonVoiceView__OnDestroy (Photon_Voice_PUN_PhotonVoiceView_o* __this, const MethodInfo* method);
// 0x58417e0

void Photon_Voice_PUN_PhotonVoiceView__OnDestroy
               (Photon_Voice_PUN_PhotonVoiceView_o *__this,MethodInfo *method)

{
  Photon_Voice_PUN_PunVoiceClient_o *__this_00;
  
  __this_00 = (__this->fields).punVoiceClient;
  if (__this_00 == (Photon_Voice_PUN_PunVoiceClient_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Voice_Unity_VoiceConnection__RemoveRecorder
            ((Photon_Voice_Unity_VoiceConnection_o *)__this_00,(__this->fields)._RecorderInUse_k__BackingField
             ,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.PUN.PhotonVoiceView$$SetupSpeaker
// il2cpp: void Photon_Voice_PUN_PhotonVoiceView__SetupSpeaker (Photon_Voice_PUN_PhotonVoiceView_o* __this, const MethodInfo* method);
// 0x5841290
// asm: 10 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5841393: test rbp, rbp
// asm:   0x5841396: jne 0x5841729
// asm:   0x584139c: jmp 0x58417d0
// asm:   0x58414a4: test r12, r12
// asm:   0x58414a7: jne 0x5841559
// asm:   0x58414ad: jmp 0x58417d0
// asm:   0x58414ee: test r12, r12
// asm:   0x58414f1: jne 0x584161a
// asm:   0x58414f7: jmp 0x58417d0
// asm:   0x58417cb: jmp 0x58413b8

void Photon_Voice_PUN_PhotonVoiceView__SetupSpeaker
               (Photon_Voice_PUN_PhotonVoiceView_o *__this,MethodInfo *method)

{
  byte bVar1;
  uint32_t uVar2;
  Photon_Voice_PUN_PunVoiceClient_o *pPVar3;
  UnityEngine_Object_o *y;
  void *pvVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  MethodInfo *pMVar6;
  bool bVar7;
  System_Object_array *pSVar8;
  Il2CppObject *pIVar9;
  UnityEngine_GameObject_o *parent;
  Photon_Voice_Unity_Speaker_o *y_00;
  Il2CppClass *pIVar10;
  VirtualInvokeData *pVVar11;
  int iVar12;
  ulong uVar13;
  uint16_t slot;
  System_String_o *pSVar14;
  long lVar15;
  undefined8 uVar16;
  
  if (Il2CppMethodInitialized_07544fd0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_Component_GetComponentsInChildren_Speaker);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"Multiple Speaker components found attached to the GameObject or its children. Using the first one we found.");
    il2cpp_codegen_initialize_runtime_metadata(&"No Speaker component or prefab found. Assign a Speaker to PhotonVoiceView object or set up PunVoiceClient.SpeakerPrefab.");
    il2cpp_codegen_initialize_runtime_metadata(&"Speaker instantiated.");
    Il2CppMethodInitialized_07544fd0 = '\x01';
  }
  pSVar8 = UnityEngine_Component__GetComponentsInChildren_object_
                     ((UnityEngine_Component_o *)__this,true,
                      (MethodInfo_34B1260 *)MethodInfo_UnityEngine_Component_GetComponentsInChildren_Speaker);
  if (pSVar8 == (System_Object_array *)0x0) goto label_058417d0;
  if (pSVar8->max_length == 0) {
    y_00 = (Photon_Voice_Unity_Speaker_o *)0x0;
label_058413a4:
    uVar2 = (TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor;
  }
  else {
    iVar12 = (int)pSVar8->max_length;
    if (iVar12 == 0) {
      ThrowIndexOutOfRangeException();
    }
    y_00 = (Photon_Voice_Unity_Speaker_o *)pSVar8->m_Items[0];
    if (iVar12 < 2) goto label_058413a4;
    pIVar9 = (Il2CppObject *)
             Photon_Voice_Unity_VoiceComponent__get_Logger
                       ((Photon_Voice_Unity_VoiceComponent_o *)__this,(MethodInfo *)0x0);
    pMVar6 = MethodInfo_System_Array_Empty_object;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_058416e9;
label_05841371:
      if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0584137e;
label_058416fe:
      il2cpp_codegen_runtime_class_init(pIVar10);
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    else {
      pIVar10 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_05841371;
label_058416e9:
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_058416fe;
label_0584137e:
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    pSVar14 = "Multiple Speaker components found attached to the GameObject or its children. Using the first one we found.";
    if ((bVar1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      pSVar14 = "Multiple Speaker components found attached to the GameObject or its children. Using the first one we found.";
    }
    "Multiple Speaker components found attached to the GameObject or its children. Using the first one we found." = pSVar14;
    if (pIVar9 == (Il2CppObject *)0x0) goto label_058417d0;
    uVar16 = *(undefined8 *)pIVar10->static_fields;
    pIVar10 = pIVar9->klass;
    uVar13 = (ulong)(pIVar10->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar5 = (pIVar10->_1).interfaceOffsets;
      lVar15 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar15) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar11 = pIVar10->vtable + (*(int *)((long)&pIVar5->offset + lVar15) + 1);
          goto label_058417a4;
        }
        lVar15 = lVar15 + 0x10;
      } while (uVar13 * 0x10 != lVar15);
    }
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar9,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_058417a4:
    (*pVVar11->methodPtr)(pIVar9,pSVar14,uVar16);
    uVar2 = (TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor;
  }
  if (uVar2 == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)0x0,(UnityEngine_Object_o *)y_00,(MethodInfo *)0x0);
  if (bVar7) {
    pPVar3 = (__this->fields).punVoiceClient;
    if (pPVar3 == (Photon_Voice_PUN_PunVoiceClient_o *)0x0) goto label_058417d0;
    y = (UnityEngine_Object_o *)(pPVar3->fields).speakerPrefab;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)0x0,y,(MethodInfo *)0x0);
    if (bVar7) {
      pPVar3 = (__this->fields).punVoiceClient;
      parent = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pPVar3 == (Photon_Voice_PUN_PunVoiceClient_o *)0x0) goto label_058417d0;
      y_00 = Photon_Voice_Unity_VoiceConnection__InstantiateSpeakerPrefab
                       ((Photon_Voice_Unity_VoiceConnection_o *)pPVar3,parent,false,(MethodInfo *)0x0);
    }
  }
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)0x0,(UnityEngine_Object_o *)y_00,(MethodInfo *)0x0);
  pIVar9 = (Il2CppObject *)
           Photon_Voice_Unity_VoiceComponent__get_Logger
                     ((Photon_Voice_Unity_VoiceComponent_o *)__this,(MethodInfo *)0x0);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  pvVar4 = (MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle;
  if (!bVar7) {
    if (pvVar4 == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_058415da;
label_058414cc:
      if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_058414d9;
label_058415ef:
      il2cpp_codegen_runtime_class_init(pIVar10);
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    else {
      pIVar10 = *(Il2CppClass **)((long)pvVar4 + 0x10);
      if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_058414cc;
label_058415da:
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_058415ef;
label_058414d9:
      pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar10->_2).bitflags1;
    }
    pSVar14 = "Speaker instantiated.";
    if ((bVar1 & 1) == 0) {
      pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
      pSVar14 = "Speaker instantiated.";
    }
    "Speaker instantiated." = pSVar14;
    if (pIVar9 == (Il2CppObject *)0x0) goto label_058417d0;
    uVar16 = *(undefined8 *)pIVar10->static_fields;
    pIVar10 = pIVar9->klass;
    uVar13 = (ulong)(pIVar10->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar5 = (pIVar10->_1).interfaceOffsets;
      lVar15 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar15) ==
            TypeInfo_Photon_Voice_ILogger) {
          iVar12 = *(int *)((long)&pIVar5->offset + lVar15) + 2;
          goto label_0584168f;
        }
        lVar15 = lVar15 + 0x10;
      } while (uVar13 * 0x10 != lVar15);
    }
    slot = 2;
    goto label_05841677;
  }
  if (pvVar4 == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar10 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_05841519;
label_05841482:
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0584148f;
label_0584152e:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)((long)pvVar4 + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_05841482;
label_05841519:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0584152e;
label_0584148f:
    pIVar10 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  pSVar14 = "No Speaker component or prefab found. Assign a Speaker to PhotonVoiceView object or set up PunVoiceClient.SpeakerPrefab.";
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    pSVar14 = "No Speaker component or prefab found. Assign a Speaker to PhotonVoiceView object or set up PunVoiceClient.SpeakerPrefab.";
  }
  "No Speaker component or prefab found. Assign a Speaker to PhotonVoiceView object or set up PunVoiceClient.SpeakerPrefab." = pSVar14;
  if (pIVar9 == (Il2CppObject *)0x0) {
label_058417d0:
    ThrowNullReferenceException();
  }
  uVar16 = *(undefined8 *)pIVar10->static_fields;
  pIVar10 = pIVar9->klass;
  uVar13 = (ulong)(pIVar10->_2).interface_offsets_count;
  if (uVar13 != 0) {
    pIVar5 = (pIVar10->_1).interfaceOffsets;
    lVar15 = 0;
    do {
      if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar15) == TypeInfo_Photon_Voice_ILogger
         ) {
        iVar12 = *(int *)((long)&pIVar5->offset + lVar15);
label_0584168f:
        pVVar11 = pIVar10->vtable + iVar12;
        goto label_0584169c;
      }
      lVar15 = lVar15 + 0x10;
    } while (uVar13 * 0x10 != lVar15);
  }
  slot = 0;
label_05841677:
  pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar9,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,slot)
  ;
label_0584169c:
  (*pVVar11->methodPtr)(pIVar9,pSVar14,uVar16,pVVar11->method);
  (__this->fields)._SpeakerInUse_k__BackingField = y_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._SpeakerInUse_k__BackingField);
  return;
}


// Photon.Voice.PUN.PhotonVoiceView$$.ctor
// il2cpp: void Photon_Voice_PUN_PhotonVoiceView___ctor (Photon_Voice_PUN_PhotonVoiceView_o* __this, const MethodInfo* method);
// 0x5841800

void Photon_Voice_PUN_PhotonVoiceView___ctor(Photon_Voice_PUN_PhotonVoiceView_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponent___ctor((Photon_Voice_Unity_VoiceComponent_o *)__this,(MethodInfo *)0x0);
  return;
}


