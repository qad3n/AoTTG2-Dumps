// Type: Photon.Voice.Unity.Speaker
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity/Speaker.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/Speaker.cs
// --------------------------------

// Photon.Voice.Unity.Speaker$$get_IsPlaying
// il2cpp: bool Photon_Voice_Unity_Speaker__get_IsPlaying (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x5831680
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58316cf: nop 

bool Photon_Voice_Unity_Speaker__get_IsPlaying(Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  bool bVar3;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  long lVar6;
  
  if (Il2CppMethodInitialized_07544f69 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IAudioOut_float);
    Il2CppMethodInitialized_07544f69 = '\x01';
  }
  obj = (Il2CppObject *)(__this->fields).audioOutput;
  if (obj == (Il2CppObject *)0x0) {
    return false;
  }
  pIVar1 = obj->klass;
  uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar5 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar6 = 0;
    do {
      if (*(Photon_Voice_IAudioOut_float__c **)((long)&pIVar2->interfaceType + lVar6) ==
          TypeInfo_Photon_Voice_IAudioOut_float) {
        pVVar4 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar6);
        goto label_05831701;
      }
      lVar6 = lVar6 + 0x10;
    } while (uVar5 * 0x10 != lVar6);
  }
  pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                     (obj,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioOut_float,0);
label_05831701:
  bVar3 = (*pVVar4->methodPtr)(obj,pVVar4->method);
  return bVar3;
}


// Photon.Voice.Unity.Speaker$$get_Lag
// il2cpp: int32_t Photon_Voice_Unity_Speaker__get_Lag (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x5831710
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583175f: nop 

int32_t Photon_Voice_Unity_Speaker__get_Lag(Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  int32_t iVar3;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  long lVar6;
  
  if (Il2CppMethodInitialized_07544f6a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IAudioOut_float);
    Il2CppMethodInitialized_07544f6a = '\x01';
  }
  obj = (Il2CppObject *)(__this->fields).audioOutput;
  if (obj == (Il2CppObject *)0x0) {
    return 0;
  }
  pIVar1 = obj->klass;
  uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar5 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar6 = 0;
    do {
      if (*(Photon_Voice_IAudioOut_float__c **)((long)&pIVar2->interfaceType + lVar6) ==
          TypeInfo_Photon_Voice_IAudioOut_float) {
        pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 6);
        goto label_05831799;
      }
      lVar6 = lVar6 + 0x10;
    } while (uVar5 * 0x10 != lVar6);
  }
  pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                     (obj,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioOut_float,6);
label_05831799:
  iVar3 = (*pVVar4->methodPtr)(obj,pVVar4->method);
  return iVar3;
}


// Photon.Voice.Unity.Speaker$$get_OnRemoteVoiceRemoveAction
// il2cpp: System_Action_Speaker__o* Photon_Voice_Unity_Speaker__get_OnRemoteVoiceRemoveAction (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x58317b0

System_Action_Speaker__o *
Photon_Voice_Unity_Speaker__get_OnRemoteVoiceRemoveAction
          (Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  return (__this->fields)._OnRemoteVoiceRemoveAction_k__BackingField;
}


// Photon.Voice.Unity.Speaker$$set_OnRemoteVoiceRemoveAction
// il2cpp: void Photon_Voice_Unity_Speaker__set_OnRemoteVoiceRemoveAction (Photon_Voice_Unity_Speaker_o* __this, System_Action_Speaker__o* value, const MethodInfo* method);
// 0x58317c0

void Photon_Voice_Unity_Speaker__set_OnRemoteVoiceRemoveAction
               (Photon_Voice_Unity_Speaker_o *__this,System_Action_Speaker__o *value,MethodInfo *method)

{
  (__this->fields)._OnRemoteVoiceRemoveAction_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._OnRemoteVoiceRemoveAction_k__BackingField);
  return;
}


// Photon.Voice.Unity.Speaker$$get_RemoteVoice
// il2cpp: Photon_Voice_Unity_RemoteVoiceLink_o* Photon_Voice_Unity_Speaker__get_RemoteVoice (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x58317d0

Photon_Voice_Unity_RemoteVoiceLink_o *
Photon_Voice_Unity_Speaker__get_RemoteVoice(Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  return (__this->fields)._RemoteVoice_k__BackingField;
}


// Photon.Voice.Unity.Speaker$$set_RemoteVoice
// il2cpp: void Photon_Voice_Unity_Speaker__set_RemoteVoice (Photon_Voice_Unity_Speaker_o* __this, Photon_Voice_Unity_RemoteVoiceLink_o* value, const MethodInfo* method);
// 0x58317e0

void Photon_Voice_Unity_Speaker__set_RemoteVoice
               (Photon_Voice_Unity_Speaker_o *__this,Photon_Voice_Unity_RemoteVoiceLink_o *value,
               MethodInfo *method)

{
  (__this->fields)._RemoteVoice_k__BackingField = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields)._RemoteVoice_k__BackingField);
  return;
}


// Photon.Voice.Unity.Speaker$$get_IsLinked
// il2cpp: bool Photon_Voice_Unity_Speaker__get_IsLinked (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x58317f0

bool Photon_Voice_Unity_Speaker__get_IsLinked(Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  return (__this->fields)._RemoteVoice_k__BackingField != (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0;
}


// Photon.Voice.Unity.Speaker$$get_PlayDelayConfig
// il2cpp: Photon_Voice_AudioOutDelayControl_PlayDelayConfig_o Photon_Voice_Unity_Speaker__get_PlayDelayConfig (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x5831800

Photon_Voice_AudioOutDelayControl_PlayDelayConfig_o
Photon_Voice_Unity_Speaker__get_PlayDelayConfig(Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  return (Photon_Voice_AudioOutDelayControl_PlayDelayConfig_o)(__this->fields).playDelayConfig.fields;
}


// Photon.Voice.Unity.Speaker$$set_PlayDelayConfig
// il2cpp: void Photon_Voice_Unity_Speaker__set_PlayDelayConfig (Photon_Voice_Unity_Speaker_o* __this, Photon_Voice_AudioOutDelayControl_PlayDelayConfig_o value, const MethodInfo* method);
// 0x5831810

void Photon_Voice_Unity_Speaker__set_PlayDelayConfig
               (Photon_Voice_Unity_Speaker_o *__this,Photon_Voice_AudioOutDelayControl_PlayDelayConfig_o value
               ,MethodInfo *method)

{
  if ((((__this->fields).playDelayConfig.fields.Low != value.fields.Low) ||
      ((__this->fields).playDelayConfig.fields.High != value.fields.High)) ||
     ((__this->fields).playDelayConfig.fields.Max != value.fields.Max)) {
    (__this->fields).playDelayConfig.fields.Low = value.fields.Low;
    (__this->fields).playDelayConfig.fields.High = value.fields.High;
    (__this->fields).playDelayConfig.fields.Max = value.fields.Max;
    (__this->fields).playDelayConfig.fields.SpeedUpPerc = value.fields.SpeedUpPerc;
    (__this->fields).restartPlaybackPending = 1;
  }
  return;
}


// Photon.Voice.Unity.Speaker$$get_PlayDelay
// il2cpp: int32_t Photon_Voice_Unity_Speaker__get_PlayDelay (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x5831850

int32_t Photon_Voice_Unity_Speaker__get_PlayDelay(Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  return (__this->fields).playDelayConfig.fields.Low;
}


// Photon.Voice.Unity.Speaker$$set_PlayDelay
// il2cpp: void Photon_Voice_Unity_Speaker__set_PlayDelay (Photon_Voice_Unity_Speaker_o* __this, int32_t value, const MethodInfo* method);
// 0x5831860

void Photon_Voice_Unity_Speaker__set_PlayDelay
               (Photon_Voice_Unity_Speaker_o *__this,int32_t value,MethodInfo *method)

{
  if ((((__this->fields).playDelayConfig.fields.Low != value) ||
      ((__this->fields).playDelayConfig.fields.High != value)) ||
     ((__this->fields).playDelayConfig.fields.Max != 1000)) {
    (__this->fields).playDelayConfig.fields.Low = value;
    (__this->fields).playDelayConfig.fields.High = value;
    (__this->fields).playDelayConfig.fields.Max = 1000;
    (__this->fields).restartPlaybackPending = 1;
  }
  return;
}


// Photon.Voice.Unity.Speaker$$Awake
// il2cpp: void Photon_Voice_Unity_Speaker__Awake (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x5831890

void Photon_Voice_Unity_Speaker__Awake(Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *__this_00;
  MethodInfo *in_RDX;
  MethodInfo *method_00;
  
  __this_00 = (__this->fields).impl;
  if (__this_00 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Voice_Unity_VoiceComponentImpl__Awake(__this_00,(UnityEngine_MonoBehaviour_o *)__this,in_RDX);
  Photon_Voice_Unity_Speaker__set_RestartOnDeviceChange
            (__this,(__this->fields).restartOnDeviceChange,method_00);
  return;
}


// Photon.Voice.Unity.Speaker$$AudioConfigurationChangeHandler
// il2cpp: void Photon_Voice_Unity_Speaker__AudioConfigurationChangeHandler (Photon_Voice_Unity_Speaker_o* __this, bool deviceWasChanged, const MethodInfo* method);
// 0x5831970
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5831a4f: nop 

void Photon_Voice_Unity_Speaker__AudioConfigurationChangeHandler
               (Photon_Voice_Unity_Speaker_o *__this,bool deviceWasChanged,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_String_o *pSVar5;
  MethodInfo *pMVar6;
  VirtualInvokeData *pVVar7;
  Il2CppClass *pIVar8;
  ulong uVar9;
  long lVar10;
  
  if (Il2CppMethodInitialized_07544f6b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Audio configuration changed. Restarting.");
    Il2CppMethodInitialized_07544f6b = '\x01';
  }
  pMVar6 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05831acb;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_058319e9;
label_05831a8b:
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_058319f6;
label_05831aa0:
    il2cpp_codegen_runtime_class_init(pIVar8);
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_05831a8b;
label_058319e9:
    if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_05831aa0;
label_058319f6:
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    pSVar5 = "Audio configuration changed. Restarting.";
  }
  else {
    pSVar5 = "Audio configuration changed. Restarting.";
  }
  "Audio configuration changed. Restarting." = pSVar5;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar3 = *(undefined8 *)pIVar8->static_fields;
    pIVar8 = (Il2CppClass *)obj->klass;
    uVar9 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar4 = (pIVar8->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar10) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar7 = pIVar8->vtable + (*(int *)((long)&pIVar4->offset + lVar10) + 2);
          goto label_05831ae7;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05831ae7:
    (*pVVar7->methodPtr)(obj,pSVar5,uVar3,pVVar7->method);
    (__this->fields).restartPlaybackPending = 1;
    return;
  }
label_05831acb:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Speaker$$Initialize
// il2cpp: void Photon_Voice_Unity_Speaker__Initialize (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x5831b10
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5831ba9: test r14, r14
// asm:   0x5831bac: jne 0x5831c04
// asm:   0x5831bae: jmp 0x5831dcb
// asm:   0x5831c3f: nop 

void Photon_Voice_Unity_Speaker__Initialize(Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar3;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_String_o *pSVar6;
  MethodInfo *pMVar7;
  VirtualInvokeData *pVVar8;
  Photon_Voice_IAudioOut_float__o *pPVar9;
  Il2CppClass *pIVar10;
  ulong uVar11;
  long lVar12;
  
  if (Il2CppMethodInitialized_07544f6c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Initializing.");
    il2cpp_codegen_initialize_runtime_metadata(&"Initialized.");
    Il2CppMethodInitialized_07544f6c = '\x01';
  }
  pMVar7 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05831dcb;
  pPVar3 = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar10 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_05831b8f;
label_05831bcc:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_05831b98;
label_05831bdd:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_05831bcc;
label_05831b8f:
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_05831bdd;
label_05831b98:
    pIVar10 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  pSVar6 = "Initializing.";
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    pSVar6 = "Initializing.";
  }
  "Initializing." = pSVar6;
  if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_05831dcb;
  uVar4 = *(undefined8 *)pIVar10->static_fields;
  pIVar10 = (Il2CppClass *)pPVar3->klass;
  uVar11 = (ulong)(pIVar10->_2).interface_offsets_count;
  if (uVar11 != 0) {
    pIVar5 = (pIVar10->_1).interfaceOffsets;
    lVar12 = 0;
    do {
      if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar12) ==
          (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
        pVVar8 = (VirtualInvokeData *)&pIVar10->vtable[*(int *)((long)&pIVar5->offset + lVar12) + 2].methodPtr
        ;
        goto label_05831c75;
      }
      lVar12 = lVar12 + 0x10;
    } while (uVar11 * 0x10 != lVar12);
  }
  pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05831c75:
  (*pVVar8->methodPtr)(pPVar3,pSVar6,uVar4,pVVar8->method);
  pPVar9 = (*(__this->klass->vtable)._5_CreateAudioOut.methodPtr)
                     (__this,(__this->klass->vtable)._5_CreateAudioOut.method);
  (__this->fields).audioOutput = pPVar9;
  Il2CppCodeGenWriteBarrier(&(__this->fields).audioOutput);
  pMVar7 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05831dcb;
  pPVar3 = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar10 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_05831ce1;
label_05831d8b:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_05831cee;
label_05831da0:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_05831d8b;
label_05831ce1:
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_05831da0;
label_05831cee:
    pIVar10 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    pSVar6 = "Initialized.";
  }
  else {
    pSVar6 = "Initialized.";
  }
  "Initialized." = pSVar6;
  if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar4 = *(undefined8 *)pIVar10->static_fields;
    pIVar10 = (Il2CppClass *)pPVar3->klass;
    uVar11 = (ulong)(pIVar10->_2).interface_offsets_count;
    if (uVar11 != 0) {
      pIVar5 = (pIVar10->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar12) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = (VirtualInvokeData *)
                   &pIVar10->vtable[*(int *)((long)&pIVar5->offset + lVar12) + 2].methodPtr;
          goto label_05831de7;
        }
        lVar12 = lVar12 + 0x10;
      } while (uVar11 * 0x10 != lVar12);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05831de7:
    (*pVVar8->methodPtr)(pPVar3,pSVar6,uVar4,pVVar8->method,pVVar8->methodPtr);
    return;
  }
label_05831dcb:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Speaker$$CreateAudioOut
// il2cpp: Photon_Voice_IAudioOut_float__o* Photon_Voice_Unity_Speaker__CreateAudioOut (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x5831e10

Photon_Voice_IAudioOut_float__o *
Photon_Voice_Unity_Speaker__CreateAudioOut(Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *logger;
  System_String_o *logPrefix;
  Photon_Voice_AudioOutDelayControl_PlayDelayConfig_Fields playDelayConfig;
  UnityEngine_AudioSource_o *audioSource;
  Photon_Voice_Unity_UnityAudioOut_o *__this_00;
  
  if (Il2CppMethodInitialized_07544f6d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_AudioSource);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_UnityAudioOut);
    Il2CppMethodInitialized_07544f6d = '\x01';
  }
  audioSource = UnityEngine_Component__GetComponent_object_
                          ((UnityEngine_Component_o *)__this,
                           (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_AudioSource);
  pPVar1 = (__this->fields).impl;
  if (pPVar1 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    ThrowNullReferenceException();
  }
  playDelayConfig = (__this->fields).playDelayConfig.fields;
  logger = (pPVar1->fields).logger;
  logPrefix = (System_String_o *)**(undefined8 **)(g_data_07556758 + 0xb8);
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_Unity_UnityAudioOut);
  Photon_Voice_Unity_UnityAudioOut___ctor
            (__this_00,audioSource,(Photon_Voice_AudioOutDelayControl_PlayDelayConfig_o)playDelayConfig,
             (Photon_Voice_ILogger_o *)logger,logPrefix,true,(MethodInfo *)0x0);
  return (Photon_Voice_IAudioOut_float__o *)__this_00;
}


// Photon.Voice.Unity.Speaker$$Link
// il2cpp: bool Photon_Voice_Unity_Speaker__Link (Photon_Voice_Unity_Speaker_o* __this, Photon_Voice_Unity_RemoteVoiceLink_o* stream, const MethodInfo* method);
// 0x5831ed0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583213e: nop 

bool Photon_Voice_Unity_Speaker__Link
               (Photon_Voice_Unity_Speaker_o *__this,Photon_Voice_Unity_RemoteVoiceLink_o *stream,
               MethodInfo *method)

{
  Photon_Voice_Unity_RemoteVoiceLink_o **targetAddress;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  Photon_Voice_Unity_RemoteVoiceLink_o *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Action_FrameOut_float___c *pSVar4;
  System_Object_array *pSVar5;
  Il2CppObject *pIVar6;
  VirtualInvokeData *pVVar7;
  System_Action_o *__this_00;
  System_Action_o *pSVar8;
  System_Delegate_o *pSVar9;
  System_Action_FrameOut_float___o *__this_01;
  System_Action_FrameOut_float___o *pSVar10;
  ulong uVar11;
  MethodInfo *method_00;
  System_Action_o *a;
  System_Action_FrameOut_float___o *a_00;
  System_String_o *pSVar12;
  long lVar13;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar14;
  bool bVar15;
  
  if (Il2CppMethodInitialized_07544f6e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_FrameOut_float);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_Unity_Speaker_OnAudioFrame);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_Unity_Speaker_OnRemoteVoiceRemove);
    il2cpp_codegen_initialize_runtime_metadata(&"Speaker already linked to {0}, cancelled linking to {1}");
    il2cpp_codegen_initialize_runtime_metadata(&"Received voice info channels is not expected (<= 0), cancelled linking to {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"Link {0}");
    Il2CppMethodInitialized_07544f6e = '\x01';
  }
  targetAddress = &(__this->fields)._RemoteVoice_k__BackingField;
  if ((__this->fields)._RemoteVoice_k__BackingField == (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0) {
    if (stream != (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0) {
      pPVar1 = (__this->fields).impl;
      if ((stream->fields).VoiceInfo.fields._Channels_k__BackingField < 1) {
        if (pPVar1 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
          pPVar14 = (pPVar1->fields).logger;
          pSVar5 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
          if (pSVar5 != (System_Object_array *)0x0) {
            pIVar6 = il2cpp_vm_Object_IsInst((Il2CppObject *)stream,(((pSVar5->obj).klass)->_1).element_class)
            ;
            if (pIVar6 == (Il2CppObject *)0x0) goto label_0583242b;
            if ((int)pSVar5->max_length == 0) goto label_05832426;
            pSVar5->m_Items[0] = (Il2CppObject *)stream;
            Il2CppCodeGenWriteBarrier(pSVar5->m_Items);
            pSVar12 = "Received voice info channels is not expected (<= 0), cancelled linking to {0}";
            if (pPVar14 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
              pIVar2 = (Il2CppClass *)pPVar14->klass;
              uVar11 = (ulong)(pIVar2->_2).interface_offsets_count;
              if (uVar11 != 0) {
                pIVar3 = (pIVar2->_1).interfaceOffsets;
                lVar13 = 0;
                do {
                  if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar13) ==
                      TypeInfo_Photon_Voice_ILogger) {
                    pVVar7 = pIVar2->vtable + *(int *)((long)&pIVar3->offset + lVar13);
                    goto label_05832415;
                  }
                  lVar13 = lVar13 + 0x10;
                } while (uVar11 * 0x10 != lVar13);
              }
              pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                                 ((Il2CppObject *)pPVar14,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_05832415:
              method_00 = pVVar7->method;
              goto label_05832182;
            }
          }
        }
      }
      else if (pPVar1 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
        pPVar14 = (pPVar1->fields).logger;
        pSVar5 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
        if (pSVar5 != (System_Object_array *)0x0) {
          pIVar6 = il2cpp_vm_Object_IsInst((Il2CppObject *)stream,(((pSVar5->obj).klass)->_1).element_class);
          if (pIVar6 == (Il2CppObject *)0x0) {
label_0583242b:
            pIVar6 = il2cpp_codegen_get_array_type_mismatch_exception();
            il2cpp_codegen_raise_exception(pIVar6,(MethodInfo *)0x0);
          }
          if ((int)pSVar5->max_length == 0) goto label_05832426;
          pSVar5->m_Items[0] = (Il2CppObject *)stream;
          Il2CppCodeGenWriteBarrier(pSVar5->m_Items);
          pSVar12 = "Link {0}";
          if (pPVar14 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
            pIVar2 = (Il2CppClass *)pPVar14->klass;
            uVar11 = (ulong)(pIVar2->_2).interface_offsets_count;
            if (uVar11 != 0) {
              pIVar3 = (pIVar2->_1).interfaceOffsets;
              lVar13 = 0;
              do {
                if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar13) ==
                    TypeInfo_Photon_Voice_ILogger) {
                  pVVar7 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar13) + 2);
                  goto label_05832279;
                }
                lVar13 = lVar13 + 0x10;
              } while (uVar11 * 0x10 != lVar13);
            }
            pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                               ((Il2CppObject *)pPVar14,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05832279:
            (*pVVar7->methodPtr)((Il2CppObject *)pPVar14,pSVar12,pSVar5,pVVar7->method);
            __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action);
            System_Action___ctor
                      (__this_00,(Il2CppObject *)__this,
                       (intptr_t)MethodInfo_Photon_Voice_Unity_Speaker_OnRemoteVoiceRemove,(MethodInfo *)0x0);
            if (Il2CppMethodInitialized_07544f65 == '\0') {
              il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
              Il2CppMethodInitialized_07544f65 = '\x01';
            }
            a = (stream->fields).RemoteVoiceRemoved;
            while( true ) {
              pSVar9 = System_Delegate__Combine
                                 ((System_Delegate_o *)a,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
              if ((pSVar9 != (System_Delegate_o *)0x0) &&
                 ((System_Action_c *)pSVar9->klass != TypeInfo_System_Action)) break;
              pSVar8 = il2cpp_codegen_interlocked_compare_exchange_ref
                                 (&(stream->fields).RemoteVoiceRemoved,pSVar9,a);
              bVar15 = pSVar8 == a;
              a = pSVar8;
              if (bVar15) {
                __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_FrameOut_float);
                System_Action_object____ctor
                          ((System_Action_object__o *)__this_01,(Il2CppObject *)__this,
                           (intptr_t)MethodInfo_Photon_Voice_Unity_Speaker_OnAudioFrame,
                           (MethodInfo_4A81BE0 *)0x0);
                if (Il2CppMethodInitialized_07544f63 == '\0') {
                  il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_FrameOut_float);
                  Il2CppMethodInitialized_07544f63 = '\x01';
                }
                a_00 = (stream->fields).FloatFrameDecoded;
                do {
                  pSVar9 = System_Delegate__Combine
                                     ((System_Delegate_o *)a_00,(System_Delegate_o *)__this_01,
                                      (MethodInfo *)0x0);
                  pSVar4 = TypeInfo_System_Action_FrameOut_float;
                  pIVar6 = (Il2CppObject *)0x0;
                  if (pSVar9 != (System_Delegate_o *)0x0) {
                    pIVar6 = il2cpp_vm_Object_IsInst
                                       ((Il2CppObject *)pSVar9,
                                        (Il2CppClass *)TypeInfo_System_Action_FrameOut_float);
                    if (pIVar6 == (Il2CppObject *)0x0) {
                      il2cpp_codegen_raise_invalid_cast_exception(pSVar9,pSVar4);
                    }
                  }
                  pSVar10 = il2cpp_codegen_interlocked_compare_exchange_ref
                                      (&(stream->fields).FloatFrameDecoded,pIVar6,a_00);
                  bVar15 = pSVar10 != a_00;
                  a_00 = pSVar10;
                } while (bVar15);
                (__this->fields)._RemoteVoice_k__BackingField = stream;
                Il2CppCodeGenWriteBarrier(targetAddress);
                Photon_Voice_Unity_Speaker__Initialize(__this,(MethodInfo *)stream);
                bVar15 = Photon_Voice_Unity_Speaker__StartPlayback(__this,(MethodInfo *)stream);
                return bVar15;
              }
            }
            il2cpp_codegen_raise_invalid_cast_exception(pSVar9);
          }
        }
      }
    }
  }
  else {
    pPVar1 = (__this->fields).impl;
    if (pPVar1 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
      pPVar14 = (pPVar1->fields).logger;
      pSVar5 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
      if (pSVar5 != (System_Object_array *)0x0) {
        obj = *targetAddress;
        if (obj != (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0) {
          pIVar6 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj,(((pSVar5->obj).klass)->_1).element_class);
          if (pIVar6 == (Il2CppObject *)0x0) goto label_0583242b;
        }
        if ((int)pSVar5->max_length != 0) {
          pSVar5->m_Items[0] = (Il2CppObject *)obj;
          Il2CppCodeGenWriteBarrier(pSVar5->m_Items);
          if (stream != (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0) {
            pIVar6 = il2cpp_vm_Object_IsInst((Il2CppObject *)stream,(((pSVar5->obj).klass)->_1).element_class)
            ;
            if (pIVar6 == (Il2CppObject *)0x0) goto label_0583242b;
          }
          if ((pSVar5->max_length & 0xfffffffe) != 0) {
            pSVar5->m_Items[1] = (Il2CppObject *)stream;
            Il2CppCodeGenWriteBarrier(pSVar5->m_Items + 1);
            pSVar12 = "Speaker already linked to {0}, cancelled linking to {1}";
            if (pPVar14 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
              pIVar2 = (Il2CppClass *)pPVar14->klass;
              uVar11 = (ulong)(pIVar2->_2).interface_offsets_count;
              if (uVar11 != 0) {
                pIVar3 = (pIVar2->_1).interfaceOffsets;
                lVar13 = 0;
                do {
                  if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar13) ==
                      TypeInfo_Photon_Voice_ILogger) {
                    pVVar7 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar13) + 1);
                    goto label_0583217b;
                  }
                  lVar13 = lVar13 + 0x10;
                } while (uVar11 * 0x10 != lVar13);
              }
              pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                                 ((Il2CppObject *)pPVar14,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_0583217b:
              method_00 = pVVar7->method;
label_05832182:
              (*pVVar7->methodPtr)((Il2CppObject *)pPVar14,pSVar12,pSVar5,method_00);
              return false;
            }
            goto label_05832421;
          }
        }
label_05832426:
        ThrowIndexOutOfRangeException();
      }
    }
  }
label_05832421:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Speaker$$OnRemoteVoiceRemove
// il2cpp: void Photon_Voice_Unity_Speaker__OnRemoteVoiceRemove (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x58329c0

void Photon_Voice_Unity_Speaker__OnRemoteVoiceRemove(Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Photon_Voice_Unity_RemoteVoiceLink_o *obj_00;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Action_Speaker__o *pSVar4;
  System_Object_array *args;
  Il2CppObject *pIVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  Photon_Voice_Unity_Speaker_o *method_00;
  long lVar8;
  
  if (Il2CppMethodInitialized_07544f6f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"OnRemoteVoiceRemove {0}");
    Il2CppMethodInitialized_07544f6f = '\x01';
  }
  pPVar1 = (__this->fields).impl;
  if (pPVar1 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    obj = (pPVar1->fields).logger;
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
    if (args != (System_Object_array *)0x0) {
      obj_00 = (__this->fields)._RemoteVoice_k__BackingField;
      if (obj_00 != (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0) {
        pIVar5 = il2cpp_vm_Object_IsInst((Il2CppObject *)obj_00,(((args->obj).klass)->_1).element_class);
        if (pIVar5 == (Il2CppObject *)0x0) {
          pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
        }
      }
      if ((int)args->max_length == 0) {
        ThrowIndexOutOfRangeException();
      }
      args->m_Items[0] = (Il2CppObject *)obj_00;
      Il2CppCodeGenWriteBarrier(args->m_Items);
      method_00 = (Photon_Voice_Unity_Speaker_o *)"OnRemoteVoiceRemove {0}";
      if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
        pIVar2 = (Il2CppClass *)obj->klass;
        uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
        if (uVar7 != 0) {
          pIVar3 = (pIVar2->_1).interfaceOffsets;
          lVar8 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar8) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar6 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 2);
              goto label_05832ae5;
            }
            lVar8 = lVar8 + 0x10;
          } while (uVar7 * 0x10 != lVar8);
        }
        pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05832ae5:
        (*pVVar6->methodPtr)((Il2CppObject *)obj,(System_String_o *)method_00,args,pVVar6->method);
        Photon_Voice_Unity_Speaker__StopPlayback(__this,(MethodInfo *)method_00);
        pSVar4 = (__this->fields)._OnRemoteVoiceRemoveAction_k__BackingField;
        if (pSVar4 != (System_Action_Speaker__o *)0x0) {
          method_00 = __this;
          (*(code *)(pSVar4->fields).invoke_impl)((pSVar4->fields).method_code,__this,(pSVar4->fields).method)
          ;
        }
        Photon_Voice_Unity_Speaker__Unlink(__this,(MethodInfo *)method_00);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Speaker$$OnAudioFrame
// il2cpp: void Photon_Voice_Unity_Speaker__OnAudioFrame (Photon_Voice_Unity_Speaker_o* __this, Photon_Voice_FrameOut_float__o* frame, const MethodInfo* method);
// 0x5832f60

void Photon_Voice_Unity_Speaker__OnAudioFrame
               (Photon_Voice_Unity_Speaker_o *__this,Photon_Voice_FrameOut_float__o *frame,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  System_Single_array *pSVar2;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  VirtualInvokeData *pVVar5;
  ulong uVar6;
  long lVar7;
  
  if (Il2CppMethodInitialized_07544f70 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_FrameOut_float_get_Buf);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_FrameOut_float_get_EndOfStream);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IAudioOut_float);
    Il2CppMethodInitialized_07544f70 = '\x01';
  }
  pIVar1 = (Il2CppObject *)(__this->fields).audioOutput;
  if (pIVar1 == (Il2CppObject *)0x0) {
    return;
  }
  if (frame != (Photon_Voice_FrameOut_float__o *)0x0) {
    pSVar2 = (frame->fields)._Buf_k__BackingField;
    pIVar3 = pIVar1->klass;
    uVar6 = (ulong)(pIVar3->_2).interface_offsets_count;
    if (uVar6 != 0) {
      pIVar4 = (pIVar3->_1).interfaceOffsets;
      lVar7 = 0;
      do {
        if (*(Photon_Voice_IAudioOut_float__c **)((long)&pIVar4->interfaceType + lVar7) ==
            TypeInfo_Photon_Voice_IAudioOut_float) {
          pVVar5 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar7) + 4);
          goto label_05833025;
        }
        lVar7 = lVar7 + 0x10;
      } while (uVar6 * 0x10 != lVar7);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       (pIVar1,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioOut_float,4);
label_05833025:
    (*pVVar5->methodPtr)(pIVar1,&pSVar2->obj,pVVar5->method);
    if ((frame->fields)._EndOfStream_k__BackingField == false) {
      return;
    }
    pIVar1 = (Il2CppObject *)(__this->fields).audioOutput;
    if (pIVar1 != (Il2CppObject *)0x0) {
      pIVar3 = pIVar1->klass;
      uVar6 = (ulong)(pIVar3->_2).interface_offsets_count;
      if (uVar6 != 0) {
        pIVar4 = (pIVar3->_1).interfaceOffsets;
        lVar7 = 0;
        do {
          if (*(Photon_Voice_IAudioOut_float__c **)((long)&pIVar4->interfaceType + lVar7) ==
              TypeInfo_Photon_Voice_IAudioOut_float) {
            pVVar5 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar7) + 2);
            goto label_058330af;
          }
          lVar7 = lVar7 + 0x10;
        } while (uVar6 * 0x10 != lVar7);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar1,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioOut_float,2);
label_058330af:
      (*pVVar5->methodPtr)(pIVar1,pVVar5->method);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Speaker$$StartPlayback
// il2cpp: bool Photon_Voice_Unity_Speaker__StartPlayback (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x5832440
// asm: 6 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58325c0: test rbx, rbx
// asm:   0x58325c9: jmp 0x58329a2
// asm:   0x5832629: test rbx, rbx
// asm:   0x583262c: jne 0x5832908
// asm:   0x5832632: jmp 0x58329a2
// asm:   0x58326f3: jmp 0x583295f

bool Photon_Voice_Unity_Speaker__StartPlayback(Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_RemoteVoiceLink_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  MethodInfo *pMVar6;
  int32_t iVar7;
  VirtualInvokeData *pVVar8;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  Il2CppObject *pIVar11;
  Il2CppClass *pIVar12;
  ulong uVar13;
  Il2CppRuntimeInterfaceOffsetPair *pIVar14;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar15;
  System_String_o *pSVar16;
  long lVar17;
  Photon_Voice_VoiceInfo_Fields local_98;
  undefined8 local_68;
  undefined8 uStack_60;
  Photon_Voice_VoiceInfo_Fields local_58;
  
  if (Il2CppMethodInitialized_07544f71 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IAudioOut_float);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioOutDelayControl_PlayDelayConfig);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_VoiceInfo);
    il2cpp_codegen_initialize_runtime_metadata(&"Speaker started playback: {0}, delay {1}");
    il2cpp_codegen_initialize_runtime_metadata(&"Cannot start playback because not initialized yet");
    il2cpp_codegen_initialize_runtime_metadata(&"Cannot start playback because speaker is not linked");
    Il2CppMethodInitialized_07544f71 = '\x01';
  }
  pMVar6 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields)._RemoteVoice_k__BackingField;
  if (pPVar2 == (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0) {
    pPVar3 = (__this->fields).impl;
    if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_058329a2;
    pPVar15 = (pPVar3->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar12 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_0583259e;
label_05832654:
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_058325ab;
label_05832669:
      il2cpp_codegen_runtime_class_init(pIVar12);
      pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    else {
      pIVar12 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_05832654;
label_0583259e:
      if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_05832669;
label_058325ab:
      pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    pSVar16 = "Cannot start playback because speaker is not linked";
    if ((bVar1 & 1) == 0) {
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      pSVar16 = "Cannot start playback because speaker is not linked";
    }
    "Cannot start playback because speaker is not linked" = pSVar16;
    if (pPVar15 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
label_058329a2:
      ThrowNullReferenceException();
    }
    pSVar9 = *(System_Object_array **)pIVar12->static_fields;
    pIVar12 = (Il2CppClass *)pPVar15->klass;
    uVar13 = (ulong)(pIVar12->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar14 = (pIVar12->_1).interfaceOffsets;
      lVar17 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar14->interfaceType + lVar17) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0583296e;
        lVar17 = lVar17 + 0x10;
      } while (uVar13 * 0x10 != lVar17);
    }
  }
  else {
    pIVar10 = (Il2CppObject *)(__this->fields).audioOutput;
    if (pIVar10 != (Il2CppObject *)0x0) {
      uVar4._0_4_ = (pPVar2->fields).VoiceInfo.fields._Codec_k__BackingField;
      uVar4._4_4_ = (pPVar2->fields).VoiceInfo.fields._SamplingRate_k__BackingField;
      uVar5._0_4_ = (pPVar2->fields).VoiceInfo.fields._Channels_k__BackingField;
      uVar5._4_4_ = (pPVar2->fields).VoiceInfo.fields._FrameDurationUs_k__BackingField;
      local_98._Bitrate_k__BackingField = (pPVar2->fields).VoiceInfo.fields._Bitrate_k__BackingField;
      local_98._Width_k__BackingField = (pPVar2->fields).VoiceInfo.fields._Width_k__BackingField;
      local_98._Height_k__BackingField = (pPVar2->fields).VoiceInfo.fields._Height_k__BackingField;
      local_98._FPS_k__BackingField = (pPVar2->fields).VoiceInfo.fields._FPS_k__BackingField;
      local_98._KeyFrameInt_k__BackingField = (pPVar2->fields).VoiceInfo.fields._KeyFrameInt_k__BackingField;
      local_98._36_4_ = *(undefined4 *)&(pPVar2->fields).VoiceInfo.fields.field_0x24;
      local_98._UserData_k__BackingField = (pPVar2->fields).VoiceInfo.fields._UserData_k__BackingField;
      local_98._0_8_ = uVar4;
      local_98._8_8_ = uVar5;
      iVar7 = Photon_Voice_VoiceInfo__get_FrameDurationSamples
                        ((Photon_Voice_VoiceInfo_o *)&local_98,(MethodInfo *)0x0);
      pIVar12 = pIVar10->klass;
      uVar13 = (ulong)(pIVar12->_2).interface_offsets_count;
      if (uVar13 != 0) {
        pIVar14 = (pIVar12->_1).interfaceOffsets;
        lVar17 = 0;
        do {
          if (*(Photon_Voice_IAudioOut_float__c **)((long)&pIVar14->interfaceType + lVar17) ==
              TypeInfo_Photon_Voice_IAudioOut_float) {
            pVVar8 = pIVar12->vtable + (*(int *)((long)&pIVar14->offset + lVar17) + 1);
            goto label_0583270e;
          }
          lVar17 = lVar17 + 0x10;
        } while (uVar13 * 0x10 != lVar17);
      }
      pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar10,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioOut_float,1);
label_0583270e:
      (*pVVar8->methodPtr)(pIVar10,uVar4._4_4_,(int32_t)uVar5,iVar7,pVVar8->method);
      pPVar3 = (__this->fields).impl;
      if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
        pPVar15 = (pPVar3->fields).logger;
        pSVar9 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
        local_58._KeyFrameInt_k__BackingField = local_98._KeyFrameInt_k__BackingField;
        local_58._36_4_ = local_98._36_4_;
        local_58._UserData_k__BackingField = local_98._UserData_k__BackingField;
        local_58._Bitrate_k__BackingField = local_98._Bitrate_k__BackingField;
        local_58._Width_k__BackingField = local_98._Width_k__BackingField;
        local_58._Height_k__BackingField = local_98._Height_k__BackingField;
        local_58._FPS_k__BackingField = local_98._FPS_k__BackingField;
        local_58._Codec_k__BackingField = local_98._Codec_k__BackingField;
        local_58._SamplingRate_k__BackingField = local_98._SamplingRate_k__BackingField;
        local_58._Channels_k__BackingField = local_98._Channels_k__BackingField;
        local_58._FrameDurationUs_k__BackingField = local_98._FrameDurationUs_k__BackingField;
        pIVar10 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_VoiceInfo,&local_58);
        if (pSVar9 != (System_Object_array *)0x0) {
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
             pIVar11 == (Il2CppObject *)0x0)) {
label_058329ac:
            pIVar10 = il2cpp_codegen_get_array_type_mismatch_exception();
            il2cpp_codegen_raise_exception(pIVar10,(MethodInfo *)0x0);
          }
          if ((int)pSVar9->max_length != 0) {
            pSVar9->m_Items[0] = pIVar10;
            Il2CppCodeGenWriteBarrier(pSVar9->m_Items);
            local_68._0_4_ = (__this->fields).playDelayConfig.fields.Low;
            local_68._4_4_ = (__this->fields).playDelayConfig.fields.High;
            uStack_60._0_4_ = (__this->fields).playDelayConfig.fields.Max;
            uStack_60._4_4_ = (__this->fields).playDelayConfig.fields.SpeedUpPerc;
            pIVar10 = il2cpp_vm_Object_Box
                                ((Il2CppClass *)TypeInfo_Photon_Voice_AudioOutDelayControl_PlayDelayConfig,
                                 &local_68);
            if ((pIVar10 != (Il2CppObject *)0x0) &&
               (pIVar11 = il2cpp_vm_Object_IsInst(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
               pIVar11 == (Il2CppObject *)0x0)) goto label_058329ac;
            if ((pSVar9->max_length & 0xfffffffe) != 0) {
              pSVar9->m_Items[1] = pIVar10;
              Il2CppCodeGenWriteBarrier(pSVar9->m_Items + 1);
              pSVar16 = "Speaker started playback: {0}, delay {1}";
              if (pPVar15 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                pIVar12 = (Il2CppClass *)pPVar15->klass;
                uVar13 = (ulong)(pIVar12->_2).interface_offsets_count;
                if (uVar13 != 0) {
                  pIVar14 = (pIVar12->_1).interfaceOffsets;
                  lVar17 = 0;
                  do {
                    if (*(Photon_Voice_ILogger_c **)((long)&pIVar14->interfaceType + lVar17) ==
                        TypeInfo_Photon_Voice_ILogger) {
                      pVVar8 = pIVar12->vtable + (*(int *)((long)&pIVar14->offset + lVar17) + 2);
                      goto label_05832895;
                    }
                    lVar17 = lVar17 + 0x10;
                  } while (uVar13 * 0x10 != lVar17);
                }
                pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                                   ((Il2CppObject *)pPVar15,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05832895:
                (*pVVar8->methodPtr)((Il2CppObject *)pPVar15,pSVar16,pSVar9,pVVar8->method);
                return true;
              }
              goto label_058329a2;
            }
          }
          ThrowIndexOutOfRangeException();
        }
      }
      goto label_058329a2;
    }
    pPVar3 = (__this->fields).impl;
    if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_058329a2;
    pPVar15 = (pPVar3->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar12 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_05832607;
label_058328c8:
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_05832614;
label_058328dd:
      il2cpp_codegen_runtime_class_init(pIVar12);
      pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    else {
      pIVar12 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_058328c8;
label_05832607:
      if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_058328dd;
label_05832614:
      pIVar12 = (pMVar6->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    pSVar16 = "Cannot start playback because not initialized yet";
    if ((bVar1 & 1) == 0) {
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      pSVar16 = "Cannot start playback because not initialized yet";
    }
    "Cannot start playback because not initialized yet" = pSVar16;
    if (pPVar15 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_058329a2;
    pSVar9 = *(System_Object_array **)pIVar12->static_fields;
    pIVar12 = (Il2CppClass *)pPVar15->klass;
    uVar13 = (ulong)(pIVar12->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar14 = (pIVar12->_1).interfaceOffsets;
      lVar17 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar14->interfaceType + lVar17) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0583296e;
        lVar17 = lVar17 + 0x10;
      } while (uVar13 * 0x10 != lVar17);
    }
  }
  pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)pPVar15,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_05832984:
  (*pVVar8->methodPtr)((Il2CppObject *)pPVar15,pSVar16,pSVar9,pVVar8->method);
  return false;
label_0583296e:
  pVVar8 = pIVar12->vtable + (*(int *)((long)&pIVar14->offset + lVar17) + 1);
  goto label_05832984;
}


// Photon.Voice.Unity.Speaker$$OnDestroy
// il2cpp: void Photon_Voice_Unity_Speaker__OnDestroy (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x58330d0

void Photon_Voice_Unity_Speaker__OnDestroy(Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  VirtualInvokeData *pVVar5;
  Il2CppClass *pIVar6;
  UnityEngine_AudioSettings_AudioConfigurationChangeHandler_o *__this_00;
  ulong uVar7;
  MethodInfo *pMVar8;
  long lVar9;
  
  if (Il2CppMethodInitialized_07544f72 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_UnityEngine_AudioSettings_AudioConfigurationChangeHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_Speaker_AudioConfigurationChangeHandler);
    il2cpp_codegen_initialize_runtime_metadata(&"OnDestroy");
    Il2CppMethodInitialized_07544f72 = '\x01';
  }
  pMVar8 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0583324b;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar6 = *(Il2CppClass **)((long)(pMVar8->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar6->_2).bitflags1 & 1) != 0) goto label_05833161;
label_0583320b:
    pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
    if ((pIVar6->_2).cctor_finished_or_no_cctor != 0) goto label_0583316e;
label_05833220:
    il2cpp_codegen_runtime_class_init(pIVar6);
    pIVar6 = (pMVar8->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar6->_2).bitflags1;
  }
  else {
    pIVar6 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar6->_2).bitflags1 & 1) == 0) goto label_0583320b;
label_05833161:
    if ((pIVar6->_2).cctor_finished_or_no_cctor == 0) goto label_05833220;
label_0583316e:
    pIVar6 = (pMVar8->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar6->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar6 = il2cpp_codegen_class_init_checked(pIVar6);
    pMVar8 = (MethodInfo *)"OnDestroy";
  }
  else {
    pMVar8 = (MethodInfo *)"OnDestroy";
  }
  "OnDestroy" = (System_String_o *)pMVar8;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar3 = *(undefined8 *)pIVar6->static_fields;
    pIVar6 = (Il2CppClass *)obj->klass;
    uVar7 = (ulong)(pIVar6->_2).interface_offsets_count;
    if (uVar7 != 0) {
      pIVar4 = (pIVar6->_1).interfaceOffsets;
      lVar9 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar9) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar5 = pIVar6->vtable + (*(int *)((long)&pIVar4->offset + lVar9) + 2);
          goto label_05833267;
        }
        lVar9 = lVar9 + 0x10;
      } while (uVar7 * 0x10 != lVar9);
    }
    pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05833267:
    (*pVVar5->methodPtr)(obj,pMVar8,uVar3);
    Photon_Voice_Unity_Speaker__StopPlayback(__this,pMVar8);
    Photon_Voice_Unity_Speaker__Unlink(__this,pMVar8);
    __this_00 = il2cpp_codegen_object_new
                          ((Il2CppClass *)TypeInfo_UnityEngine_AudioSettings_AudioConfigurationChangeHandler);
    UnityEngine_AudioSettings_AudioConfigurationChangeHandler___ctor
              (__this_00,(Il2CppObject *)__this,
               (intptr_t)MethodInfo_Photon_Voice_Unity_Speaker_AudioConfigurationChangeHandler,
               (MethodInfo *)0x0);
    UnityEngine_AudioSettings__remove_OnAudioConfigurationChanged(__this_00,(MethodInfo *)0x0);
    return;
  }
label_0583324b:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Speaker$$StopPlayback
// il2cpp: void Photon_Voice_Unity_Speaker__StopPlayback (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x5832b40
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5832d09: nop dword ptr [rax]

void Photon_Voice_Unity_Speaker__StopPlayback(Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Il2CppObject *obj_00;
  System_String_o *pSVar5;
  MethodInfo *pMVar6;
  VirtualInvokeData *pVVar7;
  Il2CppClass *pIVar8;
  ulong uVar9;
  long lVar10;
  Photon_Voice_IAudioOut_float__o **targetAddress;
  
  if (Il2CppMethodInitialized_07544f73 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IAudioOut_float);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"StopPlayback");
    Il2CppMethodInitialized_07544f73 = '\x01';
  }
  pMVar6 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05832cab;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_05832bc5;
label_05832c6b:
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_05832bd2;
label_05832c80:
    il2cpp_codegen_runtime_class_init(pIVar8);
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_05832c6b;
label_05832bc5:
    if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_05832c80;
label_05832bd2:
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    pSVar5 = "StopPlayback";
  }
  else {
    pSVar5 = "StopPlayback";
  }
  "StopPlayback" = pSVar5;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar3 = *(undefined8 *)pIVar8->static_fields;
    pIVar8 = (Il2CppClass *)obj->klass;
    uVar9 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar4 = (pIVar8->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar10) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar7 = pIVar8->vtable + (*(int *)((long)&pIVar4->offset + lVar10) + 2);
          goto label_05832cc7;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05832cc7:
    (*pVVar7->methodPtr)(obj,pSVar5,uVar3,pVVar7->method);
    obj_00 = (Il2CppObject *)(__this->fields).audioOutput;
    if (obj_00 == (Il2CppObject *)0x0) {
      return;
    }
    targetAddress = &(__this->fields).audioOutput;
    pIVar8 = obj_00->klass;
    uVar9 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar4 = (pIVar8->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(Photon_Voice_IAudioOut_float__c **)((long)&pIVar4->interfaceType + lVar10) ==
            TypeInfo_Photon_Voice_IAudioOut_float) {
          pVVar7 = pIVar8->vtable + (*(int *)((long)&pIVar4->offset + lVar10) + 3);
          goto label_05832d4f;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       (obj_00,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioOut_float,3);
label_05832d4f:
    (*pVVar7->methodPtr)(obj_00,pVVar7->method);
    *targetAddress = (Photon_Voice_IAudioOut_float__o *)0x0;
    Il2CppCodeGenWriteBarrier(targetAddress);
    return;
  }
label_05832cab:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Speaker$$Unlink
// il2cpp: void Photon_Voice_Unity_Speaker__Unlink (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x5832d80

void Photon_Voice_Unity_Speaker__Unlink(Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_RemoteVoiceLink_o **targetAddress;
  Photon_Voice_Unity_RemoteVoiceLink_o *pPVar1;
  System_Action_FrameOut_float___c *pSVar2;
  System_Action_FrameOut_float___o *__this_00;
  System_Action_FrameOut_float___o *pSVar3;
  System_Delegate_o *pSVar4;
  Il2CppObject *value;
  System_Action_o *__this_01;
  System_Action_o *pSVar5;
  System_Action_FrameOut_float___o *source;
  System_Action_o *source_00;
  bool bVar6;
  
  if (Il2CppMethodInitialized_07544f74 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_FrameOut_float);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_Unity_Speaker_OnAudioFrame);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_Unity_Speaker_OnRemoteVoiceRemove);
    Il2CppMethodInitialized_07544f74 = '\x01';
  }
  pPVar1 = (__this->fields)._RemoteVoice_k__BackingField;
  if (pPVar1 == (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0) {
    return;
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_FrameOut_float);
  System_Action_object____ctor
            ((System_Action_object__o *)__this_00,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_Photon_Voice_Unity_Speaker_OnAudioFrame,(MethodInfo_4A81BE0 *)0x0);
  if (Il2CppMethodInitialized_07544f64 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_FrameOut_float);
    Il2CppMethodInitialized_07544f64 = '\x01';
  }
  targetAddress = &(__this->fields)._RemoteVoice_k__BackingField;
  source = (pPVar1->fields).FloatFrameDecoded;
  do {
    pSVar4 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
    pSVar2 = TypeInfo_System_Action_FrameOut_float;
    value = (Il2CppObject *)0x0;
    if (pSVar4 != (System_Delegate_o *)0x0) {
      value = il2cpp_vm_Object_IsInst
                        ((Il2CppObject *)pSVar4,(Il2CppClass *)TypeInfo_System_Action_FrameOut_float);
      if (value == (Il2CppObject *)0x0) {
        il2cpp_codegen_raise_invalid_cast_exception(pSVar4,pSVar2);
      }
    }
    pSVar3 = il2cpp_codegen_interlocked_compare_exchange_ref(&(pPVar1->fields).FloatFrameDecoded,value,source)
    ;
    bVar6 = pSVar3 != source;
    source = pSVar3;
  } while (bVar6);
  pPVar1 = (__this->fields)._RemoteVoice_k__BackingField;
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action);
  System_Action___ctor
            (__this_01,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_Photon_Voice_Unity_Speaker_OnRemoteVoiceRemove,(MethodInfo *)0x0);
  if (pPVar1 == (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0) {
    ThrowNullReferenceException();
  }
  if (Il2CppMethodInitialized_07544f66 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action);
    Il2CppMethodInitialized_07544f66 = '\x01';
  }
  source_00 = (pPVar1->fields).RemoteVoiceRemoved;
  while( true ) {
    pSVar4 = System_Delegate__Remove
                       ((System_Delegate_o *)source_00,(System_Delegate_o *)__this_01,(MethodInfo *)0x0);
    if ((pSVar4 != (System_Delegate_o *)0x0) && ((System_Action_c *)pSVar4->klass != TypeInfo_System_Action))
    break;
    pSVar5 = il2cpp_codegen_interlocked_compare_exchange_ref
                       (&(pPVar1->fields).RemoteVoiceRemoved,pSVar4,source_00);
    bVar6 = pSVar5 == source_00;
    source_00 = pSVar5;
    if (bVar6) {
      *targetAddress = (Photon_Voice_Unity_RemoteVoiceLink_o *)0x0;
      Il2CppCodeGenWriteBarrier(targetAddress);
      return;
    }
  }
  il2cpp_codegen_raise_invalid_cast_exception(pSVar4);
}


// Photon.Voice.Unity.Speaker$$Update
// il2cpp: void Photon_Voice_Unity_Speaker__Update (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x58332d0
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x583338c: test r14, r14
// asm:   0x583338f: je 0x583344b
// asm:   0x58333cf: nop 
// asm:   0x58334bd: nop dword ptr [rax]

void Photon_Voice_Unity_Speaker__Update(Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Il2CppObject *obj_00;
  int32_t iVar5;
  VirtualInvokeData *pVVar6;
  Il2CppClass *pIVar7;
  ulong uVar8;
  MethodInfo *pMVar9;
  long lVar10;
  
  if (Il2CppMethodInitialized_07544f75 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IAudioOut_float);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Restarting playback");
    Il2CppMethodInitialized_07544f75 = '\x01';
  }
  iVar5 = System_Threading_Interlocked__Exchange(&(__this->fields).restartPlaybackPending,0,(MethodInfo *)0x0)
  ;
  pMVar9 = MethodInfo_System_Array_Empty_object;
  if (iVar5 == 0) goto label_0583348e;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0583344b;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar7 = *(Il2CppClass **)((long)(pMVar9->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar7->_2).bitflags1 & 1) != 0) goto label_0583336a;
label_0583340b:
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    if ((pIVar7->_2).cctor_finished_or_no_cctor != 0) goto label_05833377;
label_05833420:
    il2cpp_codegen_runtime_class_init(pIVar7);
    pIVar7 = (pMVar9->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar7->_2).bitflags1;
  }
  else {
    pIVar7 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar7->_2).bitflags1 & 1) == 0) goto label_0583340b;
label_0583336a:
    if ((pIVar7->_2).cctor_finished_or_no_cctor == 0) goto label_05833420;
label_05833377:
    pIVar7 = (pMVar9->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar7->_2).bitflags1;
  }
  pMVar9 = (MethodInfo *)"Restarting playback";
  if ((bVar1 & 1) == 0) {
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    pMVar9 = (MethodInfo *)"Restarting playback";
  }
  "Restarting playback" = (System_String_o *)pMVar9;
  if (obj == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
label_0583344b:
    ThrowNullReferenceException();
  }
  uVar3 = *(undefined8 *)pIVar7->static_fields;
  pIVar7 = (Il2CppClass *)obj->klass;
  uVar8 = (ulong)(pIVar7->_2).interface_offsets_count;
  if (uVar8 != 0) {
    pIVar4 = (pIVar7->_1).interfaceOffsets;
    lVar10 = 0;
    do {
      if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar10) ==
          (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
        pVVar6 = pIVar7->vtable + (*(int *)((long)&pIVar4->offset + lVar10) + 2);
        goto label_05833467;
      }
      lVar10 = lVar10 + 0x10;
    } while (uVar8 * 0x10 != lVar10);
  }
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05833467:
  (*pVVar6->methodPtr)(obj,pMVar9,uVar3,pVVar6->method);
  Photon_Voice_Unity_Speaker__StopPlayback(__this,pMVar9);
  Photon_Voice_Unity_Speaker__Initialize(__this,pMVar9);
  Photon_Voice_Unity_Speaker__StartPlayback(__this,pMVar9);
label_0583348e:
  obj_00 = (Il2CppObject *)(__this->fields).audioOutput;
  if (obj_00 == (Il2CppObject *)0x0) {
    return;
  }
  pIVar7 = obj_00->klass;
  uVar8 = (ulong)(pIVar7->_2).interface_offsets_count;
  if (uVar8 != 0) {
    pIVar4 = (pIVar7->_1).interfaceOffsets;
    lVar10 = 0;
    do {
      if (*(Photon_Voice_IAudioOut_float__c **)((long)&pIVar4->interfaceType + lVar10) ==
          TypeInfo_Photon_Voice_IAudioOut_float) {
        pVVar6 = pIVar7->vtable + (*(int *)((long)&pIVar4->offset + lVar10) + 5);
        goto label_058334ff;
      }
      lVar10 = lVar10 + 0x10;
    } while (uVar8 * 0x10 != lVar10);
  }
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                     (obj_00,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioOut_float,5);
label_058334ff:
  (*pVVar6->methodPtr)(obj_00,pVVar6->method);
  return;
}


// Photon.Voice.Unity.Speaker$$RestartPlayback
// il2cpp: void Photon_Voice_Unity_Speaker__RestartPlayback (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x5831840

void Photon_Voice_Unity_Speaker__RestartPlayback(Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  (__this->fields).restartPlaybackPending = 1;
  return;
}


// Photon.Voice.Unity.Speaker$$get_RestartOnDeviceChange
// il2cpp: bool Photon_Voice_Unity_Speaker__get_RestartOnDeviceChange (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x5833520

bool Photon_Voice_Unity_Speaker__get_RestartOnDeviceChange
               (Photon_Voice_Unity_Speaker_o *__this,MethodInfo *method)

{
  return (__this->fields).restartOnDeviceChange;
}


// Photon.Voice.Unity.Speaker$$set_RestartOnDeviceChange
// il2cpp: void Photon_Voice_Unity_Speaker__set_RestartOnDeviceChange (Photon_Voice_Unity_Speaker_o* __this, bool value, const MethodInfo* method);
// 0x58318c0

void Photon_Voice_Unity_Speaker__set_RestartOnDeviceChange
               (Photon_Voice_Unity_Speaker_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_AudioSettings_AudioConfigurationChangeHandler_o *pUVar1;
  
  if (Il2CppMethodInitialized_07544f76 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_UnityEngine_AudioSettings_AudioConfigurationChangeHandler);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_Speaker_AudioConfigurationChangeHandler);
    Il2CppMethodInitialized_07544f76 = '\x01';
  }
  (__this->fields).restartOnDeviceChange = value;
  pUVar1 = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_UnityEngine_AudioSettings_AudioConfigurationChangeHandler);
  UnityEngine_AudioSettings_AudioConfigurationChangeHandler___ctor
            (pUVar1,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_Photon_Voice_Unity_Speaker_AudioConfigurationChangeHandler,(MethodInfo *)0x0
            );
  UnityEngine_AudioSettings__remove_OnAudioConfigurationChanged(pUVar1,(MethodInfo *)0x0);
  if ((__this->fields).restartOnDeviceChange == false) {
    return;
  }
  pUVar1 = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_UnityEngine_AudioSettings_AudioConfigurationChangeHandler);
  UnityEngine_AudioSettings_AudioConfigurationChangeHandler___ctor
            (pUVar1,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_Photon_Voice_Unity_Speaker_AudioConfigurationChangeHandler,(MethodInfo *)0x0
            );
  UnityEngine_AudioSettings__add_OnAudioConfigurationChanged(pUVar1,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.Speaker$$.ctor
// il2cpp: void Photon_Voice_Unity_Speaker___ctor (Photon_Voice_Unity_Speaker_o* __this, const MethodInfo* method);
// 0x5833530

void Photon_Voice_Unity_Speaker___ctor(Photon_Voice_Unity_SpeakerAudioFilterRead_o *__this,MethodInfo *method)

{
  Photon_Voice_AudioOutDelayControl_PlayDelayConfig_StaticFields *pPVar1;
  int32_t iVar2;
  int32_t iVar3;
  int32_t iVar4;
  Photon_Voice_Unity_VoiceComponentImpl_o *__this_00;
  
  if (Il2CppMethodInitialized_07544f77 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioOutDelayControl_PlayDelayConfig);
    Il2CppMethodInitialized_07544f77 = '\x01';
  }
  if ((TypeInfo_Photon_Voice_AudioOutDelayControl_PlayDelayConfig->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init
              ((Il2CppClass *)TypeInfo_Photon_Voice_AudioOutDelayControl_PlayDelayConfig);
  }
  pPVar1 = TypeInfo_Photon_Voice_AudioOutDelayControl_PlayDelayConfig->static_fields;
  iVar2 = (pPVar1->Default).fields.High;
  iVar3 = (pPVar1->Default).fields.Max;
  iVar4 = (pPVar1->Default).fields.SpeedUpPerc;
  (__this->fields).playDelayConfig.fields.Low = (pPVar1->Default).fields.Low;
  (__this->fields).playDelayConfig.fields.High = iVar2;
  (__this->fields).playDelayConfig.fields.Max = iVar3;
  (__this->fields).playDelayConfig.fields.SpeedUpPerc = iVar4;
  (__this->fields).restartOnDeviceChange = true;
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


