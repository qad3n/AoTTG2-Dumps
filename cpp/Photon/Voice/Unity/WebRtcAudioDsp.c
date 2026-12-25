// Type: Photon.Voice.Unity.WebRtcAudioDsp
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice/Photon.Voice.Unity/WebRtcAudioDsp.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/Code/WebRtcAudioDsp.cs
// --------------------------------

// Photon.Voice.Unity.WebRtcAudioDsp$$get_AEC
// il2cpp: bool Photon_Voice_Unity_WebRtcAudioDsp__get_AEC (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x5837540

bool Photon_Voice_Unity_WebRtcAudioDsp__get_AEC
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  return (__this->fields).aec;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$set_AEC
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__set_AEC (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, bool value, const MethodInfo* method);
// 0x5831000

void Photon_Voice_Unity_WebRtcAudioDsp__set_AEC
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,bool value,MethodInfo *method)

{
  undefined7 in_register_00000031;
  
  if ((__this->fields).aec == value) {
    return;
  }
  (__this->fields).aec = value;
  Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(__this,(MethodInfo *)CONCAT71(in_register_00000031,value));
  return;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$get_AecHighPass
// il2cpp: bool Photon_Voice_Unity_WebRtcAudioDsp__get_AecHighPass (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x58376b0

bool Photon_Voice_Unity_WebRtcAudioDsp__get_AecHighPass
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  return (__this->fields).aecHighPass;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$set_AecHighPass
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__set_AecHighPass (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, bool value, const MethodInfo* method);
// 0x58376c0

void Photon_Voice_Unity_WebRtcAudioDsp__set_AecHighPass
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,bool value,MethodInfo *method)

{
  undefined7 in_register_00000031;
  
  if ((__this->fields).aecHighPass == value) {
    return;
  }
  (__this->fields).aecHighPass = value;
  Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(__this,(MethodInfo *)CONCAT71(in_register_00000031,value));
  return;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$get_ReverseStreamDelayMs
// il2cpp: int32_t Photon_Voice_Unity_WebRtcAudioDsp__get_ReverseStreamDelayMs (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x58376d0

int32_t Photon_Voice_Unity_WebRtcAudioDsp__get_ReverseStreamDelayMs
                  (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  return (__this->fields).reverseStreamDelayMs;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$set_ReverseStreamDelayMs
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__set_ReverseStreamDelayMs (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, int32_t value, const MethodInfo* method);
// 0x58376e0

void Photon_Voice_Unity_WebRtcAudioDsp__set_ReverseStreamDelayMs
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,int32_t value,MethodInfo *method)

{
  undefined4 in_register_00000034;
  
  if ((__this->fields).reverseStreamDelayMs == value) {
    return;
  }
  (__this->fields).reverseStreamDelayMs = value;
  Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(__this,(MethodInfo *)CONCAT44(in_register_00000034,value));
  return;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$get_NoiseSuppression
// il2cpp: bool Photon_Voice_Unity_WebRtcAudioDsp__get_NoiseSuppression (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x58376f0

bool Photon_Voice_Unity_WebRtcAudioDsp__get_NoiseSuppression
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  return (__this->fields).noiseSuppression;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$set_NoiseSuppression
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__set_NoiseSuppression (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, bool value, const MethodInfo* method);
// 0x5837700

void Photon_Voice_Unity_WebRtcAudioDsp__set_NoiseSuppression
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,bool value,MethodInfo *method)

{
  undefined7 in_register_00000031;
  
  if ((__this->fields).noiseSuppression == value) {
    return;
  }
  (__this->fields).noiseSuppression = value;
  Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(__this,(MethodInfo *)CONCAT71(in_register_00000031,value));
  Photon_Voice_Unity_WebRtcAudioDsp__Restart(__this,(MethodInfo *)CONCAT71(in_register_00000031,value));
  return;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$get_HighPass
// il2cpp: bool Photon_Voice_Unity_WebRtcAudioDsp__get_HighPass (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x58378e0

bool Photon_Voice_Unity_WebRtcAudioDsp__get_HighPass
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  return (__this->fields).highPass;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$set_HighPass
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__set_HighPass (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, bool value, const MethodInfo* method);
// 0x58378f0

void Photon_Voice_Unity_WebRtcAudioDsp__set_HighPass
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,bool value,MethodInfo *method)

{
  undefined7 in_register_00000031;
  
  if ((__this->fields).highPass == value) {
    return;
  }
  (__this->fields).highPass = value;
  Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(__this,(MethodInfo *)CONCAT71(in_register_00000031,value));
  return;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$get_Bypass
// il2cpp: bool Photon_Voice_Unity_WebRtcAudioDsp__get_Bypass (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x5837900

bool Photon_Voice_Unity_WebRtcAudioDsp__get_Bypass
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  return (__this->fields).bypass;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$set_Bypass
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__set_Bypass (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, bool value, const MethodInfo* method);
// 0x5837910

void Photon_Voice_Unity_WebRtcAudioDsp__set_Bypass
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,bool value,MethodInfo *method)

{
  undefined7 in_register_00000031;
  
  if ((__this->fields).bypass == value) {
    return;
  }
  (__this->fields).bypass = value;
  Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(__this,(MethodInfo *)CONCAT71(in_register_00000031,value));
  return;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$get_AGC
// il2cpp: bool Photon_Voice_Unity_WebRtcAudioDsp__get_AGC (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x5837920

bool Photon_Voice_Unity_WebRtcAudioDsp__get_AGC
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  return (__this->fields).agc;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$set_AGC
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__set_AGC (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, bool value, const MethodInfo* method);
// 0x5837930

void Photon_Voice_Unity_WebRtcAudioDsp__set_AGC
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,bool value,MethodInfo *method)

{
  undefined7 in_register_00000031;
  
  if ((__this->fields).agc == value) {
    return;
  }
  (__this->fields).agc = value;
  Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(__this,(MethodInfo *)CONCAT71(in_register_00000031,value));
  return;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$get_AgcCompressionGain
// il2cpp: int32_t Photon_Voice_Unity_WebRtcAudioDsp__get_AgcCompressionGain (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x5837940

int32_t Photon_Voice_Unity_WebRtcAudioDsp__get_AgcCompressionGain
                  (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  return (__this->fields).agcCompressionGain;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$set_AgcCompressionGain
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__set_AgcCompressionGain (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, int32_t value, const MethodInfo* method);
// 0x5837950

void Photon_Voice_Unity_WebRtcAudioDsp__set_AgcCompressionGain
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,int32_t value,MethodInfo *method)

{
  undefined4 in_register_00000034;
  
  if ((__this->fields).agcCompressionGain == value) {
    return;
  }
  (__this->fields).agcCompressionGain = value;
  Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(__this,(MethodInfo *)CONCAT44(in_register_00000034,value));
  return;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$get_AgcTargetLevel
// il2cpp: int32_t Photon_Voice_Unity_WebRtcAudioDsp__get_AgcTargetLevel (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x5837960

int32_t Photon_Voice_Unity_WebRtcAudioDsp__get_AgcTargetLevel
                  (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  return (__this->fields).agcTargetLevel;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$set_AgcTargetLevel
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__set_AgcTargetLevel (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, int32_t value, const MethodInfo* method);
// 0x5837970

void Photon_Voice_Unity_WebRtcAudioDsp__set_AgcTargetLevel
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,int32_t value,MethodInfo *method)

{
  undefined4 in_register_00000034;
  
  if ((__this->fields).agcTargetLevel == value) {
    return;
  }
  (__this->fields).agcTargetLevel = value;
  Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(__this,(MethodInfo *)CONCAT44(in_register_00000034,value));
  return;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$get_VAD
// il2cpp: bool Photon_Voice_Unity_WebRtcAudioDsp__get_VAD (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x5837980

bool Photon_Voice_Unity_WebRtcAudioDsp__get_VAD
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  return (__this->fields).vad;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$set_VAD
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__set_VAD (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, bool value, const MethodInfo* method);
// 0x5831010

void Photon_Voice_Unity_WebRtcAudioDsp__set_VAD
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,bool value,MethodInfo *method)

{
  undefined7 in_register_00000031;
  
  if ((__this->fields).vad == value) {
    return;
  }
  (__this->fields).vad = value;
  Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(__this,(MethodInfo *)CONCAT71(in_register_00000031,value));
  return;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$Awake
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__Awake (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x5837990

void Photon_Voice_Unity_WebRtcAudioDsp__Awake(Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_String_o *fmt;
  int32_t iVar4;
  undefined8 in_RAX;
  System_Object_array *args;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  VirtualInvokeData *pVVar7;
  ulong uVar8;
  MethodInfo *in_RDX;
  MethodInfo *extraout_RDX;
  long lVar9;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  if (Il2CppMethodInitialized_07544f9b == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_UnityEngine_AudioSettings_AudioConfigurationChangeHandler);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_RuntimePlatform);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_WebRtcAudioDsp_OnAudioConfigurationChanged);
    il2cpp_codegen_initialize_runtime_metadata(&"WebRtcAudioDsp is not supported on this platform {0}. The component will be disabled.");
    Il2CppMethodInitialized_07544f9b = '\x01';
    in_RDX = extraout_RDX;
  }
  pPVar1 = (__this->fields).impl;
  if (pPVar1 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
    Photon_Voice_Unity_VoiceComponentImpl__Awake(pPVar1,(UnityEngine_MonoBehaviour_o *)__this,in_RDX);
    pPVar1 = (__this->fields).impl;
    if (pPVar1 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
      obj = (pPVar1->fields).logger;
      args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,1);
      if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
        il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
      }
      iVar4 = UnityEngine_Application__get_platform((MethodInfo *)0x0);
      uStack_28 = CONCAT44(iVar4,(undefined4)uStack_28);
      pIVar5 = il2cpp_vm_Object_Box
                         ((Il2CppClass *)TypeInfo_UnityEngine_RuntimePlatform,(void *)((long)&uStack_28 + 4));
      if (args != (System_Object_array *)0x0) {
        if (pIVar5 != (Il2CppObject *)0x0) {
          pIVar6 = il2cpp_vm_Object_IsInst(pIVar5,(((args->obj).klass)->_1).element_class);
          if (pIVar6 == (Il2CppObject *)0x0) {
            pIVar5 = il2cpp_codegen_get_array_type_mismatch_exception();
            il2cpp_codegen_raise_exception(pIVar5,(MethodInfo *)0x0);
          }
        }
        if ((int)args->max_length == 0) {
          ThrowIndexOutOfRangeException();
        }
        args->m_Items[0] = pIVar5;
        Il2CppCodeGenWriteBarrier(args->m_Items);
        fmt = "WebRtcAudioDsp is not supported on this platform {0}. The component will be disabled.";
        if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
          pIVar2 = (Il2CppClass *)obj->klass;
          uVar8 = (ulong)(pIVar2->_2).interface_offsets_count;
          if (uVar8 != 0) {
            pIVar3 = (pIVar2->_1).interfaceOffsets;
            lVar9 = 0;
            do {
              if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar9) ==
                  TypeInfo_Photon_Voice_ILogger) {
                pVVar7 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar9) + 1);
                goto label_05837b34;
              }
              lVar9 = lVar9 + 0x10;
            } while (uVar8 * 0x10 != lVar9);
          }
          pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                             ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_05837b34:
          (*pVVar7->methodPtr)((Il2CppObject *)obj,fmt,args,pVVar7->method);
          return;
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.WebRtcAudioDsp$$Start
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__Start (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x5837b80

void Photon_Voice_Unity_WebRtcAudioDsp__Start(Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  return;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$get_IsSupported
// il2cpp: bool Photon_Voice_Unity_WebRtcAudioDsp__get_IsSupported (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x5837b70

bool Photon_Voice_Unity_WebRtcAudioDsp__get_IsSupported
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  return false;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$AdjustVoiceInfo
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__AdjustVoiceInfo (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, Photon_Voice_VoiceInfo_o* voiceInfo, int32_t* st, const MethodInfo* method);
// 0x582f060

void Photon_Voice_Unity_WebRtcAudioDsp__AdjustVoiceInfo
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,Photon_Voice_VoiceInfo_o *voiceInfo,int32_t *st,
               MethodInfo *method)

{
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
  return;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$OnAudioConfigurationChanged
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__OnAudioConfigurationChanged (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, bool deviceWasChanged, const MethodInfo* method);
// 0x5837b90
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5837f39: nop dword ptr [rax]

void Photon_Voice_Unity_WebRtcAudioDsp__OnAudioConfigurationChanged
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,bool deviceWasChanged,MethodInfo *method)

{
  int iVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *pPVar3;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_Collections_Generic_Dictionary_AudioSpeakerMode__int__o *pSVar6;
  System_String_o *fmt;
  int32_t iVar7;
  uint key;
  undefined8 in_RAX;
  System_Object_array *pSVar8;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  VirtualInvokeData *pVVar11;
  ulong uVar12;
  MethodInfo *pMVar13;
  long lVar14;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  if (Il2CppMethodInitialized_07544f9d == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_WebRtcAudioDsp);
    il2cpp_codegen_initialize_runtime_metadata(&"AudioConfigChange: speakerMode channels from {0} to {1}. WebRtcAudioDsp will be restarted.");
    il2cpp_codegen_initialize_runtime_metadata(&"AudioConfigChange: outputSampleRate from {0} to {1}. WebRtcAudioDsp will be restarted.");
    Il2CppMethodInitialized_07544f9d = '\x01';
  }
  iVar1 = (__this->fields).outputSampleRate;
  iVar7 = UnityEngine_AudioSettings__get_outputSampleRate((MethodInfo *)0x0);
  if (iVar1 != iVar7) {
    pPVar2 = (__this->fields).impl;
    if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05837fcd;
    pPVar3 = (pPVar2->fields).logger;
    pSVar8 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
    uStack_38 = CONCAT44((__this->fields).outputSampleRate,(undefined4)uStack_38);
    pIVar9 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_38 + 4));
    if (pSVar8 == (System_Object_array *)0x0) goto label_05837fcd;
    if ((pIVar9 != (Il2CppObject *)0x0) &&
       (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
       pIVar10 == (Il2CppObject *)0x0)) goto label_05837fd7;
    if ((int)pSVar8->max_length == 0) goto label_05837fd2;
    pSVar8->m_Items[0] = pIVar9;
    Il2CppCodeGenWriteBarrier(pSVar8->m_Items);
    iVar7 = UnityEngine_AudioSettings__get_outputSampleRate((MethodInfo *)0x0);
    uStack_38 = CONCAT44(uStack_38._4_4_,iVar7);
    pIVar9 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_38);
    if ((pIVar9 != (Il2CppObject *)0x0) &&
       (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
       pIVar10 == (Il2CppObject *)0x0)) goto label_05837fd7;
    if ((pSVar8->max_length & 0xfffffffe) == 0) goto label_05837fd2;
    pSVar8->m_Items[1] = pIVar9;
    Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 1);
    pMVar13 = (MethodInfo *)"AudioConfigChange: outputSampleRate from {0} to {1}. WebRtcAudioDsp will be restarted.";
    if (pPVar3 == (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) goto label_05837fcd;
    pIVar4 = (Il2CppClass *)pPVar3->klass;
    uVar12 = (ulong)(pIVar4->_2).interface_offsets_count;
    if (uVar12 != 0) {
      pIVar5 = (pIVar4->_1).interfaceOffsets;
      lVar14 = 0;
      do {
        if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar14) ==
            TypeInfo_Photon_Voice_ILogger) {
          pVVar11 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar14) + 2);
          goto label_05837d65;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar12 * 0x10 != lVar14);
    }
    pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                        ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05837d65:
    (*pVVar11->methodPtr)((Il2CppObject *)pPVar3,(System_String_o *)pMVar13,pSVar8,pVVar11->method);
    iVar7 = UnityEngine_AudioSettings__get_outputSampleRate((MethodInfo *)0x0);
    (__this->fields).outputSampleRate = iVar7;
    Photon_Voice_Unity_WebRtcAudioDsp__Restart(__this,pMVar13);
  }
  iVar1 = (__this->fields).reverseChannels;
  if ((TypeInfo_Photon_Voice_Unity_WebRtcAudioDsp->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_Unity_WebRtcAudioDsp);
  }
  pSVar6 = TypeInfo_Photon_Voice_Unity_WebRtcAudioDsp->static_fields->channelsMap;
  iVar7 = UnityEngine_AudioSettings__get_speakerMode((MethodInfo *)0x0);
  if (pSVar6 != (System_Collections_Generic_Dictionary_AudioSpeakerMode__int__o *)0x0) {
    iVar7 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Item
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,iVar7,
                       (MethodInfo_4A4D460 *)
                       MethodInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int_get_Item);
    if (iVar1 == iVar7) {
      return;
    }
    pPVar2 = (__this->fields).impl;
    if (pPVar2 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) {
      pPVar3 = (pPVar2->fields).logger;
      pSVar8 = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
      uStack_38 = CONCAT44((__this->fields).reverseChannels,(undefined4)uStack_38);
      pIVar9 = il2cpp_vm_Object_Box(g_data_07556710,(void *)((long)&uStack_38 + 4));
      if (pSVar8 != (System_Object_array *)0x0) {
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
           pIVar10 == (Il2CppObject *)0x0)) {
label_05837fd7:
          pIVar9 = il2cpp_codegen_get_array_type_mismatch_exception();
          il2cpp_codegen_raise_exception(pIVar9,(MethodInfo *)0x0);
        }
        if ((int)pSVar8->max_length == 0) {
label_05837fd2:
          ThrowIndexOutOfRangeException();
        }
        pSVar8->m_Items[0] = pIVar9;
        Il2CppCodeGenWriteBarrier(pSVar8->m_Items);
        if ((TypeInfo_Photon_Voice_Unity_WebRtcAudioDsp->_2).cctor_finished_or_no_cctor == 0) {
          il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_Unity_WebRtcAudioDsp);
        }
        pSVar6 = TypeInfo_Photon_Voice_Unity_WebRtcAudioDsp->static_fields->channelsMap;
        iVar7 = UnityEngine_AudioSettings__get_speakerMode((MethodInfo *)0x0);
        if (pSVar6 != (System_Collections_Generic_Dictionary_AudioSpeakerMode__int__o *)0x0) {
          iVar7 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Item
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,iVar7,
                             (MethodInfo_4A4D460 *)
                             MethodInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int_get_Item);
          uStack_38 = CONCAT44(uStack_38._4_4_,iVar7);
          pIVar9 = il2cpp_vm_Object_Box(g_data_07556710,&uStack_38);
          if ((pIVar9 != (Il2CppObject *)0x0) &&
             (pIVar10 = il2cpp_vm_Object_IsInst(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
             pIVar10 == (Il2CppObject *)0x0)) goto label_05837fd7;
          if ((pSVar8->max_length & 0xfffffffe) == 0) goto label_05837fd2;
          pSVar8->m_Items[1] = pIVar9;
          Il2CppCodeGenWriteBarrier(pSVar8->m_Items + 1);
          fmt = "AudioConfigChange: speakerMode channels from {0} to {1}. WebRtcAudioDsp will be restarted.";
          if (pPVar3 != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
            pIVar4 = (Il2CppClass *)pPVar3->klass;
            uVar12 = (ulong)(pIVar4->_2).interface_offsets_count;
            if (uVar12 != 0) {
              pIVar5 = (pIVar4->_1).interfaceOffsets;
              lVar14 = 0;
              do {
                if (*(Photon_Voice_ILogger_c **)((long)&pIVar5->interfaceType + lVar14) ==
                    TypeInfo_Photon_Voice_ILogger) {
                  pVVar11 = pIVar4->vtable + (*(int *)((long)&pIVar5->offset + lVar14) + 2);
                  goto label_05837f75;
                }
                lVar14 = lVar14 + 0x10;
              } while (uVar12 * 0x10 != lVar14);
            }
            pVVar11 = GetInterfaceInvokeDataFromVTableSlowPath
                                ((Il2CppObject *)pPVar3,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05837f75:
            (*pVVar11->methodPtr)((Il2CppObject *)pPVar3,fmt,pSVar8,pVVar11->method);
            pSVar6 = TypeInfo_Photon_Voice_Unity_WebRtcAudioDsp->static_fields->channelsMap;
            key = UnityEngine_AudioSettings__get_speakerMode((MethodInfo *)0x0);
            if (pSVar6 != (System_Collections_Generic_Dictionary_AudioSpeakerMode__int__o *)0x0) {
              pMVar13 = (MethodInfo *)(ulong)key;
              iVar7 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Item
                                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar6,key,
                                 (MethodInfo_4A4D460 *)
                                 MethodInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int_get_Item
                                );
              (__this->fields).reverseChannels = iVar7;
              Photon_Voice_Unity_WebRtcAudioDsp__Restart(__this,pMVar13);
              return;
            }
          }
        }
      }
    }
  }
label_05837fcd:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.WebRtcAudioDsp$$OnAudioOutFrameFloat
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__OnAudioOutFrameFloat (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, System_Single_array* data, int32_t outChannels, const MethodInfo* method);
// 0x5837ff0

void Photon_Voice_Unity_WebRtcAudioDsp__OnAudioOutFrameFloat
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,System_Single_array *data,int32_t outChannels,
               MethodInfo *method)

{
  Photon_Voice_WebRTCAudioProcessor_o *__this_00;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar1;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_String_o *fmt;
  System_Object_array *args;
  Il2CppObject *pIVar4;
  Il2CppObject *pIVar5;
  VirtualInvokeData *pVVar6;
  ulong uVar7;
  long lVar8;
  int32_t iStack_30;
  int32_t iStack_2c;
  
  if (Il2CppMethodInitialized_07544f9e == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_object_array);
    il2cpp_codegen_initialize_runtime_metadata(&"OnAudioOutFrame channel count {0} != initialized {1}.");
    Il2CppMethodInitialized_07544f9e = '\x01';
  }
  if ((__this->fields).reverseChannels == outChannels) {
    __this_00 = (__this->fields).proc;
    if (__this_00 != (Photon_Voice_WebRTCAudioProcessor_o *)0x0) {
      Photon_Voice_WebRTCAudioProcessor__OnAudioOutFrameFloat(__this_00,data,(MethodInfo *)0x0);
      return;
    }
label_058381d0:
    ThrowNullReferenceException();
  }
  pPVar1 = (__this->fields).impl;
  if (pPVar1 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_058381d0;
  obj = (pPVar1->fields).logger;
  args = (System_Object_array *)SZArrayNew(TypeInfo_object_array,2);
  iStack_2c = outChannels;
  pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_2c);
  if (args == (System_Object_array *)0x0) goto label_058381d0;
  if (pIVar4 != (Il2CppObject *)0x0) {
    pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((args->obj).klass)->_1).element_class);
    if (pIVar5 == (Il2CppObject *)0x0) goto label_058381da;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = pIVar4;
    Il2CppCodeGenWriteBarrier(args->m_Items);
    iStack_30 = (__this->fields).reverseChannels;
    pIVar4 = il2cpp_vm_Object_Box(g_data_07556710,&iStack_30);
    if (pIVar4 != (Il2CppObject *)0x0) {
      pIVar5 = il2cpp_vm_Object_IsInst(pIVar4,(((args->obj).klass)->_1).element_class);
      if (pIVar5 == (Il2CppObject *)0x0) {
label_058381da:
        pIVar4 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar4,(MethodInfo *)0x0);
      }
    }
    if ((args->max_length & 0xfffffffe) != 0) {
      args->m_Items[1] = pIVar4;
      Il2CppCodeGenWriteBarrier(args->m_Items + 1);
      fmt = "OnAudioOutFrame channel count {0} != initialized {1}.";
      if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
        pIVar2 = (Il2CppClass *)obj->klass;
        uVar7 = (ulong)(pIVar2->_2).interface_offsets_count;
        if (uVar7 != 0) {
          pIVar3 = (pIVar2->_1).interfaceOffsets;
          lVar8 = 0;
          do {
            if (*(Photon_Voice_ILogger_c **)((long)&pIVar3->interfaceType + lVar8) ==
                TypeInfo_Photon_Voice_ILogger) {
              pVVar6 = pIVar2->vtable + (*(int *)((long)&pIVar3->offset + lVar8) + 1);
              goto label_058381b4;
            }
            lVar8 = lVar8 + 0x10;
          } while (uVar7 * 0x10 != lVar8);
        }
        pVVar6 = GetInterfaceInvokeDataFromVTableSlowPath
                           ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,1);
label_058381b4:
        (*pVVar6->methodPtr)((Il2CppObject *)obj,fmt,args,pVVar6->method);
        return;
      }
      goto label_058381d0;
    }
  }
  ThrowIndexOutOfRangeException();
}


// Photon.Voice.Unity.WebRtcAudioDsp$$PhotonVoiceCreated
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__PhotonVoiceCreated (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, Photon_Voice_Unity_PhotonVoiceCreatedParams_o* p, const MethodInfo* method);
// 0x58381f0

void Photon_Voice_Unity_WebRtcAudioDsp__PhotonVoiceCreated
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,Photon_Voice_Unity_PhotonVoiceCreatedParams_o *p,
               MethodInfo *method)

{
  if (Il2CppMethodInitialized_07544f9f == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_LocalVoiceAudioShort);
    il2cpp_codegen_initialize_runtime_metadata(&"Only short audio voice supported. WebRtcAudioDsp component will be disabled.");
    il2cpp_codegen_initialize_runtime_metadata(&"Only mono audio signals supported. WebRtcAudioDsp component will be disabled.");
    Il2CppMethodInitialized_07544f9f = '\x01';
  }
  return;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$PhotonVoiceRemoved
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__PhotonVoiceRemoved (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x58385d0

void Photon_Voice_Unity_WebRtcAudioDsp__PhotonVoiceRemoved
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  MethodInfo *in_RDX;
  
  Photon_Voice_Unity_WebRtcAudioDsp__StopProc(__this,(__this->fields).localVoice,in_RDX);
  (__this->fields).localVoice = (Photon_Voice_LocalVoiceAudioShort_o *)0x0;
  Il2CppCodeGenWriteBarrier(&(__this->fields).localVoice);
  return;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$OnDestroy
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__OnDestroy (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x5838840

void Photon_Voice_Unity_WebRtcAudioDsp__OnDestroy
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSettings_AudioConfigurationChangeHandler_o *__this_00;
  MethodInfo *in_RDX;
  MethodInfo *extraout_RDX;
  
  if (Il2CppMethodInitialized_07544fa0 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_UnityEngine_AudioSettings_AudioConfigurationChangeHandler);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_WebRtcAudioDsp_OnAudioConfigurationChanged);
    Il2CppMethodInitialized_07544fa0 = '\x01';
    in_RDX = extraout_RDX;
  }
  Photon_Voice_Unity_WebRtcAudioDsp__StopProc(__this,(__this->fields).localVoice,in_RDX);
  __this_00 = il2cpp_codegen_object_new
                        ((Il2CppClass *)TypeInfo_UnityEngine_AudioSettings_AudioConfigurationChangeHandler);
  UnityEngine_AudioSettings_AudioConfigurationChangeHandler___ctor
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)MethodInfo_Photon_Voice_Unity_WebRtcAudioDsp_OnAudioConfigurationChanged,
             (MethodInfo *)0x0);
  UnityEngine_AudioSettings__remove_OnAudioConfigurationChanged(__this_00,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.WebRtcAudioDsp$$StartProc
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__StartProc (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, Photon_Voice_LocalVoiceAudioShort_o* v, const MethodInfo* method);
// 0x5838240
// asm: 2 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x5838321: test r14, r14
// asm:   0x5838326: jmp 0x58385b7

void Photon_Voice_Unity_WebRtcAudioDsp__StartProc
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,Photon_Voice_LocalVoiceAudioShort_o *v,
               MethodInfo *method)

{
  byte bVar1;
  int32_t reverseSamplingRate;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  System_Collections_Generic_Dictionary_AudioSpeakerMode__int__o *__this_00;
  undefined4 samplingRate;
  System_String_o *pSVar5;
  MethodInfo *pMVar6;
  Photon_Voice_LocalVoiceAudioShort_o *__this_01;
  int32_t iVar7;
  int32_t frameSize;
  Il2CppClass *pIVar8;
  VirtualInvokeData *pVVar9;
  Photon_Voice_WebRTCAudioProcessor_o *pPVar10;
  Photon_Voice_IProcessor_T__array *processors;
  Il2CppObject *pIVar11;
  ulong uVar12;
  long lVar13;
  Photon_Voice_VoiceInfo_Fields local_78;
  Photon_Voice_LocalVoiceAudioShort_o *local_40;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *local_38;
  
  if (Il2CppMethodInitialized_07544fa1 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int_get_Item);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IProcessor_short__array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_LocalVoiceFramed_short_AddPostProcessor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_WebRTCAudioProcessor);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_WebRtcAudioDsp);
    il2cpp_codegen_initialize_runtime_metadata(&"Start");
    Il2CppMethodInitialized_07544fa1 = '\x01';
  }
  pMVar6 = MethodInfo_System_Array_Empty_object;
  local_78._KeyFrameInt_k__BackingField = 0;
  local_78._36_4_ = 0;
  local_78._UserData_k__BackingField = (Il2CppObject *)0x0;
  local_78._Bitrate_k__BackingField = 0;
  local_78._Width_k__BackingField = 0;
  local_78._Height_k__BackingField = 0;
  local_78._FPS_k__BackingField = 0;
  local_78._Codec_k__BackingField = 0;
  local_78._SamplingRate_k__BackingField = 0;
  local_78._Channels_k__BackingField = 0;
  local_78._FrameDurationUs_k__BackingField = 0;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_058385b7;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_05838344;
label_05838307:
    if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_05838310;
label_05838355:
    il2cpp_codegen_runtime_class_init(pIVar8);
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_05838307;
label_05838344:
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_05838355;
label_05838310:
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  pSVar5 = "Start";
  if ((bVar1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    pSVar5 = "Start";
  }
  "Start" = pSVar5;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar3 = *(undefined8 *)pIVar8->static_fields;
    pIVar8 = (Il2CppClass *)obj->klass;
    uVar12 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar12 != 0) {
      pIVar4 = (pIVar8->_1).interfaceOffsets;
      lVar13 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar13) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar9 = (VirtualInvokeData *)
                   &pIVar8->vtable[*(int *)((long)&pIVar4->offset + lVar13) + 2].methodPtr;
          goto label_058383f5;
        }
        lVar13 = lVar13 + 0x10;
      } while (uVar12 * 0x10 != lVar13);
    }
    pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_058383f5:
    (*pVVar9->methodPtr)(obj,pSVar5,uVar3,pVVar9->method);
    if ((TypeInfo_Photon_Voice_Unity_WebRtcAudioDsp->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_Photon_Voice_Unity_WebRtcAudioDsp);
    }
    __this_00 = TypeInfo_Photon_Voice_Unity_WebRtcAudioDsp->static_fields->channelsMap;
    iVar7 = UnityEngine_AudioSettings__get_speakerMode((MethodInfo *)0x0);
    if (__this_00 != (System_Collections_Generic_Dictionary_AudioSpeakerMode__int__o *)0x0) {
      iVar7 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Item
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,iVar7,
                         (MethodInfo_4A4D460 *)
                         MethodInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int_get_Item);
      (__this->fields).reverseChannels = iVar7;
      iVar7 = UnityEngine_AudioSettings__get_outputSampleRate((MethodInfo *)0x0);
      (__this->fields).outputSampleRate = iVar7;
      pPVar2 = (__this->fields).impl;
      if ((pPVar2 != (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) &&
         (v != (Photon_Voice_LocalVoiceAudioShort_o *)0x0)) {
        local_38 = (pPVar2->fields).logger;
        local_78._Codec_k__BackingField = (v->fields).info.fields._Codec_k__BackingField;
        local_78._SamplingRate_k__BackingField = (v->fields).info.fields._SamplingRate_k__BackingField;
        local_78._Channels_k__BackingField = (v->fields).info.fields._Channels_k__BackingField;
        local_78._FrameDurationUs_k__BackingField = (v->fields).info.fields._FrameDurationUs_k__BackingField;
        local_78._Bitrate_k__BackingField = (v->fields).info.fields._Bitrate_k__BackingField;
        local_78._Width_k__BackingField = (v->fields).info.fields._Width_k__BackingField;
        local_78._Height_k__BackingField = (v->fields).info.fields._Height_k__BackingField;
        local_78._FPS_k__BackingField = (v->fields).info.fields._FPS_k__BackingField;
        local_78._KeyFrameInt_k__BackingField = (v->fields).info.fields._KeyFrameInt_k__BackingField;
        local_78._36_4_ = *(undefined4 *)&(v->fields).info.fields.field_0x24;
        local_78._UserData_k__BackingField = (v->fields).info.fields._UserData_k__BackingField;
        frameSize = Photon_Voice_VoiceInfo__get_FrameSize
                              ((Photon_Voice_VoiceInfo_o *)&local_78,(MethodInfo *)0x0);
        samplingRate = (v->fields).info.fields._SamplingRate_k__BackingField;
        local_78._Codec_k__BackingField = (v->fields).info.fields._Codec_k__BackingField;
        local_78._SamplingRate_k__BackingField = (v->fields).info.fields._SamplingRate_k__BackingField;
        uVar3._0_4_ = (v->fields).info.fields._Channels_k__BackingField;
        uVar3._4_4_ = (v->fields).info.fields._FrameDurationUs_k__BackingField;
        local_78._Bitrate_k__BackingField = (v->fields).info.fields._Bitrate_k__BackingField;
        local_78._Width_k__BackingField = (v->fields).info.fields._Width_k__BackingField;
        local_78._Height_k__BackingField = (v->fields).info.fields._Height_k__BackingField;
        local_78._FPS_k__BackingField = (v->fields).info.fields._FPS_k__BackingField;
        local_78._KeyFrameInt_k__BackingField = (v->fields).info.fields._KeyFrameInt_k__BackingField;
        local_78._36_4_ = *(undefined4 *)&(v->fields).info.fields.field_0x24;
        local_78._UserData_k__BackingField = (v->fields).info.fields._UserData_k__BackingField;
        iVar7 = (__this->fields).reverseChannels;
        reverseSamplingRate = (__this->fields).outputSampleRate;
        local_78._8_8_ = uVar3;
        local_40 = v;
        pPVar10 = il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_Photon_Voice_WebRTCAudioProcessor);
        Photon_Voice_WebRTCAudioProcessor___ctor
                  (pPVar10,(Photon_Voice_ILogger_o *)local_38,frameSize,samplingRate,(int32_t)uVar3,
                   reverseSamplingRate,iVar7,(MethodInfo *)0x0);
        (__this->fields).proc = pPVar10;
        Il2CppCodeGenWriteBarrier(&(__this->fields).proc);
        Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(__this,(MethodInfo *)pPVar10);
        processors = (Photon_Voice_IProcessor_T__array *)
                     SZArrayNew(TypeInfo_Photon_Voice_IProcessor_short__array,1);
        if (processors != (Photon_Voice_IProcessor_T__array *)0x0) {
          pPVar10 = (__this->fields).proc;
          if ((pPVar10 != (Photon_Voice_WebRTCAudioProcessor_o *)0x0) &&
             (pIVar11 = il2cpp_vm_Object_IsInst
                                  ((Il2CppObject *)pPVar10,(((processors->obj).klass)->_1).element_class),
             pIVar11 == (Il2CppObject *)0x0)) {
            pIVar11 = il2cpp_codegen_get_array_type_mismatch_exception();
            il2cpp_codegen_raise_exception(pIVar11,(MethodInfo *)0x0);
          }
          __this_01 = local_40;
          if ((int)processors->max_length == 0) {
            ThrowIndexOutOfRangeException();
          }
          processors->m_Items[0] = (Photon_Voice_IProcessor_T__o *)pPVar10;
          Il2CppCodeGenWriteBarrier(processors->m_Items);
          Photon_Voice_LocalVoiceFramed_short___AddPostProcessor
                    ((Photon_Voice_LocalVoiceFramed_short__o *)__this_01,processors,
                     (MethodInfo_3B493F0 *)MethodInfo_Photon_Voice_LocalVoiceFramed_short_AddPostProcessor);
          return;
        }
      }
    }
  }
label_058385b7:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.WebRtcAudioDsp$$StopProc
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__StopProc (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, Photon_Voice_LocalVoiceAudioShort_o* v, const MethodInfo* method);
// 0x5838600
// asm: 3 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58386a8: test rbp, rbp
// asm:   0x58386ad: jmp 0x5838827
// asm:   0x583873e: nop 

void Photon_Voice_Unity_WebRtcAudioDsp__StopProc
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,Photon_Voice_LocalVoiceAudioShort_o *v,
               MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Photon_Voice_WebRTCAudioProcessor_o *pPVar5;
  System_String_o *pSVar6;
  MethodInfo *pMVar7;
  Il2CppClass *pIVar8;
  VirtualInvokeData *pVVar9;
  Photon_Voice_IProcessor_T__array *processors;
  Il2CppObject *pIVar10;
  ulong uVar11;
  MethodInfo *method_00;
  long lVar12;
  
  if (Il2CppMethodInitialized_07544fa2 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_IProcessor_short__array);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_LocalVoiceFramed_short_RemoveProcessor);
    il2cpp_codegen_initialize_runtime_metadata(&"Stop");
    Il2CppMethodInitialized_07544fa2 = '\x01';
  }
  pMVar7 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_05838827;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar7->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_058386cb;
label_0583868e:
    if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_05838697;
label_058386dc:
    il2cpp_codegen_runtime_class_init(pIVar8);
    pIVar8 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_0583868e;
label_058386cb:
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_058386dc;
label_05838697:
    pIVar8 = (pMVar7->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  pSVar6 = "Stop";
  if ((bVar1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    pSVar6 = "Stop";
  }
  "Stop" = pSVar6;
  if (obj != (Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *)0x0) {
    uVar3 = *(undefined8 *)pIVar8->static_fields;
    pIVar8 = (Il2CppClass *)obj->klass;
    uVar11 = (ulong)(pIVar8->_2).interface_offsets_count;
    if (uVar11 != 0) {
      pIVar4 = (pIVar8->_1).interfaceOffsets;
      lVar12 = 0;
      do {
        if (*(Il2CppClass **)((long)&pIVar4->interfaceType + lVar12) ==
            (Il2CppClass *)TypeInfo_Photon_Voice_ILogger) {
          pVVar9 = (VirtualInvokeData *)
                   &pIVar8->vtable[*(int *)((long)&pIVar4->offset + lVar12) + 2].methodPtr;
          goto label_05838775;
        }
        lVar12 = lVar12 + 0x10;
      } while (uVar11 * 0x10 != lVar12);
    }
    pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05838775:
    (*pVVar9->methodPtr)(obj,pSVar6,uVar3,pVVar9->method);
    Photon_Voice_Unity_WebRtcAudioDsp__setOutputListener(__this,false,method_00);
    pPVar5 = (__this->fields).proc;
    if (pPVar5 != (Photon_Voice_WebRTCAudioProcessor_o *)0x0) {
      Photon_Voice_WebRTCAudioProcessor__Dispose(pPVar5,(MethodInfo *)0x0);
    }
    if (v == (Photon_Voice_LocalVoiceAudioShort_o *)0x0) {
      return;
    }
    processors = (Photon_Voice_IProcessor_T__array *)
                 SZArrayNew(TypeInfo_Photon_Voice_IProcessor_short__array,1);
    if (processors != (Photon_Voice_IProcessor_T__array *)0x0) {
      pPVar5 = (__this->fields).proc;
      if ((pPVar5 != (Photon_Voice_WebRTCAudioProcessor_o *)0x0) &&
         (pIVar10 = il2cpp_vm_Object_IsInst
                              ((Il2CppObject *)pPVar5,(((processors->obj).klass)->_1).element_class),
         pIVar10 == (Il2CppObject *)0x0)) {
        pIVar10 = il2cpp_codegen_get_array_type_mismatch_exception();
        il2cpp_codegen_raise_exception(pIVar10,(MethodInfo *)0x0);
      }
      if ((int)processors->max_length == 0) {
        ThrowIndexOutOfRangeException();
      }
      processors->m_Items[0] = (Photon_Voice_IProcessor_T__o *)pPVar5;
      Il2CppCodeGenWriteBarrier(processors->m_Items);
      Photon_Voice_LocalVoiceFramed_short___RemoveProcessor
                ((Photon_Voice_LocalVoiceFramed_short__o *)v,processors,
                 (MethodInfo_3B496B0 *)MethodInfo_Photon_Voice_LocalVoiceFramed_short_RemoveProcessor);
      return;
    }
  }
label_05838827:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.WebRtcAudioDsp$$Restart
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__Restart (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x5837720
// asm: 1 instructions the C leaves out (exception handlers, dead branches):
// asm:   0x58377ff: nop 

void Photon_Voice_Unity_WebRtcAudioDsp__Restart
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  byte bVar1;
  Photon_Voice_Unity_VoiceComponentImpl_o *pPVar2;
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_o *obj;
  undefined8 uVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Photon_Voice_LocalVoiceAudioShort_o *v;
  System_String_o *pSVar5;
  MethodInfo *pMVar6;
  VirtualInvokeData *pVVar7;
  Il2CppClass *pIVar8;
  ulong uVar9;
  MethodInfo *method_00;
  MethodInfo *method_01;
  long lVar10;
  
  if (Il2CppMethodInitialized_07544fa3 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_System_Array_Empty_object);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_ILogger);
    il2cpp_codegen_initialize_runtime_metadata(&"Restart");
    Il2CppMethodInitialized_07544fa3 = '\x01';
  }
  pMVar6 = MethodInfo_System_Array_Empty_object;
  pPVar2 = (__this->fields).impl;
  if (pPVar2 == (Photon_Voice_Unity_VoiceComponentImpl_o *)0x0) goto label_0583787b;
  obj = (pPVar2->fields).logger;
  if ((MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle == (void *)0x0) {
    il2cpp_codegen_rgctx_method_init(MethodInfo_System_Array_Empty_object);
    pIVar8 = *(Il2CppClass **)((long)(pMVar6->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) != 0) goto label_05837799;
label_0583783b:
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    if ((pIVar8->_2).cctor_finished_or_no_cctor != 0) goto label_058377a6;
label_05837850:
    il2cpp_codegen_runtime_class_init(pIVar8);
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  else {
    pIVar8 = *(Il2CppClass **)
              ((long)(MethodInfo_System_Array_Empty_object->field7_0x38).methodMetadataHandle + 0x10);
    if (((pIVar8->_2).bitflags1 & 1) == 0) goto label_0583783b;
label_05837799:
    if ((pIVar8->_2).cctor_finished_or_no_cctor == 0) goto label_05837850;
label_058377a6:
    pIVar8 = (pMVar6->field7_0x38).rgctx_data[2].klass;
    bVar1 = (pIVar8->_2).bitflags1;
  }
  if ((bVar1 & 1) == 0) {
    pIVar8 = il2cpp_codegen_class_init_checked(pIVar8);
    pSVar5 = "Restart";
  }
  else {
    pSVar5 = "Restart";
  }
  "Restart" = pSVar5;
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
          goto label_05837897;
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    pVVar7 = GetInterfaceInvokeDataFromVTableSlowPath
                       ((Il2CppObject *)obj,(Il2CppClass *)TypeInfo_Photon_Voice_ILogger,2);
label_05837897:
    (*pVVar7->methodPtr)(obj,pSVar5,uVar3,pVVar7->method);
    Photon_Voice_Unity_WebRtcAudioDsp__StopProc(__this,(__this->fields).localVoice,method_00);
    v = (__this->fields).localVoice;
    if (v == (Photon_Voice_LocalVoiceAudioShort_o *)0x0) {
      return;
    }
    Photon_Voice_Unity_WebRtcAudioDsp__StartProc(__this,v,method_01);
    return;
  }
label_0583787b:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.WebRtcAudioDsp$$setOutputListener
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__setOutputListener (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, bool set, const MethodInfo* method);
// 0x58388c0

void Photon_Voice_Unity_WebRtcAudioDsp__setOutputListener
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,bool set,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *pUVar2;
  Photon_Voice_Unity_AudioOutCapture_o *__this_00;
  System_Action_T1__T2__o *pSVar3;
  
  if (Il2CppMethodInitialized_07544fa4 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_System_Action_float_array_int);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_GameObject_AddComponent_AudioOutCapture);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_UnityEngine_GameObject_GetComponent_AudioOutCapture);
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_UnityEngine_Object_FindObjectOfType_AudioListener);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_Photon_Voice_Unity_WebRtcAudioDsp_OnAudioOutFrameFloat);
    Il2CppMethodInitialized_07544fa4 = '\x01';
  }
  if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
    il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
  }
  x = (UnityEngine_Object_o *)
      UnityEngine_Object__FindObjectOfType_object_
                ((MethodInfo_35A3D50 *)MethodInfo_UnityEngine_Object_FindObjectOfType_AudioListener);
  bVar1 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar1) {
    return;
  }
  if ((x != (UnityEngine_Object_o *)0x0) &&
     (pUVar2 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)x,(MethodInfo *)0x0),
     pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
    __this_00 = UnityEngine_GameObject__GetComponent_object_
                          (pUVar2,(MethodInfo_353B730 *)
                                  MethodInfo_UnityEngine_GameObject_GetComponent_AudioOutCapture);
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar1 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar1) {
      pSVar3 = (System_Action_T1__T2__o *)
               il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_float_array_int);
      System_Action_object__int____ctor
                (pSVar3,(Il2CppObject *)__this,
                 (intptr_t)MethodInfo_Photon_Voice_Unity_WebRtcAudioDsp_OnAudioOutFrameFloat,
                 (MethodInfo_4A89C60 *)0x0);
      if (__this_00 == (Photon_Voice_Unity_AudioOutCapture_o *)0x0) goto label_05838aa1;
      Photon_Voice_Unity_AudioOutCapture__remove_OnAudioFrame
                (__this_00,(System_Action_float____int__o *)pSVar3,(MethodInfo *)0x0);
    }
    if (!set) {
      return;
    }
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar1 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar1) {
      pUVar2 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)x,(MethodInfo *)0x0);
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto label_05838aa1;
      __this_00 = UnityEngine_GameObject__AddComponent_object_
                            (pUVar2,(MethodInfo_353B6A0 *)
                                    MethodInfo_UnityEngine_GameObject_AddComponent_AudioOutCapture);
    }
    pSVar3 = (System_Action_T1__T2__o *)
             il2cpp_codegen_object_new((Il2CppClass *)TypeInfo_System_Action_float_array_int);
    System_Action_object__int____ctor
              (pSVar3,(Il2CppObject *)__this,
               (intptr_t)MethodInfo_Photon_Voice_Unity_WebRtcAudioDsp_OnAudioOutFrameFloat,
               (MethodInfo_4A89C60 *)0x0);
    if (__this_00 != (Photon_Voice_Unity_AudioOutCapture_o *)0x0) {
      Photon_Voice_Unity_AudioOutCapture__add_OnAudioFrame
                (__this_00,(System_Action_float____int__o *)pSVar3,(MethodInfo *)0x0);
      return;
    }
  }
label_05838aa1:
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.WebRtcAudioDsp$$applyToProc
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp__applyToProc (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x5837550

void Photon_Voice_Unity_WebRtcAudioDsp__applyToProc
               (Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  Photon_Voice_WebRTCAudioProcessor_o *pPVar1;
  bool value;
  MethodInfo *method_00;
  
  if (Il2CppMethodInitialized_07544fa5 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Application);
    Il2CppMethodInitialized_07544fa5 = '\x01';
  }
  pPVar1 = (__this->fields).proc;
  if (pPVar1 == (Photon_Voice_WebRTCAudioProcessor_o *)0x0) {
    return;
  }
  value = false;
  Photon_Voice_WebRTCAudioProcessor__set_AEC(pPVar1,(__this->fields).aec,(MethodInfo *)0x0);
  pPVar1 = (__this->fields).proc;
  if ((__this->fields).aec != false) {
    if ((TypeInfo_UnityEngine_Application->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Application);
    }
    value = UnityEngine_Application__get_isMobilePlatform((MethodInfo *)0x0);
  }
  if (pPVar1 != (Photon_Voice_WebRTCAudioProcessor_o *)0x0) {
    Photon_Voice_WebRTCAudioProcessor__set_AECMobile(pPVar1,value,(MethodInfo *)0x0);
    Photon_Voice_Unity_WebRtcAudioDsp__setOutputListener(__this,(__this->fields).aec,method_00);
    pPVar1 = (__this->fields).proc;
    if (pPVar1 != (Photon_Voice_WebRTCAudioProcessor_o *)0x0) {
      Photon_Voice_WebRTCAudioProcessor__set_AECStreamDelayMs
                (pPVar1,(__this->fields).reverseStreamDelayMs,(MethodInfo *)0x0);
      pPVar1 = (__this->fields).proc;
      if (pPVar1 != (Photon_Voice_WebRTCAudioProcessor_o *)0x0) {
        Photon_Voice_WebRTCAudioProcessor__set_AECHighPass
                  (pPVar1,(__this->fields).aecHighPass,(MethodInfo *)0x0);
        pPVar1 = (__this->fields).proc;
        if (pPVar1 != (Photon_Voice_WebRTCAudioProcessor_o *)0x0) {
          Photon_Voice_WebRTCAudioProcessor__set_HighPass(pPVar1,(__this->fields).highPass,(MethodInfo *)0x0);
          pPVar1 = (__this->fields).proc;
          if (pPVar1 != (Photon_Voice_WebRTCAudioProcessor_o *)0x0) {
            Photon_Voice_WebRTCAudioProcessor__set_NoiseSuppression
                      (pPVar1,(__this->fields).noiseSuppression,(MethodInfo *)0x0);
            pPVar1 = (__this->fields).proc;
            if (pPVar1 != (Photon_Voice_WebRTCAudioProcessor_o *)0x0) {
              Photon_Voice_WebRTCAudioProcessor__set_AGC(pPVar1,(__this->fields).agc,(MethodInfo *)0x0);
              pPVar1 = (__this->fields).proc;
              if (pPVar1 != (Photon_Voice_WebRTCAudioProcessor_o *)0x0) {
                Photon_Voice_WebRTCAudioProcessor__set_AGCCompressionGain
                          (pPVar1,(__this->fields).agcCompressionGain,(MethodInfo *)0x0);
                pPVar1 = (__this->fields).proc;
                if (pPVar1 != (Photon_Voice_WebRTCAudioProcessor_o *)0x0) {
                  Photon_Voice_WebRTCAudioProcessor__set_AGCTargetLevel
                            (pPVar1,(__this->fields).agcTargetLevel,(MethodInfo *)0x0);
                  pPVar1 = (__this->fields).proc;
                  if (pPVar1 != (Photon_Voice_WebRTCAudioProcessor_o *)0x0) {
                    Photon_Voice_WebRTCAudioProcessor__set_VAD(pPVar1,(__this->fields).vad,(MethodInfo *)0x0);
                    pPVar1 = (__this->fields).proc;
                    if (pPVar1 != (Photon_Voice_WebRTCAudioProcessor_o *)0x0) {
                      Photon_Voice_WebRTCAudioProcessor__set_Bypass
                                (pPVar1,(__this->fields).bypass,(MethodInfo *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.WebRtcAudioDsp$$.ctor
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp___ctor (Photon_Voice_Unity_WebRtcAudioDsp_o* __this, const MethodInfo* method);
// 0x5838ab0

void Photon_Voice_Unity_WebRtcAudioDsp___ctor(Photon_Voice_Unity_WebRtcAudioDsp_o *__this,MethodInfo *method)

{
  Photon_Voice_Unity_VoiceComponentImpl_o *__this_00;
  
  (__this->fields).aec = true;
  (__this->fields).agc = true;
  (__this->fields).agcCompressionGain = 9;
  (__this->fields).agcTargetLevel = 3;
  (__this->fields).vad = true;
  (__this->fields).noiseSuppression = true;
  (__this->fields).reverseStreamDelayMs = 0x78;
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


// Photon.Voice.Unity.WebRtcAudioDsp$$.cctor
// il2cpp: void Photon_Voice_Unity_WebRtcAudioDsp___cctor (const MethodInfo* method);
// 0x5838b40

void Photon_Voice_Unity_WebRtcAudioDsp___cctor(MethodInfo *method)

{
  System_Collections_Generic_Dictionary_AudioSpeakerMode__int__o *__this;
  
  if (Il2CppMethodInitialized_07544fa6 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int_Add);
    il2cpp_codegen_initialize_runtime_metadata
              (&MethodInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int_ctor);
    il2cpp_codegen_initialize_runtime_metadata
              (&TypeInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_Photon_Voice_Unity_WebRtcAudioDsp);
    Il2CppMethodInitialized_07544fa6 = '\x01';
  }
  __this = il2cpp_codegen_object_new
                     ((Il2CppClass *)TypeInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int);
  System_Collections_Generic_Dictionary_Int32Enum__int____ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
             (MethodInfo_4A4C8D0 *)MethodInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int_ctor)
  ;
  if (__this == (System_Collections_Generic_Dictionary_AudioSpeakerMode__int__o *)0x0) {
    ThrowNullReferenceException();
  }
  System_Collections_Generic_Dictionary_Int32Enum__int___Add
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,1,1,
             (MethodInfo_4A4D510 *)MethodInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int_Add);
  System_Collections_Generic_Dictionary_Int32Enum__int___Add
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,2,2,
             (MethodInfo_4A4D510 *)MethodInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int_Add);
  System_Collections_Generic_Dictionary_Int32Enum__int___Add
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,3,4,
             (MethodInfo_4A4D510 *)MethodInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int_Add);
  System_Collections_Generic_Dictionary_Int32Enum__int___Add
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,4,5,
             (MethodInfo_4A4D510 *)MethodInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int_Add);
  System_Collections_Generic_Dictionary_Int32Enum__int___Add
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,5,6,
             (MethodInfo_4A4D510 *)MethodInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int_Add);
  System_Collections_Generic_Dictionary_Int32Enum__int___Add
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,6,8,
             (MethodInfo_4A4D510 *)MethodInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int_Add);
  System_Collections_Generic_Dictionary_Int32Enum__int___Add
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,7,2,
             (MethodInfo_4A4D510 *)MethodInfo_System_Collections_Generic_Dictionary_AudioSpeakerMode_int_Add);
  TypeInfo_Photon_Voice_Unity_WebRtcAudioDsp->static_fields->channelsMap = __this;
  Il2CppCodeGenWriteBarrier(&TypeInfo_Photon_Voice_Unity_WebRtcAudioDsp->static_fields->channelsMap);
  return;
}


