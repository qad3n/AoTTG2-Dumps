// Type: Photon.Voice.Unity.UnityAudioOut
// Ghidra (System V/gcc) decompilation, IL2CPP structs + signatures applied.
// ---- AoTTG2 cross-reference ----
// Update status: unchanged since the previous dump
// C# structure: source/csharp_body_deref/PhotonVoice.API/Photon.Voice.Unity/UnityAudioOut.cs
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Platforms/Unity/UnityAudioOut.cs
// --------------------------------

// Photon.Voice.Unity.UnityAudioOut$$.ctor
// il2cpp: void Photon_Voice_Unity_UnityAudioOut___ctor (Photon_Voice_Unity_UnityAudioOut_o* __this, UnityEngine_AudioSource_o* audioSource, Photon_Voice_AudioOutDelayControl_PlayDelayConfig_o playDelayConfig, Photon_Voice_ILogger_o* logger, System_String_o* logPrefix, bool debugInfo, const MethodInfo* method);
// 0x5824770

void Photon_Voice_Unity_UnityAudioOut___ctor
               (Photon_Voice_Unity_UnityAudioOut_o *__this,UnityEngine_AudioSource_o *audioSource,
               Photon_Voice_AudioOutDelayControl_PlayDelayConfig_o playDelayConfig,
               Photon_Voice_ILogger_o *logger,System_String_o *logPrefix,bool debugInfo,MethodInfo *method)

{
  bool bVar1;
  System_String_o *str1;
  System_String_o *pSVar2;
  
  if (Il2CppMethodInitialized_07544f22 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_AudioOutDelayControl_float_ctor);
    il2cpp_codegen_initialize_runtime_metadata(&" ");
    il2cpp_codegen_initialize_runtime_metadata(&"[PV] [Unity] AudioOut");
    il2cpp_codegen_initialize_runtime_metadata(&"");
    Il2CppMethodInitialized_07544f22 = '\x01';
  }
  bVar1 = System_String__op_Equality(logPrefix,"",(MethodInfo *)0x0);
  pSVar2 = "[PV] [Unity] AudioOut";
  if (bVar1) {
    str1 = "";
  }
  else {
    str1 = System_String__Concat_52f0320(" ",logPrefix,(MethodInfo *)0x0);
  }
  pSVar2 = System_String__Concat_52f0320(pSVar2,str1,(MethodInfo *)0x0);
  Photon_Voice_AudioOutDelayControl_float____ctor
            ((Photon_Voice_AudioOutDelayControl_float__o *)__this,true,playDelayConfig,logger,pSVar2,debugInfo
             ,(MethodInfo_434AF90 *)MethodInfo_Photon_Voice_AudioOutDelayControl_float_ctor);
  (__this->fields).source = audioSource;
  Il2CppCodeGenWriteBarrier(&(__this->fields).source);
  return;
}


// Photon.Voice.Unity.UnityAudioOut$$get_OutPos
// il2cpp: int64_t Photon_Voice_Unity_UnityAudioOut__get_OutPos (Photon_Voice_Unity_UnityAudioOut_o* __this, const MethodInfo* method);
// 0x5824880

int64_t Photon_Voice_Unity_UnityAudioOut__get_OutPos
                  (Photon_Voice_Unity_UnityAudioOut_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *__this_00;
  int32_t iVar1;
  
  __this_00 = (__this->fields).source;
  if (__this_00 == (UnityEngine_AudioSource_o *)0x0) {
    ThrowNullReferenceException();
  }
  iVar1 = UnityEngine_AudioSource__get_timeSamples(__this_00,(MethodInfo *)0x0);
  return (long)iVar1;
}


// Photon.Voice.Unity.UnityAudioOut$$OutCreate
// il2cpp: void Photon_Voice_Unity_UnityAudioOut__OutCreate (Photon_Voice_Unity_UnityAudioOut_o* __this, int32_t frequency, int32_t channels, int32_t bufferSamples, const MethodInfo* method);
// 0x58248a0

void Photon_Voice_Unity_UnityAudioOut__OutCreate
               (Photon_Voice_Unity_UnityAudioOut_o *__this,int32_t frequency,int32_t channels,
               int32_t bufferSamples,MethodInfo *method)

{
  UnityEngine_AudioClip_o **targetAddress;
  UnityEngine_AudioSource_o *pUVar1;
  UnityEngine_AudioClip_o *pUVar2;
  
  if (Il2CppMethodInitialized_07544f23 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&"UnityAudioOut");
    Il2CppMethodInitialized_07544f23 = '\x01';
  }
  pUVar1 = (__this->fields).source;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    UnityEngine_AudioSource__set_loop(pUVar1,true,(MethodInfo *)0x0);
    pUVar2 = UnityEngine_AudioClip__Create
                       ("UnityAudioOut",bufferSamples,channels,frequency,false,(MethodInfo *)0x0);
    targetAddress = &(__this->fields).clip;
    (__this->fields).clip = pUVar2;
    Il2CppCodeGenWriteBarrier(targetAddress);
    pUVar1 = (__this->fields).source;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      UnityEngine_AudioSource__set_clip(pUVar1,*targetAddress,(MethodInfo *)0x0);
      return;
    }
  }
  ThrowNullReferenceException();
}


// Photon.Voice.Unity.UnityAudioOut$$OutStart
// il2cpp: void Photon_Voice_Unity_UnityAudioOut__OutStart (Photon_Voice_Unity_UnityAudioOut_o* __this, const MethodInfo* method);
// 0x5824950

void Photon_Voice_Unity_UnityAudioOut__OutStart(Photon_Voice_Unity_UnityAudioOut_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *__this_00;
  
  __this_00 = (__this->fields).source;
  if (__this_00 == (UnityEngine_AudioSource_o *)0x0) {
    ThrowNullReferenceException();
  }
  UnityEngine_AudioSource__Play_68b06a0(__this_00,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.UnityAudioOut$$OutWrite
// il2cpp: void Photon_Voice_Unity_UnityAudioOut__OutWrite (Photon_Voice_Unity_UnityAudioOut_o* __this, System_Single_array* data, int32_t offsetSamples, const MethodInfo* method);
// 0x5824970

void Photon_Voice_Unity_UnityAudioOut__OutWrite
               (Photon_Voice_Unity_UnityAudioOut_o *__this,System_Single_array *data,int32_t offsetSamples,
               MethodInfo *method)

{
  UnityEngine_AudioClip_o *__this_00;
  
  __this_00 = (__this->fields).clip;
  if (__this_00 == (UnityEngine_AudioClip_o *)0x0) {
    ThrowNullReferenceException();
  }
  UnityEngine_AudioClip__SetData_68af0d0(__this_00,data,offsetSamples,(MethodInfo *)0x0);
  return;
}


// Photon.Voice.Unity.UnityAudioOut$$Stop
// il2cpp: void Photon_Voice_Unity_UnityAudioOut__Stop (Photon_Voice_Unity_UnityAudioOut_o* __this, const MethodInfo* method);
// 0x5824990

void Photon_Voice_Unity_UnityAudioOut__Stop(Photon_Voice_Unity_UnityAudioOut_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  UnityEngine_Object_o *x;
  bool bVar2;
  
  if (Il2CppMethodInitialized_07544f24 == '\0') {
    il2cpp_codegen_initialize_runtime_metadata(&MethodInfo_Photon_Voice_AudioOutDelayControl_float_Stop);
    il2cpp_codegen_initialize_runtime_metadata(&TypeInfo_UnityEngine_Object);
    Il2CppMethodInitialized_07544f24 = '\x01';
  }
  Photon_Voice_AudioOutDelayControl_float___Stop
            ((Photon_Voice_AudioOutDelayControl_float__o *)__this,
             (MethodInfo_434D460 *)MethodInfo_Photon_Voice_AudioOutDelayControl_float_Stop);
  pUVar1 = (__this->fields).source;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    UnityEngine_AudioSource__Stop_68b0850(pUVar1,(MethodInfo *)0x0);
    x = (UnityEngine_Object_o *)(__this->fields).source;
    if ((TypeInfo_UnityEngine_Object->_2).cctor_finished_or_no_cctor == 0) {
      il2cpp_codegen_runtime_class_init((Il2CppClass *)TypeInfo_UnityEngine_Object);
    }
    bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar1 = (__this->fields).source;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      UnityEngine_AudioSource__set_clip(pUVar1,(UnityEngine_AudioClip_o *)0x0,(MethodInfo *)0x0);
      (__this->fields).clip = (UnityEngine_AudioClip_o *)0x0;
      Il2CppCodeGenWriteBarrier(&(__this->fields).clip);
      return;
    }
  }
  ThrowNullReferenceException();
}


