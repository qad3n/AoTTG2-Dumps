// Type: Photon.Voice.Unity.Recorder
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity/Recorder.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/Recorder.cs
// --------------------------------

// Photon.Voice.Unity.Recorder.<>c$$.cctor
// il2cpp: void Photon_Voice_Unity_Recorder___c___cctor (const MethodInfo* method);
// 0x5830650

void Photon_Voice_Unity_Recorder___c___cctor(MethodInfo *method)

{
  Il2CppObject *__this;
  
  if (Il2CppMethodInitialized_07544f5f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_Recorder_c);
    Il2CppMethodInitialized_07544f5f = '\x01';
  }
  __this = (Il2CppObject *)il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_Unity_Recorder_c);
  System_Object___ctor(__this,(MethodInfo *)0x0);
  TypeInfo_Photon_Voice_Unity_Recorder_c->static_fields->__9 = (Photon_Voice_Unity_Recorder___c_o *)__this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Voice_Unity_Recorder_c->static_fields->__9);
  return;
}


// Photon.Voice.Unity.Recorder.<>c$$.ctor
// il2cpp: void Photon_Voice_Unity_Recorder___c___ctor (Photon_Voice_Unity_Recorder___c_o* __this, const MethodInfo* method);
// 0x58306c0

void Photon_Voice_Unity_Recorder___c___ctor(Photon_Voice_Unity_Recorder___c_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.Recorder.<>c$$<CreateLocalVoiceAudioAndSource>b__134_0
// il2cpp: Photon_Voice_IAudioDesc_o* Photon_Voice_Unity_Recorder___c___CreateLocalVoiceAudioAndSource_b__134_0 (Photon_Voice_Unity_Recorder___c_o* __this, const MethodInfo* method);
// 0x58306d0

Photon_Voice_IAudioDesc_o *
Photon_Voice_Unity_Recorder___c___CreateLocalVoiceAudioAndSource_b__134_0
          (Photon_Voice_Unity_Recorder___c_o *__this,MethodInfo *method)

{
  Photon_Voice_AudioUtil_ToneAudioPusher_float__o *__this_00;
  
  if (Il2CppMethodInitialized_07544f60 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_AudioUtil_ToneAudioPusher_float_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_ToneAudioPusher_float);
    Il2CppMethodInitialized_07544f60 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_ToneAudioPusher_float);
  Photon_Voice_AudioUtil_ToneAudioPusher_float____ctor
            (__this_00,0x1b8,100,48000,1,
             (MethodInfo_42667C0 *)MethodInfo_Photon_Voice_AudioUtil_ToneAudioPusher_float_ctor);
  return (Photon_Voice_IAudioDesc_o *)__this_00;
}


// Photon.Voice.Unity.Recorder.<>c__DisplayClass127_0$$.ctor
// il2cpp: void Photon_Voice_Unity_Recorder___c__DisplayClass127_0___ctor (Photon_Voice_Unity_Recorder___c__DisplayClass127_0_o* __this, const MethodInfo* method);
// 0x582b8f0

void Photon_Voice_Unity_Recorder___c__DisplayClass127_0___ctor
               (Photon_Voice_Unity_Recorder___c__DisplayClass127_0_o *__this,MethodInfo *method)

{
  System_Object___ctor((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.Recorder.<>c__DisplayClass127_0$$<VoiceDetectorCalibrate>b__0
// il2cpp: void Photon_Voice_Unity_Recorder___c__DisplayClass127_0___VoiceDetectorCalibrate_b__0 (Photon_Voice_Unity_Recorder___c__DisplayClass127_0_o* __this, float newThreshold, const MethodInfo* method);
// 0x5830740

void Photon_Voice_Unity_Recorder___c__DisplayClass127_0___VoiceDetectorCalibrate_b__0
               (Photon_Voice_Unity_Recorder___c__DisplayClass127_0_o *__this,float newThreshold,
               MethodInfo *method)

{
  Photon_Voice_Unity_Recorder_o *pPVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Action_float__o *pSVar4;
  Il2CppObject *obj;
  VirtualInvokeData *pVVar5;
  ulong uVar6;
  long lVar7;
  float fVar8;
  
  if (Il2CppMethodInitialized_07544f61 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector);
    Il2CppMethodInitialized_07544f61 = '\x01';
  }
  pPVar1 = (__this->fields).__4__this;
  if (pPVar1 != (Photon_Voice_Unity_Recorder_o *)0x0) {
    obj = (Il2CppObject *)Photon_Voice_Unity_Recorder__get_VoiceDetector(pPVar1,method);
    if (obj != (Il2CppObject *)0x0) {
      pIVar2 = obj->klass;
      uVar6 = (ulong)(pIVar2->_2).interface_offsets_count;
      if (uVar6 != 0) {
        pIVar3 = (pIVar2->_1).interfaceOffsets;
        lVar7 = 0;
        do {
          if (*(Photon_Voice_AudioUtil_IVoiceDetector_c **)((long)&pIVar3->interfaceType + lVar7) ==
              TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector) {
            pVVar5 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar7) + 2);
            goto label_058307e5;
          }
          lVar7 = lVar7 + 0x10;
        } while (uVar6 * 0x10 != lVar7);
      }
      pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector,2);
label_058307e5:
      fVar8 = (*pVVar5->methodPtr)(obj,pVVar5->method);
      (pPVar1->fields).voiceDetectionThreshold = fVar8;
      pSVar4 = (__this->fields).detectionEndedCallback;
      if (pSVar4 == (System_Action_float__o *)0x0) {
        return;
      }
      pPVar1 = (__this->fields).__4__this;
      if (pPVar1 != (Photon_Voice_Unity_Recorder_o *)0x0) {
        (*(code *)(pSVar4->fields).invoke_impl)
                  ((pPVar1->fields).voiceDetectionThreshold,(pSVar4->fields).method_code,
                   (pSVar4->fields).method);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$MicrophoneDeviceChangeDetected
// il2cpp: void Photon_Voice_Unity_Recorder__MicrophoneDeviceChangeDetected (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x58289b0

void Photon_Voice_Unity_Recorder__MicrophoneDeviceChangeDetected
               (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  (__this->fields).microphoneDeviceChangePending = 1;
  return;
}


// Photon.Voice.Unity.Recorder$$get_TransmitEnabled
// il2cpp: bool Photon_Voice_Unity_Recorder__get_TransmitEnabled (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x5828c20

bool Photon_Voice_Unity_Recorder__get_TransmitEnabled
               (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).transmitEnabled;
}


// Photon.Voice.Unity.Recorder$$set_TransmitEnabled
// il2cpp: void Photon_Voice_Unity_Recorder__set_TransmitEnabled (Photon_Voice_Unity_Recorder_o* __this, bool value, const MethodInfo* method);
// 0x5828c30

void Photon_Voice_Unity_Recorder__set_TransmitEnabled
               (Photon_Voice_Unity_Recorder_o *__this,bool value,MethodInfo *method)

{
  Photon_Voice_LocalVoiceAudioDummy_o *pPVar1;
  Photon_Voice_LocalVoiceAudioDummy_o *pPVar2;
  Photon_Voice_LocalVoice_o *__this_00;
  
  if (Il2CppMethodInitialized_07544f3b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioDummy);
    Il2CppMethodInitialized_07544f3b = '\x01';
  }
  if ((__this->fields).transmitEnabled != value) {
    (__this->fields).transmitEnabled = value;
    pPVar1 = (Photon_Voice_LocalVoiceAudioDummy_o *)(__this->fields).voice;
    if ((TypeInfo_Photon_Voice_LocalVoiceAudioDummy->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioDummy);
      pPVar2 = TypeInfo_Photon_Voice_LocalVoiceAudioDummy->static_fields->Dummy;
    }
    else {
      pPVar2 = TypeInfo_Photon_Voice_LocalVoiceAudioDummy->static_fields->Dummy;
    }
    if (pPVar1 != pPVar2) {
      __this_00 = (__this->fields).voice;
      if (__this_00 == (Photon_Voice_LocalVoice_o *)0x0) {
        ThrowNullReferenceException();
      }
      Photon_Voice_LocalVoice__set_TransmitEnabled(__this_00,value,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// Photon.Voice.Unity.Recorder$$get_Encrypt
// il2cpp: bool Photon_Voice_Unity_Recorder__get_Encrypt (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x5828cd0

bool Photon_Voice_Unity_Recorder__get_Encrypt(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  Photon_Voice_LocalVoice_o *pPVar1;
  
  pPVar1 = (__this->fields).voice;
  if (pPVar1 == (Photon_Voice_LocalVoice_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar1->fields)._Encrypt_k__BackingField;
}


// Photon.Voice.Unity.Recorder$$set_Encrypt
// il2cpp: void Photon_Voice_Unity_Recorder__set_Encrypt (Photon_Voice_Unity_Recorder_o* __this, bool value, const MethodInfo* method);
// 0x5828cf0

void Photon_Voice_Unity_Recorder__set_Encrypt
               (Photon_Voice_Unity_Recorder_o *__this,bool value,MethodInfo *method)

{
  Photon_Voice_LocalVoice_o *pPVar1;
  
  pPVar1 = (__this->fields).voice;
  if (pPVar1 == (Photon_Voice_LocalVoice_o *)0x0) {
    ThrowNullReferenceException();
  }
  (pPVar1->fields)._Encrypt_k__BackingField = value;
  (__this->fields).encrypt = value;
  return;
}


// Photon.Voice.Unity.Recorder$$get_DebugEchoMode
// il2cpp: bool Photon_Voice_Unity_Recorder__get_DebugEchoMode (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x5828d10

bool Photon_Voice_Unity_Recorder__get_DebugEchoMode(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  Photon_Voice_LocalVoice_o *pPVar1;
  
  pPVar1 = (__this->fields).voice;
  if (pPVar1 == (Photon_Voice_LocalVoice_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar1->fields).debugEchoMode;
}


// Photon.Voice.Unity.Recorder$$set_DebugEchoMode
// il2cpp: void Photon_Voice_Unity_Recorder__set_DebugEchoMode (Photon_Voice_Unity_Recorder_o* __this, bool value, const MethodInfo* method);
// 0x5828d30

void Photon_Voice_Unity_Recorder__set_DebugEchoMode
               (Photon_Voice_Unity_Recorder_o *__this,bool value,MethodInfo *method)

{
  Photon_Voice_LocalVoice_o *__this_00;
  
  __this_00 = (__this->fields).voice;
  if (__this_00 == (Photon_Voice_LocalVoice_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Voice_LocalVoice__set_DebugEchoMode(__this_00,value,(MethodInfo *)0x0);
  (__this->fields).debugEchoMode = value;
  return;
}


// Photon.Voice.Unity.Recorder$$get_ReliableMode
// il2cpp: bool Photon_Voice_Unity_Recorder__get_ReliableMode (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x5828d60

bool Photon_Voice_Unity_Recorder__get_ReliableMode(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  Photon_Voice_LocalVoice_o *pPVar1;
  
  pPVar1 = (__this->fields).voice;
  if (pPVar1 == (Photon_Voice_LocalVoice_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar1->fields)._Reliable_k__BackingField;
}


// Photon.Voice.Unity.Recorder$$set_ReliableMode
// il2cpp: void Photon_Voice_Unity_Recorder__set_ReliableMode (Photon_Voice_Unity_Recorder_o* __this, bool value, const MethodInfo* method);
// 0x5828d80

void Photon_Voice_Unity_Recorder__set_ReliableMode
               (Photon_Voice_Unity_Recorder_o *__this,bool value,MethodInfo *method)

{
  Photon_Voice_LocalVoice_o *pPVar1;
  
  pPVar1 = (__this->fields).voice;
  if (pPVar1 == (Photon_Voice_LocalVoice_o *)0x0) {
    ThrowNullReferenceException();
  }
  (pPVar1->fields)._Reliable_k__BackingField = value;
  (__this->fields).reliableMode = value;
  return;
}


// Photon.Voice.Unity.Recorder$$get_VoiceDetection
// il2cpp: bool Photon_Voice_Unity_Recorder__get_VoiceDetection (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x5828da0

bool Photon_Voice_Unity_Recorder__get_VoiceDetection(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).voiceDetection;
}


// Photon.Voice.Unity.Recorder$$set_VoiceDetection
// il2cpp: void Photon_Voice_Unity_Recorder__set_VoiceDetection (Photon_Voice_Unity_Recorder_o* __this, bool value, const MethodInfo* method);
// 0x5828db0

void Photon_Voice_Unity_Recorder__set_VoiceDetection
               (Photon_Voice_Unity_Recorder_o *__this,bool value,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Photon_Voice_AudioUtil_IVoiceDetector_o *pPVar3;
  Il2CppObject *obj;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  undefined7 in_register_00000031;
  MethodInfo *method_00;
  long lVar6;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000031,value);
  if (Il2CppMethodInitialized_07544f3c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector);
    Il2CppMethodInitialized_07544f3c = '\x01';
  }
  (__this->fields).voiceDetection = value;
  pPVar3 = Photon_Voice_Unity_Recorder__get_VoiceDetector(__this,method_00);
  if (pPVar3 == (Photon_Voice_AudioUtil_IVoiceDetector_o *)0x0) {
    return;
  }
  obj = (Il2CppObject *)Photon_Voice_Unity_Recorder__get_VoiceDetector(__this,method_00);
  if (obj == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1 = obj->klass;
  uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar5 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar6 = 0;
    do {
      if (*(Photon_Voice_AudioUtil_IVoiceDetector_c **)((long)&pIVar2->interfaceType + lVar6) ==
          TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector) {
        pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 1);
        goto label_05828e5b;
      }
      lVar6 = lVar6 + 0x10;
    } while (uVar5 * 0x10 != lVar6);
  }
  pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                     (obj,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector,1);
label_05828e5b:
  (*pVVar4->methodPtr)(obj,value,pVVar4->method);
  return;
}


// Photon.Voice.Unity.Recorder$$get_VoiceDetectionThreshold
// il2cpp: float Photon_Voice_Unity_Recorder__get_VoiceDetectionThreshold (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x5828f80

float Photon_Voice_Unity_Recorder__get_VoiceDetectionThreshold
                (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).voiceDetectionThreshold;
}


// Photon.Voice.Unity.Recorder$$set_VoiceDetectionThreshold
// il2cpp: void Photon_Voice_Unity_Recorder__set_VoiceDetectionThreshold (Photon_Voice_Unity_Recorder_o* __this, float value, const MethodInfo* method);
// 0x5828f90
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582906e: nop 

void Photon_Voice_Unity_Recorder__set_VoiceDetectionThreshold
               (Photon_Voice_Unity_Recorder_o *__this,float value,MethodInfo *method)

{
  float fVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar3;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  System_String_o *tag;
  bool bVar4;
  undefined8 in_RAX;
  Photon_Voice_AudioUtil_IVoiceDetector_o *pPVar5;
  Il2CppObject *pIVar6;
  VirtualInvokeData *pVVar7;
  Il2CppClass *pIVar8;
  Il2CppObject *pIVar9;
  ulong uVar10;
  MethodInfo *method_00;
  long lVar11;
  float local_24;
  
  local_24 = (float)((ulong)in_RAX >> 0x20);
  if (Il2CppMethodInitialized_07544f3d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Value out of range: VAD Threshold needs to be between [0..1], requested value: {0}");
    Il2CppMethodInitialized_07544f3d = '\x01';
  }
  method_00 = (MethodInfo *)0x0;
  bVar4 = System_Single__Equals_54d0920(&(__this->fields).voiceDetectionThreshold,value,(MethodInfo *)0x0);
  if (bVar4) {
    return;
  }
  if ((value < 0.0) || (1.0 < value)) {
    pPVar3 = (__this->fields).impl;
    if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
      obj = (pPVar3->fields).logger;
      pIVar6 = SZArrayNew(TypeInfo_object_array,1);
      local_24 = value;
      pIVar8 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556740,&local_24);
      if (pIVar6 != (Il2CppObject *)0x0) {
        if ((pIVar8 != (Il2CppClass *)0x0) &&
           (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar8,(pIVar6->klass->_1).element_class),
           pIVar9 == (Il2CppObject *)0x0)) {
          pIVar6 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar6,(MethodInfo *)0x0);
        }
        if (*(int *)&pIVar6[1].monitor == 0) {
          ThrowIndexOutOfRangeException();
        }
        pIVar6[2].klass = pIVar8;
        Il2CppCodeGenWriteBarrier(&pIVar6[2].klass);
        tag = "Value out of range: VAD Threshold needs to be between [0..1], requested value: {0}";
        if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
          pIVar8 = (Il2CppClass *)obj->klass;
          uVar10 = (ulong)(pIVar8->_2).interface_offsets_count;
          if (uVar10 != 0) {
            pIVar2 = (pIVar8->_1).interfaceOffsets;
            lVar11 = 0;
            do {
              if (*(Photon_Voice_ILogger_c **)((long)&pIVar2->interfaceType + lVar11) ==
                  TypeInfo_Photon_Voice_ILogger) {
                pVVar7 = pIVar8->vtable + *(int *)((long)&pIVar2->offset + lVar11);
                goto label_0582919d;
              }
              lVar11 = lVar11 + 0x10;
            } while (uVar10 * 0x10 != lVar11);
          }
          pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                             ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0582919d:
          (*pVVar7->methodPtr)((Il2CppObject *)obj,tag,pIVar6,pVVar7->method);
          return;
        }
      }
    }
  }
  else {
    (__this->fields).voiceDetectionThreshold = value;
    pPVar5 = Photon_Voice_Unity_Recorder__get_VoiceDetector(__this,method_00);
    if (pPVar5 == (Photon_Voice_AudioUtil_IVoiceDetector_o *)0x0) {
      return;
    }
    pIVar6 = (Il2CppObject *)Photon_Voice_Unity_Recorder__get_VoiceDetector(__this,method_00);
    if (pIVar6 != (Il2CppObject *)0x0) {
      fVar1 = (__this->fields).voiceDetectionThreshold;
      pIVar8 = pIVar6->klass;
      uVar10 = (ulong)(pIVar8->_2).interface_offsets_count;
      if (uVar10 != 0) {
        pIVar2 = (pIVar8->_1).interfaceOffsets;
        lVar11 = 0;
        do {
          if (*(Photon_Voice_AudioUtil_IVoiceDetector_c **)((long)&pIVar2->interfaceType + lVar11) ==
              TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector) {
            pVVar7 = pIVar8->vtable + (*(int *)((long)&pIVar2->offset + lVar11) + 3);
            goto label_058291cf;
          }
          lVar11 = lVar11 + 0x10;
        } while (uVar10 * 0x10 != lVar11);
      }
      pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar6,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector,3);
label_058291cf:
      (*pVVar7->methodPtr)(pIVar6,fVar1,pVVar7->method);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$get_VoiceDetectionDelayMs
// il2cpp: int32_t Photon_Voice_Unity_Recorder__get_VoiceDetectionDelayMs (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x5829200

int32_t Photon_Voice_Unity_Recorder__get_VoiceDetectionDelayMs
                  (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).voiceDetectionDelayMs;
}


// Photon.Voice.Unity.Recorder$$set_VoiceDetectionDelayMs
// il2cpp: void Photon_Voice_Unity_Recorder__set_VoiceDetectionDelayMs (Photon_Voice_Unity_Recorder_o* __this, int32_t value, const MethodInfo* method);
// 0x5829210

void Photon_Voice_Unity_Recorder__set_VoiceDetectionDelayMs
               (Photon_Voice_Unity_Recorder_o *__this,int32_t value,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Photon_Voice_AudioUtil_IVoiceDetector_o *pPVar3;
  Il2CppObject *obj;
  VirtualInvokeData *pVVar4;
  ulong uVar5;
  undefined4 in_register_00000034;
  MethodInfo *method_00;
  long lVar6;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000034,value);
  if (Il2CppMethodInitialized_07544f3e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector);
    Il2CppMethodInitialized_07544f3e = '\x01';
  }
  if ((__this->fields).voiceDetectionDelayMs != value) {
    (__this->fields).voiceDetectionDelayMs = value;
    pPVar3 = Photon_Voice_Unity_Recorder__get_VoiceDetector(__this,method_00);
    if (pPVar3 != (Photon_Voice_AudioUtil_IVoiceDetector_o *)0x0) {
      obj = (Il2CppObject *)Photon_Voice_Unity_Recorder__get_VoiceDetector(__this,method_00);
      if (obj == (Il2CppObject *)0x0) {
        ThrowNullReferenceException();
      }
      pIVar1 = obj->klass;
      uVar5 = (ulong)(pIVar1->_2).interface_offsets_count;
      if (uVar5 != 0) {
        pIVar2 = (pIVar1->_1).interfaceOffsets;
        lVar6 = 0;
        do {
          if (*(Photon_Voice_AudioUtil_IVoiceDetector_c **)((long)&pIVar2->interfaceType + lVar6) ==
              TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector) {
            pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar6) + 9);
            goto label_058292ba;
          }
          lVar6 = lVar6 + 0x10;
        } while (uVar5 * 0x10 != lVar6);
      }
      pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                         (obj,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector,9);
label_058292ba:
      (*pVVar4->methodPtr)(obj,value,pVVar4->method);
      return;
    }
  }
  return;
}


// Photon.Voice.Unity.Recorder$$get_UserData
// il2cpp: Il2CppObject* Photon_Voice_Unity_Recorder__get_UserData (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x58292e0

Il2CppObject *
Photon_Voice_Unity_Recorder__get_UserData(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).userData;
}


// Photon.Voice.Unity.Recorder$$set_UserData
// il2cpp: void Photon_Voice_Unity_Recorder__set_UserData (Photon_Voice_Unity_Recorder_o* __this, Il2CppObject* value, const MethodInfo* method);
// 0x58292f0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58293a8: test r14, r14
// asm:   0x58293ab: je 0x582946b

void Photon_Voice_Unity_Recorder__set_UserData
               (Photon_Voice_Unity_Recorder_o *__this,Il2CppObject *value,MethodInfo *method)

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
  
  if (Il2CppMethodInitialized_07544f3f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder.UserData changed");
    Il2CppMethodInitialized_07544f3f = '\x01';
  }
  if ((__this->fields).userData == value) {
    return;
  }
  (__this->fields).userData = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields).userData);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582946b;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_0582942b;
label_05829386:
    if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_05829393;
label_05829440:
    il2cpp_codegen_runtime_class_init(pIVar8);
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_05829386;
label_0582942b:
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_05829440;
label_05829393:
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  pSVar5 = "Recorder.UserData changed";
  if ((bVar1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    pSVar5 = "Recorder.UserData changed";
  }
  "Recorder.UserData changed" = pSVar5;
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
          goto label_05829487;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05829487:
    (*pVVar7->methodPtr)(obj,pSVar5,uVar3,pVVar7->method);
    if ((__this->fields).recordingEnabled != false) {
      (__this->fields).restartRecordingPending = 1;
    }
    return;
  }
label_0582946b:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$get_InputFactory
// il2cpp: System_Func_IAudioDesc__o* Photon_Voice_Unity_Recorder__get_InputFactory (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x58294e0

System_Func_IAudioDesc__o *
Photon_Voice_Unity_Recorder__get_InputFactory(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).inputFactory;
}


// Photon.Voice.Unity.Recorder$$set_InputFactory
// il2cpp: void Photon_Voice_Unity_Recorder__set_InputFactory (Photon_Voice_Unity_Recorder_o* __this, System_Func_IAudioDesc__o* value, const MethodInfo* method);
// 0x58294f0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58295bd: test r14, r14
// asm:   0x58295c0: je 0x582967b

void Photon_Voice_Unity_Recorder__set_InputFactory
               (Photon_Voice_Unity_Recorder_o *__this,System_Func_IAudioDesc__o *value,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_String_o *pSVar5;
  MethodInfo *pMVar6;
  bool bVar7;
  VirtualInvokeData *pVVar8;
  Il2CppClass *pIVar9;
  ulong uVar10;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544f40 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder.InputFactory changed");
    Il2CppMethodInitialized_07544f40 = '\x01';
  }
  bVar7 = System_Delegate__op_Inequality
                    ((System_Delegate_o *)(__this->fields).inputFactory,(System_Delegate_o *)value,
                     (MethodInfo *)0x0);
  if (!bVar7) {
    return;
  }
  (__this->fields).inputFactory = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields).inputFactory);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582967b;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar9 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_0582963b;
label_0582959b:
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_058295a8;
label_05829650:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_0582959b;
label_0582963b:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_05829650;
label_058295a8:
    pIVar9 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  pSVar5 = "Recorder.InputFactory changed";
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    pSVar5 = "Recorder.InputFactory changed";
  }
  "Recorder.InputFactory changed" = pSVar5;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar3 = *(undefined8 *)pIVar9->static_fields;
    pIVar9 = (Il2CppClass *)obj->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar4 = (pIVar9->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar11) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = pIVar9->vtable + (*(int *)((long)&pIVar4->offset + lVar11) + 2);
          goto label_05829697;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar10 * 0x10 != lVar11);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05829697:
    (*pVVar8->methodPtr)(obj,pSVar5,uVar3,pVVar8->method);
    if (((__this->fields).sourceType == 2) && ((__this->fields).recordingEnabled != false)) {
      (__this->fields).restartRecordingPending = 1;
    }
    return;
  }
label_0582967b:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$get_VoiceDetector
// il2cpp: Photon_Voice_AudioUtil_IVoiceDetector_o* Photon_Voice_Unity_Recorder__get_VoiceDetector (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x5828e80

Photon_Voice_AudioUtil_IVoiceDetector_o *
Photon_Voice_Unity_Recorder__get_VoiceDetector(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppObject *pIVar3;
  VirtualInvokeData *pVVar4;
  Photon_Voice_AudioUtil_IVoiceDetector_o *pPVar5;
  ulong uVar6;
  long lVar7;
  
  if (Il2CppMethodInitialized_07544f41 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILocalVoiceAudio);
    Il2CppMethodInitialized_07544f41 = '\x01';
  }
  if (Il2CppMethodInitialized_07544f44 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILocalVoiceAudio);
    Il2CppMethodInitialized_07544f44 = '\x01';
  }
  pIVar3 = il2cpp_vm_Object_IsInst
                     ((Il2CppObject *)(__this->fields).voice,
                      (Il2CppClass *)TypeInfo_Photon_Voice_ILocalVoiceAudio);
  if (pIVar3 == (Il2CppObject *)0x0) {
    return (Photon_Voice_AudioUtil_IVoiceDetector_o *)0x0;
  }
  if (Il2CppMethodInitialized_07544f44 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILocalVoiceAudio);
    Il2CppMethodInitialized_07544f44 = '\x01';
  }
  pIVar3 = il2cpp_vm_Object_IsInst
                     ((Il2CppObject *)(__this->fields).voice,
                      (Il2CppClass *)TypeInfo_Photon_Voice_ILocalVoiceAudio);
  if (pIVar3 == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1 = pIVar3->klass;
  uVar6 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar6 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar7 = 0;
    do {
      if (*(Photon_Voice_ILocalVoiceAudio_c **)((long)&pIVar2->interfaceType + lVar7) ==
          TypeInfo_Photon_Voice_ILocalVoiceAudio) {
        pVVar4 = pIVar1->vtable + *(int *)((long)&pIVar2->offset + lVar7);
        goto label_05828f67;
      }
      lVar7 = lVar7 + 0x10;
    } while (uVar6 * 0x10 != lVar7);
  }
  pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILocalVoiceAudio,0);
label_05828f67:
  pPVar5 = (*pVVar4->methodPtr)(pIVar3,pVVar4->method);
  return pPVar5;
}


// Photon.Voice.Unity.Recorder$$get_InterestGroup
// il2cpp: uint8_t Photon_Voice_Unity_Recorder__get_InterestGroup (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x5829710

uint8_t Photon_Voice_Unity_Recorder__get_InterestGroup
                  (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  Photon_Voice_LocalVoice_o *pPVar1;
  
  pPVar1 = (__this->fields).voice;
  if (pPVar1 == (Photon_Voice_LocalVoice_o *)0x0) {
    ThrowNullReferenceException();
  }
  return (pPVar1->fields)._InterestGroup_k__BackingField;
}


// Photon.Voice.Unity.Recorder$$set_InterestGroup
// il2cpp: void Photon_Voice_Unity_Recorder__set_InterestGroup (Photon_Voice_Unity_Recorder_o* __this, uint8_t value, const MethodInfo* method);
// 0x5829730

void Photon_Voice_Unity_Recorder__set_InterestGroup
               (Photon_Voice_Unity_Recorder_o *__this,uint8_t value,MethodInfo *method)

{
  Photon_Voice_LocalVoice_o *pPVar1;
  
  pPVar1 = (__this->fields).voice;
  if (pPVar1 == (Photon_Voice_LocalVoice_o *)0x0) {
    ThrowNullReferenceException();
  }
  (pPVar1->fields)._InterestGroup_k__BackingField = value;
  (__this->fields).interestGroup = value;
  return;
}


// Photon.Voice.Unity.Recorder$$get_TargetPlayers
// il2cpp: System_Int32_array* Photon_Voice_Unity_Recorder__get_TargetPlayers (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x5829750

System_Int32_array *
Photon_Voice_Unity_Recorder__get_TargetPlayers(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  Photon_Voice_LocalVoice_o *__this_00;
  System_Int32_array *pSVar1;
  
  __this_00 = (__this->fields).voice;
  if (__this_00 == (Photon_Voice_LocalVoice_o *)0x0) {
    ThrowNullReferenceException();
  }
  pSVar1 = Photon_Voice_LocalVoice__get_TargetPlayers(__this_00,(MethodInfo *)0x0);
  return pSVar1;
}


// Photon.Voice.Unity.Recorder$$set_TargetPlayers
// il2cpp: void Photon_Voice_Unity_Recorder__set_TargetPlayers (Photon_Voice_Unity_Recorder_o* __this, System_Int32_array* value, const MethodInfo* method);
// 0x5829770

void Photon_Voice_Unity_Recorder__set_TargetPlayers
               (Photon_Voice_Unity_Recorder_o *__this,System_Int32_array *value,MethodInfo *method)

{
  Photon_Voice_LocalVoice_o *__this_00;
  
  __this_00 = (__this->fields).voice;
  if (__this_00 == (Photon_Voice_LocalVoice_o *)0x0) {
    ThrowNullReferenceException();
  }
  Photon_Voice_LocalVoice__set_TargetPlayers(__this_00,value,(MethodInfo *)0x0);
  (__this->fields).targetPlayers = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields).targetPlayers);
  (__this->fields).useTargetPlayers = value != (System_Int32_array *)0x0;
  return;
}


// Photon.Voice.Unity.Recorder$$get_IsCurrentlyTransmitting
// il2cpp: bool Photon_Voice_Unity_Recorder__get_IsCurrentlyTransmitting (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x58297b0

bool Photon_Voice_Unity_Recorder__get_IsCurrentlyTransmitting
               (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  Photon_Voice_LocalVoice_o *__this_00;
  bool bVar1;
  
  if (((__this->fields).recordingEnabled == false) || ((__this->fields).transmitEnabled == false)) {
    return false;
  }
  __this_00 = (__this->fields).voice;
  if (__this_00 == (Photon_Voice_LocalVoice_o *)0x0) {
    ThrowNullReferenceException();
  }
  bVar1 = Photon_Voice_LocalVoice__get_IsCurrentlyTransmitting(__this_00,(MethodInfo *)0x0);
  return bVar1;
}


// Photon.Voice.Unity.Recorder$$get_LevelMeter
// il2cpp: Photon_Voice_AudioUtil_ILevelMeter_o* Photon_Voice_Unity_Recorder__get_LevelMeter (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x58297e0

Photon_Voice_AudioUtil_ILevelMeter_o *
Photon_Voice_Unity_Recorder__get_LevelMeter(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Il2CppObject *pIVar3;
  VirtualInvokeData *pVVar4;
  Photon_Voice_AudioUtil_ILevelMeter_o *pPVar5;
  ulong uVar6;
  long lVar7;
  
  if (Il2CppMethodInitialized_07544f42 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILocalVoiceAudio);
    Il2CppMethodInitialized_07544f42 = '\x01';
  }
  if (Il2CppMethodInitialized_07544f44 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILocalVoiceAudio);
    Il2CppMethodInitialized_07544f44 = '\x01';
  }
  pIVar3 = il2cpp_vm_Object_IsInst
                     ((Il2CppObject *)(__this->fields).voice,
                      (Il2CppClass *)TypeInfo_Photon_Voice_ILocalVoiceAudio);
  if (pIVar3 == (Il2CppObject *)0x0) {
    return (Photon_Voice_AudioUtil_ILevelMeter_o *)0x0;
  }
  if (Il2CppMethodInitialized_07544f44 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILocalVoiceAudio);
    Il2CppMethodInitialized_07544f44 = '\x01';
  }
  pIVar3 = il2cpp_vm_Object_IsInst
                     ((Il2CppObject *)(__this->fields).voice,
                      (Il2CppClass *)TypeInfo_Photon_Voice_ILocalVoiceAudio);
  if (pIVar3 == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1 = pIVar3->klass;
  uVar6 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar6 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar7 = 0;
    do {
      if (*(Photon_Voice_ILocalVoiceAudio_c **)((long)&pIVar2->interfaceType + lVar7) ==
          TypeInfo_Photon_Voice_ILocalVoiceAudio) {
        pVVar4 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar7) + 1);
        goto label_058298ce;
      }
      lVar7 = lVar7 + 0x10;
    } while (uVar6 * 0x10 != lVar7);
  }
  pVVar4 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILocalVoiceAudio,1);
label_058298ce:
  pPVar5 = (*pVVar4->methodPtr)(pIVar3,pVVar4->method);
  return pPVar5;
}


// Photon.Voice.Unity.Recorder$$get_VoiceDetectorCalibrating
// il2cpp: bool Photon_Voice_Unity_Recorder__get_VoiceDetectorCalibrating (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x58298f0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582999c: nop dword ptr [rax]

bool Photon_Voice_Unity_Recorder__get_VoiceDetectorCalibrating
               (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  bool bVar3;
  Il2CppObject *pIVar4;
  VirtualInvokeData *pVVar5;
  ulong uVar6;
  long lVar7;
  
  if (Il2CppMethodInitialized_07544f43 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILocalVoiceAudio);
    Il2CppMethodInitialized_07544f43 = '\x01';
  }
  if (Il2CppMethodInitialized_07544f44 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILocalVoiceAudio);
    Il2CppMethodInitialized_07544f44 = '\x01';
  }
  pIVar4 = il2cpp_vm_Object_IsInst
                     ((Il2CppObject *)(__this->fields).voice,
                      (Il2CppClass *)TypeInfo_Photon_Voice_ILocalVoiceAudio);
  if ((pIVar4 == (Il2CppObject *)0x0) || ((__this->fields).transmitEnabled == false)) {
    return false;
  }
  if (Il2CppMethodInitialized_07544f44 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILocalVoiceAudio);
    Il2CppMethodInitialized_07544f44 = '\x01';
  }
  pIVar4 = il2cpp_vm_Object_IsInst
                     ((Il2CppObject *)(__this->fields).voice,
                      (Il2CppClass *)TypeInfo_Photon_Voice_ILocalVoiceAudio);
  if (pIVar4 == (Il2CppObject *)0x0) {
    ThrowNullReferenceException();
  }
  pIVar1 = pIVar4->klass;
  uVar6 = (ulong)(pIVar1->_2).interface_offsets_count;
  if (uVar6 != 0) {
    pIVar2 = (pIVar1->_1).interfaceOffsets;
    lVar7 = 0;
    do {
      if (*(Photon_Voice_ILocalVoiceAudio_c **)((long)&pIVar2->interfaceType + lVar7) ==
          TypeInfo_Photon_Voice_ILocalVoiceAudio) {
        pVVar5 = pIVar1->vtable + (*(int *)((long)&pIVar2->offset + lVar7) + 2);
        goto label_058299df;
      }
      lVar7 = lVar7 + 0x10;
    } while (uVar6 * 0x10 != lVar7);
  }
  pVVar5 = GetInterfaceInvokeDataFromVTableSlowPath
                     (pIVar4,(Il2CppClass *)TypeInfo_Photon_Voice_ILocalVoiceAudio,2);
label_058299df:
  bVar3 = (*pVVar5->methodPtr)(pIVar4,pVVar5->method);
  return bVar3;
}


// Photon.Voice.Unity.Recorder$$get_voiceAudio
// il2cpp: Photon_Voice_ILocalVoiceAudio_o* Photon_Voice_Unity_Recorder__get_voiceAudio (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x58296d0

Photon_Voice_ILocalVoiceAudio_o *
Photon_Voice_Unity_Recorder__get_voiceAudio(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  
  if (Il2CppMethodInitialized_07544f44 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILocalVoiceAudio);
    Il2CppMethodInitialized_07544f44 = '\x01';
  }
  pIVar1 = il2cpp_vm_Object_IsInst
                     ((Il2CppObject *)(__this->fields).voice,
                      (Il2CppClass *)TypeInfo_Photon_Voice_ILocalVoiceAudio);
  return (Photon_Voice_ILocalVoiceAudio_o *)pIVar1;
}


// Photon.Voice.Unity.Recorder$$get_SourceType
// il2cpp: int32_t Photon_Voice_Unity_Recorder__get_SourceType (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x5829a00

int32_t Photon_Voice_Unity_Recorder__get_SourceType(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).sourceType;
}


// Photon.Voice.Unity.Recorder$$set_SourceType
// il2cpp: void Photon_Voice_Unity_Recorder__set_SourceType (Photon_Voice_Unity_Recorder_o* __this, int32_t value, const MethodInfo* method);
// 0x5829a10
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5829abb: test r14, r14
// asm:   0x5829abe: je 0x5829b7b
// asm:   0x5829afe: nop 

void Photon_Voice_Unity_Recorder__set_SourceType
               (Photon_Voice_Unity_Recorder_o *__this,int32_t value,MethodInfo *method)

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
  
  if (Il2CppMethodInitialized_07544f45 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder.Source changed");
    Il2CppMethodInitialized_07544f45 = '\x01';
  }
  if ((__this->fields).sourceType == value) {
    return;
  }
  (__this->fields).sourceType = value;
  pMVar6 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05829b7b;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_05829b3b;
label_05829a99:
    if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_05829aa6;
label_05829b50:
    il2cpp_codegen_runtime_class_init(pIVar8);
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_05829a99;
label_05829b3b:
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_05829b50;
label_05829aa6:
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  pSVar5 = "Recorder.Source changed";
  if ((bVar1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    pSVar5 = "Recorder.Source changed";
  }
  "Recorder.Source changed" = pSVar5;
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
          goto label_05829b97;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05829b97:
    (*pVVar7->methodPtr)(obj,pSVar5,uVar3,pVVar7->method);
    if ((__this->fields).recordingEnabled != false) {
      (__this->fields).restartRecordingPending = 1;
    }
    return;
  }
label_05829b7b:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$get_MicrophoneType
// il2cpp: int32_t Photon_Voice_Unity_Recorder__get_MicrophoneType (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x5829bd0

int32_t Photon_Voice_Unity_Recorder__get_MicrophoneType
                  (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  if (Il2CppMethodInitialized_07544f46 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    Il2CppMethodInitialized_07544f46 = '\x01';
  }
  if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
  }
  iVar1 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
  iVar2 = 1;
  if (iVar1 != 0x11) {
    iVar2 = (__this->fields).microphoneType;
  }
  return iVar2;
}


// Photon.Voice.Unity.Recorder$$set_MicrophoneType
// il2cpp: void Photon_Voice_Unity_Recorder__set_MicrophoneType (Photon_Voice_Unity_Recorder_o* __this, int32_t value, const MethodInfo* method);
// 0x5829c20
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5829ccb: test r14, r14
// asm:   0x5829cce: je 0x5829d8b
// asm:   0x5829d0e: nop 

void Photon_Voice_Unity_Recorder__set_MicrophoneType
               (Photon_Voice_Unity_Recorder_o *__this,int32_t value,MethodInfo *method)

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
  
  if (Il2CppMethodInitialized_07544f47 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder.MicrophoneType changed");
    Il2CppMethodInitialized_07544f47 = '\x01';
  }
  if ((__this->fields).microphoneType == value) {
    return;
  }
  (__this->fields).microphoneType = value;
  pMVar6 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05829d8b;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_05829d4b;
label_05829ca9:
    if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_05829cb6;
label_05829d60:
    il2cpp_codegen_runtime_class_init(pIVar8);
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_05829ca9;
label_05829d4b:
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_05829d60;
label_05829cb6:
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  pSVar5 = "Recorder.MicrophoneType changed";
  if ((bVar1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    pSVar5 = "Recorder.MicrophoneType changed";
  }
  "Recorder.MicrophoneType changed" = pSVar5;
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
          goto label_05829da7;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05829da7:
    (*pVVar7->methodPtr)(obj,pSVar5,uVar3,pVVar7->method);
    if (((__this->fields).sourceType == 0) && ((__this->fields).recordingEnabled != false)) {
      (__this->fields).restartRecordingPending = 1;
    }
    return;
  }
label_05829d8b:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$get_AudioClip
// il2cpp: UnityEngine_AudioClip_o* Photon_Voice_Unity_Recorder__get_AudioClip (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x5829de0

UnityEngine_AudioClip_o *
Photon_Voice_Unity_Recorder__get_AudioClip(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).audioClip;
}


// Photon.Voice.Unity.Recorder$$set_AudioClip
// il2cpp: void Photon_Voice_Unity_Recorder__set_AudioClip (Photon_Voice_Unity_Recorder_o* __this, UnityEngine_AudioClip_o* value, const MethodInfo* method);
// 0x5829df0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5829ee7: test r14, r14
// asm:   0x5829eea: je 0x5829fab

void Photon_Voice_Unity_Recorder__set_AudioClip
               (Photon_Voice_Unity_Recorder_o *__this,UnityEngine_AudioClip_o *value,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_AudioClip_o *x;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_String_o *pSVar5;
  MethodInfo *pMVar6;
  bool bVar7;
  VirtualInvokeData *pVVar8;
  Il2CppClass *pIVar9;
  ulong uVar10;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544f48 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder.AudioClip change");
    Il2CppMethodInitialized_07544f48 = '\x01';
  }
  x = (__this->fields).audioClip;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)value,(MethodInfo *)0x0);
  if (!bVar7) {
    return;
  }
  (__this->fields).audioClip = value;
  Il2CppCodeGenWriteBarrier(&(__this->fields).audioClip);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05829fab;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar9 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_05829f6b;
label_05829ec5:
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_05829ed2;
label_05829f80:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_05829ec5;
label_05829f6b:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_05829f80;
label_05829ed2:
    pIVar9 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  pSVar5 = "Recorder.AudioClip change";
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    pSVar5 = "Recorder.AudioClip change";
  }
  "Recorder.AudioClip change" = pSVar5;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar3 = *(undefined8 *)pIVar9->static_fields;
    pIVar9 = (Il2CppClass *)obj->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar4 = (pIVar9->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar11) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = pIVar9->vtable + (*(int *)((long)&pIVar4->offset + lVar11) + 2);
          goto label_05829fc7;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar10 * 0x10 != lVar11);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05829fc7:
    (*pVVar8->methodPtr)(obj,pSVar5,uVar3,pVVar8->method);
    if (((__this->fields).sourceType == 1) && ((__this->fields).recordingEnabled != false)) {
      (__this->fields).restartRecordingPending = 1;
    }
    return;
  }
label_05829fab:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$get_LoopAudioClip
// il2cpp: bool Photon_Voice_Unity_Recorder__get_LoopAudioClip (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582a010

bool Photon_Voice_Unity_Recorder__get_LoopAudioClip(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).loopAudioClip;
}


// Photon.Voice.Unity.Recorder$$set_LoopAudioClip
// il2cpp: void Photon_Voice_Unity_Recorder__set_LoopAudioClip (Photon_Voice_Unity_Recorder_o* __this, bool value, const MethodInfo* method);
// 0x582a020

void Photon_Voice_Unity_Recorder__set_LoopAudioClip
               (Photon_Voice_Unity_Recorder_o *__this,bool value,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_IAudioDesc_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar3;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_String_o *pSVar6;
  MethodInfo *pMVar7;
  VirtualInvokeData *pVVar8;
  Il2CppClass *pIVar9;
  ulong uVar10;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544f49 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_AudioClipWrapper);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Unexpected: Recorder inputSource is not of AudioClipWrapper type or is null.");
    Il2CppMethodInitialized_07544f49 = '\x01';
  }
  if ((((__this->fields).loopAudioClip == value) ||
      ((__this->fields).loopAudioClip = value, pMVar7 = MethodInfo_System_Array_Empty_object,
      (__this->fields).recordingEnabled == false)) || ((__this->fields).sourceType != 1)) {
    return;
  }
  pPVar2 = (__this->fields).inputSource;
  if (pPVar2 != (Photon_Voice_IAudioDesc_o *)0x0) {
    bVar1 = (TypeInfo_Photon_Voice_Unity_AudioClipWrapper->_2).typeHierarchyDepth;
    if ((bVar1 <= (pPVar2->klass->_2).typeHierarchyDepth) &&
       ((pPVar2->klass->_2).typeHierarchy[(ulong)bVar1 - 1] ==
        (Il2CppClass *)TypeInfo_Photon_Voice_Unity_AudioClipWrapper)) {
      *(bool *)&(*(uint64_t *)((char *)pPVar2 + 0x22)) = value;
      return;
    }
  }
  pPVar3 = (__this->fields).impl;
  if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582a1e8;
  obj = (pPVar3->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar9 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_0582a1a8;
label_0582a105:
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_0582a112;
label_0582a1bd:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_0582a105;
label_0582a1a8:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_0582a1bd;
label_0582a112:
    pIVar9 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    pSVar6 = "Unexpected: Recorder inputSource is not of AudioClipWrapper type or is null.";
  }
  else {
    pSVar6 = "Unexpected: Recorder inputSource is not of AudioClipWrapper type or is null.";
  }
  "Unexpected: Recorder inputSource is not of AudioClipWrapper type or is null." = pSVar6;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar4 = *(undefined8 *)pIVar9->static_fields;
    pIVar9 = (Il2CppClass *)obj->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar5 = (pIVar9->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar11) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = pIVar9->vtable + *(int *)((long)&pIVar5->offset + lVar11);
          goto label_0582a1ff;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar10 * 0x10 != lVar11);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0582a1ff:
    (*pVVar8->methodPtr)(obj,pSVar6,uVar4,pVVar8->method,pVVar8->methodPtr);
    return;
  }
label_0582a1e8:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$get_SamplingRate
// il2cpp: int32_t Photon_Voice_Unity_Recorder__get_SamplingRate (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582a220

int32_t Photon_Voice_Unity_Recorder__get_SamplingRate
                  (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).samplingRate;
}


// Photon.Voice.Unity.Recorder$$set_SamplingRate
// il2cpp: void Photon_Voice_Unity_Recorder__set_SamplingRate (Photon_Voice_Unity_Recorder_o* __this, int32_t value, const MethodInfo* method);
// 0x582a230
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582a2db: test r14, r14
// asm:   0x582a2de: je 0x582a39b
// asm:   0x582a31e: nop 

void Photon_Voice_Unity_Recorder__set_SamplingRate
               (Photon_Voice_Unity_Recorder_o *__this,int32_t value,MethodInfo *method)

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
  
  if (Il2CppMethodInitialized_07544f4a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder.SamplingRate changed");
    Il2CppMethodInitialized_07544f4a = '\x01';
  }
  if ((__this->fields).samplingRate == value) {
    return;
  }
  (__this->fields).samplingRate = value;
  pMVar6 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582a39b;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_0582a35b;
label_0582a2b9:
    if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_0582a2c6;
label_0582a370:
    il2cpp_codegen_runtime_class_init(pIVar8);
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_0582a2b9;
label_0582a35b:
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_0582a370;
label_0582a2c6:
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  pSVar5 = "Recorder.SamplingRate changed";
  if ((bVar1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    pSVar5 = "Recorder.SamplingRate changed";
  }
  "Recorder.SamplingRate changed" = pSVar5;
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
          goto label_0582a3b7;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582a3b7:
    (*pVVar7->methodPtr)(obj,pSVar5,uVar3,pVVar7->method);
    if ((__this->fields).recordingEnabled != false) {
      (__this->fields).restartRecordingPending = 1;
    }
    return;
  }
label_0582a39b:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$get_FrameDuration
// il2cpp: int32_t Photon_Voice_Unity_Recorder__get_FrameDuration (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582a3f0

int32_t Photon_Voice_Unity_Recorder__get_FrameDuration
                  (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).frameDuration;
}


// Photon.Voice.Unity.Recorder$$set_FrameDuration
// il2cpp: void Photon_Voice_Unity_Recorder__set_FrameDuration (Photon_Voice_Unity_Recorder_o* __this, int32_t value, const MethodInfo* method);
// 0x582a400
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582a4ab: test r14, r14
// asm:   0x582a4ae: je 0x582a56b
// asm:   0x582a4ee: nop 

void Photon_Voice_Unity_Recorder__set_FrameDuration
               (Photon_Voice_Unity_Recorder_o *__this,int32_t value,MethodInfo *method)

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
  
  if (Il2CppMethodInitialized_07544f4b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder.FrameDuration changed");
    Il2CppMethodInitialized_07544f4b = '\x01';
  }
  if ((__this->fields).frameDuration == value) {
    return;
  }
  (__this->fields).frameDuration = value;
  pMVar6 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582a56b;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_0582a52b;
label_0582a489:
    if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_0582a496;
label_0582a540:
    il2cpp_codegen_runtime_class_init(pIVar8);
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_0582a489;
label_0582a52b:
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_0582a540;
label_0582a496:
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  pSVar5 = "Recorder.FrameDuration changed";
  if ((bVar1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    pSVar5 = "Recorder.FrameDuration changed";
  }
  "Recorder.FrameDuration changed" = pSVar5;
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
          goto label_0582a587;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582a587:
    (*pVVar7->methodPtr)(obj,pSVar5,uVar3,pVVar7->method);
    if ((__this->fields).recordingEnabled != false) {
      (__this->fields).restartRecordingPending = 1;
    }
    return;
  }
label_0582a56b:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$get_Bitrate
// il2cpp: int32_t Photon_Voice_Unity_Recorder__get_Bitrate (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582a5c0

int32_t Photon_Voice_Unity_Recorder__get_Bitrate(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).bitrate;
}


// Photon.Voice.Unity.Recorder$$set_Bitrate
// il2cpp: void Photon_Voice_Unity_Recorder__set_Bitrate (Photon_Voice_Unity_Recorder_o* __this, int32_t value, const MethodInfo* method);
// 0x582a5d0
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582a6a2: test r14, r14
// asm:   0x582a6ab: jmp 0x582a968
// asm:   0x582a819: nop dword ptr [rax]
// asm:   0x582a8d9: nop dword ptr [rax]

void Photon_Voice_Unity_Recorder__set_Bitrate
               (Photon_Voice_Unity_Recorder_o *__this,int32_t value,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar3;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_String_o *pSVar6;
  MethodInfo *pMVar7;
  Il2CppObject *pIVar8;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  Il2CppClass *pIVar11;
  VirtualInvokeData *pVVar12;
  ulong uVar13;
  long lVar14;
  undefined4 local_2c;
  undefined4 local_28;
  int32_t local_24;
  
  if (Il2CppMethodInitialized_07544f4c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder.Bitrate changed");
    il2cpp_codegen_initialize_runtime_metadata(&"Unsupported bitrate value {0}, valid range: {1}-{2}");
    Il2CppMethodInitialized_07544f4c = '\x01';
  }
  if ((__this->fields).bitrate == value) {
    return;
  }
  if (0x7b0c0 < value - 6000U) {
    pPVar2 = (__this->fields).impl;
    if (pPVar2 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
      pPVar3 = (pPVar2->fields).logger;
      pIVar8 = SZArrayNew(TypeInfo_object_array,3);
      local_24 = value;
      pIVar11 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556710,&local_24);
      if (pIVar8 != (Il2CppObject *)0x0) {
        if ((pIVar11 != (Il2CppClass *)0x0) &&
           (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar11,(pIVar8->klass->_1).element_class),
           pIVar9 == (Il2CppObject *)0x0)) {
label_0582a972:
          pIVar8 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar8,(MethodInfo *)0x0);
        }
        if (*(int *)&pIVar8[1].monitor != 0) {
          pIVar8[2].klass = pIVar11;
          Il2CppCodeGenWriteBarrier(&pIVar8[2].klass);
          local_28 = 6000;
          pIVar9 = il2cpp_vm_Object_Box(g_data_07556710,&local_28);
          if ((pIVar9 != (Il2CppObject *)0x0) &&
             (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(pIVar8->klass->_1).element_class),
             pIVar10 == (Il2CppObject *)0x0)) goto label_0582a972;
          if (((ulong)pIVar8[1].monitor & 0xfffffffe) != 0) {
            pIVar8[2].monitor = pIVar9;
            Il2CppCodeGenWriteBarrier(&pIVar8[2].monitor);
            local_2c = 510000;
            pIVar11 = (Il2CppClass *)il2cpp_vm_Object_Box(g_data_07556710,&local_2c);
            if ((pIVar11 != (Il2CppClass *)0x0) &&
               (pIVar9 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar11,(pIVar8->klass->_1).element_class),
               pIVar9 == (Il2CppObject *)0x0)) goto label_0582a972;
            if (2 < *(uint *)&pIVar8[1].monitor) {
              pIVar8[3].klass = pIVar11;
              Il2CppCodeGenWriteBarrier(&pIVar8[3].klass);
              pSVar6 = "Unsupported bitrate value {0}, valid range: {1}-{2}";
              if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                pIVar11 = (Il2CppClass *)pPVar3->klass;
                uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
                if (uVar13 != 0) {
                  pIVar5 = (pIVar11->_1).interfaceOffsets;
                  lVar14 = 0;
                  do {
                    if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar14) ==
                        TypeInfo_Photon_Voice_ILogger) {
                      pVVar12 = (VirtualInvokeData *)
                                &pIVar11->vtable[*(int *)((long)&pIVar5->offset + lVar14)].methodPtr;
                      goto label_0582a94d;
                    }
                    lVar14 = lVar14 + 0x10;
                  } while (uVar13 * 0x10 != lVar14);
                }
                pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                                    ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0582a94d:
                (*pVVar12->methodPtr)((Il2CppObject *)pPVar3,pSVar6,pIVar8,pVVar12->method);
                return;
              }
              goto label_0582a968;
            }
          }
        }
        ThrowIndexOutOfRangeException();
      }
    }
    goto label_0582a968;
  }
  (__this->fields).bitrate = value;
  pMVar7 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582a968;
  pPVar3 = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar11 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) != 0) goto label_0582a680;
label_0582a85f:
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    if ((pIVar11->_2).cctor_finished_or_no_cctor != 0) goto label_0582a68d;
label_0582a874:
    il2cpp_codegen_runtime_class_init(pIVar11);
    pIVar11 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  else {
    pIVar11 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar11->_2).bitflags1 & 1) == 0) goto label_0582a85f;
label_0582a680:
    if ((pIVar11->_2).cctor_finished_or_no_cctor == 0) goto label_0582a874;
label_0582a68d:
    pIVar11 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar11->_2).bitflags1;
  }
  pSVar6 = "Recorder.Bitrate changed";
  if ((bVar1 & 1) == 0) {
    pIVar11 = il2cpp_codegen_class_init_checked(pIVar11);
    pSVar6 = "Recorder.Bitrate changed";
  }
  "Recorder.Bitrate changed" = pSVar6;
  if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar4 = *(undefined8 *)pIVar11->static_fields;
    pIVar11 = (Il2CppClass *)pPVar3->klass;
    uVar13 = (ulong)(pIVar11->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar5 = (pIVar11->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar14) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar12 = (VirtualInvokeData *)
                    &pIVar11->vtable[*(int *)((long)&pIVar5->offset + lVar14) + 2].methodPtr;
          goto label_0582a915;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar13 * 0x10 != lVar14);
    }
    pVVar12 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582a915:
    (*pVVar12->methodPtr)(pPVar3,pSVar6,uVar4,pVVar12->method);
    if ((__this->fields).recordingEnabled != false) {
      (__this->fields).restartRecordingPending = 1;
    }
    return;
  }
label_0582a968:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$get_RecordingEnabled
// il2cpp: bool Photon_Voice_Unity_Recorder__get_RecordingEnabled (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582a990

bool Photon_Voice_Unity_Recorder__get_RecordingEnabled
               (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).recordingEnabled;
}


// Photon.Voice.Unity.Recorder$$set_RecordingEnabled
// il2cpp: void Photon_Voice_Unity_Recorder__set_RecordingEnabled (Photon_Voice_Unity_Recorder_o* __this, bool value, const MethodInfo* method);
// 0x582a9a0

void Photon_Voice_Unity_Recorder__set_RecordingEnabled
               (Photon_Voice_Unity_Recorder_o *__this,bool value,MethodInfo *method)

{
  undefined7 in_register_00000031;
  
  if ((__this->fields).recordingEnabled != value) {
    (__this->fields).recordingEnabled = value;
    if (!value) {
      Photon_Voice_Unity_Recorder__StopRecording(__this,(MethodInfo *)CONCAT71(in_register_00000031,value));
      return;
    }
    (__this->fields).restartRecordingPending = 1;
  }
  return;
}


// Photon.Voice.Unity.Recorder$$get_StopRecordingWhenPaused
// il2cpp: bool Photon_Voice_Unity_Recorder__get_StopRecordingWhenPaused (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582acb0

bool Photon_Voice_Unity_Recorder__get_StopRecordingWhenPaused
               (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).stopRecordingWhenPaused;
}


// Photon.Voice.Unity.Recorder$$set_StopRecordingWhenPaused
// il2cpp: void Photon_Voice_Unity_Recorder__set_StopRecordingWhenPaused (Photon_Voice_Unity_Recorder_o* __this, bool value, const MethodInfo* method);
// 0x582acc0

void Photon_Voice_Unity_Recorder__set_StopRecordingWhenPaused
               (Photon_Voice_Unity_Recorder_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).stopRecordingWhenPaused = value;
  return;
}


// Photon.Voice.Unity.Recorder$$get_UseOnAudioFilterRead
// il2cpp: bool Photon_Voice_Unity_Recorder__get_UseOnAudioFilterRead (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582acd0

bool Photon_Voice_Unity_Recorder__get_UseOnAudioFilterRead
               (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).useOnAudioFilterRead;
}


// Photon.Voice.Unity.Recorder$$set_UseOnAudioFilterRead
// il2cpp: void Photon_Voice_Unity_Recorder__set_UseOnAudioFilterRead (Photon_Voice_Unity_Recorder_o* __this, bool value, const MethodInfo* method);
// 0x582ace0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582ad91: test r13, r13
// asm:   0x582ad94: je 0x582ae5b
// asm:   0x582aeb5: jmp 0x582af0a

void Photon_Voice_Unity_Recorder__set_UseOnAudioFilterRead
               (Photon_Voice_Unity_Recorder_o *__this,bool value,MethodInfo *method)

{
  byte bVar1;
  uint32_t uVar2;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar3;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_String_o *pSVar6;
  MethodInfo *pMVar7;
  int iVar8;
  VirtualInvokeData *pVVar9;
  Il2CppClass *pIVar10;
  ulong uVar11;
  long lVar12;
  
  if (Il2CppMethodInitialized_07544f4d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder.UseOnAudioFilterRead changed");
    Il2CppMethodInitialized_07544f4d = '\x01';
  }
  if ((__this->fields).useOnAudioFilterRead == value) {
    return;
  }
  (__this->fields).useOnAudioFilterRead = value;
  pMVar7 = MethodInfo_System_Array_Empty_object;
  pPVar3 = (__this->fields).impl;
  if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582ae5b;
  obj = (pPVar3->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar10 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) == 0) goto label_0582ae1b;
label_0582ad6f:
    if ((pIVar10->_2).cctor_finished_or_no_cctor != 0) goto label_0582ad7c;
label_0582ae30:
    il2cpp_codegen_runtime_class_init(pIVar10);
    pIVar10 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  else {
    pIVar10 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar10->_2).bitflags1 & 1) != 0) goto label_0582ad6f;
label_0582ae1b:
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    if ((pIVar10->_2).cctor_finished_or_no_cctor == 0) goto label_0582ae30;
label_0582ad7c:
    pIVar10 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar10->_2).bitflags1;
  }
  pSVar6 = "Recorder.UseOnAudioFilterRead changed";
  if ((bVar1 & 1) == 0) {
    pIVar10 = il2cpp_codegen_class_init_checked(pIVar10);
    pSVar6 = "Recorder.UseOnAudioFilterRead changed";
  }
  "Recorder.UseOnAudioFilterRead changed" = pSVar6;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar4 = *(undefined8 *)pIVar10->static_fields;
    pIVar10 = (Il2CppClass *)obj->klass;
    uVar11 = (ulong)(pIVar10->_2).interface_offsets_count;
    if (uVar11 != 0) {
      pIVar5 = (pIVar10->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar12) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar9 = (VirtualInvokeData *)
                   &pIVar10->vtable[*(int *)((long)&pIVar5->offset + lVar12) + 2].methodPtr;
          goto label_0582ae77;
        }
        lVar12 = lVar12 + 0x10;
      } while (uVar11 * 0x10 != lVar12);
    }
    pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582ae77:
    (*pVVar9->methodPtr)(obj,pSVar6,uVar4,pVVar9->method);
    if ((__this->fields).sourceType != 0) {
      return;
    }
    if (Il2CppMethodInitialized_07544f46 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
      Il2CppMethodInitialized_07544f46 = '\x01';
      uVar2 = (TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor;
    }
    else {
      uVar2 = (TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor;
    }
    if (uVar2 == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
      iVar8 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
    }
    else {
      iVar8 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
    }
    if (((iVar8 != 0x11) && ((__this->fields).microphoneType == 0)) &&
       ((__this->fields).recordingEnabled != false)) {
      (__this->fields).restartRecordingPending = 1;
    }
    return;
  }
label_0582ae5b:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$get_UseMicrophoneTypeFallback
// il2cpp: bool Photon_Voice_Unity_Recorder__get_UseMicrophoneTypeFallback (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582af20

bool Photon_Voice_Unity_Recorder__get_UseMicrophoneTypeFallback
               (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).useMicrophoneTypeFallback;
}


// Photon.Voice.Unity.Recorder$$set_UseMicrophoneTypeFallback
// il2cpp: void Photon_Voice_Unity_Recorder__set_UseMicrophoneTypeFallback (Photon_Voice_Unity_Recorder_o* __this, bool value, const MethodInfo* method);
// 0x582af30

void Photon_Voice_Unity_Recorder__set_UseMicrophoneTypeFallback
               (Photon_Voice_Unity_Recorder_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).useMicrophoneTypeFallback = value;
  return;
}


// Photon.Voice.Unity.Recorder$$get_RecordWhenJoined
// il2cpp: bool Photon_Voice_Unity_Recorder__get_RecordWhenJoined (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582af40

bool Photon_Voice_Unity_Recorder__get_RecordWhenJoined
               (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).recordWhenJoined;
}


// Photon.Voice.Unity.Recorder$$set_RecordWhenJoined
// il2cpp: void Photon_Voice_Unity_Recorder__set_RecordWhenJoined (Photon_Voice_Unity_Recorder_o* __this, bool value, const MethodInfo* method);
// 0x582af50

void Photon_Voice_Unity_Recorder__set_RecordWhenJoined
               (Photon_Voice_Unity_Recorder_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).recordWhenJoined = value;
  return;
}


// Photon.Voice.Unity.Recorder$$get_MicrophoneDevice
// il2cpp: Photon_Voice_DeviceInfo_o Photon_Voice_Unity_Recorder__get_MicrophoneDevice (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582af60

Photon_Voice_DeviceInfo_o *
Photon_Voice_Unity_Recorder__get_MicrophoneDevice
          (Photon_Voice_DeviceInfo_o *__return_storage_ptr__,Photon_Voice_Unity_Recorder_o *__this,
          MethodInfo *method)

{
  System_String_o *pSVar1;
  Photon_Voice_DeviceFeatures_o *pPVar2;
  undefined7 uVar3;
  bool bVar4;
  undefined3 uVar5;
  int32_t iVar6;
  
  uVar3 = *(undefined7 *)&(__this->fields).microphoneDevice.fields.field_0x21;
  (__return_storage_ptr__->fields).useStringID = (__this->fields).microphoneDevice.fields.useStringID;
  *(undefined7 *)&(__return_storage_ptr__->fields).field_0x21 = uVar3;
  bVar4 = (__this->fields).microphoneDevice.fields._IsDefault_k__BackingField;
  uVar5 = *(undefined3 *)&(__this->fields).microphoneDevice.fields.field_0x1;
  iVar6 = (__this->fields).microphoneDevice.fields._IDInt_k__BackingField;
  pSVar1 = (__this->fields).microphoneDevice.fields._IDString_k__BackingField;
  pPVar2 = (__this->fields).microphoneDevice.fields.features;
  (__return_storage_ptr__->fields)._Name_k__BackingField =
       (__this->fields).microphoneDevice.fields._Name_k__BackingField;
  (__return_storage_ptr__->fields).features = pPVar2;
  (__return_storage_ptr__->fields)._IsDefault_k__BackingField = bVar4;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x1 = uVar5;
  (__return_storage_ptr__->fields)._IDInt_k__BackingField = iVar6;
  (__return_storage_ptr__->fields)._IDString_k__BackingField = pSVar1;
  return __return_storage_ptr__;
}


// Photon.Voice.Unity.Recorder$$set_MicrophoneDevice
// il2cpp: void Photon_Voice_Unity_Recorder__set_MicrophoneDevice (Photon_Voice_Unity_Recorder_o* __this, Photon_Voice_DeviceInfo_o value, const MethodInfo* method);
// 0x582af90
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582b0f5: test r14, r14
// asm:   0x582b0f8: je 0x582b1bb

void Photon_Voice_Unity_Recorder__set_MicrophoneDevice
               (Photon_Voice_Unity_Recorder_o *__this,Photon_Voice_DeviceInfo_o value,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Photon_Voice_DeviceInfo_Fields d1;
  System_String_o *pSVar5;
  MethodInfo *pMVar6;
  bool bVar7;
  VirtualInvokeData *pVVar8;
  Il2CppClass *pIVar9;
  ulong uVar10;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544f4e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder.MicrophoneDevice changed");
    Il2CppMethodInitialized_07544f4e = '\x01';
  }
  d1 = (__this->fields).microphoneDevice.fields;
  if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
  }
  bVar7 = Photon_Voice_DeviceInfo__op_Inequality((Photon_Voice_DeviceInfo_o)d1,value,(MethodInfo *)0x0);
  if (!bVar7) {
    return;
  }
  (__this->fields).microphoneDevice.fields.useStringID = value.fields.useStringID;
  *(undefined7 *)&(__this->fields).microphoneDevice.fields.field_0x21 = value.fields._33_7_;
  (__this->fields).microphoneDevice.fields._Name_k__BackingField = value.fields._Name_k__BackingField;
  (__this->fields).microphoneDevice.fields.features = value.fields.features;
  (__this->fields).microphoneDevice.fields._IsDefault_k__BackingField =
       value.fields._IsDefault_k__BackingField;
  *(undefined3 *)&(__this->fields).microphoneDevice.fields.field_0x1 = value.fields._1_3_;
  (__this->fields).microphoneDevice.fields._IDInt_k__BackingField = value.fields._IDInt_k__BackingField;
  (__this->fields).microphoneDevice.fields._IDString_k__BackingField = value.fields._IDString_k__BackingField;
  Il2CppCodeGenWriteBarrier(&(__this->fields).microphoneDevice.fields._IDString_k__BackingField);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582b1bb;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar9 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_0582b17b;
label_0582b0d3:
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_0582b0e0;
label_0582b190:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_0582b0d3;
label_0582b17b:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_0582b190;
label_0582b0e0:
    pIVar9 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  pSVar5 = "Recorder.MicrophoneDevice changed";
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    pSVar5 = "Recorder.MicrophoneDevice changed";
  }
  "Recorder.MicrophoneDevice changed" = pSVar5;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar3 = *(undefined8 *)pIVar9->static_fields;
    pIVar9 = (Il2CppClass *)obj->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar4 = (pIVar9->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar11) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = pIVar9->vtable + (*(int *)((long)&pIVar4->offset + lVar11) + 2);
          goto label_0582b1d7;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar10 * 0x10 != lVar11);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582b1d7:
    (*pVVar8->methodPtr)(obj,pSVar5,uVar3,pVVar8->method);
    if (((__this->fields).sourceType == 0) && ((__this->fields).recordingEnabled != false)) {
      (__this->fields).restartRecordingPending = 1;
    }
    return;
  }
label_0582b1bb:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$get_AndroidMicrophoneAGC
// il2cpp: bool Photon_Voice_Unity_Recorder__get_AndroidMicrophoneAGC (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582b220

bool Photon_Voice_Unity_Recorder__get_AndroidMicrophoneAGC
               (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).androidMicrophoneSettings.fields.EnableAGC;
}


// Photon.Voice.Unity.Recorder$$get_AndroidMicrophoneAEC
// il2cpp: bool Photon_Voice_Unity_Recorder__get_AndroidMicrophoneAEC (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582b230

bool Photon_Voice_Unity_Recorder__get_AndroidMicrophoneAEC
               (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).androidMicrophoneSettings.fields.EnableAEC;
}


// Photon.Voice.Unity.Recorder$$get_AndroidMicrophoneNS
// il2cpp: bool Photon_Voice_Unity_Recorder__get_AndroidMicrophoneNS (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582b240

bool Photon_Voice_Unity_Recorder__get_AndroidMicrophoneNS
               (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  return (__this->fields).androidMicrophoneSettings.fields.EnableNS;
}


// Photon.Voice.Unity.Recorder$$Init
// il2cpp: bool Photon_Voice_Unity_Recorder__Init (Photon_Voice_Unity_Recorder_o* __this, Photon_Voice_Unity_VoiceConnection_o* connection, const MethodInfo* method);
// 0x582b250
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582b347: test r12, r12
// asm:   0x582b34a: jne 0x582b4e5
// asm:   0x582b350: jmp 0x582b571
// asm:   0x582b3a0: test r12, r12
// asm:   0x582b3a9: jmp 0x582b571
// asm:   0x582b46c: nop dword ptr [rax]
// asm:   0x582b483: jmp 0x582b52f

bool Photon_Voice_Unity_Recorder__Init
               (Photon_Voice_Unity_Recorder_o *__this,Photon_Voice_Unity_VoiceConnection_o *connection,
               MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceConnection_o *x;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  MethodInfo *pMVar3;
  bool bVar4;
  Il2CppClass *pIVar5;
  VirtualInvokeData *pVVar6;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_c *pPVar7;
  ulong uVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  long lVar10;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  System_Object_array *args;
  System_String_o *fmt;
  
  if (Il2CppMethodInitialized_07544f4f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder is disabled.");
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder already initialized.");
    Il2CppMethodInitialized_07544f4f = '\x01';
  }
  bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  pMVar3 = MethodInfo_System_Array_Empty_object;
  if (bVar4) {
    x = (__this->fields).voiceConnection;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    pMVar3 = MethodInfo_System_Array_Empty_object;
    if (!bVar4) {
      (__this->fields).voiceConnection = connection;
      Il2CppCodeGenWriteBarrier(&(__this->fields).voiceConnection);
      if ((__this->fields).recordingEnabled == false) {
        return true;
      }
      (__this->fields).restartRecordingPending = 1;
      return true;
    }
    pPVar2 = (__this->fields).impl;
    if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582b571;
    obj = (pPVar2->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar5 = *(Il2CppClass **)((long)(pMVar3->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar5->_2).bitflags1 & 1) != 0) goto label_0582b325;
label_0582b4a5:
      pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
      if ((pIVar5->_2).cctor_finished_or_no_cctor != 0) goto label_0582b332;
label_0582b4ba:
      il2cpp_codegen_runtime_class_init(pIVar5);
      pIVar5 = (pMVar3->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar5->_2).bitflags1;
    }
    else {
      pIVar5 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar5->_2).bitflags1 & 1) == 0) goto label_0582b4a5;
label_0582b325:
      if ((pIVar5->_2).cctor_finished_or_no_cctor == 0) goto label_0582b4ba;
label_0582b332:
      pIVar5 = (pMVar3->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar5->_2).bitflags1;
    }
    fmt = "Recorder already initialized.";
    if ((bVar1 & 1) == 0) {
      pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
      fmt = "Recorder already initialized.";
    }
    "Recorder already initialized." = fmt;
    if (obj == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
label_0582b571:
      ThrowNullReferenceException();
    }
    args = *(System_Object_array **)pIVar5->static_fields;
    pPVar7 = obj->klass;
    uVar8 = (ulong)(pPVar7->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar9 = (pPVar7->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar9->interfaceType + lVar10) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0582b53e;
        lVar10 = lVar10 + 0x10;
      } while (uVar8 * 0x10 != lVar10);
    }
  }
  else {
    pPVar2 = (__this->fields).impl;
    if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582b571;
    obj = (pPVar2->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar5 = *(Il2CppClass **)((long)(pMVar3->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar5->_2).bitflags1 & 1) != 0) goto label_0582b386;
label_0582b3f5:
      pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
      if ((pIVar5->_2).cctor_finished_or_no_cctor != 0) goto label_0582b38f;
label_0582b406:
      il2cpp_codegen_runtime_class_init(pIVar5);
      pIVar5 = (pMVar3->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar5->_2).bitflags1;
    }
    else {
      pIVar5 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar5->_2).bitflags1 & 1) == 0) goto label_0582b3f5;
label_0582b386:
      if ((pIVar5->_2).cctor_finished_or_no_cctor == 0) goto label_0582b406;
label_0582b38f:
      pIVar5 = (pMVar3->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar5->_2).bitflags1;
    }
    fmt = "Recorder is disabled.";
    if ((bVar1 & 1) == 0) {
      pIVar5 = il2cpp_codegen_class_init_checked(pIVar5);
      fmt = "Recorder is disabled.";
    }
    "Recorder is disabled." = fmt;
    if (obj == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0582b571;
    args = *(System_Object_array **)pIVar5->static_fields;
    pPVar7 = obj->klass;
    uVar8 = (ulong)(pPVar7->_2).interface_offsets_count;
    if (uVar8 != 0) {
      pIVar9 = (pPVar7->_1).interfaceOffsets;
      lVar10 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar9->interfaceType + lVar10) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0582b53e;
        lVar10 = lVar10 + 0x10;
      } while (uVar8 * 0x10 != lVar10);
    }
  }
  pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                     ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_0582b554:
  (*pVVar6->methodPtr)((Il2CppObject *)obj,fmt,args,pVVar6->method);
  return false;
label_0582b53e:
  pVVar6 = &(pPVar7->vtable)._0_Equals + (*(int *)((long)&pIVar9->offset + lVar10) + 1);
  goto label_0582b554;
}


// Photon.Voice.Unity.Recorder$$Deinit
// il2cpp: bool Photon_Voice_Unity_Recorder__Deinit (Photon_Voice_Unity_Recorder_o* __this, Photon_Voice_Unity_VoiceConnection_o* connection, const MethodInfo* method);
// 0x582b580

bool Photon_Voice_Unity_Recorder__Deinit
               (Photon_Voice_Unity_Recorder_o *__this,Photon_Voice_Unity_VoiceConnection_o *connection,
               MethodInfo *method)

{
  Photon_Voice_Unity_Recorder__StopRecording(__this,(MethodInfo *)connection);
  (__this->fields).voiceConnection = (Photon_Voice_Unity_VoiceConnection_o *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this->fields).voiceConnection);
  return true;
}


// Photon.Voice.Unity.Recorder$$RestartRecording
// il2cpp: bool Photon_Voice_Unity_Recorder__RestartRecording (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x58294c0

bool Photon_Voice_Unity_Recorder__RestartRecording(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = (__this->fields).recordingEnabled;
  if (bVar1 != false) {
    (__this->fields).restartRecordingPending = 1;
  }
  return bVar1;
}


// Photon.Voice.Unity.Recorder$$VoiceDetectorCalibrate
// il2cpp: void Photon_Voice_Unity_Recorder__VoiceDetectorCalibrate (Photon_Voice_Unity_Recorder_o* __this, int32_t durationMs, System_Action_float__o* detectionEndedCallback, const MethodInfo* method);
// 0x582b5b0
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582b72e: nop 
// asm:   0x582b7fc: nop dword ptr [rax]

void Photon_Voice_Unity_Recorder__VoiceDetectorCalibrate
               (Photon_Voice_Unity_Recorder_o *__this,int32_t durationMs,
               System_Action_float__o *detectionEndedCallback,MethodInfo *method)

{
  byte bVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar3;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar4;
  System_String_o *pSVar5;
  MethodInfo *pMVar6;
  Photon_Voice_Unity_Recorder___c__DisplayClass127_0_o *__this_00;
  Il2CppObject *pIVar7;
  System_Action_float__o *__this_01;
  VirtualInvokeData *pVVar8;
  Il2CppClass *pIVar9;
  ulong uVar10;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544f50 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_float);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILocalVoiceAudio);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_Recorder_c__DisplayClass127_0_VoiceDetectorCalibrate_b__0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_Recorder_c__DisplayClass127_0);
    il2cpp_codegen_initialize_runtime_metadata(&"Cannot start voice detection calibration when transmission is not enabled");
    Il2CppMethodInitialized_07544f50 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_Photon_Voice_Unity_Recorder_c__DisplayClass127_0);
  System_Object___ctor((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  if (__this_00 == (Photon_Voice_Unity_Recorder___c__DisplayClass127_0_o *)0x0) goto label_0582b8b4;
  (__this_00->fields).__4__this = __this;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).__4__this);
  (__this_00->fields).detectionEndedCallback = detectionEndedCallback;
  Il2CppCodeGenWriteBarrier(&(__this_00->fields).detectionEndedCallback);
  if (Il2CppMethodInitialized_07544f44 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILocalVoiceAudio);
    Il2CppMethodInitialized_07544f44 = '\x01';
  }
  pIVar7 = il2cpp_vm_Object_IsInst
                     ((Il2CppObject *)(__this->fields).voice,
                      (Il2CppClass *)TypeInfo_Photon_Voice_ILocalVoiceAudio);
  pMVar6 = MethodInfo_System_Array_Empty_object;
  if (pIVar7 == (Il2CppObject *)0x0) {
    return;
  }
  if ((__this->fields).transmitEnabled != false) {
    if (Il2CppMethodInitialized_07544f44 == '\0') {
      il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILocalVoiceAudio);
      Il2CppMethodInitialized_07544f44 = '\x01';
    }
    pIVar7 = il2cpp_vm_Object_IsInst
                       ((Il2CppObject *)(__this->fields).voice,
                        (Il2CppClass *)TypeInfo_Photon_Voice_ILocalVoiceAudio);
    __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_float);
    System_Action_float____ctor
              (__this_01,(Il2CppObject *)__this_00,
               (intptr_t)
               MethodInfo_Photon_Voice_Unity_Recorder_c__DisplayClass127_0_VoiceDetectorCalibrate_b__0,
               (MethodInfo_4A82E50 *)0x0);
    if (pIVar7 != (Il2CppObject *)0x0) {
      pIVar9 = pIVar7->klass;
      uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
      if (uVar10 != 0) {
        pIVar2 = (pIVar9->_1).interfaceOffsets;
        lVar11 = 0;
        do {
          if (*(Photon_Voice_ILocalVoiceAudio_c **)((long)&pIVar2->interfaceType + lVar11) ==
              TypeInfo_Photon_Voice_ILocalVoiceAudio) {
            pVVar8 = pIVar9->vtable + (*(int *)((long)&pIVar2->offset + lVar11) + 3);
            goto label_0582b83c;
          }
          lVar11 = lVar11 + 0x10;
        } while (uVar10 * 0x10 != lVar11);
      }
      pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                         (pIVar7,(Il2CppClass *)TypeInfo_Photon_Voice_ILocalVoiceAudio,3);
label_0582b83c:
      (*pVVar8->methodPtr)(pIVar7,durationMs,__this_01,pVVar8->method);
      return;
    }
    goto label_0582b8b4;
  }
  pPVar3 = (__this->fields).impl;
  if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582b8b4;
  obj = (pPVar3->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar9 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_0582b797;
label_0582b874:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_0582b7a4;
label_0582b889:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_0582b874;
label_0582b797:
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_0582b889;
label_0582b7a4:
    pIVar9 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    pSVar5 = "Cannot start voice detection calibration when transmission is not enabled";
  }
  else {
    pSVar5 = "Cannot start voice detection calibration when transmission is not enabled";
  }
  "Cannot start voice detection calibration when transmission is not enabled" = pSVar5;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar4 = *(undefined8 *)pIVar9->static_fields;
    pIVar9 = (Il2CppClass *)obj->klass;
    uVar10 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar10 != 0) {
      pIVar2 = (pIVar9->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar2->interfaceType + lVar11) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = pIVar9->vtable + (*(int *)((long)&pIVar2->offset + lVar11) + 1);
          goto label_0582b8cf;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar10 * 0x10 != lVar11);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_0582b8cf:
    (*pVVar8->methodPtr)(obj,pSVar5,uVar4,pVVar8->method,pVVar8->methodPtr);
    return;
  }
label_0582b8b4:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$StartRecording
// il2cpp: void Photon_Voice_Unity_Recorder__StartRecording (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582b900
// asm: 12 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582ba1b: test r12, r12
// asm:   0x582ba1e: jne 0x582baec
// asm:   0x582ba24: jmp 0x582c114
// asm:   0x582ba81: test r14, r14
// asm:   0x582ba84: jne 0x582bbb2
// asm:   0x582ba8a: jmp 0x582c114
// asm:   0x582bbec: nop dword ptr [rax]
// asm:   0x582bda9: nop dword ptr [rax]
// asm:   0x582be42: test r13, r13
// asm:   0x582be45: jne 0x582be9d
// asm:   0x582be47: jmp 0x582c114
// asm:   0x582c0ac: nop dword ptr [rax]

void Photon_Voice_Unity_Recorder__StartRecording(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  Photon_Voice_IAudioDesc_o **targetAddress;
  float fVar1;
  byte bVar2;
  uint uVar3;
  Photon_Voice_Unity_VoiceConnection_o *x;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar4;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar5;
  undefined8 uVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  Photon_Voice_LocalVoiceAudioDummy_o *pPVar8;
  Photon_Voice_LocalVoiceAudioDummy_o *pPVar9;
  System_String_o *pSVar10;
  bool bVar11;
  Il2CppClass *pIVar12;
  VirtualInvokeData *pVVar13;
  Photon_Voice_LocalVoice_o *pPVar14;
  Photon_Voice_AudioUtil_IVoiceDetector_o *pPVar15;
  Il2CppObject *pIVar16;
  ulong uVar17;
  MethodInfo *pMVar18;
  long lVar19;
  
  if (Il2CppMethodInitialized_07544f51 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioDummy);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"Starting recording");
    il2cpp_codegen_initialize_runtime_metadata(&"Local input source setup and voice stream creation failed. No recording or transmission will be happening. See previous error log messages for more details.");
    il2cpp_codegen_initialize_runtime_metadata(&"Recording can't be started if Recorder is not initialized.");
    Il2CppMethodInitialized_07544f51 = '\x01';
  }
  Photon_Voice_Unity_Recorder__StopRecording(__this,method);
  x = (__this->fields).voiceConnection;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar11 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  pMVar18 = MethodInfo_System_Array_Empty_object;
  pPVar4 = (__this->fields).impl;
  if (!bVar11) {
    if (pPVar4 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582c114;
    pPVar5 = (pPVar4->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar12 = *(Il2CppClass **)((long)(pMVar18->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_0582ba5f;
label_0582bb72:
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_0582ba6c;
label_0582bb87:
      il2cpp_codegen_runtime_class_init(pIVar12);
      pIVar12 = (pMVar18->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar12->_2).bitflags1;
    }
    else {
      pIVar12 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_0582bb72;
label_0582ba5f:
      if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_0582bb87;
label_0582ba6c:
      pIVar12 = (pMVar18->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar12->_2).bitflags1;
    }
    pSVar10 = "Starting recording";
    if ((bVar2 & 1) == 0) {
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      pSVar10 = "Starting recording";
    }
    "Starting recording" = pSVar10;
    if (pPVar5 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0582c114;
    uVar6 = *(undefined8 *)pIVar12->static_fields;
    pIVar12 = (Il2CppClass *)pPVar5->klass;
    uVar17 = (ulong)(pIVar12->_2).interface_offsets_count;
    if (uVar17 != 0) {
      pIVar7 = (pIVar12->_1).interfaceOffsets;
      lVar19 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar7->interfaceType + lVar19) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar13 = (VirtualInvokeData *)
                    &pIVar12->vtable[*(int *)((long)&pIVar7->offset + lVar19) + 2].methodPtr;
          goto label_0582bc5d;
        }
        lVar19 = lVar19 + 0x10;
      } while (uVar17 * 0x10 != lVar19);
    }
    pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)pPVar5,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582bc5d:
    (*pVVar13->methodPtr)(pPVar5,pSVar10,uVar6,pVVar13->method);
    targetAddress = &(__this->fields).inputSource;
    pIVar16 = (Il2CppObject *)(__this->fields).inputSource;
    if (pIVar16 != (Il2CppObject *)0x0) {
      pIVar12 = pIVar16->klass;
      uVar17 = (ulong)(pIVar12->_2).interface_offsets_count;
      if (uVar17 != 0) {
        pIVar7 = (pIVar12->_1).interfaceOffsets;
        lVar19 = 0;
        do {
          if (*(System_IDisposable_c **)((long)&pIVar7->interfaceType + lVar19) == TypeInfo_System_IDisposable
             ) {
            pVVar13 = (VirtualInvokeData *)
                      &pIVar12->vtable[*(int *)((long)&pIVar7->offset + lVar19)].methodPtr;
            goto label_0582bcdd;
          }
          lVar19 = lVar19 + 0x10;
        } while (uVar17 * 0x10 != lVar19);
      }
      pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar16,(Il2CppClass *)TypeInfo_System_IDisposable,0)
      ;
label_0582bcdd:
      (*pVVar13->methodPtr)(pIVar16,pVVar13->method);
      *targetAddress = (Photon_Voice_IAudioDesc_o *)0x0;
      Il2CppCodeGenWriteBarrier(targetAddress);
    }
    pPVar14 = (__this->fields).voice;
    if (pPVar14 == (Photon_Voice_LocalVoice_o *)0x0) goto label_0582c114;
    pMVar18 = (MethodInfo *)0x0;
    Photon_Voice_LocalVoice__RemoveSelf(pPVar14,(MethodInfo *)0x0);
    pPVar14 = Photon_Voice_Unity_Recorder__CreateLocalVoiceAudioAndSource(__this,pMVar18);
    (__this->fields).voice = pPVar14;
    Il2CppCodeGenWriteBarrier(&(__this->fields).voice);
    pPVar8 = (Photon_Voice_LocalVoiceAudioDummy_o *)(__this->fields).voice;
    if ((TypeInfo_Photon_Voice_LocalVoiceAudioDummy->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioDummy);
      pPVar9 = TypeInfo_Photon_Voice_LocalVoiceAudioDummy->static_fields->Dummy;
      pMVar18 = MethodInfo_System_Array_Empty_object;
    }
    else {
      pPVar9 = TypeInfo_Photon_Voice_LocalVoiceAudioDummy->static_fields->Dummy;
      pMVar18 = MethodInfo_System_Array_Empty_object;
    }
    MethodInfo_System_Array_Empty_object = pMVar18;
    if (pPVar8 != pPVar9) {
      pPVar15 = Photon_Voice_Unity_Recorder__get_VoiceDetector(__this,(MethodInfo *)pPVar14);
      if (pPVar15 != (Photon_Voice_AudioUtil_IVoiceDetector_o *)0x0) {
        pIVar16 = (Il2CppObject *)Photon_Voice_Unity_Recorder__get_VoiceDetector(__this,(MethodInfo *)pPVar14)
        ;
        if (pIVar16 == (Il2CppObject *)0x0) goto label_0582c114;
        fVar1 = (__this->fields).voiceDetectionThreshold;
        pIVar12 = pIVar16->klass;
        uVar17 = (ulong)(pIVar12->_2).interface_offsets_count;
        if (uVar17 != 0) {
          pIVar7 = (pIVar12->_1).interfaceOffsets;
          lVar19 = 0;
          do {
            if (*(Photon_Voice_AudioUtil_IVoiceDetector_c **)((long)&pIVar7->interfaceType + lVar19) ==
                TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector) {
              pVVar13 = (VirtualInvokeData *)
                        &pIVar12->vtable[*(int *)((long)&pIVar7->offset + lVar19) + 3].methodPtr;
              goto label_0582bf19;
            }
            lVar19 = lVar19 + 0x10;
          } while (uVar17 * 0x10 != lVar19);
        }
        pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar16,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector,3);
label_0582bf19:
        pMVar18 = pVVar13->method;
        (*pVVar13->methodPtr)(pIVar16,fVar1,pMVar18);
        pIVar16 = (Il2CppObject *)Photon_Voice_Unity_Recorder__get_VoiceDetector(__this,pMVar18);
        if (pIVar16 == (Il2CppObject *)0x0) goto label_0582c114;
        uVar3 = (__this->fields).voiceDetectionDelayMs;
        pIVar12 = pIVar16->klass;
        uVar17 = (ulong)(pIVar12->_2).interface_offsets_count;
        if (uVar17 != 0) {
          pIVar7 = (pIVar12->_1).interfaceOffsets;
          lVar19 = 0;
          do {
            if (*(Photon_Voice_AudioUtil_IVoiceDetector_c **)((long)&pIVar7->interfaceType + lVar19) ==
                TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector) {
              pVVar13 = (VirtualInvokeData *)
                        &pIVar12->vtable[*(int *)((long)&pIVar7->offset + lVar19) + 9].methodPtr;
              goto label_0582bf95;
            }
            lVar19 = lVar19 + 0x10;
          } while (uVar17 * 0x10 != lVar19);
        }
        pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar16,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector,9);
label_0582bf95:
        pMVar18 = (MethodInfo *)(ulong)uVar3;
        (*pVVar13->methodPtr)(pIVar16,uVar3,pVVar13->method);
        pIVar16 = (Il2CppObject *)Photon_Voice_Unity_Recorder__get_VoiceDetector(__this,pMVar18);
        if (pIVar16 == (Il2CppObject *)0x0) goto label_0582c114;
        bVar11 = (__this->fields).voiceDetection;
        pIVar12 = pIVar16->klass;
        uVar17 = (ulong)(pIVar12->_2).interface_offsets_count;
        if (uVar17 != 0) {
          pIVar7 = (pIVar12->_1).interfaceOffsets;
          lVar19 = 0;
          do {
            if (*(Photon_Voice_AudioUtil_IVoiceDetector_c **)((long)&pIVar7->interfaceType + lVar19) ==
                TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector) {
              pVVar13 = (VirtualInvokeData *)
                        &pIVar12->vtable[*(int *)((long)&pIVar7->offset + lVar19) + 1].methodPtr;
              goto label_0582c014;
            }
            lVar19 = lVar19 + 0x10;
          } while (uVar17 * 0x10 != lVar19);
        }
        pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar16,(Il2CppClass *)TypeInfo_Photon_Voice_AudioUtil_IVoiceDetector,1);
label_0582c014:
        (*pVVar13->methodPtr)(pIVar16,bVar11,pVVar13->method);
      }
      (*(__this->klass->vtable)._5_SendPhotonVoiceCreatedMessage.methodPtr)
                (__this,(__this->klass->vtable)._5_SendPhotonVoiceCreatedMessage.method);
      pPVar14 = (__this->fields).voice;
      if (pPVar14 != (Photon_Voice_LocalVoice_o *)0x0) {
        Photon_Voice_LocalVoice__set_TransmitEnabled
                  (pPVar14,(__this->fields).transmitEnabled,(MethodInfo *)0x0);
        return;
      }
      goto label_0582c114;
    }
    pPVar4 = (__this->fields).impl;
    if (pPVar4 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582c114;
    pPVar5 = (pPVar4->fields).logger;
    if ((pMVar18->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(pMVar18);
      pIVar12 = *(Il2CppClass **)((long)(pMVar18->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_0582be28;
label_0582be65:
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_0582be31;
label_0582be76:
      il2cpp_codegen_runtime_class_init(pIVar12);
      pIVar12 = (pMVar18->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar12->_2).bitflags1;
    }
    else {
      pIVar12 = *(Il2CppClass **)((long)(pMVar18->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_0582be65;
label_0582be28:
      if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_0582be76;
label_0582be31:
      pIVar12 = (pMVar18->field7_0x38).rgctx_data[2].klass;
      bVar2 = (pIVar12->_2).bitflags1;
    }
    pSVar10 = "Local input source setup and voice stream creation failed. No recording or transmission will be happening. See previous error log messages for more details.";
    if ((bVar2 & 1) == 0) {
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      pSVar10 = "Local input source setup and voice stream creation failed. No recording or transmission will be happening. See previous error log messages for more details.";
    }
    "Local input source setup and voice stream creation failed. No recording or transmission will be happening. See previous error log messages for more details." = pSVar10;
    if (pPVar5 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
      uVar6 = *(undefined8 *)pIVar12->static_fields;
      pIVar12 = (Il2CppClass *)pPVar5->klass;
      uVar17 = (ulong)(pIVar12->_2).interface_offsets_count;
      if (uVar17 != 0) {
        pIVar7 = (pIVar12->_1).interfaceOffsets;
        lVar19 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar7->interfaceType + lVar19) ==
              (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
            pVVar13 = (VirtualInvokeData *)
                      &pIVar12->vtable[*(int *)((long)&pIVar7->offset + lVar19)].methodPtr;
            goto label_0582c06f;
          }
          lVar19 = lVar19 + 0x10;
        } while (uVar17 * 0x10 != lVar19);
      }
      pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath
                          ((Il2CppObject *)pPVar5,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0582c06f:
      (*pVVar13->methodPtr)(pPVar5,pSVar10,uVar6,pVVar13->method);
      pIVar16 = (Il2CppObject *)*targetAddress;
      if (pIVar16 == (Il2CppObject *)0x0) {
        return;
      }
      pIVar12 = pIVar16->klass;
      uVar17 = (ulong)(pIVar12->_2).interface_offsets_count;
      if (uVar17 != 0) {
        pIVar7 = (pIVar12->_1).interfaceOffsets;
        lVar19 = 0;
        do {
          if (*(System_IDisposable_c **)((long)&pIVar7->interfaceType + lVar19) == TypeInfo_System_IDisposable
             ) {
            pVVar13 = (VirtualInvokeData *)
                      &pIVar12->vtable[*(int *)((long)&pIVar7->offset + lVar19)].methodPtr;
            goto label_0582c0ec;
          }
          lVar19 = lVar19 + 0x10;
        } while (uVar17 * 0x10 != lVar19);
      }
      pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar16,(Il2CppClass *)TypeInfo_System_IDisposable,0)
      ;
label_0582c0ec:
      (*pVVar13->methodPtr)(pIVar16,pVVar13->method);
      *targetAddress = (Photon_Voice_IAudioDesc_o *)0x0;
      Il2CppCodeGenWriteBarrier(targetAddress);
      return;
    }
    goto label_0582c114;
  }
  if (pPVar4 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582c114;
  pPVar5 = (pPVar4->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar12 = *(Il2CppClass **)((long)(pMVar18->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_0582b9f9;
label_0582baac:
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_0582ba06;
label_0582bac1:
    il2cpp_codegen_runtime_class_init(pIVar12);
    pIVar12 = (pMVar18->field7_0x38).rgctx_data[2].klass;
    bVar2 = (pIVar12->_2).bitflags1;
  }
  else {
    pIVar12 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_0582baac;
label_0582b9f9:
    if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_0582bac1;
label_0582ba06:
    pIVar12 = (pMVar18->field7_0x38).rgctx_data[2].klass;
    bVar2 = (pIVar12->_2).bitflags1;
  }
  pSVar10 = "Recording can't be started if Recorder is not initialized.";
  if ((bVar2 & 1) == 0) {
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    pSVar10 = "Recording can't be started if Recorder is not initialized.";
  }
  "Recording can't be started if Recorder is not initialized." = pSVar10;
  if (pPVar5 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar6 = *(undefined8 *)pIVar12->static_fields;
    pIVar12 = (Il2CppClass *)pPVar5->klass;
    uVar17 = (ulong)(pIVar12->_2).interface_offsets_count;
    if (uVar17 != 0) {
      pIVar7 = (pIVar12->_1).interfaceOffsets;
      lVar19 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar7->interfaceType + lVar19) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar13 = (VirtualInvokeData *)
                    &pIVar12->vtable[*(int *)((long)&pIVar7->offset + lVar19) + 2].methodPtr;
          goto label_0582bc25;
        }
        lVar19 = lVar19 + 0x10;
      } while (uVar17 * 0x10 != lVar19);
    }
    pVVar13 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)pPVar5,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582bc25:
    (*pVVar13->methodPtr)(pPVar5,pSVar10,uVar6,pVVar13->method,pVVar13->methodPtr);
    return;
  }
label_0582c114:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$StopRecording
// il2cpp: void Photon_Voice_Unity_Recorder__StopRecording (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582a9d0
// asm: 4 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582aa7f: test r13, r13
// asm:   0x582aa82: jne 0x582aada
// asm:   0x582aa84: jmp 0x582acab
// asm:   0x582abbe: nop 

void Photon_Voice_Unity_Recorder__StopRecording(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  Photon_Voice_LocalVoice_o **targetAddress;
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Photon_Voice_LocalVoiceAudioDummy_o *pPVar5;
  Photon_Voice_LocalVoiceAudioDummy_o *pPVar6;
  Il2CppObject *obj_00;
  Photon_Voice_LocalVoice_o *__this_00;
  System_String_o *pSVar7;
  MethodInfo *pMVar8;
  Il2CppClass *pIVar9;
  VirtualInvokeData *pVVar10;
  UnityEngine_GameObject_o *__this_01;
  ulong uVar11;
  long lVar12;
  Photon_Voice_IAudioDesc_o **targetAddress_00;
  
  if (Il2CppMethodInitialized_07544f52 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_IDisposable);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioDummy);
    il2cpp_codegen_initialize_runtime_metadata(&"Stopping recording");
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonVoiceRemoved");
    Il2CppMethodInitialized_07544f52 = '\x01';
  }
  pMVar8 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582acab;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar9 = *(Il2CppClass **)((long)(pMVar8->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_0582aa65;
label_0582aaa2:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_0582aa6e;
label_0582aab3:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar8->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_0582aaa2;
label_0582aa65:
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_0582aab3;
label_0582aa6e:
    pIVar9 = (pMVar8->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  pSVar7 = "Stopping recording";
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    pSVar7 = "Stopping recording";
  }
  "Stopping recording" = pSVar7;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar3 = *(undefined8 *)pIVar9->static_fields;
    pIVar9 = (Il2CppClass *)obj->klass;
    uVar11 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar11 != 0) {
      pIVar4 = (pIVar9->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar12) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar10 = pIVar9->vtable + (*(int *)((long)&pIVar4->offset + lVar12) + 2);
          goto label_0582ab55;
        }
        lVar12 = lVar12 + 0x10;
      } while (uVar11 * 0x10 != lVar12);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582ab55:
    (*pVVar10->methodPtr)(obj,pSVar7,uVar3,pVVar10->method);
    pPVar5 = (Photon_Voice_LocalVoiceAudioDummy_o *)(__this->fields).voice;
    if ((TypeInfo_Photon_Voice_LocalVoiceAudioDummy->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioDummy);
      pPVar6 = TypeInfo_Photon_Voice_LocalVoiceAudioDummy->static_fields->Dummy;
    }
    else {
      pPVar6 = TypeInfo_Photon_Voice_LocalVoiceAudioDummy->static_fields->Dummy;
    }
    if (pPVar5 == pPVar6) {
      obj_00 = (Il2CppObject *)(__this->fields).inputSource;
joined_r0x0582ac66:
      if (obj_00 == (Il2CppObject *)0x0) {
        return;
      }
      targetAddress_00 = &(__this->fields).inputSource;
      pIVar9 = obj_00->klass;
      uVar11 = (ulong)(pIVar9->_2).interface_offsets_count;
      if (uVar11 != 0) {
        pIVar4 = (pIVar9->_1).interfaceOffsets;
        lVar12 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar12) ==
              (Il2CppClass *)TypeInfo_System_IDisposable) {
            pVVar10 = pIVar9->vtable + *(int *)((long)&pIVar4->offset + lVar12);
            goto label_0582ac88;
          }
          lVar12 = lVar12 + 0x10;
        } while (uVar11 * 0x10 != lVar12);
      }
      pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath(obj_00,(Il2CppClass *)TypeInfo_System_IDisposable,0);
label_0582ac88:
      (*pVVar10->methodPtr)(obj_00,pVVar10->method);
      *targetAddress_00 = (Photon_Voice_IAudioDesc_o *)0x0;
      Il2CppCodeGenWriteBarrier(targetAddress_00);
      return;
    }
    targetAddress = &(__this->fields).voice;
    __this_00 = *targetAddress;
    if (__this_00 != (Photon_Voice_LocalVoice_o *)0x0) {
      Photon_Voice_LocalVoice__RemoveSelf(__this_00,(MethodInfo *)0x0);
      if ((TypeInfo_Photon_Voice_LocalVoiceAudioDummy->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioDummy);
      }
      (__this->fields).voice =
           (Photon_Voice_LocalVoice_o *)TypeInfo_Photon_Voice_LocalVoiceAudioDummy->static_fields->Dummy;
      Il2CppCodeGenWriteBarrier(targetAddress);
      __this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SendMessage(__this_01,"PhotonVoiceRemoved",1,(MethodInfo *)0x0);
        obj_00 = (Il2CppObject *)(__this->fields).inputSource;
        goto joined_r0x0582ac66;
      }
    }
  }
label_0582acab:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$SetIosAudioSessionParameters
// il2cpp: bool Photon_Voice_Unity_Recorder__SetIosAudioSessionParameters (Photon_Voice_Unity_Recorder_o* __this, Photon_Voice_IOS_AudioSessionParameters_o asp, const MethodInfo* method);
// 0x582e6b0

bool Photon_Voice_Unity_Recorder__SetIosAudioSessionParameters
               (Photon_Voice_Unity_Recorder_o *__this,Photon_Voice_IOS_AudioSessionParameters_o asp,
               MethodInfo *method)

{
  bool bVar1;
  MethodInfo *in_R8;
  
  bVar1 = Photon_Voice_Unity_Recorder__SetIosAudioSessionParameters_572e6c0
                    (__this,asp.fields.Category,asp.fields.Mode,asp.fields.CategoryOptions,in_R8);
  return bVar1;
}


// Photon.Voice.Unity.Recorder$$SetIosAudioSessionParameters
// il2cpp: bool Photon_Voice_Unity_Recorder__SetIosAudioSessionParameters (Photon_Voice_Unity_Recorder_o* __this, int32_t category, int32_t mode, Photon_Voice_IOS_AudioSessionCategoryOption_array* options, const MethodInfo* method);
// 0x582e6c0
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582e74d: nop dword ptr [rax]
// asm:   0x582e78d: nop dword ptr [rax]
// asm:   0x582e946: jmp 0x582e986

bool Photon_Voice_Unity_Recorder__SetIosAudioSessionParameters_572e6c0
               (Photon_Voice_Unity_Recorder_o *__this,int32_t category,int32_t mode,
               Photon_Voice_IOS_AudioSessionCategoryOption_array *options,MethodInfo *method)

{
  Photon_Voice_IOS_AudioSessionParameters_o *__this_00;
  int32_t *piVar1;
  uint32_t uVar2;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar3;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_String_o *fmt;
  uint uVar6;
  int iVar7;
  System_Object_array *args;
  Il2CppObject *pIVar8;
  Il2CppObject *pIVar9;
  VirtualInvokeData *pVVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined8 uStack_48;
  Photon_Voice_IOS_AudioSessionCategoryOption_array *pPStack_40;
  
  if (Il2CppMethodInitialized_07544f53 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IOS_AudioSessionParameters);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder.iOSAudioSessionParameters changed to {0}");
    Il2CppMethodInitialized_07544f53 = '\x01';
  }
  uVar15 = 0;
  if (options != (Photon_Voice_IOS_AudioSessionCategoryOption_array *)0x0) {
    uVar12 = options->max_length;
    uVar6 = (uint)uVar12;
    if (0 < (int)uVar6) {
      if (uVar6 < 8) {
        uVar11 = 0;
        uVar15 = 0;
      }
      else {
        uVar11 = (ulong)(uVar6 & 0xfffffff8);
        uVar15 = 0;
        uVar6 = 0;
        uVar16 = 0;
        uVar17 = 0;
        uVar13 = 0;
        uVar18 = 0;
        uVar19 = 0;
        uVar20 = 0;
        uVar21 = 0;
        do {
          piVar1 = options->m_Items + uVar13;
          uVar15 = uVar15 | *piVar1;
          uVar6 = uVar6 | piVar1[1];
          uVar16 = uVar16 | piVar1[2];
          uVar17 = uVar17 | piVar1[3];
          piVar1 = options->m_Items + uVar13 + 4;
          uVar18 = uVar18 | *piVar1;
          uVar19 = uVar19 | piVar1[1];
          uVar20 = uVar20 | piVar1[2];
          uVar21 = uVar21 | piVar1[3];
          uVar13 = uVar13 + 8;
        } while (uVar11 != uVar13);
        uVar15 = uVar21 | uVar17 | uVar19 | uVar6 | uVar20 | uVar16 | uVar18 | uVar15;
        if ((uVar12 & 7) == 0) goto label_0582e79d;
      }
      do {
        uVar15 = uVar15 | options->m_Items[uVar11];
        uVar11 = uVar11 + 1;
      } while ((uVar12 & 0xffffffff) != uVar11);
    }
  }
label_0582e79d:
  __this_00 = &(__this->fields).audioSessionParameters;
  if ((((__this->fields).audioSessionParameters.fields.Category == category) &&
      ((__this->fields).audioSessionParameters.fields.Mode == mode)) &&
     (uVar6 = Photon_Voice_IOS_AudioSessionParameters__CategoryOptionsToInt(__this_00,(MethodInfo *)0x0),
     uVar6 == uVar15)) {
    return false;
  }
  (__this->fields).audioSessionParameters.fields.Category = category;
  (__this->fields).audioSessionParameters.fields.Mode = mode;
  (__this->fields).audioSessionParameters.fields.CategoryOptions = options;
  Il2CppCodeGenWriteBarrier(&(__this->fields).audioSessionParameters.fields.CategoryOptions);
  pPVar3 = (__this->fields).impl;
  if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    obj = (pPVar3->fields).logger;
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
    uStack_48._0_4_ = (__this_00->fields).Category;
    uStack_48._4_4_ = (__this_00->fields).Mode;
    pPStack_40 = (__this->fields).audioSessionParameters.fields.CategoryOptions;
    pIVar8 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_IOS_AudioSessionParameters,&uStack_48);
    if (args != (System_Object_array *)0x0) {
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (pIVar9 = il2cpp_vm_Object_IsInst(pIVar8,(((args->obj).klass)->_1).element_class),
         pIVar9 == (Il2CppObject *)0x0)) {
        pIVar8 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar8,(MethodInfo *)0x0);
      }
      if ((int)args->max_length == 0) {
        ThrowIndexOutOfRangeException();
      }
      args->m_Items[0] = pIVar8;
      Il2CppCodeGenWriteBarrier(args->m_Items);
      fmt = "Recorder.iOSAudioSessionParameters changed to {0}";
      if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
        pIVar4 = (Il2CppClass *)obj->klass;
        uVar12 = (ulong)(pIVar4->_2).interface_offsets_count;
        if (uVar12 != 0) {
          pIVar5 = (pIVar4->_1).interfaceOffsets;
          lVar14 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar14) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar10 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar14) + 2);
              goto label_0582e905;
            }
            lVar14 = lVar14 + 0x10;
          } while (uVar12 * 0x10 != lVar14);
        }
        pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                            ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582e905:
        (*pVVar10->methodPtr)((Il2CppObject *)obj,fmt,args,pVVar10->method);
        if ((__this->fields).sourceType != 0) {
          return true;
        }
        if (Il2CppMethodInitialized_07544f46 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
          Il2CppMethodInitialized_07544f46 = '\x01';
          uVar2 = (TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor;
        }
        else {
          uVar2 = (TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor;
        }
        if (uVar2 == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
          iVar7 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
        }
        else {
          iVar7 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
        }
        if (((iVar7 == 0x11) || ((__this->fields).microphoneType == 1)) &&
           ((__this->fields).recordingEnabled != false)) {
          (__this->fields).restartRecordingPending = 1;
        }
        return true;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$SetAndroidNativeMicrophoneSettings
// il2cpp: bool Photon_Voice_Unity_Recorder__SetAndroidNativeMicrophoneSettings (Photon_Voice_Unity_Recorder_o* __this, bool aec, bool agc, bool ns, const MethodInfo* method);
// 0x582e9d0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582ec35: jmp 0x582ec75

bool Photon_Voice_Unity_Recorder__SetAndroidNativeMicrophoneSettings
               (Photon_Voice_Unity_Recorder_o *__this,bool aec,bool agc,bool ns,MethodInfo *method)

{
  uint32_t uVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_String_o *fmt;
  int iVar5;
  undefined8 in_RAX;
  System_Object_array *args;
  Il2CppObject *pIVar6;
  Il2CppObject *pIVar7;
  VirtualInvokeData *pVVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544f54 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder.nativeAndroidMicrophoneSettings changed to aec = {0}, agc = {1}, ns = {2}");
    Il2CppMethodInitialized_07544f54 = '\x01';
  }
  if ((((__this->fields).androidMicrophoneSettings.fields.EnableAEC == aec) &&
      ((__this->fields).androidMicrophoneSettings.fields.EnableAGC == agc)) &&
     ((__this->fields).androidMicrophoneSettings.fields.EnableNS == ns)) {
    return false;
  }
  (__this->fields).androidMicrophoneSettings.fields.EnableAEC = aec;
  (__this->fields).androidMicrophoneSettings.fields.EnableAGC = agc;
  (__this->fields).androidMicrophoneSettings.fields.EnableNS = ns;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    obj = (pPVar2->fields).logger;
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,3);
    uStack_38 = CONCAT17(aec,(undefined7)uStack_38);
    pIVar6 = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&uStack_38 + 7));
    if (args != (System_Object_array *)0x0) {
      if ((pIVar6 != (Il2CppObject *)0x0) &&
         (pIVar7 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
         pIVar7 == (Il2CppObject *)0x0)) {
label_0582eca5:
        pIVar6 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar6,(MethodInfo *)0x0);
      }
      if ((int)args->max_length != 0) {
        args->m_Items[0] = pIVar6;
        Il2CppCodeGenWriteBarrier(args->m_Items);
        uStack_38._0_7_ = CONCAT16(agc,(undefined6)uStack_38);
        pIVar6 = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&uStack_38 + 6));
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (pIVar7 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
           pIVar7 == (Il2CppObject *)0x0)) goto label_0582eca5;
        if ((args->max_length & 0xfffffffe) != 0) {
          args->m_Items[1] = pIVar6;
          Il2CppCodeGenWriteBarrier(args->m_Items + 1);
          uStack_38._0_6_ = CONCAT15(ns,(undefined5)uStack_38);
          pIVar6 = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&uStack_38 + 5));
          if ((pIVar6 != (Il2CppObject *)0x0) &&
             (pIVar7 = il2cpp_vm_Object_IsInst(pIVar6,(((args->obj).klass)->_1).element_class),
             pIVar7 == (Il2CppObject *)0x0)) goto label_0582eca5;
          if (2 < (uint)args->max_length) {
            args->m_Items[2] = pIVar6;
            Il2CppCodeGenWriteBarrier(args->m_Items + 2);
            fmt = "Recorder.nativeAndroidMicrophoneSettings changed to aec = {0}, agc = {1}, ns = {2}";
            if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
              pIVar3 = (Il2CppClass *)obj->klass;
              uVar9 = (ulong)(pIVar3->_2).interface_offsets_count;
              if (uVar9 != 0) {
                pIVar4 = (pIVar3->_1).interfaceOffsets;
                lVar10 = 0;
                do {
                  if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar10) ==
                      TypeInfo_Photon_Voice_ILogger) {
                    pVVar8 = pIVar3->vtable + (*(int *)((long)&pIVar4->offset + lVar10) + 2);
                    goto label_0582ebf5;
                  }
                  lVar10 = lVar10 + 0x10;
                } while (uVar9 * 0x10 != lVar10);
              }
              pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                                 ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582ebf5:
              (*pVVar8->methodPtr)((Il2CppObject *)obj,fmt,args,pVVar8->method);
              if ((__this->fields).sourceType != 0) {
                return true;
              }
              if (Il2CppMethodInitialized_07544f46 == '\0') {
                il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
                Il2CppMethodInitialized_07544f46 = '\x01';
                uVar1 = (TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor;
              }
              else {
                uVar1 = (TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor;
              }
              if (uVar1 == 0) {
                il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
                iVar5 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
              }
              else {
                iVar5 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
              }
              if (((iVar5 == 0x11) || ((__this->fields).microphoneType == 1)) &&
                 ((__this->fields).recordingEnabled != false)) {
                (__this->fields).restartRecordingPending = 1;
              }
              return true;
            }
            goto label_0582eca0;
          }
        }
      }
      ThrowIndexOutOfRangeException();
    }
  }
label_0582eca0:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$ResetLocalAudio
// il2cpp: bool Photon_Voice_Unity_Recorder__ResetLocalAudio (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582ecc0
// asm: 5 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582ed93: test r14, r14
// asm:   0x582ed9c: jmp 0x582f05a
// asm:   0x582edec: test r12, r12
// asm:   0x582edef: jne 0x582ee47
// asm:   0x582edf1: jmp 0x582f05a

bool Photon_Voice_Unity_Recorder__ResetLocalAudio(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar3;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_String_o *pSVar6;
  Photon_Voice_IResettable_c *itf;
  MethodInfo *pMVar7;
  Il2CppObject *pIVar8;
  Il2CppClass *pIVar9;
  VirtualInvokeData *pVVar10;
  Il2CppObject *pIVar11;
  ulong uVar12;
  long lVar13;
  
  if (Il2CppMethodInitialized_07544f55 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IResettable);
    il2cpp_codegen_initialize_runtime_metadata(&"InputSource is null or not resettable.");
    il2cpp_codegen_initialize_runtime_metadata(&"Resetting local audio.");
    Il2CppMethodInitialized_07544f55 = '\x01';
  }
  pIVar8 = (Il2CppObject *)(__this->fields).inputSource;
  if ((pIVar8 != (Il2CppObject *)0x0) &&
     (pIVar8 = il2cpp_vm_Object_IsInst(pIVar8,(Il2CppClass *)TypeInfo_Photon_Voice_IResettable),
     pMVar7 = MethodInfo_System_Array_Empty_object, pIVar8 != (Il2CppObject *)0x0)) {
    pPVar2 = (__this->fields).impl;
    if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582f05a;
    pPVar3 = (pPVar2->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar9 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_0582ed71;
label_0582eef8:
      pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
      if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_0582ed7e;
label_0582ef0d:
      il2cpp_codegen_runtime_class_init(pIVar9);
      pIVar9 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar9->_2).bitflags1;
    }
    else {
      pIVar9 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_0582eef8;
label_0582ed71:
      if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_0582ef0d;
label_0582ed7e:
      pIVar9 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar9->_2).bitflags1;
    }
    pSVar6 = "Resetting local audio.";
    if ((bVar1 & 1) == 0) {
      pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
      pSVar6 = "Resetting local audio.";
    }
    "Resetting local audio." = pSVar6;
    if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
      uVar4 = *(undefined8 *)pIVar9->static_fields;
      pIVar9 = (Il2CppClass *)pPVar3->klass;
      uVar12 = (ulong)(pIVar9->_2).interface_offsets_count;
      if (uVar12 != 0) {
        pIVar5 = (pIVar9->_1).interfaceOffsets;
        lVar13 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar13) ==
              (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
            pVVar10 = (VirtualInvokeData *)
                      &pIVar9->vtable[*(int *)((long)&pIVar5->offset + lVar13) + 2].methodPtr;
            goto label_0582efb5;
          }
          lVar13 = lVar13 + 0x10;
        } while (uVar12 * 0x10 != lVar13);
      }
      pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                          ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582efb5:
      (*pVVar10->methodPtr)(pPVar3,pSVar6,uVar4,pVVar10->method);
      pIVar8 = (Il2CppObject *)(__this->fields).inputSource;
      pIVar11 = il2cpp_vm_Object_IsInst(pIVar8,(Il2CppClass *)TypeInfo_Photon_Voice_IResettable);
      itf = TypeInfo_Photon_Voice_IResettable;
      if (pIVar11 != (Il2CppObject *)0x0) {
        pIVar8 = il2cpp_vm_Object_IsInst(pIVar8,(Il2CppClass *)TypeInfo_Photon_Voice_IResettable);
        pIVar9 = pIVar8->klass;
        uVar12 = (ulong)(pIVar9->_2).interface_offsets_count;
        if (uVar12 != 0) {
          pIVar5 = (pIVar9->_1).interfaceOffsets;
          lVar13 = 0;
          do {
            if (*(Photon_Voice_IResettable_c **)((long)&pIVar5->interfaceType + lVar13) == itf) {
              pVVar10 = (VirtualInvokeData *)
                        &pIVar9->vtable[*(int *)((long)&pIVar5->offset + lVar13)].methodPtr;
              goto label_0582f040;
            }
            lVar13 = lVar13 + 0x10;
          } while (uVar12 * 0x10 != lVar13);
        }
        pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath(pIVar8,(Il2CppClass *)itf,0);
label_0582f040:
        (*pVVar10->methodPtr)(pIVar8,pVVar10->method);
        return true;
      }
    }
    goto label_0582f05a;
  }
  pMVar7 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582f05a;
  pPVar3 = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar9 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_0582edd2;
label_0582ee0f:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_0582eddb;
label_0582ee20:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_0582ee0f;
label_0582edd2:
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_0582ee20;
label_0582eddb:
    pIVar9 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  pSVar6 = "InputSource is null or not resettable.";
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    pSVar6 = "InputSource is null or not resettable.";
  }
  "InputSource is null or not resettable." = pSVar6;
  if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar4 = *(undefined8 *)pIVar9->static_fields;
    pIVar9 = (Il2CppClass *)pPVar3->klass;
    uVar12 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar12 != 0) {
      pIVar5 = (pIVar9->_1).interfaceOffsets;
      lVar13 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar13) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar10 = (VirtualInvokeData *)
                    &pIVar9->vtable[*(int *)((long)&pIVar5->offset + lVar13) + 3].methodPtr;
          goto label_0582eec5;
        }
        lVar13 = lVar13 + 0x10;
      } while (uVar12 * 0x10 != lVar13);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0582eec5:
    (*pVVar10->methodPtr)(pPVar3,pSVar6,uVar4,pVVar10->method);
    return false;
  }
label_0582f05a:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$CreateLocalVoiceAudioAndSource
// il2cpp: Photon_Voice_LocalVoice_o* Photon_Voice_Unity_Recorder__CreateLocalVoiceAudioAndSource (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582c120
// asm: 39 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582c414: jmp 0x582c650
// asm:   0x582c491: test rbx, rbx
// asm:   0x582c494: jne 0x582c878
// asm:   0x582c49a: jmp 0x582e624
// asm:   0x582c5bc: nop dword ptr [rax]
// asm:   0x582c6c7: test rbx, rbx
// asm:   0x582c6ca: jne 0x582c935
// asm:   0x582c6d0: jmp 0x582e624
// asm:   0x582c7ff: jmp 0x582c5d3
// asm:   0x582c993: jmp 0x582d0ff
// asm:   0x582c9e0: test r15, r15
// asm:   0x582c9e3: jne 0x582ca6d
// asm:   0x582c9e9: jmp 0x582e624
// asm:   0x582cb7f: nop 
// asm:   0x582ccbf: nop 
// asm:   0x582ce50: test rbx, rbx
// asm:   0x582ce53: jne 0x582d0ad
// asm:   0x582ce59: jmp 0x582e624
// asm:   0x582d393: jmp 0x582d5ec
// asm:   0x582d65b: test rbx, rbx
// asm:   0x582d65e: jne 0x582d6a9
// asm:   0x582d660: jmp 0x582e624
// asm:   0x582d86d: nop dword ptr [rax]
// asm:   0x582d94c: test rbx, rbx
// asm:   0x582d94f: jne 0x582dcc8
// asm:   0x582d955: jmp 0x582e624
// asm:   0x582da7a: test rbx, rbx
// asm:   0x582da7d: jne 0x582e225
// asm:   0x582da83: jmp 0x582e624
// asm:   0x582dbdd: nop dword ptr [rax]
// asm:   0x582dc6a: test rbx, rbx
// asm:   0x582dc6d: jne 0x582e098
// asm:   0x582dc73: jmp 0x582e624
// asm:   0x582dd23: jmp 0x582e26f
// asm:   0x582e0f3: jmp 0x582e26f
// asm:   0x582e25f: nop 
// asm:   0x582e56c: test rbx, rbx
// asm:   0x582e56f: je 0x582e624
// asm:   0x582e5cf: jmp 0x582d163

Photon_Voice_LocalVoice_o *
Photon_Voice_Unity_Recorder__CreateLocalVoiceAudioAndSource
          (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  Photon_Voice_IAudioDesc_o **ppPVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint32_t uVar6;
  UnityEngine_AudioClip_o *audioClip;
  Photon_Voice_Unity_VoiceConnection_o *pPVar7;
  Photon_Voice_LoadBalancingTransport_o *pPVar8;
  Photon_Voice_VoiceClient_o *__this_00;
  Photon_Voice_IOS_AudioSessionCategoryOption_array *pPVar9;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar10;
  undefined8 uVar11;
  Photon_Voice_DeviceInfo_o dev;
  Photon_Voice_VoiceInfo_o voiceInfo;
  Photon_Voice_VoiceCreateOptions_o options;
  undefined2 uVar12;
  Photon_Voice_DeviceInfo_o *pPVar13;
  Photon_Voice_DeviceInfo_o *pPVar14;
  System_String_o **ppSVar15;
  undefined8 uVar16;
  bool bVar17;
  int iVar18;
  int32_t iVar19;
  int32_t iVar20;
  Photon_Voice_Unity_AudioClipWrapper_o *__this_01;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_c *pPVar21;
  Photon_Voice_Unity_Recorder___c_StaticFields *pPVar22;
  System_Func_IAudioDesc__o *pSVar23;
  Photon_Voice_Unity_WebRtcAudioDsp_o *y;
  Photon_Voice_LocalVoiceAudioDummy_o *pPVar24;
  Photon_Voice_DeviceInfo_o *pPVar25;
  UnityEngine_GameObject_o *parent;
  Photon_Voice_Unity_MicWrapperPusher_o *__this_02;
  Photon_Voice_Unity_MicWrapper_o *__this_03;
  System_Object_array *pSVar26;
  Il2CppObject *pIVar27;
  Il2CppObject *pIVar28;
  VirtualInvokeData *pVVar29;
  Il2CppClass *pIVar30;
  Il2CppObject *pIVar31;
  Photon_Voice_IAudioDesc_o *pPVar32;
  System_String_o *pSVar33;
  ulong uVar34;
  MethodInfo *pMVar35;
  MethodInfo *extraout_RDX;
  MethodInfo *extraout_RDX_00;
  MethodInfo *extraout_RDX_01;
  Il2CppRuntimeInterfaceOffsetPair *pIVar36;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar37;
  long lVar38;
  undefined1 local_158 [16];
  System_String_o *local_148;
  Photon_Voice_DeviceFeatures_o *pPStack_140;
  int32_t local_138;
  undefined4 uStack_134;
  Il2CppObject *pIStack_130;
  undefined8 local_128;
  ulong uStack_120;
  System_Int32_array *local_118;
  undefined8 uStack_110;
  Photon_Voice_IOS_AudioSessionCategoryOption_array *local_100;
  System_String_o *local_f8;
  Photon_Voice_DeviceFeatures_o *pPStack_f0;
  undefined8 local_e8;
  undefined1 local_d8 [8];
  Photon_Voice_IOS_AudioSessionCategoryOption_array *pPStack_d0;
  System_String_o *local_c8;
  Photon_Voice_DeviceFeatures_o *pPStack_c0;
  undefined8 local_b8;
  undefined1 local_a8 [8];
  Photon_Voice_IOS_AudioSessionCategoryOption_array *pPStack_a0;
  System_String_o *local_98;
  Photon_Voice_DeviceFeatures_o *pPStack_90;
  undefined8 local_88;
  undefined1 local_78 [8];
  Photon_Voice_IOS_AudioSessionCategoryOption_array *pPStack_70;
  System_String_o *local_68;
  Photon_Voice_DeviceFeatures_o *pPStack_60;
  undefined8 local_58;
  Il2CppObject *pIStack_50;
  undefined8 local_48;
  Photon_Voice_IOS_AudioSessionCategoryOption_array *pPStack_40;
  
  if (Il2CppMethodInitialized_07544f56 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_AndroidAudioInParameters);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_AudioClipWrapper);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IOS_AudioSessionParameters);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Component_GetComponent_WebRtcAudioDsp);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Func_IAudioDesc);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IAudioDesc);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_Recorder_InputSourceType);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioDummy);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_Recorder_MicType);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_MicWrapperPusher);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_MicWrapper);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_RuntimePlatform);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_Recorder_c_CreateLocalVoiceAudioAndSource_b__134_0);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_Recorder_c);
    il2cpp_codegen_initialize_runtime_metadata(&"Setting recorder's source to UWP.AudioInPusher");
    il2cpp_codegen_initialize_runtime_metadata(&"Unity microphone failed. Falling back to Photon microphone");
    il2cpp_codegen_initialize_runtime_metadata(&"inputSource.Channels is zero");
    il2cpp_codegen_initialize_runtime_metadata(&"InputFactory creation failure: {0}.");
    il2cpp_codegen_initialize_runtime_metadata(&"AudioClip property must be set for AudioClip audio source");
    il2cpp_codegen_initialize_runtime_metadata(&"Photon microphone failed. Falling back to Unity microphone");
    il2cpp_codegen_initialize_runtime_metadata(&"Photon microphone input source creation failure: {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"Photon microphone type is not supported for the current platform {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"Setting recorder's source to WindowsAudioInPusher");
    il2cpp_codegen_initialize_runtime_metadata(&"Unity microphone input source creation failure: {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"Setting recorder's source to Unity microphone device {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"unknown MicrophoneType value {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"Setting recorder's source to IOS.AudioInPusher with session {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder.Source is Factory but Recorder.InputFactory is not set. Setting it to ToneAudioReader.");
    il2cpp_codegen_initialize_runtime_metadata(&"Setting recorder's source to Photon microphone device={0}");
    il2cpp_codegen_initialize_runtime_metadata(&"unknown Source value {0}");
    il2cpp_codegen_initialize_runtime_metadata(&"Setting recorder's source to MacOS.AudioInPusher");
    il2cpp_codegen_initialize_runtime_metadata(&"Setting recorder's source to Switch.AudioInPusher");
    il2cpp_codegen_initialize_runtime_metadata(&"Setting recorder's source to UnityAndroidAudioInAEC");
    il2cpp_codegen_initialize_runtime_metadata(&"Setting recorder's source to Unity.WebAudioMicIn");
    Il2CppMethodInitialized_07544f56 = '\x01';
  }
  local_58._0_4_ = 0;
  local_58._4_4_ = 0;
  pIStack_50 = (Il2CppObject *)0x0;
  local_68 = (System_String_o *)0x0;
  pPStack_60 = (Photon_Voice_DeviceFeatures_o *)0x0;
  local_78._0_4_ = 0;
  local_78._4_4_ = 0;
  pPStack_70 = (Photon_Voice_IOS_AudioSessionCategoryOption_array *)0x0;
  local_98 = (System_String_o *)0x0;
  pPStack_90 = (Photon_Voice_DeviceFeatures_o *)0x0;
  local_a8._0_4_ = 0;
  local_a8._4_4_ = 0;
  pPStack_a0 = (Photon_Voice_IOS_AudioSessionCategoryOption_array *)0x0;
  local_88._0_4_ = 0;
  local_88._4_4_ = 0;
  local_118 = (System_Int32_array *)0x0;
  uStack_110 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_f8 = (System_String_o *)0x0;
  pPStack_f0 = (Photon_Voice_DeviceFeatures_o *)0x0;
  local_e8._0_4_ = 0;
  local_e8._4_4_ = 0;
  local_c8 = (System_String_o *)0x0;
  pPStack_c0 = (Photon_Voice_DeviceFeatures_o *)0x0;
  local_d8._0_4_ = 0;
  local_d8._4_4_ = 0;
  pPStack_d0 = (Photon_Voice_IOS_AudioSessionCategoryOption_array *)0x0;
  local_b8._0_4_ = 0;
  local_b8._4_4_ = 0;
  if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
  }
  UnityEngine_Application__get_platform((MethodInfo *)0x0);
  pMVar35 = MethodInfo_System_Array_Empty_object;
  iVar18 = (__this->fields).sourceType;
  if (iVar18 == 2) {
    pSVar23 = (__this->fields).inputFactory;
    if (pSVar23 == (System_Func_IAudioDesc__o *)0x0) {
      pPVar10 = (__this->fields).impl;
      if (pPVar10 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582e624;
      pPVar37 = (pPVar10->fields).logger;
      if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
        il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
        pIVar30 = *(Il2CppClass **)((long)(pMVar35->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar30->_2).bitflags1 & 1) != 0) goto label_0582c845;
label_0582c462:
        pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
        if ((pIVar30->_2).cctor_finished_or_no_cctor == 0) goto label_0582c477;
label_0582c852:
        pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
        bVar3 = (pIVar30->_2).bitflags1;
      }
      else {
        pIVar30 = *(Il2CppClass **)
                   ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar30->_2).bitflags1 & 1) == 0) goto label_0582c462;
label_0582c845:
        if ((pIVar30->_2).cctor_finished_or_no_cctor != 0) goto label_0582c852;
label_0582c477:
        il2cpp_codegen_runtime_class_init(pIVar30);
        pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
        bVar3 = (pIVar30->_2).bitflags1;
      }
      pSVar33 = "Recorder.Source is Factory but Recorder.InputFactory is not set. Setting it to ToneAudioReader.";
      if ((bVar3 & 1) == 0) {
        pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
        pSVar33 = "Recorder.Source is Factory but Recorder.InputFactory is not set. Setting it to ToneAudioReader.";
      }
      "Recorder.Source is Factory but Recorder.InputFactory is not set. Setting it to ToneAudioReader." = pSVar33;
      if (pPVar37 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0582e624;
      uVar11 = *(undefined8 *)pIVar30->static_fields;
      pIVar30 = (Il2CppClass *)pPVar37->klass;
      uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
      if (uVar34 != 0) {
        pIVar36 = (pIVar30->_1).interfaceOffsets;
        lVar38 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar36->interfaceType + lVar38) ==
              (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
            pVVar29 = (VirtualInvokeData *)
                      &pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38) + 1].methodPtr;
            goto label_0582c9ae;
          }
          lVar38 = lVar38 + 0x10;
        } while (uVar34 * 0x10 != lVar38);
      }
      pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                          ((Il2CppObject *)pPVar37,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_0582c9ae:
      (*pVVar29->methodPtr)(pPVar37,pSVar33,uVar11);
      if ((TypeInfo_Photon_Voice_Unity_Recorder_c->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_Unity_Recorder_c);
        pPVar22 = TypeInfo_Photon_Voice_Unity_Recorder_c->static_fields;
        pSVar23 = pPVar22->__9__134_0;
        pMVar35 = extraout_RDX_00;
      }
      else {
        pPVar22 = TypeInfo_Photon_Voice_Unity_Recorder_c->static_fields;
        pSVar23 = pPVar22->__9__134_0;
        pMVar35 = extraout_RDX;
      }
      if (pSVar23 == (System_Func_IAudioDesc__o *)0x0) {
        if (*(uint32_t *)((long)TypeInfo_Photon_Voice_Unity_Recorder_c + 0xe4) == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_Unity_Recorder_c);
          pPVar22 = TypeInfo_Photon_Voice_Unity_Recorder_c->static_fields;
        }
        pIVar27 = (Il2CppObject *)pPVar22->__9;
        pSVar23 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Func_IAudioDesc);
        System_Func_object____ctor
                  ((System_Func_object__o *)pSVar23,pIVar27,
                   (intptr_t)MethodInfo_Photon_Voice_Unity_Recorder_c_CreateLocalVoiceAudioAndSource_b__134_0,
                   (MethodInfo_4F0C6A0 *)0x0);
        pPVar22 = TypeInfo_Photon_Voice_Unity_Recorder_c->static_fields;
        pPVar22->__9__134_0 = pSVar23;
        Il2CppCodeGenWriteBarrier(&pPVar22->__9__134_0);
        pMVar35 = extraout_RDX_01;
      }
      if (__this == (Photon_Voice_Unity_Recorder_o *)0x0) goto label_0582e624;
      Photon_Voice_Unity_Recorder__set_InputFactory(__this,pSVar23,pMVar35);
      pSVar23 = (__this->fields).inputFactory;
      if (pSVar23 == (System_Func_IAudioDesc__o *)0x0) goto label_0582e624;
    }
    pPVar32 = (Photon_Voice_IAudioDesc_o *)
              (*(code *)(pSVar23->fields).invoke_impl)((pSVar23->fields).method_code,(pSVar23->fields).method)
    ;
    ppPVar1 = &(__this->fields).inputSource;
    (__this->fields).inputSource = pPVar32;
    Il2CppCodeGenWriteBarrier(ppPVar1);
    pIVar27 = (Il2CppObject *)(__this->fields).inputSource;
    if (pIVar27 == (Il2CppObject *)0x0) goto label_0582e624;
    pIVar30 = pIVar27->klass;
    uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
    if (uVar34 != 0) {
      pIVar36 = (pIVar30->_1).interfaceOffsets;
      lVar38 = 0;
      do {
        if (*(Photon_Voice_IAudioDesc_c **)((long)&pIVar36->interfaceType + lVar38) ==
            TypeInfo_Photon_Voice_IAudioDesc) {
          pVVar29 = (VirtualInvokeData *)
                    &pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38) + 2].methodPtr;
          goto label_0582cb19;
        }
        lVar38 = lVar38 + 0x10;
      } while (uVar34 * 0x10 != lVar38);
    }
    pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIVar27,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioDesc,2);
label_0582cb19:
    pSVar33 = (*pVVar29->methodPtr)(pIVar27,pVVar29->method);
    if (pSVar33 != (System_String_o *)0x0) {
      pPVar10 = (__this->fields).impl;
      if (pPVar10 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582e624;
      pPVar37 = (pPVar10->fields).logger;
      pIVar28 = SZArrayNew(TypeInfo_object_array,1);
      pIVar27 = (Il2CppObject *)*ppPVar1;
      if (pIVar27 == (Il2CppObject *)0x0) goto label_0582e624;
      pIVar30 = pIVar27->klass;
      uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
      if (uVar34 != 0) {
        pIVar36 = (pIVar30->_1).interfaceOffsets;
        lVar38 = 0;
        do {
          if (*(Photon_Voice_IAudioDesc_c **)((long)&pIVar36->interfaceType + lVar38) ==
              TypeInfo_Photon_Voice_IAudioDesc) {
            pVVar29 = (VirtualInvokeData *)
                      &pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38) + 2].methodPtr;
            goto label_0582cbb9;
          }
          lVar38 = lVar38 + 0x10;
        } while (uVar34 * 0x10 != lVar38);
      }
      pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                          (pIVar27,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioDesc,2);
label_0582cbb9:
      pIVar30 = (Il2CppClass *)(*pVVar29->methodPtr)(pIVar27,pVVar29->method);
      if (pIVar28 == (Il2CppObject *)0x0) goto label_0582e624;
      if ((pIVar30 != (Il2CppClass *)0x0) &&
         (pIVar27 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar30,(pIVar28->klass->_1).element_class),
         pIVar27 == (Il2CppObject *)0x0)) {
label_0582e69b:
        pIVar27 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar27,(MethodInfo *)0x0);
      }
      if (*(int *)&pIVar28[1].monitor == 0) {
label_0582e696:
        ThrowIndexOutOfRangeException();
      }
      pIVar28[2].klass = pIVar30;
      Il2CppCodeGenWriteBarrier(&pIVar28[2].klass);
      pSVar33 = "InputFactory creation failure: {0}.";
      if (pPVar37 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0582e624;
      pIVar30 = (Il2CppClass *)pPVar37->klass;
      uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
      if (uVar34 != 0) {
        pIVar36 = (pIVar30->_1).interfaceOffsets;
        lVar38 = 0;
        do {
          if (*(Photon_Voice_ILogger_c **)((long)&pIVar36->interfaceType + lVar38) ==
              TypeInfo_Photon_Voice_ILogger) {
            pVVar29 = (VirtualInvokeData *)
                      &pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38)].methodPtr;
            goto label_0582cc7d;
          }
          lVar38 = lVar38 + 0x10;
        } while (uVar34 * 0x10 != lVar38);
      }
      pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                          ((Il2CppObject *)pPVar37,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0582cc7d:
      (*pVVar29->methodPtr)((Il2CppObject *)pPVar37,pSVar33,pIVar28,pVVar29->method);
    }
label_0582cc8c:
    pIVar27 = (Il2CppObject *)(__this->fields).inputSource;
    if (pIVar27 == (Il2CppObject *)0x0) goto label_0582d12c;
    pIVar30 = pIVar27->klass;
    uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
    if (uVar34 != 0) {
      pIVar36 = (pIVar30->_1).interfaceOffsets;
      lVar38 = 0;
      do {
        if (*(Photon_Voice_IAudioDesc_c **)((long)&pIVar36->interfaceType + lVar38) ==
            TypeInfo_Photon_Voice_IAudioDesc) {
          pVVar29 = (VirtualInvokeData *)
                    &pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38) + 2].methodPtr;
          goto label_0582ccf9;
        }
        lVar38 = lVar38 + 0x10;
      } while (uVar34 * 0x10 != lVar38);
    }
    pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIVar27,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioDesc,2);
label_0582ccf9:
    pSVar33 = (*pVVar29->methodPtr)(pIVar27,pVVar29->method);
    if (pSVar33 != (System_String_o *)0x0) goto label_0582d12c;
    pIVar27 = (Il2CppObject *)(__this->fields).inputSource;
    if (pIVar27 == (Il2CppObject *)0x0) goto label_0582e624;
    pIVar30 = pIVar27->klass;
    uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
    if (uVar34 != 0) {
      pIVar36 = (pIVar30->_1).interfaceOffsets;
      lVar38 = 0;
      do {
        if (*(Photon_Voice_IAudioDesc_c **)((long)&pIVar36->interfaceType + lVar38) ==
            TypeInfo_Photon_Voice_IAudioDesc) {
          pVVar29 = (VirtualInvokeData *)
                    &pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38) + 1].methodPtr;
          goto label_0582cd78;
        }
        lVar38 = lVar38 + 0x10;
      } while (uVar34 * 0x10 != lVar38);
    }
    pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIVar27,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioDesc,1);
label_0582cd78:
    iVar19 = (*pVVar29->methodPtr)(pIVar27,pVVar29->method);
    pMVar35 = MethodInfo_System_Array_Empty_object;
    if (iVar19 != 0) {
      pIVar27 = (Il2CppObject *)(__this->fields).inputSource;
      if (pIVar27 != (Il2CppObject *)0x0) {
        iVar19 = (__this->fields).samplingRate;
        pIVar30 = pIVar27->klass;
        uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
        if (uVar34 != 0) {
          pIVar36 = (pIVar30->_1).interfaceOffsets;
          lVar38 = 0;
          do {
            if (*(Photon_Voice_IAudioDesc_c **)((long)&pIVar36->interfaceType + lVar38) ==
                TypeInfo_Photon_Voice_IAudioDesc) {
              pVVar29 = (VirtualInvokeData *)
                        &pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38) + 1].methodPtr;
              goto label_0582ce75;
            }
            lVar38 = lVar38 + 0x10;
          } while (uVar34 * 0x10 != lVar38);
        }
        pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                            (pIVar27,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioDesc,1);
label_0582ce75:
        iVar20 = (*pVVar29->methodPtr)(pIVar27,pVVar29->method);
        Photon_Voice_VoiceInfo__CreateAudioOpus
                  ((Photon_Voice_VoiceInfo_o *)local_158,iVar19,iVar20,(__this->fields).frameDuration,
                   (__this->fields).bitrate,(__this->fields).userData,(MethodInfo *)0x0);
        local_58._0_4_ = local_138;
        local_58._4_4_ = uStack_134;
        pIStack_50 = pIStack_130;
        local_68 = local_148;
        pPStack_60 = pPStack_140;
        local_78 = (undefined1  [8])local_158._0_8_;
        pPStack_70 = (Photon_Voice_IOS_AudioSessionCategoryOption_array *)local_158._8_8_;
        y = UnityEngine_Component__GetComponent_object_
                      ((UnityEngine_Component_o *)__this,
                       (MethodInfo_34B0830 *)MethodInfo_UnityEngine_Component_GetComponent_WebRtcAudioDsp);
        if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
        }
        bVar17 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)0x0,(UnityEngine_Object_o *)y,(MethodInfo *)0x0);
        if (bVar17) {
          if (y == (Photon_Voice_Unity_WebRtcAudioDsp_o *)0x0) goto label_0582e624;
          if (Il2CppMethodInitialized_07544f9c == '\0') {
            il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
            il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
            il2cpp_codegen_initialize_runtime_metadata(&"Type Conversion set to Short. Audio samples will be converted if source samples types differ.");
            il2cpp_codegen_initialize_runtime_metadata(&"Sampling rate requested (12kHz) is not supported by WebRtcAudioDsp, switching to the closest supported value: 16kHz.");
            il2cpp_codegen_initialize_runtime_metadata(&"Sampling rate requested (24kHz) is not supported by WebRtcAudioDsp, switching to the closest supported value: 48kHz.");
            il2cpp_codegen_initialize_runtime_metadata(&"Frame duration requested ({0}ms) is not supported by WebRtcAudioDsp (it needs to be N x 10ms), switching to the closest supported value: 10ms.");
            Il2CppMethodInitialized_07544f9c = '\x01';
          }
        }
        uStack_110 = 0;
        local_128 = 0;
        uStack_120 = (ulong)(__this->fields).interestGroup;
        if ((__this->fields).useTargetPlayers == false) {
          local_118 = (System_Int32_array *)0x0;
        }
        else {
          local_118 = (__this->fields).targetPlayers;
        }
        Il2CppCodeGenWriteBarrier(&local_118);
        uVar11 = uStack_110;
        bVar17 = (__this->fields).encrypt;
        uVar12._0_1_ = (__this->fields).debugEchoMode;
        uVar12._1_1_ = (__this->fields).reliableMode;
        uStack_110 = CONCAT62(CONCAT51(uStack_110._3_5_,bVar17),uVar12);
        uVar16 = uStack_110;
        pPVar7 = (__this->fields).voiceConnection;
        if (((pPVar7 != (Photon_Voice_Unity_VoiceConnection_o *)0x0) &&
            (pPVar8 = (pPVar7->fields).client, pPVar8 != (Photon_Voice_LoadBalancingTransport_o *)0x0)) &&
           (__this_00 = (pPVar8->fields).voiceClient, __this_00 != (Photon_Voice_VoiceClient_o *)0x0)) {
          voiceInfo.fields._8_8_ = pPStack_70;
          voiceInfo.fields._Codec_k__BackingField = local_78._0_4_;
          voiceInfo.fields._SamplingRate_k__BackingField = local_78._4_4_;
          voiceInfo.fields._16_8_ = local_68;
          voiceInfo.fields._24_8_ = pPStack_60;
          voiceInfo.fields._KeyFrameInt_k__BackingField = (int32_t)local_58;
          voiceInfo.fields._36_4_ = local_58._4_4_;
          voiceInfo.fields._UserData_k__BackingField = pIStack_50;
          options.fields._8_8_ = uStack_120;
          options.fields.Encoder = (Photon_Voice_IEncoder_o *)local_128;
          options.fields.TargetPlayers = local_118;
          uStack_110._3_1_ = SUB81(uVar11,3);
          uStack_110._4_4_ = SUB84(uVar11,4);
          options.fields.DebugEchoMode = (bool)(undefined1)uVar12;
          options.fields.Reliable = (bool)uVar12._1_1_;
          options.fields.Encrypt = bVar17;
          options.fields.Fragment = (bool)uStack_110._3_1_;
          options.fields.FEC = uStack_110._4_4_;
          uStack_110 = uVar16;
          pPVar24 = (Photon_Voice_LocalVoiceAudioDummy_o *)
                    Photon_Voice_VoiceClient__CreateLocalVoiceAudioFromSource
                              (__this_00,voiceInfo,(__this->fields).inputSource,0,1,options,(MethodInfo *)0x0)
          ;
          return (Photon_Voice_LocalVoice_o *)pPVar24;
        }
      }
      goto label_0582e624;
    }
    pPVar10 = (__this->fields).impl;
    if (pPVar10 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582e624;
    pPVar37 = (pPVar10->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar30 = *(Il2CppClass **)((long)(pMVar35->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar30->_2).bitflags1 & 1) != 0) goto label_0582d07a;
label_0582ce21:
      pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
      if ((pIVar30->_2).cctor_finished_or_no_cctor == 0) goto label_0582ce36;
label_0582d087:
      pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
      bVar3 = (pIVar30->_2).bitflags1;
    }
    else {
      pIVar30 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar30->_2).bitflags1 & 1) == 0) goto label_0582ce21;
label_0582d07a:
      if ((pIVar30->_2).cctor_finished_or_no_cctor != 0) goto label_0582d087;
label_0582ce36:
      il2cpp_codegen_runtime_class_init(pIVar30);
      pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
      bVar3 = (pIVar30->_2).bitflags1;
    }
    pSVar33 = "inputSource.Channels is zero";
    if ((bVar3 & 1) == 0) {
      pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
      pSVar33 = "inputSource.Channels is zero";
    }
    "inputSource.Channels is zero" = pSVar33;
    if (pPVar37 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
label_0582e624:
      ThrowNullReferenceException();
    }
    pIVar27 = *(Il2CppObject **)pIVar30->static_fields;
    pIVar30 = (Il2CppClass *)pPVar37->klass;
    uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
    if (uVar34 != 0) {
      pIVar36 = (pIVar30->_1).interfaceOffsets;
      lVar38 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar36->interfaceType + lVar38) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0582d10b;
        lVar38 = lVar38 + 0x10;
      } while (uVar34 * 0x10 != lVar38);
    }
  }
  else {
    if (iVar18 != 1) {
      if (iVar18 == 0) {
        iVar19 = (__this->fields).samplingRate;
        if (Il2CppMethodInitialized_07544f46 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
          Il2CppMethodInitialized_07544f46 = '\x01';
          if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) goto label_0582c60c;
label_0582c404:
          iVar18 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
        }
        else {
          if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor != 0) goto label_0582c404;
label_0582c60c:
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
          iVar18 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
        }
        if ((iVar18 == 0x11) || (iVar18 = (__this->fields).microphoneType, iVar18 == 1)) {
          pPVar25 = &(__this->fields).microphoneDevice;
          bVar3 = 0;
          goto label_0582d74c;
        }
        if (iVar18 == 0) {
          pPVar25 = &(__this->fields).microphoneDevice;
          pPVar13 = &(__this->fields).microphoneDevice;
          pPVar14 = &(__this->fields).microphoneDevice;
          bVar17 = false;
label_0582d1ad:
          ppSVar15 = &(pPVar14->fields)._Name_k__BackingField;
          pPVar9 = (Photon_Voice_IOS_AudioSessionCategoryOption_array *)
                   (pPVar13->fields)._IDString_k__BackingField;
          uVar11 = *(undefined8 *)&pPVar25->fields;
          local_e8 = ppSVar15[2];
          local_f8 = *ppSVar15;
          pPStack_f0 = (Photon_Voice_DeviceFeatures_o *)ppSVar15[1];
          pPVar10 = (__this->fields).impl;
          if (pPVar10 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
            pPVar37 = (pPVar10->fields).logger;
            pSVar26 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
            local_148 = local_f8;
            pPStack_140 = pPStack_f0;
            local_138 = (int32_t)local_e8;
            uStack_134 = local_e8._4_4_;
            local_158._0_8_ = uVar11;
            local_158._8_8_ = pPVar9;
            pIVar27 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo,local_158);
            if (pSVar26 != (System_Object_array *)0x0) {
              if ((pIVar27 != (Il2CppObject *)0x0) &&
                 (pIVar28 = il2cpp_vm_Object_IsInst(pIVar27,(((pSVar26->obj).klass)->_1).element_class),
                 pIVar28 == (Il2CppObject *)0x0)) goto label_0582e69b;
              if ((int)pSVar26->max_length == 0) goto label_0582e696;
              pSVar26->m_Items[0] = pIVar27;
              local_100 = pPVar9;
              Il2CppCodeGenWriteBarrier(pSVar26->m_Items);
              pSVar33 = "Setting recorder's source to Unity microphone device {0}";
              if (pPVar37 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0582e624;
              pIVar30 = (Il2CppClass *)pPVar37->klass;
              uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
              if (uVar34 != 0) {
                pIVar36 = (pIVar30->_1).interfaceOffsets;
                lVar38 = 0;
                do {
                  if (*(Photon_Voice_ILogger_c **)((long)&pIVar36->interfaceType + lVar38) ==
                      TypeInfo_Photon_Voice_ILogger) {
                    pVVar29 = (VirtualInvokeData *)
                              &pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38) + 2].methodPtr;
                    goto label_0582d2f5;
                  }
                  lVar38 = lVar38 + 0x10;
                } while (uVar34 * 0x10 != lVar38);
              }
              pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                                  ((Il2CppObject *)pPVar37,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582d2f5:
              (*pVVar29->methodPtr)((Il2CppObject *)pPVar37,pSVar33,pSVar26,pVVar29->method);
              if ((__this->fields).useOnAudioFilterRead == false) {
                if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
                }
                pPVar10 = (__this->fields).impl;
                if (pPVar10 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582e624;
                pPVar37 = (pPVar10->fields).logger;
                __this_03 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_Unity_MicWrapper);
                Photon_Voice_Unity_MicWrapper___ctor
                          (__this_03,(System_String_o *)local_100,iVar19,(Photon_Voice_ILogger_o *)pPVar37,
                           (MethodInfo *)0x0);
                (__this->fields).inputSource = (Photon_Voice_IAudioDesc_o *)__this_03;
                Il2CppCodeGenWriteBarrier(&(__this->fields).inputSource);
                pIVar27 = (Il2CppObject *)(__this->fields).inputSource;
              }
              else {
                parent = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor == 0) {
                  il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
                }
                pPVar10 = (__this->fields).impl;
                if (pPVar10 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582e624;
                pPVar37 = (pPVar10->fields).logger;
                __this_02 = il2cpp_codegen_object_new
                                      ((Il2CppClass *)TypeInfo_Photon_Voice_Unity_MicWrapperPusher);
                Photon_Voice_Unity_MicWrapperPusher___ctor
                          (__this_02,parent,(System_String_o *)local_100,iVar19,
                           (Photon_Voice_ILogger_o *)pPVar37,(MethodInfo *)0x0);
                (__this->fields).inputSource = (Photon_Voice_IAudioDesc_o *)__this_02;
                Il2CppCodeGenWriteBarrier(&(__this->fields).inputSource);
                pIVar27 = (Il2CppObject *)(__this->fields).inputSource;
              }
              if (pIVar27 != (Il2CppObject *)0x0) {
                pIVar30 = pIVar27->klass;
                uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
                if (uVar34 != 0) {
                  pIVar36 = (pIVar30->_1).interfaceOffsets;
                  lVar38 = 0;
                  do {
                    if (*(Il2CppClass **)((long)&pIVar36->interfaceType + lVar38) ==
                        (Il2CppClass *)TypeInfo_Photon_Voice_IAudioDesc) {
                      pVVar29 = (VirtualInvokeData *)
                                &pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38) + 2].methodPtr;
                      goto label_0582d479;
                    }
                    lVar38 = lVar38 + 0x10;
                  } while (uVar34 * 0x10 != lVar38);
                }
                pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                                    (pIVar27,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioDesc,2);
label_0582d479:
                lVar38 = (*pVVar29->methodPtr)(pIVar27,pVVar29->method);
                if (lVar38 == 0) goto label_0582cc8c;
                pPVar10 = (__this->fields).impl;
                if (pPVar10 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582e624;
                pPVar37 = (pPVar10->fields).logger;
                pIVar28 = SZArrayNew(TypeInfo_object_array,1);
                pIVar27 = (Il2CppObject *)(__this->fields).inputSource;
                if (pIVar27 == (Il2CppObject *)0x0) goto label_0582e624;
                pIVar30 = pIVar27->klass;
                uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
                if (uVar34 != 0) {
                  pIVar36 = (pIVar30->_1).interfaceOffsets;
                  lVar38 = 0;
                  do {
                    if (*(Photon_Voice_IAudioDesc_c **)((long)&pIVar36->interfaceType + lVar38) ==
                        TypeInfo_Photon_Voice_IAudioDesc) {
                      pVVar29 = (VirtualInvokeData *)
                                &pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38) + 2].methodPtr;
                      goto label_0582d519;
                    }
                    lVar38 = lVar38 + 0x10;
                  } while (uVar34 * 0x10 != lVar38);
                }
                pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                                    (pIVar27,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioDesc,2);
label_0582d519:
                pIVar30 = (Il2CppClass *)(*pVVar29->methodPtr)(pIVar27,pVVar29->method);
                if (pIVar28 == (Il2CppObject *)0x0) goto label_0582e624;
                if ((pIVar30 != (Il2CppClass *)0x0) &&
                   (pIVar27 = il2cpp_vm_Object_IsInst
                                        ((Il2CppObject *)pIVar30,(pIVar28->klass->_1).element_class),
                   pIVar27 == (Il2CppObject *)0x0)) goto label_0582e69b;
                if (*(int *)&pIVar28[1].monitor == 0) goto label_0582e696;
                pIVar28[2].klass = pIVar30;
                Il2CppCodeGenWriteBarrier(&pIVar28[2].klass);
                pSVar33 = "Unity microphone input source creation failure: {0}";
                if (pPVar37 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0582e624;
                pIVar30 = (Il2CppClass *)pPVar37->klass;
                uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
                if (uVar34 != 0) {
                  pIVar36 = (pIVar30->_1).interfaceOffsets;
                  lVar38 = 0;
                  do {
                    if (*(Photon_Voice_ILogger_c **)((long)&pIVar36->interfaceType + lVar38) ==
                        TypeInfo_Photon_Voice_ILogger) {
                      pVVar29 = (VirtualInvokeData *)
                                &pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38)].methodPtr;
                      goto label_0582d5dd;
                    }
                    lVar38 = lVar38 + 0x10;
                  } while (uVar34 * 0x10 != lVar38);
                }
                pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                                    ((Il2CppObject *)pPVar37,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0582d5dd:
                (*pVVar29->methodPtr)((Il2CppObject *)pPVar37,pSVar33,pIVar28,pVVar29->method);
              }
              pMVar35 = MethodInfo_System_Array_Empty_object;
              if (bVar17 || (__this->fields).useMicrophoneTypeFallback == false) goto label_0582cc8c;
              pPVar10 = (__this->fields).impl;
              if (pPVar10 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
                pPVar37 = (pPVar10->fields).logger;
                if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
                  il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
                  pIVar30 = *(Il2CppClass **)((long)(pMVar35->field7_0x38).methodMetadataHandle + 0x10);
                  bVar3 = (pIVar30->_2).bitflags1;
                }
                else {
                  pIVar30 = *(Il2CppClass **)
                             ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle +
                             0x10);
                  bVar3 = (pIVar30->_2).bitflags1;
                }
                if ((bVar3 & 1) == 0) {
                  pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
                  uVar6 = (pIVar30->_2).cctor_finished_or_no_cctor;
                }
                else {
                  uVar6 = (pIVar30->_2).cctor_finished_or_no_cctor;
                }
                if (uVar6 == 0) {
                  il2cpp_codegen_runtime_class_init(pIVar30);
                  pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
                  bVar3 = (pIVar30->_2).bitflags1;
                }
                else {
                  pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
                  bVar3 = (pIVar30->_2).bitflags1;
                }
                pSVar33 = "Unity microphone failed. Falling back to Photon microphone";
                if ((bVar3 & 1) == 0) {
                  pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
                  pSVar33 = "Unity microphone failed. Falling back to Photon microphone";
                }
                "Unity microphone failed. Falling back to Photon microphone" = pSVar33;
                if (pPVar37 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                  uVar11 = *(undefined8 *)pIVar30->static_fields;
                  pIVar30 = (Il2CppClass *)pPVar37->klass;
                  uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
                  if (uVar34 != 0) {
                    pIVar36 = (pIVar30->_1).interfaceOffsets;
                    lVar38 = 0;
                    do {
                      if (*(Il2CppClass **)((long)&pIVar36->interfaceType + lVar38) ==
                          (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
                        pVVar29 = (VirtualInvokeData *)
                                  &pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38)].methodPtr;
                        goto label_0582d71d;
                      }
                      lVar38 = lVar38 + 0x10;
                    } while (uVar34 * 0x10 != lVar38);
                  }
                  pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                                      ((Il2CppObject *)pPVar37,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0)
                  ;
label_0582d71d:
                  (*pVVar29->methodPtr)(pPVar37,pSVar33,uVar11,pVVar29->method);
                  if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor == 0) {
                    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
                  }
                  pPVar25 = &TypeInfo_Photon_Voice_DeviceInfo->static_fields->Default;
                  bVar3 = 1;
label_0582d74c:
                  local_b8 = *(undefined8 *)&(pPVar25->fields).useStringID;
                  local_d8 = (pPVar25->fields)._IsDefault_k__BackingField;
                  pPStack_d0 = (Photon_Voice_IOS_AudioSessionCategoryOption_array *)
                               (pPVar25->fields)._IDString_k__BackingField;
                  local_c8 = (pPVar25->fields)._Name_k__BackingField;
                  pPStack_c0 = (pPVar25->fields).features;
                  pPVar10 = (__this->fields).impl;
                  local_a8 = local_d8;
                  pPStack_a0 = pPStack_d0;
                  local_98 = local_c8;
                  pPStack_90 = pPStack_c0;
                  local_88 = local_b8;
                  if (pPVar10 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
                    pPVar37 = (pPVar10->fields).logger;
                    pSVar26 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
                    local_138 = (int32_t)local_b8;
                    uStack_134 = local_b8._4_4_;
                    local_148 = local_c8;
                    pPStack_140 = pPStack_c0;
                    local_158._0_8_ = local_d8;
                    local_158._8_8_ = pPStack_d0;
                    pIVar27 = il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo,local_158);
                    if (pSVar26 != (System_Object_array *)0x0) {
                      if ((pIVar27 != (Il2CppObject *)0x0) &&
                         (pIVar28 = il2cpp_vm_Object_IsInst
                                              (pIVar27,(((pSVar26->obj).klass)->_1).element_class),
                         pIVar28 == (Il2CppObject *)0x0)) goto label_0582e69b;
                      if ((int)pSVar26->max_length == 0) goto label_0582e696;
                      pSVar26->m_Items[0] = pIVar27;
                      Il2CppCodeGenWriteBarrier(pSVar26->m_Items);
                      pSVar33 = "Setting recorder's source to Photon microphone device={0}";
                      if (pPVar37 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                        pIVar30 = (Il2CppClass *)pPVar37->klass;
                        uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
                        if (uVar34 != 0) {
                          pIVar36 = (pIVar30->_1).interfaceOffsets;
                          lVar38 = 0;
                          do {
                            if (*(Photon_Voice_ILogger_c **)((long)&pIVar36->interfaceType + lVar38) ==
                                TypeInfo_Photon_Voice_ILogger) {
                              pVVar29 = (VirtualInvokeData *)
                                        &pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38) + 2].
                                         methodPtr;
                              goto label_0582d8a5;
                            }
                            lVar38 = lVar38 + 0x10;
                          } while (uVar34 * 0x10 != lVar38);
                        }
                        pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                                            ((Il2CppObject *)pPVar37,
                                             (Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582d8a5:
                        (*pVVar29->methodPtr)((Il2CppObject *)pPVar37,pSVar33,pSVar26,pVVar29->method);
                        if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
                          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
                          iVar20 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
                          if (iVar20 < 0xc) goto label_0582d96f;
label_0582d8db:
                          pMVar35 = MethodInfo_System_Array_Empty_object;
                          if (iVar20 == 0x11) {
                            pPVar10 = (__this->fields).impl;
                            if (pPVar10 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
                              pPVar37 = (pPVar10->fields).logger;
                              if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle ==
                                  (void *)0x0) {
                                il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
                                pIVar30 = *(Il2CppClass **)
                                           ((long)(pMVar35->field7_0x38).methodMetadataHandle + 0x10);
                                if (((pIVar30->_2).bitflags1 & 1) != 0) goto label_0582dc95;
label_0582d91d:
                                pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
                                if ((pIVar30->_2).cctor_finished_or_no_cctor == 0) goto label_0582d932;
label_0582dca2:
                                pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
                                bVar2 = (pIVar30->_2).bitflags1;
                              }
                              else {
                                pIVar30 = *(Il2CppClass **)
                                           ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).
                                                  methodMetadataHandle + 0x10);
                                if (((pIVar30->_2).bitflags1 & 1) == 0) goto label_0582d91d;
label_0582dc95:
                                if ((pIVar30->_2).cctor_finished_or_no_cctor != 0) goto label_0582dca2;
label_0582d932:
                                il2cpp_codegen_runtime_class_init(pIVar30);
                                pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
                                bVar2 = (pIVar30->_2).bitflags1;
                              }
                              pSVar33 = "Setting recorder's source to Unity.WebAudioMicIn";
                              if ((bVar2 & 1) == 0) {
                                pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
                                pSVar33 = "Setting recorder's source to Unity.WebAudioMicIn";
                              }
                              "Setting recorder's source to Unity.WebAudioMicIn" = pSVar33;
                              if (pPVar37 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                                pSVar26 = *(System_Object_array **)pIVar30->static_fields;
                                pIVar30 = (Il2CppClass *)pPVar37->klass;
                                uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
                                if (uVar34 != 0) {
                                  pIVar36 = (pIVar30->_1).interfaceOffsets;
                                  lVar38 = 0;
                                  do {
                                    if (*(Photon_Voice_ILogger_c **)((long)&pIVar36->interfaceType + lVar38)
                                        == TypeInfo_Photon_Voice_ILogger) goto label_0582e27e;
                                    lVar38 = lVar38 + 0x10;
                                  } while (uVar34 * 0x10 != lVar38);
                                }
                                goto label_0582e26f;
                              }
                            }
                          }
                          else if (iVar20 - 0x15U < 0xfffffffd) {
                            if (iVar20 != 0x20) goto switchD_0582d985_caseD_3;
                            pPVar10 = (__this->fields).impl;
                            if (pPVar10 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
                              pPVar37 = (pPVar10->fields).logger;
                              if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle ==
                                  (void *)0x0) {
                                il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
                                pIVar30 = *(Il2CppClass **)
                                           ((long)(pMVar35->field7_0x38).methodMetadataHandle + 0x10);
                                if (((pIVar30->_2).bitflags1 & 1) != 0) goto label_0582e1f2;
label_0582da4b:
                                pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
                                if ((pIVar30->_2).cctor_finished_or_no_cctor == 0) goto label_0582da60;
label_0582e1ff:
                                pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
                                bVar2 = (pIVar30->_2).bitflags1;
                              }
                              else {
                                pIVar30 = *(Il2CppClass **)
                                           ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).
                                                  methodMetadataHandle + 0x10);
                                if (((pIVar30->_2).bitflags1 & 1) == 0) goto label_0582da4b;
label_0582e1f2:
                                if ((pIVar30->_2).cctor_finished_or_no_cctor != 0) goto label_0582e1ff;
label_0582da60:
                                il2cpp_codegen_runtime_class_init(pIVar30);
                                pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
                                bVar2 = (pIVar30->_2).bitflags1;
                              }
                              pSVar33 = "Setting recorder's source to Switch.AudioInPusher";
                              if ((bVar2 & 1) == 0) {
                                pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
                                pSVar33 = "Setting recorder's source to Switch.AudioInPusher";
                              }
                              "Setting recorder's source to Switch.AudioInPusher" = pSVar33;
                              if (pPVar37 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                                pSVar26 = *(System_Object_array **)pIVar30->static_fields;
                                pIVar30 = (Il2CppClass *)pPVar37->klass;
                                uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
                                if (uVar34 != 0) {
                                  pIVar36 = (pIVar30->_1).interfaceOffsets;
                                  lVar38 = 0;
                                  do {
                                    if (*(Photon_Voice_ILogger_c **)((long)&pIVar36->interfaceType + lVar38)
                                        == TypeInfo_Photon_Voice_ILogger) goto label_0582e27e;
                                    lVar38 = lVar38 + 0x10;
                                  } while (uVar34 * 0x10 != lVar38);
                                }
                                goto label_0582e26f;
                              }
                            }
                          }
                          else {
                            pPVar10 = (__this->fields).impl;
                            if (pPVar10 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
                              pPVar37 = (pPVar10->fields).logger;
                              if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle ==
                                  (void *)0x0) {
                                il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
                                pIVar30 = *(Il2CppClass **)
                                           ((long)(pMVar35->field7_0x38).methodMetadataHandle + 0x10);
                                if (((pIVar30->_2).bitflags1 & 1) != 0) goto label_0582e065;
label_0582dc3b:
                                pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
                                if ((pIVar30->_2).cctor_finished_or_no_cctor == 0) goto label_0582dc50;
label_0582e072:
                                pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
                                bVar2 = (pIVar30->_2).bitflags1;
                              }
                              else {
                                pIVar30 = *(Il2CppClass **)
                                           ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).
                                                  methodMetadataHandle + 0x10);
                                if (((pIVar30->_2).bitflags1 & 1) == 0) goto label_0582dc3b;
label_0582e065:
                                if ((pIVar30->_2).cctor_finished_or_no_cctor != 0) goto label_0582e072;
label_0582dc50:
                                il2cpp_codegen_runtime_class_init(pIVar30);
                                pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
                                bVar2 = (pIVar30->_2).bitflags1;
                              }
                              pSVar33 = "Setting recorder's source to UWP.AudioInPusher";
                              if ((bVar2 & 1) == 0) {
                                pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
                                pSVar33 = "Setting recorder's source to UWP.AudioInPusher";
                              }
                              "Setting recorder's source to UWP.AudioInPusher" = pSVar33;
                              if (pPVar37 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                                pSVar26 = *(System_Object_array **)pIVar30->static_fields;
                                pIVar30 = (Il2CppClass *)pPVar37->klass;
                                uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
                                if (uVar34 != 0) {
                                  pIVar36 = (pIVar30->_1).interfaceOffsets;
                                  lVar38 = 0;
                                  do {
                                    if (*(Photon_Voice_ILogger_c **)((long)&pIVar36->interfaceType + lVar38)
                                        == TypeInfo_Photon_Voice_ILogger) goto label_0582e27e;
                                    lVar38 = lVar38 + 0x10;
                                  } while (uVar34 * 0x10 != lVar38);
                                }
                                goto label_0582e26f;
                              }
                            }
                          }
                          goto label_0582e624;
                        }
                        iVar20 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
                        if (0xb < iVar20) goto label_0582d8db;
label_0582d96f:
                        pMVar35 = MethodInfo_System_Array_Empty_object;
                        switch(iVar20) {
                        case 0:
                        case 1:
                          pPVar10 = (__this->fields).impl;
                          if (pPVar10 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
                            pPVar37 = (pPVar10->fields).logger;
                            if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle ==
                                (void *)0x0) {
                              il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
                              pIVar30 = *(Il2CppClass **)
                                         ((long)(pMVar35->field7_0x38).methodMetadataHandle + 0x10);
                              if (((pIVar30->_2).bitflags1 & 1) != 0) goto label_0582df08;
label_0582d9c0:
                              pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
                              if ((pIVar30->_2).cctor_finished_or_no_cctor == 0) goto label_0582d9d5;
label_0582df15:
                              pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
                              bVar2 = (pIVar30->_2).bitflags1;
                            }
                            else {
                              pIVar30 = *(Il2CppClass **)
                                         ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).
                                                methodMetadataHandle + 0x10);
                              if (((pIVar30->_2).bitflags1 & 1) == 0) goto label_0582d9c0;
label_0582df08:
                              if ((pIVar30->_2).cctor_finished_or_no_cctor != 0) goto label_0582df15;
label_0582d9d5:
                              il2cpp_codegen_runtime_class_init(pIVar30);
                              pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
                              bVar2 = (pIVar30->_2).bitflags1;
                            }
                            pSVar33 = "Setting recorder's source to MacOS.AudioInPusher";
                            if ((bVar2 & 1) == 0) {
                              pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
                              pSVar33 = "Setting recorder's source to MacOS.AudioInPusher";
                            }
                            "Setting recorder's source to MacOS.AudioInPusher" = pSVar33;
                            if (pPVar37 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                              pSVar26 = *(System_Object_array **)pIVar30->static_fields;
                              pIVar30 = (Il2CppClass *)pPVar37->klass;
                              uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
                              if (uVar34 != 0) {
                                pIVar36 = (pIVar30->_1).interfaceOffsets;
                                lVar38 = 0;
                                do {
                                  if (*(Photon_Voice_ILogger_c **)((long)&pIVar36->interfaceType + lVar38) ==
                                      TypeInfo_Photon_Voice_ILogger) goto label_0582e27e;
                                  lVar38 = lVar38 + 0x10;
                                } while (uVar34 * 0x10 != lVar38);
                              }
                              goto label_0582e26f;
                            }
                          }
                          break;
                        case 2:
                        case 7:
                          pPVar10 = (__this->fields).impl;
                          if (pPVar10 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
                            pPVar37 = (pPVar10->fields).logger;
                            if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle ==
                                (void *)0x0) {
                              il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
                              pIVar30 = *(Il2CppClass **)
                                         ((long)(pMVar35->field7_0x38).methodMetadataHandle + 0x10);
                              if (((pIVar30->_2).bitflags1 & 1) != 0) goto label_0582dfb5;
label_0582dac1:
                              pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
                              if ((pIVar30->_2).cctor_finished_or_no_cctor == 0) goto label_0582dad6;
label_0582dfc2:
                              pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
                              bVar2 = (pIVar30->_2).bitflags1;
                            }
                            else {
                              pIVar30 = *(Il2CppClass **)
                                         ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).
                                                methodMetadataHandle + 0x10);
                              if (((pIVar30->_2).bitflags1 & 1) == 0) goto label_0582dac1;
label_0582dfb5:
                              if ((pIVar30->_2).cctor_finished_or_no_cctor != 0) goto label_0582dfc2;
label_0582dad6:
                              il2cpp_codegen_runtime_class_init(pIVar30);
                              pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
                              bVar2 = (pIVar30->_2).bitflags1;
                            }
                            pSVar33 = "Setting recorder's source to WindowsAudioInPusher";
                            if ((bVar2 & 1) == 0) {
                              pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
                              pSVar33 = "Setting recorder's source to WindowsAudioInPusher";
                            }
                            "Setting recorder's source to WindowsAudioInPusher" = pSVar33;
                            if (pPVar37 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                              pSVar26 = *(System_Object_array **)pIVar30->static_fields;
                              pIVar30 = (Il2CppClass *)pPVar37->klass;
                              uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
                              if (uVar34 != 0) {
                                pIVar36 = (pIVar30->_1).interfaceOffsets;
                                lVar38 = 0;
                                do {
                                  if (*(Photon_Voice_ILogger_c **)((long)&pIVar36->interfaceType + lVar38) ==
                                      TypeInfo_Photon_Voice_ILogger) goto label_0582e27e;
                                  lVar38 = lVar38 + 0x10;
                                } while (uVar34 * 0x10 != lVar38);
                              }
label_0582e26f:
                              pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                                                  ((Il2CppObject *)pPVar37,
                                                   (Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
                              goto label_0582e295;
                            }
                          }
                          break;
                        default:
switchD_0582d985_caseD_3:
                          pPVar10 = (__this->fields).impl;
                          if (pPVar10 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
                            pPVar37 = (pPVar10->fields).logger;
                            pSVar26 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
                            if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
                              il2cpp_codegen_runtime_class_init
                                        ((Il2CppClass *)TypeInfo_UnityEngine_Application);
                            }
                            iVar20 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
                            local_158._0_4_ = iVar20;
                            pIVar27 = il2cpp_vm_Object_Box
                                                ((Il2CppClass *)TypeInfo_UnityEngine_RuntimePlatform,local_158
                                                );
                            if (pSVar26 != (System_Object_array *)0x0) {
                              if ((pIVar27 != (Il2CppObject *)0x0) &&
                                 (pIVar28 = il2cpp_vm_Object_IsInst
                                                      (pIVar27,(((pSVar26->obj).klass)->_1).element_class),
                                 pIVar28 == (Il2CppObject *)0x0)) goto label_0582e69b;
                              if ((int)pSVar26->max_length == 0) goto label_0582e696;
                              pSVar26->m_Items[0] = pIVar27;
                              Il2CppCodeGenWriteBarrier(pSVar26->m_Items);
                              pSVar33 = "Photon microphone type is not supported for the current platform {0}";
                              if (pPVar37 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                                pIVar30 = (Il2CppClass *)pPVar37->klass;
                                uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
                                if (uVar34 != 0) {
                                  pIVar36 = (pIVar30->_1).interfaceOffsets;
                                  lVar38 = 0;
                                  do {
                                    if (*(Photon_Voice_ILogger_c **)((long)&pIVar36->interfaceType + lVar38)
                                        == TypeInfo_Photon_Voice_ILogger) {
                                      pVVar29 = (VirtualInvokeData *)
                                                &pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38)].
                                                 methodPtr;
                                      goto label_0582e10a;
                                    }
                                    lVar38 = lVar38 + 0x10;
                                  } while (uVar34 * 0x10 != lVar38);
                                }
                                pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                                                    ((Il2CppObject *)pPVar37,
                                                     (Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0582e10a:
                                pMVar35 = pVVar29->method;
                                goto override_prt_582e2a2_f7dc6689;
                              }
                            }
                          }
                          break;
                        case 8:
                          local_158._0_4_ = (__this->fields).audioSessionParameters.fields.Category;
                          local_158._4_4_ = (__this->fields).audioSessionParameters.fields.Mode;
                          local_158._8_8_ = (__this->fields).audioSessionParameters.fields.CategoryOptions;
                          pIVar27 = il2cpp_vm_Object_Box
                                              ((Il2CppClass *)TypeInfo_Photon_Voice_IOS_AudioSessionParameters
                                               ,local_158);
                          pPVar10 = (__this->fields).impl;
                          if (pPVar10 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
                            pPVar37 = (pPVar10->fields).logger;
                            pSVar26 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
                            local_48._0_4_ = (__this->fields).audioSessionParameters.fields.Category;
                            local_48._4_4_ = (__this->fields).audioSessionParameters.fields.Mode;
                            pPStack_40 = (__this->fields).audioSessionParameters.fields.CategoryOptions;
                            pIVar28 = il2cpp_vm_Object_Box
                                                ((Il2CppClass *)
                                                 TypeInfo_Photon_Voice_IOS_AudioSessionParameters,&local_48);
                            if (pSVar26 != (System_Object_array *)0x0) {
                              if ((pIVar28 != (Il2CppObject *)0x0) &&
                                 (pIVar31 = il2cpp_vm_Object_IsInst
                                                      (pIVar28,(((pSVar26->obj).klass)->_1).element_class),
                                 pIVar31 == (Il2CppObject *)0x0)) goto label_0582e69b;
                              if ((int)pSVar26->max_length == 0) goto label_0582e696;
                              pSVar26->m_Items[0] = pIVar28;
                              Il2CppCodeGenWriteBarrier(pSVar26->m_Items);
                              pSVar33 = "Setting recorder's source to IOS.AudioInPusher with session {0}";
                              if (pPVar37 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
                                pIVar30 = (Il2CppClass *)pPVar37->klass;
                                uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
                                if (uVar34 != 0) {
                                  pIVar36 = (pIVar30->_1).interfaceOffsets;
                                  lVar38 = 0;
                                  do {
                                    if (*(Photon_Voice_ILogger_c **)((long)&pIVar36->interfaceType + lVar38)
                                        == TypeInfo_Photon_Voice_ILogger) {
                                      pVVar29 = (VirtualInvokeData *)
                                                &pIVar30->vtable
                                                 [*(int *)((long)&pIVar36->offset + lVar38) + 2].methodPtr;
                                      goto label_0582e657;
                                    }
                                    lVar38 = lVar38 + 0x10;
                                  } while (uVar34 * 0x10 != lVar38);
                                }
                                pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                                                    ((Il2CppObject *)pPVar37,
                                                     (Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582e657:
                                (*pVVar29->methodPtr)((Il2CppObject *)pPVar37,pSVar33,pSVar26,pVVar29->method)
                                ;
                                goto label_0582e2a6;
                              }
                            }
                          }
                          break;
                        case 0xb:
                          goto switchD_0582d985_caseD_b;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto label_0582e624;
        }
        pPVar10 = (__this->fields).impl;
        if (pPVar10 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582e624;
        pPVar37 = (pPVar10->fields).logger;
        pIVar27 = SZArrayNew(TypeInfo_object_array,1);
        if (Il2CppMethodInitialized_07544f46 == '\0') {
          il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
          Il2CppMethodInitialized_07544f46 = '\x01';
        }
        if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
        }
        iVar19 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
        local_158._0_4_ = 1;
        if (iVar19 != 0x11) {
          local_158._0_4_ = (__this->fields).microphoneType;
        }
        pIVar30 = (Il2CppClass *)
                  il2cpp_vm_Object_Box((Il2CppClass *)TypeInfo_Photon_Voice_Unity_Recorder_MicType,local_158);
        if (pIVar27 == (Il2CppObject *)0x0) goto label_0582e624;
        if ((pIVar30 != (Il2CppClass *)0x0) &&
           (pIVar28 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar30,(pIVar27->klass->_1).element_class),
           pIVar28 == (Il2CppObject *)0x0)) goto label_0582e69b;
        if (*(int *)&pIVar27[1].monitor == 0) goto label_0582e696;
        pIVar27[2].klass = pIVar30;
        Il2CppCodeGenWriteBarrier(&pIVar27[2].klass);
        if (pPVar37 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0582e624;
        pPVar21 = pPVar37->klass;
        uVar34 = (ulong)(pPVar21->_2).interface_offsets_count;
        pSVar33 = "unknown MicrophoneType value {0}";
        if (uVar34 != 0) {
          pIVar36 = (pPVar21->_1).interfaceOffsets;
          lVar38 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar36->interfaceType + lVar38) ==
                TypeInfo_Photon_Voice_ILogger) goto label_0582c804;
            lVar38 = lVar38 + 0x10;
          } while (uVar34 * 0x10 != lVar38);
        }
      }
      else {
        pPVar10 = (__this->fields).impl;
        if (pPVar10 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582e624;
        pPVar37 = (pPVar10->fields).logger;
        pIVar27 = SZArrayNew(TypeInfo_object_array,1);
        local_158._0_4_ = (__this->fields).sourceType;
        pIVar30 = (Il2CppClass *)
                  il2cpp_vm_Object_Box
                            ((Il2CppClass *)TypeInfo_Photon_Voice_Unity_Recorder_InputSourceType,local_158);
        if (pIVar27 == (Il2CppObject *)0x0) goto label_0582e624;
        if ((pIVar30 != (Il2CppClass *)0x0) &&
           (pIVar28 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar30,(pIVar27->klass->_1).element_class),
           pIVar28 == (Il2CppObject *)0x0)) goto label_0582e69b;
        if (*(int *)&pIVar27[1].monitor == 0) goto label_0582e696;
        pIVar27[2].klass = pIVar30;
        Il2CppCodeGenWriteBarrier(&pIVar27[2].klass);
        if (pPVar37 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0582e624;
        pPVar21 = pPVar37->klass;
        uVar34 = (ulong)(pPVar21->_2).interface_offsets_count;
        pSVar33 = "unknown Source value {0}";
        if (uVar34 != 0) {
          pIVar36 = (pPVar21->_1).interfaceOffsets;
          lVar38 = 0;
          do {
            pSVar33 = "unknown Source value {0}";
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar36->interfaceType + lVar38) ==
                TypeInfo_Photon_Voice_ILogger) goto label_0582c804;
            lVar38 = lVar38 + 0x10;
            pSVar33 = "unknown Source value {0}";
          } while (uVar34 * 0x10 != lVar38);
        }
      }
      pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                          ((Il2CppObject *)pPVar37,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
      goto label_0582c816;
    }
    audioClip = (__this->fields).audioClip;
    if (audioClip != (UnityEngine_AudioClip_o *)0x0) {
      __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_Unity_AudioClipWrapper);
      Photon_Voice_Unity_AudioClipWrapper___ctor(__this_01,audioClip,(MethodInfo *)0x0);
      if (__this_01 == (Photon_Voice_Unity_AudioClipWrapper_o *)0x0) goto label_0582e624;
      (__this_01->fields)._Loop_k__BackingField = (__this->fields).loopAudioClip;
      (__this->fields).inputSource = (Photon_Voice_IAudioDesc_o *)__this_01;
      Il2CppCodeGenWriteBarrier(&(__this->fields).inputSource);
      goto label_0582cc8c;
    }
    pPVar10 = (__this->fields).impl;
    if (pPVar10 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582e624;
    pPVar37 = (pPVar10->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar30 = *(Il2CppClass **)((long)(pMVar35->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar30->_2).bitflags1 & 1) != 0) goto label_0582c902;
label_0582c698:
      pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
      if ((pIVar30->_2).cctor_finished_or_no_cctor == 0) goto label_0582c6ad;
label_0582c90f:
      pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
      bVar3 = (pIVar30->_2).bitflags1;
    }
    else {
      pIVar30 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar30->_2).bitflags1 & 1) == 0) goto label_0582c698;
label_0582c902:
      if ((pIVar30->_2).cctor_finished_or_no_cctor != 0) goto label_0582c90f;
label_0582c6ad:
      il2cpp_codegen_runtime_class_init(pIVar30);
      pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
      bVar3 = (pIVar30->_2).bitflags1;
    }
    pSVar33 = "AudioClip property must be set for AudioClip audio source";
    if ((bVar3 & 1) == 0) {
      pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
      pSVar33 = "AudioClip property must be set for AudioClip audio source";
    }
    "AudioClip property must be set for AudioClip audio source" = pSVar33;
    if (pPVar37 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0582e624;
    pIVar27 = *(Il2CppObject **)pIVar30->static_fields;
    pIVar30 = (Il2CppClass *)pPVar37->klass;
    uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
    if (uVar34 != 0) {
      pIVar36 = (pIVar30->_1).interfaceOffsets;
      lVar38 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar36->interfaceType + lVar38) ==
            TypeInfo_Photon_Voice_ILogger) goto label_0582d10b;
        lVar38 = lVar38 + 0x10;
      } while (uVar34 * 0x10 != lVar38);
    }
  }
  pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                      ((Il2CppObject *)pPVar37,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0582d11d:
  pMVar35 = pVVar29->method;
override_prt_582d12a_688e7fb9:
  (*pVVar29->methodPtr)((Il2CppObject *)pPVar37,pSVar33,pIVar27,pMVar35);
label_0582d12c:
  if ((TypeInfo_Photon_Voice_LocalVoiceAudioDummy->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioDummy);
  }
  return (Photon_Voice_LocalVoice_o *)TypeInfo_Photon_Voice_LocalVoiceAudioDummy->static_fields->Dummy;
switchD_0582d985_caseD_b:
  local_158[2] = (__this->fields).androidMicrophoneSettings.fields.EnableNS;
  uVar4 = (__this->fields).androidMicrophoneSettings.fields.EnableAEC;
  uVar5 = (__this->fields).androidMicrophoneSettings.fields.EnableAGC;
  local_158[1] = uVar5;
  local_158[0] = uVar4;
  pIVar27 = il2cpp_vm_Object_Box
                      ((Il2CppClass *)TypeInfo_Photon_Voice_Unity_AndroidAudioInParameters,local_158);
  pMVar35 = MethodInfo_System_Array_Empty_object;
  pPVar10 = (__this->fields).impl;
  if (pPVar10 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582e624;
  pPVar37 = (pPVar10->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar30 = *(Il2CppClass **)((long)(pMVar35->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar30->_2).bitflags1 & 1) != 0) goto label_0582e139;
label_0582deae:
    pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
    if ((pIVar30->_2).cctor_finished_or_no_cctor == 0) goto label_0582dec3;
label_0582e146:
    pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
    bVar2 = (pIVar30->_2).bitflags1;
  }
  else {
    pIVar30 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar30->_2).bitflags1 & 1) == 0) goto label_0582deae;
label_0582e139:
    if ((pIVar30->_2).cctor_finished_or_no_cctor != 0) goto label_0582e146;
label_0582dec3:
    il2cpp_codegen_runtime_class_init(pIVar30);
    pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
    bVar2 = (pIVar30->_2).bitflags1;
  }
  pSVar33 = "Setting recorder's source to UnityAndroidAudioInAEC";
  if ((bVar2 & 1) == 0) {
    pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
    pSVar33 = "Setting recorder's source to UnityAndroidAudioInAEC";
  }
  "Setting recorder's source to UnityAndroidAudioInAEC" = pSVar33;
  if (pPVar37 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0582e624;
  uVar11 = *(undefined8 *)pIVar30->static_fields;
  pIVar30 = (Il2CppClass *)pPVar37->klass;
  uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
  if (uVar34 != 0) {
    pIVar36 = (pIVar30->_1).interfaceOffsets;
    lVar38 = 0;
    do {
      if (*(Il2CppClass **)((long)&pIVar36->interfaceType + lVar38) ==
          (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
        pVVar29 = (VirtualInvokeData *)
                  &pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38) + 2].methodPtr;
        goto label_0582e682;
      }
      lVar38 = lVar38 + 0x10;
    } while (uVar34 * 0x10 != lVar38);
  }
  pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                      ((Il2CppObject *)pPVar37,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582e682:
  (*pVVar29->methodPtr)(pPVar37,pSVar33,uVar11,pVVar29->method);
label_0582e2a6:
  pPVar10 = (__this->fields).impl;
  if (pPVar10 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582e624;
  dev.fields._IDString_k__BackingField = (System_String_o *)pPStack_a0;
  dev.fields._IsDefault_k__BackingField = (bool)local_a8[0];
  dev.fields._1_3_ = local_a8._1_3_;
  dev.fields._IDInt_k__BackingField = local_a8._4_4_;
  dev.fields._Name_k__BackingField = local_98;
  dev.fields.features = pPStack_90;
  dev.fields._32_8_ = local_88;
  pPVar32 = Photon_Voice_Platform__CreateDefaultAudioSource
                      ((Photon_Voice_ILogger_o *)(pPVar10->fields).logger,dev,iVar19,1,pIVar27,
                       (MethodInfo *)0x0);
  ppPVar1 = &(__this->fields).inputSource;
  (__this->fields).inputSource = pPVar32;
  Il2CppCodeGenWriteBarrier(ppPVar1);
  pIVar27 = (Il2CppObject *)(__this->fields).inputSource;
  if (pIVar27 != (Il2CppObject *)0x0) {
    pIVar30 = pIVar27->klass;
    uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
    if (uVar34 != 0) {
      pIVar36 = (pIVar30->_1).interfaceOffsets;
      lVar38 = 0;
      do {
        if (*(Photon_Voice_IAudioDesc_c **)((long)&pIVar36->interfaceType + lVar38) ==
            TypeInfo_Photon_Voice_IAudioDesc) {
          pVVar29 = (VirtualInvokeData *)
                    &pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38) + 2].methodPtr;
          goto label_0582e379;
        }
        lVar38 = lVar38 + 0x10;
      } while (uVar34 * 0x10 != lVar38);
    }
    pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIVar27,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioDesc,2);
label_0582e379:
    pSVar33 = (*pVVar29->methodPtr)(pIVar27,pVVar29->method);
    if (pSVar33 == (System_String_o *)0x0) goto label_0582cc8c;
    pPVar10 = (__this->fields).impl;
    if (pPVar10 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582e624;
    pPVar37 = (pPVar10->fields).logger;
    pIVar28 = SZArrayNew(TypeInfo_object_array,1);
    pIVar27 = (Il2CppObject *)*ppPVar1;
    if (pIVar27 == (Il2CppObject *)0x0) goto label_0582e624;
    pIVar30 = pIVar27->klass;
    uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
    if (uVar34 != 0) {
      pIVar36 = (pIVar30->_1).interfaceOffsets;
      lVar38 = 0;
      do {
        if (*(Photon_Voice_IAudioDesc_c **)((long)&pIVar36->interfaceType + lVar38) ==
            TypeInfo_Photon_Voice_IAudioDesc) {
          pVVar29 = (VirtualInvokeData *)
                    &pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38) + 2].methodPtr;
          goto label_0582e419;
        }
        lVar38 = lVar38 + 0x10;
      } while (uVar34 * 0x10 != lVar38);
    }
    pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                        (pIVar27,(Il2CppClass *)TypeInfo_Photon_Voice_IAudioDesc,2);
label_0582e419:
    pIVar30 = (Il2CppClass *)(*pVVar29->methodPtr)(pIVar27,pVVar29->method);
    if (pIVar28 == (Il2CppObject *)0x0) goto label_0582e624;
    if ((pIVar30 != (Il2CppClass *)0x0) &&
       (pIVar27 = il2cpp_vm_Object_IsInst((Il2CppObject *)pIVar30,(pIVar28->klass->_1).element_class),
       pIVar27 == (Il2CppObject *)0x0)) goto label_0582e69b;
    if (*(int *)&pIVar28[1].monitor == 0) goto label_0582e696;
    pIVar28[2].klass = pIVar30;
    Il2CppCodeGenWriteBarrier(&pIVar28[2].klass);
    pSVar33 = "Photon microphone input source creation failure: {0}";
    if (pPVar37 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0582e624;
    pIVar30 = (Il2CppClass *)pPVar37->klass;
    uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
    if (uVar34 != 0) {
      pIVar36 = (pIVar30->_1).interfaceOffsets;
      lVar38 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar36->interfaceType + lVar38) ==
            TypeInfo_Photon_Voice_ILogger) {
          pVVar29 = (VirtualInvokeData *)&pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38)].methodPtr
          ;
          goto label_0582e4dd;
        }
        lVar38 = lVar38 + 0x10;
      } while (uVar34 * 0x10 != lVar38);
    }
    pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)pPVar37,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0582e4dd:
    (*pVVar29->methodPtr)((Il2CppObject *)pPVar37,pSVar33,pIVar28,pVVar29->method);
  }
  pMVar35 = MethodInfo_System_Array_Empty_object;
  if ((bool)(bVar3 | (__this->fields).useMicrophoneTypeFallback == false)) goto label_0582cc8c;
  pPVar10 = (__this->fields).impl;
  if (pPVar10 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582e624;
  pPVar37 = (pPVar10->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar30 = *(Il2CppClass **)((long)(pMVar35->field7_0x38).methodMetadataHandle + 0x10);
    bVar3 = (pIVar30->_2).bitflags1;
  }
  else {
    pIVar30 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    bVar3 = (pIVar30->_2).bitflags1;
  }
  if ((bVar3 & 1) == 0) {
    pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
    uVar6 = (pIVar30->_2).cctor_finished_or_no_cctor;
  }
  else {
    uVar6 = *(uint32_t *)((long)pIVar30 + 0xe4);
  }
  if (uVar6 == 0) {
    il2cpp_codegen_runtime_class_init(pIVar30);
    pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
    bVar3 = (pIVar30->_2).bitflags1;
  }
  else {
    pIVar30 = (pMVar35->field7_0x38).rgctx_data[2].klass;
    bVar3 = (pIVar30->_2).bitflags1;
  }
  pSVar33 = "Photon microphone failed. Falling back to Unity microphone";
  if ((bVar3 & 1) == 0) {
    pIVar30 = il2cpp_codegen_class_init_checked(pIVar30);
    pSVar33 = "Photon microphone failed. Falling back to Unity microphone";
  }
  "Photon microphone failed. Falling back to Unity microphone" = pSVar33;
  if (pPVar37 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_0582e624;
  uVar11 = *(undefined8 *)pIVar30->static_fields;
  pIVar30 = (Il2CppClass *)pPVar37->klass;
  uVar34 = (ulong)(pIVar30->_2).interface_offsets_count;
  if (uVar34 != 0) {
    pIVar36 = (pIVar30->_1).interfaceOffsets;
    lVar38 = 0;
    do {
      if (*(Il2CppClass **)((long)&pIVar36->interfaceType + lVar38) ==
          (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
        pVVar29 = (VirtualInvokeData *)&pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38)].methodPtr;
        goto label_0582d16d;
      }
      lVar38 = lVar38 + 0x10;
    } while (uVar34 * 0x10 != lVar38);
  }
  pVVar29 = GetInterfaceInvokeDataFromVTableSlowPath
                      ((Il2CppObject *)pPVar37,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,0);
label_0582d16d:
  (*pVVar29->methodPtr)(pPVar37,pSVar33,uVar11,pVVar29->method);
  if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
  }
  pPVar25 = &TypeInfo_Photon_Voice_DeviceInfo->static_fields->Default;
  bVar17 = true;
  pPVar14 = pPVar25;
  pPVar13 = pPVar25;
  goto label_0582d1ad;
label_0582e27e:
  pVVar29 = (VirtualInvokeData *)&pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38) + 2].methodPtr;
label_0582e295:
  pMVar35 = pVVar29->method;
override_prt_582e2a2_f7dc6689:
  (*pVVar29->methodPtr)((Il2CppObject *)pPVar37,pSVar33,pSVar26,pMVar35);
  pIVar27 = (Il2CppObject *)0x0;
  goto label_0582e2a6;
label_0582c804:
  pVVar29 = (VirtualInvokeData *)
            &(&(pPVar21->vtable)._0_Equals)[*(int *)((long)&pIVar36->offset + lVar38)].methodPtr;
label_0582c816:
  pMVar35 = pVVar29->method;
  goto override_prt_582d12a_688e7fb9;
label_0582d10b:
  pVVar29 = (VirtualInvokeData *)&pIVar30->vtable[*(int *)((long)&pIVar36->offset + lVar38)].methodPtr;
  goto label_0582d11d;
}


// Photon.Voice.Unity.Recorder$$SendPhotonVoiceCreatedMessage
// il2cpp: void Photon_Voice_Unity_Recorder__SendPhotonVoiceCreatedMessage (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582f0f0

void Photon_Voice_Unity_Recorder__SendPhotonVoiceCreatedMessage
               (Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  Photon_Voice_Unity_PhotonVoiceCreatedParams_o *__this_01;
  
  if (Il2CppMethodInitialized_07544f57 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_PhotonVoiceCreatedParams);
    il2cpp_codegen_initialize_runtime_metadata(&"PhotonVoiceCreated");
    Il2CppMethodInitialized_07544f57 = '\x01';
  }
  __this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  __this_01 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_Unity_PhotonVoiceCreatedParams);
  Photon_Voice_Unity_PhotonVoiceCreatedParams___ctor(__this_01,(MethodInfo *)0x0);
  if (__this_01 != (Photon_Voice_Unity_PhotonVoiceCreatedParams_o *)0x0) {
    (__this_01->fields)._Voice_k__BackingField = (__this->fields).voice;
    Il2CppCodeGenWriteBarrier(&(__this_01->fields)._Voice_k__BackingField);
    (__this_01->fields)._AudioDesc_k__BackingField = (__this->fields).inputSource;
    Il2CppCodeGenWriteBarrier(&(__this_01->fields)._AudioDesc_k__BackingField);
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SendMessage_6919ce0
                (__this_00,"PhotonVoiceCreated",(Il2CppObject *)__this_01,1,(MethodInfo *)0x0);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$Update
// il2cpp: void Photon_Voice_Unity_Recorder__Update (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582f1a0
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582f2fc: nop dword ptr [rax]

void Photon_Voice_Unity_Recorder__Update(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceConnection_o *x;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  bool bVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  Il2CppClass *pIVar8;
  ulong uVar9;
  MethodInfo *pMVar10;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544f58 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"Restarting recording");
    Il2CppMethodInitialized_07544f58 = '\x01';
  }
  x = (__this->fields).voiceConnection;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    return;
  }
  pMVar10 = (MethodInfo *)0x0;
  iVar6 = System_Threading_Interlocked__Exchange
                    (&(__this->fields).microphoneDeviceChangePending,0,(MethodInfo *)0x0);
  if (iVar6 != 0) {
    Photon_Voice_Unity_Recorder__HandleDeviceChange(__this,pMVar10);
  }
  iVar6 = System_Threading_Interlocked__Exchange
                    (&(__this->fields).restartRecordingPending,0,(MethodInfo *)0x0);
  pMVar10 = MethodInfo_System_Array_Empty_object;
  if (iVar6 == 0) {
    return;
  }
  if ((__this->fields).recordingEnabled == false) {
    return;
  }
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582f38c;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar10->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_0582f34c;
label_0582f297:
    if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_0582f2a4;
label_0582f361:
    il2cpp_codegen_runtime_class_init(pIVar8);
    pIVar8 = (pMVar10->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_0582f297;
label_0582f34c:
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_0582f361;
label_0582f2a4:
    pIVar8 = (pMVar10->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    pMVar10 = (MethodInfo *)"Restarting recording";
  }
  else {
    pMVar10 = (MethodInfo *)"Restarting recording";
  }
  "Restarting recording" = (System_String_o *)pMVar10;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar3 = *(undefined8 *)pIVar8->static_fields;
    pIVar8 = (Il2CppClass *)obj->klass;
    uVar9 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar4 = (pIVar8->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar11) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar7 = pIVar8->vtable + (*(int *)((long)&pIVar4->offset + lVar11) + 2);
          goto label_0582f3a8;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar9 * 0x10 != lVar11);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582f3a8:
    (*pVVar7->methodPtr)(obj,pMVar10,uVar3,pVVar7->method);
    Photon_Voice_Unity_Recorder__StartRecording(__this,pMVar10);
    return;
  }
label_0582f38c:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$OnDestroy
// il2cpp: void Photon_Voice_Unity_Recorder__OnDestroy (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582f710
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582f7dd: test r14, r14
// asm:   0x582f7e2: jmp 0x582f8e6

void Photon_Voice_Unity_Recorder__OnDestroy(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceConnection_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar3;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  bool bVar6;
  Il2CppClass *pIVar7;
  VirtualInvokeData *pVVar8;
  ulong uVar9;
  MethodInfo *method_00;
  MethodInfo *pMVar10;
  long lVar11;
  
  if (Il2CppMethodInitialized_07544f59 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"Recorder is about to be destroyed, removing local voice.");
    Il2CppMethodInitialized_07544f59 = '\x01';
  }
  pPVar2 = (__this->fields).voiceConnection;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  pMVar10 = MethodInfo_System_Array_Empty_object;
  if (bVar6) {
    return;
  }
  pPVar3 = (__this->fields).impl;
  if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582f8e6;
  obj = (pPVar3->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar7 = *(Il2CppClass **)((long)(pMVar10->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar7->_2).bitflags1 & 1) == 0) goto label_0582f800;
label_0582f7c3:
    if ((pIVar7->_2).cctor_finished_or_no_cctor != 0) goto label_0582f7cc;
label_0582f811:
    il2cpp_codegen_runtime_class_init(pIVar7);
    pIVar7 = (pMVar10->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar7->_2).bitflags1;
  }
  else {
    pIVar7 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar7->_2).bitflags1 & 1) != 0) goto label_0582f7c3;
label_0582f800:
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    if ((pIVar7->_2).cctor_finished_or_no_cctor == 0) goto label_0582f811;
label_0582f7cc:
    pIVar7 = (pMVar10->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar7->_2).bitflags1;
  }
  pMVar10 = (MethodInfo *)"Recorder is about to be destroyed, removing local voice.";
  if ((bVar1 & 1) == 0) {
    pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
    pMVar10 = (MethodInfo *)"Recorder is about to be destroyed, removing local voice.";
  }
  "Recorder is about to be destroyed, removing local voice." = (System_String_o *)pMVar10;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar4 = *(undefined8 *)pIVar7->static_fields;
    pIVar7 = (Il2CppClass *)obj->klass;
    uVar9 = (ulong)(pIVar7->_2).interface_offsets_count;
    if (uVar9 != 0) {
      pIVar5 = (pIVar7->_1).interfaceOffsets;
      lVar11 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar11) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar8 = pIVar7->vtable + (*(int *)((long)&pIVar5->offset + lVar11) + 2);
          goto label_0582f8b5;
        }
        lVar11 = lVar11 + 0x10;
      } while (uVar9 * 0x10 != lVar11);
    }
    pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582f8b5:
    (*pVVar8->methodPtr)(obj,pMVar10,uVar4,pVVar8->method);
    Photon_Voice_Unity_Recorder__StopRecording(__this,pMVar10);
    pPVar2 = (__this->fields).voiceConnection;
    if (pPVar2 != (Photon_Voice_Unity_VoiceConnection_o *)0x0) {
      Photon_Voice_Unity_VoiceConnection__RemoveRecorder(pPVar2,__this,method_00);
      return;
    }
  }
label_0582f8e6:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$HandleDeviceChange
// il2cpp: void Photon_Voice_Unity_Recorder__HandleDeviceChange (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x582f3d0
// asm: 7 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582f49d: test r12, r12
// asm:   0x582f4a0: jne 0x582f56d
// asm:   0x582f4a6: jmp 0x582f705
// asm:   0x582f502: test r14, r14
// asm:   0x582f505: jne 0x582f632
// asm:   0x582f50b: jmp 0x582f705
// asm:   0x582f66c: nop dword ptr [rax]

void Photon_Voice_Unity_Recorder__HandleDeviceChange(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar3;
  undefined8 uVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_String_o *pSVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  Il2CppClass *pIVar9;
  VirtualInvokeData *pVVar10;
  ulong uVar11;
  long lVar12;
  
  if (Il2CppMethodInitialized_07544f5a == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Restarting Recording as a result of audio config/device change.");
    il2cpp_codegen_initialize_runtime_metadata(&"Local audio reset as a result of audio config/device change.");
    Il2CppMethodInitialized_07544f5a = '\x01';
  }
  if ((__this->fields).recordingEnabled == false) {
    return;
  }
  if ((__this->fields).sourceType != 0) {
    return;
  }
  bVar8 = Photon_Voice_Unity_Recorder__ResetLocalAudio(__this,method);
  pMVar7 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (!bVar8) {
    if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582f705;
    pPVar3 = (pPVar2->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar9 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_0582f5f2;
label_0582f4e0:
      if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_0582f4ed;
label_0582f607:
      il2cpp_codegen_runtime_class_init(pIVar9);
      pIVar9 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar9->_2).bitflags1;
    }
    else {
      pIVar9 = *(Il2CppClass **)
                ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_0582f4e0;
label_0582f5f2:
      pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
      if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_0582f607;
label_0582f4ed:
      pIVar9 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar9->_2).bitflags1;
    }
    pSVar6 = "Restarting Recording as a result of audio config/device change.";
    if ((bVar1 & 1) == 0) {
      pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
      pSVar6 = "Restarting Recording as a result of audio config/device change.";
    }
    "Restarting Recording as a result of audio config/device change." = pSVar6;
    if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
      uVar4 = *(undefined8 *)pIVar9->static_fields;
      pIVar9 = (Il2CppClass *)pPVar3->klass;
      uVar11 = (ulong)(pIVar9->_2).interface_offsets_count;
      if (uVar11 != 0) {
        pIVar5 = (pIVar9->_1).interfaceOffsets;
        lVar12 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar12) ==
              (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
            pVVar10 = (VirtualInvokeData *)
                      &pIVar9->vtable[*(int *)((long)&pIVar5->offset + lVar12) + 2].methodPtr;
            goto label_0582f6da;
          }
          lVar12 = lVar12 + 0x10;
        } while (uVar11 * 0x10 != lVar12);
      }
      pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                          ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582f6da:
      (*pVVar10->methodPtr)(pPVar3,pSVar6,uVar4,pVVar10->method);
      if ((__this->fields).recordingEnabled != false) {
        (__this->fields).restartRecordingPending = 1;
      }
      return;
    }
    goto label_0582f705;
  }
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0582f705;
  pPVar3 = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar9 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) == 0) goto label_0582f52d;
label_0582f47b:
    if ((pIVar9->_2).cctor_finished_or_no_cctor != 0) goto label_0582f488;
label_0582f542:
    il2cpp_codegen_runtime_class_init(pIVar9);
    pIVar9 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  else {
    pIVar9 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar9->_2).bitflags1 & 1) != 0) goto label_0582f47b;
label_0582f52d:
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    if ((pIVar9->_2).cctor_finished_or_no_cctor == 0) goto label_0582f542;
label_0582f488:
    pIVar9 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar9->_2).bitflags1;
  }
  pSVar6 = "Local audio reset as a result of audio config/device change.";
  if ((bVar1 & 1) == 0) {
    pIVar9 = il2cpp_codegen_class_init_checked(pIVar9);
    pSVar6 = "Local audio reset as a result of audio config/device change.";
  }
  "Local audio reset as a result of audio config/device change." = pSVar6;
  if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar4 = *(undefined8 *)pIVar9->static_fields;
    pIVar9 = (Il2CppClass *)pPVar3->klass;
    uVar11 = (ulong)(pIVar9->_2).interface_offsets_count;
    if (uVar11 != 0) {
      pIVar5 = (pIVar9->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar5->interfaceType + lVar12) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar10 = (VirtualInvokeData *)
                    &pIVar9->vtable[*(int *)((long)&pIVar5->offset + lVar12) + 2].methodPtr;
          goto label_0582f6a5;
        }
        lVar12 = lVar12 + 0x10;
      } while (uVar11 * 0x10 != lVar12);
    }
    pVVar10 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582f6a5:
    (*pVVar10->methodPtr)(pPVar3,pSVar6,uVar4,pVVar10->method,pVVar10->methodPtr);
    return;
  }
label_0582f705:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$OnApplicationPause
// il2cpp: void Photon_Voice_Unity_Recorder__OnApplicationPause (Photon_Voice_Unity_Recorder_o* __this, bool paused, const MethodInfo* method);
// 0x582f9a0

void Photon_Voice_Unity_Recorder__OnApplicationPause
               (Photon_Voice_Unity_Recorder_o *__this,bool paused,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceConnection_o *x;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_String_o *fmt;
  bool bVar4;
  undefined8 in_RAX;
  System_Object_array *args;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  VirtualInvokeData *pVVar7;
  ulong uVar8;
  MethodInfo *method_00;
  long lVar9;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544f5b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"OnApplicationPause({0})");
    Il2CppMethodInitialized_07544f5b = '\x01';
  }
  x = (__this->fields).voiceConnection;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    return;
  }
  pPVar1 = (__this->fields).impl;
  if (pPVar1 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    obj = (pPVar1->fields).logger;
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
    uStack_38 = CONCAT17(paused,(undefined7)uStack_38);
    pIVar5 = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&uStack_38 + 7));
    if (args != (System_Object_array *)0x0) {
      if ((pIVar5 != (Il2CppObject *)0x0) &&
         (pIVar6 = il2cpp_vm_Object_IsInst(pIVar5,(((args->obj).klass)->_1).element_class),
         pIVar6 == (Il2CppObject *)0x0)) {
        pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
      }
      if ((int)args->max_length == 0) {
        ThrowIndexOutOfRangeException();
      }
      args->m_Items[0] = pIVar5;
      Il2CppCodeGenWriteBarrier(args->m_Items);
      fmt = "OnApplicationPause({0})";
      if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
        pIVar2 = (Il2CppClass *)obj->klass;
        uVar8 = (ulong)(pIVar2->_2).interface_offsets_count;
        if (uVar8 != 0) {
          pIVar3 = (pIVar2->_1).interfaceOffsets;
          lVar9 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar9) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar7 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar9) + 3);
              goto label_0582fb25;
            }
            lVar9 = lVar9 + 0x10;
          } while (uVar8 * 0x10 != lVar9);
        }
        pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_0582fb25:
        (*pVVar7->methodPtr)((Il2CppObject *)obj,fmt,args,pVVar7->method);
        Photon_Voice_Unity_Recorder__HandleApplicationPause(__this,paused,method_00);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$OnApplicationFocus
// il2cpp: void Photon_Voice_Unity_Recorder__OnApplicationFocus (Photon_Voice_Unity_Recorder_o* __this, bool focused, const MethodInfo* method);
// 0x58302a0

void Photon_Voice_Unity_Recorder__OnApplicationFocus
               (Photon_Voice_Unity_Recorder_o *__this,bool focused,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceConnection_o *x;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_String_o *fmt;
  bool bVar4;
  undefined8 in_RAX;
  System_Object_array *args;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  VirtualInvokeData *pVVar7;
  ulong uVar8;
  MethodInfo *method_00;
  long lVar9;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544f5c == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata(&"OnApplicationFocus({0})");
    Il2CppMethodInitialized_07544f5c = '\x01';
  }
  x = (__this->fields).voiceConnection;
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    return;
  }
  pPVar1 = (__this->fields).impl;
  if (pPVar1 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    obj = (pPVar1->fields).logger;
    args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
    uStack_38 = CONCAT17(focused,(undefined7)uStack_38);
    pIVar5 = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&uStack_38 + 7));
    if (args != (System_Object_array *)0x0) {
      if ((pIVar5 != (Il2CppObject *)0x0) &&
         (pIVar6 = il2cpp_vm_Object_IsInst(pIVar5,(((args->obj).klass)->_1).element_class),
         pIVar6 == (Il2CppObject *)0x0)) {
        pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
      }
      if ((int)args->max_length == 0) {
        ThrowIndexOutOfRangeException();
      }
      args->m_Items[0] = pIVar5;
      Il2CppCodeGenWriteBarrier(args->m_Items);
      fmt = "OnApplicationFocus({0})";
      if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
        pIVar2 = (Il2CppClass *)obj->klass;
        uVar8 = (ulong)(pIVar2->_2).interface_offsets_count;
        if (uVar8 != 0) {
          pIVar3 = (pIVar2->_1).interfaceOffsets;
          lVar9 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar9) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar7 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar9) + 3);
              goto label_05830425;
            }
            lVar9 = lVar9 + 0x10;
          } while (uVar8 * 0x10 != lVar9);
        }
        pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,3);
label_05830425:
        (*pVVar7->methodPtr)((Il2CppObject *)obj,fmt,args,pVVar7->method);
        Photon_Voice_Unity_Recorder__HandleApplicationPause(__this,!focused,method_00);
        return;
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$HandleApplicationPause
// il2cpp: void Photon_Voice_Unity_Recorder__HandleApplicationPause (Photon_Voice_Unity_Recorder_o* __this, bool paused, const MethodInfo* method);
// 0x582fb70
// asm: 9 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x582fdae: nop 
// asm:   0x582fe89: test rbx, rbx
// asm:   0x582fe8c: jne 0x582ffee
// asm:   0x582fe92: jmp 0x5830280
// asm:   0x582ff0a: test rbx, rbx
// asm:   0x582ff0d: jne 0x58300b2
// asm:   0x582ff13: jmp 0x5830280
// asm:   0x582ff83: test rbx, rbx
// asm:   0x582ff8c: jmp 0x5830280

void Photon_Voice_Unity_Recorder__HandleApplicationPause
               (Photon_Voice_Unity_Recorder_o *__this,bool paused,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  undefined8 uVar5;
  System_String_o *pSVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  undefined8 in_RAX;
  System_Object_array *args;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  VirtualInvokeData *pVVar11;
  Il2CppClass *pIVar12;
  ulong uVar13;
  MethodInfo *pMVar14;
  long lVar15;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544f5d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"Local audio reset as application is back from background or unpaused");
    il2cpp_codegen_initialize_runtime_metadata(&"Stopping recording as application went to background or paused");
    il2cpp_codegen_initialize_runtime_metadata(&"Starting recording as application is back from background or unpaused");
    il2cpp_codegen_initialize_runtime_metadata(&"App paused?= {0}, isPausedOrInBackground = {1}, StopRecordingWhenPaused = {2}, RecordingEnabled = {3}");
    Il2CppMethodInitialized_07544f5d = '\x01';
  }
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05830280;
  pPVar3 = (pPVar2->fields).logger;
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,4);
  uStack_38 = CONCAT17(paused,(undefined7)uStack_38);
  pIVar9 = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&uStack_38 + 7));
  if (args == (System_Object_array *)0x0) goto label_05830280;
  if ((pIVar9 != (Il2CppObject *)0x0) &&
     (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((args->obj).klass)->_1).element_class),
     pIVar10 == (Il2CppObject *)0x0)) {
label_05830285:
    pIVar9 = il2cpp_codegen_get_array_type_mismatch_exception();
    il2cpp_codegen_raise_exception(pIVar9,(MethodInfo *)0x0);
  }
  if ((int)args->max_length == 0) {
label_0583027b:
    ThrowIndexOutOfRangeException();
  }
  args->m_Items[0] = pIVar9;
  Il2CppCodeGenWriteBarrier(args->m_Items);
  uStack_38._0_7_ = CONCAT16((__this->fields).isPausedOrInBackground,(undefined6)uStack_38);
  pIVar9 = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&uStack_38 + 6));
  if ((pIVar9 != (Il2CppObject *)0x0) &&
     (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((args->obj).klass)->_1).element_class),
     pIVar10 == (Il2CppObject *)0x0)) goto label_05830285;
  if ((args->max_length & 0xfffffffe) == 0) goto label_0583027b;
  args->m_Items[1] = pIVar9;
  Il2CppCodeGenWriteBarrier(args->m_Items + 1);
  uStack_38._0_6_ = CONCAT15((__this->fields).stopRecordingWhenPaused,(undefined5)uStack_38);
  pIVar9 = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&uStack_38 + 5));
  if ((pIVar9 != (Il2CppObject *)0x0) &&
     (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((args->obj).klass)->_1).element_class),
     pIVar10 == (Il2CppObject *)0x0)) goto label_05830285;
  if ((uint)args->max_length < 3) goto label_0583027b;
  args->m_Items[2] = pIVar9;
  Il2CppCodeGenWriteBarrier(args->m_Items + 2);
  uStack_38._0_5_ = CONCAT14((__this->fields).recordingEnabled,(undefined4)uStack_38);
  pIVar9 = il2cpp_vm_Object_Box(g_data_075566f0,(void *)((long)&uStack_38 + 4));
  if ((pIVar9 != (Il2CppObject *)0x0) &&
     (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((args->obj).klass)->_1).element_class),
     pIVar10 == (Il2CppObject *)0x0)) goto label_05830285;
  if ((args->max_length & 0xfffffffc) == 0) goto label_0583027b;
  args->m_Items[3] = pIVar9;
  Il2CppCodeGenWriteBarrier(args->m_Items + 3);
  pMVar14 = (MethodInfo *)"App paused?= {0}, isPausedOrInBackground = {1}, StopRecordingWhenPaused = {2}, RecordingEnabled = {3}";
  if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_05830280;
  pIVar12 = (Il2CppClass *)pPVar3->klass;
  uVar13 = (ulong)(pIVar12->_2).interface_offsets_count;
  if (uVar13 != 0) {
    pIVar4 = (pIVar12->_1).interfaceOffsets;
    lVar15 = 0;
    do {
      if (*(Photon_Voice_ILogger_c **)((long)&pIVar4->interfaceType + lVar15) == TypeInfo_Photon_Voice_ILogger
         ) {
        pVVar11 = (VirtualInvokeData *)
                  &pIVar12->vtable[*(int *)((long)&pIVar4->offset + lVar15) + 2].methodPtr;
        goto label_0582fde5;
      }
      lVar15 = lVar15 + 0x10;
    } while (uVar13 * 0x10 != lVar15);
  }
  pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                      ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_0582fde5:
  (*pVVar11->methodPtr)((Il2CppObject *)pPVar3,(System_String_o *)pMVar14,args,pVVar11->method);
  pMVar7 = MethodInfo_System_Array_Empty_object;
  if ((__this->fields).isPausedOrInBackground == paused) {
    return;
  }
  if (!paused) {
    if ((__this->fields).stopRecordingWhenPaused == false) {
      bVar8 = Photon_Voice_Unity_Recorder__ResetLocalAudio(__this,pMVar14);
      pMVar14 = MethodInfo_System_Array_Empty_object;
      if (!bVar8) goto label_05830264;
      pPVar2 = (__this->fields).impl;
      if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05830280;
      pPVar3 = (pPVar2->fields).logger;
      if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
        il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
        pIVar12 = *(Il2CppClass **)((long)(pMVar14->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_0582ff61;
label_058301a2:
        pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
        if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_0582ff6e;
label_058301b7:
        il2cpp_codegen_runtime_class_init(pIVar12);
        pIVar12 = (pMVar14->field7_0x38).rgctx_data[2].klass;
        bVar1 = (pIVar12->_2).bitflags1;
      }
      else {
        pIVar12 = *(Il2CppClass **)
                   ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
        if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_058301a2;
label_0582ff61:
        if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_058301b7;
label_0582ff6e:
        pIVar12 = (pMVar14->field7_0x38).rgctx_data[2].klass;
        bVar1 = (pIVar12->_2).bitflags1;
      }
      pSVar6 = "Local audio reset as application is back from background or unpaused";
      if ((bVar1 & 1) == 0) {
        pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
        pSVar6 = "Local audio reset as application is back from background or unpaused";
      }
      "Local audio reset as application is back from background or unpaused" = pSVar6;
      if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
        uVar5 = *(undefined8 *)pIVar12->static_fields;
        pIVar12 = (Il2CppClass *)pPVar3->klass;
        uVar13 = (ulong)(pIVar12->_2).interface_offsets_count;
        if (uVar13 != 0) {
          pIVar4 = (pIVar12->_1).interfaceOffsets;
          lVar15 = 0;
          do {
            if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar15) ==
                (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
              pVVar11 = (VirtualInvokeData *)
                        &pIVar12->vtable[*(int *)((long)&pIVar4->offset + lVar15) + 2].methodPtr;
              goto label_05830255;
            }
            lVar15 = lVar15 + 0x10;
          } while (uVar13 * 0x10 != lVar15);
        }
        pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                            ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05830255:
        (*pVVar11->methodPtr)(pPVar3,pSVar6,uVar5,pVVar11->method);
        goto label_05830264;
      }
      goto label_05830280;
    }
    if ((__this->fields).recordingEnabled == false) goto label_05830264;
    pPVar2 = (__this->fields).impl;
    if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05830280;
    pPVar3 = (pPVar2->fields).logger;
    if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
      il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
      pIVar12 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_0582fee8;
label_05830072:
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_0582fef5;
label_05830087:
      il2cpp_codegen_runtime_class_init(pIVar12);
      pIVar12 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    else {
      pIVar12 = *(Il2CppClass **)
                 ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
      if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_05830072;
label_0582fee8:
      if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_05830087;
label_0582fef5:
      pIVar12 = (pMVar7->field7_0x38).rgctx_data[2].klass;
      bVar1 = (pIVar12->_2).bitflags1;
    }
    pSVar6 = "Starting recording as application is back from background or unpaused";
    if ((bVar1 & 1) == 0) {
      pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
      pSVar6 = "Starting recording as application is back from background or unpaused";
    }
    "Starting recording as application is back from background or unpaused" = pSVar6;
    if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
      uVar5 = *(undefined8 *)pIVar12->static_fields;
      pIVar12 = (Il2CppClass *)pPVar3->klass;
      uVar13 = (ulong)(pIVar12->_2).interface_offsets_count;
      if (uVar13 != 0) {
        pIVar4 = (pIVar12->_1).interfaceOffsets;
        lVar15 = 0;
        do {
          if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar15) ==
              (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
            pVVar11 = (VirtualInvokeData *)
                      &pIVar12->vtable[*(int *)((long)&pIVar4->offset + lVar15) + 2].methodPtr;
            goto label_05830158;
          }
          lVar15 = lVar15 + 0x10;
        } while (uVar13 * 0x10 != lVar15);
      }
      pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                          ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05830158:
      (*pVVar11->methodPtr)(pPVar3,pSVar6,uVar5,pVVar11->method);
      if ((__this->fields).recordingEnabled != false) {
        (__this->fields).restartRecordingPending = 1;
      }
label_05830264:
      (__this->fields).isPausedOrInBackground = false;
      return;
    }
    goto label_05830280;
  }
  (__this->fields).isPausedOrInBackground = true;
  pMVar14 = MethodInfo_System_Array_Empty_object;
  if ((__this->fields).stopRecordingWhenPaused == false) {
    return;
  }
  if ((__this->fields).recordingEnabled == false) {
    return;
  }
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05830280;
  pPVar3 = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar12 = *(Il2CppClass **)((long)(pMVar14->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) != 0) goto label_0582fe67;
label_0582ffae:
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    if ((pIVar12->_2).cctor_finished_or_no_cctor != 0) goto label_0582fe74;
label_0582ffc3:
    il2cpp_codegen_runtime_class_init(pIVar12);
    pIVar12 = (pMVar14->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  else {
    pIVar12 = *(Il2CppClass **)
               ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar12->_2).bitflags1 & 1) == 0) goto label_0582ffae;
label_0582fe67:
    if ((pIVar12->_2).cctor_finished_or_no_cctor == 0) goto label_0582ffc3;
label_0582fe74:
    pIVar12 = (pMVar14->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar12->_2).bitflags1;
  }
  pMVar14 = (MethodInfo *)"Stopping recording as application went to background or paused";
  if ((bVar1 & 1) == 0) {
    pIVar12 = il2cpp_codegen_class_init_checked(pIVar12);
    pMVar14 = (MethodInfo *)"Stopping recording as application went to background or paused";
  }
  "Stopping recording as application went to background or paused" = (System_String_o *)pMVar14;
  if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar5 = *(undefined8 *)pIVar12->static_fields;
    pIVar12 = (Il2CppClass *)pPVar3->klass;
    uVar13 = (ulong)(pIVar12->_2).interface_offsets_count;
    if (uVar13 != 0) {
      pIVar4 = (pIVar12->_1).interfaceOffsets;
      lVar15 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar15) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar11 = (VirtualInvokeData *)
                    &pIVar12->vtable[*(int *)((long)&pIVar4->offset + lVar15) + 2].methodPtr;
          goto label_05830125;
        }
        lVar15 = lVar15 + 0x10;
      } while (uVar13 * 0x10 != lVar15);
    }
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05830125:
    (*pVVar11->methodPtr)(pPVar3,pMVar14,uVar5,pVVar11->method);
    Photon_Voice_Unity_Recorder__StopRecording(__this,pMVar14);
    return;
  }
label_05830280:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.Recorder$$.ctor
// il2cpp: void Photon_Voice_Unity_Recorder___ctor (Photon_Voice_Unity_Recorder_o* __this, const MethodInfo* method);
// 0x5830470

void Photon_Voice_Unity_Recorder___ctor(Photon_Voice_Unity_Recorder_o *__this,MethodInfo *method)

{
  Photon_Voice_IOS_AudioSessionParametersPresets_StaticFields *pPVar1;
  Photon_Voice_Unity_AndroidAudioInParameters_StaticFields *pPVar2;
  Photon_Voice_DeviceInfo_StaticFields *pPVar3;
  Photon_Voice_IOS_AudioSessionCategoryOption_array *pPVar4;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  Photon_Voice_DeviceFeatures_o *pPVar7;
  int32_t iVar8;
  bool bVar9;
  bool bVar10;
  undefined7 uVar11;
  undefined3 uVar12;
  Photon_Voice_Unity_VoiceComponentImpl_o *__this_00;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544f5e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_AndroidAudioInParameters);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IOS_AudioSessionParametersPresets);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_DeviceInfo);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioDummy);
    Il2CppMethodInitialized_07544f5e = '\x01';
  }
  (__this->fields).voiceDetectionThreshold = 0.01;
  (__this->fields).voiceDetectionDelayMs = 500;
  if ((TypeInfo_Photon_Voice_LocalVoiceAudioDummy->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_LocalVoiceAudioDummy);
  }
  (__this->fields).voice =
       (Photon_Voice_LocalVoice_o *)TypeInfo_Photon_Voice_LocalVoiceAudioDummy->static_fields->Dummy;
  Il2CppCodeGenWriteBarrier(&(__this->fields).voice);
  (__this->fields).transmitEnabled = true;
  (__this->fields).samplingRate = 24000;
  (__this->fields).frameDuration = 20000;
  (__this->fields).bitrate = 30000;
  (__this->fields).loopAudioClip = true;
  (__this->fields).recordingEnabled = true;
  if ((TypeInfo_Photon_Voice_IOS_AudioSessionParametersPresets->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_IOS_AudioSessionParametersPresets);
  }
  pPVar1 = TypeInfo_Photon_Voice_IOS_AudioSessionParametersPresets->static_fields;
  iVar8 = (pPVar1->Game).fields.Mode;
  pPVar4 = (pPVar1->Game).fields.CategoryOptions;
  (__this->fields).audioSessionParameters.fields.Category = (pPVar1->Game).fields.Category;
  (__this->fields).audioSessionParameters.fields.Mode = iVar8;
  (__this->fields).audioSessionParameters.fields.CategoryOptions = pPVar4;
  Il2CppCodeGenWriteBarrier(&(__this->fields).audioSessionParameters.fields.CategoryOptions);
  if ((TypeInfo_Photon_Voice_Unity_AndroidAudioInParameters->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_Unity_AndroidAudioInParameters);
  }
  pPVar2 = TypeInfo_Photon_Voice_Unity_AndroidAudioInParameters->static_fields;
  bVar9 = (pPVar2->Default).fields.EnableAEC;
  bVar10 = (pPVar2->Default).fields.EnableAGC;
  (__this->fields).androidMicrophoneSettings.fields.EnableNS = (pPVar2->Default).fields.EnableNS;
  (__this->fields).androidMicrophoneSettings.fields.EnableAEC = bVar9;
  (__this->fields).androidMicrophoneSettings.fields.EnableAGC = bVar10;
  (__this->fields).useMicrophoneTypeFallback = true;
  (__this->fields).recordWhenJoined = true;
  if ((TypeInfo_Photon_Voice_DeviceInfo->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_DeviceInfo);
  }
  pPVar3 = TypeInfo_Photon_Voice_DeviceInfo->static_fields;
  bVar9 = (pPVar3->Default).fields._IsDefault_k__BackingField;
  uVar12 = *(undefined3 *)&(pPVar3->Default).fields.field_0x1;
  iVar8 = (pPVar3->Default).fields._IDInt_k__BackingField;
  pSVar5 = (pPVar3->Default).fields._IDString_k__BackingField;
  pSVar6 = (pPVar3->Default).fields._Name_k__BackingField;
  pPVar7 = (pPVar3->Default).fields.features;
  uVar11 = *(undefined7 *)&(pPVar3->Default).fields.field_0x21;
  (__this->fields).microphoneDevice.fields.useStringID = (pPVar3->Default).fields.useStringID;
  *(undefined7 *)&(__this->fields).microphoneDevice.fields.field_0x21 = uVar11;
  (__this->fields).microphoneDevice.fields._Name_k__BackingField = pSVar6;
  (__this->fields).microphoneDevice.fields.features = pPVar7;
  (__this->fields).microphoneDevice.fields._IsDefault_k__BackingField = bVar9;
  *(undefined3 *)&(__this->fields).microphoneDevice.fields.field_0x1 = uVar12;
  (__this->fields).microphoneDevice.fields._IDInt_k__BackingField = iVar8;
  (__this->fields).microphoneDevice.fields._IDString_k__BackingField = pSVar5;
  method_00 = (MethodInfo *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this->fields).microphoneDevice.fields._IDString_k__BackingField);
  if (Il2CppMethodInitialized_07544f91 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_VoiceComponentImpl);
    Il2CppMethodInitialized_07544f91 = '\x01';
  }
  __this_00 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_Unity_VoiceComponentImpl);
  Photon_Voice_Unity_VoiceComponentImpl___ctor(__this_00,method_00);
  (__this->fields).impl = __this_00;
  Il2CppCodeGenWriteBarrier(&(__this->fields).impl);
  UnityEngine_MonoBehaviour___ctor((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  return;
}


